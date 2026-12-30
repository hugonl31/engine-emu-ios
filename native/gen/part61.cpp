#include "game.hpp"
// num 403
Value f4(Value x_7025, Value text2_7026, Value right_7027, Value y_7028, Value font_7029, Value color_7030, Value align_7031) { if (missing(align_7031)) align_7031 = TX(9); 
(void)({ const Value t43 = font_7029; set(x_7025, NM(24), t43, SITE(40)); t43; });
(void)({ const Value t44 = color_7030; set(x_7025, NM(25), t44, SITE(41)); t44; });
Value w_7032 = get(({ const Value t45 = x_7025; ({ const Value t46[] = {TX(10)}; invoke(t45, NM(26), SITE(42), t46, uint32_t(1)); }); }), NM(27), SITE(43));
(void)(text2_7026 = Value(toStr(text2_7026)));

Value total2_7034 = Value(0.0);
for (Walk t47(text2_7026); t47.next();) { Value c2_7037 = t47.now();
(void)(total2_7034 = ({ Value t48 = total2_7034; add(t48, f5(c2_7037, w_7032, x_7025)); }));
}
Value p_7035 = (equal(align_7031, TX(9)) ? Value((num(right_7027) - num(total2_7034))) : (equal(align_7031, TX(11)) ? Value((num(right_7027) - (num(total2_7034) / 2.0))) : right_7027));
(void)({ const Value t49 = TX(11); set(x_7025, NM(28), t49, SITE(44)); t49; });
for (Walk t50(text2_7026); t50.next();) { Value c2_7038 = t50.now();
{
Value k_7039 = f5(c2_7038, w_7032, x_7025);
(void)({ const Value t51 = x_7025; ({ const Value t52[] = {c2_7038, ({ Value t53 = p_7035; add(t53, Value((num(k_7039) / 2.0))); }), y_7028}; invoke(t51, NM(29), SITE(45), t52, uint32_t(3)); }); });
(void)(p_7035 = add(p_7035, k_7039));
}
}
(void)({ const Value t54 = TX(12); set(x_7025, NM(28), t54, SITE(46)); t54; });
return total2_7034;
}
// streets 9219
Value f30(Value w_7201, Value a2_7202, Value b_7203) { Globals& G = *now_; 
Value out10_7204 = Value(array());
if (truthy(get(w_7201, NM(92), SITE(194)))) {
return out10_7204;
}
if (!truthy(get(get(w_7201, NM(78), SITE(195)), NM(93), SITE(196)))) {
{
for (Walk t278(({ const Value t279 = w_7201; ({ const Value t280[] = {a2_7202, b_7203, TX(52)}; invoke(t279, NM(74), SITE(197), t280, uint32_t(3)); }); })); t278.next();) { Value t_7205 = t278.now();
if (!truthy(get(t_7205, NM(94), SITE(198)))) {
{
const Value t281 = listOf(f29(w_7201, t_7205)); Value p_7206 = element(t281, 0.0); Value q2_7207 = element(t281, 1.0);
if ((less(q2_7207, a2_7202, 1) && less(p_7206, b_7203, 0))) {
(void)({ const Value t282 = out10_7204; ({ const Value t283[] = {made(SHAPE(3), {p_7206, q2_7207, get(get(({ const Value t284 = w_7201; ({ const Value t285[] = {Value((num(add(p_7206, q2_7207)) / 2.0))}; invoke(t284, NM(87), SITE(199), t285, uint32_t(1)); }); }), NM(90), SITE(200)), NM(91), SITE(201)), listed({Value(false), Value(false)})})}; invoke(t282, NM(2), SITE(202), t283, uint32_t(1)); }); });
}
}
}
}
return out10_7204;
}
}
{ Value X_7208 = a2_7202; double n3_7209 = 0.0;
for (; (less(X_7208, b_7203, 0) && (n3_7209 < 20.0)); (n3_7209 = (n3_7209 + 1.0))) {
{
Value c2_7210 = ({ const Value t287 = w_7201; ({ const Value t288[] = {X_7208}; invoke(t287, NM(87), SITE(203), t288, uint32_t(1)); }); }); Value m3_7211 = (truthy(({ const Value t291 = get(get(c2_7210, NM(90), SITE(206)), NM(99), SITE(207)); !truthy(t291) ? t291 : get(get(c2_7210, NM(90), SITE(208)), NM(91), SITE(209)); })) ? ({ const Value t289[] = {w_7201, Value((num(({ Value t290 = get(c2_7210, NM(98), SITE(204)); add(t290, get(c2_7210, NM(75), SITE(205))); })) / 2.0))}; call(G.lookOf_307, undefined, t289, uint32_t(2)); }) : null);
if (truthy(m3_7211)) {
{
Value G16_7212 = ({ const Value t292[] = {get(m3_7211, NM(91), SITE(210))}; call(G.lotOf_306, undefined, t292, uint32_t(1)); }); Value p_7213 = (truthy(get(m3_7211, NM(100), SITE(213))) ? Value((num(G16_7212) * Jround((num(get(m3_7211, NM(95), SITE(211))) / num(G16_7212))))) : get(m3_7211, NM(95), SITE(212))); Value q2_7214 = (truthy(get(m3_7211, NM(101), SITE(216))) ? Value((num(G16_7212) * Jround((num(get(m3_7211, NM(96), SITE(214))) / num(G16_7212))))) : get(m3_7211, NM(96), SITE(215)));
if ((less(q2_7214, a2_7202, 1) && less(p_7213, b_7203, 0))) {
(void)({ const Value t293 = out10_7204; ({ const Value t294[] = {made(SHAPE(3), {p_7213, q2_7214, get(m3_7211, NM(91), SITE(217)), listed({get(m3_7211, NM(100), SITE(218)), get(m3_7211, NM(101), SITE(219))})})}; invoke(t293, NM(2), SITE(220), t294, uint32_t(1)); }); });
}
}
}
(void)(X_7208 = add(get(c2_7210, NM(75), SITE(221)), Value(0.5)));
}
} }
return out10_7204;
}
// function 9281
Value w33(const Call& c) { (void)c;     Value p_7234 = c[0]; Value q2_7235 = c[1]; 
return Value(({ const double t362 = ({ Value t360 = get(p_7234, NM(83), SITE(269)); (num(t360) - num(get(q2_7235, NM(83), SITE(270)))); }); truthy(t362) ? t362 : ({ Value t361 = get(p_7234, NM(110), SITE(271)); (num(t361) - num(get(q2_7235, NM(110), SITE(272)))); }); }));
}
// keep4 9991
Value f92(Value cx_7621, Value cy_7622, Value l_7623, Box* y02_7606, Value leafy_7602) { 
return ({ const Value t924 = l_7623; ({ const Value t925[] = {Value(function(w93, "", 1, {cx_7621, cy_7622, Value(reinterpret_cast<uint64_t>(y02_7606), 0), leafy_7602}, 2))}; invoke(t924, NM(16), SITE(663), t925, uint32_t(1)); }); });
}
// function 10364
Value w125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_7799 = c.fn->held_()[0];  Value t_7909 = c[0]; Value q2_7910 = c[1]; 
if ((equal(Value(kindOf(q2_7910)), TX(100)) && (equal(q2_7910, TX(101)) || less(element(({ const Value t1170[] = {q2_7910}; call(G.colourOf_383, undefined, t1170, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t1171 = G.SOFT_381; ({ const Value t1172[] = {self}; invoke(t1171, NM(232), SITE(777), t1172, uint32_t(1)); }); });
}
(void)({ const Value t1173 = stop2_7799; ({ const Value t1174[] = {self, t_7909, q2_7910}; invoke(t1173, NM(226), SITE(778), t1174, uint32_t(3)); }); });
return undefined;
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
// ok2 19051
Value f398(Value q2_9890, Value p_9888) { 
return ({ const Value t5131 = p_9888; ({ const Value t5132[] = {Value(function(w399, "", 1, {q2_9890}, 2))}; invoke(t5131, NM(304), SITE(3242), t5132, uint32_t(1)); }); });
}
Value w398(const Call& c) { (void)c; const Value p_9888 = c.fn->held_()[0]; return Value(f398(c[0], p_9888)); }
// step4 19583
Value f433(Value s2_10007, Value t_10008, Value at14_9480, Box* find2_9460, Box* sky2_9475, Box* windAt_9478, Box* land_9422, Box* self2_9486, Box* here3_9459, Box* seed2_9420, Box* of3_9474, Box* day0_9428, Box* journeys9_9430, Box* JOURNEYS_9424, Box* N8_9438, Box* chapters_9432, Box* build9_9456, Box* blend4_9464, Box* REG_9423, Box* EDGE6_9463) { if (missing(t_10008)) t_10008 = Value(12.0); 
Value a2_10009 = f361(s2_10007, t_10008, find2_9460, sky2_9475, windAt_9478, land_9422, self2_9486, here3_9459, seed2_9420, of3_9474, day0_9428, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456, blend4_9464, REG_9423, EDGE6_9463);
return listed({get(a2_10009, NM(391), SITE(3392)), get(a2_10009, NM(40), SITE(3393)), get(a2_10009, NM(104), SITE(3394)), ({ const Value t5296 = get(a2_10009, NM(509), SITE(3395)); !t5296.none() ? t5296 : get(a2_10009, NM(488), SITE(3396)); }), get(a2_10009, NM(273), SITE(3397))});
}
Value w433(const Call& c) { (void)c; const Value at14_9480 = c.fn->held_()[0]; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_9475 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_9478 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_9422 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_9486 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of3_9474 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_9428 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend4_9464 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f433(c[0], c[1], at14_9480, find2_9460, sky2_9475, windAt_9478, land_9422, self2_9486, here3_9459, seed2_9420, of3_9474, day0_9428, journeys9_9430, JOURNEYS_9424, N8_9438, chapters_9432, build9_9456, blend4_9464, REG_9423, EDGE6_9463)); }
// drawVehicle 20283
Value f479(Value c2_10320, Value o_10321, Value X_10322, Value Y_10323, double m3_10324, Value H6_10325) { Globals& G = *now_; 
Value tone3_10326 = get(o_10321, NM(203), SITE(3771)); Value list5_10327 = ({ Value t5870 = get(o_10321, NM(135), SITE(3772)); Value t5871 = get(o_10321, NM(552), SITE(3773)); Value t5872 = get(o_10321, NM(77), SITE(3774)); f472(t5870, t5871, t5872, get(o_10321, NM(114), SITE(3775)), H6_10325); }); Value roll4_10328 = ({ const Value t5873 = get(o_10321, NM(543), SITE(3776)); truthy(t5873) ? t5873 : Value(0.0); }); bool big3_10329 = (m3_10324 > 7.0);
(void)({ const Value t5874 = c2_10320; invoke(t5874, NM(31), SITE(3777), nullptr, uint32_t(0)); });
(void)({ const Value t5876 = ({ const Value t5875 = TX(82); set(c2_10320, NM(157), t5875, SITE(3778)); t5875; }); set(c2_10320, NM(156), t5876, SITE(3779)); t5876; });
{ double n3_10330 = (num(lengthOf(list5_10327, SITE(3780))) - 1.0);
for (; (n3_10330 >= 0.0); (n3_10330 = (n3_10330 - 1.0))) {
{
if ((({ Value t5878 = get(o_10321, NM(295), SITE(3781)); !equal(t5878, ({ 0.0; undefined; })); }) && ({ Value t5879 = get(o_10321, NM(295), SITE(3782)); !equal(t5879, Value(n3_10330)); }))) {
continue;
}
const Value t5880 = element(list5_10327, n3_10330); needObject(t5880); Value q2_10331 = get(t5880, NM(551), SITE(3783)); Value x02_10332 = get(t5880, NM(83), SITE(3784)); Value h4_10333 = get(t5880, NM(182), SITE(3785)); Value a2_10334 = get(t5880, NM(95), SITE(3786)); double w_10335 = (num(({ const Value t5881 = get(o_10321, NM(4), SITE(3787)); truthy(t5881) ? t5881 : Value(1.1); })) / m3_10324); Value pin_10336 = (truthy(n3_10330) ? get(get(element(list5_10327, 0.0), NM(551), SITE(3788)), NM(436), SITE(3789)) : null);
(void)({ const Value t5882 = c2_10320; invoke(t5882, NM(31), SITE(3790), nullptr, uint32_t(0)); });
(void)({ const Value t5883 = c2_10320; ({ const Value t5884[] = {({ const Value t5885[] = {x02_10332}; call(X_10322, undefined, t5885, uint32_t(1)); }), ({ const Value t5886[] = {h4_10333}; call(Y_10323, undefined, t5886, uint32_t(1)); })}; invoke(t5883, NM(180), SITE(3791), t5884, uint32_t(2)); }); });
(void)({ const Value t5887 = c2_10320; ({ const Value t5888[] = {Value((-num(a2_10334)))}; invoke(t5887, NM(553), SITE(3792), t5888, uint32_t(1)); }); });
(void)({ const Value t5889 = c2_10320; ({ const Value t5890[] = {Value((num(get(o_10321, NM(114), SITE(3793))) * m3_10324)), Value((-m3_10324))}; invoke(t5889, NM(155), SITE(3794), t5890, uint32_t(2)); }); });
(void)({ const Value t5891 = get(o_10321, NM(48), SITE(3795)); set(c2_10320, NM(158), t5891, SITE(3796)); t5891; });
(void)({ const double t5892 = w_10335; set(c2_10320, NM(162), Value(t5892), SITE(3797)); t5892; });
Value al_10337 = get(c2_10320, NM(45), SITE(3798));
Value night_2_10339 = ({ const Value t5893 = get(o_10321, NM(284), SITE(3799)); truthy(t5893) ? t5893 : Value(function(w481, "", 1, {}, 2)); }); Value low9_10340 = ({ const Value t5895 = get(o_10321, NM(188), SITE(3800)); truthy(t5895) ? t5895 : ({ const Value t5894[] = {TX(249)}; call(night_2_10339, undefined, t5894, uint32_t(1)); }); }); Value rub2_10341 = ({ const Value t5896[] = {TX(250)}; call(night_2_10339, undefined, t5896, uint32_t(1)); }); Value side7_10342 = ({ const Value t5897 = c2_10320; ({ const Value t5898[] = {Value(0.0), ({ const Value t5899 = get(q2_10331, NM(428), SITE(3801)); truthy(t5899) ? t5899 : Value(1.5); }), Value(0.0), Value(0.3)}; invoke(t5897, NM(265), SITE(3802), t5898, uint32_t(4)); }); });
(void)({ const Value t5900 = side7_10342; ({ const Value t5901[] = {Value(0.0), get(o_10321, NM(48), SITE(3803))}; invoke(t5900, NM(43), SITE(3804), t5901, uint32_t(2)); }); });
(void)({ const Value t5902 = side7_10342; ({ const Value t5903[] = {Value(0.45), get(o_10321, NM(48), SITE(3805))}; invoke(t5902, NM(43), SITE(3806), t5903, uint32_t(2)); }); });
(void)({ const Value t5904 = side7_10342; ({ const Value t5905[] = {Value(0.85), low9_10340}; invoke(t5904, NM(43), SITE(3807), t5905, uint32_t(2)); }); });
(void)({ const Value t5906 = side7_10342; ({ const Value t5907[] = {Value(1.0), low9_10340}; invoke(t5906, NM(43), SITE(3808), t5907, uint32_t(2)); }); });
(void)({ pin_10336; undefined; });
(void)({ const Value t5908 = low9_10340; set(c2_10320, NM(158), t5908, SITE(3809)); t5908; });
(void)f480(get(q2_10331, NM(554), SITE(3810)), tone3_10326, 0.7, 0.7, c2_10320, al_10337, w_10335);
Value metal_10343 = ({ const Value t5909 = get(o_10321, NM(555), SITE(3811)); truthy(t5909) ? t5909 : get(o_10321, NM(48), SITE(3812)); });
if ((m3_10324 > 4.0)) {
{
(void)f455(c2_10320, q2_10331, night_2_10339, get(o_10321, NM(135), SITE(3813)));
(void)({ const Value t5910 = low9_10340; set(c2_10320, NM(158), t5910, SITE(3814)); t5910; });
}
}
if (truthy(get(q2_10331, NM(531), SITE(3815)))) {
{
for (Walk t5911(get(q2_10331, NM(531), SITE(3816))); t5911.next();) { const Value t5912 = listOf(t5911.now()); Value p_10351 = element(t5912, 0.0); Value col_10352 = element(t5912, 1.0); Value back5_10353 = element(t5912, 2.0);
if (truthy(back5_10353)) {
{
(void)({ const Value t5914 = ({ const Value t5913[] = {col_10352}; call(night_2_10339, undefined, t5913, uint32_t(1)); }); set(c2_10320, NM(25), t5914, SITE(3817)); t5914; });
(void)({ const Value t5915 = c2_10320; ({ const Value t5916[] = {p_10351}; invoke(t5915, NM(161), SITE(3818), t5916, uint32_t(1)); }); });
}
}
}
}
}
for (Walk t5917(get(q2_10331, NM(4), SITE(3819))); t5917.next();) { const Value t5918 = listOf(t5917.now()); Value x_10354 = element(t5918, 0.0); Value r_10355 = element(t5918, 1.0);
{
(void)f456(c2_10320, o_10321, q2_10331, x_10354, r_10355, Value(m3_10324), Value(w_10335), night_2_10339, metal_10343, roll4_10328);
(void)({ const Value t5919 = rub2_10341; set(c2_10320, NM(158), t5919, SITE(3820)); t5919; });
(void)({ const double t5920 = (num(al_10337) * 0.7); set(c2_10320, NM(45), Value(t5920), SITE(3821)); t5920; });
(void)({ const double t5921 = (w_10335 * 0.7); set(c2_10320, NM(162), Value(t5921), SITE(3822)); t5921; });
if ((!truthy(get(q2_10331, NM(344), SITE(3823))) && big3_10329)) {
{
(void)({ const Value t5922 = c2_10320; invoke(t5922, NM(159), SITE(3824), nullptr, uint32_t(0)); });
(void)({ const Value t5923 = c2_10320; ({ const Value t5924[] = {x_10354, r_10355, r_10355, Value(0.0), Value(G.TAU13_710)}; invoke(t5923, NM(175), SITE(3825), t5924, uint32_t(5)); }); });
(void)({ const Value t5925 = c2_10320; invoke(t5925, NM(163), SITE(3826), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5926 = al_10337; set(c2_10320, NM(45), t5926, SITE(3827)); t5926; });
}
}
if (((m3_10324 > 5.0) && !truthy(n3_10330))) {
(void)f461(c2_10320, o_10321, q2_10331, m3_10324, night_2_10339, Value(true));
}
if (truthy(({ const Value t5927 = get(q2_10331, NM(556), SITE(3828)); !truthy(t5927) ? t5927 : Value((m3_10324 > 4.0)); }))) {
(void)({ const Value t5928 = get(q2_10331, NM(556), SITE(3829)); ({ const Value t5929[] = {Value(function(w482, "", 2, {c2_10320, o_10321, Value(m3_10324), Value(w_10335), night_2_10339}, 2))}; invoke(t5928, NM(21), SITE(3830), t5929, uint32_t(1)); }); });
}
if (truthy(({ const Value t5932 = get(q2_10331, NM(121), SITE(3831)); truthy(t5932) ? t5932 : ({ const bool t5931 = !truthy(n3_10330); !t5931 ? Value(t5931) : ({ Value t5930 = G.POSTS_709; element(t5930, get(o_10321, NM(135), SITE(3832))); }); }); }))) {
(void)({ Value t5935 = ({ const Value t5934 = get(q2_10331, NM(121), SITE(3833)); truthy(t5934) ? t5934 : ({ Value t5933 = G.POSTS_709; element(t5933, get(o_10321, NM(135), SITE(3834))); }); }); f469(c2_10320, t5935, night_2_10339, get(o_10321, NM(161), SITE(3835)), Value(w_10335)); });
}
(void)({ const Value t5936 = side7_10342; set(c2_10320, NM(158), t5936, SITE(3836)); t5936; });
if (truthy(({ const Value t5937 = get(q2_10331, NM(133), SITE(3837)); !truthy(t5937) ? t5937 : get(o_10321, NM(93), SITE(3838)); }))) {
{
(void)({ Value t5938 = get(q2_10331, NM(133), SITE(3839)); f480(t5938, get(o_10321, NM(161), SITE(3840)), MISSING, MISSING, c2_10320, al_10337, w_10335); });
(void)f480(get(q2_10331, NM(557), SITE(3841)), null, 0.7, 0.5, c2_10320, al_10337, w_10335);
}
}
(void)({ Value t5940 = get(q2_10331, NM(96), SITE(3842)); f480(t5940, (truthy(n3_10330) ? ({ const Value t5939 = get(o_10321, NM(558), SITE(3843)); truthy(t5939) ? t5939 : get(o_10321, NM(161), SITE(3844)); }) : get(o_10321, NM(161), SITE(3845))), MISSING, MISSING, c2_10320, al_10337, w_10335); });
if (truthy(get(q2_10331, NM(531), SITE(3846)))) {
{
for (Walk t5941(get(q2_10331, NM(531), SITE(3847))); t5941.next();) { const Value t5942 = listOf(t5941.now()); Value p_10358 = element(t5942, 0.0); Value col_10359 = element(t5942, 1.0); Value back5_10360 = element(t5942, 2.0);
if (!truthy(back5_10360)) {
{
(void)({ const Value t5944 = ({ const Value t5943[] = {col_10359}; call(night_2_10339, undefined, t5943, uint32_t(1)); }); set(c2_10320, NM(25), t5944, SITE(3848)); t5944; });
(void)({ const Value t5945 = c2_10320; ({ const Value t5946[] = {p_10358}; invoke(t5945, NM(161), SITE(3849), t5946, uint32_t(1)); }); });
if ((m3_10324 > 6.0)) {
{
(void)({ const Value t5947 = low9_10340; set(c2_10320, NM(158), t5947, SITE(3850)); t5947; });
(void)({ const double t5948 = (num(al_10337) * 0.6); set(c2_10320, NM(45), Value(t5948), SITE(3851)); t5948; });
(void)({ const double t5949 = (w_10335 * 0.7); set(c2_10320, NM(162), Value(t5949), SITE(3852)); t5949; });
(void)({ const Value t5950 = c2_10320; ({ const Value t5951[] = {p_10358}; invoke(t5950, NM(163), SITE(3853), t5951, uint32_t(1)); }); });
(void)({ const Value t5952 = al_10337; set(c2_10320, NM(45), t5952, SITE(3854)); t5952; });
}
}
}
}
}
}
}
if (truthy(({ const Value t5954 = ({ const Value t5953 = get(o_10321, NM(321), SITE(3855)); !truthy(t5953) ? t5953 : get(q2_10331, NM(96), SITE(3856)); }); !truthy(t5954) ? t5954 : Value((m3_10324 > 4.0)); }))) {
{
Value T4_10361 = ({ const Value t5955 = get(q2_10331, NM(428), SITE(3857)); truthy(t5955) ? t5955 : Value(1.5); }); bool box10_10362 = less(T4_10361, Value(2.6), 1); Value g_10363 = ({ const Value t5956 = c2_10320; ({ const Value t5957[] = {Value(0.0), T4_10361, Value(0.0), Value(0.25)}; invoke(t5956, NM(265), SITE(3858), t5957, uint32_t(4)); }); });
for (Walk t5958((box10_10362 ? listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.5), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.56), Value(0.0)})}))); t5958.next();) { const Value t5959 = listOf(t5958.now()); Value t_10364 = element(t5959, 0.0); Value a3_10365 = element(t5959, 1.0);
(void)({ const Value t5960 = g_10363; ({ const Value t5961[] = {t_10364, glue({TX(85), get(o_10321, NM(321), SITE(3859)), TX(1), a3_10365, TX(21)})}; invoke(t5960, NM(43), SITE(3860), t5961, uint32_t(2)); }); });
}
for (Walk t5962((box10_10362 ? listed({listed({Value(0.55), Value(0.0)}), listed({Value(0.85), Value(0.2)}), listed({Value(1.0), Value(0.42)})}) : listed({listed({Value(0.58), Value(0.0)}), listed({Value(0.74), Value(0.14)}), listed({Value(0.88), Value(0.42)}), listed({Value(1.0), Value(0.7)})}))); t5962.next();) { const Value t5963 = listOf(t5962.now()); Value t_10366 = element(t5963, 0.0); Value a3_10367 = element(t5963, 1.0);
(void)({ const Value t5964 = g_10363; ({ const Value t5965[] = {t_10366, glue({TX(251), a3_10367, TX(21)})}; invoke(t5964, NM(43), SITE(3861), t5965, uint32_t(2)); }); });
}
(void)({ const Value t5966 = g_10363; set(c2_10320, NM(25), t5966, SITE(3862)); t5966; });
(void)({ const Value t5967 = c2_10320; ({ const Value t5968[] = {get(q2_10331, NM(96), SITE(3863))}; invoke(t5967, NM(161), SITE(3864), t5968, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t5970 = ({ const Value t5969 = get(o_10321, NM(559), SITE(3865)); !truthy(t5969) ? t5969 : get(q2_10331, NM(96), SITE(3866)); }); !truthy(t5970) ? t5970 : Value((m3_10324 > 4.0)); }))) {
for (Walk t5971((truthy(n3_10330) ? ({ const Value t5972 = get(o_10321, NM(560), SITE(3867)); truthy(t5972) ? t5972 : get(o_10321, NM(559), SITE(3868)); }) : get(o_10321, NM(559), SITE(3869)))); t5971.next();) { Value l_10368 = t5971.now();
(void)({ Value t5974 = get(q2_10331, NM(96), SITE(3870)); double t5975 = ({ Value t5973 = get(l_10368, NM(7), SITE(3871)); (num(t5973) * num((truthy(get(l_10368, NM(321), SITE(3873))) ? Value(1.0) : get(o_10321, NM(114), SITE(3872))))); }); Value t5976 = get(l_10368, NM(8), SITE(3874)); Value t5977 = get(l_10368, NM(128), SITE(3875)); f454(c2_10320, t5974, (w_10335 * 1.5), Value(t5975), t5976, t5977, (num(al_10337) * num(get(l_10368, NM(135), SITE(3876))))); });
}
}
(void)({ const Value t5978 = side7_10342; set(c2_10320, NM(158), t5978, SITE(3877)); t5978; });
if (truthy(({ const Value t5979 = get(o_10321, NM(559), SITE(3878)); !truthy(t5979) ? t5979 : Value((m3_10324 > 4.0)); }))) {
(void)f480(get(q2_10331, NM(96), SITE(3879)), null, 0.8, MISSING, c2_10320, al_10337, w_10335);
}
if (truthy(({ const Value t5980 = get(o_10321, NM(561), SITE(3880)); !truthy(t5980) ? t5980 : Value(!truthy(n3_10330)); }))) {
(void)f485(c2_10320, o_10321, q2_10331, al_10337, w_10335);
}
if (truthy(({ const Value t5981 = get(q2_10331, NM(562), SITE(3881)); !truthy(t5981) ? t5981 : Value(!truthy(get(q2_10331, NM(276), SITE(3882)))); }))) {
(void)f480(get(q2_10331, NM(562), SITE(3883)), tone3_10326, 0.8, MISSING, c2_10320, al_10337, w_10335);
}
if (truthy(get(q2_10331, NM(563), SITE(3884)))) {
{
(void)({ const Value t5982 = c2_10320; invoke(t5982, NM(31), SITE(3885), nullptr, uint32_t(0)); });
(void)({ const Value t5983 = c2_10320; ({ const Value t5984[] = {get(q2_10331, NM(96), SITE(3886))}; invoke(t5983, NM(290), SITE(3887), t5984, uint32_t(1)); }); });
(void)({ const Value t5986 = ({ const Value t5985 = get(o_10321, NM(558), SITE(3888)); truthy(t5985) ? t5985 : metal_10343; }); set(c2_10320, NM(25), t5986, SITE(3889)); t5986; });
(void)({ const double t5987 = (num(al_10337) * 0.8); set(c2_10320, NM(45), Value(t5987), SITE(3890)); t5987; });
(void)({ const Value t5988 = c2_10320; ({ const Value t5989[] = {get(q2_10331, NM(563), SITE(3891))}; invoke(t5988, NM(161), SITE(3892), t5989, uint32_t(1)); }); });
if (truthy(get(q2_10331, NM(564), SITE(3893)))) {
{
(void)({ const Value t5990 = metal_10343; set(c2_10320, NM(25), t5990, SITE(3894)); t5990; });
(void)({ const double t5991 = (num(al_10337) * 0.4); set(c2_10320, NM(45), Value(t5991), SITE(3895)); t5991; });
(void)({ const Value t5992 = c2_10320; ({ const Value t5993[] = {get(q2_10331, NM(564), SITE(3896))}; invoke(t5992, NM(161), SITE(3897), t5993, uint32_t(1)); }); });
}
}
(void)({ const Value t5994 = c2_10320; invoke(t5994, NM(38), SITE(3898), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10331, NM(565), SITE(3899)))) {
{
(void)({ const Value t5995 = c2_10320; invoke(t5995, NM(31), SITE(3900), nullptr, uint32_t(0)); });
if (truthy(get(q2_10331, NM(96), SITE(3901)))) {
(void)({ const Value t5996 = c2_10320; ({ const Value t5997[] = {get(q2_10331, NM(96), SITE(3902))}; invoke(t5996, NM(290), SITE(3903), t5997, uint32_t(1)); }); });
}
(void)({ const Value t5999 = ({ const Value t5998 = get(o_10321, NM(565), SITE(3904)); truthy(t5998) ? t5998 : metal_10343; }); set(c2_10320, NM(25), t5999, SITE(3905)); t5999; });
(void)({ const double t6000 = (num(al_10337) * (truthy(get(o_10321, NM(565), SITE(3906))) ? 1.0 : 0.35)); set(c2_10320, NM(45), Value(t6000), SITE(3907)); t6000; });
(void)({ const Value t6001 = c2_10320; ({ const Value t6002[] = {get(q2_10331, NM(565), SITE(3908))}; invoke(t6001, NM(161), SITE(3909), t6002, uint32_t(1)); }); });
(void)({ const Value t6003 = c2_10320; invoke(t6003, NM(38), SITE(3910), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6008 = ({ const Value t6005 = get(q2_10331, NM(566), SITE(3911)); !truthy(t6005) ? t6005 : Value(!({ Value t6004 = get(o_10321, NM(135), SITE(3912)); isIn(t6004, G.RIDER_707); })); }); !truthy(t6008) ? t6008 : Value(!truthy(({ const Value t6006 = G.FOLK_730; ({ const Value t6007[] = {get(o_10321, NM(135), SITE(3913))}; invoke(t6006, NM(57), SITE(3914), t6007, uint32_t(1)); }); }))); }))) {
(void)({ Value t6010 = get(q2_10331, NM(566), SITE(3915)); f480(t6010, ({ const Value t6009 = get(o_10321, NM(558), SITE(3916)); truthy(t6009) ? t6009 : tone3_10326; }), 0.9, MISSING, c2_10320, al_10337, w_10335); });
}
if (truthy(({ const Value t6011 = get(q2_10331, NM(562), SITE(3917)); !truthy(t6011) ? t6011 : get(q2_10331, NM(276), SITE(3918)); }))) {
(void)f480(get(q2_10331, NM(562), SITE(3919)), tone3_10326, 0.6, MISSING, c2_10320, al_10337, w_10335);
}
if (truthy(({ const Value t6012 = get(q2_10331, NM(236), SITE(3920)); !truthy(t6012) ? t6012 : Value((m3_10324 > 4.0)); }))) {
{
(void)({ const Value t6014 = ({ const Value t6013 = get(o_10321, NM(266), SITE(3921)); truthy(t6013) ? t6013 : TX(252); }); set(c2_10320, NM(25), t6014, SITE(3922)); t6014; });
(void)({ const Value t6015 = c2_10320; ({ const Value t6016[] = {get(q2_10331, NM(236), SITE(3923))}; invoke(t6015, NM(161), SITE(3924), t6016, uint32_t(1)); }); });
if (truthy(({ const bool t6017 = !truthy(n3_10330); !t6017 ? Value(t6017) : get(q2_10331, NM(96), SITE(3925)); }))) {
(void)f461(c2_10320, o_10321, q2_10331, m3_10324, night_2_10339, undefined);
}
if (truthy(get(o_10321, NM(321), SITE(3926)))) {
{
Value T4_10369 = ({ const Value t6018 = get(q2_10331, NM(428), SITE(3927)); truthy(t6018) ? t6018 : Value(1.5); }); Value g_10370 = ({ const Value t6019 = c2_10320; ({ const Value t6020[] = {Value(0.0), T4_10369, Value(0.0), Value((num(T4_10369) * 0.45))}; invoke(t6019, NM(265), SITE(3928), t6020, uint32_t(4)); }); });
(void)({ const Value t6021 = g_10370; ({ const Value t6022[] = {Value(0.0), glue({TX(85), get(o_10321, NM(321), SITE(3929)), TX(253)})}; invoke(t6021, NM(43), SITE(3930), t6022, uint32_t(2)); }); });
(void)({ const Value t6023 = g_10370; ({ const Value t6024[] = {Value(1.0), glue({TX(85), get(o_10321, NM(321), SITE(3931)), TX(254)})}; invoke(t6023, NM(43), SITE(3932), t6024, uint32_t(2)); }); });
(void)({ const Value t6025 = g_10370; set(c2_10320, NM(25), t6025, SITE(3933)); t6025; });
(void)({ const Value t6026 = c2_10320; ({ const Value t6027[] = {get(q2_10331, NM(236), SITE(3934))}; invoke(t6026, NM(161), SITE(3935), t6027, uint32_t(1)); }); });
}
}
}
}
if ((m3_10324 > 8.0)) {
{
(void)f458(c2_10320, q2_10331, night_2_10339, o_10321);
if (!truthy(n3_10330)) {
(void)({ Value t6028 = get(o_10321, NM(135), SITE(3936)); Value t6029 = get(o_10321, NM(161), SITE(3937)); f459(c2_10320, t6028, night_2_10339, t6029, w_10335, equal(q2_10331, G.CAB_714)); });
}
}
}
if ((!truthy(n3_10330) && ({ Value t6030 = get(o_10321, NM(135), SITE(3938)); isIn(t6030, G.RIDER_707); }))) {
(void)f464(c2_10320, o_10321, night_2_10339, low9_10340, w_10335, m3_10324);
}
if (truthy(({ const Value t6031 = get(q2_10331, NM(183), SITE(3939)); !truthy(t6031) ? t6031 : Value((m3_10324 > 5.0)); }))) {
(void)f480(get(q2_10331, NM(183), SITE(3940)), null, 0.7, 0.5, c2_10320, al_10337, w_10335);
}
if (truthy(({ const Value t6036 = ({ const Value t6034 = ({ const bool t6032 = !truthy(n3_10330); !t6032 ? Value(t6032) : get(o_10321, NM(567), SITE(3941)); }); !truthy(t6034) ? t6034 : ({ const Value t6033 = get(q2_10331, NM(568), SITE(3942)); truthy(t6033) ? t6033 : get(q2_10331, NM(249), SITE(3943)); }); }); !truthy(t6036) ? t6036 : ({ Value t6035 = G.LOADS_729; element(t6035, get(o_10321, NM(567), SITE(3944))); }); }))) {
{
(void)({ const Value t6037 = c2_10320; invoke(t6037, NM(159), SITE(3945), nullptr, uint32_t(0)); });
Value R3_10371 = ({ const Value t6038 = get(q2_10331, NM(568), SITE(3946)); truthy(t6038) ? t6038 : get(q2_10331, NM(249), SITE(3947)); }); Value solid3_10372 = ({ const Value t6039 = G.LOADS_729; const Value t6040 = element(t6039, get(o_10321, NM(567), SITE(3948))); ({ const Value t6041[] = {c2_10320, element(R3_10371, 0.0), element(R3_10371, 1.0), ({ const Value t6042 = element(R3_10371, 2.0); !t6042.none() ? t6042 : get(q2_10331, NM(428), SITE(3949)); })}; call(t6040, t6039, t6041, uint32_t(4)); }); });
if (truthy(solid3_10372)) {
{
(void)({ const Value t6043 = (equal(get(o_10321, NM(567), SITE(3950)), TX(256)) ? TX(255) : tone3_10326); set(c2_10320, NM(25), t6043, SITE(3951)); t6043; });
(void)({ const Value t6044 = c2_10320; invoke(t6044, NM(161), SITE(3952), nullptr, uint32_t(0)); });
}
}
(void)({ const double t6045 = (w_10335 * 0.85); set(c2_10320, NM(162), Value(t6045), SITE(3953)); t6045; });
(void)({ const Value t6046 = get(o_10321, NM(48), SITE(3954)); set(c2_10320, NM(158), t6046, SITE(3955)); t6046; });
(void)({ const double t6047 = (num(al_10337) * 0.9); set(c2_10320, NM(45), Value(t6047), SITE(3956)); t6047; });
(void)({ const Value t6048 = c2_10320; invoke(t6048, NM(163), SITE(3957), nullptr, uint32_t(0)); });
(void)({ const Value t6049 = al_10337; set(c2_10320, NM(45), t6049, SITE(3958)); t6049; });
}
}
double px3_10344 = (1.0 / m3_10324);
if (truthy(({ const Value t6053 = ({ const Value t6052 = ({ const Value t6050 = get(o_10321, NM(247), SITE(3959)); !truthy(t6050) ? t6050 : Value((m3_10324 > 5.0)); }); !truthy(t6052) ? t6052 : Value((({ Value t6051 = get(q2_10331, NM(532), SITE(3960)); (num(t6051) - num(get(q2_10331, NM(533), SITE(3961)))); }) > 6.4)); }); !truthy(t6053) ? t6053 : Value(!truthy(get(q2_10331, NM(344), SITE(3962)))); }))) {
{ Value e_10378 = add(get(q2_10331, NM(533), SITE(3963)), Value(1.1)); double k_10379 = Jround(((({ Value t6055 = get(q2_10331, NM(532), SITE(3964)); (num(t6055) - num(get(q2_10331, NM(533), SITE(3965)))); }) - 2.2) / 2.9)); double j_10380 = 0.0;
for (; (j_10380 <= k_10379); (j_10380 = (j_10380 + 1.0))) {
(void)f483(add(e_10378, Value((({ double t6057 = j_10380; (t6057 * (({ Value t6056 = get(q2_10331, NM(532), SITE(3966)); (num(t6056) - num(get(q2_10331, NM(533), SITE(3967)))); }) - 2.2)); }) / k_10379))), Value(1.02), TX(257), 1.8, 1.4, c2_10320, px3_10344);
} }
}
if (truthy(({ const Value t6059 = get(q2_10331, NM(534), SITE(3968)); !truthy(t6059) ? t6059 : Value(({ double t6058 = n3_10330; (t6058 == (num(lengthOf(list5_10327, SITE(3969))) - 1.0)); })); }))) {
{
if (truthy(get(o_10321, NM(535), SITE(3970)))) {
(void)({ Value t6060 = element(get(q2_10331, NM(534), SITE(3971)), 0.0); f478(c2_10320, t6060, element(get(q2_10331, NM(534), SITE(3972)), 1.0), Jmax(0.3, (8.5 / m3_10324)), TX(258)); });
}
if (truthy(({ const Value t6064 = ({ const Value t6061 = get(o_10321, NM(535), SITE(3973)); truthy(t6061) ? t6061 : get(o_10321, NM(247), SITE(3974)); }); truthy(t6064) ? t6064 : Value(!truthy(({ const bool t6063 = (m3_10324 > 8.0); !t6063 ? Value(t6063) : ({ const Value t6062[] = {q2_10331}; call(G.glazed_701, undefined, t6062, uint32_t(1)); }); }))); }))) {
(void)({ Value t6065 = add(element(get(q2_10331, NM(534), SITE(3975)), 0.0), Value(px3_10344)); Value t6066 = element(get(q2_10331, NM(534), SITE(3976)), 1.0); Value t6067 = (truthy(get(o_10321, NM(535), SITE(3978))) ? TX(259) : (truthy(get(o_10321, NM(247), SITE(3977))) ? TX(260) : TX(261))); double t6068 = (truthy(get(o_10321, NM(535), SITE(3979))) ? 2.8 : 2.0); f483(t6065, t6066, t6067, t6068, Jmax((truthy(get(o_10321, NM(535), SITE(3980))) ? 3.4 : 2.0), (0.16 * m3_10324)), c2_10320, px3_10344); });
}
if (truthy(get(o_10321, NM(569), SITE(3981)))) {
{
Value y_10381 = ({ Value t6071 = element(get(q2_10331, NM(534), SITE(3982)), 1.0); add(t6071, Value((truthy(({ const Value t6070 = get(q2_10331, NM(96), SITE(3983)); !truthy(t6070) ? t6070 : ({ const Value t6069[] = {q2_10331}; call(G.glazed_701, undefined, t6069, uint32_t(1)); }); })) ? 0.09 : 0.2))); });
(void)f478(c2_10320, element(get(q2_10331, NM(534), SITE(3984)), 0.0), y_10381, Jmax(0.22, (6.0 / m3_10324)), TX(262));
(void)f483(add(element(get(q2_10331, NM(534), SITE(3985)), 0.0), Value(px3_10344)), y_10381, TX(263), 3.0, 2.8, c2_10320, px3_10344);
}
}
if (truthy(get(o_10321, NM(570), SITE(3986)))) {
(void)({ Value t6072 = add(element(get(q2_10331, NM(534), SITE(3987)), 0.0), Value((px3_10344 * 0.6))); double t6073 = Jmax(0.45, (num(element(get(q2_10331, NM(534), SITE(3988)), 1.0)) - 0.28)); f483(t6072, Value(t6073), get(o_10321, NM(570), SITE(3989)), 1.6, 2.4, c2_10320, px3_10344); });
}
}
}
if (truthy(({ const bool t6074 = !truthy(n3_10330); !t6074 ? Value(t6074) : get(q2_10331, NM(257), SITE(3990)); }))) {
{
if (truthy(get(o_10321, NM(571), SITE(3991)))) {
(void)({ Value t6075 = element(get(q2_10331, NM(257), SITE(3992)), 0.0); f478(c2_10320, t6075, element(get(q2_10331, NM(257), SITE(3993)), 1.0), Jmax(0.55, (13.0 / m3_10324)), TX(264)); });
}
if (truthy(({ const Value t6076 = get(o_10321, NM(247), SITE(3994)); truthy(t6076) ? t6076 : get(o_10321, NM(571), SITE(3995)); }))) {
(void)({ Value t6077 = element(get(q2_10331, NM(257), SITE(3996)), 0.0); Value t6078 = element(get(q2_10331, NM(257), SITE(3997)), 1.0); Value t6079 = (truthy(get(o_10321, NM(571), SITE(3998))) ? TX(265) : TX(266)); double t6080 = (truthy(get(o_10321, NM(571), SITE(3999))) ? 4.0 : 2.6); f483(t6077, t6078, t6079, t6080, (truthy(get(o_10321, NM(571), SITE(4000))) ? 4.0 : 2.8), c2_10320, px3_10344); });
}
if (truthy(get(o_10321, NM(569), SITE(4001)))) {
{
(void)({ double t6081 = (num(element(get(q2_10331, NM(257), SITE(4002)), 0.0)) - 0.12); f478(c2_10320, Value(t6081), Value((num(element(get(q2_10331, NM(257), SITE(4003)), 1.0)) - 0.14)), Jmax(0.22, (6.0 / m3_10324)), TX(262)); });
(void)({ double t6082 = (num(element(get(q2_10331, NM(257), SITE(4004)), 0.0)) - 0.12); f483(Value(t6082), Value((num(element(get(q2_10331, NM(257), SITE(4005)), 1.0)) - 0.14)), TX(263), 3.0, 2.8, c2_10320, px3_10344); });
}
}
if (truthy(get(q2_10331, NM(572), SITE(4006)))) {
(void)({ Value t6083 = element(get(q2_10331, NM(572), SITE(4007)), 0.0); Value t6084 = element(get(q2_10331, NM(572), SITE(4008)), 1.0); f483(t6083, t6084, ((Jmod((num(get(o_10321, NM(123), SITE(4009))) * 2.0), 1.0) < 0.4) ? TX(267) : TX(268)), 3.2, 2.6, c2_10320, px3_10344); });
}
}
}
(void)({ const Value t6085 = c2_10320; invoke(t6085, NM(38), SITE(4010), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t6086 = c2_10320; invoke(t6086, NM(38), SITE(4011), nullptr, uint32_t(0)); });
return undefined;
}
// function 25562
Value w557(const Call& c) { (void)c;   const Value c2_10973 = c.fn->held_()[0];  Value q2_11000 = c[0]; Value i_11001 = c[1]; 
return ({ const Value t7731 = c2_10973; const Value t7732 = element(t7731, (truthy(i_11001) ? TX(102) : TX(103))); ({ const Value t7733[] = {element(q2_11000, 0.0), element(q2_11000, 1.0)}; call(t7732, t7731, t7733, uint32_t(2)); }); });
}
// club 25758
Value w604(const Call& c) { (void)c;   const Value K_10968 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value line8_10977 = c.fn->held_()[4]; const Value c2_10973 = c.fn->held_()[5]; const Value w_10974 = c.fn->held_()[6];   
double a2_11028 = (less(element(get(get(K_10968, NM(630), SITE(5337)), NM(90), SITE(5338)), 1.0), Value((-0.2)), 1) ? 1.0 : (-1.0));
(void)({ Value t7954 = listed({listed({x_10984, y_10985}), listed({add(x_10984, Value(((a2_11028 > 0.0) ? (-0.4) : 0.3))), ((a2_11028 > 0.0) ? add(y_10985, Value(0.7)) : Value(0.03))})}); f556(t7954, 0.022, ({ const Value t7953[] = {TX(385)}; call(tint4_10976, undefined, t7953, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// jerry 25945
Value w650(const Call& c) { (void)c;   const Value S37_10981 = c.fn->held_()[0]; const Value tint4_10976 = c.fn->held_()[1]; const Value area5_10979 = c.fn->held_()[2];   
(void)({ double t8191 = (num(element(S37_10981, 0.0)) - 0.16); Value t8192 = add(element(S37_10981, 1.0), Value(0.33)); f555(Value(t8191), t8192, 0.36, 0.36, ({ const Value t8190[] = {TX(439)}; call(tint4_10976, undefined, t8190, uint32_t(1)); }), undefined, area5_10979); });
return undefined;
}
// body3 26319
Value f658(Value f3_11204, Box* c2_11065, double tilt2_11115, double drop3_11112, double bob_11110, Value px0_11116, Value py0_11117) { 
(void)({ const Value t8671 = c2_11065->v; invoke(t8671, NM(31), SITE(5619), nullptr, uint32_t(0)); });
if (truthy(({ const double t8673 = ({ const double t8672 = tilt2_11115; truthy(t8672) ? t8672 : drop3_11112; }); truthy(t8673) ? t8673 : bob_11110; }))) {
{
(void)({ const Value t8674 = c2_11065->v; ({ const Value t8675[] = {px0_11116, Value(((num(py0_11117) - drop3_11112) + bob_11110))}; invoke(t8674, NM(180), SITE(5620), t8675, uint32_t(2)); }); });
(void)({ const Value t8676 = c2_11065->v; ({ const Value t8677[] = {Value(tilt2_11115)}; invoke(t8676, NM(553), SITE(5621), t8677, uint32_t(1)); }); });
(void)({ const Value t8678 = c2_11065->v; ({ const Value t8679[] = {Value((-num(px0_11116))), Value((-num(py0_11117)))}; invoke(t8678, NM(180), SITE(5622), t8679, uint32_t(2)); }); });
}
}
(void)call(f3_11204, undefined, nullptr, uint32_t(0));
(void)({ const Value t8680 = c2_11065->v; invoke(t8680, NM(38), SITE(5623), nullptr, uint32_t(0)); });
return undefined;
}
// function 27149
Value w691(const Call& c) { Globals& G = *now_; (void)c;   const Value hcol_11091 = c.fn->held_()[0]; Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_11071 = c.fn->held_()[2]; const bool fine_11080 = truthy(c.fn->held_()[3]); const Value white2_11381 = c.fn->held_()[4]; const Value o_11070 = c.fn->held_()[5]; const Value pat_11089 = c.fn->held_()[6]; const Value other2_11090 = c.fn->held_()[7]; const Value pale2_11093 = c.fn->held_()[8]; const Value base10_11088 = c.fn->held_()[9]; const bool near13_11081 = truthy(c.fn->held_()[10]); const Value suit2_11085 = c.fn->held_()[11];   
(void)({ const Value t9609 = hcol_11091; set(c2_11065->v, NM(25), t9609, SITE(6276)); t9609; });
(void)({ const Value t9610 = c2_11065->v; ({ const Value t9611[] = {get(q2_11071, NM(200), SITE(6277))}; invoke(t9610, NM(161), SITE(6278), t9611, uint32_t(1)); }); });
if (fine_11080) {
{
(void)({ const Value t9612 = c2_11065->v; invoke(t9612, NM(31), SITE(6279), nullptr, uint32_t(0)); });
(void)({ const Value t9613 = c2_11065->v; ({ const Value t9614[] = {get(q2_11071, NM(200), SITE(6280))}; invoke(t9613, NM(290), SITE(6281), t9614, uint32_t(1)); }); });
Value dk_11405 = ({ const Value t9615[] = {hcol_11091, TX(445), Value(0.72)}; call(G.blend3_880, undefined, t9615, uint32_t(3)); });
if (truthy(white2_11381)) {
{
(void)({ Value t9619 = c2_11065->v; ({ const Value t9618 = (truthy(get(o_11070, NM(291), SITE(6283))) ? ({ const Value t9616 = o_11070; ({ const Value t9617[] = {white2_11381}; invoke(t9616, NM(291), SITE(6282), t9617, uint32_t(1)); }); }) : white2_11381); set(t9619, NM(25), t9618, SITE(6284)); t9618; }); });
(void)({ const Value t9620 = c2_11065->v; invoke(t9620, NM(159), SITE(6285), nullptr, uint32_t(0)); });
(void)({ const Value t9621 = c2_11065->v; ({ const Value t9622[] = {Value(0.06), Value(0.14)}; invoke(t9621, NM(166), SITE(6286), t9622, uint32_t(2)); }); });
(void)({ const Value t9623 = c2_11065->v; ({ const Value t9624[] = {Value(0.36), Value(0.06)}; invoke(t9623, NM(165), SITE(6287), t9624, uint32_t(2)); }); });
(void)({ const Value t9625 = c2_11065->v; ({ const Value t9626[] = {Value(0.34), Value((-0.02))}; invoke(t9625, NM(165), SITE(6288), t9626, uint32_t(2)); }); });
(void)({ const Value t9627 = c2_11065->v; ({ const Value t9628[] = {Value(0.2), Value(0.03), Value(0.1), Value(0.08)}; invoke(t9627, NM(212), SITE(6289), t9628, uint32_t(4)); }); });
(void)({ const Value t9629 = c2_11065->v; invoke(t9629, NM(164), SITE(6290), nullptr, uint32_t(0)); });
(void)({ const Value t9630 = c2_11065->v; invoke(t9630, NM(161), SITE(6291), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11089, TX(451)) && less(element(({ const Value t9631[] = {hcol_11091}; call(G.rgb3_878, undefined, t9631, uint32_t(1)); }), 0.0), Value(190.0), 1))) {
{
(void)({ const Value t9632 = other2_11090; set(c2_11065->v, NM(25), t9632, SITE(6292)); t9632; });
(void)({ const Value t9633 = c2_11065->v; invoke(t9633, NM(159), SITE(6293), nullptr, uint32_t(0)); });
(void)({ const Value t9634 = c2_11065->v; ({ const Value t9635[] = {Value(-0.0), Value(0.0), Value(0.13), Value(0.16), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9634, NM(160), SITE(6294), t9635, uint32_t(7)); }); });
(void)({ const Value t9636 = c2_11065->v; invoke(t9636, NM(161), SITE(6295), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9637 = get(q2_11071, NM(785), SITE(6296)); truthy(t9637) ? t9637 : get(q2_11071, NM(32), SITE(6297)); }))) {
{
(void)({ Value t9640 = c2_11065->v; ({ const Value t9639 = (truthy(get(q2_11071, NM(32), SITE(6298))) ? pale2_11093 : ((equal(pat_11089, TX(451)) || equal(pat_11089, TX(458))) ? ({ const Value t9638[] = {pale2_11093, TX(472), Value(0.45)}; call(G.blend3_880, undefined, t9638, uint32_t(3)); }) : dk_11405)); set(t9640, NM(25), t9639, SITE(6299)); t9639; }); });
(void)({ const Value t9641 = c2_11065->v; invoke(t9641, NM(159), SITE(6300), nullptr, uint32_t(0)); });
(void)({ const Value t9642 = c2_11065->v; ({ const Value t9643[] = {Value(0.37), Value((-0.05)), Value(0.085), Value(0.1), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9642, NM(160), SITE(6301), t9643, uint32_t(7)); }); });
(void)({ const Value t9644 = c2_11065->v; invoke(t9644, NM(161), SITE(6302), nullptr, uint32_t(0)); });
if (truthy(get(q2_11071, NM(32), SITE(6303)))) {
{
(void)({ const Value t9645 = c2_11065->v; invoke(t9645, NM(159), SITE(6304), nullptr, uint32_t(0)); });
(void)({ const Value t9646 = c2_11065->v; ({ const Value t9647[] = {element(get(q2_11071, NM(802), SITE(6305)), 0.0), element(get(q2_11071, NM(802), SITE(6306)), 1.0), Value(0.034), Value(0.0), Value(G.TAU16_865)}; invoke(t9646, NM(175), SITE(6307), t9647, uint32_t(5)); }); });
(void)({ const Value t9648 = c2_11065->v; invoke(t9648, NM(161), SITE(6308), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t9649 = equal(pat_11089, TX(512)); t9649 ? Value(t9649) : get(q2_11071, NM(659), SITE(6309)); }))) {
{
(void)({ const Value t9650 = dk_11405; set(c2_11065->v, NM(25), t9650, SITE(6310)); t9650; });
(void)({ const Value t9651 = c2_11065->v; invoke(t9651, NM(159), SITE(6311), nullptr, uint32_t(0)); });
(void)({ const Value t9652 = c2_11065->v; ({ const Value t9653[] = {Value((-0.04)), Value(0.02)}; invoke(t9652, NM(166), SITE(6312), t9653, uint32_t(2)); }); });
(void)({ const Value t9654 = c2_11065->v; ({ const Value t9655[] = {Value(0.09), Value(0.075)}; invoke(t9654, NM(165), SITE(6313), t9655, uint32_t(2)); }); });
(void)({ const Value t9656 = c2_11065->v; ({ const Value t9657[] = {Value(0.3), Value((-0.03))}; invoke(t9656, NM(165), SITE(6314), t9657, uint32_t(2)); }); });
(void)({ const Value t9658 = c2_11065->v; ({ const Value t9659[] = {Value(0.24), Value((-0.06))}; invoke(t9658, NM(165), SITE(6315), t9659, uint32_t(2)); }); });
(void)({ const Value t9660 = c2_11065->v; ({ const Value t9661[] = {Value(0.08), Value(0.0)}; invoke(t9660, NM(165), SITE(6316), t9661, uint32_t(2)); }); });
(void)({ const Value t9662 = c2_11065->v; invoke(t9662, NM(164), SITE(6317), nullptr, uint32_t(0)); });
(void)({ const Value t9663 = c2_11065->v; invoke(t9663, NM(161), SITE(6318), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11071, NM(659), SITE(6319)))) {
{
(void)({ const Value t9664 = pale2_11093; set(c2_11065->v, NM(25), t9664, SITE(6320)); t9664; });
(void)({ const Value t9665 = c2_11065->v; invoke(t9665, NM(159), SITE(6321), nullptr, uint32_t(0)); });
(void)({ const Value t9666 = c2_11065->v; ({ const Value t9667[] = {Value(0.0), Value((-0.14))}; invoke(t9666, NM(166), SITE(6322), t9667, uint32_t(2)); }); });
(void)({ const Value t9668 = c2_11065->v; ({ const Value t9669[] = {Value(0.3), Value((-0.12))}; invoke(t9668, NM(165), SITE(6323), t9669, uint32_t(2)); }); });
(void)({ const Value t9670 = c2_11065->v; ({ const Value t9671[] = {Value(0.28), Value((-0.05))}; invoke(t9670, NM(165), SITE(6324), t9671, uint32_t(2)); }); });
(void)({ const Value t9672 = c2_11065->v; ({ const Value t9673[] = {Value(0.06), Value((-0.05))}; invoke(t9672, NM(165), SITE(6325), t9673, uint32_t(2)); }); });
(void)({ const Value t9674 = c2_11065->v; invoke(t9674, NM(164), SITE(6326), nullptr, uint32_t(0)); });
(void)({ const Value t9675 = c2_11065->v; invoke(t9675, NM(161), SITE(6327), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11089, TX(528))) {
{
(void)({ const Value t9676 = dk_11405; set(c2_11065->v, NM(25), t9676, SITE(6328)); t9676; });
(void)({ const Value t9677 = c2_11065->v; invoke(t9677, NM(159), SITE(6329), nullptr, uint32_t(0)); });
(void)({ const Value t9678 = c2_11065->v; ({ const Value t9679[] = {Value(0.34), Value((-0.03)), Value(0.12), Value(0.13), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9678, NM(160), SITE(6330), t9679, uint32_t(7)); }); });
(void)({ const Value t9680 = c2_11065->v; invoke(t9680, NM(161), SITE(6331), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9684 = ({ const Value t9683 = ({ const bool t9682 = (((equal(pat_11089, TX(459)) || equal(pat_11089, TX(460))) || equal(pat_11089, TX(513))) || equal(pat_11089, TX(514))); t9682 ? Value(t9682) : ({ const bool t9681 = equal(pat_11089, TX(495)); !t9681 ? Value(t9681) : get(q2_11071, NM(763), SITE(6332)); }); }); truthy(t9683) ? t9683 : Value(equal(pat_11089, TX(461))); }); truthy(t9684) ? t9684 : Value(equal(pat_11089, TX(453))); }))) {
{
(void)({ const Value t9685 = other2_11090; set(c2_11065->v, NM(25), t9685, SITE(6333)); t9685; });
(void)({ const Value t9686 = c2_11065->v; invoke(t9686, NM(159), SITE(6334), nullptr, uint32_t(0)); });
(void)({ const Value t9687 = c2_11065->v; ({ const Value t9688[] = {Value((-0.1)), Value((-0.16))}; invoke(t9687, NM(166), SITE(6335), t9688, uint32_t(2)); }); });
(void)({ const Value t9689 = c2_11065->v; ({ const Value t9690[] = {Value(0.45), Value((-0.1))}; invoke(t9689, NM(165), SITE(6336), t9690, uint32_t(2)); }); });
(void)({ const Value t9691 = c2_11065->v; ({ const Value t9692[] = {Value(0.42), Value(0.02)}; invoke(t9691, NM(165), SITE(6337), t9692, uint32_t(2)); }); });
(void)({ const Value t9693 = c2_11065->v; ({ const Value t9694[] = {Value(0.2), Value(0.035), Value(0.1), Value((-0.02))}; invoke(t9693, NM(212), SITE(6338), t9694, uint32_t(4)); }); });
(void)({ const Value t9695 = c2_11065->v; invoke(t9695, NM(164), SITE(6339), nullptr, uint32_t(0)); });
(void)({ const Value t9696 = c2_11065->v; invoke(t9696, NM(161), SITE(6340), nullptr, uint32_t(0)); });
}
}
if ((equal(pat_11089, TX(461)) || equal(pat_11089, TX(515)))) {
{
(void)({ Value t9699 = c2_11065->v; ({ const Value t9698 = ({ const Value t9697[] = {base10_11088, TX(445), Value(0.8)}; call(G.blend3_880, undefined, t9697, uint32_t(3)); }); set(t9699, NM(25), t9698, SITE(6341)); t9698; }); });
(void)({ const Value t9700 = c2_11065->v; invoke(t9700, NM(159), SITE(6342), nullptr, uint32_t(0)); });
(void)({ const Value t9701 = c2_11065->v; ({ const Value t9702[] = {Value(0.12), Value((equal(pat_11089, TX(515)) ? 0.02 : 0.06)), Value((equal(pat_11089, TX(515)) ? 0.12 : 0.1)), Value((equal(pat_11089, TX(515)) ? 0.1 : 0.05)), Value((-0.4)), Value(0.0), Value(G.TAU16_865)}; invoke(t9701, NM(160), SITE(6343), t9702, uint32_t(7)); }); });
(void)({ const Value t9703 = c2_11065->v; invoke(t9703, NM(161), SITE(6344), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t9704 = equal(pat_11089, TX(526)); t9704 ? Value(t9704) : get(q2_11071, NM(804), SITE(6345)); }))) {
{
(void)({ Value t9707 = c2_11065->v; ({ const Value t9706 = ({ const Value t9705[] = {base10_11088, TX(445), Value(0.7)}; call(G.blend3_880, undefined, t9705, uint32_t(3)); }); set(t9707, NM(25), t9706, SITE(6346)); t9706; }); });
(void)({ const Value t9708 = c2_11065->v; invoke(t9708, NM(159), SITE(6347), nullptr, uint32_t(0)); });
(void)({ const Value t9709 = c2_11065->v; ({ const Value t9710[] = {Value(0.33), Value(0.0), Value(0.15), Value(0.09), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9709, NM(160), SITE(6348), t9710, uint32_t(7)); }); });
(void)({ const Value t9711 = c2_11065->v; invoke(t9711, NM(161), SITE(6349), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11089, TX(529))) {
{
(void)({ const Value t9712 = other2_11090; set(c2_11065->v, NM(158), t9712, SITE(6350)); t9712; });
(void)({ const double t9713 = 0.018; set(c2_11065->v, NM(162), Value(t9713), SITE(6351)); t9713; });
(void)({ const Value t9714 = c2_11065->v; invoke(t9714, NM(159), SITE(6352), nullptr, uint32_t(0)); });
for (Walk t9715(listed({Value((-0.05)), Value(0.0), Value(0.05)})); t9715.next();) { Value e_11407 = t9715.now();
{
(void)({ const Value t9716 = c2_11065->v; ({ const Value t9717[] = {e_11407, Value(0.26)}; invoke(t9716, NM(166), SITE(6353), t9717, uint32_t(2)); }); });
(void)({ const Value t9718 = c2_11065->v; ({ const Value t9719[] = {add(e_11407, Value(0.02)), Value(0.16)}; invoke(t9718, NM(165), SITE(6354), t9719, uint32_t(2)); }); });
}
}
(void)({ const Value t9720 = c2_11065->v; ({ const Value t9721[] = {Value(0.02), Value(0.03)}; invoke(t9720, NM(166), SITE(6355), t9721, uint32_t(2)); }); });
(void)({ const Value t9722 = c2_11065->v; ({ const Value t9723[] = {Value((-0.12)), Value(0.0)}; invoke(t9722, NM(165), SITE(6356), t9723, uint32_t(2)); }); });
(void)({ const Value t9724 = c2_11065->v; invoke(t9724, NM(163), SITE(6357), nullptr, uint32_t(0)); });
}
}
if (equal(pat_11089, TX(510))) {
{
(void)({ const Value t9725 = other2_11090; set(c2_11065->v, NM(25), t9725, SITE(6358)); t9725; });
(void)({ const Value t9726 = c2_11065->v; invoke(t9726, NM(159), SITE(6359), nullptr, uint32_t(0)); });
(void)({ const Value t9727 = c2_11065->v; ({ const Value t9728[] = {Value(0.02), Value(0.12), Value(0.12), Value(0.14), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t9727, NM(160), SITE(6360), t9728, uint32_t(7)); }); });
(void)({ const Value t9729 = c2_11065->v; invoke(t9729, NM(161), SITE(6361), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9730 = get(q2_11071, NM(775), SITE(6362)); !truthy(t9730) ? t9730 : Value(!equal(pat_11089, TX(443))); }))) {
{
(void)({ Value t9733 = c2_11065->v; ({ const Value t9732 = ({ const Value t9731[] = {hcol_11091, TX(530), Value(0.25)}; call(G.blend3_880, undefined, t9731, uint32_t(3)); }); set(t9733, NM(25), t9732, SITE(6363)); t9732; }); });
(void)({ const Value t9734 = c2_11065->v; ({ const Value t9735[] = {Value((-0.2)), Value((-0.2)), Value(0.7), Value(0.5)}; invoke(t9734, NM(44), SITE(6364), t9735, uint32_t(4)); }); });
}
}
Value G16_11406 = ({ const Value t9736 = c2_11065->v; ({ const Value t9737[] = {Value(0.0), Value(0.1), Value(0.0), Value((-0.12))}; invoke(t9736, NM(265), SITE(6365), t9737, uint32_t(4)); }); });
(void)({ const Value t9738 = G16_11406; ({ const Value t9739[] = {Value(0.0), TX(531)}; invoke(t9738, NM(43), SITE(6366), t9739, uint32_t(2)); }); });
(void)({ const Value t9740 = G16_11406; ({ const Value t9741[] = {Value(0.5), TX(462)}; invoke(t9740, NM(43), SITE(6367), t9741, uint32_t(2)); }); });
(void)({ const Value t9742 = G16_11406; ({ const Value t9743[] = {Value(1.0), TX(532)}; invoke(t9742, NM(43), SITE(6368), t9743, uint32_t(2)); }); });
(void)({ const Value t9744 = G16_11406; set(c2_11065->v, NM(25), t9744, SITE(6369)); t9744; });
(void)({ const Value t9745 = c2_11065->v; ({ const Value t9746[] = {Value((-0.25)), Value((-0.3)), Value(0.8), Value(0.7)}; invoke(t9745, NM(44), SITE(6370), t9746, uint32_t(4)); }); });
(void)({ const Value t9747 = c2_11065->v; invoke(t9747, NM(38), SITE(6371), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9748 = get(q2_11071, NM(755), SITE(6372)); !truthy(t9748) ? t9748 : Value(fine_11080); }))) {
{
(void)({ const Value t9749 = c2_11065->v; invoke(t9749, NM(159), SITE(6373), nullptr, uint32_t(0)); });
(void)f671(listed({listed({Value((-0.2)), Value((-0.02))}), listed({Value((-0.185)), Value(0.12)}), listed({Value((-0.12)), Value(0.2)}), listed({Value((-0.02)), Value(0.232)}), listed({Value(0.07), Value(0.212)}), listed({Value(0.13), Value(0.165)}), listed({Value(0.155), Value(0.112)}), listed({Value(0.118), Value(0.098)}), listed({Value(0.1), Value(0.066)}), listed({Value(0.066), Value(0.084)}), listed({Value(0.04), Value(0.04)}), listed({Value(0.008), Value(0.062)}), listed({Value((-0.03)), Value(0.005)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.11)), Value((-0.05))})}), c2_11065);
(void)({ Value t9752 = c2_11065->v; ({ const Value t9751 = ({ const Value t9750[] = {hcol_11091, TX(497), Value(0.13)}; call(G.blend3_880, undefined, t9750, uint32_t(3)); }); set(t9752, NM(25), t9751, SITE(6374)); t9751; }); });
(void)({ const Value t9753 = c2_11065->v; invoke(t9753, NM(161), SITE(6375), nullptr, uint32_t(0)); });
if (near13_11081) {
{
(void)({ const Value t9754 = c2_11065->v; invoke(t9754, NM(159), SITE(6376), nullptr, uint32_t(0)); });
{ double i_11408 = 0.0;
for (; (i_11408 < 12.0); (i_11408 = (i_11408 + 1.0))) {
{
double X_11409 = ((-0.14) + (0.24 * num(({ const Value t9756[] = {Value(i_11408), Value(93.0)}; call(G.hash_224, undefined, t9756, uint32_t(2)); })))); double Y_11410 = (0.06 + (0.13 * num(({ const Value t9757[] = {Value(i_11408), Value(94.0)}; call(G.hash_224, undefined, t9757, uint32_t(2)); }))));
(void)({ const Value t9758 = c2_11065->v; ({ const Value t9759[] = {Value(X_11409), Value(Y_11410)}; invoke(t9758, NM(166), SITE(6377), t9759, uint32_t(2)); }); });
(void)({ const Value t9760 = c2_11065->v; ({ const Value t9761[] = {Value((X_11409 + 0.03)), Value((Y_11410 + 0.01)), Value((X_11409 + 0.045)), Value((Y_11410 - 0.015))}; invoke(t9760, NM(212), SITE(6378), t9761, uint32_t(4)); }); });
}
} }
(void)({ const Value t9762 = TX(533); set(c2_11065->v, NM(158), t9762, SITE(6379)); t9762; });
(void)({ const double t9763 = 0.012; set(c2_11065->v, NM(162), Value(t9763), SITE(6380)); t9763; });
(void)({ const Value t9764 = c2_11065->v; invoke(t9764, NM(163), SITE(6381), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9765 = get(q2_11071, NM(775), SITE(6382)); !truthy(t9765) ? t9765 : Value(fine_11080); }))) {
{
(void)({ const Value t9766 = base10_11088; set(c2_11065->v, NM(25), t9766, SITE(6383)); t9766; });
(void)({ const Value t9767 = c2_11065->v; invoke(t9767, NM(159), SITE(6384), nullptr, uint32_t(0)); });
for (Walk t9768(({ Arr* t9770 = array(4); t9770->push(listed({Value((-0.06)), Value(0.08), Value(0.07)})); t9770->push(listed({Value(0.0), Value(0.115), Value(0.055)})); t9770->push(listed({Value((-0.09)), Value((-0.01)), Value(0.075)})); spread(t9770, (truthy(get(q2_11071, NM(808), SITE(6385))) ? listed({listed({Value(0.04), Value(0.14), Value(0.06)}), listed({Value((-0.02)), Value(0.16), Value(0.06)})}) : Value(array()))); Value{t9770}; })); t9768.next();) { const Value t9769 = listOf(t9768.now()); Value X_11411 = element(t9769, 0.0); Value Y_11412 = element(t9769, 1.0); Value r_11413 = element(t9769, 2.0);
{
(void)({ const Value t9771 = c2_11065->v; ({ const Value t9772[] = {add(X_11411, r_11413), Y_11412}; invoke(t9771, NM(166), SITE(6386), t9772, uint32_t(2)); }); });
(void)({ const Value t9773 = c2_11065->v; ({ const Value t9774[] = {X_11411, Y_11412, r_11413, Value(0.0), Value(G.TAU16_865)}; invoke(t9773, NM(175), SITE(6387), t9774, uint32_t(5)); }); });
}
}
(void)({ const Value t9775 = c2_11065->v; invoke(t9775, NM(161), SITE(6388), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9776 = get(q2_11071, NM(780), SITE(6389)); !truthy(t9776) ? t9776 : Value(!truthy(suit2_11085)); }))) {
{
(void)({ const Value t9777 = base10_11088; set(c2_11065->v, NM(25), t9777, SITE(6390)); t9777; });
(void)({ const Value t9778 = c2_11065->v; invoke(t9778, NM(159), SITE(6391), nullptr, uint32_t(0)); });
for (Walk t9779(listed({listed({Value((-0.04)), Value(0.2), Value(0.13)}), listed({Value(0.05), Value(0.22), Value(0.1)}), listed({Value((-0.1)), Value(0.12), Value(0.1)})})); t9779.next();) { const Value t9780 = listOf(t9779.now()); Value X_11414 = element(t9780, 0.0); Value Y_11415 = element(t9780, 1.0); Value r_11416 = element(t9780, 2.0);
{
(void)({ const Value t9781 = c2_11065->v; ({ const Value t9782[] = {add(X_11414, r_11416), Y_11415}; invoke(t9781, NM(166), SITE(6392), t9782, uint32_t(2)); }); });
(void)({ const Value t9783 = c2_11065->v; ({ const Value t9784[] = {X_11414, Y_11415, r_11416, Value(0.0), Value(G.TAU16_865)}; invoke(t9783, NM(175), SITE(6393), t9784, uint32_t(5)); }); });
}
}
(void)({ const Value t9785 = c2_11065->v; invoke(t9785, NM(161), SITE(6394), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// natural 28997
Value f742(Value o_11969, Value dry6_11970) { Globals& G = *now_; 
Value r_11971 = ({ const Value t11765[] = {element(o_11969, 0.0)}; call(G.lin_964, undefined, t11765, uint32_t(1)); }); Value g_11972 = ({ const Value t11766[] = {element(o_11969, 1.0)}; call(G.lin_964, undefined, t11766, uint32_t(1)); }); Value b_11973 = ({ const Value t11767[] = {element(o_11969, 2.0)}; call(G.lin_964, undefined, t11767, uint32_t(1)); }); double l_11974 = Jcbrt(({ double t11769 = ({ double t11768 = (0.4122214708 * num(r_11971)); (t11768 + (0.5363325363 * num(g_11972))); }); (t11769 + (0.0514459929 * num(b_11973))); })); double m3_11975 = Jcbrt(({ double t11771 = ({ double t11770 = (0.2119034982 * num(r_11971)); (t11770 + (0.6806995451 * num(g_11972))); }); (t11771 + (0.1073969566 * num(b_11973))); })); double s2_11976 = Jcbrt(({ double t11773 = ({ double t11772 = (0.0883024619 * num(r_11971)); (t11772 + (0.2817188376 * num(g_11972))); }); (t11773 + (0.6299787005 * num(b_11973))); }));
double L3_11977 = (((0.2104542553 * l_11974) + (0.793617785 * m3_11975)) - (0.0040720468 * s2_11976)); double A3_11978 = (((1.9779984951 * l_11974) - (2.428592205 * m3_11975)) + (0.4505937099 * s2_11976)); double B12_11979 = (((0.0259040371 * l_11974) + (0.7827717662 * m3_11975)) - (0.808675766 * s2_11976)); double C5_11980 = Jhypot(A3_11978, B12_11979);
if (((L3_11977 < 0.05) || (C5_11980 < 0.004))) {
return o_11969;
}
double h4_11981 = (std::atan2(B12_11979, A3_11978) / G.DEG_968);
if ((h4_11981 < 0.0)) {
(void)(h4_11981 = (h4_11981 + 360.0));
}
double green4_11982 = ({ Value t11776 = ({ const Value t11774[] = {Value(h4_11981), Value(102.0), Value(112.0)}; call(G.step_966, undefined, t11774, uint32_t(3)); }); (num(t11776) * (1.0 - num(({ const Value t11775[] = {Value(h4_11981), Value(152.0), Value(170.0)}; call(G.step_966, undefined, t11775, uint32_t(3)); })))); }); double wan_11983 = (truthy(dry6_11970) ? ({ Value t11779 = ({ const Value t11777[] = {Value(h4_11981), Value(66.0), Value(78.0)}; call(G.step_966, undefined, t11777, uint32_t(3)); }); (num(t11779) * (1.0 - num(({ const Value t11778[] = {Value(h4_11981), Value(102.0), Value(112.0)}; call(G.step_966, undefined, t11778, uint32_t(3)); })))); }) : 0.0);
if (((green4_11982 + wan_11983) < 0.002)) {
return o_11969;
}
double q2_11984 = (C5_11980 / L3_11977); double q22_11985 = ({ double t11782 = (q2_11984 + ((num(({ const Value t11780[] = {Value(q2_11984), Value(0.095), Value(0.42)}; call(G.knee_967, undefined, t11780, uint32_t(3)); })) - q2_11984) * green4_11982)); (t11782 + ((num(({ const Value t11781[] = {Value(q2_11984), Value(0.075), Value(0.45)}; call(G.knee_967, undefined, t11781, uint32_t(3)); })) - q2_11984) * wan_11983)); }); double h22_11986 = ((h4_11981 > 124.0) ? ({ double t11784 = h4_11981; (t11784 + (({ double t11783 = (124.0 + ((h4_11981 - 124.0) * 0.35)); (t11783 - h4_11981); }) * green4_11982)); }) : h4_11981); double a2_11987 = ((q22_11985 * L3_11977) * std::cos((h22_11986 * G.DEG_968))); double e_11988 = ((q22_11985 * L3_11977) * std::sin((h22_11986 * G.DEG_968)));
double l1_11989 = Jpow(((L3_11977 + (0.3963377774 * a2_11987)) + (0.2158037573 * e_11988)), 3.0); double m1_11990 = Jpow(((L3_11977 - (0.1055613458 * a2_11987)) - (0.0638541728 * e_11988)), 3.0); double s1_11991 = Jpow(((L3_11977 - (0.0894841775 * a2_11987)) - (1.291485548 * e_11988)), 3.0);
return listed({({ const Value t11785[] = {Value((((4.0767416621 * l1_11989) - (3.3077115913 * m1_11990)) + (0.2309699292 * s1_11991)))}; call(G.out2_965, undefined, t11785, uint32_t(1)); }), ({ const Value t11786[] = {Value(((((-1.2684380046) * l1_11989) + (2.6097574011 * m1_11990)) - (0.3413193965 * s1_11991)))}; call(G.out2_965, undefined, t11786, uint32_t(1)); }), ({ const Value t11787[] = {Value(((((-0.0041960863) * l1_11989) - (0.7034186147 * m1_11990)) + (1.707614701 * s1_11991)))}; call(G.out2_965, undefined, t11787, uint32_t(1)); })});
}
// function 30995
Value w875(const Call& c) { (void)c;   const Value name_12693 = c.fn->held_()[0]; const Value X_12697 = c.fn->held_()[1]; const Value h4_12696 = c.fn->held_()[2]; const Value q2_12692 = c.fn->held_()[3]; const Value i_12620 = c.fn->held_()[4];  Value K2_12700 = c[0]; Value B12_12701 = c[1]; 
return f878(K2_12700, B12_12701, name_12693, X_12697, h4_12696, add(q2_12692, ({ const Value t13407 = get(i_12620, NM(106), SITE(8600)); truthy(t13407) ? t13407 : Value(0.0); })));
}
// function 31627
static Sleeper g927(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_12928 = c.fn->held_()[0]; const Value S37_12922 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14381 = a2_12928; ({ const Value t14382[] = {TX(955), ({ const Value t14383 = S37_12922; ({ const Value t14384[] = {Value(8.0), Value(14.0)}; invoke(t14383, NM(115), SITE(9136), t14384, uint32_t(2)); }); })}; invoke(t14381, NM(920), SITE(9137), t14382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14385 = a2_12928; ({ const Value t14386[] = {Value(1.0)}; invoke(t14385, NM(922), SITE(9138), t14386, uint32_t(1)); }); })});
co_return undefined;
}
Value w927(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g927(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31976
Value w992(const Call& c) { (void)c;     Value q2_13052 = c[0]; 
return Value(({ const bool t15118 = true; set(q2_13052, NM(926), Value(t15118), SITE(9635)); t15118; }));
}
// function 32110
Value w1013(const Call& c) { (void)c;     Value q2_13095 = c[0]; 
return Value(({ const bool t15409 = true; set(q2_13095, NM(926), Value(t15409), SITE(9848)); t15409; }));
}
// function 32531
static Sleeper g1090(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13251 = c[0]; 
Value a2_13252 = ({ const Value t16393 = S37_13251; ({ const Value t16394[] = {TX(672)}; invoke(t16393, NM(918), SITE(10500), t16394, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16395 = a2_13252; ({ const Value t16396[] = {Value((num(get(S37_13251, NM(7), SITE(10501))) - 0.5)), get(S37_13251, NM(108), SITE(10502)), made(SHAPE(181), {Value(0.8)})}; invoke(t16395, NM(916), SITE(10503), t16396, uint32_t(3)); }); })});
(void)({ const Value t16397 = S37_13251; ({ const Value t16398[] = {TX(1060), get(S37_13251, NM(7), SITE(10504)), get(S37_13251, NM(108), SITE(10505)), Value(200.0), made(SHAPE(189), {({ const Value t16399 = S37_13251; ({ const Value t16400[] = {TX(838), TX(1061), TX(837)}; invoke(t16399, NM(917), SITE(10506), t16400, uint32_t(3)); }); })})}; invoke(t16397, NM(931), SITE(10507), t16398, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t16401 = a2_13252; ({ const Value t16402[] = {TX(682), Value(3.0)}; invoke(t16401, NM(920), SITE(10508), t16402, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16403 = a2_13252; ({ const Value t16404[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t16403, NM(920), SITE(10509), t16404, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16405 = a2_13252; ({ const Value t16406[] = {Value(0.0), made(SHAPE(181), {Value(0.8)})}; invoke(t16405, NM(922), SITE(10510), t16406, uint32_t(2)); }); })});
co_return undefined;
}
Value w1090(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1090(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32621
static Sleeper g1100(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13273 = c.fn->held_()[0]; const Value v_13275 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16529 = c2_13273; ({ const Value t16530[] = {Value((num(get(v_13275, NM(7), SITE(10594))) - 1.2)), get(v_13275, NM(84), SITE(10595)), made(SHAPE(181), {Value(1.1)})}; invoke(t16529, NM(916), SITE(10596), t16530, uint32_t(3)); }); })});
co_return undefined;
}
Value w1100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33542
Value w1203(const Call& c) { (void)c;   const Value S37_13507 = c.fn->held_()[0];  Value a2_13513 = c[0]; 
return ({ const Value t18554 = Value(function(w1204, "", 0, {S37_13507, a2_13513}, 0)); call(t18554, undefined, nullptr, uint32_t(0)); });
}
// function 34512
static Sleeper g1316(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13797 = c.fn->held_()[0]; const Value g_13801 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20514 = S37_13797; ({ const Value t20515[] = {Value(0.8)}; invoke(t20514, NM(854), SITE(13268), t20515, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20516 = g_13801; ({ const Value t20517[] = {Value((-1.0)), made(SHAPE(181), {Value(0.95)})}; invoke(t20516, NM(922), SITE(13269), t20517, uint32_t(2)); }); })});
co_return undefined;
}
Value w1316(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1316(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34884
Value w1360(const Call& c) { (void)c;     Value a2_13948 = c[0]; 
return ({ const Value t21388 = a2_13948; ({ const Value t21389[] = {TX(731), Value(2.4)}; invoke(t21388, NM(920), SITE(13801), t21389, uint32_t(2)); }); });
}
// function 34893
Value w1364(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13951 = c.fn->held_()[0];  Value a2_13953 = c[0]; Value i_13954 = c[1]; 
return ({ const Value t21419 = a2_13953; ({ const Value t21420[] = {Value(({ double t21421 = (num(get(S37_13951, NM(7), SITE(13820))) - 1.5); (t21421 + (num(i_13954) * 1.5)); })), get(S37_13951, NM(108), SITE(13821)), G.slow2_1119}; invoke(t21419, NM(916), SITE(13822), t21420, uint32_t(3)); }); });
}
// chat 35082
static Sleeper g1378(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14003 = c[0]; Value a2_14004 = c[1]; Value b_14005 = c[2]; Value secs_14006 = c[3]; 
(void)({ const Value t21700 = a2_14004; ({ const Value t21701[] = {b_14005}; invoke(t21700, NM(91), SITE(14015), t21701, uint32_t(1)); }); });
(void)({ const Value t21702 = b_14005; ({ const Value t21703[] = {a2_14004}; invoke(t21702, NM(91), SITE(14016), t21703, uint32_t(1)); }); });
Value t_14007 = secs_14006; Value who4_14008 = Value(0.0);
while (less(t_14007, Value(0.0), 1)) {
{
Value s2_14009 = ({ const Value t21704 = S37_14003; ({ const Value t21705[] = {Value(2.0), Value(5.0)}; invoke(t21704, NM(115), SITE(14017), t21705, uint32_t(2)); }); });
(void)(t_14007 = Value((num(t_14007) - num(s2_14009))));
const Value t21706 = listOf((truthy(who4_14008) ? listed({a2_14004, b_14005}) : listed({b_14005, a2_14004}))); Value p_14010 = element(t21706, 0.0); Value q2_14011 = element(t21706, 1.0);
(void)(who4_14008 = Value(!truthy(who4_14008)));
(void)({ const Value t21707 = TX(58); set(p_14010, NM(113), t21707, SITE(14018)); t21707; });
(void)({ const Value t21710 = ({ const Value t21708 = S37_14003; ({ const Value t21709[] = {TX(60), TX(941), TX(762), TX(61)}; invoke(t21708, NM(917), SITE(14019), t21709, uint32_t(4)); }); }); set(q2_14011, NM(113), t21710, SITE(14020)); t21710; });
(void)({ const double t21712 = ({ const double t21711 = 0.0; set(q2_14011, NM(122), Value(t21711), SITE(14021)); t21711; }); set(p_14010, NM(122), Value(t21712), SITE(14022)); t21712; });
if (truthy(({ const Value t21713 = S37_14003; ({ const Value t21714[] = {Value(0.18)}; invoke(t21713, NM(221), SITE(14023), t21714, uint32_t(1)); }); }))) {
{
(void)({ const Value t21715 = TX(731); set(q2_14011, NM(113), t21715, SITE(14024)); t21715; });
(void)({ const Value t21716 = S37_14003; ({ const Value t21717[] = {(truthy(get(q2_14011, NM(136), SITE(14025))) ? TX(1034) : TX(732)), Value((-20.0)), q2_14011}; invoke(t21716, NM(900), SITE(14026), t21717, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t21718 = S37_14003; ({ const Value t21719[] = {s2_14009}; invoke(t21718, NM(854), SITE(14027), t21719, uint32_t(1)); }); })});
}
}
(void)({ const Value t21721 = ({ const Value t21720 = TX(61); set(b_14005, NM(113), t21720, SITE(14028)); t21720; }); set(a2_14004, NM(113), t21721, SITE(14029)); t21721; });
co_return undefined;
}
Value w1378(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1378(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36471
Value w1413(const Call& c) { (void)c;     Value a2_14143 = c[0]; 
return ({ const Value t22544 = a2_14143; ({ const Value t22545[] = {TX(682), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22544, NM(920), SITE(14551), t22545, uint32_t(3)); }); });
}
// hit2 36883
Value f1477(Value X_14339, Value Z6_14340, Value L3_14327, Value a2_14328, Value sit2_14331, Value w_14332, Value d_14333) { Globals& G = *now_; 
Value h4_14341 = ({ const Value t23308[] = {L3_14327, a2_14328, X_14339, Z6_14340, made(SHAPE(278), {Value(true)})}; call(G.touch_6086, undefined, t23308, uint32_t(5)); });
return (truthy(h4_14341) ? (truthy(({ const Value t23309 = sit2_14331; !truthy(t23309) ? t23309 : Value((equal(get(h4_14341, NM(64), SITE(15083)), TX(1332)) || equal(get(h4_14341, NM(64), SITE(15084)), TX(663)))); })) ? null : h4_14341) : (truthy(({ const Value t23310[] = {L3_14327, X_14339, Z6_14340, Value((num(w_14332) * 0.8)), Value((num(d_14333) * 0.5))}; call(G.deepIn_1156, undefined, t23310, uint32_t(5)); })) ? made(SHAPE(49), {TX(1338)}) : null));
}
// function 40089
Value w1522(const Call& c) { (void)c;     Value a2_14656 = c[0]; Value b_14657 = c[1]; 
return Value(({ Value t24269 = element(element(get(a2_14656, NM(171), SITE(16013)), 0.0), 0.0); (num(t24269) - num(element(element(get(b_14657, NM(171), SITE(16014)), 0.0), 0.0))); }));
}
// make6 40927
Value f1537(Value at14_14819, Value d_14810, Value p_14811, Value foot8_14812, double s2_14813, Value gloss_14815, Value key7_14816) { Globals& G = *now_; 
Value q2_14820 = null;
{ try {
(void)(q2_14820 = f1540(d_14810, p_14811, foot8_14812, s2_14813, gloss_14815));
}
 catch (Thrown& t24434) { (void)t24434; 
(void)(q2_14820 = null);
} }
if (truthy(q2_14820)) {
{
(void)({ Value t24437 = q2_14820; ({ const Value t24436 = (truthy(at14_14819) ? ({ const Value t24435 = global(NM(1026), SITE(16109)); invoke(t24435, NM(937), SITE(16110), nullptr, uint32_t(0)); }) : Value(0.0)); set(t24437, NM(53), t24436, SITE(16111)); t24436; }); });
(void)({ Value t24439 = q2_14820; ({ const double t24438 = (truthy(at14_14819) ? 0.0 : 1.0); set(t24439, NM(101), Value(t24438), SITE(16112)); t24438; }); });
}
}
(void)({ const Value t24440 = G.kept3_1239; ({ const Value t24441[] = {key7_14816, q2_14820}; invoke(t24440, NM(179), SITE(16113), t24441, uint32_t(2)); }); });
(void)call(G.room_1242, undefined, nullptr, uint32_t(0));
return q2_14820;
}
Value w1537(const Call& c) { (void)c; const Value d_14810 = c.fn->held_()[0]; const Value p_14811 = c.fn->held_()[1]; const Value foot8_14812 = c.fn->held_()[2]; const double s2_14813 = num(c.fn->held_()[3]); const Value gloss_14815 = c.fn->held_()[4]; const Value key7_14816 = c.fn->held_()[5]; return Value(f1537(c[0], d_14810, p_14811, foot8_14812, s2_14813, gloss_14815, key7_14816)); }
// pipesOf 41686
Value f1555(Value i_15045, Value d_15046) { Globals& G = *now_; 
Value out10_15047 = Value(object()); Value tips_15048 = Value(array()); Value tubes2_15049 = Value(array()); Value P14_15050 = element(G.PIPES_1278, i_15045);
for (Walk t24935(({ const Value t24941 = ({ Value t24937; t24937 = ({ const Value t24939 = ({ const Value t24938 = P14_15050; if (t24938.none()) goto L24936; get(t24938, NM(1040), SITE(16337)); }); if (t24939.none()) goto L24936; ({ const Value t24940[] = {TX(197)}; invoke(t24939, NM(20), SITE(16338), t24940, uint32_t(1)); }); }); L24936: t24937; }); truthy(t24941) ? t24941 : Value(array()); })); t24935.next();) { Value ref_15051 = t24935.now();
{
const Value t24944 = listOf(({ const Value t24942 = ref_15051; ({ const Value t24943[] = {TX(115)}; invoke(t24942, NM(20), SITE(16339), t24943, uint32_t(1)); }); })); Value k_15052 = element(t24944, 0.0); Value r_15053 = element(t24944, 1.0); const Value t24949 = listOf(({ const Value t24947 = ({ const Value t24945 = r_15053; ({ const Value t24946[] = {TX(1372)}; invoke(t24945, NM(20), SITE(16340), t24946, uint32_t(1)); }); }); ({ const Value t24948[] = {global(NM(1041), SITE(16341))}; invoke(t24947, NM(16), SITE(16342), t24948, uint32_t(1)); }); })); Value a2_15054 = element(t24949, 0.0); Value t24950 = element(t24949, 1.0); if (t24950.undef()) t24950 = a2_15054; Value b_15055 = t24950;
(void)({ const Value t24951 = construct(global(NM(454), SITE(16343)), nullptr, uint32_t(0)); put(out10_15047, k_15052, t24951); t24951; });
{ Value n3_15056 = a2_15054;
for (; less(n3_15056, b_15055, 2); (n3_15056 = Value((num(n3_15056) + 1.0)))) {
(void)({ const Value t24953 = element(out10_15047, k_15052); ({ const Value t24954[] = {n3_15056}; invoke(t24953, NM(232), SITE(16344), t24954, uint32_t(1)); }); });
} }
}
}
for (Walk t24955(({ const Value t24959 = ({ Value t24957; t24957 = ({ const Value t24958 = P14_15050; if (t24958.none()) goto L24956; get(t24958, NM(1042), SITE(16345)); }); L24956: t24957; }); truthy(t24959) ? t24959 : Value(array()); })); t24955.next();) { Value t_15057 = t24955.now();
{
Value m3_15058 = ({ const Value t24960 = t_15057; ({ const Value t24961[] = {regex(TX(1373), "")}; invoke(t24960, NM(1043), SITE(16346), t24961, uint32_t(1)); }); });
(void)({ const Value t24962 = tubes2_15049; ({ const Value t24963[] = {made(SHAPE(293), {Value(num(element(m3_15058, 1.0))), element(m3_15058, 2.0), ({ const Value t24964[] = {element(m3_15058, 3.0)}; call(G.nums_1280, undefined, t24964, uint32_t(1)); })})}; invoke(t24962, NM(2), SITE(16347), t24963, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_15046, NM(271), SITE(16348))) && !truthy(get(d_15046, NM(1044), SITE(16349)))) && !truthy(get(d_15046, NM(566), SITE(16350))))) {
(void)({ const Value t24966 = ({ const Value t24965[] = {get(d_15046, NM(1045), SITE(16351))}; call(G.split2_1279, undefined, t24965, uint32_t(1)); }); ({ const Value t24967[] = {Value(function(w1556, "", 2, {out10_15047, d_15046, tubes2_15049, tips_15048}, 2))}; invoke(t24966, NM(21), SITE(16352), t24967, uint32_t(1)); }); });
}
return made(SHAPE(294), {out10_15047, tips_15048, tubes2_15049});
}
// function 44682
Value w1632(const Call& c) { (void)c;     Value w_15555 = c[0]; 
return f1603(get(w_15555, NM(22), SITE(16955)));
}
// function 46988
Value w1708(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_16170 = c.fn->held_()[0]; const Value cx_16175 = c.fn->held_()[1]; const double ar_16186 = num(c.fn->held_()[2]); const double al_16185 = num(c.fn->held_()[3]); const Value ice_16183 = c.fn->held_()[4]; const Value s1_16181 = c.fn->held_()[5]; const Value s2_16182 = c.fn->held_()[6]; const Value k_16177 = c.fn->held_()[7]; const Value gone2_16184 = c.fn->held_()[8]; const Value ph_16173 = c.fn->held_()[9]; const Value wa_16176 = c.fn->held_()[10]; const Value top0_16187 = c.fn->held_()[11]; const double dome3_16188 = num(c.fn->held_()[12]); const Value thin2_16190 = c.fn->held_()[13]; const Value droop_16189 = c.fn->held_()[14]; const Value foot8_16178 = c.fn->held_()[15]; const double rain2_16191 = num(c.fn->held_()[16]); const double rx_16192 = num(c.fn->held_()[17]); const double rw_16193 = num(c.fn->held_()[18]);  Value X_16194 = c[0]; Value Y_16195 = c[1]; Value o_16196 = c[2]; 
(void)({ const Value t27786[] = {X_16194, Y_16195, o_16196}; call(body3_16170, undefined, t27786, uint32_t(3)); });
Value a2_16197 = G.A_1378; Value h4_16198 = G.H2_1379; Value q2_16199 = G.O_1380; Value v__16200 = G.F__1381;
double d_16201 = (num(X_16194) - num(cx_16175)); double D9_16202 = std::sqrt(((d_16201 * d_16201) + 0.0025)); double lee_16203 = (0.5 - (0.5 * std::tanh((d_16201 / 0.07)))); Value reach7_16204 = ({ const Value t27787[] = {Value(ar_16186), Value(al_16185), Value(lee_16203)}; call(G.mix3_221, undefined, t27787, uint32_t(3)); }); double side7_16205 = (D9_16202 / num(reach7_16204)); double soft9_16206 = (num(({ const Value t27788[] = {Y_16195, Value(0.46), Value(0.8)}; call(G.ease_223, undefined, t27788, uint32_t(3)); })) * num(ice_16183));
if (((soft9_16206 > 0.0) && less(a2_16197, Value(0.0), 1))) {
{
Value v_16207 = ({ const Value t27789[] = {({ Value t27791 = add(Value((num(X_16194) * 1.5)), s1_16181); add(t27791, Value((0.1 * num(({ const Value t27790[] = {Value((num(X_16194) * 3.0)), Value((num(Y_16195) * 2.0))}; call(G.fb_1376, undefined, t27790, uint32_t(2)); }))))); }), add(Value((num(Y_16195) * 0.42)), s2_16182)}; call(G.fb_1376, undefined, t27789, uint32_t(2)); });
(void)(h4_16198 = ({ const Value t27792[] = {h4_16198, Value(({ double t27793 = ((0.5 * num(h4_16198)) + 0.1); (t27793 + (0.05 * num(v_16207))); })), Value((0.8 * soft9_16206))}; call(G.mix3_221, undefined, t27792, uint32_t(3)); }));
(void)(q2_16199 = ({ const Value t27794[] = {q2_16199, Value((0.1 + (0.22 * num(({ const Value t27795[] = {Value((0.4 - num(v_16207)))}; call(G.clamp4_220, undefined, t27795, uint32_t(1)); }))))), Value((0.55 * soft9_16206))}; call(G.mix3_221, undefined, t27794, uint32_t(3)); }));
(void)(a2_16197 = Value(({ Value t27797 = a2_16197; (num(t27797) * (1.0 - ((0.25 * soft9_16206) * num(({ const Value t27796[] = {Value((0.16 - num(v_16207))), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t27796, uint32_t(3)); }))))); })));
(void)(v__16200 = Value((num(v__16200) * (1.0 - (0.72 * soft9_16206)))));
(void)(a2_16197 = Value(({ Value t27799 = a2_16197; (num(t27799) * (1.0 - (num(ice_16183) * num(({ const Value t27798[] = {Y_16195, Value((num(k_16177) - 0.13)), add(k_16177, Value(0.01))}; call(G.ease_223, undefined, t27798, uint32_t(3)); }))))); })));
}
}
if (less(gone2_16184, Value(0.0), 1)) {
(void)(a2_16197 = Value(({ Value t27803 = a2_16197; (num(t27803) * (1.0 - (num(gone2_16184) * num(({ const Value t27800[] = {Value(({ double t27802 = (1.12 - num(Y_16195)); (t27802 + (0.5 * num(({ const Value t27801[] = {add(Value((num(X_16194) * 0.8)), s1_16181), add(Value((num(Y_16195) * 0.8)), s2_16182)}; call(G.fb_1376, undefined, t27801, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_223, undefined, t27800, uint32_t(3)); }))))); })));
}
if (((less(ice_16183, Value(0.0), 1) && less(Y_16195, Value(0.5), 1)) && (side7_16205 < 1.4))) {
{
Value m3_16208 = ({ const Value t27804[] = {add(Value((num(X_16194) * 0.22)), s1_16181), Value(({ double t27805 = (num(Y_16195) * 0.5); (t27805 + (num(ph_16173) * 0.01)); }))}; call(G.fb_1376, undefined, t27804, uint32_t(2)); }); Value m22_16209 = ({ const Value t27806[] = {add(Value((num(X_16194) * 0.8)), s2_16182), add(Value((num(Y_16195) * 1.1)), s1_16181)}; call(G.fb_1376, undefined, t27806, uint32_t(2)); }); double up6_16210 = std::exp((-Jpow((d_16201 / (num(wa_16176) * 0.6)), 2.0))); double top2_16211 = ({ double t27811 = ({ double t27809 = ({ double t27808 = (num(top0_16187) - ((num(({ const Value t27807[] = {Value(0.05), Value(0.022), Value(lee_16203)}; call(G.mix3_221, undefined, t27807, uint32_t(3)); })) * side7_16205) * side7_16205)); (t27808 - (0.016 * num(m3_16208))); }); (t27809 + (0.012 * num(m22_16209))); }); (t27811 + ((dome3_16188 * up6_16210) * (0.7 + (0.9 * num(({ const Value t27810[] = {add(Value((num(X_16194) * 1.2)), s1_16181), Value((num(Y_16195) * 1.2))}; call(G.wo_1377, undefined, t27810, uint32_t(2)); })))))); }); double bell5_16212 = std::exp(({ double t27813 = (-Jmax(0.0, (D9_16202 - (num(wa_16176) * 0.62)))); (t27813 / num(({ const Value t27812[] = {Value(0.05), Value(0.1), Value(lee_16203)}; call(G.mix3_221, undefined, t27812, uint32_t(3)); }))); })); double thick_16213 = ({ Value t27814 = add(add(thin2_16190, Value((0.055 * (1.0 - Jmin(1.0, side7_16205))))), Value((0.16 * bell5_16212))); (num(t27814) * (1.0 - (0.35 * num(gone2_16184)))); }); double low9_16214 = ({ double t27816 = ({ double t27815 = ((top2_16211 - thick_16213) - ((num(droop_16189) * side7_16205) * lee_16203)); (t27815 + (0.034 * num(m22_16209))); }); (t27816 + (0.02 * num(m3_16208))); }); Value t_16215 = ({ const Value t27817[] = {Value(((num(Y_16195) - low9_16214) / Jmax(0.01, thick_16213)))}; call(G.clamp4_220, undefined, t27817, uint32_t(1)); });
Value fan3_16216 = ({ const Value t27818[] = {add(Value((d_16201 * 0.2)), s1_16181), add(Value((({ double t27819 = (num(t_16215) * 0.22); (t27819 + (0.1 * num(m3_16208))); }) * (1.0 + (0.4 * side7_16205)))), s2_16182)}; call(G.fb_1376, undefined, t27818, uint32_t(2)); }); Value fine_16217 = ({ const Value t27820[] = {add(Value((d_16201 * 0.42)), s2_16182), add(Value(({ double t27821 = (num(t_16215) * 0.62); (t27821 + (0.08 * num(m22_16209))); })), s1_16181)}; call(G.fb_1376, undefined, t27820, uint32_t(2)); }); double rag_16218 = ({ double t27823 = ({ double t27822 = (side7_16205 + (0.34 * num(m3_16208))); (t27822 + (0.3 * num(fan3_16216))); }); (t27823 + (0.12 * num(m22_16209))); }); double e_16219 = (({ double t27833 = ({ double t27828 = ({ Value t27826 = ({ const Value t27824[] = {Y_16195, Value(((low9_16214 - 0.03) - (0.045 * side7_16205))), Value((low9_16214 + 0.06))}; call(G.ease_223, undefined, t27824, uint32_t(3)); }); (num(t27826) * (1.0 - num(({ const Value t27825[] = {Y_16195, Value((top2_16211 - 0.022)), Value((top2_16211 + 0.014))}; call(G.ease_223, undefined, t27825, uint32_t(3)); })))); }); (t27828 * (1.0 - num(({ const Value t27827[] = {Value(rag_16218), Value(0.42), Value(1.12)}; call(G.ease_223, undefined, t27827, uint32_t(3)); })))); }); (t27833 * num(({ const Value t27829[] = {Value((1.02 + ({ double t27832 = ({ double t27830 = (0.7 * num(fan3_16216)); (t27830 + (0.55 * num(fine_16217))); }); (t27832 * num(({ const Value t27831[] = {Value(side7_16205), Value(0.05), Value(0.8)}; call(G.ease_223, undefined, t27831, uint32_t(3)); }))); })))}; call(G.clamp4_220, undefined, t27829, uint32_t(1)); }))); }) * num(ice_16183));
if ((e_16219 > 0.004)) {
{
double e__16220 = ({ Value t27835 = ({ const Value t27834[] = {Value(e_16219), Value(0.0), Value(0.9)}; call(G.ease_223, undefined, t27834, uint32_t(3)); }); (num(t27835) * (1.0 - ((0.55 * up6_16210) * num(a2_16197)))); }); double w_16221 = (e__16220 / ((e__16220 + (num(a2_16197) * (1.0 - e__16220))) + 0.001)); Value a0_16222 = a2_16197;
(void)(v__16200 = ({ const Value t27836[] = {v__16200, Value(0.3), ({ const Value t27837[] = {Value(e_16219), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t27837, uint32_t(3)); })}; call(G.mix3_221, undefined, t27836, uint32_t(3)); }));
(void)(h4_16198 = ({ const Value t27838[] = {h4_16198, Value(({ double t27840 = ({ double t27839 = (0.26 + (0.07 * num(t_16215))); (t27839 + (0.018 * num(fan3_16216))); }); (t27840 + (0.005 * num(fine_16217))); })), Value(w_16221)}; call(G.mix3_221, undefined, t27838, uint32_t(3)); }));
(void)(q2_16199 = ({ const Value t27841[] = {q2_16199, Value(({ double t27847 = ({ double t27845 = (({ double t27843 = (0.5 * (1.0 - (0.9 * num(a0_16222)))); (t27843 * (1.0 - num(({ const Value t27842[] = {t_16215, Value(0.02), Value(0.75)}; call(G.ease_223, undefined, t27842, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_16205)))); (t27845 + (0.26 * num(({ const Value t27844[] = {Value((0.35 - num(fan3_16216)))}; call(G.clamp4_220, undefined, t27844, uint32_t(1)); })))); }); (t27847 + (0.2 * num(({ const Value t27846[] = {Value((0.3 - num(fine_16217)))}; call(G.clamp4_220, undefined, t27846, uint32_t(1)); })))); })), Value(w_16221)}; call(G.mix3_221, undefined, t27841, uint32_t(3)); }));
(void)(a2_16197 = Value((1.0 - ({ double t27850 = (1.0 - num(a2_16197)); (t27850 * (1.0 - ({ Value t27849 = ({ const Value t27848[] = {Value(e_16219)}; call(G.clamp4_220, undefined, t27848, uint32_t(1)); }); (num(t27849) * ((0.96 - (0.34 * Jmin(1.0, side7_16205))) - (0.28 * num(gone2_16184)))); }))); }))));
}
}
}
}
if ((less(Y_16195, add(foot8_16178, Value(0.05)), 0) && (rain2_16191 > 0.0))) {
{
double u_16223 = (({ double t27851 = (num(X_16194) - rx_16192); (t27851 + ((num(Y_16195) - num(foot8_16178)) * 0.5)); }) / rw_16193); Value st4_16224 = ({ const Value t27852[] = {add(Value(({ double t27853 = (num(X_16194) * 1.1); (t27853 + (num(Y_16195) * 0.55)); })), s1_16181), Value((num(Y_16195) * 0.05))}; call(G.fb_1376, undefined, t27852, uint32_t(2)); }); double v_16225 = ({ double t27858 = ({ double t27856 = (((std::exp((((-u_16223) * u_16223) * 1.3)) * num(({ const Value t27854[] = {Value((0.7 + (0.7 * num(st4_16224))))}; call(G.clamp4_220, undefined, t27854, uint32_t(1)); }))) * rain2_16191) * 0.78); (t27856 * num(({ const Value t27855[] = {Y_16195, Value((-0.05)), Value(0.05)}; call(G.ease_223, undefined, t27855, uint32_t(3)); }))); }); (t27858 * (1.0 - num(({ const Value t27857[] = {Y_16195, Value((num(foot8_16178) - 0.02)), add(foot8_16178, Value(0.05))}; call(G.ease_223, undefined, t27857, uint32_t(3)); })))); });
if ((v_16225 > 0.003)) {
{
(void)(v__16200 = Value(({ Value t27860 = v__16200; (num(t27860) * (1.0 - ({ double t27859 = (v_16225 * (1.0 - num(a2_16197))); (t27859 / (1.0 - ((1.0 - num(a2_16197)) * (1.0 - v_16225)))); }))); })));
(void)(h4_16198 = ({ const Value t27861[] = {h4_16198, Value(0.2), Value((v_16225 * (1.0 - num(a2_16197))))}; call(G.mix3_221, undefined, t27861, uint32_t(3)); }));
(void)(q2_16199 = ({ const Value t27862[] = {q2_16199, Value(0.62), Value((v_16225 * (1.0 - num(a2_16197))))}; call(G.mix3_221, undefined, t27862, uint32_t(3)); }));
(void)(a2_16197 = Value((1.0 - ((1.0 - num(a2_16197)) * (1.0 - v_16225)))));
}
}
}
}
(void)(G.A_1378 = Value(({ Value t27865 = a2_16197; (num(t27865) * num(({ const Value t27863[] = {Value(0.62), Value(1.0), ({ const Value t27864[] = {Y_16195, Value(0.06), Value(0.34)}; call(G.ease_223, undefined, t27864, uint32_t(3)); })}; call(G.mix3_221, undefined, t27863, uint32_t(3)); }))); })));
(void)(G.H2_1379 = h4_16198);
(void)(G.O_1380 = ({ const Value t27866[] = {q2_16199}; call(G.clamp4_220, undefined, t27866, uint32_t(1)); }));
(void)(G.F__1381 = v__16200);
return undefined;
}
// function 51940
Value w1773(const Call& c) { (void)c;     Value p2_17054 = c[0]; 
(void)({ const Value t29409 = p2_17054; ({ const Value t29410[] = {Value(0.0), Value(0.0), Value(0.06), TX(1657)}; invoke(t29409, NM(112), SITE(19193), t29410, uint32_t(4)); }); });
(void)({ const Value t29411 = p2_17054; ({ const Value t29412[] = {listed({listed({Value((-0.036)), Value(0.0)}), listed({Value(0.036), Value(0.0)}), listed({Value(0.05), Value(0.1)}), listed({Value((-0.02)), Value(0.105)})}), TX(1661)}; invoke(t29411, NM(221), SITE(19194), t29412, uint32_t(2)); }); });
{ double e_17055 = 0.0;
for (; (e_17055 < 4.0); (e_17055 = (e_17055 + 1.0))) {
(void)({ const Value t29414 = p2_17054; ({ const Value t29415[] = {listed({listed({Value(((-0.01) + (e_17055 * 0.014))), Value(0.02)}), listed({Value((e_17055 * 0.014)), Value(0.1)})}), TX(1678), Value(0.004)}; invoke(t29414, NM(183), SITE(19195), t29415, uint32_t(3)); }); });
} }
return undefined;
}
// run9 58043
Value f2155(double h0_20184, double h1_20185, Value col_20186, double al_20187, Box* c2_18566, double q2_20148, double ia_20146, double ib_20147, Box* PX_18602, double TZ2_20133, Box* PY_18603, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Value world_18568, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
(void)({ const Value t37168 = c2_18566->v; invoke(t37168, NM(159), SITE(23769), nullptr, uint32_t(0)); });
{ double i_20188 = 0.0;
for (; (i_20188 <= q2_20148); (i_20188 = (i_20188 + 1.0))) {
{
double X_20189 = (ia_20146 + (((ib_20147 - ia_20146) * i_20188) / q2_20148));
(void)({ const Value t37170 = c2_18566->v; ({ const Value t37171[] = {f2216(Value(X_20189), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(f2154(Value(X_20189), world_18568), Value(h1_20185)), Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t37170, NM(165), SITE(23770), t37171, uint32_t(2)); }); });
}
} }
{ double i_20190 = q2_20148;
for (; (i_20190 >= 0.0); (i_20190 = (i_20190 - 1.0))) {
{
double X_20191 = (ia_20146 + (((ib_20147 - ia_20146) * i_20190) / q2_20148));
(void)({ const Value t37173 = c2_18566->v; ({ const Value t37174[] = {f2216(Value(X_20191), Value(TZ2_20133), carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(f2154(Value(X_20191), world_18568), Value(h0_20184)), Value(TZ2_20133), yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t37173, NM(165), SITE(23771), t37174, uint32_t(2)); }); });
}
} }
(void)({ const Value t37175 = c2_18566->v; invoke(t37175, NM(164), SITE(23772), nullptr, uint32_t(0)); });
(void)({ Value t37178 = c2_18566->v; ({ const Value t37177 = ({ const Value t37176[] = {col_20186, Value(al_20187)}; call(G.css2_1625, undefined, t37176, uint32_t(2)); }); set(t37178, NM(25), t37177, SITE(23773)); t37177; }); });
(void)({ const Value t37179 = c2_18566->v; invoke(t37179, NM(161), SITE(23774), nullptr, uint32_t(0)); });
return undefined;
}
// function 55508
Value w2262(const Call& c) { (void)c;   Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20871 = c[0]; 
return Value(((equal(get(i_20871, NM(56), SITE(24702)), TX(56)) && less(get(i_20871, NM(77), SITE(24703)), X12_18701->v, 0)) && less(get(i_20871, NM(75), SITE(24704)), X02_18700->v, 1)));
}
// tracks 57760
Value w2313(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__18707 = c.fn->held_()[0]; const double M7_18702 = num(c.fn->held_()[1]);   
Value q2_21111 = element(Q__18707, double(i32(M7_18702) >> (u32(1.0) & 31))); Value out11_21112 = Value(array());
{ double k2_21113 = 0.0;
for (; ({ double t38925 = k2_21113; less(Value(t38925), ({ const Value t38924[] = {q2_21111}; call(G.tracksOf_257, undefined, t38924, uint32_t(1)); }), 0); }); (k2_21113 = (k2_21113 + 1.0))) {
{
Value l_21114 = Value(array());
{ double i_21115 = 0.0;
for (; (i_21115 <= M7_18702); (i_21115 = (i_21115 + 1.0))) {
(void)({ const Value t38927 = l_21114; ({ const Value t38928[] = {({ const Value t38929[] = {element(Q__18707, i_21115), Value(k2_21113)}; call(G.trackZ_256, undefined, t38929, uint32_t(2)); })}; invoke(t38927, NM(2), SITE(24809), t38928, uint32_t(1)); }); });
} }
(void)({ const Value t38930 = out11_21112; ({ const Value t38931[] = {l_21114}; invoke(t38930, NM(2), SITE(24810), t38931, uint32_t(1)); }); });
}
} }
return out11_21112;
}
// Y 59078
double f2337(Value m3_21278, double base10_21244, Box* lo_21239, double span7_21243, Value h4_21226, Value air_21241) { 
return ((base10_21244 - 2.0) - ({ double t39314 = ((num(m3_21278) - num(lo_21239->v)) / span7_21243); (t39314 * (num(h4_21226) - (truthy(air_21241) ? 29.0 : 45.0))); }));
}
// h4 60285
Value f2367(double n3_21403, Value i_21354, Box* j_21391) { Globals& G = *now_; 
return ({ const Value t39576[] = {get(i_21354, NM(106), SITE(25328)), j_21391->v, Value(n3_21403)}; call(G.hash_224, undefined, t39576, uint32_t(3)); });
}
// granite 64102
Value f2472(Value K_22120, Value n3_22121, Value z_22122, Value i0_22123, Value N8_22124, Value x02_22125, Value dx_22126) { Globals& G = *now_; 
const Value t41013 = K_22120; needObject(t41013); Value c2_22127 = get(t41013, NM(128), SITE(26239)); Value css12_22128 = get(t41013, NM(233), SITE(26240)); Value mixc16_22129 = get(t41013, NM(234), SITE(26241)); Value L3_22130 = get(t41013, NM(171), SITE(26242)); Value sd_22131 = get(get(K_22120, NM(119), SITE(26243)), NM(106), SITE(26244)); double G16_22132 = (num(z_22122) * 0.34); double m3_22133 = ({ Value t41014 = get(K_22120, NM(181), SITE(26245)); (num(t41014) / num(add(z_22122, get(K_22120, NM(285), SITE(26246))))); }); Value on13_22134 = ({ const Value t41015[] = {K_22120, TX(1902)}; call(G.share_1953, undefined, t41015, uint32_t(2)); }); double a2_22135 = (std::floor(((num(i0_22123) * num(dx_22126)) / G16_22132)) - 1.0); double b_22136 = (std::ceil(((num(add(i0_22123, N8_22124)) * num(dx_22126)) / G16_22132)) + 1.0); Value base10_22137 = ({ const Value t41016 = K_22120; ({ const Value t41017[] = {z_22122, ({ const Value t41018 = K_22120; ({ const Value t41019[] = {({ const Value t41020 = L3_22130; ({ const Value t41021[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t41020, NM(267), SITE(26247), t41021, uint32_t(1)); }); }), Value(0.5)}; invoke(t41018, NM(281), SITE(26248), t41019, uint32_t(2)); }); })}; invoke(t41016, NM(284), SITE(26249), t41017, uint32_t(2)); }); }); Value dark5_22138 = ({ const Value t41022[] = {base10_22137, get(L3_22130, NM(78), SITE(26250)), Value(0.45)}; call(mixc16_22129, undefined, t41022, uint32_t(3)); }); Value sun_22139 = ({ const Value t41023[] = {K_22120}; call(G.sunSide_1915, undefined, t41023, uint32_t(1)); });
{ Box* g_22140 = box(Value(a2_22135));
for (bool t41024 = false;; t41024 = true) { if (t41024) { g_22140 = box(g_22140->v); (g_22140->v = Value((num(g_22140->v) + 1.0)));
 } if (!less(g_22140->v, Value(b_22136), 2)) break;
{

if (less(f2473(0.0, sd_22131, g_22140, n3_22121), Value(0.5), 1)) {
continue;
}
double X_22142 = (num(({ Value t41025 = add(g_22140->v, Value(0.2)); add(t41025, Value((0.6 * num(f2473(1.0, sd_22131, g_22140, n3_22121))))); })) * G16_22132);
if (less(({ const Value t41026[] = {Value(X_22142)}; call(on13_22134, undefined, t41026, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_22143 = add(({ const Value t41027 = K_22120; ({ const Value t41028[] = {({ const Value t41029 = get(K_22120, NM(78), SITE(26251)); ({ const Value t41030[] = {Value(X_22142), z_22122}; invoke(t41029, NM(53), SITE(26252), t41030, uint32_t(2)); }); }), z_22122}; invoke(t41027, NM(297), SITE(26253), t41028, uint32_t(2)); }); }), Value(2.0)); Value x_22144 = ({ const Value t41031 = K_22120; ({ const Value t41032[] = {Value(X_22142), z_22122}; invoke(t41031, NM(296), SITE(26254), t41032, uint32_t(2)); }); }); double w_22145 = ((num(z_22122) * (0.07 + (0.1 * num(f2473(2.0, sd_22131, g_22140, n3_22121))))) * m3_22133); double h4_22146 = (w_22145 * (0.24 + (0.3 * num(f2473(3.0, sd_22131, g_22140, n3_22121))))); double k_22147 = 9.0;
if (((({ Value t41033 = add(x_22144, Value(w_22145)); less(t41033, get(get(K_22120, NM(82), SITE(26255)), NM(7), SITE(26256)), 0); }) || ({ double t41034 = (num(x_22144) - w_22145); less(Value(t41034), get(K_22120, NM(300), SITE(26257)), 1); })) || (w_22145 < 5.0))) {
continue;
}
Value l_22148 = Value(array());
{ double e_22150 = 0.0;
for (; (e_22150 < k_22147); (e_22150 = (e_22150 + 1.0))) {
{
double u_22151 = ((((e_22150 + 0.5) / k_22147) * 2.0) - 1.0); double up6_22152 = (std::sqrt((1.0 - (u_22151 * u_22151))) * (0.5 + (0.5 * num(({ const Value t41036[] = {sd_22131, g_22140->v, Value(e_22150), n3_22121}; call(G.hash_224, undefined, t41036, uint32_t(4)); })))));
{ double q2_22153 = 0.0;
for (; (q2_22153 < 2.0); (q2_22153 = (q2_22153 + 1.0))) {
(void)({ const Value t41038 = l_22148; ({ const Value t41039[] = {listed({add(x_22144, Value(((u_22151 * w_22145) * 0.9))), Value((num(y02_22143) - ((h4_22146 * up6_22152) * (truthy(q2_22153) ? 0.42 : 0.86)))), Value((w_22145 * (0.13 + (0.1 * num(({ const Value t41040[] = {sd_22131, g_22140->v, Value(({ double t41041 = e_22150; (t41041 + (20.0 * q2_22153)); }))}; call(G.hash_224, undefined, t41040, uint32_t(3)); })))))), Value((h4_22146 * (0.2 + (0.16 * num(({ const Value t41042[] = {sd_22131, g_22140->v, Value(({ double t41043 = (e_22150 + 50.0); (t41043 + q2_22153); }))}; call(G.hash_224, undefined, t41042, uint32_t(3)); }))))))})}; invoke(t41038, NM(2), SITE(26258), t41039, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t41044 = l_22148; ({ const Value t41045[] = {Value(function(w2474, "", 2, {}, 2))}; invoke(t41044, NM(67), SITE(26259), t41045, uint32_t(1)); }); });
for (Walk t41046(l_22148); t41046.next();) { const Value t41047 = listOf(t41046.now()); Value cx_22156 = element(t41047, 0.0); Value cy_22157 = element(t41047, 1.0); Value rx_22158 = element(t41047, 2.0); Value ry_22159 = element(t41047, 3.0);
{
(void)({ const Value t41048 = c2_22127; invoke(t41048, NM(159), SITE(26260), nullptr, uint32_t(0)); });
(void)({ const Value t41049 = c2_22127; ({ const Value t41050[] = {cx_22156, cy_22157, rx_22158, ry_22159, Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t41049, NM(160), SITE(26261), t41050, uint32_t(7)); }); });
(void)({ const Value t41051 = c2_22127; ({ const Value t41052[] = {Value((num(cx_22156) - num(rx_22158))), cy_22157, Value((2.0 * num(rx_22158))), Value(Jmax(0.0, (num(y02_22143) - num(cy_22157))))}; invoke(t41051, NM(214), SITE(26262), t41052, uint32_t(4)); }); });
(void)({ const Value t41054 = ({ const Value t41053[] = {base10_22137}; call(css12_22128, undefined, t41053, uint32_t(1)); }); set(c2_22127, NM(25), t41054, SITE(26263)); t41054; });
(void)({ const Value t41055 = c2_22127; invoke(t41055, NM(161), SITE(26264), nullptr, uint32_t(0)); });
(void)({ const Value t41056 = c2_22127; invoke(t41056, NM(159), SITE(26265), nullptr, uint32_t(0)); });
(void)({ const Value t41057 = c2_22127; ({ const Value t41058[] = {Value((num(cx_22156) - ((num(sun_22139) * num(rx_22158)) * 0.3))), add(cy_22157, Value((num(ry_22159) * 0.28))), Value((num(rx_22158) * 0.7)), Value((num(ry_22159) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t41057, NM(160), SITE(26266), t41058, uint32_t(7)); }); });
(void)({ const Value t41060 = ({ const Value t41059[] = {dark5_22138, Value(0.42)}; call(css12_22128, undefined, t41059, uint32_t(2)); }); set(c2_22127, NM(25), t41060, SITE(26267)); t41060; });
(void)({ const Value t41061 = c2_22127; invoke(t41061, NM(161), SITE(26268), nullptr, uint32_t(0)); });
if (less(rx_22158, Value(6.0), 1)) {
{
(void)({ const Value t41062 = c2_22127; invoke(t41062, NM(159), SITE(26269), nullptr, uint32_t(0)); });
(void)({ const Value t41063 = c2_22127; ({ const Value t41064[] = {cx_22156, cy_22157, rx_22158, ry_22159, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t41063, NM(160), SITE(26270), t41064, uint32_t(7)); }); });
(void)({ const Value t41067 = ({ const Value t41065[] = {({ const Value t41066[] = {base10_22137, G.BLACK2_393, Value(0.5)}; call(mixc16_22129, undefined, t41066, uint32_t(3)); }), Value(0.45)}; call(css12_22128, undefined, t41065, uint32_t(2)); }); set(c2_22127, NM(158), t41067, SITE(26271)); t41067; });
(void)({ const double t41068 = 0.8; set(c2_22127, NM(162), Value(t41068), SITE(26272)); t41068; });
(void)({ const Value t41069 = c2_22127; invoke(t41069, NM(163), SITE(26273), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 64145
Value w2477(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_22169 = c.fn->held_()[0]; const Value x02_22165 = c.fn->held_()[1]; const Value SP_22167 = c.fn->held_()[2]; const Value Y_22168 = c.fn->held_()[3]; const Value d_22176 = c.fn->held_()[4]; const Value sd_22172 = c.fn->held_()[5]; const Value i0_22163 = c.fn->held_()[6]; const double m3_22173 = num(c.fn->held_()[7]); const Value z_22162 = c.fn->held_()[8];  Value a2_22181 = c[0]; Value b_22182 = c[1]; 
{ Value e_22183 = a2_22181;
for (; less(e_22183, b_22182, 2); (e_22183 = Value((num(e_22183) + 1.0)))) {
(void)({ const Value t41096 = c2_22169; const Value t41097 = element(t41096, (equal(e_22183, a2_22181) ? TX(103) : TX(102))); ({ const Value t41098[] = {add(x02_22165, Value((num(e_22183) * num(SP_22167)))), Value(({ double t41102 = ({ Value t41101 = element(Y_22168, e_22183); (num(t41101) - (({ double t41100 = Jmin(1.0, (num(element(d_22176, e_22183)) * 5.0)); (t41100 * (3.0 + (7.0 * num(({ const Value t41099[] = {sd_22172, Value(1816.0), add(i0_22163, e_22183)}; call(G.hash_224, undefined, t41099, uint32_t(3)); }))))); }) * m3_22173)); }); (t41102 + (((Jmin(1.0, num(element(d_22176, e_22183))) * num(z_22162)) * 0.02) * m3_22173)); }))}; call(t41097, t41096, t41098, uint32_t(2)); }); });
} }
{ Value e_22184 = b_22182;
for (; less(e_22184, a2_22181, 3); (e_22184 = Value((num(e_22184) - 1.0)))) {
(void)({ const Value t41104 = c2_22169; ({ const Value t41105[] = {add(x02_22165, Value((num(e_22184) * num(SP_22167)))), ({ Value t41106 = element(Y_22168, e_22184); add(t41106, Value((((Jmin(1.0, (num(element(d_22176, e_22184)) * 2.2)) * num(z_22162)) * 0.085) * m3_22173))); })}; invoke(t41104, NM(165), SITE(26293), t41105, uint32_t(2)); }); });
} }
(void)({ const Value t41107 = c2_22169; invoke(t41107, NM(164), SITE(26294), nullptr, uint32_t(0)); });
return undefined;
}
// function 64180
Value w2483(const Call& c) { (void)c;   Box* e_22233 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_22241 = c[0]; 
return Value((num(v_22241) * (1.0 - (0.05 * num(e_22233->v)))));
}
// f3 65356
Value f2545(double X_22593, Value sd_22538, Value n3_22523, Value w_22586) { Globals& G = *now_; 
return ({ Value t42036 = ({ const Value t42033[] = {sd_22538, ({ Value t42034 = add(Value(1730.0), n3_22523); add(t42034, Value(double(i32(num(w_22586)) | i32(0.0)))); }), Value((X_22593 / num(w_22586)))}; call(G.noise_225, undefined, t42033, uint32_t(3)); }); add(t42036, Value((0.4 * num(({ const Value t42035[] = {sd_22538, add(Value(1737.0), n3_22523), Value((X_22593 / (num(w_22586) * 0.37)))}; call(G.noise_225, undefined, t42035, uint32_t(3)); }))))); });
}
// fire2 70036
Value f2605(Value K_22966, Value P14_22967, double x_22968, double k_22969) { Globals& G = *now_; if (missing(k_22969)) k_22969 = 1.0; 
const Value t42875 = K_22966; needObject(t42875); Value c2_22970 = get(t42875, NM(128), SITE(27345)); Value L3_22971 = get(t42875, NM(171), SITE(27346)); Value time_22972 = get(t42875, NM(123), SITE(27347)); double t_22973 = ((num(time_22972) * 7.0) + (x_22968 * 3.0));
{
double a2_22974 = ((0.14 + (0.3 * num(get(L3_22971, NM(203), SITE(27348))))) * (0.85 + (0.15 * std::sin(t_22973))));
(void)({ const Value t42876 = c2_22970; invoke(t42876, NM(31), SITE(27349), nullptr, uint32_t(0)); });
(void)({ const Value t42877 = c2_22970; ({ const Value t42878[] = {({ const Value t42879 = P14_22967; ({ const Value t42880[] = {Value(x_22968)}; invoke(t42879, NM(83), SITE(27350), t42880, uint32_t(1)); }); }), ({ const Value t42881 = P14_22967; ({ const Value t42882[] = {Value(0.05)}; invoke(t42881, NM(241), SITE(27351), t42882, uint32_t(1)); }); })}; invoke(t42877, NM(180), SITE(27352), t42878, uint32_t(2)); }); });
(void)({ const Value t42883 = c2_22970; ({ const Value t42884[] = {Value(1.0), Value(0.13)}; invoke(t42883, NM(155), SITE(27353), t42884, uint32_t(2)); }); });
(void)({ const Value t42885[] = {K_22966, Value(0.0), Value(0.0), Value(((5.5 * k_22969) * num(get(P14_22967, NM(235), SITE(27354))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_22974)}; call(G.glow_1890, undefined, t42885, uint32_t(6)); });
(void)({ const Value t42886 = c2_22970; invoke(t42886, NM(38), SITE(27355), nullptr, uint32_t(0)); });
(void)({ const Value t42887[] = {K_22966, ({ const Value t42888 = P14_22967; ({ const Value t42889[] = {Value(x_22968)}; invoke(t42888, NM(83), SITE(27356), t42889, uint32_t(1)); }); }), ({ const Value t42890 = P14_22967; ({ const Value t42891[] = {Value((0.9 * k_22969))}; invoke(t42890, NM(241), SITE(27357), t42891, uint32_t(1)); }); }), Value(((1.5 * k_22969) * num(get(P14_22967, NM(235), SITE(27358))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_22974 * 0.8))}; call(G.glow_1890, undefined, t42887, uint32_t(6)); });
}
(void)({ const Value t42892 = P14_22967; ({ const Value t42893[] = {listed({listed({listed({Value((x_22968 - (0.5 * k_22969))), Value(0.02)}), listed({Value((x_22968 + (0.4 * k_22969))), Value(0.2)})}), listed({listed({Value((x_22968 + (0.5 * k_22969))), Value(0.02)}), listed({Value((x_22968 - (0.35 * k_22969))), Value(0.2)})})}), ({ const Value t42894 = K_22966; ({ const Value t42895[] = {({ const Value t42896 = K_22966; ({ const Value t42897[] = {({ const Value t42898 = get(K_22966, NM(171), SITE(27359)); ({ const Value t42899[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t42898, NM(267), SITE(27360), t42899, uint32_t(1)); }); }), get(get(K_22966, NM(171), SITE(27361)), NM(78), SITE(27362)), Value(0.2)}; invoke(t42896, NM(234), SITE(27363), t42897, uint32_t(3)); }); })}; invoke(t42894, NM(233), SITE(27364), t42895, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_22967, NM(235), SITE(27365))))))}; invoke(t42892, NM(246), SITE(27366), t42893, uint32_t(3)); }); });
for (Walk t42900(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t42900.next();) { const Value t42901 = listOf(t42900.now()); Value a2_22975 = element(t42901, 0.0); Value h4_22976 = element(t42901, 1.0); Value w_22977 = element(t42901, 2.0); Value col_22978 = element(t42901, 3.0);
{
double H6_22979 = ({ double t42902 = (num(h4_22976) * k_22969); (t42902 * (0.8 + (0.25 * std::sin((t_22973 + (num(a2_22975) * 30.0)))))); }); double W8_22980 = (num(w_22977) * k_22969);
(void)({ const Value t42903 = P14_22967; ({ const Value t42904[] = {listed({listed({Value((num(add(Value(x_22968), a2_22975)) - W8_22980)), Value(0.1)}), listed({Value((num(add(Value(x_22968), a2_22975)) - (W8_22980 * 0.7))), Value((H6_22979 * 0.5))}), listed({({ Value t42905 = add(Value(x_22968), a2_22975); add(t42905, Value((0.05 * std::sin(((t_22973 * 1.3) + (num(a2_22975) * 9.0)))))); }), Value((H6_22979 + 0.1))}), listed({add(add(Value(x_22968), a2_22975), Value((W8_22980 * 0.8))), Value((H6_22979 * 0.45))}), listed({add(add(Value(x_22968), a2_22975), Value(W8_22980)), Value(0.1)})}), ({ const Value t42906 = K_22966; ({ const Value t42907[] = {col_22978, Value(0.9)}; invoke(t42906, NM(233), SITE(27367), t42907, uint32_t(2)); }); }), Value(false)}; invoke(t42903, NM(245), SITE(27368), t42904, uint32_t(3)); }); });
}
}
if (less(get(L3_22971, NM(203), SITE(27369)), Value(0.01), 1)) {
{ double j_22981 = 0.0;
for (; (j_22981 < 5.0); (j_22981 = (j_22981 + 1.0))) {
{
Value u_22982 = f58(time_22972, 0.5, j_22981, Value(5.0), undefined);
(void)({ const Value t42912 = ({ const Value t42909 = K_22966; ({ const Value t42910[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t42911 = ((1.0 - num(u_22982)) * 0.8); (t42911 * num(get(L3_22971, NM(203), SITE(27370)))); }))}; invoke(t42909, NM(233), SITE(27371), t42910, uint32_t(2)); }); }); set(c2_22970, NM(25), t42912, SITE(27372)); t42912; });
(void)({ const Value t42913 = c2_22970; ({ const Value t42914[] = {({ const Value t42915 = P14_22967; ({ const Value t42916[] = {Value((x_22968 + (0.3 * std::sin(({ double t42917 = (j_22981 * 5.0); (t42917 + (num(u_22982) * 4.0)); })))))}; invoke(t42915, NM(83), SITE(27373), t42916, uint32_t(1)); }); }), ({ const Value t42918 = P14_22967; ({ const Value t42919[] = {Value((0.5 + ((num(u_22982) * 2.4) * k_22969)))}; invoke(t42918, NM(241), SITE(27374), t42919, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t42913, NM(44), SITE(27375), t42914, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// camping 70820
Value f2618(Value K_23109, Value X_23110, Value z_23111, Value i_23112, Value T4_23113) { Globals& G = *now_; 
Value P14_23114 = ({ const Value t43169[] = {K_23109, X_23110, z_23111}; call(G.spot_2152, undefined, t43169, uint32_t(3)); }); Value Q2_23115 = Value(function(w2619, "Q2", 1, {K_23109, X_23110, z_23111}, 2)); Value wood4_23116 = ({ const Value t43170 = T4_23113; ({ const Value t43171[] = {listed({Value(120.0), Value(98.0), Value(80.0)})}; invoke(t43170, NM(161), SITE(27536), t43171, uint32_t(1)); }); }); bool big3_23117 = less(({ const Value t43172[] = {i_23112, Value(5.0)}; call(G.hash_224, undefined, t43172, uint32_t(2)); }), Value(0.4), 0);
(void)({ Value t43173 = add(X_23110, Value(9.0)); Value t43174 = add(z_23111, Value(1.5)); f2606(K_23109, TX(1972), t43173, t43174, Value(7.0), i_23112, Value(function(w2620, "", 1, {T4_23113}, 2)), undefined, undefined); });
(void)({ const Value t43175 = K_23109; ({ const Value t43176[] = {made(SHAPE(434), {(big3_23117 ? TX(1973) : TX(1974)), X_23110, Value(1.0), Value(0.0), Value(5.2), (big3_23117 ? TX(362) : TX(1975)), Value(0.0), Value(1.0), Value(true)}), z_23111, Value(function(w2621, "", 1, {z_23111, K_23109}, 2))}; invoke(t43175, NM(1473), SITE(27537), t43176, uint32_t(3)); }); });
(void)({ const Value t43177 = P14_23114; ({ const Value t43178[] = {listed({listed({Value((-4.6)), Value(1.9)}), listed({Value((-1.4)), Value(2.25)}), listed({Value((-1.2)), Value(2.12)}), listed({Value((-4.5)), Value(1.76)})}), ({ const Value t43179 = T4_23113; ({ const Value t43180[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t43179, NM(161), SITE(27538), t43180, uint32_t(1)); }); })}; invoke(t43177, NM(245), SITE(27539), t43178, uint32_t(2)); }); });
(void)({ const Value t43181 = P14_23114; ({ const Value t43182[] = {listed({listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-4.5)), Value(1.84)})})}), wood4_23116, Value(1.3)}; invoke(t43181, NM(246), SITE(27540), t43182, uint32_t(3)); }); });
for (Walk t43183(listed({Value((-3.9)), Value((-2.9))})); t43183.next();) { Value a2_23122 = t43183.now();
(void)({ const Value t43184 = P14_23114; ({ const Value t43185[] = {listed({listed({listed({Value((num(a2_23122) - 0.25)), Value(0.0)}), listed({add(a2_23122, Value(0.2)), Value(0.46)}), listed({Value((num(a2_23122) - 0.3)), Value(0.5)}), listed({Value((num(a2_23122) - 0.42)), Value(1.0)})}), listed({listed({add(a2_23122, Value(0.22)), Value(0.0)}), listed({Value((num(a2_23122) - 0.22)), Value(0.46)})})}), get(T4_23113, NM(239), SITE(27541)), Value(1.1)}; invoke(t43184, NM(246), SITE(27542), t43185, uint32_t(3)); }); });
}
Value nite_23118 = ({ const Value t43186[] = {K_23109, i_23112}; call(G.lamp4_2142, undefined, t43186, uint32_t(2)); });
(void)({ const Value t43187[] = {K_23109, nite_23118, Value(function(w2622, "", 0, {K_23109, P14_23114, X_23110, z_23111, i_23112}, 2))}; call(G.show_2143, undefined, t43187, uint32_t(3)); });
(void)({ const Value t43188[] = {K_23109, Value((1.0 - num(nite_23118))), Value(function(w2623, "", 0, {K_23109, X_23110, z_23111, i_23112}, 2))}; call(G.show_2143, undefined, t43188, uint32_t(3)); });
(void)({ Q2_23115; undefined; });
return undefined;
}
// sack2 72215
Value f2675(Value S37_23557, double x_23558, Value col_23559, double w_23560, double h4_23561) { if (missing(w_23560)) w_23560 = 0.62; if (missing(h4_23561)) h4_23561 = 0.62; 
const Value t44068 = S37_23557; needObject(t44068); Value P14_23562 = get(t44068, NM(630), SITE(28109)); Value mat5_23563 = get(t44068, NM(240), SITE(28110));
(void)({ const Value t44069 = P14_23562; ({ const Value t44070[] = {listed({listed({Value((x_23558 - (w_23560 * 0.42))), Value(0.0)}), listed({Value((x_23558 - (w_23560 / 2.0))), Value((h4_23561 * 0.5))}), listed({Value((x_23558 - (w_23560 * 0.46))), Value(h4_23561)}), listed({Value((x_23558 + (w_23560 * 0.46))), Value(h4_23561)}), listed({Value((x_23558 + (w_23560 / 2.0))), Value((h4_23561 * 0.5))}), listed({Value((x_23558 + (w_23560 * 0.42))), Value(0.0)})}), ({ const Value t44071[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_23563, undefined, t44071, uint32_t(1)); })}; invoke(t44069, NM(245), SITE(28111), t44070, uint32_t(2)); }); });
(void)({ const Value t44072 = P14_23562; ({ const Value t44073[] = {listed({listed({Value((x_23558 - (w_23560 * 0.5))), Value((h4_23561 - 0.03))}), listed({Value((x_23558 - (w_23560 * 0.46))), Value((h4_23561 + 0.09))}), listed({Value((x_23558 + (w_23560 * 0.46))), Value((h4_23561 + 0.09))}), listed({Value((x_23558 + (w_23560 * 0.5))), Value((h4_23561 - 0.03))})}), ({ const Value t44074[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_23563, undefined, t44074, uint32_t(1)); })}; invoke(t44072, NM(245), SITE(28112), t44073, uint32_t(2)); }); });
(void)f2672(S37_23557, x_23558, (h4_23561 + 0.07), (w_23560 * 0.84), 0.2, col_23559, 3.0, MISSING);
return undefined;
}
// function 72247
Value w2681(const Call& c) { (void)c;   const Value n3_23611 = c.fn->held_()[0];  Value q2_23621 = c[0]; 
return ({ const double t44166 = Jmod(num(n3_23611), num(q2_23621)); truthy(t44166) ? Value(t44166) : Value(equal(q2_23621, Value(1.0))); });
}
// function 72692
Value w2690(const Call& c) { (void)c;   const Value w_23631 = c.fn->held_()[0];  Value __23666 = c[0]; Value e_23667 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_23631, Value(0.8))) * num(e_23667)) / 17.0))), Value(2.72)}), listed({Value(((num(w_23631) * num(e_23667)) / 17.0)), Value(3.28)})});
}
// path4 73389
Value f2732(Value c2_23934, Value top2_23947, Value y12_23950) { 
(void)({ const Value t44905 = c2_23934; invoke(t44905, NM(159), SITE(28626), nullptr, uint32_t(0)); });
(void)({ const Value t44906 = c2_23934; ({ const Value t44907[] = {element(element(top2_23947, 0.0), 0.0), y12_23950}; invoke(t44906, NM(166), SITE(28627), t44907, uint32_t(2)); }); });
for (Walk t44908(top2_23947); t44908.next();) { const Value t44909 = listOf(t44908.now()); Value x_23963 = element(t44909, 0.0); Value y_23964 = element(t44909, 1.0);
(void)({ const Value t44910 = c2_23934; ({ const Value t44911[] = {x_23963, y_23964}; invoke(t44910, NM(165), SITE(28628), t44911, uint32_t(2)); }); });
}
(void)({ const Value t44912 = c2_23934; ({ const Value t44913[] = {element(({ const Value t44914 = top2_23947; ({ const Value t44915[] = {Value((-1.0))}; invoke(t44914, NM(53), SITE(28629), t44915, uint32_t(1)); }); }), 0.0), y12_23950}; invoke(t44912, NM(165), SITE(28630), t44913, uint32_t(2)); }); });
(void)({ const Value t44916 = c2_23934; invoke(t44916, NM(164), SITE(28631), nullptr, uint32_t(0)); });
return undefined;
}
// mist2 73513
Value f2745(Value K_24050, Value n3_24051, Value z_24052, Value i0_24053, Value N8_24054, Value x02_24055, Value dx_24056, Value SP_24057, Value Y_24058, bool high4_24059) { Globals& G = *now_; 
const Value t45089 = K_24050; needObject(t45089); Value c2_24060 = get(t45089, NM(128), SITE(28733)); Value L3_24061 = get(t45089, NM(171), SITE(28734)); Value css12_24062 = get(t45089, NM(233), SITE(28735)); Value mixc16_24063 = get(t45089, NM(234), SITE(28736)); Value here3_24064 = get(t45089, NM(120), SITE(28737)); double t_24065 = Jmod((Jmod(num(get(get(K_24050, NM(121), SITE(28738)), NM(122), SITE(28739))), 24.0) + 24.0), 24.0); double dawn_24066 = ({ Value t45092 = ({ const Value t45090[] = {Value(t_24065), Value(3.5), Value(5.6)}; call(G.ease_223, undefined, t45090, uint32_t(3)); }); (num(t45092) * (1.0 - num(({ const Value t45091[] = {Value(t_24065), Value(7.4), Value(10.0)}; call(G.ease_223, undefined, t45091, uint32_t(3)); })))); }); Value sd_24067 = get(get(K_24050, NM(119), SITE(28740)), NM(106), SITE(28741)); double G16_24068 = (num(z_24052) * (high4_24059 ? 0.75 : 0.55)); double T4_24069 = (num(get(K_24050, NM(123), SITE(28742))) * (high4_24059 ? 3.0 : 0.8)); Value col_24070 = ({ const Value t45093[] = {({ const Value t45094[] = {get(L3_24061, NM(274), SITE(28743)), ({ const Value t45095[] = {get(L3_24061, NM(48), SITE(28744)), G.WHITE12_2228, Value((0.8 * num(get(L3_24061, NM(263), SITE(28745)))))}; call(mixc16_24063, undefined, t45095, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_24061, NM(263), SITE(28746))))))}; call(mixc16_24063, undefined, t45094, uint32_t(3)); }), Value(1.0)}; call(css12_24062, undefined, t45093, uint32_t(2)); });
(void)({ const Value t45096 = col_24070; set(c2_24060, NM(25), t45096, SITE(28747)); t45096; });
(void)({ const Value t45097 = c2_24060; invoke(t45097, NM(31), SITE(28748), nullptr, uint32_t(0)); });
{ Box* i_24071 = box(Value((std::floor((((num(i0_24053) * num(dx_24056)) - T4_24069) / G16_24068)) - 1.0)));
for (bool t45098 = false;; t45098 = true) { if (t45098) { i_24071 = box(i_24071->v); (i_24071->v = Value((num(i_24071->v) + 1.0)));
 } if (!({ Value t45099 = i_24071->v; less(t45099, Value((std::ceil((((num(add(i0_24053, N8_24054)) * num(dx_24056)) - T4_24069) / G16_24068)) + 1.0)), 2); })) break;
{
double X_24073 = ((num(({ Value t45100 = i_24071->v; add(t45100, f2746(1.0, sd_24067, n3_24051, i_24071)); })) * G16_24068) + T4_24069); double a2_24074 = ({ double t45107 = ({ double t45106 = ({ Value t45104 = ({ const Value t45101 = get(K_24050, NM(119), SITE(28749)); ({ const Value t45102[] = {Value(X_24073), Value(function(w2747, "", 1, {}, 2))}; invoke(t45101, NM(302), SITE(28750), t45102, uint32_t(2)); }); }); (num(t45104) * ({ double t45103 = (((high4_24059 ? 0.3 : 0.08) + (0.62 * dawn_24066)) + (0.34 * num(get(here3_24064, NM(488), SITE(28751))))); (t45103 + (0.24 * num(get(here3_24064, NM(186), SITE(28752))))); })); }); (t45106 * ({ double t45105 = (0.4 + (0.6 * num(get(L3_24061, NM(263), SITE(28753))))); (t45105 + (0.2 * num(get(L3_24061, NM(325), SITE(28754))))); })); }); (t45107 - (num(f2746(0.0, sd_24067, n3_24051, i_24071)) * 0.55)); });
if ((a2_24074 < 0.04)) {
continue;
}
Value x_24075 = ({ const Value t45108 = K_24050; ({ const Value t45109[] = {Value(X_24073), z_24052}; invoke(t45108, NM(296), SITE(28755), t45109, uint32_t(2)); }); }); Value j_24076 = ({ const Value t45110[] = {Value(Jround(((num(x_24075) - num(x02_24055)) / num(SP_24057)))), Value(0.0), Value((num(N8_24054) - 1.0))}; call(G.clamp4_220, undefined, t45110, uint32_t(3)); }); double foot8_24077 = ({ Value t45115 = get(K_24050, NM(294), SITE(28756)); Jmin(num(t45115), num(({ const Value t45111 = K_24050; ({ const Value t45112[] = {Value((num(({ const Value t45113 = get(K_24050, NM(119), SITE(28757)); ({ const Value t45114[] = {Value(X_24073)}; invoke(t45113, NM(40), SITE(28758), t45114, uint32_t(1)); }); })) - 1.0)), z_24052}; invoke(t45111, NM(297), SITE(28759), t45112, uint32_t(2)); }); }))); }); Value y_24078 = (high4_24059 ? ({ const Value t45116[] = {element(Y_24058, j_24076), Value(foot8_24077), Value((0.12 + (0.4 * num(f2746(2.0, sd_24067, n3_24051, i_24071)))))}; call(G.mix3_221, undefined, t45116, uint32_t(3)); }) : ({ const Value t45117[] = {Value(foot8_24077), element(Y_24058, j_24076), Value((0.12 + (0.2 * num(f2746(2.0, sd_24067, n3_24051, i_24071)))))}; call(G.mix3_221, undefined, t45117, uint32_t(3)); })); double w_24079 = ((46.0 + (90.0 * num(f2746(3.0, sd_24067, n3_24051, i_24071)))) * (high4_24059 ? 0.8 : 1.0)); double h4_24080 = ((high4_24059 ? 5.0 : 3.0) + (5.0 * num(f2746(4.0, sd_24067, n3_24051, i_24071))));
if (((less(x_24075, Value((num(get(get(K_24050, NM(82), SITE(28760)), NM(7), SITE(28761))) - w_24079)), 0) || less(x_24075, add(get(K_24050, NM(300), SITE(28762)), Value(w_24079)), 1)) || (high4_24059 && ((foot8_24077 - num(element(Y_24058, j_24076))) < 16.0)))) {
continue;
}
double A3_24081 = Jmin(0.5, a2_24074);
for (Walk t45118(listed({Value(1.0), Value(0.72), Value(0.46)})); t45118.next();) { Value q2_24084 = t45118.now();
{
(void)({ const double t45119 = (A3_24081 * 0.42); set(c2_24060, NM(45), Value(t45119), SITE(28763)); t45119; });
(void)({ const Value t45120 = c2_24060; invoke(t45120, NM(159), SITE(28764), nullptr, uint32_t(0)); });
(void)({ const Value t45121 = c2_24060; ({ const Value t45122[] = {Value((num(x_24075) - (w_24079 * num(q2_24084)))), y_24078}; invoke(t45121, NM(166), SITE(28765), t45122, uint32_t(2)); }); });
(void)({ const Value t45123 = c2_24060; ({ const Value t45124[] = {Value((num(x_24075) - ((w_24079 * 0.5) * num(q2_24084)))), Value((num(y_24078) - ({ double t45125 = (h4_24080 * num(q2_24084)); (t45125 * (1.1 + (0.5 * num(f2746(5.0, sd_24067, n3_24051, i_24071))))); }))), add(x_24075, Value(((w_24079 * 0.1) * num(q2_24084)))), Value((num(y_24078) - ({ double t45126 = (h4_24080 * num(q2_24084)); (t45126 * (0.7 + (0.7 * num(f2746(6.0, sd_24067, n3_24051, i_24071))))); }))), add(x_24075, Value((w_24079 * num(q2_24084)))), add(y_24078, Value((h4_24080 * 0.15)))}; invoke(t45123, NM(213), SITE(28766), t45124, uint32_t(6)); }); });
(void)({ const Value t45127 = c2_24060; ({ const Value t45128[] = {add(x_24075, Value(((w_24079 * 0.4) * num(q2_24084)))), add(y_24078, Value(((h4_24080 * 0.7) * num(q2_24084)))), Value((num(x_24075) - ((w_24079 * 0.5) * num(q2_24084)))), add(y_24078, Value(((h4_24080 * 0.6) * num(q2_24084)))), Value((num(x_24075) - (w_24079 * num(q2_24084)))), y_24078}; invoke(t45127, NM(213), SITE(28767), t45128, uint32_t(6)); }); });
(void)({ const Value t45129 = c2_24060; invoke(t45129, NM(161), SITE(28768), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t45130 = c2_24060; invoke(t45130, NM(38), SITE(28769), nullptr, uint32_t(0)); });
return undefined;
}
// r 75039
Value f2767(double n3_24275, double id_24266) { Globals& G = *now_; 
return ({ const Value t45671[] = {Value(id_24266), Value(n3_24275), Value(91.0)}; call(G.hash_224, undefined, t45671, uint32_t(3)); });
}
// top2 75988
double f2824(Value X_24847, Value PY_24825, Value world_24823, double z_24829, double m3_24830) { Globals& G = *now_; 
return ({ Value t46976 = ({ const Value t46973[] = {({ const Value t46974 = world_24823; ({ const Value t46975[] = {X_24847}; invoke(t46974, NM(40), SITE(29759), t46975, uint32_t(1)); }); }), Value(z_24829)}; call(PY_24825, undefined, t46973, uint32_t(2)); }); (num(t46976) - (G.DECK_2331 * m3_24830)); });
}
// callehouse 84208
Value f2972(Value K_26238, Value P14_26239, Value r_26240, Value mat5_26241, Value i_26242, Value W8_26243, Value X_26244) { Globals& G = *now_; 
const Value t49762 = K_26238; needObject(t49762); Value L3_26245 = get(t49762, NM(171), SITE(31278)); Value w_26246 = add(W8_26243, Value(0.03)); double kind3_26247 = double(i32((num(({ const Value t49763[] = {Value(1.0)}; call(r_26240, undefined, t49763, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_26248 = ({ Value t49765 = G.LOUD_2574; element(t49765, double(i32((num(({ const Value t49764[] = {Value(2.0)}; call(r_26240, undefined, t49764, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_26249 = ({ const Value t49766[] = {wall0_26248}; call(mat5_26241, undefined, t49766, uint32_t(1)); }); Value trim_26250 = ({ const Value t49767[] = {G.CREAM3_2539}; call(mat5_26241, undefined, t49767, uint32_t(1)); }); Value q2_26251 = ({ const Value t49768[] = {({ Value t49772 = G.LOUD_2574; element(t49772, Jmod(double(i32(({ double t49771 = ((num(({ const Value t49769[] = {Value(2.0)}; call(r_26240, undefined, t49769, uint32_t(1)); })) * 8.0) + 2.0); (t49771 + (3.0 * num(({ const Value t49770[] = {Value(3.0)}; call(r_26240, undefined, t49770, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_26241, undefined, t49768, uint32_t(1)); }); Value name_26252 = ({ Value t49773 = G.TIENDA_2575; element(t49773, Jmod(double(i32((num(i_26242) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_26253 = less(get(P14_26239, NM(235), SITE(31279)), Value(4.0), 1); bool open11_26254 = (less(get(get(K_26238, NM(121), SITE(31280)), NM(122), SITE(31281)), Value(6.0), 1) && less(get(get(K_26238, NM(121), SITE(31282)), NM(122), SITE(31283)), Value(23.0), 0)); double h4_26255 = ((kind3_26247 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t49774[] = {Value(4.0)}; call(r_26240, undefined, t49774, uint32_t(1)); })))));
(void)({ const Value t49775 = P14_26239; ({ const Value t49776[] = {Value(0.0), Value(0.0), w_26246, Value(h4_26255), wall4_26249}; invoke(t49775, NM(82), SITE(31284), t49776, uint32_t(5)); }); });
if ((kind3_26247 == 0.0)) {
{
(void)({ const Value t49777 = P14_26239; ({ const Value t49778[] = {listed({listed({Value((num(w_26246) * 0.2)), Value(h4_26255)}), listed({Value((num(w_26246) * 0.28)), Value((h4_26255 + 1.4))}), listed({Value((num(w_26246) * 0.72)), Value((h4_26255 + 1.4))}), listed({Value((num(w_26246) * 0.8)), Value(h4_26255)})}), wall4_26249}; invoke(t49777, NM(245), SITE(31285), t49778, uint32_t(2)); }); });
(void)({ const Value t49779 = P14_26239; ({ const Value t49780[] = {Value((-0.1)), Value((h4_26255 - 0.1)), add(w_26246, Value(0.2)), Value(0.3), trim_26250}; invoke(t49779, NM(82), SITE(31286), t49780, uint32_t(5)); }); });
}
} else {
if ((kind3_26247 == 2.0)) {
{
(void)({ const Value t49781 = P14_26239; ({ const Value t49782[] = {listed({listed({Value((-0.3)), Value((h4_26255 - 0.2))}), listed({Value((-0.1)), Value((h4_26255 + 0.9))}), listed({add(w_26246, Value(0.1)), Value((h4_26255 + 0.9))}), listed({add(w_26246, Value(0.3)), Value((h4_26255 - 0.2))})}), ({ const Value t49783[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26241, undefined, t49783, uint32_t(1)); })}; invoke(t49781, NM(245), SITE(31287), t49782, uint32_t(2)); }); });
}
} else {
(void)({ const Value t49784 = P14_26239; ({ const Value t49785[] = {Value((-0.15)), Value(h4_26255), add(w_26246, Value(0.3)), Value(0.45), trim_26250}; invoke(t49784, NM(82), SITE(31288), t49785, uint32_t(5)); }); });
}
}
Value front6_26256 = ({ const Value t49786 = K_26238; ({ const Value t49787[] = {({ const Value t49788 = K_26238; ({ const Value t49789[] = {({ const Value t49790 = L3_26245; ({ const Value t49791[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t49790, NM(267), SITE(31289), t49791, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L3_26245, NM(203), SITE(31290)))) * (open11_26254 ? 1.0 : 0.15)))}; invoke(t49788, NM(234), SITE(31291), t49789, uint32_t(3)); }); })}; invoke(t49786, NM(233), SITE(31292), t49787, uint32_t(1)); }); });
(void)({ const Value t49792 = P14_26239; ({ const Value t49793[] = {Value(0.5), Value(0.1), Value((num(w_26246) - 1.0)), Value(2.5), front6_26256}; invoke(t49792, NM(82), SITE(31293), t49793, uint32_t(5)); }); });
(void)({ const Value t49794 = P14_26239; ({ const Value t49795[] = {Value((num(w_26246) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_26249, Value(false)}; invoke(t49794, NM(82), SITE(31294), t49795, uint32_t(6)); }); });
double a2_26257 = 0.7; double b_26258 = ((num(w_26246) * 0.4) - 0.4);
if (less(({ const Value t49796[] = {Value(5.0)}; call(r_26240, undefined, t49796, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t49797 = P14_26239; ({ const Value t49798[] = {Value(a2_26257), Value(0.1), Value(b_26258), Value(1.05), ({ const Value t49799[] = {({ Value t49800 = G.LOUD_2574; element(t49800, double(i32(num(i_26242)) & i32(7.0))); })}; call(mat5_26241, undefined, t49799, uint32_t(1)); })}; invoke(t49797, NM(82), SITE(31295), t49798, uint32_t(5)); }); });
(void)({ const Value t49801 = P14_26239; ({ const Value t49802[] = {Value((a2_26257 - 0.15)), Value(1.1), Value((b_26258 + 0.3)), Value(0.14), trim_26250}; invoke(t49801, NM(82), SITE(31296), t49802, uint32_t(5)); }); });
if (big3_26253) {
{ double e_26261 = 0.0;
for (; (e_26261 < 4.0); (e_26261 = (e_26261 + 1.0))) {
(void)({ const Value t49804 = P14_26239; ({ const Value t49805[] = {Value(((a2_26257 + 0.3) + ((e_26261 * b_26258) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t49806[] = {(truthy(double(i32(e_26261) & i32(1.0))) ? G.CREAM3_2539 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_26241, undefined, t49806, uint32_t(1)); }), Value(false)}; invoke(t49804, NM(82), SITE(31297), t49805, uint32_t(6)); }); });
} }
}
if (open11_26254) {
{
(void)({ const Value t49807[] = {K_26238, add(add(X_26244, Value(a2_26257)), Value((b_26258 * 0.3))), i_26242, made(SHAPE(187), {Value(1.0), TX(623)})}; call(G.person2_2573, undefined, t49807, uint32_t(4)); });
if (less(({ const Value t49808[] = {Value(6.0)}; call(r_26240, undefined, t49808, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t49809[] = {K_26238, add(add(X_26244, Value(a2_26257)), Value((b_26258 * 0.9))), add(i_26242, Value(1.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.person2_2573, undefined, t49809, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t49810 = P14_26239; ({ const Value t49811[] = {Value((a2_26257 + 0.2)), Value(0.3), Value((b_26258 - 0.4)), Value(1.9), ({ const Value t49812[] = {K_26238, ({ const Value t49813[] = {Value(7.0)}; call(r_26240, undefined, t49813, uint32_t(1)); })}; call(G.glass_2548, undefined, t49812, uint32_t(2)); })}; invoke(t49810, NM(82), SITE(31298), t49811, uint32_t(5)); }); });
}
if (big3_26253) {
{
Value g_26262 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_26263 = (num(w_26246) * 0.48); double ww_26264 = ((num(w_26246) - 0.7) - x02_26263);
if (truthy(({ const Value t49814 = regex(TX(2084), ""); ({ const Value t49815[] = {name_26252}; invoke(t49814, NM(210), SITE(31299), t49815, uint32_t(1)); }); }))) {
{ double e_26265 = 0.0;
for (; (e_26265 < 3.0); (e_26265 = (e_26265 + 1.0))) {
{
double x_26266 = (x02_26263 + ((e_26265 * ww_26264) / 3.0)); double q3_26267 = ((ww_26264 / 3.0) - 0.14);
(void)({ const Value t49817 = P14_26239; ({ const Value t49818[] = {Value(x_26266), Value(0.1), Value(q3_26267), Value(0.55), ({ const Value t49819[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_26241, undefined, t49819, uint32_t(1)); })}; invoke(t49817, NM(82), SITE(31300), t49818, uint32_t(5)); }); });
{ double v_26268 = 0.0;
for (; (v_26268 < 7.0); (v_26268 = (v_26268 + 1.0))) {
(void)({ const Value t49821 = P14_26239; ({ const Value t49822[] = {Value(({ double t49823 = ((x_26266 + 0.12) + ((Jmod(v_26268, 4.0) * (q3_26267 - 0.24)) / 3.0)); (t49823 + ((v_26268 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_26268 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t49824[] = {element(g_26262, Jmod(double(i32(num(add(Value(e_26265), i_26242))) & i32(1023.0)), 5.0))}; call(mat5_26241, undefined, t49824, uint32_t(1)); }), Value(false)}; invoke(t49821, NM(231), SITE(31301), t49822, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_26269 = 0.0;
for (; (y2_26269 < 3.0); (y2_26269 = (y2_26269 + 1.0))) {
{
(void)({ const Value t49826 = P14_26239; ({ const Value t49827[] = {Value(x02_26263), Value((0.5 + (y2_26269 * 0.6))), Value(ww_26264), Value(0.06), ({ const Value t49828[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_26241, undefined, t49828, uint32_t(1)); }), Value(false)}; invoke(t49826, NM(82), SITE(31302), t49827, uint32_t(6)); }); });
{ double e_26270 = 0.0;
for (; (e_26270 < 7.0); (e_26270 = (e_26270 + 1.0))) {
if (less(({ const Value t49830[] = {i_26242, Value(y2_26269), Value(e_26270)}; call(G.hash_224, undefined, t49830, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t49831 = P14_26239; ({ const Value t49832[] = {Value(((x02_26263 + 0.08) + ((e_26270 * ww_26264) / 7.0))), Value((0.56 + (y2_26269 * 0.6))), Value(((ww_26264 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t49833[] = {Value(e_26270), Value(y2_26269), i_26242}; call(G.hash_224, undefined, t49833, uint32_t(3)); }))))), ({ const Value t49834[] = {({ const Value t49836 = element(g_26262, Jmod(double(i32(num(add(Value(({ double t49835 = (e_26270 * 2.0); (t49835 + y2_26269); })), i_26242))) & i32(1023.0)), 5.0)); ({ const Value t49837[] = {Value(function(w2973, "", 1, {}, 2))}; invoke(t49836, NM(16), SITE(31303), t49837, uint32_t(1)); }); })}; call(mat5_26241, undefined, t49834, uint32_t(1)); }), Value(false)}; invoke(t49831, NM(82), SITE(31304), t49832, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t49838 = P14_26239; ({ const Value t49839[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_26246, Value(0.1)), Value(2.35)}), listed({Value((num(w_26246) - 0.2)), Value(2.9)})}), q2_26251}; invoke(t49838, NM(245), SITE(31305), t49839, uint32_t(2)); }); });
if (big3_26253) {
(void)({ const Value t49840 = P14_26239; ({ const Value t49841[] = {({ const Value t49842 = global(NM(154), SITE(31306)); ({ const Value t49843[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2974, "", 2, {w_26246}, 2))}; invoke(t49842, NM(100), SITE(31307), t49843, uint32_t(2)); }); }), trim_26250, Value(1.0)}; invoke(t49840, NM(246), SITE(31308), t49841, uint32_t(3)); }); });
}
double y_26259 = ((kind3_26247 == 1.0) ? 3.0 : (h4_26255 - 1.1)); Value lit6_26260 = ({ const Value t49844[] = {get(L3_26245, NM(203), SITE(31309)), Value(0.02), Value(0.5)}; call(G.ease_223, undefined, t49844, uint32_t(3)); });
if (less(({ const Value t49845[] = {Value(8.0)}; call(r_26240, undefined, t49845, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t49846[] = {K_26238, P14_26239, name_26252, Value((num(w_26246) / 2.0)), Value(y_26259), Value(0.85), ({ const Value t49847 = K_26238; ({ const Value t49848[] = {(less(({ Value t49850 = ({ Value t49849 = element(wall0_26248, 0.0); add(t49849, element(wall0_26248, 1.0)); }); add(t49850, element(wall0_26248, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t49853 = G.NEON3_2233; element(t49853, ({ Value t49852 = listed({TX(2067), TX(2065), TX(1983), TX(45)}); element(t49852, double(i32((num(({ const Value t49851[] = {Value(9.0)}; call(r_26240, undefined, t49851, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t49854[] = {get(L3_26245, NM(203), SITE(31310)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t49854, uint32_t(3)); })}; invoke(t49847, NM(234), SITE(31311), t49848, uint32_t(3)); }); }), Value((open11_26254 ? 1.0 : 0.3))}; call(G.neonText2_2241, undefined, t49846, uint32_t(8)); });
 } else { (void)({ const Value t49855 = P14_26239; ({ const Value t49856[] = {name_26252, Value((num(w_26246) / 2.0)), Value(y_26259), Value(0.8), ({ const Value t49857 = K_26238; ({ const Value t49858[] = {({ const Value t49859 = K_26238; ({ const Value t49860[] = {({ const Value t49861 = L3_26245; ({ const Value t49862[] = {(less(({ Value t49864 = ({ Value t49863 = element(wall0_26248, 0.0); add(t49863, element(wall0_26248, 1.0)); }); add(t49864, element(wall0_26248, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t49861, NM(267), SITE(31312), t49862, uint32_t(1)); }); }), G.WARM16_2533, Value((0.3 * num(lit6_26260)))}; invoke(t49859, NM(234), SITE(31313), t49860, uint32_t(3)); }); })}; invoke(t49857, NM(233), SITE(31314), t49858, uint32_t(1)); }); })}; invoke(t49855, NM(37), SITE(31315), t49856, uint32_t(5)); }); });
 }
if ((kind3_26247 == 1.0)) {
{
for (Walk t49865(listed({Value(0.12), Value(0.42), Value(0.72)})); t49865.next();) { Value u_26274 = t49865.now();
{
(void)({ const Value t49866 = P14_26239; ({ const Value t49867[] = {Value((num(w_26246) * num(u_26274))), Value(4.3), Value((num(w_26246) * 0.16)), Value(2.0), ({ const Value t49868[] = {K_26238, ({ const Value t49869[] = {i_26242, Value(double(i32((num(u_26274) * 9.0)) | i32(0.0)))}; call(G.hash_224, undefined, t49869, uint32_t(2)); })}; call(G.pane3_2237, undefined, t49868, uint32_t(2)); })}; invoke(t49866, NM(82), SITE(31316), t49867, uint32_t(5)); }); });
}
}
(void)({ const Value t49870 = P14_26239; ({ const Value t49871[] = {Value((-0.2)), Value(4.0), add(w_26246, Value(0.4)), Value(0.2), trim_26250}; invoke(t49870, NM(82), SITE(31317), t49871, uint32_t(5)); }); });
(void)({ const Value t49872 = P14_26239; ({ const Value t49873[] = {({ Arr* t49874 = array(2); t49874->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_26246, Value(0.1)), Value(5.0)})})); spread(t49874, ({ const Value t49875 = global(NM(154), SITE(31318)); ({ const Value t49876[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2975, "", 2, {w_26246}, 2))}; invoke(t49875, NM(100), SITE(31319), t49876, uint32_t(2)); }); })); Value{t49874}; }), ({ const Value t49877[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_26241, undefined, t49877, uint32_t(1)); }), Value(1.0)}; invoke(t49872, NM(246), SITE(31320), t49873, uint32_t(3)); }); });
if (less(({ const Value t49878[] = {Value(10.0)}; call(r_26240, undefined, t49878, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t49879 = P14_26239; ({ const Value t49880[] = {listed({listed({listed({Value((num(w_26246) * 0.26)), Value(5.86)}), listed({Value((num(w_26246) * 0.5)), Value(5.76)}), listed({Value((num(w_26246) * 0.72)), Value(5.86)})})}), ({ const Value t49881[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_26241, undefined, t49881, uint32_t(1)); }), Value(0.8)}; invoke(t49879, NM(246), SITE(31321), t49880, uint32_t(3)); }); });
(void)({ const Value t49882 = P14_26239; ({ const Value t49883[] = {Value((num(w_26246) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t49884[] = {({ Value t49886 = G.LOUD_2574; element(t49886, double(i32((num(({ const Value t49885[] = {Value(11.0)}; call(r_26240, undefined, t49885, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_26241, undefined, t49884, uint32_t(1)); }), Value(false)}; invoke(t49882, NM(82), SITE(31322), t49883, uint32_t(6)); }); });
(void)({ const Value t49887 = P14_26239; ({ const Value t49888[] = {Value(((num(w_26246) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t49889[] = {G.CREAM3_2539}; call(mat5_26241, undefined, t49889, uint32_t(1)); }), Value(false)}; invoke(t49887, NM(82), SITE(31323), t49888, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t49890[] = {Value(12.0)}; call(r_26240, undefined, t49890, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2976(P14_26239, mat5_26241, add(w_26246, Value(0.1)), 1.9, i_26242);
} else {
if (less(({ const Value t49891[] = {Value(12.0)}; call(r_26240, undefined, t49891, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t49895 = (7.0 + (3.0 * num(({ const Value t49892[] = {Value(13.0)}; call(r_26240, undefined, t49892, uint32_t(1)); })))); Value t49896 = ({ const Value t49893[] = {G.LEAF2_2536}; call(mat5_26241, undefined, t49893, uint32_t(1)); }); f2910(K_26238, P14_26239, w_26246, Value(t49895), i_26242, t49896, (less(({ const Value t49894[] = {Value(14.0)}; call(r_26240, undefined, t49894, uint32_t(1)); }), Value(0.5), 0) ? TX(2049) : TX(2048))); });
}
}
return undefined;
}
Value w2972(const Call& c) { (void)c;  return Value(f2972(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 88767
Value w3028(const Call& c) { (void)c;     Value v_26697 = c[0]; 
return Value((num(v_26697) * 0.7));
}
// r 88921
Value f3040(double i_26777, Value Q2_26769, Value z_26770, double j_26771) { Globals& G = *now_; 
return ({ const Value t51121[] = {({ const Value t51122 = get(Q2_26769, NM(1598), SITE(32156)); !t51122.none() ? t51122 : get(Q2_26769, NM(106), SITE(32157)); }), Value((7100.0 + i_26777)), Value(double(i32(num(z_26770)) | i32(0.0))), Value(j_26771)}; call(G.hash_224, undefined, t51121, uint32_t(4)); });
}
// x 89008
Value f3056(double i_26893, Value PX_26876, double i0_26881, double dx_26880, Value z_26870) { 
return ({ const Value t51345[] = {Value(((i0_26881 + i_26893) * dx_26880)), z_26870}; call(PX_26876, undefined, t51345, uint32_t(2)); });
}
// function 89289
Value w3080(const Call& c) { (void)c;     Value v_27101 = c[0]; 
return Value((num(v_27101) * 0.35));
}
// P14 89360
Value f3082(Value q2_27120, Value K_27103, Value L3_27107) { 
return ({ const Value t51916 = K_27103; ({ const Value t51917[] = {({ const Value t51918 = get(K_27103, NM(171), SITE(32699)); ({ const Value t51919[] = {q2_27120}; invoke(t51918, NM(267), SITE(32700), t51919, uint32_t(1)); }); }), get(L3_27107, NM(78), SITE(32701)), Value(0.12)}; invoke(t51916, NM(234), SITE(32702), t51917, uint32_t(3)); }); });
}
Value w3082(const Call& c) { (void)c; const Value K_27103 = c.fn->held_()[0]; const Value L3_27107 = c.fn->held_()[1]; return Value(f3082(c[0], K_27103, L3_27107)); }
// function 89513
Value w3107(const Call& c) { (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; const double S37_27119 = num(c.fn->held_()[2]); const Value st4_27105 = c.fn->held_()[3];   
return f3074(K_27103, Q2_27104, 41.4, 1.3, 8.0, (0.55 * S37_27119), 3.0, st4_27105);
}
// function 89531
Value w3117(const Call& c) { (void)c;   const Value Q2_27220 = c.fn->held_()[0];  Value q2_27235 = c[0]; 
return add(({ const Value t52150 = Q2_27220; ({ const Value t52151[] = {q2_27235}; invoke(t52150, NM(364), SITE(32819), t52151, uint32_t(1)); }); }), Value(0.3));
}
// function 89629
Value w3134(const Call& c) { (void)c;   const Value K_27282 = c.fn->held_()[0]; const Value Q2_27283 = c.fn->held_()[1]; const Value U2_27284 = c.fn->held_()[2];   
return f3143(K_27282, Q2_27283, U2_27284, 58.2);
}
// lattice 93018
Value f3353(Value P14_28971, Value x_28972, double w0_28973, double w1_28974, Value h4_28975, double n3_28976) { 
Value l_28977 = listed({listed({listed({Value((num(x_28972) - w0_28973)), Value(0.0)}), listed({Value((num(x_28972) - w1_28974)), h4_28975})}), listed({listed({add(x_28972, Value(w0_28973)), Value(0.0)}), listed({add(x_28972, Value(w1_28974)), h4_28975})})});
{ double i_28978 = 0.0;
for (; (i_28978 < n3_28976); (i_28978 = (i_28978 + 1.0))) {
{
double a2_28979 = ((num(h4_28975) * i_28978) / n3_28976); double b_28980 = ((num(h4_28975) * (i_28978 + 1.0)) / n3_28976);
(void)({ const Value t56126 = l_28977; ({ const Value t56127[] = {listed({listed({Value((num(x_28972) - num(f3354(a2_28979, w0_28973, w1_28974, h4_28975)))), Value(a2_28979)}), listed({add(x_28972, f3354(b_28980, w0_28973, w1_28974, h4_28975)), Value(b_28980)})}), listed({listed({add(x_28972, f3354(a2_28979, w0_28973, w1_28974, h4_28975)), Value(a2_28979)}), listed({Value((num(x_28972) - num(f3354(b_28980, w0_28973, w1_28974, h4_28975)))), Value(b_28980)})}), listed({listed({Value((num(x_28972) - num(f3354(b_28980, w0_28973, w1_28974, h4_28975)))), Value(b_28980)}), listed({add(x_28972, f3354(b_28980, w0_28973, w1_28974, h4_28975)), Value(b_28980)})})}; invoke(t56126, NM(2), SITE(35258), t56127, uint32_t(3)); }); });
}
} }
return l_28977;
}
// function 95379
Value w3472(const Call& c) { (void)c;   const Value a2_29862 = c.fn->held_()[0]; const Value w_29863 = c.fn->held_()[1]; const double g_29872 = num(c.fn->held_()[2]);  Value __29880 = c[0]; Value e_29881 = c[1]; 
return listed({listed({({ Value t58127 = add(a2_29862, Value(1.0)); add(t58127, Value(({ double t58126 = (num(e_29881) * (num(w_29863) - 2.0)); (t58126 / Jround((num(w_29863) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t58129 = add(a2_29862, Value(1.0)); add(t58129, Value(({ double t58128 = (num(e_29881) * (num(w_29863) - 2.0)); (t58128 / Jround((num(w_29863) / 3.0))); }))); }), Value((g_29872 - 1.0))})});
}
// templegate 96650
Value f3588(Value K_30685, Value i_30686, Value T4_30687) { Globals& G = *now_; 
Value P14_30688 = ({ const Value t60299[] = {K_30685, T4_30687}; call(G.at6_3069, undefined, t60299, uint32_t(2)); }); Value f3_30689 = ({ const Value t60300[] = {K_30685}; call(G.near6_2235, undefined, t60300, uint32_t(1)); }); Value s2_30690 = get(i_30686, NM(106), SITE(37360));
(void)({ const Value t60301[] = {K_30685, P14_30688, listed({listed({Value((-13.0)), Value(12.0), TX(2330)}), listed({Value(12.0), Value(14.0), TX(2330)}), listed({Value((-18.0)), Value(9.0), TX(2293)}), listed({Value(18.0), Value(12.0), TX(2330)}), listed({Value(9.0), Value(7.0), TX(2293)})}), s2_30690}; call(G.trees_3074, undefined, t60301, uint32_t(4)); });
for (Walk t60302(listed({Value((-1.0)), Value(1.0)})); t60302.next();) { Value d_30691 = t60302.now();
{
(void)({ const Value t60303 = P14_30688; ({ const Value t60304[] = {Value(((num(d_30691) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t60305[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_30689, undefined, t60305, uint32_t(1)); })}; invoke(t60303, NM(82), SITE(37361), t60304, uint32_t(5)); }); });
(void)({ const Value t60306 = P14_30688; ({ const Value t60307[] = {listed({listed({Value(((num(d_30691) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_30691) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_30691) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_30691) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t60308[] = {element(G.TILE5_3057, 1.0)}; call(f3_30689, undefined, t60308, uint32_t(1)); })}; invoke(t60306, NM(245), SITE(37362), t60307, uint32_t(2)); }); });
}
}
(void)({ double t60313 = (9.0 + (3.0 * num(({ const Value t60309 = T4_30687; ({ const Value t60310[] = {Value(1.0)}; invoke(t60309, NM(126), SITE(37363), t60310, uint32_t(1)); }); })))); f3548(K_30685, P14_30688, 0.0, t60313, made(SHAPE(558), {s2_30690, ({ Value t60312 = listed({TX(2331), TX(2332), TX(2333)}); element(t60312, ({ const Value t60311[] = {s2_30690, Value(3.0)}; call(G.mod2_3016, undefined, t60311, uint32_t(2)); })); })})); });
for (Walk t60314(listed({Value((-1.0)), Value(1.0)})); t60314.next();) { Value d_30692 = t60314.now();
(void)({ const Value t60315[] = {K_30685, P14_30688, Value((num(d_30692) * 8.0)), Value(2.0)}; call(G.lantern_3063, undefined, t60315, uint32_t(4)); });
}
(void)G.komainu_3064;
return undefined;
}
Value w3588(const Call& c) { (void)c;  return Value(f3588(c[0], c[1], c[2])); }
// function 100811
Value w3647(const Call& c) { (void)c;   const double n3_31213 = num(c.fn->held_()[0]); const Value top2_31210 = c.fn->held_()[1];  Value __31222 = c[0]; Value i_31223 = c[1]; 
double v_31224 = 1000000000.0;
{ Value e_31225 = i_31223;
for (; ({ Value t61821 = e_31225; less(t61821, add(i_31223, Value(n3_31213)), 0); }); (e_31225 = Value((num(e_31225) + 1.0)))) {
(void)(v_31224 = ({ double t61823 = v_31224; Jmin(t61823, num(element(top2_31210, ({ Value t61822 = e_31225; Jmin(num(t61822), (num(lengthOf(top2_31210, SITE(38148))) - 1.0)); })))); }));
} }
return Value(v_31224);
}
// function 100994
Value w3674(const Call& c) { (void)c;     Value q2_31408 = c[0]; 
return Value((truthy(get(q2_31408, NM(1664), SITE(38223))) ? 1.0 : 0.0));
}
// old2 102414
Value f3794(Value sc_32414, Value L3_32415, Value out10_32416) { Globals& G = *now_; 
Value w_32417 = get(sc_32414, NM(4), SITE(39007));
if (truthy(({ const bool t63545 = !equal(get(get(w_32417, NM(78), SITE(39008)), NM(49), SITE(39009)), TX(33)); t63545 ? Value(t63545) : get(w_32417, NM(92), SITE(39010)); }))) {
return undefined;
}
double G16_32418 = 13.0; double deck4_32419 = 4.6; double O2_32420 = (-74.0); double half5_32421 = 3.0; Value col_32422 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C5_32423 = construct(global(NM(396), SITE(39011)), nullptr, uint32_t(0));
for (Walk t63546(({ const Value t63547 = w_32417; ({ const Value t63548[] = {get(out10_32416, NM(77), SITE(39012)), ({ Value t63549 = get(out10_32416, NM(77), SITE(39013)); add(t63549, get(out10_32416, NM(58), SITE(39014))); }), TX(56)}; invoke(t63547, NM(74), SITE(39015), t63548, uint32_t(3)); }); })); t63546.next();) { Value b_32436 = t63546.now();
{
if (((!truthy(get(b_32436, NM(371), SITE(39016))) || !less(get(b_32436, NM(58), SITE(39017)), Value(1450.0), 1)) || ({ Value t63550 = get(b_32436, NM(75), SITE(39018)); less(t63550, get(out10_32416, NM(77), SITE(39019)), 0); }))) {
continue;
}
Value gone2_32437 = ({ Value t63553 = get(b_32436, NM(77), SITE(39020)); add(t63553, Value(({ Value t63552 = get(b_32436, NM(58), SITE(39021)); (num(t63552) * (0.38 + (0.24 * num(({ const Value t63551[] = {Value(double(i32(num(get(b_32436, NM(77), SITE(39022)))) | i32(0.0))), Value(9.0)}; call(G.hash_224, undefined, t63551, uint32_t(2)); }))))); }))); });
{ double i_32440 = std::ceil((num(get(out10_32416, NM(77), SITE(39023))) / G16_32418));
for (; ({ double t63556 = (i_32440 * G16_32418); less(Value(t63556), ({ Value t63555 = get(out10_32416, NM(77), SITE(39024)); add(t63555, get(out10_32416, NM(58), SITE(39025))); }), 0); }); (i_32440 = (i_32440 + 1.0))) {
{
double X_32441 = (i_32440 * G16_32418);
if ((less(Value(X_32441), add(get(b_32436, NM(77), SITE(39026)), Value(40.0)), 0) || (X_32441 > (num(get(b_32436, NM(75), SITE(39027))) - 40.0)))) {
continue;
}
double top2_32442 = (f3797(X_32441, gone2_32437, G16_32418) ? 2.0 : (deck4_32419 - 0.9));
(void)({ Value t63557 = f3795(Value((X_32441 - 0.75)), Value((O2_32420 + half5_32421)), Value((-2.0)), C5_32423, sc_32414, out10_32416); Value t63558 = f3795(Value((X_32441 + 0.75)), Value((O2_32420 + half5_32421)), Value((-2.0)), C5_32423, sc_32414, out10_32416); Value t63559 = f3795(Value((X_32441 + 0.75)), Value((O2_32420 + half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416); f3796(t63557, t63558, t63559, f3795(Value((X_32441 - 0.75)), Value((O2_32420 + half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416), Value(0.78), L3_32415, col_32422); });
(void)({ Value t63560 = f3795(Value((X_32441 - 0.75)), Value((O2_32420 - half5_32421)), Value((-2.0)), C5_32423, sc_32414, out10_32416); Value t63561 = f3795(Value((X_32441 - 0.75)), Value((O2_32420 + half5_32421)), Value((-2.0)), C5_32423, sc_32414, out10_32416); Value t63562 = f3795(Value((X_32441 - 0.75)), Value((O2_32420 + half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416); f3796(t63560, t63561, t63562, f3795(Value((X_32441 - 0.75)), Value((O2_32420 - half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416), Value(0.66), L3_32415, col_32422); });
(void)({ Value t63563 = f3795(Value((X_32441 + 0.75)), Value((O2_32420 - half5_32421)), Value((-2.0)), C5_32423, sc_32414, out10_32416); Value t63564 = f3795(Value((X_32441 + 0.75)), Value((O2_32420 + half5_32421)), Value((-2.0)), C5_32423, sc_32414, out10_32416); Value t63565 = f3795(Value((X_32441 + 0.75)), Value((O2_32420 + half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416); f3796(t63563, t63564, t63565, f3795(Value((X_32441 + 0.75)), Value((O2_32420 - half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416), Value(0.66), L3_32415, col_32422); });
(void)({ Value t63566 = f3795(Value((X_32441 - 0.75)), Value((O2_32420 - half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416); Value t63567 = f3795(Value((X_32441 + 0.75)), Value((O2_32420 - half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416); Value t63568 = f3795(Value((X_32441 + 0.75)), Value((O2_32420 + half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416); f3796(t63566, t63567, t63568, f3795(Value((X_32441 - 0.75)), Value((O2_32420 + half5_32421)), Value(top2_32442), C5_32423, sc_32414, out10_32416), Value(0.95), L3_32415, col_32422); });
double a2_32443 = X_32441; double c2_32444 = (X_32441 + G16_32418);
if (((f3797(a2_32443, gone2_32437, G16_32418) || f3797(c2_32444, gone2_32437, G16_32418)) || (c2_32444 > (num(get(b_32436, NM(75), SITE(39028))) - 40.0)))) {
continue;
}
for (Walk t63569(listed({listed({Value(((O2_32420 + half5_32421) + 0.2)), Value(0.9)}), listed({Value(((O2_32420 - half5_32421) - 0.2)), Value(0.8)})})); t63569.next();) { const Value t63570 = listOf(t63569.now()); Value o_32445 = element(t63570, 0.0); Value k_32446 = element(t63570, 1.0);
(void)({ Value t63571 = f3795(Value(a2_32443), o_32445, Value((deck4_32419 - 1.0)), C5_32423, sc_32414, out10_32416); Value t63572 = f3795(Value(c2_32444), o_32445, Value((deck4_32419 - 1.0)), C5_32423, sc_32414, out10_32416); Value t63573 = f3795(Value(c2_32444), o_32445, Value(deck4_32419), C5_32423, sc_32414, out10_32416); f3796(t63571, t63572, t63573, f3795(Value(a2_32443), o_32445, Value(deck4_32419), C5_32423, sc_32414, out10_32416), k_32446, L3_32415, col_32422); });
}
(void)({ Value t63574 = f3795(Value(a2_32443), Value(((O2_32420 - half5_32421) - 0.2)), Value(deck4_32419), C5_32423, sc_32414, out10_32416); Value t63575 = f3795(Value(c2_32444), Value(((O2_32420 - half5_32421) - 0.2)), Value(deck4_32419), C5_32423, sc_32414, out10_32416); Value t63576 = f3795(Value(c2_32444), Value(((O2_32420 + half5_32421) + 0.2)), Value(deck4_32419), C5_32423, sc_32414, out10_32416); f3796(t63574, t63575, t63576, f3795(Value(a2_32443), Value(((O2_32420 + half5_32421) + 0.2)), Value(deck4_32419), C5_32423, sc_32414, out10_32416), Value(1.02), L3_32415, col_32422); });
(void)({ Value t63577 = f3795(Value(a2_32443), Value((O2_32420 - half5_32421)), Value((deck4_32419 - 1.0)), C5_32423, sc_32414, out10_32416); Value t63578 = f3795(Value(c2_32444), Value((O2_32420 - half5_32421)), Value((deck4_32419 - 1.0)), C5_32423, sc_32414, out10_32416); Value t63579 = f3795(Value(c2_32444), Value((O2_32420 + half5_32421)), Value((deck4_32419 - 1.0)), C5_32423, sc_32414, out10_32416); f3796(t63577, t63578, t63579, f3795(Value(a2_32443), Value((O2_32420 + half5_32421)), Value((deck4_32419 - 1.0)), C5_32423, sc_32414, out10_32416), Value(0.5), L3_32415, col_32422); });
for (Walk t63580(listed({Value((O2_32420 + half5_32421)), Value((O2_32420 - half5_32421))})); t63580.next();) { Value o_32447 = t63580.now();
{
for (Walk t63581(listed({Value(0.55), Value(1.0)})); t63581.next();) { Value y_32448 = t63581.now();
(void)({ const Value t63582 = L3_32415; ({ const Value t63583[] = {f3795(Value(a2_32443), o_32447, Value((num(add(Value(deck4_32419), y_32448)) - 0.05)), C5_32423, sc_32414, out10_32416), f3795(Value(c2_32444), o_32447, Value((num(add(Value(deck4_32419), y_32448)) - 0.05)), C5_32423, sc_32414, out10_32416), f3795(Value(c2_32444), o_32447, add(add(Value(deck4_32419), y_32448), Value(0.04)), C5_32423, sc_32414, out10_32416), f3795(Value(a2_32443), o_32447, add(add(Value(deck4_32419), y_32448), Value(0.04)), C5_32423, sc_32414, out10_32416), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t63582, NM(1623), SITE(39029), t63583, uint32_t(6)); }); });
}
for (Walk t63584(listed({Value(a2_32443), Value((a2_32443 + (G16_32418 / 2.0)))})); t63584.next();) { Value X2_32449 = t63584.now();
(void)({ const Value t63585 = L3_32415; ({ const Value t63586[] = {f3795(Value((num(X2_32449) - 0.05)), o_32447, Value(deck4_32419), C5_32423, sc_32414, out10_32416), f3795(add(X2_32449, Value(0.05)), o_32447, Value(deck4_32419), C5_32423, sc_32414, out10_32416), f3795(add(X2_32449, Value(0.05)), o_32447, Value((deck4_32419 + 1.1)), C5_32423, sc_32414, out10_32416), f3795(Value((num(X2_32449) - 0.05)), o_32447, Value((deck4_32419 + 1.1)), C5_32423, sc_32414, out10_32416), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t63585, NM(1623), SITE(39030), t63586, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 104797
Value w3848(const Call& c) { (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value R3_32652 = c.fn->held_()[1]; const Value out10_32650 = c.fn->held_()[2];  Value i_32806 = c[0]; Value X_32807 = c[1]; Value h4_32808 = c[2]; 
for (Walk t64169(listed({listed({L3_32651, Value(1.0), Value(0.0)}), listed({R3_32652, Value((-1.0)), Value(1.0)})})); t64169.next();) { const Value t64170 = listOf(t64169.now()); Value e_32809 = element(t64170, 0.0); Value g_32810 = element(t64170, 1.0); Value j_32811 = element(t64170, 2.0);
if (less(({ const Value t64171[] = {j_32811}; call(h4_32808, undefined, t64171, uint32_t(1)); }), Value(0.7), 0)) {
{
double w_32812 = ((0.7 + (1.3 * num(({ const Value t64172[] = {j_32811, Value(1.0)}; call(h4_32808, undefined, t64172, uint32_t(2)); })))) * num(g_32810)); double l_32813 = (5.0 + (7.0 * num(({ const Value t64173[] = {j_32811, Value(2.0)}; call(h4_32808, undefined, t64173, uint32_t(2)); })))); Value x_32814 = add(X_32807, Value((4.0 * num(({ const Value t64174[] = {j_32811, Value(3.0)}; call(h4_32808, undefined, t64174, uint32_t(2)); })))));
for (Walk t64175(listed({listed({Value(1.0), listed({Value(138.0), Value(119.0), Value(92.0)}), Value(5.0)}), listed({Value(0.66), listed({Value(172.0), Value(146.0), Value(106.0)}), Value(6.0)})})); t64175.next();) { const Value t64176 = listOf(t64175.now()); Value k_32815 = element(t64176, 0.0); Value c2_32816 = element(t64176, 1.0); Value z_32817 = element(t64176, 2.0);
{
(void)({ const Value t64177 = out10_32650; ({ const Value t64178[] = {made(SHAPE(586), {listed({listed({add(x_32814, Value(((l_32813 * (1.0 - num(k_32815))) * 0.4))), e_32809}), listed({add(x_32814, Value((l_32813 * num(k_32815)))), e_32809}), listed({add(x_32814, Value(((l_32813 * num(k_32815)) * 0.74))), add(e_32809, Value(((w_32812 * num(k_32815)) * 0.7)))}), listed({add(x_32814, Value((l_32813 * (0.2 + (0.2 * (1.0 - num(k_32815))))))), add(e_32809, Value((w_32812 * num(k_32815))))})}), c2_32816, z_32817, j_32811})}; invoke(t64177, NM(2), SITE(39251), t64178, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 107030
Value w3922(const Call& c) { (void)c;   const Value r_33399 = c.fn->held_()[0];  const Value t65338 = listOf(c[0]); Value x_33407 = element(t65338, 0.0); Value y_33408 = element(t65338, 1.0); 
return Value((((less(x_33407, get(r_33399, NM(222), SITE(39967)), 1) && less(x_33407, get(r_33399, NM(223), SITE(39968)), 0)) && less(y_33408, Value((num(get(r_33399, NM(224), SITE(39969))) - 0.1)), 1)) && less(y_33408, get(r_33399, NM(225), SITE(39970)), 0)));
}
// steps2 107244
Value f3935(Value s2_33470) { Globals& G = *now_; 
if (truthy(({ const Value t65474 = ({ const Value t65473 = get(s2_33470, NM(1715), SITE(40172)); !truthy(t65473) ? t65473 : Value(equal(get(s2_33470, NM(56), SITE(40173)), TX(2416))); }); !truthy(t65474) ? t65474 : Value(less(get(s2_33470, NM(860), SITE(40174)), Value(3.0), 1)); }))) {
{
double m4_33481 = (num(({ Value t65475 = get(s2_33470, NM(222), SITE(40175)); add(t65475, get(s2_33470, NM(223), SITE(40176))); })) / 2.0); Value a3_33482 = add(get(s2_33470, NM(222), SITE(40177)), Value(0.06)); double b2_33483 = (num(get(s2_33470, NM(223), SITE(40178))) - 0.06);
double y2_33484 = (num(get(s2_33470, NM(225), SITE(40179))) - 0.5);
for (Walk t65476(get(s2_33470, NM(221), SITE(40180))); t65476.next();) { const Value t65477 = listOf(t65476.now()); Value x_33486 = element(t65477, 0.0); Value v_33487 = element(t65477, 1.0);
{
double e_33488 = ({ double t65478 = (num(x_33486) - num(a3_33482)); Jmin(t65478, (b2_33483 - num(x_33486))); });
if (((e_33488 > 0.3) && (e_33488 < ((m4_33481 - num(a3_33482)) - 0.2)))) {
(void)(y2_33484 = ({ double t65482 = y2_33484; Jmin(t65482, num(({ Value t65481 = get(s2_33470, NM(224), SITE(40181)); add(t65481, Value((({ double t65480 = Jmax(0.1, ({ double t65479 = (num(v_33487) - 0.12); (t65479 - num(get(s2_33470, NM(224), SITE(40182)))); })); (t65480 * (m4_33481 - num(a3_33482))); }) / e_33488))); }))); }));
}
}
}
if (({ double t65483 = y2_33484; less(Value(t65483), add(get(s2_33470, NM(224), SITE(40183)), Value(0.5)), 0); })) {
return null;
}
Value D10_33485 = get(s2_33470, NM(860), SITE(40184));
(void)({ const double t65484 = 0.45; set(s2_33470, NM(860), Value(t65484), SITE(40185)); t65484; });
(void)({ const double t65485 = 1.0; set(s2_33470, NM(344), Value(t65485), SITE(40186)); t65485; });
return ({ Obj* t65486 = object(15); copyInto(t65486, s2_33470); t65486->put(NM(221), listed({listed({a3_33482, get(s2_33470, NM(224), SITE(40187))}), listed({Value(b2_33483), get(s2_33470, NM(224), SITE(40188))}), listed({Value(m4_33481), Value(y2_33484)})})); t65486->put(NM(222), a3_33482); t65486->put(NM(223), Value(b2_33483)); t65486->put(NM(225), Value(y2_33484)); t65486->put(NM(182), Value(({ double t65487 = y2_33484; (t65487 - num(get(s2_33470, NM(224), SITE(40189)))); }))); t65486->put(NM(13), Value(0.0)); t65486->put(NM(450), Value((b2_33483 - num(a3_33482)))); t65486->put(NM(96), add(get(s2_33470, NM(96), SITE(40190)), Value(0.3))); t65486->put(NM(860), Value((num(D10_33485) - 0.3))); t65486->put(NM(115), Value((num(get(s2_33470, NM(115), SITE(40191))) - 0.5))); t65486->put(NM(1717), Value(1.0)); t65486->put(NM(344), Value(0.0)); t65486->put(NM(1715), Value(0.0)); t65486->put(NM(254), Value(array())); Value{t65486}; });
}
}
if (truthy(({ const Value t65496 = ({ const Value t65495 = ({ const Value t65494 = ({ const Value t65493 = ({ const Value t65492 = ({ const Value t65490 = ({ const Value t65489 = ({ const bool t65488 = !equal(get(s2_33470, NM(56), SITE(40192)), TX(2416)); t65488 ? Value(t65488) : get(s2_33470, NM(249), SITE(40193)); }); truthy(t65489) ? t65489 : get(s2_33470, NM(1167), SITE(40194)); }); truthy(t65490) ? t65490 : Value(equal(get(s2_33470, NM(1711), SITE(40195)), TX(2414))); }); truthy(t65492) ? t65492 : Value(({ Value t65491 = get(s2_33470, NM(13), SITE(40196)); less(t65491, Value((0.5 * num(get(s2_33470, NM(450), SITE(40197))))), 1); })); }); truthy(t65493) ? t65493 : Value(less(lengthOf(get(s2_33470, NM(221), SITE(40198)), SITE(40199)), Value(8.0), 0)); }); truthy(t65494) ? t65494 : Value(less(get(s2_33470, NM(4), SITE(40200)), Value(3.0), 0)); }); truthy(t65495) ? t65495 : Value(less(get(s2_33470, NM(4), SITE(40201)), Value(30.0), 1)); }); truthy(t65496) ? t65496 : Value(less(get(s2_33470, NM(860), SITE(40202)), Value(3.0), 0)); }))) {
return null;
}
Value p_33471 = ({ const Value t65497[] = {get(s2_33470, NM(221), SITE(40203))}; call(G.ccw_3417, undefined, t65497, uint32_t(1)); });
double n3_33472 = 0.0;
{ double i_33489 = 0.0;
for (; ({ double t65499 = i_33489; less(Value(t65499), lengthOf(p_33471, SITE(40204)), 0); }); (i_33489 = (i_33489 + 1.0))) {
{
Value a3_33490 = element(p_33471, i_33489); Value b2_33491 = element(p_33471, ({ double t65500 = (i_33489 + 1.0); Jmod(t65500, num(lengthOf(p_33471, SITE(40205)))); }));
if (((less(({ const Value t65501[] = {Value(({ Value t65502 = element(a3_33490, 1.0); (num(t65502) - num(element(b2_33491, 1.0))); }))}; call(G.abs10_3401, undefined, t65501, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t65503[] = {Value(({ Value t65504 = element(a3_33490, 0.0); (num(t65504) - num(element(b2_33491, 0.0))); }))}; call(G.abs10_3401, undefined, t65503, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t65505 = element(a3_33490, 1.0); less(t65505, add(get(s2_33470, NM(224), SITE(40206)), Value(0.1)), 1); }))) {
(n3_33472 = (n3_33472 + 1.0));
}
}
} }
if ((n3_33472 < 4.0)) {
return null;
}
double ya_33473 = (-1000000000.0); double yb_33474 = (-1000000000.0);
for (Walk t65506(p_33471); t65506.next();) { Value q2_33492 = t65506.now();
{
if (less(({ const Value t65507[] = {Value(({ Value t65508 = element(q2_33492, 0.0); (num(t65508) - num(get(s2_33470, NM(222), SITE(40207)))); }))}; call(G.abs10_3401, undefined, t65507, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_33473 = ({ double t65509 = ya_33473; Jmax(t65509, num(element(q2_33492, 1.0))); }));
}
if (less(({ const Value t65510[] = {Value(({ Value t65511 = element(q2_33492, 0.0); (num(t65511) - num(get(s2_33470, NM(223), SITE(40208)))); }))}; call(G.abs10_3401, undefined, t65510, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_33474 = ({ double t65512 = yb_33474; Jmax(t65512, num(element(q2_33492, 1.0))); }));
}
}
}
double y_33475 = (({ double t65513 = ya_33473; Jmin(t65513, yb_33474); }) - 0.25); double m3_33476 = (num(({ Value t65514 = get(s2_33470, NM(222), SITE(40209)); add(t65514, get(s2_33470, NM(223), SITE(40210))); })) / 2.0); Value a2_33477 = add(get(s2_33470, NM(222), SITE(40211)), Value(0.06)); double b_33478 = (num(get(s2_33470, NM(223), SITE(40212))) - 0.06);
if ((less(Value(y_33475), add(get(s2_33470, NM(224), SITE(40213)), Value(0.05)), 0) || (y_33475 > (num(get(s2_33470, NM(225), SITE(40214))) - 1.0)))) {
return null;
}
Value D9_33479 = get(s2_33470, NM(860), SITE(40215));
(void)({ const double t65515 = 0.5; set(s2_33470, NM(860), Value(t65515), SITE(40216)); t65515; });
(void)({ const double t65516 = 1.0; set(s2_33470, NM(344), Value(t65516), SITE(40217)); t65516; });
Value h4_33480 = ({ Obj* t65517 = object(10); copyInto(t65517, s2_33470); t65517->put(NM(221), listed({listed({a2_33477, get(s2_33470, NM(224), SITE(40218))}), listed({Value(b_33478), get(s2_33470, NM(224), SITE(40219))}), listed({Value(b_33478), Value(y_33475)}), listed({Value(m3_33476), Value((num(get(s2_33470, NM(225), SITE(40220))) - 0.55))}), listed({a2_33477, Value(y_33475)})})); t65517->put(NM(222), a2_33477); t65517->put(NM(223), Value(b_33478)); t65517->put(NM(225), Value((num(get(s2_33470, NM(225), SITE(40221))) - 0.55))); t65517->put(NM(96), add(get(s2_33470, NM(96), SITE(40222)), Value(0.3))); t65517->put(NM(860), Value((num(D9_33479) - 0.3))); t65517->put(NM(115), Value((num(get(s2_33470, NM(115), SITE(40223))) - 0.5))); t65517->put(NM(1717), Value(1.0)); t65517->put(NM(344), Value(0.0)); Value{t65517}; });
return h4_33480;
}
// function 107730
Value w4018(const Call& c) { (void)c;   const Value sx_33868 = c.fn->held_()[0]; Box* B12_33590 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_33591 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_33807 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_33805 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_33806 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_33887 = c[0]; Value y_33888 = c[1]; Value b_33889 = c[2]; 
return listed({Value(({ double t66154 = ((less(sx_33868, Value(0.0), 1) ? (num(b_33889) - num(B12_33590->v)) : (num(add(B12_33590->v, D9_33591->v)) - num(b_33889))) / num(D9_33591->v)); (t66154 * num(nc_33807->v)); })), Value(({ double t66155 = (num(y_33888) - num(y02_33805->v)); (t66155 / num(dy_33806->v)); }))});
}
// function 108108
Value w4070(const Call& c) { (void)c;     Value s2_34214 = c[0]; 
return ({ Value t66679 = get(s2_34214, NM(96), SITE(41219)); add(t66679, get(s2_34214, NM(860), SITE(41220))); });
}
// at14 108141
Value f4074(Value x_34234, Value b_34235, Value X_34192, Value ex_34198, Value eb_34199, Value Z6_34193) { 
return listed({({ Value t66687 = add(X_34192, Value((num(element(ex_34198, 0.0)) * num(x_34234)))); add(t66687, Value((num(element(eb_34199, 0.0)) * num(b_34235)))); }), ({ Value t66688 = add(Z6_34193, Value((num(element(ex_34198, 1.0)) * num(x_34234)))); add(t66688, Value((num(element(eb_34199, 1.0)) * num(b_34235)))); })});
}
// col 108223
Value f4094(Value x_34344, Value cols_34338, Value sc_34329, Value mid5_34332, double sg_34334, Value out10_34331) { 
double k_34345 = Jround((num(x_34344) * 50.0));
Value p_34346 = ({ const Value t66798 = cols_34338; ({ const Value t66799[] = {Value(k_34345)}; invoke(t66798, NM(176), SITE(41332), t66799, uint32_t(1)); }); });
if (!truthy(p_34346)) {
(void)({ const Value t66800 = cols_34338; ({ const Value t66801[] = {Value(k_34345), (p_34346 = ({ const Value t66802 = sc_34329; ({ const Value t66803[] = {Value((num(mid5_34332) - (sg_34334 * num(x_34344)))), out10_34331}; invoke(t66802, NM(173), SITE(41333), t66803, uint32_t(2)); }); }))}; invoke(t66800, NM(179), SITE(41334), t66801, uint32_t(2)); }); });
}
return p_34346;
}
// e 110252
Value w4297(const Call& c) { Globals& G = *now_; (void)c;   const Value p_35611 = c.fn->held_()[0]; const Value side7_35610 = c.fn->held_()[1]; const double o_35612 = num(c.fn->held_()[2]); const Value out10_35562 = c.fn->held_()[3];  Value h4_35613 = c[0]; 
Value b_35614 = ({ const Value t69125[] = {p_35611, Value((num(side7_35610) * o_35612))}; call(G.bow2_3190, undefined, t69125, uint32_t(2)); });
return listed({({ Value t69126 = get(p_35611, NM(7), SITE(42826)); add(t69126, Value((num(get(p_35611, NM(128), SITE(42827))) * num(b_35614)))); }), Value((num(h4_35613) - num(get(out10_35562, NM(8), SITE(42828))))), ({ Value t69127 = get(p_35611, NM(108), SITE(42829)); add(t69127, Value((num(get(p_35611, NM(115), SITE(42830))) * num(b_35614)))); })});
}
// function 112722
Value w4315(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_35713 = c.fn->held_()[0]; const Value from3_35709 = c.fn->held_()[1]; const Value len2_35708 = c.fn->held_()[2]; const Value turn5_35717 = c.fn->held_()[3]; const Value W8_35705 = c.fn->held_()[4]; const double reach7_35716 = num(c.fn->held_()[5]); const Value X_35706 = c.fn->held_()[6];  Value y_35740 = c[0]; 
return Value(({ Value t69194 = f4313(y_35740, 1.0, from3_35709, len2_35708, corner4_35713, turn5_35717, W8_35705, reach7_35716, X_35706); Jmax(num(t69194), (truthy(corner4_35713) ? ({ Value t69193 = ({ const Value t69191[] = {corner4_35713, y_35740}; call(G.round8_3614, undefined, t69191, uint32_t(2)); }); (num(t69193) * num(({ const Value t69192 = get(corner4_35713, NM(484), SITE(42860)); !t69192.none() ? t69192 : element(element(get(corner4_35713, NM(53), SITE(42861)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 112722
Value w4316(const Call& c) { (void)c;   const Value from3_35709 = c.fn->held_()[0]; const Value len2_35708 = c.fn->held_()[1]; const Value corner4_35713 = c.fn->held_()[2]; const Value turn5_35717 = c.fn->held_()[3]; const Value W8_35705 = c.fn->held_()[4]; const double reach7_35716 = num(c.fn->held_()[5]); const Value X_35706 = c.fn->held_()[6];  Value y_35741 = c[0]; 
return f4313(y_35741, (-1.0), from3_35709, len2_35708, corner4_35713, turn5_35717, W8_35705, reach7_35716, X_35706);
}
// big3 112854
bool f4346(Value n3_35916, Value d_35896) { 
return (({ double t69497 = std::fabs(num(element(element(d_35896, 0.0), n3_35916))); double t69498 = std::fabs(num(element(element(d_35896, 1.0), n3_35916))); Jmax(Jmax(t69497, t69498), std::fabs(num(element(element(d_35896, 2.0), n3_35916)))); }) > 1.5);
}
// function 113028
Value w4386(const Call& c) { (void)c;     Value v_36084 = c[0]; 
return ({ const Value t69636 = v_36084; ({ const Value t69637[] = {Value(1.0)}; invoke(t69636, NM(174), SITE(43131), t69637, uint32_t(1)); }); });
}
// function 113571
Value w4496(const Call& c) { Globals& G = *now_; (void)c;   const Value l_36671 = c.fn->held_()[0]; const double X_36668 = num(c.fn->held_()[1]); const Value w0_36669 = c.fn->held_()[2]; const Value p_36666 = c.fn->held_()[3]; const Value w1_36670 = c.fn->held_()[4];  const Value t70989 = listOf(c[0]); Value z_36690 = element(t70989, 0.0); Value t_36691 = element(t70989, 1.0); Value i_36692 = c[1]; 
Value u_36693 = element(l_36671, Jmax(0.0, (num(i_36692) - 1.0))); Value v_36694 = element(l_36671, ({ double t70990 = (num(lengthOf(l_36671, SITE(43848))) - 1.0); Jmin(t70990, num(add(i_36692, Value(1.0)))); })); double k_36695 = ({ double t70993 = ({ Value t70991 = element(v_36694, 1.0); (num(t70991) - num(element(u_36693, 1.0))); }); (t70993 / Jmax(0.1, ({ Value t70992 = element(v_36694, 0.0); (num(t70992) - num(element(u_36693, 0.0))); }))); }); Value o_36696 = listed({listed({listed({add(Value(X_36668), w0_36669), get(p_36666, NM(8), SITE(43849)), z_36690}), ({ const Value t70994[] = {listed({Value(1.0), Value(0.1), Value(0.0)})}; call(G.norm2_3619, undefined, t70994, uint32_t(1)); })})});
{ double e_36697 = 0.0;
for (; (e_36697 <= 6.0); (e_36697 = (e_36697 + 1.0))) {
{
double A3_36698 = (((e_36697 / 6.0) * M_PI) / 2.0);
(void)({ const Value t70996 = o_36696; ({ const Value t70997[] = {listed({listed({Value(({ double t70999 = ({ Value t70998 = add(Value(X_36668), w1_36670); (num(t70998) - num(get(p_36666, NM(126), SITE(43850)))); }); (t70999 + (num(get(p_36666, NM(126), SITE(43851))) * std::cos(A3_36698))); })), Value(({ double t71001 = ({ double t71000 = (num(t_36691) - 1.0); (t71000 - num(get(p_36666, NM(126), SITE(43852)))); }); (t71001 + (num(get(p_36666, NM(126), SITE(43853))) * std::sin(A3_36698))); })), z_36690}), ({ const Value t71002[] = {listed({Value(std::cos(A3_36698)), Value(std::sin(A3_36698)), Value(((-k_36695) * std::sin(A3_36698)))})}; call(G.norm2_3619, undefined, t71002, uint32_t(1)); })})}; invoke(t70996, NM(2), SITE(43854), t70997, uint32_t(1)); }); });
}
} }
(void)({ const Value t71003 = o_36696; ({ const Value t71004[] = {listed({listed({Value((X_36668 + ((num(w1_36670) - num(get(p_36666, NM(126), SITE(43855)))) * 0.5))), Value((num(t_36691) - 0.25)), z_36690}), ({ const Value t71005[] = {listed({Value(0.05), Value(1.0), Value((-k_36695))})}; call(G.norm2_3619, undefined, t71005, uint32_t(1)); })}), listed({listed({Value(X_36668), t_36691, z_36690}), ({ const Value t71006[] = {listed({Value(0.0), Value(1.0), Value((-k_36695))})}; call(G.norm2_3619, undefined, t71006, uint32_t(1)); })})}; invoke(t71003, NM(2), SITE(43856), t71004, uint32_t(2)); }); });
{ double e_36699 = (num(lengthOf(o_36696, SITE(43857))) - 2.0);
for (; (e_36699 >= 0.0); (e_36699 = (e_36699 - 1.0))) {
(void)({ const Value t71008 = o_36696; ({ const Value t71009[] = {listed({listed({Value(((2.0 * X_36668) - num(element(element(element(o_36696, e_36699), 0.0), 0.0)))), element(element(element(o_36696, e_36699), 0.0), 1.0), z_36690}), listed({Value((-num(element(element(element(o_36696, e_36699), 1.0), 0.0)))), element(element(element(o_36696, e_36699), 1.0), 1.0), element(element(element(o_36696, e_36699), 1.0), 2.0)})})}; invoke(t71008, NM(2), SITE(43858), t71009, uint32_t(1)); }); });
} }
return o_36696;
}
// arm2 138050
Value f4708(Value c2_37992, Value a2_37993, double i_37994, double shx_37995, Value shy_37996, Value tint4_37997) { Globals& G = *now_; 
Value cloth4_37998 = (({ Value t73352 = tint4_37997; equal(t73352, get(get(a2_37993, NM(91), SITE(45109)), NM(48), SITE(45110))); }) ? get(get(a2_37993, NM(91), SITE(45105)), NM(161), SITE(45106)) : get(get(a2_37993, NM(91), SITE(45107)), NM(337), SITE(45108)));
(void)(tint4_37997 = get(get(a2_37993, NM(91), SITE(45111)), NM(48), SITE(45112)));
Value s2_37999 = get(a2_37993, NM(77), SITE(45113)); double r_38000 = (truthy(i_37994) ? 1.0 : (-1.0)); double h4_38001 = (9.0 + (i_37994 * 2.0)); double side7_38002 = std::fabs(G.Fs_4253); Value dx_38003 = element(s2_37999, h4_38001); Value dy_38004 = element(s2_37999, (h4_38001 + 1.0));
(void)({ double t73353 = (num(shy_37996) - 0.02); Value t73354 = add(Value(shx_37995), dx_38003); Value t73355 = add(Value((num(shy_37996) - 0.02)), dy_38004); double t73356 = G.UA_4222; f4706(Value(shx_37995), Value(t73353), t73354, t73355, Value(t73356), Value(G.FA_4223), Value((-1.0))); });
double wide4_38005 = (less(element(s2_37999, 13.0), Value(1.0), 1) ? (num(element(s2_37999, 13.0)) - 1.0) : 0.0); double close3_38006 = (less(element(s2_37999, 13.0), Value(0.0), 0) ? (-num(element(s2_37999, 13.0))) : 0.0); double o_38007 = (r_38000 * num(({ const Value t73357[] = {Value(0.16), Value(0.2), Value(side7_38002)}; call(G.mix13_4204, undefined, t73357, uint32_t(3)); }))); double q2_38008 = (r_38000 * num((truthy(wide4_38005) ? ({ const Value t73358[] = {Value(0.25), Value(0.46), Value(wide4_38005)}; call(G.mix13_4204, undefined, t73358, uint32_t(3)); }) : Value((truthy(close3_38006) ? ((close3_38006 / 2.0) + 0.02) : (less(dy_38004, Value(0.4), 1) ? 0.34 : (less(dy_38004, Value(0.05), 1) ? 0.13 : (less(dx_38003, Value(0.0), 0) ? 0.15 : ((less(dx_38003, Value(0.12), 1) && less(dy_38004, Value((-0.33)), 1)) ? 0.14 : (less(dx_38003, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_38009 = (r_38000 * (truthy(wide4_38005) ? 0.28 : ((less(dx_38003, Value(0.0), 0) && less(dy_38004, Value((-0.5)), 1)) ? 0.42 : ((less(dy_38004, Value(0.05), 1) && less(dy_38004, Value(0.4), 2)) ? 0.4 : (less(dy_38004, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t73365 = ({ const Value t73359[] = {Value(shx_37995), Value(o_38007)}; call(G.fx_4254, undefined, t73359, uint32_t(2)); }); Value t73366 = ({ const Value t73360[] = {Value((num(shy_37996) - 0.03))}; call(G.fy_4255, undefined, t73360, uint32_t(1)); }); Value t73367 = ({ const Value t73361[] = {element(G.J3_4248, 0.0), Value(e_38009)}; call(G.fx_4254, undefined, t73361, uint32_t(2)); }); Value t73368 = ({ const Value t73362[] = {element(G.J3_4248, 1.0)}; call(G.fy_4255, undefined, t73362, uint32_t(1)); }); Value t73369 = ({ const Value t73363[] = {element(G.J3_4248, 2.0), Value(q2_38008)}; call(G.fx_4254, undefined, t73363, uint32_t(2)); }); Value t73370 = ({ const Value t73364[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73364, uint32_t(1)); }); f4707(c2_37992, 0.078, t73365, t73366, t73367, t73368, t73369, t73370, tint4_37997, cloth4_37998); });
if ((i_37994 == 1.0)) {
{
(void)({ const Value t73372 = ({ const Value t73371[] = {element(G.J3_4248, 2.0), Value(q2_38008)}; call(G.fx_4254, undefined, t73371, uint32_t(2)); }); set(a2_37993, NM(1822), t73372, SITE(45114)); t73372; });
(void)({ const Value t73374 = ({ const Value t73373[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73373, uint32_t(1)); }); set(a2_37993, NM(604), t73374, SITE(45115)); t73374; });
}
} else {
{
(void)({ const Value t73376 = ({ const Value t73375[] = {element(G.J3_4248, 2.0), Value(q2_38008)}; call(G.fx_4254, undefined, t73375, uint32_t(2)); }); set(a2_37993, NM(1139), t73376, SITE(45116)); t73376; });
(void)({ const Value t73378 = ({ const Value t73377[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73377, uint32_t(1)); }); set(a2_37993, NM(1140), t73378, SITE(45117)); t73378; });
}
}
if (less(G.Fk_4251, Value(14.0), 3)) {
{
(void)({ const Value t73379 = get(get(a2_37993, NM(91), SITE(45118)), NM(133), SITE(45119)); set(c2_37992, NM(25), t73379, SITE(45120)); t73379; });
(void)({ const Value t73380 = tint4_37997; set(c2_37992, NM(158), t73380, SITE(45121)); t73380; });
(void)({ const double t73381 = 0.8; set(c2_37992, NM(162), Value(t73381), SITE(45122)); t73381; });
(void)({ const Value t73382 = c2_37992; invoke(t73382, NM(159), SITE(45123), nullptr, uint32_t(0)); });
(void)({ const Value t73383 = c2_37992; ({ const Value t73384[] = {({ const Value t73385[] = {element(G.J3_4248, 2.0), Value(q2_38008)}; call(G.fx_4254, undefined, t73385, uint32_t(2)); }), ({ const Value t73386[] = {element(G.J3_4248, 3.0)}; call(G.fy_4255, undefined, t73386, uint32_t(1)); }), Value((0.042 * num(G.Fk_4251))), Value(0.0), Value(G.TAU62_4198)}; invoke(t73383, NM(175), SITE(45124), t73384, uint32_t(5)); }); });
(void)({ const Value t73387 = c2_37992; invoke(t73387, NM(161), SITE(45125), nullptr, uint32_t(0)); });
(void)({ const Value t73388 = c2_37992; invoke(t73388, NM(163), SITE(45126), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glyph 141143
double f4735(Value x_38225, Value i_38226, double px3_38227, Value py2_38228, double k_38229, Value dist_38230, Value o_38231) { Globals& G = *now_; if (missing(o_38231)) o_38231 = Value(object()); 
Value a2_38232 = element(G.ART_1313, i_38226); Value q2_38233 = ({ const Value t73905 = get(a2_38232, NM(1825), SITE(45434)); !t73905.none() ? t73905 : get(a2_38232, NM(532), SITE(45435)); }); Value nose_38234 = add(q2_38233, Value(({ double t73907 = (num(get(a2_38232, NM(532), SITE(45436))) - num(q2_38233)); (t73907 * num(({ const Value t73906 = get(o_38231, NM(1001), SITE(45437)); truthy(t73906) ? t73906 : Value(0.0); }))); })));
(void)({ double t73911 = (px3_38227 - (num(nose_38234) * k_38229)); f1787(x_38225, i_38226, Value(t73911), py2_38228, Value(k_38229), made(SHAPE(674), {({ Value t73909; t73909 = ({ const Value t73910 = get(o_38231, NM(267), SITE(45438)); if (t73910.none()) goto L73908; get(t73910, NM(128), SITE(45439)); }); L73908: t73909; })})); });
(void)({ double t73913 = (px3_38227 - (num(nose_38234) * k_38229)); f1633(x_38225, i_38226, Value(t73913), py2_38228, Value(k_38229), ({ Obj* t73912 = object(2); t73912->put(NM(543), Value((num(dist_38230) / num(get(element(get(a2_38232, NM(580), SITE(45440)), 0.0), NM(126), SITE(45441)))))); copyInto(t73912, o_38231); Value{t73912}; })); });
return (num(lengthOf(a2_38232, SITE(45442))) * k_38229);
}
// keepOld 150972
Value f4874(Value c2_38837, Box* bodily_38614, Box* OWNED2_38613, Box* FAULTS2_38556) { 
(void)({ const Value t75130 = made(SHAPE(717), {made(SHAPE(718), {get(get(c2_38837, NM(531), SITE(46582)), NM(1908), SITE(46583))}), get(c2_38837, NM(1907), SITE(46584)), ({ const Value t75128 = get(c2_38837, NM(1906), SITE(46585)); ({ const Value t75129[] = {Value(function(w4875, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38614), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 2))}; invoke(t75128, NM(52), SITE(46586), t75129, uint32_t(1)); }); })}); set(c2_38837, NM(385), t75130, SITE(46587)); t75130; });
for (Walk t75131(OWNED2_38613->v); t75131.next();) { Value f3_38839 = t75131.now();
if (({ Value t75132 = element(c2_38837, f3_38839); !equal(t75132, ({ 0.0; undefined; })); })) {
(void)({ Value t75135 = get(c2_38837, NM(385), SITE(46589)); ({ const Value t75134 = ({ const Value t75133[] = {element(c2_38837, f3_38839)}; call(global(NM(1969), SITE(46588)), undefined, t75133, uint32_t(1)); }); put(t75135, f3_38839, t75134); t75134; }); });
}
}
return undefined;
}
// dream 151189
Value w4901(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_38592 = c.fn->held_()[0]; Box* own8_38567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38563 = c.fn->held_()[2]; Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* between6_38570 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* note2_38559 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* die2_38572 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_38916 = c[0]; Value id_38917 = c[1]; Value who4_38918 = c[2]; 
(void)({ const Value t75403[] = {s2_38916}; call(free4_38592, undefined, t75403, uint32_t(1)); });
Value c2_38919 = ({ const Value t75404[] = {s2_38916, id_38917}; call(own8_38567->v, undefined, t75404, uint32_t(2)); }); Value k_38920 = ({ const Value t75405 = c2_38919; !truthy(t75405) ? t75405 : f4867(s2_38916, c2_38919, die2_38572); });
(void)({ const Value t75406[] = {({ const Value t75407 = k_38920; !truthy(t75407) ? t75407 : f4856(s2_38916, c2_38919, stamp3_38566); }), TX(2903)}; call(need3_38563, undefined, t75406, uint32_t(2)); });
(void)({ const Value t75408[] = {element(get(element(G.DOOMED_91, k_38920), NM(1184), SITE(46804)), who4_38918), TX(2934)}; call(need3_38563, undefined, t75408, uint32_t(2)); });
Value d_38921 = ({ const Value t75410 = get(s2_38916, NM(1920), SITE(46807)); Value t75409 = get(t75410, NM(1923), SITE(46805)); if (!truthy(t75409)) { t75409 = made(SHAPE(725), {k_38920, get(c2_38919, NM(49), SITE(46808)), TX(55), Value(array()), Value(0.0)}); set(t75410, NM(1923), t75409, SITE(46806)); } t75409; });
(void)({ const Value t75411[] = {Value((equal(get(d_38921, NM(1490), SITE(46809)), TX(55)) && !truthy(({ const Value t75412 = get(d_38921, NM(1958), SITE(46810)); ({ const Value t75413[] = {who4_38918}; invoke(t75412, NM(277), SITE(46811), t75413, uint32_t(1)); }); })))), TX(2935)}; call(need3_38563, undefined, t75411, uint32_t(2)); });
(void)({ const Value t75414 = get(d_38921, NM(1958), SITE(46812)); ({ const Value t75415[] = {who4_38918}; invoke(t75414, NM(2), SITE(46813), t75415, uint32_t(1)); }); });
if (less(lengthOf(get(d_38921, NM(1958), SITE(46814)), SITE(46815)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t75416 = TX(2785); set(d_38921, NM(1490), t75416, SITE(46816)); t75416; });
(void)({ const Value t75420 = ({ Value t75419 = add(({ const Value t75417[] = {s2_38916}; call(stamp3_38566->v, undefined, t75417, uint32_t(1)); }), Value(3.0)); add(t75419, Value(std::floor(num(({ const Value t75418[] = {s2_38916, Value(0.0), Value(4.0)}; call(between6_38570->v, undefined, t75418, uint32_t(3)); }))))); }); set(d_38921, NM(53), t75420, SITE(46817)); t75420; });
(void)({ const Value t75421[] = {s2_38916, glue({TX(2936), get(element(G.DOOMED_91, k_38920), NM(140), SITE(46818)), TX(2937)})}; call(note2_38559->v, undefined, t75421, uint32_t(2)); });
return undefined;
}
// ev 151335
Value f4914(Value n3_38941) { 
return glue({n3_38941, TX(2941), (less(n3_38941, Value(1.0), 1) ? TX(494) : TX(2))});
}
// function 152358
Value w4952(const Call& c) { (void)c;   const Value s2_39066 = c.fn->held_()[0];  Value i_39075 = c[0]; 
return ({ const Value t75738 = element(get(get(s2_39066, NM(1907), SITE(47156)), NM(2001), SITE(47157)), i_39075); !truthy(t75738) ? t75738 : Value(({ Value t75737 = element(get(get(s2_39066, NM(1907), SITE(47158)), NM(337), SITE(47159)), i_39075); less(t75737, element(get(get(s2_39066, NM(1907), SITE(47160)), NM(2001), SITE(47161)), i_39075), 1); })); });
}
// sky2 156201
Value f5220(Value a2_39986, Value b_39987, Value p2_39977, double x02_39971, double y02_39972, double W8_39969, double H6_39970) { 
return ({ const Value t79269 = p2_39977; ({ const Value t79270[] = {Value(x02_39971), Value(y02_39972), Value(W8_39969), Value(H6_39970), ({ const Value t79271 = p2_39977; ({ const Value t79272[] = {Value(0.0), Value(y02_39972), Value(0.0), Value((y02_39972 + H6_39970)), listed({Value(0.0), b_39987}), listed({Value(1.0), a2_39986})}; invoke(t79271, NM(236), SITE(50486), t79272, uint32_t(6)); }); }), Value(0.0)}; invoke(t79269, NM(126), SITE(50487), t79270, uint32_t(6)); }); });
}
// function 156409
Value w5234(const Call& c) { (void)c;     Value p2_40076 = c[0]; 
return ({ const Value t79407 = p2_40076; ({ const Value t79408[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3770), Value(0.0)}; invoke(t79407, NM(126), SITE(50552), t79408, uint32_t(6)); }); });
}
// function 156602
Value w5271(const Call& c) { (void)c;     Value p2_40190 = c[0]; 
(void)({ const Value t79636 = p2_40190; ({ const Value t79637[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79636, NM(315), SITE(50696), t79637, uint32_t(3)); }); });
(void)({ const Value t79638 = p2_40190; ({ const Value t79639[] = {Value(0.32), Value(0.0), Value(function(w5272, "", 1, {}, 2))}; invoke(t79638, NM(431), SITE(50697), t79639, uint32_t(3)); }); });
return undefined;
}
// function 157553
Value w5355(const Call& c) { (void)c;     Value q2_40495 = c[0]; 
return Value((less(element(q2_40495, 0.0), Value(7.94), 0) || less(element(q2_40495, 0.0), Value(8.5), 1)));
}
// bury 157867
Value f5366(Value m3_40562, double y_40563, Value f3_40564, double rot_40565, double sc_40566, Value p_40528, Value X_40523, Value g_40524, Value k_40522) { if (missing(rot_40565)) rot_40565 = 0.0; if (missing(sc_40566)) sc_40566 = 1.0; 
return ({ const Value t80405 = p_40528; ({ const Value t80406[] = {({ const Value t80407[] = {m3_40562}; call(X_40523, undefined, t80407, uint32_t(1)); }), add(g_40524, Value((y_40563 * num(k_40522)))), Value(function(w5367, "", 1, {f3_40564, Value(rot_40565), Value(sc_40566)}, 2))}; invoke(t80405, NM(53), SITE(51182), t80406, uint32_t(3)); }); });
}
// function 158831
Value w5457(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40878 = c[0]; 
(void)({ const Value t81236 = p2_40878; ({ const Value t81237[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU72_5009), ({ const Value t81238[] = {TX(4105)}; call(dim12_40808, undefined, t81238, uint32_t(1)); }), Value(0.02)}; invoke(t81236, NM(175), SITE(51629), t81237, uint32_t(7)); }); });
(void)({ const Value t81239 = p2_40878; ({ const Value t81240[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t81241[] = {TX(4105)}; call(dim12_40808, undefined, t81241, uint32_t(1)); }), Value(0.02)}; invoke(t81239, NM(183), SITE(51630), t81240, uint32_t(3)); }); });
return undefined;
}
// function 159569
Value w5500(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_40967 = c.fn->held_()[0]; Box* n3_41017 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_41019 = c[0]; 
return ({ const Value t81824[] = {p3_41019, Value(({ double t81825 = (num(get(H6_40967, NM(2032), SITE(51916))) - 1.0); (t81825 - num(n3_41017->v)); }))}; call(G.cup_5054, undefined, t81824, uint32_t(2)); });
}
// function 159665
Value w5523(const Call& c) { (void)c;     Value p3_41053 = c[0]; 
(void)({ const Value t81965 = p3_41053; ({ const Value t81966[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(4038), Value(1.0), Value(0.008)}; invoke(t81965, NM(126), SITE(51983), t81966, uint32_t(7)); }); });
(void)({ const Value t81967 = p3_41053; ({ const Value t81968[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81967, NM(126), SITE(51984), t81968, uint32_t(7)); }); });
(void)({ const Value t81969 = p3_41053; ({ const Value t81970[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4275), Value(0.0)}; invoke(t81969, NM(126), SITE(51985), t81970, uint32_t(6)); }); });
return undefined;
}
// function 159685
Value w5526(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40957 = c.fn->held_()[0]; const Value H6_40967 = c.fn->held_()[1];  Value p2_41056 = c[0]; 
(void)({ const Value t81989 = p2_41056; ({ const Value t81990[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t81989, NM(315), SITE(51995), t81990, uint32_t(3)); }); });
for (Walk t81991(listed({Value(0.02), Value(0.36), Value(0.7)})); t81991.next();) { Value a2_41061 = t81991.now();
(void)({ const Value t81992 = p2_41056; ({ const Value t81993[] = {a2_41061, Value(0.0), Value(0.08), Value(0.09), TX(3981)}; invoke(t81992, NM(126), SITE(51996), t81993, uint32_t(5)); }); });
}
(void)({ const Value t81994 = p2_41056; ({ const Value t81995[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(4045)}; invoke(t81994, NM(126), SITE(51997), t81995, uint32_t(5)); }); });
Value e_41057 = ({ const Value t81996 = get(s2_40957, NM(2221), SITE(51998)); !t81996.none() ? t81996 : Value(7.0); }); const Value t81998 = listOf(({ const Value t81997[] = {e_41057}; call(G.engineSize_1513, undefined, t81997, uint32_t(1)); })); Value W8_41058 = element(t81998, 0.0); Value Hh_41059 = element(t81998, 1.0); double z_41060 = ({ double t81999 = (0.72 / num(W8_41058)); Jmin(Jmin(1.0, t81999), (0.72 / num(Hh_41059))); });
(void)({ const Value t82000 = p2_41056; ({ const Value t82001[] = {Value(0.4), Value(0.12), Value(function(w5527, "", 1, {e_41057}, 2)), Value(0.0), Value(z_41060)}; invoke(t82000, NM(431), SITE(51999), t82001, uint32_t(5)); }); });
(void)({ const Value t82002 = p2_41056; ({ const Value t82003[] = {glue({TX(4284), Value((0.2 + (num(Hh_41059) * z_41060))), TX(3694), Value((0.22 + (num(Hh_41059) * z_41060))), TX(4285), Value((0.2 + (num(Hh_41059) * z_41060))), TX(4286)}), TX(4287), TX(4288), Value(0.006)}; invoke(t82002, NM(217), SITE(52000), t82003, uint32_t(4)); }); });
(void)({ const Value t82004 = p2_41056; ({ const Value t82005[] = {Value(0.62), Value(0.3), Value(function(w5528, "", 1, {}, 2)), Value((-0.08))}; invoke(t82004, NM(431), SITE(52001), t82005, uint32_t(4)); }); });
if (less(lengthOf(get(H6_40967, NM(1964), SITE(52002)), SITE(52003)), Value(1.0), 1)) {
(void)({ const Value t82006 = p2_41056; ({ const Value t82007[] = {glue({TX(4289), Value((num(lengthOf(get(H6_40967, NM(1964), SITE(52004)), SITE(52005))) - 1.0)), TX(4290)}), Value(0.4), Value(0.025), Value(0.036), TX(3993)}; invoke(t82006, NM(122), SITE(52006), t82007, uint32_t(5)); }); });
}
return undefined;
}
// x 160801
double f5599(double t_41257, double run9_41249, double t1_41248) { Globals& G = *now_; 
return ((-run9_41249) * ({ double t82589 = (1.0 - (num(({ const Value t82587[] = {Value(t_41257), Value(0.0), Value(t1_41248)}; call(G.S19_5083, undefined, t82587, uint32_t(3)); })) * 0.25)); (t82589 - (0.75 * num(({ const Value t82588[] = {Value((t_41257 / t1_41248))}; call(G.clamp38_5079, undefined, t82588, uint32_t(1)); })))); }));
}
// function 161079
Value w5674(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41486 = c.fn->held_()[0]; const double push_41498 = num(c.fn->held_()[1]); const Value t_41496 = c.fn->held_()[2];  Value p_41505 = c[0]; 
(void)({ const Value t82958[] = {p_41505, add(get(P14_41486, NM(341), SITE(52591)), Value(0.6)), Value(5.0), Value((push_41498 * 0.3)), Value(1.0)}; call(G.tyres_5094, undefined, t82958, uint32_t(5)); });
if (less(t_41496, Value(9.6), 0)) {
(void)({ const Value t82959 = p_41505; ({ const Value t82960[] = {add(get(P14_41486, NM(183), SITE(52592)), Value(0.72)), Value(0.02), Value(function(w5675, "", 1, {}, 2))}; invoke(t82959, NM(431), SITE(52593), t82960, uint32_t(3)); }); });
}
if (truthy(({ const Value t82961[] = {t_41496, Value(9.0), Value(10.2)}; call(G.on6_5084, undefined, t82961, uint32_t(3)); }))) {
(void)({ const Value t82962 = p_41505; ({ const Value t82963[] = {add(get(P14_41486, NM(183), SITE(52594)), Value(0.62)), Value((0.3 + (num(({ const Value t82964[] = {t_41496, Value(9.4), Value(10.2)}; call(G.S19_5083, undefined, t82964, uint32_t(3)); })) * 1.3))), Value(function(w5676, "", 1, {}, 2))}; invoke(t82962, NM(431), SITE(52595), t82963, uint32_t(3)); }); });
}
return undefined;
}
// view 161133
Value w5695(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41548 = c.fn->held_()[0]; const Value G16_41549 = c.fn->held_()[1];  Value t_41557 = c[0]; 
return (less(t_41557, Value(9.6), 0) ? listed({({ const Value t83049[] = {Value((num(get(P14_41548, NM(128), SITE(52650))) - 0.4)), Value((num(get(P14_41548, NM(128), SITE(52651))) - 0.1)), ({ const Value t83050[] = {t_41557, Value(1.0), Value(3.0)}; call(G.S19_5083, undefined, t83050, uint32_t(3)); })}; call(G.mix25_5078, undefined, t83049, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G16_41549, NM(534), SITE(52652)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 161175
Value w5711(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41587 = c.fn->held_()[0]; const Value up6_41593 = c.fn->held_()[1]; const double s2_41589 = num(c.fn->held_()[2]);  Value p2_41604 = c[0]; 
return ({ const Value t83127[] = {p2_41604, t_41587, up6_41593, Value((s2_41589 > 3.7))}; call(G.loader_5097, undefined, t83127, uint32_t(4)); });
}
// function 161603
Value w5792(const Call& c) { (void)c;   const Value G16_41931 = c.fn->held_()[0];  Value p3_41945 = c[0]; 
return ({ Value t83792 = get(G16_41931, NM(110), SITE(53107)); f1767(p3_41945, t83792, made(SHAPE(831), {Value(0.0)})); });
}
// view 164469
Value w5934(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42525 = c.fn->held_()[0]; const Value a2_42527 = c.fn->held_()[1];  Value t_42534 = c[0]; 
return listed({Value((num(add(add(get(G16_42525, NM(534), SITE(53841)), a2_42527), Value(1.4))) / 2.0)), ({ const Value t84828[] = {Value(1.5), Value(1.2), ({ const Value t84829[] = {t_42534, Value(2.0), Value(5.0)}; call(G.S35_5253, undefined, t84829, uint32_t(3)); })}; call(G.mix31_5250, undefined, t84828, uint32_t(3)); }), Value(1.12)});
}
// y 164544
double f5958(double u_42631) { 
return (2.5 - (0.34 * std::sin((u_42631 * M_PI))));
}
// live 170301
Value w6005(const Call& c) { Globals& G = *now_; (void)c;   const double go4_42841 = num(c.fn->held_()[0]);  Value p_42845 = c[0]; Value t_42846 = c[1]; Value q2_42847 = c[2]; 
if ((go4_42841 > 1.0)) {
{
Value away3_42851 = ({ const Value t85461 = q2_42847; ({ const Value t85462[] = {TX(2518)}; invoke(t85461, NM(2298), SITE(54323), t85462, uint32_t(1)); }); }); double x_42852 = (4.6 + (less(away3_42851, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t85463[] = {away3_42851, Value(0.0), Value(7.0)}; call(G.st3_5365, undefined, t85463, uint32_t(3)); })))));
if (less(away3_42851, Value(0.0), 0)) {
(void)({ const Value t85464[] = {p_42845, made(SHAPE(1039), {Value(59.0), Value(0.0)}), Value(x_42852), Value(1.0), listed({listed({Value(1.17), TX(2453), made(SHAPE(1040), {t_42846, TX(2201)})})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5491, undefined, t85464, uint32_t(6)); });
} else {
{
(void)({ const Value t85465[] = {p_42845, made(SHAPE(1039), {Value(59.0), Value(0.0)}), Value(x_42852), Value(1.0), made(SHAPE(1041), {Value((x_42852 * 3.0)), Value(1.0)})}; call(G.auto_5422, undefined, t85465, uint32_t(5)); });
(void)({ const Value t85466 = q2_42847; ({ const Value t85467[] = {p_42845, t_42846, TX(2453), Value(3.35), made(SHAPE(1034), {TX(4686), Value(1.0)})}; invoke(t85466, NM(1971), SITE(54324), t85467, uint32_t(5)); }); });
}
}
(void)({ const Value t85468[] = {p_42845, Value(x_42852), t_42846}; call(G.chalk_5499, undefined, t85468, uint32_t(3)); });
(void)({ const Value t85469 = q2_42847; ({ const Value t85470[] = {p_42845, t_42846, TX(3159), Value(1.0), made(SHAPE(1034), {TX(925), Value(1.0)})}; invoke(t85469, NM(1971), SITE(54325), t85470, uint32_t(5)); }); });
(void)({ const Value t85471 = q2_42847; ({ const Value t85472[] = {p_42845, t_42846, TX(2769), Value(2.0), made(SHAPE(1034), {TX(941), Value(1.0)})}; invoke(t85471, NM(1971), SITE(54326), t85472, uint32_t(5)); }); });
if (equal(get(q2_42847, NM(917), SITE(54327)), TX(4730))) {
(void)({ const Value t85473[] = {p_42845, t_42846, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5425, undefined, t85473, uint32_t(11)); });
}
return undefined;
}
}
double u_42848 = (truthy(go4_42841) ? Jmin(1.0, (Jmax(0.0, (num(t_42846) - 1.0)) / 2.6)) : 0.0); double a2_42849 = (3.6 + ((9.0 * u_42848) * u_42848)); double z_42850 = (truthy(({ const double t85474 = go4_42841; !truthy(t85474) ? Value(t85474) : Value(less(t_42846, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t85475 = z_42850; !truthy(t85475) ? Value(t85475) : Value((u_42848 < 1.0)); }))) {
(void)({ const Value t85476[] = {p_42845, t_42846, Value((Jmin(a2_42849, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_42848))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5425, undefined, t85476, uint32_t(11)); });
}
if ((a2_42849 < 11.0)) {
{
(void)({ const Value t85477[] = {p_42845, made(SHAPE(1039), {Value(59.0), Value(0.0)}), Value(a2_42849), Value(1.0), (truthy(({ const double t85480 = go4_42841; truthy(t85480) ? Value(t85480) : ({ const Value t85478 = get(q2_42847, NM(120), SITE(54328)); ({ const Value t85479[] = {TX(3103)}; invoke(t85478, NM(57), SITE(54329), t85479, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2453), made(SHAPE(1042), {t_42846, TX(2201), Value(1.0)})})}) : Value(array())), made(SHAPE(1043), {Value((a2_42849 * 3.0)), Value(1.0), Value((truthy(go4_42841) ? (0.03 * num(({ const Value t85481[] = {t_42846, Value(0.9), Value(1.2)}; call(G.st3_5365, undefined, t85481, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_5491, undefined, t85477, uint32_t(6)); });
if ((!truthy(go4_42841) || less(t_42846, Value(1.0), 0))) {
(void)({ const Value t85482[] = {p_42845, Value(a2_42849), t_42846}; call(G.chalk_5499, undefined, t85482, uint32_t(3)); });
}
if (truthy(({ const Value t85483 = get(q2_42847, NM(120), SITE(54330)); ({ const Value t85484[] = {TX(3103)}; invoke(t85483, NM(57), SITE(54331), t85484, uint32_t(1)); }); }))) {
{
(void)({ const Value t85485[] = {p_42845, t_42846, Value((a2_42849 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5425, undefined, t85485, uint32_t(11)); });
(void)({ const Value t85486 = p_42845; ({ const Value t85487[] = {Value((a2_42849 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t85486, NM(314), SITE(54332), t85487, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t85488 = go4_42841; !truthy(t85488) ? Value(t85488) : Value((u_42848 >= 1.0)); }))) {
(void)({ const Value t85489 = p_42845; ({ const Value t85490[] = {Value(7.1), Value(0.72), Value(0.02), TX(4731), Value(0.0)}; invoke(t85489, NM(112), SITE(54333), t85490, uint32_t(5)); }); });
}
(void)({ const Value t85491 = q2_42847; ({ const Value t85492[] = {p_42845, t_42846, TX(2769), Value(1.35), made(SHAPE(1034), {(truthy(go4_42841) ? TX(941) : TX(919)), Value(1.0)})}; invoke(t85491, NM(1971), SITE(54334), t85492, uint32_t(5)); }); });
(void)({ const Value t85493 = q2_42847; ({ const Value t85494[] = {p_42845, t_42846, TX(3159), Value((truthy(go4_42841) ? 2.1 : 0.6)), made(SHAPE(1034), {(truthy(go4_42841) ? TX(925) : TX(60)), Value(1.0)})}; invoke(t85493, NM(1971), SITE(54335), t85494, uint32_t(5)); }); });
if ((!truthy(go4_42841) && !truthy(({ const Value t85495 = get(q2_42847, NM(120), SITE(54336)); ({ const Value t85496[] = {TX(3103)}; invoke(t85495, NM(57), SITE(54337), t85496, uint32_t(1)); }); })))) {
(void)({ const Value t85497 = q2_42847; ({ const Value t85498[] = {p_42845, t_42846, TX(2453), Value(6.3), made(SHAPE(1044), {Value((-1.0)), TX(60), Value(1.0)})}; invoke(t85497, NM(1971), SITE(54338), t85498, uint32_t(5)); }); });
}
return undefined;
}
// function 173196
Value w6049(const Call& c) { (void)c;   Box* id_42990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value key7_42989 = c.fn->held_()[1]; const Value set7_42992 = c.fn->held_()[2]; const Value el2_42988 = c.fn->held_()[3];  Value e_43003 = c[0]; 
if (({ Value t86053 = get(e_43003, NM(2355), SITE(54979)); equal(t86053, id_42990->v); })) {
{
(void)(id_42990->v = null);
if (equal(key7_42989, TX(4810))) {
(void)f6050(Value(false));
}
(void)f6045(Value(0.0), key7_42989, el2_42988);
}
}
return undefined;
}
// fingerTime 309
Value w6142(const Call& c) { (void)c;     Value e_43241 = c[0]; 
return ({ const Value t87621 = ({ Value t87619; t87619 = ({ const Value t87620 = get(e_43241, NM(2454), SITE(56717)); if (t87620.none()) goto L87618; get(t87620, NM(2445), SITE(56718)); }); L87618: t87619; }); truthy(t87621) ? t87621 : get(e_43241, NM(2444), SITE(56719)); });
}
// at14 705
Value f6202(Value i_43429, Value row7_43423, Value cw_43424, Value h4_43421, double ch2_43425, double L3_43422, Value w_43420, double y02_43426) { 
return (truthy(row7_43423) ? listed({Value((num(i_43429) * num(add(cw_43424, Value(14.0))))), Value((num(h4_43421) - ch2_43425))}) : listed({Value((less(i_43429, Value(L3_43422), 0) ? 0.0 : (num(w_43420) - num(cw_43424)))), Value((y02_43426 + (num((less(i_43429, Value(L3_43422), 0) ? i_43429 : Value((num(i_43429) - L3_43422)))) * ch2_43425)))}));
}
// function 710
Value w6203(const Call& c) { (void)c;   const double dot3_43431 = num(c.fn->held_()[0]); const double minus_43432 = num(c.fn->held_()[1]); const double n3_43430 = num(c.fn->held_()[2]); const double fs_43428 = num(c.fn->held_()[3]); const Value cw_43424 = c.fn->held_()[4]; const Value x_43419 = c.fn->held_()[5];  const Value t88076 = listOf(c[0]); Value unit3_43433 = element(t88076, 2.0); Value dec_43434 = element(t88076, 3.0); Value top2_43435 = element(t88076, 4.0); Value t88077 = element(t88076, 7.0); if (t88077.undef()) t88077 = Value(0.0); Value low9_43436 = t88077; 

return Value(Jmin(fs_43428, ({ double t88081 = ((num(cw_43424) - num(get(({ const Value t88078 = x_43419; ({ const Value t88079[] = {unit3_43433}; invoke(t88078, NM(26), SITE(57192), t88079, uint32_t(1)); }); }), NM(27), SITE(57193)))) - 11.0); (t88081 / ({ Value t88080 = f6204(top2_43435, dec_43434, dot3_43431, minus_43432, n3_43430); Jmax(num(t88080), num(f6204(low9_43436, dec_43434, dot3_43431, minus_43432, n3_43430))); })); })));
}
// function 989
Value w6244(const Call& c) { (void)c;   const Value d_43636 = c.fn->held_()[0];  Value n22_43637 = c[0]; Value i_43638 = c[1]; 
return Value((((num(n22_43637) * num(element(get(d_43636, NM(0), SITE(57576)), i_43638))) * M_PI) / 30000.0));
}
// function 1141
Value w6267(const Call& c) { (void)c;   const double room8_43798 = num(c.fn->held_()[0]); const Value top2_43793 = c.fn->held_()[1]; const double h4_43797 = num(c.fn->held_()[2]);  Value e_43800 = c[0]; 
return Value(((room8_43798 / (num(top2_43793) / num(e_43800))) > (2.25 * h4_43797)));
}
// back 1328
Value w6283(const Call& c) { (void)c;   const Value TALL9_43697 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value TOP13_43704 = c.fn->held_()[2]; const Value bodyOf3_43694 = c.fn->held_()[3]; const Value figured_43712 = c.fn->held_()[4]; const Value LEAN0_43702 = c.fn->held_()[5];  Value p_43873 = c[0]; Value S37_43874 = c[1]; Value D9_43875 = c[2]; 
(void)({ const Value t88959 = p_43873; ({ const Value t88960[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t88961 = p_43873; ({ const Value t88962[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5249), TX(5250), TX(5251)}; invoke(t88961, NM(1060), SITE(57851), t88962, uint32_t(7)); }); }), TX(5252), Value(1.6)}; invoke(t88959, NM(278), SITE(57852), t88960, uint32_t(5)); }); });
(void)({ const Value t88963 = p_43873; ({ const Value t88964[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5253), TX(14)}; invoke(t88963, NM(278), SITE(57853), t88964, uint32_t(4)); }); });
for (Walk t88965(listed({Value((-1.0)), Value(1.0)})); t88965.next();) { Value m3_43876 = t88965.now();
{
(void)({ const Value t88966 = p_43873; ({ const Value t88967[] = {Value(((num(m3_43876) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5254), TX(5255), Value(1.2)}; invoke(t88966, NM(82), SITE(57854), t88967, uint32_t(8)); }); });
(void)({ const Value t88968 = p_43873; ({ const Value t88969[] = {Value((num(m3_43876) * 68.0)), Value((-12.0)), Value(63.0), TX(245), TX(5256)}; invoke(t88968, NM(680), SITE(57855), t88969, uint32_t(5)); }); });
}
}
(void)({ const Value t88970 = p_43873; ({ const Value t88971[] = {S37_43874, get(S37_43874, NM(1095), SITE(57856)), get(S37_43874, NM(288), SITE(57857)), Value(58.0), Value(6.0), TX(5257)}; invoke(t88970, NM(899), SITE(57858), t88971, uint32_t(6)); }); });
(void)({ const Value t88972 = p_43873; ({ const Value t88973[] = {S37_43874, Value(61.0), made(SHAPE(1110), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5258), TX(5258), TX(5259)})})}; invoke(t88972, NM(2504), SITE(57859), t88973, uint32_t(3)); }); });
(void)({ const Value t88974 = p_43873; ({ const Value t88975[] = {S37_43874, Value(42.0), Value(13.0), TX(5258), made(SHAPE(1108), {TALL9_43697, TX(5260)})}; invoke(t88974, NM(2505), SITE(57860), t88975, uint32_t(5)); }); });
(void)({ const Value t88976 = p_43873; ({ const Value t88977[] = {add(TX(5261), get(S37_43874, NM(2506), SITE(57861))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5262)}; invoke(t88976, NM(593), SITE(57862), t88977, uint32_t(5)); }); });
(void)({ Value t88978 = f6255(D9_43875, TOP13_43704, bodyOf3_43694); f6266(p_43873, 68.0, (-12.0), 66.0, t88978, made(SHAPE(562), {TX(5258)}), figured_43712, LEAN0_43702, U2_43693); });
(void)({ const Value t88979 = p_43873; ({ const Value t88980[] = {get(U2_43693, NM(115), SITE(57863)), Value(68.0), Value((-31.0)), Value(8.0), TX(5262)}; invoke(t88979, NM(593), SITE(57864), t88980, uint32_t(5)); }); });
(void)({ const Value t88981 = listed({TX(5263), TX(5264), TX(5265), TX(5266)}); ({ const Value t88982[] = {Value(function(w6284, "", 2, {p_43873}, 2))}; invoke(t88981, NM(21), SITE(57865), t88982, uint32_t(1)); }); });
return undefined;
}
// back 1453
Value w6293(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43695 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4]; const Value figured_43712 = c.fn->held_()[5]; const Value LEAN0_43702 = c.fn->held_()[6];  Value p_43919 = c[0]; Value S37_43920 = c[1]; Value D9_43921 = c[2]; 
Value W8_43922 = TX(5312);
(void)({ const Value t89150 = p_43919; ({ const Value t89151[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(245), TX(5313), Value(1.4)}; invoke(t89150, NM(278), SITE(57960), t89151, uint32_t(5)); }); });
(void)({ const Value t89152 = p_43919; ({ const Value t89153[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4131), TX(5178), Value(1.0)}; invoke(t89152, NM(278), SITE(57961), t89153, uint32_t(5)); }); });
for (Walk t89154(listed({Value((-60.0)), Value(60.0)})); t89154.next();) { Value x_43923 = t89154.now();
(void)({ const Value t89155 = p_43919; ({ const Value t89156[] = {x_43923, Value((-14.0)), Value(58.6), TX(5247), TX(5314)}; invoke(t89155, NM(680), SITE(57962), t89156, uint32_t(5)); }); });
}
for (Walk t89157(get(self, NM(83), SITE(57963))); t89157.next();) { Value x_43924 = t89157.now();
(void)({ const Value t89158 = p_43919; ({ const Value t89159[] = {x_43924, Value(26.0), Value(23.0), TX(5247), TX(5314)}; invoke(t89158, NM(680), SITE(57964), t89159, uint32_t(5)); }); });
}
(void)({ const Value t89160 = p_43919; ({ const Value t89161[] = {S37_43920, Value(56.0), made(SHAPE(1110), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_43922, W8_43922, W8_43922})})}; invoke(t89160, NM(2504), SITE(57965), t89161, uint32_t(3)); }); });
(void)({ const Value t89162 = p_43919; ({ const Value t89163[] = {S37_43920, get(S37_43920, NM(1095), SITE(57966)), get(S37_43920, NM(288), SITE(57967)), Value(53.5), Value(6.0), TX(5315)}; invoke(t89162, NM(899), SITE(57968), t89163, uint32_t(6)); }); });
(void)({ const Value t89164 = p_43919; ({ const Value t89165[] = {S37_43920, Value(39.0), Value(12.0), W8_43922, made(SHAPE(1121), {DIN3_43695})}; invoke(t89164, NM(2505), SITE(57969), t89165, uint32_t(5)); }); });
(void)({ const Value t89166 = p_43919; ({ const Value t89167[] = {add(TX(5217), get(S37_43920, NM(2506), SITE(57970))), Value(60.0), Value((-33.0)), Value(7.4), TX(5316)}; invoke(t89166, NM(593), SITE(57971), t89167, uint32_t(5)); }); });
(void)({ Value t89168 = f6255(D9_43921, TOP13_43704, bodyOf3_43694); f6266(p_43919, (-60.0), (-14.0), 61.0, t89168, made(SHAPE(1117), {Value(20.0), W8_43922, Value((-128.0)), Value(128.0)}), figured_43712, LEAN0_43702, U2_43693); });
(void)({ const Value t89169 = p_43919; ({ const Value t89170[] = {get(U2_43693, NM(115), SITE(57972)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5316)}; invoke(t89169, NM(593), SITE(57973), t89170, uint32_t(5)); }); });
{ double i_43925 = 0.0;
for (; (i_43925 <= 10.0); (i_43925 = (i_43925 + 1.0))) {
{
Value a2_43926 = ({ const Value t89172[] = {Value((218.0 - (i_43925 * 7.6)))}; call(clk2_43682, undefined, t89172, uint32_t(1)); }); double c2_43927 = std::cos(num(a2_43926)); double s2_43928 = std::sin(num(a2_43926)); double l_43929 = (truthy(Jmod(i_43925, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t89173 = p_43919; ({ const Value t89174[] = {W8_43922, Value((truthy(Jmod(i_43925, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_43927 * 56.0))), Value(((-14.0) + (s2_43928 * 56.0))), Value((60.0 + (c2_43927 * (56.0 - l_43929)))), Value(((-14.0) + (s2_43928 * (56.0 - l_43929))))}; invoke(t89173, NM(48), SITE(57974), t89174, uint32_t(6)); }); });
}
} }
(void)({ const Value t89175 = p_43919; ({ const Value t89176[] = {TX(5120), Value(60.0), Value(25.0), Value(6.6), TX(5316), made(SHAPE(108), {Value(5.4)})}; invoke(t89175, NM(593), SITE(57975), t89176, uint32_t(6)); }); });
for (Walk t89177(({ const Value t89179 = get(self, NM(83), SITE(57976)); invoke(t89179, NM(51), SITE(57977), nullptr, uint32_t(0)); })); t89177.next();) { const Value t89178 = listOf(t89177.now()); Value i_43930 = element(t89178, 0.0); Value x_43931 = element(t89178, 1.0);
{
{ double k_43932 = 0.0;
for (; (k_43932 <= 4.0); (k_43932 = (k_43932 + 1.0))) {
{
Value w_43933 = ({ const Value t89181[] = {Value(((-56.0) + (k_43932 * 28.0)))}; call(clk2_43682, undefined, t89181, uint32_t(1)); }); double c2_43934 = std::cos(num(w_43933)); double s2_43935 = std::sin(num(w_43933)); bool hot3_43936 = (truthy(i_43930) ? (k_43932 == 4.0) : (k_43932 == 0.0));
(void)({ const Value t89182 = p_43919; ({ const Value t89183[] = {(hot3_43936 ? TX(5315) : (truthy(({ const Value t89184 = i_43930; !truthy(t89184) ? t89184 : Value((k_43932 == 0.0)); })) ? TX(5317) : W8_43922)), Value((truthy(Jmod(k_43932, 4.0)) ? 1.2 : 3.0)), add(x_43931, Value((c2_43934 * 20.0))), Value((26.0 + (s2_43935 * 20.0))), add(x_43931, Value((c2_43934 * 14.5))), Value((26.0 + (s2_43935 * 14.5)))}; invoke(t89182, NM(48), SITE(57978), t89183, uint32_t(6)); }); });
}
} }
(void)({ const Value t89185 = p_43919; ({ const Value t89186[] = {(truthy(i_43930) ? TX(5127) : TX(5124)), x_43931, Value(41.0), Value(7.0), TX(5316), made(SHAPE(108), {Value(5.4)})}; invoke(t89185, NM(593), SITE(57979), t89186, uint32_t(6)); }); });
}
}
(void)({ const Value t89187 = p_43919; ({ const Value t89188[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5318), TX(5319)}; invoke(t89187, NM(82), SITE(57980), t89188, uint32_t(7)); }); });
{ double i_43937 = 0.0;
for (; (i_43937 < 6.0); (i_43937 = (i_43937 + 1.0))) {
(void)({ const Value t89190 = p_43919; ({ const Value t89191[] = {Value((44.0 + (i_43937 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5320), TX(5321), Value(0.8)}; invoke(t89190, NM(82), SITE(57981), t89191, uint32_t(8)); }); });
} }
(void)({ const Value t89192 = p_43919; ({ const Value t89193[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5322), TX(5323)}; invoke(t89192, NM(269), SITE(57982), t89193, uint32_t(7)); }); });
return undefined;
}
// live 2117
Value w6339(const Call& c) { (void)c; Value self = c.self;  const Value water5_43687 = c.fn->held_()[0]; const Value fuel2_43688 = c.fn->held_()[1]; const Value oilP2_43685 = c.fn->held_()[2]; const Value clk2_43682 = c.fn->held_()[3]; const Value clamp52_43684 = c.fn->held_()[4]; const Value SANS3_43696 = c.fn->held_()[5]; const Value SOFT8_43700 = c.fn->held_()[6]; const Value U2_43693 = c.fn->held_()[7];  Value p_44285 = c[0]; Value S37_44286 = c[1]; Value D9_44287 = c[2]; Value v_44288 = c[3]; 
Value t_44289 = get(v_44288, NM(122), SITE(58514)); Value N8_44290 = TX(5507); const Value t90094 = listOf(get(self, NM(171), SITE(58515))); Value l_44291 = element(t90094, 0.0); Value m3_44292 = element(t90094, 1.0); Value q2_44293 = element(t90094, 2.0); const Value t90095 = listOf(get(self, NM(90), SITE(58516))); Value a2_44294 = element(t90095, 0.0); Value b_44295 = element(t90095, 1.0); Value r_44296 = element(t90095, 2.0);
(void)({ const Value t90101 = listed({listed({TX(5466), ({ const Value t90096 = get(v_44288, NM(101), SITE(58517)); !truthy(t90096) ? t90096 : Value(!truthy(get(t_44289, NM(2317), SITE(58518)))); })}), listed({TX(5466), ({ const Value t90099 = ({ const Value t90097 = get(v_44288, NM(101), SITE(58519)); !truthy(t90097) ? t90097 : get(t_44289, NM(2317), SITE(58520)); }); !truthy(t90099) ? t90099 : Value(less(({ const Value t90098 = get(t_44289, NM(2476), SITE(58521)); truthy(t90098) ? t90098 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t90100 = get(v_44288, NM(101), SITE(58522)); !truthy(t90100) ? t90100 : Value(!!truthy(get(t_44289, NM(2517), SITE(58523)))); })}), listed({TX(5466), Value(!!truthy(get(t_44289, NM(549), SITE(58524))))})}); ({ const Value t90102[] = {Value(function(w6340, "", 2, {p_44285}, 2))}; invoke(t90101, NM(21), SITE(58525), t90102, uint32_t(1)); }); });
(void)({ const Value t90106 = listed({listed({({ const Value t90103[] = {t_44289}; call(water5_43687, undefined, t90103, uint32_t(1)); }), Value((-148.0))}), listed({({ const Value t90104[] = {t_44289, D9_44287}; call(fuel2_43688, undefined, t90104, uint32_t(2)); }), Value((-38.0))}), listed({({ const Value t90105[] = {t_44289}; call(oilP2_43685, undefined, t90105, uint32_t(1)); }), Value(72.0)})}); ({ const Value t90107[] = {Value(function(w6341, "", 1, {clk2_43682, clamp52_43684, p_44285, N8_44290, l_44291, q2_44293, m3_44292}, 2))}; invoke(t90106, NM(21), SITE(58526), t90107, uint32_t(1)); }); });
(void)({ Value t90108 = get(v_44288, NM(897), SITE(58527)); f6254(p_44285, t90108, a2_44294, add(b_44295, Value(31.0)), 8.4, 3.0, undefined, undefined, SOFT8_43700); });
(void)({ const Value t90109 = p_44285; ({ const Value t90110[] = {get(v_44288, NM(35), SITE(58528)), Value(0.0), Value(36.0), Value(15.0), ({ const Value t90111 = v_44288; ({ const Value t90112[] = {TX(5497), TX(5508)}; invoke(t90111, NM(239), SITE(58529), t90112, uint32_t(2)); }); }), ({ Obj* t90113 = object(2); copyInto(t90113, SANS3_43696); t90113->put(NM(2458), Value(18.0)); Value{t90113}; })}; invoke(t90109, NM(2503), SITE(58530), t90110, uint32_t(6)); }); });
for (Walk t90114(listed({listed({a2_44294, b_44295, ({ const Value t90116[] = {Value(((-132.0) + (264.0 * num(f6259(v_44288, Value(400.0), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t90116, uint32_t(1)); }), Value((num(r_44296) - 5.0)), Value(6.0)}), listed({Value(0.0), Value((-8.0)), ({ const Value t90117 = p_44285; ({ const Value t90118[] = {S37_44286, get(v_44288, NM(0), SITE(58531))}; invoke(t90117, NM(1383), SITE(58532), t90118, uint32_t(2)); }); }), Value(60.0), Value(9.0)})})); t90114.next();) { const Value t90115 = listOf(t90114.now()); Value X_44303 = element(t90115, 0.0); Value y_44304 = element(t90115, 1.0); Value w_44305 = element(t90115, 2.0); Value n3_44306 = element(t90115, 3.0); Value h4_44307 = element(t90115, 4.0);
{
(void)({ const Value t90119 = p_44285; ({ const Value t90120[] = {X_44303, y_44304, w_44305, TX(5171), n3_44306, Value(3.6), N8_44290, Value(10.0)}; invoke(t90119, NM(549), SITE(58533), t90120, uint32_t(8)); }); });
(void)({ const Value t90121 = p_44285; ({ const Value t90122[] = {X_44303, y_44304, h4_44307, TX(245)}; invoke(t90121, NM(231), SITE(58534), t90122, uint32_t(4)); }); });
(void)({ const Value t90123 = p_44285; ({ const Value t90124[] = {X_44303, y_44304, h4_44307, Value(1.0), TX(4100)}; invoke(t90123, NM(47), SITE(58535), t90124, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2703
Value w6389(const Call& c) { (void)c;      
return Value(9000.0);
}
// sign 3926
Value w6459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_45084 = c[0]; Value px3_45085 = c[1]; Value py2_45086 = c[2]; Value h4_45087 = c[3]; Value c2_45088 = c[4]; 
if (truthy(({ const Value t91923 = self; ({ const Value t91924[] = {px3_45085, py2_45086}; invoke(t91923, NM(926), SITE(59581), t91924, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45089 = get(self, NM(7), SITE(59582)); double w_45090 = ({ double t91925 = (num(h4_45087) * 0.1); Jmax(t91925, (0.9 / num(get(self, NM(135), SITE(59583))))); });
(void)({ const Value t91927 = ({ const Value t91926 = TX(82); set(x_45089, NM(156), t91926, SITE(59584)); t91926; }); set(x_45089, NM(157), t91927, SITE(59585)); t91927; });
(void)({ const Value t91928 = c2_45088; set(x_45089, NM(158), t91928, SITE(59586)); t91928; });
(void)({ const double t91929 = w_45090; set(x_45089, NM(162), Value(t91929), SITE(59587)); t91929; });
(void)({ const Value t91930 = G.icons_105; const Value t91931 = element(t91930, k_45084); ({ const Value t91932[] = {self, px3_45085, py2_45086, h4_45087, c2_45088, Value(w_45090)}; call(t91931, t91930, t91932, uint32_t(6)); }); });
(void)({ const Value t91933 = TX(666); set(x_45089, NM(157), t91933, SITE(59588)); t91933; });
(void)({ const Value t91934 = TX(1342); set(x_45089, NM(156), t91934, SITE(59589)); t91934; });
return undefined;
}
// back 5236
Value w6590(const Call& c) { Globals& G = *now_; (void)c;     Value p_45824 = c[0]; Value S37_45825 = c[1]; 
double q2_45826 = 97.0; double c2_45827 = 44.0; Value O2_45828 = listed({Value((-c2_45827)), Value((-q2_45826)), Value(c2_45827), Value((-q2_45826)), Value(q2_45826), Value((-c2_45827)), Value(q2_45826), Value(c2_45827), Value(c2_45827), Value(q2_45826), Value((-c2_45827)), Value(q2_45826), Value((-q2_45826)), Value(c2_45827), Value((-q2_45826)), Value((-c2_45827))});
(void)({ const Value t93864 = p_45824; ({ const Value t93865[] = {O2_45828, Value(7.0), TX(5457), TX(5661), Value(1.4)}; invoke(t93864, NM(278), SITE(60824), t93865, uint32_t(5)); }); });
(void)({ const Value t93866 = p_45824; ({ const Value t93867[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6016)}; invoke(t93866, NM(2515), SITE(60825), t93867, uint32_t(5)); }); });
for (Walk t93868(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93868.next();) { const Value t93869 = listOf(t93868.now()); Value a2_45829 = element(t93869, 0.0); Value b_45830 = element(t93869, 1.0);
{
(void)({ const Value t93870 = p_45824; ({ const Value t93871[] = {Value((num(a2_45829) * 68.0)), Value((num(b_45830) * 68.0)), Value(8.6), TX(5951)}; invoke(t93870, NM(231), SITE(60826), t93871, uint32_t(4)); }); });
(void)({ const Value t93872 = p_45824; ({ const Value t93873[] = {Value((num(a2_45829) * 68.0)), Value((num(b_45830) * 68.0)), Value(6.4), Value(((num(a2_45829) * num(b_45830)) * 0.8))}; invoke(t93872, NM(2519), SITE(60827), t93873, uint32_t(4)); }); });
}
}
(void)({ const Value t93874 = p_45824; ({ const Value t93875[] = {Value(0.0), Value(0.0), Value(87.0), TX(5150)}; invoke(t93874, NM(231), SITE(60828), t93875, uint32_t(4)); }); });
(void)({ const Value t93876 = p_45824; ({ const Value t93877[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5404)}; invoke(t93876, NM(47), SITE(60829), t93877, uint32_t(5)); }); });
(void)({ const Value t93878 = p_45824; ({ const Value t93879[] = {Value(0.0), Value(0.0), Value(83.0), TX(6017), TX(6018)}; invoke(t93878, NM(680), SITE(60830), t93879, uint32_t(5)); }); });
(void)({ const Value t93880 = p_45824; ({ const Value t93881[] = {S37_45825, Value(77.0), made(SHAPE(1163), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6019), Value(0.0), TX(6020)})})}; invoke(t93880, NM(2504), SITE(60831), t93881, uint32_t(3)); }); });
(void)({ const Value t93882 = p_45824; ({ const Value t93883[] = {S37_45825, Value(50.0), Value(18.0), TX(6019), made(SHAPE(1121), {G.AIR2_131})}; invoke(t93882, NM(2505), SITE(60832), t93883, uint32_t(5)); }); });
(void)({ const Value t93884 = p_45824; ({ const Value t93885[] = {TX(6021), Value((-4.0)), Value(27.0), Value(10.5), TX(6019), made(SHAPE(1151), {TX(5611), Value(700.0), Value(44.0)})}; invoke(t93884, NM(37), SITE(60833), t93885, uint32_t(6)); }); });
(void)({ const Value t93886 = p_45824; ({ const Value t93887[] = {(equal(get(S37_45825, NM(2506), SITE(60834)), Value(100.0)) ? TX(6022) : TX(6023)), Value((-5.0)), Value(38.5), Value(6.4), TX(6020), made(SHAPE(1170), {TX(5611), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t93886, NM(593), SITE(60835), t93887, uint32_t(6)); }); });
(void)({ const Value t93888 = p_45824; ({ const Value t93889[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4545), TX(6024)}; invoke(t93888, NM(82), SITE(60836), t93889, uint32_t(7)); }); });
return undefined;
}
// major 5280
Value w6594(const Call& c) { (void)c;     Value r_45845 = c[0]; 
return Value((less(r_45845, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// wing 5493
Value w6610(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45936 = c[0]; Value m3_45937 = c[1]; Value f0_45938 = c[2]; Value f1_45939 = c[3]; Value c2_45940 = c[4]; 
if (less(f1_45939, f0_45938, 2)) {
return undefined;
}
Value x_45941 = get(p_45936, NM(7), SITE(61038)); double n3_45942 = Jmax(2.0, std::ceil(((num(f1_45939) - num(f0_45938)) * 22.0)));
(void)({ const Value t94204 = x_45941; invoke(t94204, NM(159), SITE(61039), nullptr, uint32_t(0)); });
{ double i_45943 = 0.0;
for (; (i_45943 <= n3_45942); (i_45943 = (i_45943 + 1.0))) {
{
const Value t94209 = listOf(({ const Value t94206 = self; ({ const Value t94207[] = {({ const Value t94208[] = {f0_45938, f1_45939, Value((i_45943 / n3_45942))}; call(G.mix_98, undefined, t94208, uint32_t(3)); }), m3_45937}; invoke(t94206, NM(53), SITE(61040), t94207, uint32_t(2)); }); })); Value a2_45944 = element(t94209, 0.0); Value b_45945 = element(t94209, 1.0);
(void)({ const Value t94210 = x_45941; ({ const Value t94211[] = {a2_45944, b_45945}; invoke(t94210, NM(165), SITE(61041), t94211, uint32_t(2)); }); });
}
} }
{ double i_45946 = n3_45942;
for (; (i_45946 >= 0.0); (i_45946 = (i_45946 - 1.0))) {
{
Value f3_45947 = ({ const Value t94213[] = {f0_45938, f1_45939, Value((i_45946 / n3_45942))}; call(G.mix_98, undefined, t94213, uint32_t(3)); }); const Value t94216 = listOf(({ const Value t94214 = self; ({ const Value t94215[] = {f3_45947, m3_45937}; invoke(t94214, NM(53), SITE(61042), t94215, uint32_t(2)); }); })); Value a2_45948 = element(t94216, 0.0); Value b_45949 = element(t94216, 1.0);
(void)({ const Value t94217 = x_45941; ({ const Value t94218[] = {add(a2_45948, Value((num(m3_45937) * 5.0))), ({ Value t94219 = add(b_45949, Value(7.0)); add(t94219, Value((num(f3_45947) * 20.0))); })}; invoke(t94217, NM(165), SITE(61043), t94218, uint32_t(2)); }); });
}
} }
(void)({ const Value t94220 = x_45941; invoke(t94220, NM(164), SITE(61044), nullptr, uint32_t(0)); });
(void)({ const Value t94221 = c2_45940; set(x_45941, NM(25), t94221, SITE(61045)); t94221; });
(void)({ const Value t94222 = x_45941; invoke(t94222, NM(161), SITE(61046), nullptr, uint32_t(0)); });
return undefined;
}
// live 6248
Value w6698(const Call& c) { Globals& G = *now_; (void)c;     Value p_46307 = c[0]; Value S37_46308 = c[1]; Value D9_46309 = c[2]; Value v_46310 = c[3]; 
if (!truthy(get(v_46310, NM(101), SITE(61769)))) {
return undefined;
}
Value G16_46311 = TX(6281); Value g_46312 = TX(6279); Value t_46313 = get(v_46310, NM(122), SITE(61770)); Value f3_46314 = (truthy(get(v_46310, NM(210), SITE(61773))) ? Value(1.0) : ({ const Value t95304[] = {Value(({ Value t95305 = get(v_46310, NM(0), SITE(61771)); (num(t95305) / num(get(S37_46308, NM(288), SITE(61772)))); }))}; call(G.clamp2_96, undefined, t95304, uint32_t(1)); }));
(void)({ const Value t95306 = p_46307; ({ const Value t95307[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_46314)))), Value(22.0), Value((108.0 * num(f3_46314))), G16_46311}; invoke(t95306, NM(214), SITE(61774), t95307, uint32_t(5)); }); });
(void)({ const Value t95308 = p_46307; ({ const Value t95309[] = {get(v_46310, NM(897), SITE(61775)), Value(31.0), Value((-22.0)), Value(38.0), G16_46311, Value(0.0), made(SHAPE(1182), {Value(60.0), Value(0.1)})}; invoke(t95308, NM(2511), SITE(61776), t95309, uint32_t(7)); }); });
(void)({ const Value t95310 = p_46307; ({ const Value t95311[] = {get(v_46310, NM(2512), SITE(61777)), Value(28.0), Value(9.0), Value(9.4), g_46312, made(SHAPE(1179), {TX(5611)})}; invoke(t95310, NM(37), SITE(61778), t95311, uint32_t(6)); }); });
(void)({ const Value t95312 = p_46307; ({ const Value t95313[] = {get(v_46310, NM(35), SITE(61779)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t95314 = v_46310; ({ const Value t95315[] = {G16_46311, TX(6282)}; invoke(t95314, NM(239), SITE(61780), t95315, uint32_t(2)); }); }), Value(0.0), made(SHAPE(767), {Value(0.11)})}; invoke(t95312, NM(2511), SITE(61781), t95313, uint32_t(7)); }); });

(void)f6699((-115.0), listed({listed({TX(3830), Value(toStr(Value(Jround(num(({ const Value t95316 = G.U_21; ({ const Value t95317[] = {TX(4958), get(t_46313, NM(2318), SITE(61782))}; invoke(t95316, NM(302), SITE(61783), t95317, uint32_t(2)); }); })))))), ({ const Value t95318[] = {t_46313}; call(G.oilT_115, undefined, t95318, uint32_t(1)); })}), listed({({ const Value t95321 = ({ const Value t95319 = G.U_21; ({ const Value t95320[] = {TX(5038)}; invoke(t95319, NM(64), SITE(61784), t95320, uint32_t(1)); }); }); invoke(t95321, NM(1561), SITE(61785), nullptr, uint32_t(0)); }), ({ const Value t95325 = ({ const Value t95322 = G.U_21; ({ const Value t95323[] = {TX(5038), ({ const Value t95324 = get(t_46313, NM(2476), SITE(61786)); truthy(t95324) ? t95324 : Value(0.0); })}; invoke(t95322, NM(302), SITE(61787), t95323, uint32_t(2)); }); }); ({ const Value t95326[] = {({ const Value t95327 = G.U_21; ({ const Value t95328[] = {TX(5038), Value(1.0)}; invoke(t95327, NM(2434), SITE(61788), t95328, uint32_t(2)); }); })}; invoke(t95325, NM(174), SITE(61789), t95326, uint32_t(1)); }); }), ({ const Value t95329[] = {t_46313}; call(G.oilP_114, undefined, t95329, uint32_t(1)); })}), listed({TX(5128), Value(toStr(Value(Jround(num(({ const Value t95330 = G.U_21; ({ const Value t95331[] = {TX(4958), get(t_46313, NM(2510), SITE(61790))}; invoke(t95330, NM(302), SITE(61791), t95331, uint32_t(2)); }); })))))), ({ const Value t95332[] = {t_46313}; call(G.water_116, undefined, t95332, uint32_t(1)); })}), listed({TX(5124), Value(toStr(Value(Jround((100.0 * num(({ const Value t95333[] = {t_46313, D9_46309}; call(G.fuel_117, undefined, t95333, uint32_t(2)); }))))))), ({ const Value t95334[] = {t_46313, D9_46309}; call(G.fuel_117, undefined, t95334, uint32_t(2)); })})}), p_46307, g_46312, G16_46311);
(void)f6699(115.0, listed({listed({TX(5166), Value(toStr(get(v_46310, NM(2535), SITE(61792)))), f3_46314}), listed({(equal(get(get(D9_46309, NM(928), SITE(61793)), NM(2016), SITE(61794)), TX(3021)) ? TX(6283) : TX(5138)), Value(toStr(Value(Jround((100.0 * num(({ const Value t95335[] = {({ const Value t95336[] = {t_46313, D9_46309}; call(G.press_118, undefined, t95336, uint32_t(2)); })}; call(G.clamp2_96, undefined, t95335, uint32_t(1)); }))))))), ({ const Value t95337[] = {t_46313, D9_46309}; call(G.press_118, undefined, t95337, uint32_t(2)); })}), listed({TX(4107), Value(toStr(Value(Jround((100.0 * num(({ const Value t95338 = get(t_46313, NM(544), SITE(61795)); truthy(t95338) ? t95338 : Value(0.0); }))))))), ({ const Value t95339 = get(t_46313, NM(544), SITE(61796)); truthy(t95339) ? t95339 : Value(0.0); })}), listed({TX(6284), Value(toStr(Value(Jround(num(({ const Value t95340 = G.U_21; ({ const Value t95341[] = {TX(4958), ({ const Value t95342 = get(t_46313, NM(2393), SITE(61797)); truthy(t95342) ? t95342 : Value(20.0); })}; invoke(t95340, NM(302), SITE(61798), t95341, uint32_t(2)); }); })))))), Value(((num(({ const Value t95343 = get(t_46313, NM(2393), SITE(61799)); truthy(t95343) ? t95343 : Value(20.0); })) - 20.0) / 130.0))})}), p_46307, g_46312, G16_46311);
return undefined;
}
// function 6637
Value w6732(const Call& c) { Globals& G = *now_; (void)c;   const Value last4_46456 = c.fn->held_()[0]; const Value x_46437 = c.fn->held_()[1]; const Value lit6_46470 = c.fn->held_()[2];  Value k_46498 = c[0]; Value i_46499 = c[1]; 
(void)({ const double t95876 = (0.62 * num(({ const Value t95875[] = {Value(((1.0 - num(last4_46456)) * 1.6))}; call(G.clamp2_96, undefined, t95875, uint32_t(1)); }))); set(x_46437, NM(45), Value(t95876), SITE(62310)); t95876; });
for (Walk t95877(({ const Value t95878 = element(lit6_46470, i_46499); truthy(t95878) ? t95878 : Value(array()); })); t95877.next();) { Value f3_46500 = t95877.now();
(void)call(f3_46500, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// worn 6739
Value w6738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46545 = c[0]; Value t_46546 = c[1]; 
double w_46547 = ((num(call(G.slim_67, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_46548 = (truthy(({ const Value t95986 = call(G.roomy_65, undefined, nullptr, uint32_t(0)); !truthy(t95986) ? t95986 : Value(!truthy(get(G.EYE_73, NM(1781), SITE(62427)))); })) ? 40.0 : 0.0); double y_46549 = ((((num(get(get(self, NM(77), SITE(62428)), NM(182), SITE(62429))) - hi_46548) / 4.0) - 6.0) + hi_46548); double l0_46550 = (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? ({ Value t95987 = get(get(self, NM(77), SITE(62430)), NM(4), SITE(62431)); (num(t95987) - num(call(G.slim_67, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at14_46551 = listed({Value(l0_46550), Value(((l0_46550 + w_46547) + 8.0))});
(void)({ const Value t95988 = listed({listed({TX(5093), get(t_46546, NM(1834), SITE(62432))}), listed({TX(5094), get(t_46546, NM(1841), SITE(62433))})}); ({ const Value t95989[] = {Value(function(w6739, "", 2, {x_46545, at14_46551, Value(y_46549), Value(w_46547), self}, 2))}; invoke(t95988, NM(21), SITE(62434), t95989, uint32_t(1)); }); });
return undefined;
}
// side7 7259
Value f6799(Value v_46808, Value p_46807) { 
(void)({ const Value t96437 = listed({listed({TX(5608), Value(((num(get(v_46808, NM(1469), SITE(62836))) - 40.0) / 90.0)), Value(less(get(v_46808, NM(1469), SITE(62837)), Value(116.0), 1)), Value((-1.0))}), listed({TX(204), get(v_46808, NM(441), SITE(62838)), Value(less(get(v_46808, NM(441), SITE(62839)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t96438[] = {Value(function(w6800, "", 1, {p_46807}, 2))}; invoke(t96437, NM(21), SITE(62840), t96438, uint32_t(1)); }); });
return undefined;
}
// lit 7974
Value w6882(const Call& c) { (void)c;     Value t_47249 = c[0]; 
return Value((({ Value t97465 = get(t_47249, NM(1392), SITE(63846)); equal(t97465, ({ 0.0; undefined; })); }) || less(get(t_47249, NM(1392), SITE(63847)), Value(0.0), 1)));
}
// function 8201
Value w6919(const Call& c) { (void)c;     Value v_47327 = c[0]; 
return Value(less(v_47327, Value(21.5), 1));
}
// townAt 9934
Value w7062(const Call& c) { (void)c;     Value K_48044 = c[0]; Value X_48045 = c[1]; 
return ({ const Value t99145 = get(K_48044, NM(197), SITE(65263)); ({ const Value t99146[] = {Value(function(w7063, "", 1, {X_48045}, 2))}; invoke(t99145, NM(355), SITE(65264), t99146, uint32_t(1)); }); });
}
// function 12030
Value w7189(const Call& c) { (void)c;   const Value c2_48622 = c.fn->held_()[0];  const Value t100544 = listOf(c[0]); Value x_48705 = element(t100544, 0.0); Value y_48706 = element(t100544, 1.0); Value e_48707 = c[1]; 
return ({ const Value t100545 = c2_48622; const Value t100546 = element(t100545, (truthy(e_48707) ? TX(102) : TX(103))); ({ const Value t100547[] = {x_48705, y_48706}; call(t100546, t100545, t100547, uint32_t(2)); }); });
}
// function 12484
Value w7220(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_48864 = c.fn->held_()[0]; const Value P14_48863 = c.fn->held_()[1]; const Value r_48866 = c.fn->held_()[2]; const Value seed2_48867 = c.fn->held_()[3];   
return ({ const Value t101003 = element(G.CHURCH_496, kind3_48864); ({ const Value t101004[] = {P14_48863, r_48866, seed2_48867}; invoke(t101003, NM(307), SITE(66497), t101004, uint32_t(3)); }); });
}
// spikes 12546
Value w7232(const Call& c) { (void)c;     Value P14_48925 = c[0]; Value l_48926 = c[1]; Value q2_48927 = c[2]; 
const Value t101113 = P14_48925; needObject(t101113); Value c2_48928 = get(t101113, NM(128), SITE(66562));
(void)({ const Value t101114 = c2_48928; invoke(t101114, NM(159), SITE(66563), nullptr, uint32_t(0)); });
for (Walk t101115(l_48926); t101115.next();) { const Value t101116 = listOf(t101115.now()); Value a2_48929 = element(t101116, 0.0); Value b_48930 = element(t101116, 1.0); Value w_48931 = element(t101116, 2.0); Value h4_48932 = element(t101116, 3.0);
{
(void)({ const Value t101117 = c2_48928; ({ const Value t101118[] = {({ const Value t101119 = P14_48925; ({ const Value t101120[] = {Value((num(a2_48929) - (num(w_48931) / 2.0)))}; invoke(t101119, NM(83), SITE(66564), t101120, uint32_t(1)); }); }), ({ const Value t101121 = P14_48925; ({ const Value t101122[] = {b_48930}; invoke(t101121, NM(241), SITE(66565), t101122, uint32_t(1)); }); })}; invoke(t101117, NM(166), SITE(66566), t101118, uint32_t(2)); }); });
(void)({ const Value t101123 = c2_48928; ({ const Value t101124[] = {({ const Value t101125 = P14_48925; ({ const Value t101126[] = {Value((num(a2_48929) - (num(w_48931) * 0.4)))}; invoke(t101125, NM(83), SITE(66567), t101126, uint32_t(1)); }); }), ({ const Value t101127 = P14_48925; ({ const Value t101128[] = {add(b_48930, Value((num(h4_48932) * 0.34)))}; invoke(t101127, NM(241), SITE(66568), t101128, uint32_t(1)); }); })}; invoke(t101123, NM(165), SITE(66569), t101124, uint32_t(2)); }); });
(void)({ const Value t101129 = c2_48928; ({ const Value t101130[] = {({ const Value t101131 = P14_48925; ({ const Value t101132[] = {Value((num(a2_48929) - (num(w_48931) * 0.62)))}; invoke(t101131, NM(83), SITE(66570), t101132, uint32_t(1)); }); }), ({ const Value t101133 = P14_48925; ({ const Value t101134[] = {add(b_48930, Value((num(h4_48932) * 0.36)))}; invoke(t101133, NM(241), SITE(66571), t101134, uint32_t(1)); }); })}; invoke(t101129, NM(165), SITE(66572), t101130, uint32_t(2)); }); });
(void)({ const Value t101135 = c2_48928; ({ const Value t101136[] = {({ const Value t101137 = P14_48925; ({ const Value t101138[] = {a2_48929}; invoke(t101137, NM(83), SITE(66573), t101138, uint32_t(1)); }); }), ({ const Value t101139 = P14_48925; ({ const Value t101140[] = {add(b_48930, h4_48932)}; invoke(t101139, NM(241), SITE(66574), t101140, uint32_t(1)); }); })}; invoke(t101135, NM(165), SITE(66575), t101136, uint32_t(2)); }); });
(void)({ const Value t101141 = c2_48928; ({ const Value t101142[] = {({ const Value t101143 = P14_48925; ({ const Value t101144[] = {add(a2_48929, Value((num(w_48931) * 0.62)))}; invoke(t101143, NM(83), SITE(66576), t101144, uint32_t(1)); }); }), ({ const Value t101145 = P14_48925; ({ const Value t101146[] = {add(b_48930, Value((num(h4_48932) * 0.36)))}; invoke(t101145, NM(241), SITE(66577), t101146, uint32_t(1)); }); })}; invoke(t101141, NM(165), SITE(66578), t101142, uint32_t(2)); }); });
(void)({ const Value t101147 = c2_48928; ({ const Value t101148[] = {({ const Value t101149 = P14_48925; ({ const Value t101150[] = {add(a2_48929, Value((num(w_48931) * 0.4)))}; invoke(t101149, NM(83), SITE(66579), t101150, uint32_t(1)); }); }), ({ const Value t101151 = P14_48925; ({ const Value t101152[] = {add(b_48930, Value((num(h4_48932) * 0.34)))}; invoke(t101151, NM(241), SITE(66580), t101152, uint32_t(1)); }); })}; invoke(t101147, NM(165), SITE(66581), t101148, uint32_t(2)); }); });
(void)({ const Value t101153 = c2_48928; ({ const Value t101154[] = {({ const Value t101155 = P14_48925; ({ const Value t101156[] = {add(a2_48929, Value((num(w_48931) / 2.0)))}; invoke(t101155, NM(83), SITE(66582), t101156, uint32_t(1)); }); }), ({ const Value t101157 = P14_48925; ({ const Value t101158[] = {b_48930}; invoke(t101157, NM(241), SITE(66583), t101158, uint32_t(1)); }); })}; invoke(t101153, NM(165), SITE(66584), t101154, uint32_t(2)); }); });
(void)({ const Value t101159 = c2_48928; invoke(t101159, NM(164), SITE(66585), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101162 = ({ const Value t101160 = P14_48925; ({ const Value t101161[] = {q2_48927}; invoke(t101160, NM(173), SITE(66586), t101161, uint32_t(1)); }); }); set(c2_48928, NM(25), t101162, SITE(66587)); t101162; });
(void)({ const Value t101163 = c2_48928; invoke(t101163, NM(161), SITE(66588), nullptr, uint32_t(0)); });
if (less(get(P14_48925, NM(235), SITE(66589)), Value(1.2), 1)) {
{
(void)({ const Value t101164 = get(P14_48925, NM(358), SITE(66590)); set(c2_48928, NM(158), t101164, SITE(66591)); t101164; });
(void)({ const double t101165 = 0.7; set(c2_48928, NM(162), Value(t101165), SITE(66592)); t101165; });
(void)({ const Value t101166 = c2_48928; invoke(t101166, NM(163), SITE(66593), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// veil4 13846
Value f7338(double a2_49573, double b0_49574, double b1_49575, double w0_49576, double w1_49577, Value c2_49525, Value X_49529, Value r_49531, Value m3_49528, Value y_49530) { Globals& G = *now_; 
(void)({ const Value t102768 = c2_49525; invoke(t102768, NM(159), SITE(67702), nullptr, uint32_t(0)); });
{ double e_49578 = 0.0;
for (; (e_49578 <= 6.0); (e_49578 = (e_49578 + 1.0))) {
{
double u_49579 = (e_49578 / 6.0);
(void)({ const Value t102770 = c2_49525; ({ const Value t102771[] = {add(X_49529, Value(((((a2_49573 - (w0_49576 / 2.0)) - (((w1_49577 - w0_49576) / 2.0) * u_49579)) - (0.5 * num(({ const Value t102772[] = {Value(50.0), Value(e_49578)}; call(r_49531, undefined, t102772, uint32_t(2)); })))) * num(m3_49528)))), Value((num(y_49530) - (num(({ const Value t102773[] = {Value(b0_49574), Value(b1_49575), Value(u_49579)}; call(G.mix3_221, undefined, t102773, uint32_t(3)); })) * num(m3_49528))))}; invoke(t102770, NM(165), SITE(67703), t102771, uint32_t(2)); }); });
}
} }
{ double e_49580 = 6.0;
for (; (e_49580 >= 0.0); (e_49580 = (e_49580 - 1.0))) {
{
double u_49581 = (e_49580 / 6.0);
(void)({ const Value t102775 = c2_49525; ({ const Value t102776[] = {add(X_49529, Value(((((a2_49573 + (w0_49576 / 2.0)) + (((w1_49577 - w0_49576) / 2.0) * u_49581)) + (0.5 * num(({ const Value t102777[] = {Value(51.0), Value(e_49580)}; call(r_49531, undefined, t102777, uint32_t(2)); })))) * num(m3_49528)))), Value((num(y_49530) - (num(({ const Value t102778[] = {Value(b0_49574), Value(b1_49575), Value(u_49581)}; call(G.mix3_221, undefined, t102778, uint32_t(3)); })) * num(m3_49528))))}; invoke(t102775, NM(165), SITE(67704), t102776, uint32_t(2)); }); });
}
} }
(void)({ const Value t102779 = c2_49525; invoke(t102779, NM(164), SITE(67705), nullptr, uint32_t(0)); });
(void)({ const Value t102780 = c2_49525; invoke(t102780, NM(161), SITE(67706), nullptr, uint32_t(0)); });
return undefined;
}
// kid 14101
Value w7346(const Call& c) { Globals& G = *now_; (void)c;     Value K_49645 = c[0]; Value i_49646 = c[1]; Value t102940 = c[2]; if (t102940.undef()) t102940 = Value(object()); Value o_49647 = t102940; 
return ({ Obj* t102941 = object(5); copyInto(t102941, ({ const Value t102942 = K_49645; ({ const Value t102943[] = {i_49646}; invoke(t102942, NM(353), SITE(67826), t102943, uint32_t(1)); }); })); t102941->put(NM(135), Value(0.64)); t102941->put(NM(143), Value((less(get(K_49645, NM(332), SITE(67827)), Value(0.4), 1) ? 3.0 : 0.0))); t102941->put(NM(144), element(G.HATS_554, Jmod(std::fabs(num(i_49646)), 5.0))); copyInto(t102941, o_49647); Value{t102941}; });
}
// marmots 14118
Value w7352(const Call& c) { Globals& G = *now_; (void)c;     Value K_49658 = c[0]; Value q2_49659 = c[1]; Value T4_49660 = c[2]; 
const Value t102954 = K_49658; needObject(t102954); Value c2_49661 = get(t102954, NM(128), SITE(67834)); bool shy_49662 = ((std::fabs(({ Value t102955 = get(q2_49659, NM(77), SITE(67835)); (num(t102955) - num(get(K_49658, NM(77), SITE(67836)))); })) < 46.0) && less(get(K_49658, NM(167), SITE(67837)), Value(2.0), 1)); Value col_49663 = TX(382);
(void)({ const Value t102956 = T4_49660; ({ const Value t102957[] = {get(T4_49660, NM(7), SITE(67838)), get(T4_49660, NM(8), SITE(67839)), Value(1.0)}; invoke(t102956, NM(315), SITE(67840), t102957, uint32_t(3)); }); });
(void)({ const Value t102960 = ({ const Value t102958 = T4_49660; ({ const Value t102959[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t102958, NM(161), SITE(67841), t102959, uint32_t(1)); }); }); set(c2_49661, NM(25), t102960, SITE(67842)); t102960; });
(void)({ const Value t102961 = c2_49661; invoke(t102961, NM(159), SITE(67843), nullptr, uint32_t(0)); });
(void)({ const Value t102962 = c2_49661; ({ const Value t102963[] = {get(T4_49660, NM(7), SITE(67844)), get(T4_49660, NM(8), SITE(67845)), Value((1.2 * num(get(T4_49660, NM(235), SITE(67846))))), Value((0.32 * num(get(T4_49660, NM(235), SITE(67847))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t102962, NM(160), SITE(67848), t102963, uint32_t(7)); }); });
(void)({ const Value t102964 = c2_49661; invoke(t102964, NM(161), SITE(67849), nullptr, uint32_t(0)); });
Value u_49664 = ({ const Value t102965[] = {Value(((46.0 - std::fabs(({ Value t102966 = get(q2_49659, NM(77), SITE(67850)); (num(t102966) - num(get(K_49658, NM(77), SITE(67851)))); }))) / 26.0))}; call(G.clamp4_220, undefined, t102965, uint32_t(1)); });
{ double j_49665 = 0.0;
for (; (j_49665 < 4.0); (j_49665 = (j_49665 + 1.0))) {
{
double a2_49666 = ({ double t102970 = ((num(({ const Value t102968 = T4_49660; ({ const Value t102969[] = {Value((1.0 + j_49665))}; invoke(t102968, NM(126), SITE(67852), t102969, uint32_t(1)); }); })) - 0.5) * 9.0); (t102970 + ((j_49665 - 1.5) * 1.6)); }); double x_49667 = (shy_49662 ? (a2_49666 * (1.0 - num(u_49664))) : (a2_49666 + (truthy(j_49665) ? 0.0 : 0.0)));
if ((shy_49662 && less(u_49664, Value(0.94), 1))) {
continue;
}
bool run9_49668 = (shy_49662 && less(u_49664, Value(0.03), 1));
(void)({ const Value t102971 = K_49658; ({ const Value t102972[] = {((!run9_49668 && ((j_49665 == 0.0) || less(({ const Value t102973[] = {get(q2_49659, NM(110), SITE(67853)), Value(j_49665), Value(double(i32((num(get(K_49658, NM(123), SITE(67854))) / 5.0)) | i32(0.0)))}; call(G.hash_224, undefined, t102973, uint32_t(3)); }), Value(0.3), 0))) ? TX(6528) : TX(741)), add(get(q2_49659, NM(77), SITE(67855)), Value(x_49667)), get(q2_49659, NM(108), SITE(67856)), made(SHAPE(1250), {Value((shy_49662 ? (-Jsign(a2_49666)) : (less(({ const Value t102974[] = {get(q2_49659, NM(110), SITE(67857)), Value(j_49665)}; call(G.hash_224, undefined, t102974, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_49663, (run9_49668 ? Value(({ double t102975 = (num(get(K_49658, NM(77), SITE(67858))) * 3.0); (t102975 + j_49665); })) : ({ 0.0; undefined; }))})}; invoke(t102971, NM(944), SITE(67859), t102972, uint32_t(4)); }); });
}
} }
return undefined;
}
// port 16443
Value w7490(const Call& c) { Globals& G = *now_; (void)c;     Value X_50807 = c[0]; Value z_50808 = c[1]; Value base10_50809 = c[2]; Value k_50810 = c[3]; Value sd_50811 = c[4]; Value w_50812 = c[5]; 
Value V3_50813 = get(G.LEVEL2_584, NM(390), SITE(70354)); Value B12_50814 = ({ const Value t106756[] = {w_50812, X_50807}; call(G.far2_475, undefined, t106756, uint32_t(2)); }); Value q2_50815 = ({ const Value t106757[] = {sd_50811, add(Value(1440.0), k_50810), Value((num(X_50807) / ((num(z_50808) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t106757, uint32_t(3)); });
if (less(z_50808, Value(62.0), 0)) {
return Value((num(base10_50809) - 0.8));
}
if (less(z_50808, Value(80.0), 0)) {
return Value(({ Value t106758 = add(V3_50813, Value(2.6)); Jmax(num(t106758), (num(base10_50809) - 5.0)); }));
}
if (((less(z_50808, Value(262.0), 0) && less(z_50808, B12_50814, 0)) || (less(z_50808, Value(300.0), 0) && less(B12_50814, Value(262.0), 1)))) {
return Value((num(V3_50813) - 4.0));
}
if (less(z_50808, Value(1000.0), 0)) {
return ({ Value t106759 = add(V3_50813, Value(5.6)); add(t106759, Value((0.5 * num(q2_50815)))); });
}
return ({ Value t106763 = ({ Value t106762 = add(V3_50813, Value(8.0)); add(t106762, Value(({ double t106761 = (less(z_50808, Value(3000.0), 1) ? 26.0 : 9.0); (t106761 * num(add(Value(0.5), ({ const Value t106760[] = {sd_50811, add(Value(1441.0), k_50810), Value((num(X_50807) / ((num(z_50808) * 0.8) + 300.0)))}; call(G.noise_225, undefined, t106760, uint32_t(3)); })))); }))); }); add(t106763, Value((2.0 * num(q2_50815)))); });
}
// has 16800
Value w7528(const Call& c) { (void)c;     Value R3_51094 = c[0]; 
return get(R3_51094, NM(2664), SITE(70743));
}
// LEAFY 17306
Value w7564(const Call& c) { (void)c;     Value r_51251 = c[0]; 
return (less(r_51251, Value(0.55), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_51251, Value(0.72), 0) ? listed({TX(6568), Value(8.0), Value(15.0)}) : (less(r_51251, Value(0.84), 0) ? listed({TX(1773), Value(14.0), Value(22.0)}) : listed({TX(88), Value(1.5), Value(4.0)}))));
}
// beachboat 17910
Value w7606(const Call& c) { Globals& G = *now_; (void)c;     Value K_51382 = c[0]; Value q2_51383 = c[1]; Value T4_51384 = c[2]; 
Value P14_51385 = f126(K_51382, T4_51384, made(SHAPE(183), {Value((less(({ const Value t107903 = T4_51384; ({ const Value t107904[] = {Value(1.0)}; invoke(t107903, NM(126), SITE(71091), t107904, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_51386 = ({ Value t107907 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t107907, double(i32((num(({ const Value t107905 = T4_51384; ({ const Value t107906[] = {Value(2.0)}; invoke(t107905, NM(126), SITE(71092), t107906, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t107908 = T4_51384; ({ const Value t107909[] = {get(T4_51384, NM(7), SITE(71093)), get(T4_51384, NM(8), SITE(71094)), Value(4.0)}; invoke(t107908, NM(315), SITE(71095), t107909, uint32_t(3)); }); });
(void)({ const Value t107910 = P14_51385; ({ const Value t107911[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_51386}; invoke(t107910, NM(245), SITE(71096), t107911, uint32_t(2)); }); });
(void)({ const Value t107912 = P14_51385; ({ const Value t107913[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t107912, NM(246), SITE(71097), t107913, uint32_t(3)); }); });
(void)({ const Value t107914 = P14_51385; ({ const Value t107915[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t107914, NM(82), SITE(71098), t107915, uint32_t(5)); }); });
(void)({ const Value t107916 = P14_51385; ({ const Value t107917[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P14_51385, NM(239), SITE(71099)), Value(0.9)}; invoke(t107916, NM(246), SITE(71100), t107917, uint32_t(3)); }); });
(void)({ const Value t107918 = P14_51385; ({ const Value t107919[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t107918, NM(245), SITE(71101), t107919, uint32_t(2)); }); });
{ double e_51387 = 0.0;
for (; (e_51387 < 4.0); (e_51387 = (e_51387 + 1.0))) {
(void)({ const Value t107921 = P14_51385; ({ const Value t107922[] = {({ Arr* t107923 = array(2); t107923->push(listed({listed({Value((5.4 + (e_51387 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_51387 * 1.4))), Value(2.0)})})); spread(t107923, ((e_51387 < 3.0) ? listed({listed({listed({Value((5.4 + (e_51387 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_51387 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_51387 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t107923}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t107921, NM(246), SITE(71102), t107922, uint32_t(3)); }); });
} }
if (truthy(({ const Value t107924[] = {K_51382}; call(G.out_640, undefined, t107924, uint32_t(1)); }))) {
(void)({ const Value t107925[] = {K_51382, q2_51383, Value(5.6), made(SHAPE(1289), {TX(625), TX(6560), Value(1.0), Value(3.0), TX(381)})}; call(G.one2_642, undefined, t107925, uint32_t(4)); });
}
return undefined;
}
// function 20773
Value w7733(const Call& c) { Globals& G = *now_; (void)c;     Value n3_51955 = c[0]; Value i_51956 = c[1]; 
(void)({ const Value t109313 = i_51956; put(G.number_739, n3_51955, t109313); t109313; });
return undefined;
}
// lag 22351
Value w7884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52644 = c[0]; Value dz_52645 = c[1]; Value a2_52646 = c[2]; 
double u_52647 = (({ Value t111191 = ({ const Value t111190 = get(o_52644, NM(2747), SITE(73925)); truthy(t111190) ? t111190 : Value(0.0); }); (num(t111191) * num(get(o_52644, NM(114), SITE(73926)))); }) * Jsign(num(dz_52645)));
return Value(((u_52647 < (-0.05)) ? (((-2.0) * u_52647) / num(a2_52646)) : 0.0));
}
// at14 22537
Value f7909(Value k_52806, Value L3_52799, Value o_52786, Value m3_52801, Value e_52794, Value W8_52789) { 
return ({ Arr* t111473 = array(2); spread(t111473, L3_52799); t111473->push(({ Obj* t111474 = object(4); t111474->put(NM(551), o_52786); copyInto(t111474, ({ const Value t111475[] = {k_52806}; call(m3_52801, undefined, t111475, uint32_t(1)); })); t111474->put(NM(1136), get(e_52794, NM(1136), SITE(74170))); t111474->put(NM(1137), W8_52789); Value{t111474}; })); Value{t111473}; });
}
// constructor 22550
Value w7911(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52807 = c[0]; 
(void)({ const Value t111487 = T4_52807; set(self, NM(828), t111487, SITE(74177)); t111487; });
(void)({ const bool t111488 = false; set(self, NM(101), Value(t111488), SITE(74178)); t111488; });
(void)({ const double t111489 = 0.0; set(self, NM(183), Value(t111489), SITE(74179)); t111489; });
(void)({ const Value t111490 = null; set(self, NM(135), t111490, SITE(74180)); t111490; });
(void)({ const double t111491 = 1.0; set(self, NM(115), Value(t111491), SITE(74181)); t111491; });
(void)({ const Value t111492 = null; set(self, NM(551), t111492, SITE(74182)); t111492; });
(void)({ const Value t111493 = made(SHAPE(1340), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2273), t111493, SITE(74183)); t111493; });
(void)({ const Value t111494 = null; set(self, NM(303), t111494, SITE(74184)); t111494; });
(void)({ const double t111495 = 0.0; set(self, NM(2212), Value(t111495), SITE(74185)); t111495; });
(void)({ const Value t111496 = null; set(self, NM(1269), t111496, SITE(74186)); t111496; });
(void)({ const Value t111498 = ({ const Value t111497[] = {T4_52807}; construct(G.Strips_805, t111497, uint32_t(1)); }); set(self, NM(598), t111498, SITE(74187)); t111498; });
(void)({ Value t111500 = get(self, NM(598), SITE(74188)); ({ const Value t111499 = Value(function(w7912, "", 1, {self}, 2)); set(t111500, NM(2436), t111499, SITE(74189)); t111499; }); });
(void)({ const Value t111502 = ({ const Value t111501[] = {Value((G.SEE_807 + 1.0))}; construct(global(NM(510), SITE(74190)), t111501, uint32_t(1)); }); set(self, NM(1430), t111502, SITE(74191)); t111502; });
(void)({ const Value t111503 = construct(global(NM(396), SITE(74192)), nullptr, uint32_t(0)); set(self, NM(1696), t111503, SITE(74193)); t111503; });
(void)({ const Value t111504 = null; set(self, NM(573), t111504, SITE(74194)); t111504; });
(void)({ const bool t111505 = false; set(self, NM(382), Value(t111505), SITE(74195)); t111505; });
(void)({ const double t111506 = 0.0; set(self, NM(2732), Value(t111506), SITE(74196)); t111506; });
(void)({ const Value t111507 = null; set(self, NM(1907), t111507, SITE(74197)); t111507; });
return self;
}
// sane 23528
Value w7991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53274 = c[0]; Value s2_53275 = c[1]; 
Value v_53276 = ({ const Value t112969 = self; ({ const Value t112970[] = {o_53274, ({ const Value t112971 = get(self, NM(80), SITE(75739)); ({ const Value t112972[] = {s2_53275}; invoke(t112971, NM(53), SITE(75740), t112972, uint32_t(1)); }); })}; invoke(t112969, NM(1394), SITE(75741), t112970, uint32_t(2)); }); });
{ double q2_53277 = 1.0;
for (; ({ double t112976 = q2_53277; (t112976 < (6.0 + ({ double t112975 = (({ Value t112974 = v_53276; (num(t112974) * num(v_53276)); }) / 1.6); (t112975 / G.STEP_767); }))); }); (q2_53277 = (q2_53277 + 1.0))) {
{
Value x_53278 = ({ const Value t112977 = self; ({ const Value t112978[] = {o_53274, ({ const Value t112979 = get(self, NM(80), SITE(75742)); ({ const Value t112980[] = {add(s2_53275, Value(({ double t112982 = ({ Value t112981 = get(o_53274, NM(114), SITE(75743)); (num(t112981) * q2_53277); }); (t112982 * G.STEP_767); })))}; invoke(t112979, NM(53), SITE(75744), t112980, uint32_t(1)); }); })}; invoke(t112977, NM(1394), SITE(75745), t112978, uint32_t(2)); }); });
if (less(x_53278, v_53276, 0)) {
(void)(v_53276 = Value(({ Value t112985 = v_53276; Jmin(num(t112985), std::sqrt(({ double t112984 = (num(x_53278) * num(x_53278)); (t112984 + ({ double t112983 = (1.6 * (q2_53277 - 1.0)); (t112983 * G.STEP_767); })); }))); })));
}
}
} }
return v_53276;
}
// stand 24820
Value w8036(const Call& c) { Globals& G = *now_; (void)c;     Value t_53696 = c[0]; 
return made(SHAPE(1358), {Value((0.02 * num(({ const Value t114477[] = {Value((num(t_53696) * 0.7))}; call(G.sin2_844, undefined, t114477, uint32_t(1)); })))), G.D2_857, G.E_858});
}
// sweep 24968
Value w8113(const Call& c) { Globals& G = *now_; (void)c;     Value t_53793 = c[0]; 
return made(SHAPE(1374), {listed({Value((0.3 + (0.08 * num(({ const Value t114653[] = {Value((num(t_53793) * 3.0))}; call(G.sin2_844, undefined, t114653, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.06 * num(({ const Value t114654[] = {Value((num(t_53793) * 3.0))}; call(G.sin2_844, undefined, t114654, uint32_t(1)); }))))), Value((-0.12))}), Value(0.16), Value(0.2)});
}
// sitAt 26133
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value q2_53921 = c[0]; 
return ({ const Value t114875 = q2_53921; Value t114874 = get(t114875, NM(53), SITE(77698)); if (t114874.none()) { t114874 = ({ Value t114884 = ({ const Value t114876[] = {Value(({ Value t114877 = element(get(q2_53921, NM(545), SITE(77700)), 1.0); (num(t114877) - num(element(get(q2_53921, NM(764), SITE(77701)), 1.0))); })), Value(({ Value t114878 = element(get(q2_53921, NM(764), SITE(77702)), 0.0); (num(t114878) - num(element(get(q2_53921, NM(545), SITE(77703)), 0.0))); }))}; call(G.atan2_872, undefined, t114876, uint32_t(2)); }); add(t114884, Value(std::asin(num(({ const Value t114879[] = {Value(({ double t114883 = (num(element(get(q2_53921, NM(764), SITE(77704)), 1.0)) - 0.17); (t114883 / num(({ const Value t114880[] = {Value(({ Value t114881 = element(get(q2_53921, NM(764), SITE(77705)), 0.0); (num(t114881) - num(element(get(q2_53921, NM(545), SITE(77706)), 0.0))); })), Value(({ Value t114882 = element(get(q2_53921, NM(545), SITE(77707)), 1.0); (num(t114882) - num(element(get(q2_53921, NM(764), SITE(77708)), 1.0))); }))}; call(G.hypot3_873, undefined, t114880, uint32_t(2)); }))); }))}; call(G.clamp4_220, undefined, t114879, uint32_t(1)); }))))); }); set(t114875, NM(53), t114874, SITE(77699)); } t114874; });
}
// function 29151
Value w8241(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54196 = c.fn->held_()[0]; const Value n3_54195 = c.fn->held_()[1]; const double m3_54197 = num(c.fn->held_()[2]);  Value __54204 = c[0]; Value i_54205 = c[1]; 
return ({ const Value t115337 = self; ({ const Value t115338[] = {Value(f8240(i_54205, n3_54195, m3_54197)), side7_54196}; invoke(t115337, NM(2309), SITE(77983), t115338, uint32_t(2)); }); });
}
// function 29600
Value w8309(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_54443 = c.fn->held_()[0]; const Value x12_54445 = c.fn->held_()[1];  Value p_54452 = c[0]; Value q2_54453 = c[1]; 
return Value(({ double t115854 = ({ Value t115852 = ({ Value t115850 = ({ const Value t115848[] = {Value((num(x02_54443) - num(p_54452)))}; call(G.abs5_1042, undefined, t115848, uint32_t(1)); }); add(t115850, ({ const Value t115849[] = {Value((num(x12_54445) - num(p_54452)))}; call(G.abs5_1042, undefined, t115849, uint32_t(1)); })); }); (num(t115852) - num(({ const Value t115851[] = {Value((num(x02_54443) - num(q2_54453)))}; call(G.abs5_1042, undefined, t115851, uint32_t(1)); }))); }); (t115854 - num(({ const Value t115853[] = {Value((num(x12_54445) - num(q2_54453)))}; call(G.abs5_1042, undefined, t115853, uint32_t(1)); }))); }));
}
// gap 30560
Value w8385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54689 = c[0]; Value U2_54690 = c[1]; 
Value y_54691 = ({ const Value t116818[] = {Value(({ Value t116819 = get(g_54689, NM(77), SITE(79138)); (num(t116819) - num(get(get(self, NM(110), SITE(79139)), NM(77), SITE(79140)))); })), U2_54690}; call(G.lat_1005, undefined, t116818, uint32_t(2)); });
for (Walk t116820(({ Arr* t116821 = array(2); spread(t116821, get(self, NM(183), SITE(79141))); t116821->push(get(self, NM(844), SITE(79142))); Value{t116821}; })); t116820.next();) { Value o_54692 = t116820.now();
if (truthy(({ const Value t116825 = ({ const Value t116823 = ({ const Value t116822 = o_54692; !truthy(t116822) ? t116822 : Value(!equal(o_54692, g_54689)); }); !truthy(t116823) ? t116823 : Value((std::fabs(num(get(o_54692, NM(167), SITE(79143)))) > 0.4)); }); !truthy(t116825) ? t116825 : Value(({ Value t116824 = get(o_54692, NM(77), SITE(79144)); less(t116824, add(get(g_54689, NM(77), SITE(79145)), Value(1.0)), 0); })); }))) {
{
double w_54693 = ((num(({ Value t116828 = ({ const Value t116826[] = {o_54692}; call(G.width_1011, undefined, t116826, uint32_t(1)); }); add(t116828, ({ const Value t116827[] = {g_54689}; call(G.width_1011, undefined, t116827, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_54694 = ({ const Value t116829[] = {Value(({ Value t116830 = get(o_54692, NM(77), SITE(79146)); (num(t116830) - num(get(get(self, NM(110), SITE(79147)), NM(77), SITE(79148)))); })), get(o_54692, NM(852), SITE(79149))}; call(G.lat_1005, undefined, t116829, uint32_t(2)); });
if (truthy(({ const Value t116840 = ({ const bool t116835 = (std::fabs((num(oy_54694) - num(y_54691))) < w_54693); t116835 ? Value(t116835) : ({ const Value t116834 = get(o_54692, NM(504), SITE(79150)); !truthy(t116834) ? t116834 : Value((std::fabs((num(({ const Value t116831[] = {Value(({ Value t116832 = get(g_54689, NM(77), SITE(79151)); (num(t116832) - num(get(get(self, NM(110), SITE(79152)), NM(77), SITE(79153)))); })), ({ Value t116833 = G.YARD_1000; element(t116833, get(o_54692, NM(504), SITE(79154))); })}; call(G.lat_1005, undefined, t116831, uint32_t(2)); })) - num(y_54691))) < w_54693)); }); }); !truthy(t116840) ? t116840 : Value(({ double t116839 = ({ double t116838 = ({ Value t116836 = get(g_54689, NM(77), SITE(79155)); (num(t116836) - num(get(o_54692, NM(77), SITE(79156)))); }); (t116838 - (num(({ Value t116837 = get(g_54689, NM(58), SITE(79157)); add(t116837, get(o_54692, NM(58), SITE(79158))); })) / 2.0)); }); (t116839 < ((num(get(o_54692, NM(167), SITE(79159))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 32569
Value w8453(const Call& c) { (void)c;   const Value S37_54948 = c.fn->held_()[0]; const Value who4_54949 = c.fn->held_()[1]; const Value from3_54951 = c.fn->held_()[2]; const Value gap3_54952 = c.fn->held_()[3];  Value __54953 = c[0]; Value i_54954 = c[1]; 
Value a2_54955 = ({ const Value t117883 = S37_54948; ({ const Value t117884[] = {(truthy(({ const Value t117888 = global(NM(154), SITE(80108)); ({ const Value t117889[] = {who4_54949}; invoke(t117888, NM(1464), SITE(80109), t117889, uint32_t(1)); }); })) ? ({ const Value t117885 = S37_54948; ({ const Value t117886[] = {who4_54949}; invoke(t117885, NM(917), SITE(80107), t117886, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54949)), TX(111)) ? ({ const Value t117887[] = {S37_54948, i_54954}; call(who4_54949, undefined, t117887, uint32_t(2)); }) : who4_54949)), from3_54951}; invoke(t117883, NM(918), SITE(80110), t117884, uint32_t(2)); }); });
(void)({ const Value t117890 = a2_54955; const Value t117892 = get(t117890, NM(7), SITE(80111)); const double t117893 = (num(t117892) - ((num(get(a2_54955, NM(114), SITE(80112))) * num(i_54954)) * num(gap3_54952))); set(t117890, NM(7), Value(t117893), SITE(80113)); t117893; });
return a2_54955;
}
// meal 33879
Value w8457(const Call& c) { (void)c;     Value t117913 = c[0]; if (t117913.undef()) t117913 = Value(object()); Value o_54962 = t117913; 
return Value(function(w8458, "", 1, {o_54962}, 0));
}
// push 35399
static Sleeper g8486(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_55034 = c.fn->held_()[0]; const Value S37_55033 = c.fn->held_()[1]; const Value c2_55035 = c.fn->held_()[2]; Value x_55037 = c[0]; 
(void)({ const Value t118249 = TX(919); set(a2_55034, NM(113), t118249, SITE(80378)); t118249; });
double dir_55038 = (less(x_55037, get(a2_55034, NM(7), SITE(80379)), 0) ? (-1.0) : 1.0);
(void)({ const Value t118250 = S37_55033; ({ const Value t118251[] = {({ const Value t118252 = Value(function(w8487, "", 0, {a2_55034, c2_55035}, 0)); call(t118252, undefined, nullptr, uint32_t(0)); })}; invoke(t118250, NM(317), SITE(80380), t118251, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118253 = a2_55034; ({ const Value t118254[] = {x_55037, get(S37_55033, NM(108), SITE(80381)), made(SHAPE(186), {Value(true), Value(0.95)})}; invoke(t118253, NM(916), SITE(80382), t118254, uint32_t(3)); }); })});
co_return undefined;
}
Value w8486(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8486(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37678
Value w8655(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55585 = c[0]; 
return Value(({ Value t121164 = get(a2_55585, NM(933), SITE(82633)); less(t121164, get(self, NM(122), SITE(82634)), 1); }));
}
// function 37713
Value w8662(const Call& c) { (void)c;     Value t2_55603 = c[0]; 
return Value(!truthy(get(t2_55603, NM(1503), SITE(82680))));
}
// before 37780
Value w8677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_55632 = ({ const Value t121293 = self; ({ const Value t121294[] = {Value(0.0), G.CALM_1177}; invoke(t121293, NM(917), SITE(82773), t121294, uint32_t(2)); }); });
if (!truthy(p_55632)) {
return undefined;
}
Value S37_55633 = ({ const Value t121295 = self; ({ const Value t121296[] = {p_55632, get(p_55632, NM(824), SITE(82774))}; invoke(t121295, NM(888), SITE(82775), t121296, uint32_t(2)); }); }); double T4_55634 = (6.0 + (40.0 * num(({ const Value t121297 = self; invoke(t121297, NM(1267), SITE(82776), nullptr, uint32_t(0)); }))));
{ try {
{ double t_55635 = 0.0;
for (; truthy(({ const bool t121302 = (t_55635 < T4_55634); !t121302 ? Value(t121302) : ({ const Value t121300 = get(self, NM(2844), SITE(82777)); ({ const Value t121301[] = {S37_55633}; invoke(t121300, NM(277), SITE(82778), t121301, uint32_t(1)); }); }); })); (void)(t_55635 = (t_55635 + 0.1))) {
{
(void)({ const Value t121303 = self; const Value t121305 = get(t121303, NM(122), SITE(82779)); const Value t121306 = add(t121305, Value(0.1)); set(t121303, NM(122), t121306, SITE(82780)); t121306; });
if (!truthy(({ const Value t121307 = S37_55633; ({ const Value t121308[] = {Value(0.1)}; invoke(t121307, NM(397), SITE(82781), t121308, uint32_t(1)); }); }))) {
(void)({ const Value t121309 = self; ({ const Value t121310[] = {S37_55633}; invoke(t121309, NM(75), SITE(82782), t121310, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t121298) { (void)t121298; Value e_55636 = t121298.v;
(void)({ const Value t121311 = self; ({ const Value t121312[] = {S37_55633}; invoke(t121311, NM(75), SITE(82783), t121312, uint32_t(1)); }); });
if (truthy(get(self, NM(2846), SITE(82784)))) {
throw Thrown{({ const Value t121313 = global(NM(50), SITE(82785)); ({ const Value t121314[] = {e_55636, made(SHAPE(1458), {get(p_55632, NM(49), SITE(82786))})}; invoke(t121313, NM(427), SITE(82787), t121314, uint32_t(2)); }); })};
}
} }
(void)({ const double t121315 = 0.0; set(get(self, NM(922), SITE(82788)), NM(54), Value(t121315), SITE(82789)); t121315; });
return undefined;
}
// glider 38700
Value w8829(const Call& c) { (void)c;     Value c2_56459 = c[0]; Value x_56460 = c[1]; Value y_56461 = c[2]; Value m3_56462 = c[3]; Value d_56463 = c[4]; Value o_56464 = c[5]; 
double k_56465 = Jmax(num(m3_56462), 0.55);
(void)({ const Value t122798 = ({ const Value t122796 = o_56464; ({ const Value t122797[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t122796, NM(173), SITE(83855), t122797, uint32_t(1)); }); }); set(c2_56459, NM(25), t122798, SITE(83856)); t122798; });
(void)({ const Value t122799 = get(o_56464, NM(239), SITE(83857)); set(c2_56459, NM(158), t122799, SITE(83858)); t122799; });
(void)({ const double t122800 = 0.7; set(c2_56459, NM(162), Value(t122800), SITE(83859)); t122800; });
(void)({ const Value t122801 = c2_56459; invoke(t122801, NM(31), SITE(83860), nullptr, uint32_t(0)); });
(void)({ const Value t122802 = c2_56459; ({ const Value t122803[] = {x_56460, y_56461}; invoke(t122802, NM(180), SITE(83861), t122803, uint32_t(2)); }); });
(void)({ const Value t122804 = c2_56459; ({ const Value t122805[] = {Value((num(d_56463) * k_56465)), Value(k_56465)}; invoke(t122804, NM(155), SITE(83862), t122805, uint32_t(2)); }); });
(void)({ const Value t122806 = c2_56459; invoke(t122806, NM(159), SITE(83863), nullptr, uint32_t(0)); });
(void)({ const Value t122807 = c2_56459; ({ const Value t122808[] = {Value(3.2), Value(0.0)}; invoke(t122807, NM(166), SITE(83864), t122808, uint32_t(2)); }); });
(void)({ const Value t122809 = c2_56459; ({ const Value t122810[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t122809, NM(212), SITE(83865), t122810, uint32_t(4)); }); });
(void)({ const Value t122811 = c2_56459; ({ const Value t122812[] = {Value((-3.6)), Value((-0.1))}; invoke(t122811, NM(165), SITE(83866), t122812, uint32_t(2)); }); });
(void)({ const Value t122813 = c2_56459; ({ const Value t122814[] = {Value((-4.0)), Value((-1.3))}; invoke(t122813, NM(165), SITE(83867), t122814, uint32_t(2)); }); });
(void)({ const Value t122815 = c2_56459; ({ const Value t122816[] = {Value((-3.3)), Value((-1.3))}; invoke(t122815, NM(165), SITE(83868), t122816, uint32_t(2)); }); });
(void)({ const Value t122817 = c2_56459; ({ const Value t122818[] = {Value((-2.9)), Value(0.1)}; invoke(t122817, NM(165), SITE(83869), t122818, uint32_t(2)); }); });
(void)({ const Value t122819 = c2_56459; ({ const Value t122820[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t122819, NM(212), SITE(83870), t122820, uint32_t(4)); }); });
(void)({ const Value t122821 = c2_56459; invoke(t122821, NM(161), SITE(83871), nullptr, uint32_t(0)); });
(void)({ const Value t122822 = c2_56459; invoke(t122822, NM(159), SITE(83872), nullptr, uint32_t(0)); });
double w_56466 = (2.0 + (7.0 * num(({ const Value t122823 = get(o_56464, NM(363), SITE(83873)); truthy(t122823) ? t122823 : Value(0.15); }))));
(void)({ const Value t122824 = c2_56459; ({ const Value t122825[] = {Value(0.9), Value((-0.3))}; invoke(t122824, NM(166), SITE(83874), t122825, uint32_t(2)); }); });
(void)({ const Value t122826 = c2_56459; ({ const Value t122827[] = {Value((0.6 - (w_56466 * 0.15))), Value(((-0.3) - (w_56466 * 0.35)))}; invoke(t122826, NM(165), SITE(83875), t122827, uint32_t(2)); }); });
(void)({ const Value t122828 = c2_56459; ({ const Value t122829[] = {Value(0.0), Value((-0.2))}; invoke(t122828, NM(165), SITE(83876), t122829, uint32_t(2)); }); });
(void)({ const Value t122830 = c2_56459; ({ const Value t122831[] = {Value((0.2 + (w_56466 * 0.1))), Value((w_56466 * 0.28))}; invoke(t122830, NM(165), SITE(83877), t122831, uint32_t(2)); }); });
(void)({ const Value t122832 = c2_56459; invoke(t122832, NM(164), SITE(83878), nullptr, uint32_t(0)); });
(void)({ const Value t122833 = c2_56459; invoke(t122833, NM(161), SITE(83879), nullptr, uint32_t(0)); });
(void)({ const Value t122834 = c2_56459; invoke(t122834, NM(38), SITE(83880), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 39719
Value w8848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56580 = c[0]; 
(void)({ const Value t123285 = w_56580; set(self, NM(4), t123285, SITE(84180)); t123285; });
(void)({ const Value t123286 = null; set(self, NM(122), t123286, SITE(84181)); t123286; });
(void)({ const double t123287 = 0.0; set(self, NM(77), Value(t123287), SITE(84182)); t123287; });
(void)({ const double t123288 = 0.0; set(self, NM(167), Value(t123288), SITE(84183)); t123288; });
(void)({ const Value t123289 = construct(global(NM(396), SITE(84184)), nullptr, uint32_t(0)); set(self, NM(787), t123289, SITE(84185)); t123289; });
(void)({ const Value t123290 = construct(global(NM(396), SITE(84186)), nullptr, uint32_t(0)); set(self, NM(858), t123290, SITE(84187)); t123290; });
(void)({ const Value t123291 = construct(global(NM(396), SITE(84188)), nullptr, uint32_t(0)); set(self, NM(798), t123291, SITE(84189)); t123291; });
(void)({ const double t123292 = 0.0; set(self, NM(1445), Value(t123292), SITE(84190)); t123292; });
(void)({ const double t123293 = 0.0; set(self, NM(203), Value(t123293), SITE(84191)); t123293; });
return self;
}
// draw 41325
Value w8901(const Call& c) { (void)c;     Value x_56836 = c[0]; Value w_56837 = c[1]; Value h4_56838 = c[2]; Value r_56839 = c[3]; 
double W8_56840 = 160.0; double H6_56841 = Jround(((160.0 * num(h4_56838)) / num(w_56837))); Value o_56842 = ({ const Value t123785 = x_56836; ({ const Value t123786[] = {Value(W8_56840), Value(H6_56841)}; invoke(t123785, NM(625), SITE(84609), t123786, uint32_t(2)); }); }); Value q2_56843 = ({ const Value t123787 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t123788[] = {Value(function(w8902, "", 0, {r_56839}, 2))}; invoke(t123787, NM(16), SITE(84610), t123788, uint32_t(1)); }); });
{ double j_56845 = 0.0;
for (; (j_56845 < H6_56841); (j_56845 = (j_56845 + 1.0))) {
{ double i_56846 = 0.0;
for (; (i_56846 < W8_56840); (i_56846 = (i_56846 + 1.0))) {
{
double u_56847 = (i_56846 / 26.0); double v_56848 = (j_56845 / 26.0);
for (Walk t123791(q2_56843); t123791.next();) { const Value t123792 = listOf(t123791.now()); Value a2_56852 = element(t123792, 0.0); Value b_56853 = element(t123792, 1.0); Value c3_56854 = element(t123792, 2.0); Value d_56855 = element(t123792, 3.0);
{
double U2_56856 = ({ double t123793 = u_56847; (t123793 + (0.8 * std::sin(num(add(Value(((v_56848 * num(c3_56854)) * 1.4)), a2_56852))))); });
(void)(v_56848 = ({ double t123794 = v_56848; (t123794 + (0.8 * std::sin(num(add(Value(((u_56847 * num(d_56855)) * 1.4)), b_56853))))); }));
(void)(u_56847 = U2_56856);
}
}
double t_56849 = ({ double t123795 = (u_56847 * 0.55); (t123795 + (v_56848 * 0.4)); }); double k_56850 = (({ double t123796 = (j_56845 * W8_56840); (t123796 + i_56846); }) * 4.0); double dark5_56851 = (0.62 + (0.2 * std::sin(v_56848)));
(void)({ const double t123797 = ((255.0 * dark5_56851) * (0.36 + (0.34 * std::cos((6.283 * t_56849))))); put(get(o_56842, NM(626), SITE(84611)), Value(k_56850), Value(t123797)); t123797; });
(void)({ const double t123798 = ((255.0 * dark5_56851) * (0.36 + (0.34 * std::cos((6.283 * (t_56849 + 0.33)))))); put(get(o_56842, NM(626), SITE(84612)), Value((k_56850 + 1.0)), Value(t123798)); t123798; });
(void)({ const double t123799 = ((255.0 * dark5_56851) * (0.45 + (0.36 * std::cos((6.283 * (t_56849 + 0.62)))))); put(get(o_56842, NM(626), SITE(84613)), Value((k_56850 + 2.0)), Value(t123799)); t123799; });
(void)({ const double t123800 = 255.0; put(get(o_56842, NM(626), SITE(84614)), Value((k_56850 + 3.0)), Value(t123800)); t123800; });
}
} }
} }
Value c2_56844 = ({ const Value t123801 = global(NM(5), SITE(84615)); ({ const Value t123802[] = {TX(18)}; invoke(t123801, NM(39), SITE(84616), t123802, uint32_t(1)); }); });
(void)({ const double t123803 = W8_56840; set(c2_56844, NM(27), Value(t123803), SITE(84617)); t123803; });
(void)({ const double t123804 = H6_56841; set(c2_56844, NM(40), Value(t123804), SITE(84618)); t123804; });
(void)({ const Value t123807 = ({ const Value t123805 = c2_56844; ({ const Value t123806[] = {TX(19)}; invoke(t123805, NM(41), SITE(84619), t123806, uint32_t(1)); }); }); ({ const Value t123808[] = {o_56842, Value(0.0), Value(0.0)}; invoke(t123807, NM(627), SITE(84620), t123808, uint32_t(3)); }); });
(void)({ const Value t123809 = TX(1491); set(x_56836, NM(1106), t123809, SITE(84621)); t123809; });
(void)({ const Value t123810 = x_56836; ({ const Value t123811[] = {c2_56844, Value(0.0), Value(0.0), w_56837, h4_56838}; invoke(t123810, NM(46), SITE(84622), t123811, uint32_t(5)); }); });
return undefined;
}
// function 41398
Value w8910(const Call& c) { (void)c;   const Value g_56899 = c.fn->held_()[0];  const Value t123881 = listOf(c[0]); Value c2_56900 = element(t123881, 0.0); Value p_56901 = element(t123881, 1.0); 
return ({ const Value t123882 = g_56899; ({ const Value t123883[] = {p_56901, c2_56900}; invoke(t123882, NM(43), SITE(84657), t123883, uint32_t(2)); }); });
}
// moveTo 44510
Value w8947(const Call& c) { (void)c;   Box* ox_57043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57039 = c.fn->held_()[2]; const Value B12_57041 = c.fn->held_()[3]; const Value P14_57042 = c.fn->held_()[4];  Value x_57060 = c[0]; Value y_57061 = c[1]; 
(void)({ Value t124222 = add(x_57060, ox_57043->v); f8946(t124222, add(y_57061, oy_57044->v), B12_57041, P14_57042); });
(void)({ const Value t124223 = p_57039; ({ const Value t124224[] = {add(x_57060, ox_57043->v), add(y_57061, oy_57044->v)}; invoke(t124223, NM(166), SITE(84807), t124224, uint32_t(2)); }); });
return undefined;
}
// function 44621
Value w8959(const Call& c) { (void)c;   const Value c2_57083 = c.fn->held_()[0];  const Value t124276 = listOf(c[0]); Value x_57093 = element(t124276, 0.0); Value y_57094 = element(t124276, 1.0); Value i_57095 = c[1]; 
return (truthy(i_57095) ? ({ const Value t124277 = c2_57083; ({ const Value t124278[] = {x_57093, y_57094}; invoke(t124277, NM(165), SITE(84828), t124278, uint32_t(2)); }); }) : ({ const Value t124279 = c2_57083; ({ const Value t124280[] = {x_57093, y_57094}; invoke(t124279, NM(166), SITE(84829), t124280, uint32_t(2)); }); }));
}
// function 44720
Value w8971(const Call& c) { (void)c;     Value a2_57117 = c[0]; 
return element(a2_57117, 1.0);
}
// browOf 44750
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value i_57149 = c[0]; 
return ({ const Value t124436 = G.BROW_1323; const Value t124437 = i_57149; Value t124435 = element(t124436, t124437); if (t124435.none()) { t124435 = ({ const Value t124438 = Value(function(w8988, "", 0, {i_57149}, 2)); call(t124438, undefined, nullptr, uint32_t(0)); }); put(t124436, t124437, t124435); } t124435; });
}
// function 44775
Value w9007(const Call& c) { (void)c;   const double n3_57183 = num(c.fn->held_()[0]); const Value q2_57179 = c.fn->held_()[1]; const Value L3_57185 = c.fn->held_()[2];  const Value t124560 = listOf(c[0]); Value x_57200 = element(t124560, 0.0); Value y_57201 = element(t124560, 1.0); Value r_57202 = element(t124560, 2.0); Value i_57203 = c[1]; 
const Value t124561 = listOf(f9006((num(i_57203) / n3_57183), L3_57185)); Value X_57204 = element(t124561, 0.0); Value Y_57205 = element(t124561, 1.0);
return listed({add(x_57200, Value(({ double t124562 = (num(X_57204) - num(x_57200)); (t124562 * num(get(q2_57179, NM(632), SITE(85017)))); }))), add(y_57201, Value(({ double t124563 = (num(Y_57205) - num(y_57201)); (t124563 * num(get(q2_57179, NM(632), SITE(85018)))); }))), r_57202});
}
// bench 46129
Value w9034(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1525;
}
// engineSize 46147
Value w9052(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1513;
}
// step 48877
Value w9315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58581 = c[0]; Value t127271 = c[1]; if (t127271.undef()) t127271 = Value(object()); const Value t127272 = t127271; needObject(t127272); Value t127273 = get(t127272, NM(77), SITE(86508)); if (t127273.undef()) t127273 = Value(0.0); Value s2_58582 = t127273; Value t127274 = get(t127272, NM(167), SITE(86509)); if (t127274.undef()) t127274 = Value(0.0); Value v_58583 = t127274; Value t127275 = get(t127272, NM(122), SITE(86510)); if (t127275.undef()) t127275 = Value(12.0); Value t_58584 = t127275; Value t127276 = get(t127272, NM(1587), SITE(86511)); if (t127276.undef()) t127276 = Value(1.0); Value rate_58585 = t127276; 
if (truthy(get(self, NM(276), SITE(86512)))) {
{
(void)({ const Value t127279 = ({ const Value t127277 = get(self, NM(119), SITE(86513)); ({ const Value t127278[] = {s2_58582, t_58584}; invoke(t127277, NM(53), SITE(86514), t127278, uint32_t(2)); }); }); set(self, NM(1269), t127279, SITE(86515)); t127279; });
return get(self, NM(1269), SITE(86516));
}
}
(void)(dt_58581 = ({ const Value t127280[] = {dt_58581, Value(0.0), Value(0.5)}; call(G.clamp4_220, undefined, t127280, uint32_t(3)); }));
{
double e_58592 = (truthy(get(self, NM(1271), SITE(86517))) ? 1.0 : (1.0 - std::exp(((-num(dt_58581)) / 0.9)))); Value k_58593 = get(self, NM(56), SITE(86518));
for (Keys t127281(get(self, NM(2871), SITE(86519))); t127281.next();) { Value q3_58594 = t127281.now();
(void)({ const Value t127282 = get(self, NM(2871), SITE(86520)); const Value t127283 = q3_58594; const Value t127284 = element(t127282, t127283); const Value t127285 = add(t127284, Value((({ Value t127286 = element(get(self, NM(94), SITE(86521)), q3_58594); (num(t127286) - num(element(get(self, NM(2871), SITE(86522)), q3_58594))); }) * e_58592))); put(t127282, t127283, t127285); t127285; });
}
if (truthy(k_58593)) {
(void)({ const Value t127287 = get(self, NM(2881), SITE(86523)); const Value t127288 = Value(0.0); const Value t127289 = element(t127287, t127288); const Value t127290 = add(t127289, Value(({ double t127292 = ({ Value t127291 = element(get(element(G.SKIES_1415, k_58593), NM(128), SITE(86524)), 0.0); (num(t127291) - num(element(get(self, NM(2881), SITE(86525)), 0.0))); }); (t127292 * (less(element(get(self, NM(2881), SITE(86526)), 1.0), Value(0.001), 0) ? 1.0 : e_58592)); }))); put(t127287, t127288, t127290); t127290; });
}
(void)({ const Value t127293 = get(self, NM(2881), SITE(86527)); const Value t127294 = Value(1.0); const Value t127295 = element(t127293, t127294); const Value t127296 = add(t127295, Value((({ double t127297 = (truthy(k_58593) ? 1.0 : 0.0); (t127297 - num(element(get(self, NM(2881), SITE(86528)), 1.0))); }) * e_58592))); put(t127293, t127294, t127296); t127296; });
}
(void)({ const Value t127298 = self; const Value t127300 = get(t127298, NM(123), SITE(86529)); const Value t127301 = add(t127300, dt_58581); set(t127298, NM(123), t127301, SITE(86530)); t127301; });
(void)({ const Value t127302 = self; const Value t127304 = get(t127302, NM(1134), SITE(86531)); const Value t127305 = add(t127304, dt_58581); set(t127302, NM(1134), t127305, SITE(86532)); t127305; });
(void)({ const Value t127306 = s2_58582; set(self, NM(77), t127306, SITE(86533)); t127306; });
(void)({ const Value t127307 = t_58584; set(self, NM(122), t127307, SITE(86534)); t127307; });
(void)({ const Value t127308 = v_58583; set(self, NM(167), t127308, SITE(86535)); t127308; });
if (less(get(self, NM(851), SITE(86536)), Value(1.0), 0)) {
(void)({ const double t127311 = Jmin(1.0, num(({ Value t127310 = get(self, NM(851), SITE(86537)); add(t127310, Value(({ Value t127309 = dt_58581; (num(t127309) / num(get(self, NM(168), SITE(86538)))); }))); }))); set(self, NM(851), Value(t127311), SITE(86539)); t127311; });
}
(void)({ const double t127313 = Jmax(0.0, ({ Value t127312 = get(self, NM(947), SITE(86540)); (num(t127312) - num(dt_58581)); })); set(self, NM(947), Value(t127313), SITE(86541)); t127313; });
Value q2_58586 = get(self, NM(123), SITE(86542)); Value S37_58587 = get(self, NM(106), SITE(86543));
(void)({ const double t127319 = ({ double t127318 = ({ double t127316 = (0.5 * num(({ const Value t127314[] = {S37_58587, Value(97.0), Value((num(q2_58586) / 7.3))}; call(G.noise_225, undefined, t127314, uint32_t(3)); }))); (t127316 + (0.32 * num(({ const Value t127315[] = {S37_58587, Value(98.0), Value((num(q2_58586) / 2.7))}; call(G.noise_225, undefined, t127315, uint32_t(3)); })))); }); (t127318 + (0.18 * num(({ const Value t127317[] = {S37_58587, Value(99.0), Value((num(q2_58586) / 0.85))}; call(G.noise_225, undefined, t127317, uint32_t(3)); })))); }); set(self, NM(236), Value(t127319), SITE(86544)); t127319; });
Value o_58588 = ({ const Value t127320 = get(self, NM(119), SITE(86545)); ({ const Value t127321[] = {s2_58582, t_58584}; invoke(t127320, NM(53), SITE(86546), t127321, uint32_t(2)); }); });
Value R3_58589 = ({ const Value t127325 = ({ Value t127323; t127323 = ({ const Value t127324 = get(get(self, NM(78), SITE(86547)), NM(392), SITE(86548)); if (t127324.none()) goto L127322; element(t127324, get(o_58588, NM(376), SITE(86549))); }); L127322: t127323; }); truthy(t127325) ? t127325 : Value(object()); });
(void)({ const double t127326 = (truthy(get(R3_58589, NM(478), SITE(86550))) ? 1.0 : 0.0); set(self, NM(478), Value(t127326), SITE(86551)); t127326; });
(void)({ const Value t127328 = (equal(get(self, NM(937), SITE(86555)), TX(3216)) ? get(o_58588, NM(104), SITE(86552)) : ({ const Value t127327 = get(self, NM(2439), SITE(86553)); !t127327.none() ? t127327 : get(o_58588, NM(104), SITE(86554)); })); set(self, NM(2439), t127328, SITE(86556)); t127328; });
(void)({ const Value t127330 = ({ const Value t127329 = get(o_58588, NM(1628), SITE(86557)); !t127329.none() ? t127329 : get(o_58588, NM(104), SITE(86558)); }); set(self, NM(508), t127330, SITE(86559)); t127330; });
if (({ Value t127331 = get(self, NM(2879), SITE(86560)); equal(t127331, Value(G.RANDOM_1442)); })) {
{
if (truthy(get(self, NM(2887), SITE(86561)))) {
{
(void)({ const Value t127332 = self; ({ const Value t127333[] = {(equal(get(self, NM(2887), SITE(86563)), Value(1.0)) ? Value(0.0) : get(self, NM(2887), SITE(86562)))}; invoke(t127332, NM(1186), SITE(86564), t127333, uint32_t(1)); }); });
(void)(o_58588 = ({ const Value t127334 = get(self, NM(119), SITE(86565)); ({ const Value t127335[] = {s2_58582, t_58584}; invoke(t127334, NM(53), SITE(86566), t127335, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127336 = self; ({ const Value t127337[] = {dt_58581, rate_58585}; invoke(t127336, NM(1677), SITE(86567), t127337, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127338 = self; ({ const Value t127339[] = {dt_58581, o_58588}; invoke(t127338, NM(2903), SITE(86568), t127339, uint32_t(2)); }); });
if (truthy(get(self, NM(1271), SITE(86569)))) {
{
(void)({ const bool t127340 = false; set(self, NM(1271), Value(t127340), SITE(86570)); t127340; });
for (Keys t127341(get(self, NM(364), SITE(86571))); t127341.next();) { Value k_58595 = t127341.now();
(void)({ const double t127342 = 0.0; put(get(self, NM(364), SITE(86572)), k_58595, Value(t127342)); t127342; });
}
{ double i_58596 = 0.0;
for (; (i_58596 < 160.0); (i_58596 = (i_58596 + 1.0))) {
(void)({ const Value t127344 = self; ({ const Value t127345[] = {Value(3.0), o_58588, Value(12.0)}; invoke(t127344, NM(2904), SITE(86573), t127345, uint32_t(3)); }); });
} }
(void)(o_58588 = ({ const Value t127346 = get(self, NM(119), SITE(86574)); ({ const Value t127347[] = {s2_58582, t_58584}; invoke(t127346, NM(53), SITE(86575), t127347, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t127348 = self; ({ const Value t127349[] = {Value(({ Value t127350 = dt_58581; (num(t127350) * (less(get(self, NM(947), SITE(86576)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_58588, rate_58585}; invoke(t127348, NM(2904), SITE(86577), t127349, uint32_t(3)); }); });
}
(void)({ const Value t127351 = o_58588; set(self, NM(1269), t127351, SITE(86578)); t127351; });
double a2_58590 = ({ Value t127352 = get(o_58588, NM(103), SITE(86579)); (num(t127352) * (1.0 - num(get(o_58588, NM(887), SITE(86580))))); }); double b_58591 = ({ Value t127353 = get(o_58588, NM(103), SITE(86581)); (num(t127353) * num(get(o_58588, NM(887), SITE(86582)))); });
(void)({ const Value t127354 = get(o_58588, NM(184), SITE(86583)); set(self, NM(874), t127354, SITE(86584)); t127354; });
(void)({ const Value t127362 = ({ const Value t127355[] = {Value((1.0 - ({ double t127361 = ({ double t127360 = ({ double t127358 = ({ double t127356 = (((1.0 - (0.17 * Jpow(a2_58590, 1.2))) * (1.0 - (0.3 * b_58591))) * (1.0 - (0.26 * num(get(o_58588, NM(2902), SITE(86585)))))); (t127356 * (1.0 - (0.2 * num(get(o_58588, NM(2875), SITE(86586)))))); }); (t127358 * (1.0 - (0.3 * num(({ const Value t127357[] = {get(o_58588, NM(1179), SITE(86587)), Value(0.35), Value(1.0)}; call(G.ease_223, undefined, t127357, uint32_t(3)); }))))); }); (t127360 * (1.0 - (0.45 * (1.0 - num(({ const Value t127359[] = {get(o_58588, NM(184), SITE(86588)), Value(60.0), Value(420.0)}; call(G.ease_223, undefined, t127359, uint32_t(3)); })))))); }); (t127361 * (1.0 - (0.1 * num(get(o_58588, NM(1253), SITE(86589)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_220, undefined, t127355, uint32_t(3)); }); set(self, NM(480), t127362, SITE(86590)); t127362; });
(void)({ const Value t127363 = self; const Value t127365 = get(t127363, NM(2751), SITE(86591)); const Value t127366 = add(t127365, Value(({ double t127369 = ({ Value t127368 = ({ const Value t127367[] = {Value((num(get(o_58588, NM(84), SITE(86592))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_220, undefined, t127367, uint32_t(3)); }); (num(t127368) - num(get(self, NM(2751), SITE(86593)))); }); (t127369 * (1.0 - std::exp(((-num(dt_58581)) * 2.2)))); }))); set(t127363, NM(2751), t127366, SITE(86594)); t127366; });
(void)({ const Value t127372 = ({ const Value t127370 = self; ({ const Value t127371[] = {s2_58582, v_58583}; invoke(t127370, NM(1288), SITE(86595), t127371, uint32_t(2)); }); }); set(self, NM(2905), t127372, SITE(86596)); t127372; });
return o_58588;
}
// soak 48948
Value w9317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58607 = c[0]; Value o_58608 = c[1]; Value rate_58609 = c[2]; 
Value g_58610 = get(self, NM(364), SITE(86654)); Value T4_58611 = get(o_58608, NM(104), SITE(86655)); double m3_58612 = ({ double t127433 = (num(dt_58607) / 60.0); (t127433 * num(({ const Value t127432[] = {rate_58609, Value(12.0), Value(90.0)}; call(G.clamp4_220, undefined, t127432, uint32_t(3)); }))); }); bool dry6_58613 = !!truthy(get(o_58608, NM(453), SITE(86656))); Value r_58614 = (dry6_58613 ? Value(0.0) : get(o_58608, NM(103), SITE(86657))); double liquid_58615 = ({ Value t127435 = ({ const Value t127434[] = {r_58614}; call(G.mmh_1456, undefined, t127434, uint32_t(1)); }); (num(t127435) * (1.0 - num(get(o_58608, NM(887), SITE(86658))))); }); double I2_58616 = (liquid_58615 + Jmin(2.6, (({ Value t127436 = get(g_58610, NM(2891), SITE(86659)); (num(t127436) * Jmax(0.0, (num(T4_58611) - 0.5))); }) * 0.3))); Value was_58617 = ({ const Value t127438 = ({ const bool t127437 = equal(get(self, NM(937), SITE(86660)), TX(3216)); !t127437 ? Value(t127437) : get(o_58608, NM(492), SITE(86661)); }); truthy(t127438) ? t127438 : Value(0.0); });
double aim2_58618 = ({ Value t127440 = ({ const Value t127439[] = {Value(I2_58616)}; call(G.film_1457, undefined, t127439, uint32_t(1)); }); double t127441 = (num(was_58617) * 0.2); double t127442 = ((less(get(o_58608, NM(1145), SITE(86663)), Value(0.5), 1) && less(T4_58611, Value(0.0), 1)) ? (0.02 * num(get(o_58608, NM(1145), SITE(86662)))) : 0.0); Jmax(Jmax(Jmax(num(t127440), t127441), t127442), ((less(get(g_58610, NM(243), SITE(86665)), Value(0.1), 1) && less(T4_58611, Value((-4.0)), 1)) ? (0.1 * num(get(g_58610, NM(243), SITE(86664)))) : 0.0)); });
if (less(Value(aim2_58618), get(g_58610, NM(509), SITE(86666)), 1)) {
(void)({ const Value t127443 = g_58610; const Value t127445 = get(t127443, NM(509), SITE(86667)); const Value t127446 = add(t127445, Value(({ double t127447 = (aim2_58618 - num(get(g_58610, NM(509), SITE(86668)))); (t127447 * (1.0 - std::exp(((-num(dt_58607)) / 11.0)))); }))); set(t127443, NM(509), t127446, SITE(86669)); t127446; });
} else {
{
if (less(get(g_58610, NM(509), SITE(86670)), Value(0.25), 1)) {
(void)({ const Value t127448 = g_58610; const Value t127450 = get(t127448, NM(509), SITE(86671)); const double t127451 = (num(t127450) - ({ double t127452 = ((num(get(g_58610, NM(509), SITE(86672))) - Jmax(0.25, aim2_58618)) + 0.01); (t127452 * (1.0 - std::exp(((-num(dt_58607)) / 22.0)))); })); set(t127448, NM(509), Value(t127451), SITE(86673)); t127451; });
}
(void)({ const double t127456 = Jmax(aim2_58618, ({ Value t127455 = get(g_58610, NM(509), SITE(86674)); (num(t127455) - ({ double t127454 = (({ double t127453 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_58611))))) * (1.0 + (0.1 * num(get(o_58608, NM(319), SITE(86675)))))); (t127453 * (1.0 - (0.5 * num(get(o_58608, NM(186), SITE(86676)))))); }) * m3_58612); (t127454 * (less(get(self, NM(947), SITE(86677)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_58610, NM(509), Value(t127456), SITE(86678)); t127456; });
}
}
(void)({ const Value t127460 = ({ const Value t127457[] = {Value(({ Value t127459 = ({ Value t127458 = get(g_58610, NM(1674), SITE(86679)); add(t127458, Value(((((I2_58616 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_58610, NM(1674), SITE(86680))) - 1.2)))) * m3_58612))); }); (num(t127459) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_58611)))) * (less(get(g_58610, NM(1674), SITE(86681)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_58612)); })), Value(0.0), Value(12.0)}; call(G.clamp4_220, undefined, t127457, uint32_t(3)); }); set(g_58610, NM(1674), t127460, SITE(86682)); t127460; });
(void)({ const Value t127462 = ({ const Value t127461[] = {add(get(g_58610, NM(252), SITE(86683)), Value((((Jmax(0.0, (I2_58616 - 24.0)) / 60.0) - 0.12) * m3_58612))), Value(0.0), Value(26.0)}; call(G.clamp4_220, undefined, t127461, uint32_t(3)); }); set(g_58610, NM(252), t127462, SITE(86684)); t127462; });
double fall3_58619 = ((5.0 * Jpow(num(r_58614), 1.4)) * num(get(o_58608, NM(887), SITE(86685))));
(void)({ const Value t127468 = ({ const Value t127463[] = {Value((({ double t127467 = ({ Value t127464 = add(get(g_58610, NM(2891), SITE(86686)), Value(((fall3_58619 / 60.0) * m3_58612))); (num(t127464) - ((Jmax(0.0, (num(T4_58611) - 0.5)) * 0.06) * m3_58612)); }); (t127467 - ((({ Value t127466 = get(g_58610, NM(2891), SITE(86687)); (num(t127466) * num(({ const Value t127465[] = {T4_58611, Value(1.0), Value(9.0)}; call(G.ease_223, undefined, t127465, uint32_t(3)); }))); }) * num(dt_58607)) / 22.0)); }) - (truthy(liquid_58615) ? ((liquid_58615 * 0.004) * m3_58612) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t127463, uint32_t(3)); }); set(g_58610, NM(2891), t127468, SITE(86688)); t127468; });
(void)({ const Value t127472 = ({ const Value t127469[] = {({ Value t127471 = get(g_58610, NM(243), SITE(86689)); add(t127471, Value((((((fall3_58619 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t127470[] = {Value((num(T4_58611) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_220, undefined, t127470, uint32_t(3)); })) / 25.0)) * num(dt_58607)))); })}; call(G.clamp4_220, undefined, t127469, uint32_t(1)); }); set(g_58610, NM(243), t127472, SITE(86690)); t127472; });
(void)({ const Value t127476 = ({ const Value t127473[] = {({ Value t127475 = get(g_58610, NM(2878), SITE(86691)); add(t127475, Value(((equal(get(self, NM(937), SITE(86692)), TX(6927)) && less(T4_58611, Value(0.0), 0)) ? (num(dt_58607) / 40.0) : ({ double t127474 = ((-num(dt_58607)) / 90.0); (t127474 - ((Jmax(0.0, num(T4_58611)) * num(dt_58607)) / 60.0)); })))); })}; call(G.clamp4_220, undefined, t127473, uint32_t(1)); }); set(g_58610, NM(2878), t127476, SITE(86693)); t127476; });
double most_58620 = (less(get(g_58610, NM(2878), SITE(86695)), Value(0.3), 1) ? 0.34 : (less(get(g_58610, NM(243), SITE(86694)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t127483 = ({ const Value t127477[] = {Value(((less(T4_58611, Value((-0.5)), 0) && less(get(g_58610, NM(2875), SITE(86703)), Value(most_58620), 1)) ? Jmax(most_58620, ({ Value t127478 = get(g_58610, NM(2875), SITE(86696)); (num(t127478) - (num(dt_58607) / 40.0)); })) : ({ double t127482 = Jmax(most_58620, num(get(g_58610, NM(2875), SITE(86697)))); Jmin(t127482, num(({ Value t127481 = get(g_58610, NM(2875), SITE(86698)); add(t127481, Value((less(T4_58611, Value((-0.5)), 0) ? (((less(get(g_58610, NM(509), SITE(86700)), Value(0.04), 1) || less(get(g_58610, NM(2878), SITE(86701)), Value(0.3), 1)) || less(get(g_58610, NM(243), SITE(86702)), Value(0.5), 1)) ? ({ double t127479 = (num(dt_58607) / 80.0); (t127479 * (less(get(g_58610, NM(2878), SITE(86699)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_58607)) / 300.0)) : (((-num(({ const Value t127480[] = {T4_58611, Value(0.3), Value(0.9)}; call(G.clamp4_220, undefined, t127480, uint32_t(3)); }))) * num(dt_58607)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_220, undefined, t127477, uint32_t(3)); }); set(g_58610, NM(2875), t127483, SITE(86704)); t127483; });
if ((less(T4_58611, Value((-1.0)), 0) && !truthy(liquid_58615))) {
(void)({ const double t127485 = Jmax(0.0, ({ Value t127484 = get(g_58610, NM(509), SITE(86705)); (num(t127484) - (num(dt_58607) / 200.0)); })); set(g_58610, NM(509), Value(t127485), SITE(86706)); t127485; });
}
{
double u_58621 = ({ double t127490 = (0.96 * num(({ const Value t127486[] = {Value(({ Value t127487 = get(g_58610, NM(243), SITE(86707)); Jmax(num(t127487), (num(get(g_58610, NM(2891), SITE(86708))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_223, undefined, t127486, uint32_t(3)); }))); double t127491 = (0.92 * num(({ const Value t127488[] = {get(o_58608, NM(1179), SITE(86709)), Value(0.34), Value(0.8)}; call(G.ease_223, undefined, t127488, uint32_t(3)); }))); Jmax(Jmax(t127490, t127491), (0.42 * num(({ const Value t127489[] = {get(o_58608, NM(1343), SITE(86710)), Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t127489, uint32_t(3)); })))); });
(void)({ const double t127494 = (less(Value(u_58621), get(g_58610, NM(1167), SITE(86714)), 1) ? Jmin(u_58621, num(({ Value t127492 = get(g_58610, NM(1167), SITE(86711)); add(t127492, Value((num(dt_58607) / (less(get(self, NM(947), SITE(86712)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_58621, ({ Value t127493 = get(g_58610, NM(1167), SITE(86713)); (num(t127493) - (num(dt_58607) / 80.0)); }))); set(g_58610, NM(1167), Value(t127494), SITE(86715)); t127494; });
}
(void)({ const Value t127498 = ({ const Value t127495[] = {Value(({ Value t127497 = ({ Value t127496 = get(g_58610, NM(189), SITE(86716)); add(t127496, Value((dry6_58613 ? 0.0 : (less(get(o_58608, NM(189), SITE(86718)), Value(0.15), 1) ? ((num(get(o_58608, NM(189), SITE(86717))) * num(dt_58607)) / 45.0) : ((-num(dt_58607)) / 220.0))))); }); (num(t127497) - ((num(r_58614) * num(dt_58607)) / 30.0)); }))}; call(G.clamp4_220, undefined, t127495, uint32_t(1)); }); set(g_58610, NM(189), t127498, SITE(86719)); t127498; });
return undefined;
}
// LANDSCAPE 49158
Value w9339(const Call& c) { (void)c;     Value l_58690 = c[0]; 
return ({ const Value t127646 = ({ Value t127645 = made(SHAPE(1548), {TX(35), TX(35), TX(1350), TX(1350), TX(1350)}); element(t127645, get(l_58690, NM(49), SITE(86848))); }); truthy(t127646) ? t127646 : TX(2492); });
}
// glow 51200
Value w9504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60093 = c[0]; Value b_60094 = c[1]; Value r_60095 = c[2]; Value c2_60096 = c[3]; Value al_60097 = c[4]; Value t130752 = c[5]; if (t130752.undef()) t130752 = r_60095; Value q2_60098 = t130752; 
(void)f1760(get(self, NM(7), SITE(89380)), a2_60093, b_60094, r_60095, q2_60098, c2_60096, al_60097);
return undefined;
}
// clutch 51437
Value w9523(const Call& c) { (void)c;     Value p_60168 = c[0]; Value t130945 = c[1]; if (t130945.undef()) t130945 = Value(object()); Value s2_60169 = t130945; 
(void)({ const Value t130946 = p_60168; ({ const Value t130947[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_60169, NM(1271), SITE(89493))) ? TX(6991) : TX(4201))}; invoke(t130946, NM(216), SITE(89494), t130947, uint32_t(5)); }); });
(void)({ const Value t130948 = p_60168; ({ const Value t130949[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(1625)}; invoke(t130948, NM(216), SITE(89495), t130949, uint32_t(5)); }); });
for (Walk t130950(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t130950.next();) { Value a2_60170 = t130950.now();
(void)({ const Value t130951 = p_60168; ({ const Value t130952[] = {Value(0.008), a2_60170, Value(0.007), TX(3831), Value(0.0)}; invoke(t130951, NM(112), SITE(89496), t130952, uint32_t(5)); }); });
}
return undefined;
}
// function 52036
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60395 = c[0]; 
return ({ const Value t131702[] = {p2_60395}; call(G.gearbox_1514, undefined, t131702, uint32_t(1)); });
}
// function 52103
Value w9622(const Call& c) { (void)c;   const double L3_60461 = num(c.fn->held_()[0]); const Value R3_60459 = c.fn->held_()[1]; const bool late3_60462 = truthy(c.fn->held_()[2]);  Value p2_60467 = c[0]; 
{ double a2_60468 = (-0.3);
for (; (a2_60468 < (L3_60461 + 0.4)); (void)(a2_60468 = (a2_60468 + 0.55))) {
(void)({ const Value t131825 = p2_60467; ({ const Value t131826[] = {Value(a2_60468), Value((0.12 + (num(call(R3_60459, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f9621(TX(7178), TX(7179), late3_60462), Value(0.0)}; invoke(t131825, NM(112), SITE(89985), t131826, uint32_t(5)); }); });
} }
(void)({ const Value t131827 = p2_60467; ({ const Value t131828[] = {Value(0.0), Value(0.0), Value(L3_60461), Value(0.2), f9621(TX(7180), TX(7181), late3_60462), Value(0.0)}; invoke(t131827, NM(126), SITE(89986), t131828, uint32_t(6)); }); });
for (Walk t131829(listed({listed({Value(0.5), TX(7182), TX(7183)}), listed({Value(1.35), TX(1738), TX(2)}), listed({Value(2.2), TX(4594), TX(7184)})})); t131829.next();) { const Value t131830 = listOf(t131829.now()); Value a2_60469 = element(t131830, 0.0); Value c2_60470 = element(t131830, 1.0); Value t_60471 = element(t131830, 2.0);
(void)({ const Value t131831 = p2_60467; ({ const Value t131832[] = {a2_60469, Value(0.18), Value(function(w9623, "", 1, {c2_60470, t_60471, Value(late3_60462)}, 2))}; invoke(t131831, NM(431), SITE(89987), t131832, uint32_t(3)); }); });
}
(void)({ const Value t131833 = p2_60467; ({ const Value t131834[] = {Value((L3_60461 * 0.56)), Value(0.2), Value(function(w9624, "", 1, {Value(late3_60462)}, 2))}; invoke(t131833, NM(431), SITE(89988), t131834, uint32_t(3)); }); });
(void)({ const Value t131835 = p2_60467; ({ const Value t131836[] = {Value((L3_60461 - 0.75)), Value(0.2), Value(function(w9625, "", 1, {}, 2))}; invoke(t131835, NM(431), SITE(89989), t131836, uint32_t(3)); }); });
{ double a2_60475 = 0.0;
for (; (a2_60475 < L3_60461); (void)(a2_60475 = (a2_60475 + 0.28))) {
{
Value c2_60476 = ({ Value t131838 = listed({TX(7182), TX(4667), TX(4594)}); element(t131838, Jmod(Jround((a2_60475 / 0.28)), 3.0)); });
(void)({ const Value t131839 = p2_60467; ({ const Value t131840[] = {listed({listed({Value(a2_60475), Value((1.52 + (0.05 * std::sin((a2_60475 * 2.0)))))}), listed({Value((a2_60475 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_60475 * 2.0)))))}), listed({Value((a2_60475 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_60475 * 2.0)))))})}), f9621(c2_60476, TX(7185), late3_60462), Value(0.0)}; invoke(t131839, NM(221), SITE(89990), t131840, uint32_t(3)); }); });
}
} }
return undefined;
}
// state 52194
Value w9632(const Call& c) { (void)c;      
return made(SHAPE(1565), {Value(0.0)});
}
// function 61078
Value w9989(const Call& c) { (void)c;     Value e_62433 = c[0]; 
return Value((less(get(e_62433, NM(333), SITE(92752)), Value(250.0), 1) && less(get(e_62433, NM(333), SITE(92753)), Value(300.0), 0)));
}
// function 61617
Value w10057(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_62744 = c.fn->held_()[0]; const Value down5_62745 = c.fn->held_()[1]; const Value flat10_62746 = c.fn->held_()[2]; const Value tall2_62747 = c.fn->held_()[3];  Value X_62748 = c[0]; Value z_62749 = c[1]; Value base10_62750 = c[2]; Value k_62751 = c[3]; Value sd_62752 = c[4]; 
double off3_62753 = Jmax(0.0, (num(z_62749) - 36.0)); double n3_62754 = ({ double t136917 = ({ double t136915 = (num(({ const Value t136913[] = {sd_62752, k_62751, Value((num(X_62748) / ((num(z_62749) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t136913, uint32_t(3)); })) * 0.6); (t136915 + (num(({ const Value t136914[] = {sd_62752, add(k_62751, Value(40.0)), Value((num(X_62748) / ((num(z_62749) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t136914, uint32_t(3)); })) * 0.28)); }); (t136917 + (num(({ const Value t136916[] = {sd_62752, add(k_62751, Value(80.0)), Value((num(X_62748) / ((num(z_62749) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t136916, uint32_t(3)); })) * 0.12)); }); Value side7_62755 = ({ const Value t136918[] = {Value(((num(({ const Value t136919[] = {sd_62752, Value(610.0), Value((num(X_62748) / 2600.0))}; call(G.noise_225, undefined, t136919, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t136918, uint32_t(3)); }); Value near13_62756 = add(add(base10_62750, Value(({ double t136921 = ((Jmin(off3_62753, 620.0) * num((less(side7_62755, Value(0.0), 1) ? up6_62744 : down5_62745))) * num(side7_62755)); (t136921 * num(({ const Value t136920[] = {Value(off3_62753), Value(0.0), flat10_62746}; call(G.ease_223, undefined, t136920, uint32_t(3)); }))); }))), Value(((off3_62753 * 0.035) * n3_62754)));
if (less(z_62749, Value(500.0), 0)) {
return near13_62756;
}
Value open11_62757 = ({ const Value t136922[] = {({ const Value t136923[] = {sd_62752, add(Value(614.0), k_62751), Value((num(X_62748) / (num(z_62749) * 1.5)))}; call(G.noise_225, undefined, t136923, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_223, undefined, t136922, uint32_t(3)); }); double r_62758 = (1.0 - std::fabs(num(({ const Value t136924[] = {sd_62752, k_62751, Value((num(X_62748) / ((num(z_62749) * 0.55) + 300.0)))}; call(G.noise_225, undefined, t136924, uint32_t(3)); })))); double far7_62759 = ({ Value t136927 = add(base10_62750, Value((({ double t136925 = (num(z_62749) * num(tall2_62747)); (t136925 * (0.28 + (0.72 * num(open11_62757)))); }) * ((0.45 + ((0.55 * r_62758) * r_62758)) + (0.22 * n3_62754))))); (num(t136927) - (less(side7_62755, Value(0.0), 0) ? ({ double t136926 = (num(down5_62745) * 260.0); (t136926 * (-num(side7_62755))); }) : 0.0)); });
return ({ const Value t136928[] = {near13_62756, Value(far7_62759), ({ const Value t136929[] = {Value(std::log(num(z_62749))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_223, undefined, t136929, uint32_t(3)); })}; call(G.mix3_221, undefined, t136928, uint32_t(3)); });
}
// function 63273
Value w10187(const Call& c) { (void)c;   const double breath_63423 = num(c.fn->held_()[0]);  Value p_63432 = c[0]; 
return listed({element(p_63432, 0.0), add(element(p_63432, 1.0), Value(breath_63423))});
}
// aspen 63895
Value w10270(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63856 = c[0]; 
double lean5_63857 = ((num(({ const Value t139858[] = {s2_63856, Value(1.0)}; call(G.hash_224, undefined, t139858, uint32_t(2)); })) - 0.5) * 0.06); Value T4_63858 = ({ const Value t139859[] = {Value(0.0), Value(0.0), Value(lean5_63857), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_1956, undefined, t139859, uint32_t(6)); }); Value m3_63859 = listed({T4_63858});
{ double e_63861 = 0.0;
for (; (e_63861 < 6.0); (e_63861 = (e_63861 + 1.0))) {
{
double u_63862 = (e_63861 / 5.0); double w_63863 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_63862))))));
(void)({ const Value t139861 = m3_63859; ({ const Value t139862[] = {({ const Value t139863[] = {Value(({ double t139864 = (num(s2_63856) * 7.0); (t139864 + e_63861); })), Value(((lean5_63857 * u_63862) + ((num(({ const Value t139865[] = {s2_63856, Value(e_63861), Value(2.0)}; call(G.hash_224, undefined, t139865, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_63862))), Value(w_63863), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_1955, undefined, t139863, uint32_t(7)); })}; invoke(t139861, NM(2), SITE(94975), t139862, uint32_t(1)); }); });
}
} }
Value g_63860 = ({ const Value t139866[] = {m3_63859}; call(G.group5_1957, undefined, t139866, uint32_t(1)); });
(void)({ const Value t139869 = listed({({ const Value t139867[] = {Value(0.0), Value(0.0), Value((lean5_63857 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_1956, undefined, t139867, uint32_t(6)); }), ({ const Value t139868[] = {Value((lean5_63857 * 0.5)), Value(0.45), Value(lean5_63857), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_1956, undefined, t139868, uint32_t(6)); })}); set(g_63860, NM(618), t139869, SITE(94976)); t139869; });
return g_63860;
}
// function 63909
Value w10272(const Call& c) { (void)c;   const double lean5_63865 = num(c.fn->held_()[0]); const double y_63872 = num(c.fn->held_()[1]);  const Value t139884 = listOf(c[0]); Value a2_63873 = element(t139884, 0.0); Value b_63874 = element(t139884, 1.0); 
return listed({add(a2_63873, Value((lean5_63865 * y_63872))), b_63874});
}
// function 64416
Value w10297(const Call& c) { (void)c;   const Value t_63970 = c.fn->held_()[0]; const double room8_63972 = num(c.fn->held_()[1]); const Value busy3_63973 = c.fn->held_()[2];  const Value t140073 = listOf(c[0]); Value h4_63978 = element(t140073, 0.0); const Value t140074 = listOf(element(t140073, 1.0)); Value what_63979 = element(t140074, 0.0); Value z_63980 = element(t140074, 1.0); Value i_63981 = c[1]; 
Value s2_63982 = ({ Value t140076 = add(get(t_63970, NM(77), SITE(95064)), Value(350.0)); add(t140076, Value((room8_63972 * num(({ Value t140075 = add(i_63981, Value(0.3)); add(t140075, Value((0.4 * num(h4_63978)))); }))))); });
for (Walk t140077(busy3_63973); t140077.next();) { Value q2_63983 = t140077.now();
if ((std::fabs(({ Value t140078 = get(q2_63983, NM(77), SITE(95065)); (num(t140078) - num(s2_63982)); })) < 190.0)) {
(void)(s2_63982 = ({ Value t140080 = get(q2_63983, NM(77), SITE(95066)); add(t140080, Value((({ Value t140079 = s2_63982; less(t140079, get(q2_63983, NM(77), SITE(95067)), 0); }) ? (-190.0) : 190.0))); }));
}
}
return made(SHAPE(1629), {what_63979, z_63980, s2_63982, Value(double(i32((num(h4_63978) * 10000.0)) | i32(0.0))), TX(172)});
}
// sheepwagon 66545
Value w10459(const Call& c) { Globals& G = *now_; (void)c;     Value K_64734 = c[0]; Value i_64735 = c[1]; Value T4_64736 = c[2]; 
Value P14_64737 = ({ const Value t141887[] = {K_64734, T4_64736}; call(G.kit3_2039, undefined, t141887, uint32_t(2)); });
(void)({ const Value t141888 = P14_64737; ({ const Value t141889[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t141888, NM(82), SITE(96186), t141889, uint32_t(5)); }); });
(void)({ const Value t141890 = P14_64737; ({ const Value t141891[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t141890, NM(245), SITE(96187), t141891, uint32_t(2)); }); });
(void)({ const Value t141892 = P14_64737; ({ const Value t141893[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t141892, NM(246), SITE(96188), t141893, uint32_t(3)); }); });
(void)({ const Value t141894 = P14_64737; ({ const Value t141895[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_64735, NM(106), SITE(96189)), made(SHAPE(427), {Value(1.0)})}; invoke(t141894, NM(254), SITE(96190), t141895, uint32_t(10)); }); });
for (Walk t141896(listed({Value((-1.6)), Value(1.6)})); t141896.next();) { Value a2_64738 = t141896.now();
{
(void)({ const Value t141897 = P14_64737; ({ const Value t141898[] = {a2_64738, Value(0.6), Value(0.6), null}; invoke(t141897, NM(231), SITE(96191), t141898, uint32_t(4)); }); });
(void)({ const Value t141899 = P14_64737; ({ const Value t141900[] = {({ const Value t141901 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t141902[] = {Value(function(w10460, "", 1, {a2_64738}, 2))}; invoke(t141901, NM(16), SITE(96192), t141902, uint32_t(1)); }); }), get(P14_64737, NM(239), SITE(96193)), Value(0.9)}; invoke(t141899, NM(246), SITE(96194), t141900, uint32_t(3)); }); });
}
}
(void)({ const Value t141903 = P14_64737; ({ const Value t141904[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_64737, NM(239), SITE(96195))}; invoke(t141903, NM(82), SITE(96196), t141904, uint32_t(5)); }); });
if (less(get(get(K_64734, NM(120), SITE(96197)), NM(104), SITE(96198)), Value(14.0), 0)) {
(void)({ const Value t141905 = P14_64737; ({ const Value t141906[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t141905, NM(260), SITE(96199), t141906, uint32_t(7)); }); });
}
(void)({ const Value t141907 = K_64734; ({ const Value t141908[] = {({ Obj* t141909 = object(4); copyInto(t141909, i_64735); t141909->put(NM(77), add(get(i_64735, NM(77), SITE(96200)), Value(22.0))); t141909->put(NM(110), get(i_64735, NM(106), SITE(96201))); t141909->put(NM(126), get(T4_64736, NM(126), SITE(96202))); Value{t141909}; }), TX(1235), made(SHAPE(1249), {Value(14.0), Value(22.0)})}; invoke(t141907, NM(1444), SITE(96203), t141908, uint32_t(3)); }); });
if (truthy(({ const Value t141910[] = {K_64734}; call(G.day6_2040, undefined, t141910, uint32_t(1)); }))) {
{
(void)({ const Value t141911 = K_64734; ({ const Value t141912[] = {Value((num(get(i_64735, NM(77), SITE(96204))) - 5.0)), get(i_64735, NM(108), SITE(96205)), ({ Obj* t141913 = object(4); copyInto(t141913, ({ const Value t141914 = K_64734; ({ const Value t141915[] = {get(i_64735, NM(106), SITE(96206))}; invoke(t141914, NM(353), SITE(96207), t141915, uint32_t(1)); }); })); t141913->put(NM(57), TX(934)); t141913->put(NM(143), Value(2.0)); t141913->put(NM(114), Value(1.0)); Value{t141913}; })}; invoke(t141911, NM(125), SITE(96208), t141912, uint32_t(3)); }); });
(void)({ const Value t141916 = K_64734; ({ const Value t141917[] = {TX(513), Value((num(get(i_64735, NM(77), SITE(96209))) - 3.6)), get(i_64735, NM(108), SITE(96210)), made(SHAPE(1645), {Value(1.0), TX(7771), Value((num(get(K_64734, NM(123), SITE(96211))) * 5.0))})}; invoke(t141916, NM(944), SITE(96212), t141917, uint32_t(4)); }); });
}
}
return undefined;
}
// table5 67229
Value w10534(const Call& c) { (void)c;     Value P14_65191 = c[0]; Value a2_65192 = c[1]; Value t143108 = c[2]; if (t143108.undef()) t143108 = Value(1.8); Value w_65193 = t143108; 
(void)({ const Value t143109 = P14_65191; ({ const Value t143110[] = {a2_65192, Value(0.7), w_65193, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t143109, NM(82), SITE(96933), t143110, uint32_t(5)); }); });
(void)({ const Value t143111 = P14_65191; ({ const Value t143112[] = {listed({listed({listed({add(a2_65192, Value(0.2)), Value(0.0)}), listed({add(a2_65192, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65192, w_65193)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65192, w_65193)) - 0.2)), Value(0.7)})})}), get(P14_65191, NM(239), SITE(96934)), Value(1.0)}; invoke(t143111, NM(246), SITE(96935), t143112, uint32_t(3)); }); });
return undefined;
}
// walkers 67274
Value w10542(const Call& c) { Globals& G = *now_; (void)c;     Value K_65236 = c[0]; Value q2_65237 = c[1]; Value n3_65238 = c[2]; Value wide4_65239 = c[3]; Value t143186 = c[4]; if (t143186.undef()) t143186 = Value(object()); Value o_65240 = t143186; 
{ Box* e_65241 = box(Value(0.0));
for (bool t143187 = false;; t143187 = true) { if (t143187) { e_65241 = box(e_65241->v); (e_65241->v = Value((num(e_65241->v) + 1.0)));
 } if (!less(e_65241->v, n3_65238, 0)) break;
(void)({ const Value t143188 = K_65236; ({ const Value t143189[] = {({ Obj* t143190 = object(3); copyInto(t143190, q2_65237); t143190->put(NM(77), ({ Value t143192 = get(q2_65237, NM(77), SITE(96984)); add(t143192, Value((({ Value t143191 = e_65241->v; (num(t143191) - ((num(n3_65238) - 1.0) / 2.0)); }) * num(wide4_65239)))); })); t143190->put(NM(126), Value(function(w10543, "r", 1, {q2_65237, Value(reinterpret_cast<uint64_t>(e_65241), 0)}, 2))); Value{t143190}; }), Value((6.0 + (9.0 * num(({ const Value t143193[] = {get(q2_65237, NM(110), SITE(96985)), e_65241->v, Value(3.0)}; call(G.hash_224, undefined, t143193, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t143194[] = {get(q2_65237, NM(110), SITE(96986)), e_65241->v, Value(4.0)}; call(G.hash_224, undefined, t143194, uint32_t(3)); }))))), ({ Obj* t143195 = object(2); copyInto(t143195, ({ const Value t143196 = K_65236; ({ const Value t143197[] = {({ double t143198 = (num(get(q2_65237, NM(110), SITE(96987))) * 5.0); add(Value(t143198), e_65241->v); })}; invoke(t143196, NM(353), SITE(96988), t143197, uint32_t(1)); }); })); copyInto(t143195, o_65240); Value{t143195}; }), (truthy(({ const bool t143199 = equal(e_65241->v, Value(0.0)); !t143199 ? Value(t143199) : get(o_65240, NM(2072), SITE(96989)); })) ? TX(513) : Value(0.0)), (less(({ const Value t143203[] = {get(q2_65237, NM(110), SITE(96992)), e_65241->v, Value(5.0)}; call(G.hash_224, undefined, t143203, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t143200 = K_65236; ({ const Value t143201[] = {add(({ double t143202 = (num(get(q2_65237, NM(110), SITE(96990))) * 5.0); add(Value(t143202), e_65241->v); }), Value(30.0))}; invoke(t143200, NM(353), SITE(96991), t143201, uint32_t(1)); }); }) : Value(0.0))}; invoke(t143188, NM(1475), SITE(96993), t143189, uint32_t(6)); }); });
} }
return undefined;
}
// function 67972
Value w10619(const Call& c) { (void)c;   const Value P14_65652 = c.fn->held_()[0]; const double h4_65653 = num(c.fn->held_()[1]); const Value T4_65649 = c.fn->held_()[2]; const double up6_65654 = num(c.fn->held_()[3]);   
(void)({ const Value t144223 = P14_65652; ({ const Value t144224[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_65653))}), listed({Value((-0.2)), Value((0.15 + h4_65653))}), listed({Value((-0.19)), Value((0.27 + h4_65653))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_65649, NM(235), SITE(97629))))))}; invoke(t144223, NM(246), SITE(97630), t144224, uint32_t(3)); }); });
(void)({ const Value t144225 = P14_65652; ({ const Value t144226[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_65653))}), listed({Value((-0.15)), Value((0.09 + h4_65653))}), listed({Value((-0.06)), Value((0.15 + h4_65653))}), listed({Value(0.05), Value(((0.15 + h4_65653) + up6_65654))}), listed({Value(0.1), Value((0.1 + h4_65653))}), listed({Value(0.09), Value((0.01 + h4_65653))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144225, NM(245), SITE(97631), t144226, uint32_t(2)); }); });
(void)({ const Value t144227 = P14_65652; ({ const Value t144228[] = {listed({listed({Value(0.03), Value(((0.12 + h4_65653) + up6_65654))}), listed({Value(0.05), Value(((0.2 + h4_65653) + up6_65654))}), listed({Value(0.11), Value(((0.2 + h4_65653) + up6_65654))}), listed({Value(0.18), Value(((0.13 + h4_65653) + up6_65654))}), listed({Value(0.1), Value(((0.09 + h4_65653) + up6_65654))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t144227, NM(245), SITE(97632), t144228, uint32_t(2)); }); });
(void)({ const Value t144229 = P14_65652; ({ const Value t144230[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_65653))}), listed({Value(0.04), Value(((0.13 + h4_65653) + up6_65654))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t144229, NM(246), SITE(97633), t144230, uint32_t(3)); }); });
return undefined;
}
// show4 68569
Value f10687(double k_66051, Value K_66032, Value c2_66036, Value x_66041, double r_66043, Value y_66042, Value i_66033, Value L3_66040, Value d_66039) { Globals& G = *now_; 
Value t_66052 = get(K_66032, NM(123), SITE(98268));
(void)({ const Value t145212 = f10688(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_66051), MISSING, K_66032, i_66033, L3_66040, d_66039); set(c2_66036, NM(25), t145212, SITE(98269)); t145212; });
(void)({ const Value t145213 = c2_66036; ({ const Value t145214[] = {Value((num(x_66041) - r_66043)), Value((num(y_66042) - r_66043)), Value((2.0 * r_66043)), Value((2.0 * r_66043))}; invoke(t145213, NM(44), SITE(98270), t145214, uint32_t(4)); }); });
if ((k_66051 == 0.0)) {
{ double e_66053 = 0.0;
for (; (e_66053 < 16.0); (e_66053 = (e_66053 + 1.0))) {
{
double lon_66054 = ({ double t145218 = ({ Value t145217 = ({ const Value t145216[] = {Value(e_66053), Value(1.0)}; call(G.hash_224, undefined, t145216, uint32_t(2)); }); (num(t145217) * G.TAU7_390); }); (t145218 + (num(t_66052) * 0.16)); }); double lat2_66055 = ((num(({ const Value t145219[] = {Value(e_66053), Value(2.0)}; call(G.hash_224, undefined, t145219, uint32_t(2)); })) - 0.5) * 2.0); double s2_66056 = std::sin(lon_66054); double z_66057 = std::cos(lon_66054);
if ((z_66057 < 0.0)) {
continue;
}
double w_66058 = (r_66043 * (0.16 + (0.24 * num(({ const Value t145220[] = {Value(e_66053), Value(3.0)}; call(G.hash_224, undefined, t145220, uint32_t(2)); })))));
(void)({ const Value t145221 = c2_66036; invoke(t145221, NM(159), SITE(98271), nullptr, uint32_t(0)); });
{ double q2_66059 = 0.0;
for (; (q2_66059 < 14.0); (q2_66059 = (q2_66059 + 1.0))) {
{
double a2_66060 = ({ double t145223 = (q2_66059 / 14.0); (t145223 * G.TAU7_390); }); double rr2_66061 = ({ double t145224 = (1.0 + (0.3 * std::sin(((a2_66060 * 3.0) + e_66053)))); (t145224 + (0.16 * std::sin(((a2_66060 * 5.0) + (e_66053 * 2.0))))); });
(void)({ const Value t145225 = c2_66036; ({ const Value t145226[] = {add(add(x_66041, Value(((r_66043 * s2_66056) * std::cos(lat2_66055)))), Value((((std::cos(a2_66060) * w_66058) * rr2_66061) * Jmax(0.1, z_66057)))), Value(((num(y_66042) - (r_66043 * std::sin(lat2_66055))) + (((std::sin(a2_66060) * w_66058) * 0.7) * rr2_66061)))}; invoke(t145225, NM(165), SITE(98272), t145226, uint32_t(2)); }); });
}
} }
(void)({ const Value t145227 = c2_66036; invoke(t145227, NM(164), SITE(98273), nullptr, uint32_t(0)); });
(void)({ const Value t145229 = f10688(((Jmod(e_66053, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t145228 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t145228, Jmod(e_66053, 3.0)); })), (0.5 + (0.5 * z_66057)), K_66032, i_66033, L3_66040, d_66039); set(c2_66036, NM(25), t145229, SITE(98274)); t145229; });
(void)({ const Value t145230 = c2_66036; invoke(t145230, NM(161), SITE(98275), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66051 == 1.0)) {
{ double e_66062 = 0.0;
for (; (e_66062 < 26.0); (e_66062 = (e_66062 + 1.0))) {
{
double a2_66063 = ({ Value t145233 = ({ const Value t145232[] = {Value(e_66062), Value(5.0)}; call(G.hash_224, undefined, t145232, uint32_t(2)); }); (num(t145233) * G.TAU7_390); }); double q2_66064 = (std::sqrt(num(({ const Value t145234[] = {Value(e_66062), Value(6.0)}; call(G.hash_224, undefined, t145234, uint32_t(2)); }))) * 0.94); double w_66065 = (r_66043 * (0.04 + (0.13 * Jpow(num(({ const Value t145235[] = {Value(e_66062), Value(7.0)}; call(G.hash_224, undefined, t145235, uint32_t(2)); })), 2.0)))); double sq_66066 = std::sqrt((1.0 - ((q2_66064 * q2_66064) * 0.9)));
(void)({ const Value t145236 = c2_66036; invoke(t145236, NM(31), SITE(98276), nullptr, uint32_t(0)); });
(void)({ const Value t145237 = c2_66036; ({ const Value t145238[] = {add(x_66041, Value(((std::cos(a2_66063) * q2_66064) * r_66043))), add(y_66042, Value(((std::sin(a2_66063) * q2_66064) * r_66043)))}; invoke(t145237, NM(180), SITE(98277), t145238, uint32_t(2)); }); });
(void)({ const Value t145239 = c2_66036; ({ const Value t145240[] = {Value(a2_66063)}; invoke(t145239, NM(553), SITE(98278), t145240, uint32_t(1)); }); });
(void)({ const Value t145241 = c2_66036; invoke(t145241, NM(159), SITE(98279), nullptr, uint32_t(0)); });
(void)({ const Value t145242 = c2_66036; ({ const Value t145243[] = {Value(0.0), Value(0.0), Value((w_66065 * sq_66066)), Value(w_66065), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t145242, NM(160), SITE(98280), t145243, uint32_t(7)); }); });
(void)({ const Value t145244 = f10688((truthy(Jmod(e_66062, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_66032, i_66033, L3_66040, d_66039); set(c2_66036, NM(25), t145244, SITE(98281)); t145244; });
(void)({ const Value t145245 = c2_66036; invoke(t145245, NM(161), SITE(98282), nullptr, uint32_t(0)); });
(void)({ const Value t145246 = c2_66036; invoke(t145246, NM(159), SITE(98283), nullptr, uint32_t(0)); });
(void)({ const Value t145247 = c2_66036; ({ const Value t145248[] = {Value(((-w_66065) * 0.12)), Value(((-w_66065) * 0.1)), Value(((w_66065 * sq_66066) * 0.8)), Value((w_66065 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t145247, NM(160), SITE(98284), t145248, uint32_t(7)); }); });
(void)({ const Value t145249 = f10688(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_66032, i_66033, L3_66040, d_66039); set(c2_66036, NM(25), t145249, SITE(98285)); t145249; });
(void)({ const Value t145250 = c2_66036; invoke(t145250, NM(161), SITE(98286), nullptr, uint32_t(0)); });
(void)({ const Value t145251 = c2_66036; invoke(t145251, NM(38), SITE(98287), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66051 == 2.0)) {
{ double j_66067 = 3.0;
for (; (j_66067 > 0.0); (j_66067 = (j_66067 - 1.0))) {
{ double e_66068 = 0.0;
for (; (e_66068 < 9.0); (e_66068 = (e_66068 + 1.0))) {
{
double a2_66069 = ({ double t145256 = ({ double t145255 = ({ double t145254 = (e_66068 / 9.0); (t145254 * G.TAU7_390); }); (t145255 + (j_66067 * 0.35)); }); (t145256 + (num(t_66052) * 0.05)); }); double w_66070 = ({ double t145258 = (r_66043 * (0.24 + (0.17 * j_66067))); (t145258 * (1.0 + (0.05 * std::sin(({ double t145257 = (num(t_66052) * 0.7); (t145257 + j_66067); }))))); });
(void)({ const Value t145259 = c2_66036; invoke(t145259, NM(159), SITE(98288), nullptr, uint32_t(0)); });
(void)({ const Value t145260 = c2_66036; ({ const Value t145261[] = {x_66041, Value((num(y_66042) - (r_66043 * 0.1)))}; invoke(t145260, NM(166), SITE(98289), t145261, uint32_t(2)); }); });
(void)({ const Value t145262 = c2_66036; ({ const Value t145263[] = {add(x_66041, Value(((std::cos((a2_66069 - 0.42)) * w_66070) * 1.2))), Value(((num(y_66042) - (r_66043 * 0.1)) + ((std::sin((a2_66069 - 0.42)) * w_66070) * 1.2))), add(x_66041, Value(((std::cos(a2_66069) * w_66070) * 1.5))), Value(((num(y_66042) - (r_66043 * 0.1)) + ((std::sin(a2_66069) * w_66070) * 1.5)))}; invoke(t145262, NM(212), SITE(98290), t145263, uint32_t(4)); }); });
(void)({ const Value t145264 = c2_66036; ({ const Value t145265[] = {add(x_66041, Value(((std::cos((a2_66069 + 0.42)) * w_66070) * 1.2))), Value(((num(y_66042) - (r_66043 * 0.1)) + ((std::sin((a2_66069 + 0.42)) * w_66070) * 1.2))), x_66041, Value((num(y_66042) - (r_66043 * 0.1)))}; invoke(t145264, NM(212), SITE(98291), t145265, uint32_t(4)); }); });
(void)({ const Value t145267 = f10688(({ Value t145266 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t145266, (j_66067 - 1.0)); }), 0.92, K_66032, i_66033, L3_66040, d_66039); set(c2_66036, NM(25), t145267, SITE(98292)); t145267; });
(void)({ const Value t145268 = c2_66036; invoke(t145268, NM(161), SITE(98293), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_66051 == 3.0)) {
{ double e_66071 = 0.0;
for (; (e_66071 < 9.0); (e_66071 = (e_66071 + 1.0))) {
{
(void)({ const Value t145270 = c2_66036; invoke(t145270, NM(159), SITE(98294), nullptr, uint32_t(0)); });
double b_66072 = ({ double t145271 = (num(y_66042) - (r_66043 * 0.8)); (t145271 + ((e_66071 * r_66043) * 0.2)); });
(void)({ const Value t145272 = c2_66036; ({ const Value t145273[] = {Value((num(x_66041) - r_66043)), add(y_66042, Value(r_66043))}; invoke(t145272, NM(166), SITE(98295), t145273, uint32_t(2)); }); });
{ double q2_66073 = 0.0;
for (; (q2_66073 <= 16.0); (q2_66073 = (q2_66073 + 1.0))) {
{
double v_66074 = (((q2_66073 / 16.0) * 2.0) - 1.0);
(void)({ const Value t145275 = c2_66036; ({ const Value t145276[] = {add(x_66041, Value((v_66074 * r_66043))), Value(((b_66072 + (r_66043 * ({ double t145279 = (0.06 * std::sin(({ double t145277 = ((v_66074 * 5.0) + (num(t_66052) * 0.8)); (t145277 + (e_66071 * 1.3)); }))); (t145279 + (0.03 * std::sin(({ double t145278 = ((v_66074 * 11.0) - (num(t_66052) * 0.6)); (t145278 + e_66071); })))); }))) + (((v_66074 * v_66074) * r_66043) * 0.08)))}; invoke(t145275, NM(165), SITE(98296), t145276, uint32_t(2)); }); });
}
} }
(void)({ const Value t145280 = c2_66036; ({ const Value t145281[] = {add(x_66041, Value(r_66043)), add(y_66042, Value(r_66043))}; invoke(t145280, NM(165), SITE(98297), t145281, uint32_t(2)); }); });
(void)({ const Value t145282 = c2_66036; invoke(t145282, NM(164), SITE(98298), nullptr, uint32_t(0)); });
(void)({ const Value t145285 = f10688(({ const Value t145283 = K_66032; ({ const Value t145284[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_66071 / 9.0))}; invoke(t145283, NM(234), SITE(98299), t145284, uint32_t(3)); }); }), 0.62, K_66032, i_66033, L3_66040, d_66039); set(c2_66036, NM(25), t145285, SITE(98300)); t145285; });
(void)({ const Value t145286 = c2_66036; invoke(t145286, NM(161), SITE(98301), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_66051 == 4.0)) {
{
(void)({ const double t145287 = Jmax(1.2, (r_66043 * 0.02)); set(c2_66036, NM(162), Value(t145287), SITE(98302)); t145287; });
{ double e_66075 = 0.0;
for (; (e_66075 < 12.0); (e_66075 = (e_66075 + 1.0))) {
{
double v_66076 = (Jmod(({ double t145289 = e_66075; (t145289 + (num(t_66052) * 0.12)); }), 12.0) / 12.0); double a2_66077 = std::cos((v_66076 * M_PI));
(void)({ const Value t145290 = c2_66036; invoke(t145290, NM(159), SITE(98303), nullptr, uint32_t(0)); });
(void)({ const Value t145291 = c2_66036; ({ const Value t145292[] = {x_66041, y_66042, Value((std::fabs(a2_66077) * r_66043)), Value(r_66043), Value(0.0), Value(((a2_66077 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_66077 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t145291, NM(160), SITE(98304), t145292, uint32_t(7)); }); });
(void)({ const Value t145294 = f10688(({ const Value t145293[] = {K_66032, Value(Jmod(e_66075, 7.0)), Value(18.0)}; call(G.hue2_1973, undefined, t145293, uint32_t(3)); }), 0.95, K_66032, i_66033, L3_66040, d_66039); set(c2_66036, NM(158), t145294, SITE(98305)); t145294; });
(void)({ const Value t145295 = c2_66036; invoke(t145295, NM(163), SITE(98306), nullptr, uint32_t(0)); });
}
} }
{ double e_66078 = (-4.0);
for (; (e_66078 <= 4.0); (e_66078 = (e_66078 + 1.0))) {
{
double q2_66079 = (std::sqrt((1.0 - Jpow((e_66078 / 5.0), 2.0))) * r_66043);
(void)({ const Value t145297 = c2_66036; invoke(t145297, NM(159), SITE(98307), nullptr, uint32_t(0)); });
(void)({ const Value t145298 = c2_66036; ({ const Value t145299[] = {Value((num(x_66041) - q2_66079)), Value((num(y_66042) - ((e_66078 / 5.0) * r_66043)))}; invoke(t145298, NM(166), SITE(98308), t145299, uint32_t(2)); }); });
(void)({ const Value t145300 = c2_66036; ({ const Value t145301[] = {add(x_66041, Value(q2_66079)), Value((num(y_66042) - ((e_66078 / 5.0) * r_66043)))}; invoke(t145300, NM(165), SITE(98309), t145301, uint32_t(2)); }); });
(void)({ const Value t145302 = f10688(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_66032, i_66033, L3_66040, d_66039); set(c2_66036, NM(158), t145302, SITE(98310)); t145302; });
(void)({ const Value t145303 = c2_66036; invoke(t145303, NM(163), SITE(98311), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_66080 = 0.0;
for (; (e_66080 < 60.0); (e_66080 = (e_66080 + 1.0))) {
{
Value q2_66081 = f58(t_66052, 0.05, e_66080, Value(60.0), undefined); Value X_66082 = ({ Value t145306 = add(x_66041, Value((((num(({ const Value t145305[] = {Value(e_66080), Value(8.0)}; call(G.hash_224, undefined, t145305, uint32_t(2)); })) * 2.0) - 1.0) * r_66043))); add(t145306, Value((9.0 * std::sin(num(add(t_66052, Value(e_66080))))))); }); double Y_66083 = ({ double t145307 = (num(y_66042) - r_66043); (t145307 + ((num(q2_66081) * 2.0) * r_66043)); }); double w_66084 = (r_66043 * (0.05 + (0.06 * num(({ const Value t145308[] = {Value(e_66080), Value(9.0)}; call(G.hash_224, undefined, t145308, uint32_t(2)); })))));
(void)({ const Value t145309 = c2_66036; invoke(t145309, NM(31), SITE(98312), nullptr, uint32_t(0)); });
(void)({ const Value t145310 = c2_66036; ({ const Value t145311[] = {X_66082, Value(Y_66083)}; invoke(t145310, NM(180), SITE(98313), t145311, uint32_t(2)); }); });
(void)({ const Value t145312 = c2_66036; ({ const Value t145313[] = {Value(({ double t145314 = (num(t_66052) * 0.5); (t145314 + e_66080); }))}; invoke(t145312, NM(553), SITE(98314), t145313, uint32_t(1)); }); });
(void)({ const Value t145315 = c2_66036; invoke(t145315, NM(159), SITE(98315), nullptr, uint32_t(0)); });
(void)({ const Value t145316 = c2_66036; ({ const Value t145317[] = {Value(0.0), Value(0.0), Value(w_66084), Value((w_66084 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t145316, NM(160), SITE(98316), t145317, uint32_t(7)); }); });
(void)({ const Value t145321 = ({ Value t145320 = ({ Value t145318 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t145318, double(i32(e_66080) & i32(3.0))); }); f10688(t145320, (0.95 * ({ double t145319 = (num(q2_66081) * 6.0); Jmin(Jmin(1.0, t145319), ((1.0 - num(q2_66081)) * 6.0)); })), K_66032, i_66033, L3_66040, d_66039); }); set(c2_66036, NM(25), t145321, SITE(98317)); t145321; });
(void)({ const Value t145322 = c2_66036; invoke(t145322, NM(161), SITE(98318), nullptr, uint32_t(0)); });
(void)({ const Value t145323 = c2_66036; invoke(t145323, NM(38), SITE(98319), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// round6 69760
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66468 = c[0]; Value t146246 = c[1]; if (t146246.undef()) t146246 = Value(object()); const Value t146247 = t146246; needObject(t146247); Value t146248 = get(t146247, NM(209), SITE(98864)); if (t146248.undef()) t146248 = Value(0.28); Value trunk3_66469 = t146248; Value t146249 = get(t146247, NM(3010), SITE(98865)); if (t146249.undef()) t146249 = Value(0.42); Value rx_66470 = t146249; Value t146250 = get(t146247, NM(998), SITE(98866)); if (t146250.undef()) t146250 = Value(0.035); Value thick_66471 = t146250; Value t146251 = get(t146247, NM(3011), SITE(98867)); if (t146251.undef()) t146251 = Value(6.0); Value lobes_66472 = t146251; Value t146252 = get(t146247, NM(344), SITE(98868)); if (t146252.undef()) t146252 = Value(0.0); Value thin2_66473 = t146252; Value t146253 = get(t146247, NM(3012), SITE(98869)); if (t146253.undef()) t146253 = Value(1.0); Value flat__66474 = t146253; 
Value B12_66476 = Value(array()); Value cy_66477 = add(trunk3_66469, Value(((1.0 - num(trunk3_66469)) * 0.5))); double ry_66478 = ((1.0 - num(trunk3_66469)) * 0.5); Value L3_66479 = Value(array()); Value W8_66480 = listed({({ const Value t146254[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_66469, Value(0.1)), thick_66471, Value((num(thick_66471) * 0.72))}; call(G.stick2_2116, undefined, t146254, uint32_t(6)); })});
{ double i_66484 = 0.0;
for (; less(Value(i_66484), lobes_66472, 0); (i_66484 = (i_66484 + 1.0))) {
{
double a2_66485 = (({ double t146257 = G.TAU36_2113; (t146257 * ({ double t146256 = i_66484; (t146256 + (0.5 * num(f10763((3.0 + i_66484), s2_66468)))); })); }) / num(lobes_66472)); double d_66486 = (0.5 + (0.12 * num(f10763((20.0 + i_66484), s2_66468))));
(void)({ const Value t146258 = B12_66476; ({ const Value t146259[] = {listed({Value((((std::cos(a2_66485) * d_66486) * num(rx_66470)) * 1.05)), add(cy_66477, Value(((((std::sin(a2_66485) * d_66486) * ry_66478) * 0.95) * num(flat__66474)))), Value((num(rx_66470) * (0.44 + (0.13 * num(f10763((40.0 + i_66484), s2_66468)))))), Value((ry_66478 * (0.42 + (0.12 * num(f10763((60.0 + i_66484), s2_66468))))))})}; invoke(t146258, NM(2), SITE(98870), t146259, uint32_t(1)); }); });
}
} }
if (truthy(thin2_66473)) {
{
for (Walk t146260(B12_66476); t146260.next();) { const Value t146261 = listOf(t146260.now()); Value x_66487 = element(t146261, 0.0); Value y_66488 = element(t146261, 1.0); Value a2_66489 = element(t146261, 2.0); Value b_66490 = element(t146261, 3.0);
{
(void)({ const Value t146262 = L3_66479; ({ const Value t146263[] = {({ const Value t146264[] = {Value(({ double t146265 = (num(s2_66468) * 7.0); (t146265 + double(i32((num(x_66487) * 50.0)) | i32(0.0))); })), x_66487, y_66488, Value((num(a2_66489) * 0.84)), Value((num(b_66490) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2117, undefined, t146264, uint32_t(7)); })}; invoke(t146262, NM(2), SITE(98871), t146263, uint32_t(1)); }); });
(void)({ const Value t146266 = W8_66480; ({ const Value t146267[] = {({ const Value t146268[] = {Value(0.0), Value((num(trunk3_66469) * 0.8)), Value((num(x_66487) * 0.8)), y_66488, Value((num(thick_66471) * 0.55)), Value((num(thick_66471) * 0.2))}; call(G.stick2_2116, undefined, t146268, uint32_t(6)); })}; invoke(t146266, NM(2), SITE(98872), t146267, uint32_t(1)); }); });
}
}
return ({ const Value t146269[] = {({ const Value t146270[] = {L3_66479, W8_66480}; call(G.many2_2115, undefined, t146270, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146269, uint32_t(2)); });
}
}
Value l_66481 = Value(array()); double n3_66482 = 44.0;
{ double e_66491 = 0.0;
for (; (e_66491 < n3_66482); (e_66491 = (e_66491 + 1.0))) {
{
double a2_66492 = ({ double t146272 = (e_66491 / n3_66482); (t146272 * G.TAU36_2113); }); double ux_66493 = std::cos(a2_66492); double uy_66494 = std::sin(a2_66492);
double r_66495 = 0.0;
for (Walk t146273(B12_66476); t146273.next();) { const Value t146274 = listOf(t146273.now()); Value x_66496 = element(t146274, 0.0); Value y_66497 = element(t146274, 1.0); Value p_66498 = element(t146274, 2.0); Value q2_66499 = element(t146274, 3.0);
{
double X_66500 = (num(x_66496) / num(rx_66470)); double Y_66501 = ((num(y_66497) - num(cy_66477)) / ry_66478); double b_66502 = ((X_66500 * ux_66493) + (Y_66501 * uy_66494)); double k_66503 = ({ double t146275 = (num(p_66498) / num(rx_66470)); Jmin(t146275, (num(q2_66499) / ry_66478)); }); double D9_66504 = ((b_66502 * b_66502) - (((X_66500 * X_66500) + (Y_66501 * Y_66501)) - (k_66503 * k_66503)));
if ((D9_66504 > 0.0)) {
(void)(r_66495 = Jmax(r_66495, (b_66502 + std::sqrt(D9_66504))));
}
}
}
(void)(r_66495 = ({ double t146276 = Jmax(r_66495, 0.5); (t146276 * (0.965 + (0.07 * num(f10763((100.0 + e_66491), s2_66468))))); }));
(void)({ const Value t146277 = l_66481; ({ const Value t146278[] = {listed({Value(((ux_66493 * r_66495) * num(rx_66470))), Value(({ double t146279 = (num(trunk3_66469) * 0.6); Jmax(t146279, num(add(cy_66477, Value(((uy_66494 * r_66495) * ry_66478))))); }))})}; invoke(t146277, NM(2), SITE(98873), t146278, uint32_t(1)); }); });
}
} }
(void)({ const Value t146280 = l_66481; ({ const Value t146281[] = {element(l_66481, 0.0)}; invoke(t146280, NM(2), SITE(98874), t146281, uint32_t(1)); }); });
(void)({ const Value t146282 = L3_66479; ({ const Value t146283[] = {l_66481}; invoke(t146282, NM(2), SITE(98875), t146283, uint32_t(1)); }); });
for (Walk t146284(B12_66476); t146284.next();) { const Value t146285 = listOf(t146284.now()); Value x_66505 = element(t146285, 0.0); Value y_66506 = element(t146285, 1.0); Value p_66507 = element(t146285, 2.0); Value q2_66508 = element(t146285, 3.0);
{
Value g_66509 = Value(array());
{ double e_66510 = 0.0;
for (; (e_66510 <= 6.0); (e_66510 = (e_66510 + 1.0))) {
(void)({ const Value t146287 = g_66509; ({ const Value t146288[] = {listed({add(x_66505, Value(((std::cos((0.5 + (e_66510 * 0.38))) * num(p_66507)) * 0.74))), add(y_66506, Value(((std::sin((0.5 + (e_66510 * 0.38))) * num(q2_66508)) * 0.74)))})}; invoke(t146287, NM(2), SITE(98876), t146288, uint32_t(1)); }); });
} }
(void)({ const Value t146289 = L3_66479; ({ const Value t146290[] = {({ Arr* t146291 = array(2); spread(t146291, g_66509); spread(t146291, ({ const Value t146295 = ({ const Value t146294 = ({ const Value t146292 = g_66509; ({ const Value t146293[] = {Value(1.0), Value((-1.0))}; invoke(t146292, NM(211), SITE(98877), t146293, uint32_t(2)); }); }); invoke(t146294, NM(201), SITE(98878), nullptr, uint32_t(0)); }); ({ const Value t146296[] = {Value(function(w10764, "", 1, {}, 2))}; invoke(t146295, NM(16), SITE(98879), t146296, uint32_t(1)); }); })); Value{t146291}; })}; invoke(t146289, NM(2), SITE(98880), t146290, uint32_t(1)); }); });
}
}
return ({ const Value t146297[] = {({ const Value t146298[] = {L3_66479, W8_66480}; call(G.many2_2115, undefined, t146298, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146297, uint32_t(2)); });
}
// jackal 70362
Value w10866(const Call& c) { Globals& G = *now_; (void)c;     Value K_66896 = c[0]; Value q2_66897 = c[1]; Value T4_66898 = c[2]; 
(void)f2609(K_66896, q2_66897, T4_66898, TX(7940), ({ const Value t146847[] = {T4_66898, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2159, undefined, t146847, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// tube4 72870
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value K_68190 = c[0]; Value P14_68191 = c[1]; Value l_68192 = c[2]; Value col_68193 = c[3]; Value t150749 = c[4]; if (t150749.undef()) t150749 = Value(1.3); Value w_68194 = t150749; Value t150750 = c[5]; if (t150750.undef()) t150750 = Value(1.0); Value on13_68195 = t150750; 
double n3_68196 = (num(get(get(K_68190, NM(171), SITE(101647)), NM(203), SITE(101648))) * num(on13_68195)); Value b_68197 = ({ const Value t150751[] = {Value(n3_68196), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t150751, uint32_t(3)); });
if ((n3_68196 > 0.02)) {
(void)({ const Value t150752 = P14_68191; ({ const Value t150753[] = {l_68192, ({ const Value t150754 = K_68190; ({ const Value t150755[] = {col_68193, Value((0.26 * n3_68196))}; invoke(t150754, NM(233), SITE(101649), t150755, uint32_t(2)); }); }), Value((num(w_68194) * 3.4))}; invoke(t150752, NM(246), SITE(101650), t150753, uint32_t(3)); }); });
}
(void)({ const Value t150756 = P14_68191; ({ const Value t150757[] = {l_68192, ({ const Value t150758 = K_68190; ({ const Value t150759[] = {({ const Value t150760 = K_68190; ({ const Value t150761[] = {({ const Value t150762 = K_68190; ({ const Value t150763[] = {({ const Value t150764 = get(K_68190, NM(171), SITE(101651)); ({ const Value t150765[] = {col_68193}; invoke(t150764, NM(267), SITE(101652), t150765, uint32_t(1)); }); }), get(get(K_68190, NM(171), SITE(101653)), NM(78), SITE(101654)), Value(0.28)}; invoke(t150762, NM(234), SITE(101655), t150763, uint32_t(3)); }); }), ({ const Value t150766 = K_68190; ({ const Value t150767[] = {col_68193, G.WHITE12_2228, Value(0.35)}; invoke(t150766, NM(234), SITE(101656), t150767, uint32_t(3)); }); }), b_68197}; invoke(t150760, NM(234), SITE(101657), t150761, uint32_t(3)); }); }), Value((1.0 - ((num(b_68197) * 0.65) * (1.0 - n3_68196))))}; invoke(t150758, NM(233), SITE(101658), t150759, uint32_t(2)); }); }), w_68194}; invoke(t150756, NM(246), SITE(101659), t150757, uint32_t(3)); }); });
return undefined;
}
// taro 73049
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68345 = c[0]; 
Value m3_68346 = Value(array()); double n3_68347 = 5.0;
{ double i_68348 = 0.0;
for (; (i_68348 < n3_68347); (i_68348 = (i_68348 + 1.0))) {
{
double u_68349 = (((i_68348 / (n3_68347 - 1.0)) * 2.0) - 1.0); double y_68350 = (0.5 + ((0.42 * num(({ const Value t151007[] = {s2_68345, Value(i_68348)}; call(G.hash_224, undefined, t151007, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_68349))))); double x_68351 = (u_68349 * 0.52); double d_68352 = ((u_68349 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t151008 = m3_68346; ({ const Value t151009[] = {({ const Value t151010[] = {Value(0.0), Value(0.0), Value((x_68351 * 0.9)), Value(y_68350), Value(0.014), Value(0.01)}; call(G.stick3_2249, undefined, t151010, uint32_t(6)); })}; invoke(t151008, NM(2), SITE(101743), t151009, uint32_t(1)); }); });
(void)({ const Value t151011 = m3_68346; ({ const Value t151012[] = {listed({listed({Value((x_68351 - (0.02 * d_68352))), Value((y_68350 + 0.1))}), listed({Value((x_68351 + (0.13 * d_68352))), Value((y_68350 + 0.11))}), listed({Value((x_68351 + (0.27 * d_68352))), Value((y_68350 - 0.04))}), listed({Value((x_68351 + (0.33 * d_68352))), Value((y_68350 - 0.24))}), listed({Value((x_68351 + (0.16 * d_68352))), Value((y_68350 - 0.14))}), listed({Value((x_68351 - (0.02 * d_68352))), Value((y_68350 - 0.1))}), listed({Value((x_68351 + (0.01 * d_68352))), Value(y_68350)})})}; invoke(t151011, NM(2), SITE(101744), t151012, uint32_t(1)); }); });
}
} }
return ({ const Value t151013[] = {m3_68346}; call(G.many3_2248, undefined, t151013, uint32_t(1)); });
}
// function 75456
Value w11316(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_69470 = c.fn->held_()[0];  Value j_69473 = c[0]; 
return listed({Value((num(({ Value t154292 = add(j_69473, Value(0.5)); add(t154292, Value((0.3 * (num(({ const Value t154291[] = {sd_69470, Value(2300.0), j_69473}; call(G.hash_224, undefined, t154291, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t154293[] = {sd_69470, Value(2301.0), j_69473}; call(G.hash_224, undefined, t154293, uint32_t(3)); })))))});
}
// function 76342
Value w11349(const Call& c) { (void)c;   const Value d_69742 = c.fn->held_()[0];  const Value t155114 = listOf(c[0]); Value a2_69744 = element(t155114, 0.0); Value b_69745 = element(t155114, 1.0); 
return listed({Value((num(a2_69744) * num(d_69742))), b_69745});
}
// function 77001
Value w11404(const Call& c) { (void)c;     Value a2_70228 = c[0]; 
return listed({listed({a2_70228, Value(0.0)}), listed({a2_70228, Value(2.0)})});
}
// flats 77234
Value w11435(const Call& c) { Globals& G = *now_; (void)c;     Value X_70416 = c[0]; Value z_70417 = c[1]; Value base10_70418 = c[2]; Value k_70419 = c[3]; Value sd_70420 = c[4]; 
Value n3_70421 = ({ const Value t156942[] = {sd_70420, k_70419, X_70416, z_70417}; call(G.roll_2354, undefined, t156942, uint32_t(4)); }); double off3_70422 = Jmax(0.0, (num(z_70417) - 45.0));
return ({ Value t156947 = add(base10_70418, Value(((num(({ const Value t156943[] = {Value(off3_70422), Value(10.0), Value(200.0)}; call(G.ease_223, undefined, t156943, uint32_t(3)); })) * 1.1) * num(n3_70421)))); add(t156947, Value((less(z_70417, Value(5000.0), 1) ? ({ double t156946 = (less(z_70417, Value(20000.0), 1) ? 190.0 : 80.0); (t156946 * num(({ const Value t156944[] = {({ const Value t156945[] = {sd_70420, add(k_70419, Value(160.0)), Value((num(X_70416) / 16000.0))}; call(G.noise_225, undefined, t156945, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_223, undefined, t156944, uint32_t(3)); }))); }) : 0.0))); });
}
// seafort 78223
Value w11494(const Call& c) { Globals& G = *now_; (void)c;     Value K_70862 = c[0]; Value i_70863 = c[1]; Value T4_70864 = c[2]; 
Value P14_70865 = ({ const Value t158328[] = {K_70862, i_70863, T4_70864}; call(G.PT2_2348, undefined, t158328, uint32_t(3)); }); Value st4_70866 = ({ const Value t158329 = T4_70864; ({ const Value t158330[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t158329, NM(240), SITE(106316), t158330, uint32_t(1)); }); }); Value dk_70867 = ({ const Value t158331 = T4_70864; ({ const Value t158332[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t158331, NM(240), SITE(106317), t158332, uint32_t(1)); }); });
(void)({ const Value t158333 = P14_70865; ({ const Value t158334[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st4_70866}; invoke(t158333, NM(82), SITE(106318), t158334, uint32_t(5)); }); });

(void)f11495((-26.0), Value(26.0), Value(9.0), st4_70866, P14_70865);
for (Walk t158335(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t158335.next();) { const Value t158336 = listOf(t158335.now()); Value a2_70874 = element(t158336, 0.0); Value w_70875 = element(t158336, 1.0); Value h4_70876 = element(t158336, 2.0);
{
(void)({ const Value t158337 = P14_70865; ({ const Value t158338[] = {listed({listed({Value(((num(a2_70874) - num(w_70875)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_70874) - num(w_70875))), h4_70876}), listed({add(a2_70874, w_70875), h4_70876}), listed({add(add(a2_70874, w_70875), Value(0.5)), Value((-1.4))})}), dk_70867}; invoke(t158337, NM(245), SITE(106319), t158338, uint32_t(2)); }); });
(void)({ double t158339 = (num(a2_70874) - num(w_70875)); f11495(t158339, add(a2_70874, w_70875), h4_70876, dk_70867, P14_70865); });
(void)({ const Value t158340 = P14_70865; ({ const Value t158341[] = {Value((num(a2_70874) - 0.3)), Value((num(h4_70876) * 0.6)), Value(0.6), Value(1.4), ({ const Value t158342[] = {K_70862, Value(0.5)}; call(G.shade6_2349, undefined, t158342, uint32_t(2)); })}; invoke(t158340, NM(82), SITE(106320), t158341, uint32_t(5)); }); });
}
}
(void)({ const Value t158343 = P14_70865; ({ const Value t158344[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t158345 = T4_70864; ({ const Value t158346[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t158345, NM(240), SITE(106321), t158346, uint32_t(1)); }); })}; invoke(t158343, NM(481), SITE(106322), t158344, uint32_t(2)); }); });
(void)({ const Value t158347 = P14_70865; ({ const Value t158348[] = {({ const Value t158349[] = {get(i_70863, NM(106), SITE(106323)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_2252, undefined, t158349, uint32_t(7)); }), ({ const Value t158350 = T4_70864; ({ const Value t158351[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t158350, NM(240), SITE(106324), t158351, uint32_t(1)); }); }), Value(false)}; invoke(t158347, NM(245), SITE(106325), t158348, uint32_t(3)); }); });
if (less(get(get(K_70862, NM(171), SITE(106326)), NM(203), SITE(106327)), Value(0.01), 1)) {
(void)({ const Value t158352[] = {K_70862, P14_70865, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_2346, Value(1.0), Value(3.4)}; call(G.lampRow_2289, undefined, t158352, uint32_t(6)); });
}
for (Walk t158353(listed({Value((-17.0)), Value(12.0)})); t158353.next();) { Value a2_70877 = t158353.now();
(void)({ Value t158356 = add(get(i_70863, NM(77), SITE(106328)), a2_70877); double t158357 = (num(get(i_70863, NM(108), SITE(106329))) - 0.3); double t158358 = double(i32(num(a2_70877)) & i32(7.0)); Value t158359 = get(T4_70864, NM(240), SITE(106330)); Value t158360 = ({ 0.0; undefined; }); f2606(K_70862, TX(2048), t158356, Value(t158357), Value(9.0), Value(t158358), t158359, t158360, ({ const Value t158354 = P14_70865; ({ const Value t158355[] = {Value(0.0)}; invoke(t158354, NM(241), SITE(106331), t158355, uint32_t(1)); }); })); });
}
return undefined;
}
// honeystand 78431
Value w11520(const Call& c) { Globals& G = *now_; (void)c;     Value K_71013 = c[0]; Value q2_71014 = c[1]; Value T4_71015 = c[2]; 
Value P14_71016 = ({ const Value t158777[] = {K_71013, get(T4_71015, NM(7), SITE(106590)), get(T4_71015, NM(8), SITE(106591)), get(T4_71015, NM(235), SITE(106592)), get(T4_71015, NM(239), SITE(106593))}; call(G.pen5_2238, undefined, t158777, uint32_t(5)); }); Value f3_71017 = get(T4_71015, NM(161), SITE(106594));
(void)({ const Value t158778 = T4_71015; ({ const Value t158779[] = {get(T4_71015, NM(7), SITE(106595)), get(T4_71015, NM(8), SITE(106596)), Value(1.6)}; invoke(t158778, NM(315), SITE(106597), t158779, uint32_t(3)); }); });
(void)({ const Value t158780 = P14_71016; ({ const Value t158781[] = {Value((-1.6)), Value(0.6), Value(3.2), Value(0.1), ({ const Value t158782[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71017, undefined, t158782, uint32_t(1)); })}; invoke(t158780, NM(82), SITE(106598), t158781, uint32_t(5)); }); });
(void)({ const Value t158783 = P14_71016; ({ const Value t158784[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(0.6)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.5), Value(0.6)})})}), ({ const Value t158785[] = {listed({Value(140.0), Value(110.0), Value(84.0)})}; call(f3_71017, undefined, t158785, uint32_t(1)); }), Value(1.3)}; invoke(t158783, NM(246), SITE(106599), t158784, uint32_t(3)); }); });
{ double e_71018 = 0.0;
for (; (e_71018 < 9.0); (e_71018 = (e_71018 + 1.0))) {
{
(void)({ const Value t158787 = P14_71016; ({ const Value t158788[] = {Value(((-1.45) + (e_71018 * 0.33))), Value(0.7), Value(0.22), Value(0.32), ({ const Value t158789[] = {listed({Value(226.0), Value(158.0), Value(52.0)})}; call(f3_71017, undefined, t158789, uint32_t(1)); })}; invoke(t158787, NM(82), SITE(106600), t158788, uint32_t(5)); }); });
(void)({ const Value t158790 = P14_71016; ({ const Value t158791[] = {Value(((-1.45) + (e_71018 * 0.33))), Value(1.02), Value(0.22), Value(0.06), ({ const Value t158792[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(f3_71017, undefined, t158792, uint32_t(1)); }), Value(false)}; invoke(t158790, NM(82), SITE(106601), t158791, uint32_t(6)); }); });
}
} }
{ double e_71019 = 0.0;
for (; (e_71019 < 3.0); (e_71019 = (e_71019 + 1.0))) {
{
(void)({ const Value t158794 = P14_71016; ({ const Value t158795[] = {listed({listed({Value((2.0 + (e_71019 * 0.7))), Value(0.0)}), listed({Value((1.92 + (e_71019 * 0.7))), Value(0.5)}), listed({Value((2.5 + (e_71019 * 0.7))), Value(0.5)}), listed({Value((2.42 + (e_71019 * 0.7))), Value(0.0)})}), ({ const Value t158796[] = {({ Value t158798 = G.STRONG_2149; element(t158798, Jmod(double(i32(num(({ double t158797 = e_71019; add(Value(t158797), get(q2_71014, NM(110), SITE(106602))); }))) & i32(255.0)), 9.0)); })}; call(f3_71017, undefined, t158796, uint32_t(1)); })}; invoke(t158794, NM(245), SITE(106603), t158795, uint32_t(2)); }); });
(void)({ const Value t158799 = P14_71016; ({ const Value t158800[] = {({ const Value t158801[] = {Value(e_71019), Value((2.2 + (e_71019 * 0.7))), Value(0.54), Value(0.26), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t158801, uint32_t(7)); }), ({ const Value t158802[] = {listed({Value(176.0), Value(136.0), Value(92.0)})}; call(f3_71017, undefined, t158802, uint32_t(1)); }), Value(false)}; invoke(t158799, NM(245), SITE(106604), t158800, uint32_t(3)); }); });
}
} }
(void)({ const Value t158803 = K_71013; ({ const Value t158804[] = {Value((num(get(q2_71014, NM(77), SITE(106605))) - 2.2)), get(q2_71014, NM(108), SITE(106606)), ({ Obj* t158805 = object(3); copyInto(t158805, ({ const Value t158806 = K_71013; ({ const Value t158807[] = {get(q2_71014, NM(110), SITE(106607))}; invoke(t158806, NM(353), SITE(106608), t158807, uint32_t(1)); }); })); t158805->put(NM(113), TX(959)); t158805->put(NM(114), Value(1.0)); Value{t158805}; })}; invoke(t158803, NM(125), SITE(106609), t158804, uint32_t(3)); }); });
(void)({ const Value t158808 = K_71013; ({ const Value t158809[] = {add(get(q2_71014, NM(77), SITE(106610)), Value(0.2)), add(get(q2_71014, NM(108), SITE(106611)), Value(0.4)), ({ Obj* t158810 = object(3); copyInto(t158810, ({ const Value t158811 = K_71013; ({ const Value t158812[] = {add(get(q2_71014, NM(110), SITE(106612)), Value(1.0))}; invoke(t158811, NM(353), SITE(106613), t158812, uint32_t(1)); }); })); t158810->put(NM(113), TX(866)); t158810->put(NM(538), TX(928)); Value{t158810}; })}; invoke(t158808, NM(125), SITE(106614), t158809, uint32_t(3)); }); });
return undefined;
}
// function 78581
Value w11535(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71119 = num(c.fn->held_()[0]); const Value q2_71117 = c.fn->held_()[1]; const double dir_71120 = num(c.fn->held_()[2]); const Value u_71122 = c.fn->held_()[3]; const Value K_71116 = c.fn->held_()[4]; const Value T4_71118 = c.fn->held_()[5]; const bool run9_71121 = truthy(c.fn->held_()[6]); const Value f3_71124 = c.fn->held_()[7];   
{ double j_71125 = 0.0;
for (; (j_71125 < n3_71119); (j_71125 = (j_71125 + 1.0))) {
{
Value X_71126 = ({ Value t159090 = get(q2_71117, NM(77), SITE(106833)); add(t159090, Value((dir_71120 * (num(u_71122) - (j_71125 * 3.3))))); }); const Value t159092 = listOf(({ const Value t159091[] = {K_71116, X_71126, get(q2_71117, NM(108), SITE(106834))}; call(G.foot4_2280, undefined, t159091, uint32_t(3)); })); Value x_71127 = element(t159092, 0.0); Value y_71128 = element(t159092, 1.0); Value m3_71129 = element(t159092, 2.0); Value P14_71130 = ({ const Value t159093[] = {K_71116, x_71127, y_71128, m3_71129, get(T4_71118, NM(239), SITE(106835)), Value(dir_71120)}; call(G.pen5_2238, undefined, t159093, uint32_t(6)); }); double b_71131 = (run9_71121 ? (0.03 * std::sin(({ double t159094 = (num(u_71122) * 3.0); (t159094 + j_71125); }))) : 0.0); Value w_71132 = ({ Value t159096 = G.WOOL_2374; element(t159096, Jmod(double(i32(num(({ Value t159095 = get(q2_71117, NM(110), SITE(106836)); add(t159095, Value(j_71125)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t159097 = K_71116; ({ const Value t159098[] = {TX(977), X_71126, get(q2_71117, NM(108), SITE(106837)), made(SHAPE(1797), {Value(dir_71120), (run9_71121 ? Value(({ double t159099 = (num(u_71122) * 1.5); (t159099 + j_71125); })) : ({ 0.0; undefined; })), Value((run9_71121 ? 0.0 : (0.7 * double(i32(j_71125) & i32(1.0))))), ({ Value t159100 = get(K_71116, NM(123), SITE(106838)); add(t159100, Value(j_71125)); }), ({ Value t159102 = listed({TX(8085), TX(6613), TX(8086), TX(7434)}); element(t159102, Jmod(double(i32(num(({ Value t159101 = get(q2_71117, NM(110), SITE(106839)); add(t159101, Value(j_71125)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t159097, NM(944), SITE(106840), t159098, uint32_t(4)); }); });
(void)({ const Value t159103 = P14_71130; ({ const Value t159104[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_71131))}), listed({Value(0.26), Value((1.12 + b_71131))}), listed({Value(0.18), Value((0.74 + b_71131))})})}), ({ const Value t159105[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_71124, undefined, t159105, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_71129))))}; invoke(t159103, NM(246), SITE(106841), t159104, uint32_t(3)); }); });
(void)({ const Value t159106 = P14_71130; ({ const Value t159107[] = {Value(0.02), Value((2.12 + b_71131)), Value(0.13), ({ const Value t159108[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_71124, undefined, t159108, uint32_t(1)); })}; invoke(t159106, NM(231), SITE(106842), t159107, uint32_t(4)); }); });
(void)({ const Value t159109 = P14_71130; ({ const Value t159110[] = {listed({listed({Value((-0.4)), Value((1.04 + b_71131))}), listed({Value((-0.26)), Value((1.92 + b_71131))}), listed({Value(0.02), Value((2.02 + b_71131))}), listed({Value(0.24), Value((1.88 + b_71131))}), listed({Value(0.36), Value((1.1 + b_71131))})}), ({ const Value t159111[] = {w_71132}; call(f3_71124, undefined, t159111, uint32_t(1)); })}; invoke(t159109, NM(245), SITE(106843), t159110, uint32_t(2)); }); });
if (less(m3_71129, Value(4.0), 1)) {
(void)({ const Value t159112 = P14_71130; ({ const Value t159113[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_71131))}), listed({Value(0.34), Value((1.24 + b_71131))})}), listed({listed({Value((-0.36)), Value((1.36 + b_71131))}), listed({Value(0.32), Value((1.4 + b_71131))})})}), ({ const Value t159114[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71124, undefined, t159114, uint32_t(1)); }), Value(1.0)}; invoke(t159112, NM(246), SITE(106844), t159113, uint32_t(3)); }); });
}
(void)({ const Value t159115[] = {K_71116, P14_71130, Value(0.03), Value((2.18 + b_71131))}; call(G.strawhat_2373, undefined, t159115, uint32_t(4)); });
}
} }
return undefined;
}
// function 79955
Value w11611(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71340 = c.fn->held_()[0]; const Value x_71341 = c.fn->held_()[1]; const Value e_71342 = c.fn->held_()[2];   
if (less(({ const Value t159359 = S37_71340; ({ const Value t159360[] = {Value(70.0)}; invoke(t159359, NM(126), SITE(106932), t159360, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159361[] = {get(S37_71340, NM(986), SITE(106933)), add(get(S37_71340, NM(83), SITE(106934)), x_71341), add(get(S37_71340, NM(108), SITE(106935)), Value(0.4)), Value(double(i32(num(add(get(S37_71340, NM(110), SITE(106936)), e_71342))) & i32(4095.0))), made(SHAPE(183), {Value((less(({ const Value t159362 = S37_71340; ({ const Value t159363[] = {Value(72.0)}; invoke(t159362, NM(126), SITE(106937), t159363, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2282, undefined, t159361, uint32_t(5)); });
} else {
(void)({ const Value t159364 = S37_71340; ({ const Value t159365[] = {x_71341, made(SHAPE(1757), {Value((-0.4)), Value((less(({ const Value t159366 = S37_71340; ({ const Value t159367[] = {Value(72.0)}; invoke(t159366, NM(126), SITE(106938), t159367, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t159368 = S37_71340; ({ const Value t159369[] = {Value(71.0)}; invoke(t159368, NM(126), SITE(106939), t159369, uint32_t(1)); }); }), Value(0.5), 0) ? TX(625) : TX(61))}), e_71342}; invoke(t159364, NM(125), SITE(106940), t159365, uint32_t(3)); }); });
}
return undefined;
}
// function 80375
Value w11672(const Call& c) { (void)c;     Value __71556 = c[0]; Value e_71557 = c[1]; 
return listed({Value(((-16.0) + (num(e_71557) * 4.0))), Value(2.4)});
}
// function 82146
Value w11791(const Call& c) { (void)c;     Value a2_72117 = c[0]; Value b_72118 = c[1]; 
return Value(({ Value t161200 = element(b_72118, 3.0); (num(t161200) - num(element(a2_72117, 3.0))); }));
}
// panther 83179
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value K_72854 = c[0]; Value q2_72855 = c[1]; Value T4_72856 = c[2]; 
const Value t163608 = listOf(({ const Value t163604[] = {({ Value t163607 = get(K_72854, NM(123), SITE(109458)); add(t163607, Value((60.0 * num(({ const Value t163605 = T4_72856; ({ const Value t163606[] = {Value(1.0)}; invoke(t163605, NM(126), SITE(109459), t163606, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2509, undefined, t163604, uint32_t(3)); })); Value at14_72857 = element(t163608, 0.0); Value dir_72858 = element(t163608, 1.0);
(void)({ const Value t163609 = K_72854; ({ const Value t163610[] = {TX(8308), add(get(q2_72855, NM(77), SITE(109460)), at14_72857), get(q2_72855, NM(108), SITE(109461)), made(SHAPE(1817), {dir_72858, Value((num(get(K_72854, NM(123), SITE(109462))) * 5.0)), TX(8309), Value(0.2)})}; invoke(t163609, NM(944), SITE(109463), t163610, uint32_t(4)); }); });
return undefined;
}
// function 83291
Value w11904(const Call& c) { (void)c;   const double k_72957 = num(c.fn->held_()[0]);  Value p_72961 = c[0]; 
return ({ const Value t163926 = p_72961; ({ const Value t163927[] = {Value(function(w11905, "", 1, {Value(k_72957)}, 2))}; invoke(t163926, NM(16), SITE(109681), t163927, uint32_t(1)); }); });
}
// trainingtrack 84863
Value w11996(const Call& c) { Globals& G = *now_; (void)c;     Value K_73521 = c[0]; Value i_73522 = c[1]; Value T4_73523 = c[2]; 
Value P14_73524 = ({ const Value t165560[] = {K_73521, T4_73523}; call(G.P04_2540, undefined, t165560, uint32_t(2)); }); const Value t165561 = T4_73523; needObject(t165561); Value mat5_73525 = get(t165561, NM(240), SITE(110574)); Value r_73526 = get(t165561, NM(126), SITE(110575));
(void)({ const Value t165562 = P14_73524; ({ const Value t165563[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t165564[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_73525, undefined, t165564, uint32_t(1)); }), Value(false)}; invoke(t165562, NM(245), SITE(110576), t165563, uint32_t(3)); }); });
Value w_73527 = ({ const Value t165565[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_73525, undefined, t165565, uint32_t(1)); });
(void)({ const Value t165566 = P14_73524; ({ const Value t165567[] = {({ Arr* t165568 = array(2); t165568->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t165568, ({ const Value t165569[] = {P14_73524, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2580, undefined, t165569, uint32_t(6)); })); Value{t165568}; }), w_73527, Value(1.1)}; invoke(t165566, NM(246), SITE(110577), t165567, uint32_t(3)); }); });
{ double e_73529 = 0.0;
for (; (e_73529 < 5.0); (e_73529 = (e_73529 + 1.0))) {
{
double x_73530 = ((-80.0) + (e_73529 * 40.0));
(void)({ const Value t165571 = P14_73524; ({ const Value t165572[] = {Value((x_73530 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_73527}; invoke(t165571, NM(82), SITE(110578), t165572, uint32_t(5)); }); });
(void)({ const Value t165573 = P14_73524; ({ const Value t165574[] = {Value((x_73530 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t165575[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73525, undefined, t165575, uint32_t(1)); }), Value(false)}; invoke(t165573, NM(82), SITE(110579), t165574, uint32_t(6)); }); });
(void)({ const Value t165576 = P14_73524; ({ const Value t165577[] = {Value((x_73530 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t165578[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73525, undefined, t165578, uint32_t(1)); }), Value(false)}; invoke(t165576, NM(82), SITE(110580), t165577, uint32_t(6)); }); });
}
} }
(void)({ const Value t165579 = P14_73524; ({ const Value t165580[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t165581[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_73525, undefined, t165581, uint32_t(1)); })}; invoke(t165579, NM(82), SITE(110581), t165580, uint32_t(5)); }); });
(void)({ const Value t165582 = P14_73524; ({ const Value t165583[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_73527, Value(1.3)}; invoke(t165582, NM(246), SITE(110582), t165583, uint32_t(3)); }); });
(void)({ const Value t165584 = P14_73524; ({ const Value t165585[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t165586[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_73525, undefined, t165586, uint32_t(1)); })}; invoke(t165584, NM(245), SITE(110583), t165585, uint32_t(2)); }); });
{ double e_73531 = 0.0;
for (; (e_73531 < 3.0); (e_73531 = (e_73531 + 1.0))) {
(void)({ const Value t165588[] = {K_73521, P14_73524, Value(((-12.4) + (e_73531 * 2.6))), Value(5.4), ({ const Value t165589[] = {({ Value t165591 = G.SHADE_2472; element(t165591, Jmod(num(({ Value t165590 = get(i_73522, NM(106), SITE(110584)); add(t165590, Value(e_73531)); })), 6.0)); })}; call(mat5_73525, undefined, t165589, uint32_t(1)); }), ({ const Value t165592[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73525, undefined, t165592, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t165588, uint32_t(7)); });
} }
bool early2_73528 = (less(get(get(K_73521, NM(121), SITE(110585)), NM(122), SITE(110586)), Value(6.0), 1) && less(get(get(K_73521, NM(121), SITE(110587)), NM(122), SITE(110588)), Value(12.5), 0));
if ((early2_73528 || (less(get(get(K_73521, NM(121), SITE(110589)), NM(122), SITE(110590)), Value(17.0), 0) && less(get(get(K_73521, NM(121), SITE(110591)), NM(122), SITE(110592)), Value(14.0), 1)))) {
{
Value t_73532 = ({ Value t165594 = get(K_73521, NM(123), SITE(110593)); add(t165594, Value((num(({ const Value t165593[] = {Value(1.0)}; call(r_73526, undefined, t165593, uint32_t(1)); })) * 50.0))); });
{ double e_73533 = 2.0;
for (; (e_73533 >= 0.0); (e_73533 = (e_73533 - 1.0))) {
{
const Value t165597 = listOf(({ const Value t165596[] = {Value((num(t_73532) - (e_73533 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2033, undefined, t165596, uint32_t(4)); })); Value u_73534 = element(t165597, 0.0); Value off3_73535 = element(t165597, 1.0); Value h4_73536 = element(t165597, 2.0);
(void)({ Value t165602 = add(get(i_73522, NM(77), SITE(110594)), u_73534); double t165603 = ({ double t165599 = ({ double t165598 = (num(get(i_73522, NM(108), SITE(110595))) - 3.0); (t165598 - (e_73533 * 1.1)); }); (t165599 + (num(off3_73535) * 0.4)); }); Value t165604 = ({ Value t165600 = get(i_73522, NM(106), SITE(110596)); add(t165600, Value(e_73533)); }); double t165605 = (less(h4_73536, Value(0.0), 0) ? (-1.0) : 1.0); f2984(K_73521, t165602, Value(t165603), t165604, t165605, ({ double t165601 = ((num(t_73532) * 12.0) * 0.55); (t165601 + e_73533); }), T4_73523, true); });
}
} }
}
}
(void)({ const Value t165606 = P14_73524; ({ const Value t165607[] = {({ Arr* t165608 = array(2); t165608->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t165608, ({ const Value t165609[] = {P14_73524, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2580, undefined, t165609, uint32_t(6)); })); Value{t165608}; }), w_73527, Value(1.1)}; invoke(t165606, NM(246), SITE(110597), t165607, uint32_t(3)); }); });
return undefined;
}
// at14 85380
Value f12049(double a2_73917, double k_73918, double R3_73910, double H6_73911) { if (missing(k_73918)) k_73918 = 1.0; 
return listed({Value(((std::cos(a2_73917) * R3_73910) * k_73918)), Value((H6_73911 + ((std::sin(a2_73917) * R3_73910) * k_73918)))});
}
// poolhotel 86125
Value w12131(const Call& c) { Globals& G = *now_; (void)c;     Value K_74358 = c[0]; Value i_74359 = c[1]; Value T4_74360 = c[2]; 
Value P14_74361 = ({ const Value t168101[] = {K_74358, get(T4_74360, NM(83), SITE(111968)), add(({ const Value t168102 = K_74358; ({ const Value t168103[] = {({ const Value t168104 = get(K_74358, NM(119), SITE(111969)); ({ const Value t168105[] = {get(i_74359, NM(77), SITE(111970))}; invoke(t168104, NM(40), SITE(111971), t168105, uint32_t(1)); }); }), get(i_74359, NM(108), SITE(111972))}; invoke(t168102, NM(297), SITE(111973), t168103, uint32_t(2)); }); }), Value(1.0)), get(T4_74360, NM(235), SITE(111974)), get(T4_74360, NM(48), SITE(111975))}; call(G.pen5_2238, undefined, t168101, uint32_t(5)); }); Value mat5_74362 = ({ const Value t168106[] = {K_74358}; call(G.near6_2235, undefined, t168106, uint32_t(1)); }); const Value t168107 = K_74358; needObject(t168107); Value L3_74363 = get(t168107, NM(171), SITE(111976)); double w_74364 = 52.0; double a2_74365 = (-26.0); Value wall4_74366 = ({ const Value t168108[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_74362, undefined, t168108, uint32_t(1)); });
(void)({ const double t168109 = 0.9; set(get(K_74358, NM(128), SITE(111977)), NM(162), Value(t168109), SITE(111978)); t168109; });
(void)({ const Value t168110 = P14_74361; ({ const Value t168111[] = {listed({listed({Value(a2_74365), Value(0.0)}), listed({Value(a2_74365), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_74365 + w_74364)), Value(30.0)}), listed({Value((a2_74365 + w_74364)), Value(0.0)})}), wall4_74366}; invoke(t168110, NM(481), SITE(111979), t168111, uint32_t(2)); }); });
{ double f3_74367 = 0.0;
for (; (f3_74367 < 8.0); (f3_74367 = (f3_74367 + 1.0))) {
{
double y_74368 = (5.0 + (f3_74367 * 3.2));
(void)({ const Value t168113 = P14_74361; ({ const Value t168114[] = {listed({listed({Value((a2_74365 + 1.0)), Value(y_74368)}), listed({Value((a2_74365 + 1.0)), Value((y_74368 + 1.7))}), listed({Value(0.0), Value(((y_74368 + 1.7) + ((0.4 * f3_74367) / 2.0))), Value(((a2_74365 + w_74364) - 1.0)), Value((y_74368 + 1.7))}), listed({Value(((a2_74365 + w_74364) - 1.0)), Value(y_74368)}), listed({Value(0.0), Value((y_74368 + ((0.4 * f3_74367) / 2.0))), Value((a2_74365 + 1.0)), Value(y_74368)})}), ({ const Value t168115 = K_74358; ({ const Value t168116[] = {({ const Value t168117 = K_74358; ({ const Value t168118[] = {({ const Value t168119 = L3_74363; ({ const Value t168120[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t168119, NM(267), SITE(111980), t168120, uint32_t(1)); }); }), get(L3_74363, NM(274), SITE(111981)), Value(0.2)}; invoke(t168117, NM(234), SITE(111982), t168118, uint32_t(3)); }); })}; invoke(t168115, NM(233), SITE(111983), t168116, uint32_t(1)); }); }), Value(false)}; invoke(t168113, NM(481), SITE(111984), t168114, uint32_t(3)); }); });
if (less(get(L3_74363, NM(203), SITE(111985)), Value(0.01), 1)) {
{ double e_74369 = 0.0;
for (; (e_74369 < 16.0); (e_74369 = (e_74369 + 1.0))) {
{
Value on13_74370 = ({ const Value t168122 = L3_74363; ({ const Value t168123[] = {({ const Value t168124[] = {get(i_74359, NM(106), SITE(111986)), Value(f3_74367), Value(e_74369)}; call(G.hash_224, undefined, t168124, uint32_t(3)); }), ({ const Value t168125[] = {get(i_74359, NM(106), SITE(111987)), Value(e_74369), Value((f3_74367 + 9.0))}; call(G.hash_224, undefined, t168125, uint32_t(3)); })}; invoke(t168122, NM(269), SITE(111988), t168123, uint32_t(2)); }); });
if (less(on13_74370, Value(0.03), 1)) {
(void)({ const Value t168126 = P14_74361; ({ const Value t168127[] = {Value(((a2_74365 + 2.0) + (e_74369 * 3.1))), Value(((y_74368 + 0.1) + ({ double t168128 = (0.2 * f3_74367); (t168128 * (1.0 - (std::fabs((e_74369 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t168129 = K_74358; ({ const Value t168130[] = {G.WARM17_2591, Value((0.84 * num(on13_74370)))}; invoke(t168129, NM(233), SITE(111989), t168130, uint32_t(2)); }); }), Value(false)}; invoke(t168126, NM(82), SITE(111990), t168127, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t168131 = P14_74361; ({ const Value t168132[] = {({ const Value t168133 = global(NM(154), SITE(111991)); ({ const Value t168134[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w12132, "", 2, {Value(a2_74365)}, 2))}; invoke(t168133, NM(100), SITE(111992), t168134, uint32_t(2)); }); }), wall4_74366, Value(1.4)}; invoke(t168131, NM(246), SITE(111993), t168132, uint32_t(3)); }); });
(void)({ const Value t168135 = P14_74361; ({ const Value t168136[] = {Value((a2_74365 - 2.0)), Value(0.0), Value((w_74364 + 4.0)), Value(3.6), ({ const Value t168137[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_74362, undefined, t168137, uint32_t(1)); })}; invoke(t168135, NM(82), SITE(111994), t168136, uint32_t(5)); }); });
(void)({ const Value t168138 = P14_74361; ({ const Value t168139[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t168140 = K_74358; ({ const Value t168141[] = {({ const Value t168142 = K_74358; ({ const Value t168143[] = {({ const Value t168144 = L3_74363; ({ const Value t168145[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t168144, NM(267), SITE(111995), t168145, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t168146 = L3_74363; ({ const Value t168147[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168146, NM(101), SITE(111996), t168147, uint32_t(4)); }); }))))}; invoke(t168142, NM(234), SITE(111997), t168143, uint32_t(3)); }); })}; invoke(t168140, NM(233), SITE(111998), t168141, uint32_t(1)); }); })}; invoke(t168138, NM(82), SITE(111999), t168139, uint32_t(5)); }); });
(void)({ Value t168150 = get(i_74359, NM(106), SITE(112000)); f263(K_74358, P14_74361, Value((-9.0)), 0.0, 18.0, 3.2, t168150, ({ const Value t168148 = L3_74363; ({ const Value t168149[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168148, NM(101), SITE(112001), t168149, uint32_t(4)); }); })); });
(void)({ const Value t168151[] = {K_74358, P14_74361, TX(8370), Value(0.0), Value(34.4), Value(3.0), get(G.NEON3_2233, NM(805), SITE(112002)), Value(1.0)}; call(G.neonText2_2241, undefined, t168151, uint32_t(8)); });
for (Walk t168152(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t168152.next();) { Value x_74373 = t168152.now();
(void)({ double t168154 = (10.0 + double(i32(num(x_74373)) & i32(3.0))); Value t168155 = add(x_74373, Value(40.0)); f2910(K_74358, P14_74361, x_74373, Value(t168154), t168155, ({ const Value t168153[] = {G.LEAF3_2592}; call(mat5_74362, undefined, t168153, uint32_t(1)); }), TX(2049)); });
}
(void)({ const Value t168156 = P14_74361; ({ const Value t168157[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t168158[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_74362, undefined, t168158, uint32_t(1)); })}; invoke(t168156, NM(82), SITE(112003), t168157, uint32_t(5)); }); });
(void)({ const Value t168159 = P14_74361; ({ const Value t168160[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t168161[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_74362, undefined, t168161, uint32_t(1)); }), Value(false)}; invoke(t168159, NM(82), SITE(112004), t168160, uint32_t(6)); }); });
(void)({ const Value t168162 = P14_74361; ({ const Value t168163[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t168164[] = {G.CREAM4_2593}; call(mat5_74362, undefined, t168164, uint32_t(1)); }), Value(1.6)}; invoke(t168162, NM(246), SITE(112005), t168163, uint32_t(3)); }); });
if (truthy(({ const Value t168165[] = {K_74358}; call(G.fair2_2605, undefined, t168165, uint32_t(1)); }))) {
{ double e_74374 = 0.0;
for (; (e_74374 < 4.0); (e_74374 = (e_74374 + 1.0))) {
{
(void)({ const Value t168167[] = {P14_74361, Value((13.0 + (e_74374 * 3.4))), ({ const Value t168168[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_74362, undefined, t168168, uint32_t(1)); }), Value(double(i32(e_74374) & i32(1.0)))}; call(G.lounger_2512, undefined, t168167, uint32_t(4)); });
(void)({ const Value t168169[] = {K_74358, P14_74361, Value((14.4 + (e_74374 * 3.4))), Value(2.3), ({ const Value t168170[] = {({ Value t168171 = G.SHADE_2472; element(t168171, e_74374); })}; call(mat5_74362, undefined, t168170, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2513, undefined, t168169, uint32_t(6)); });
}
} }
}
return undefined;
}
// stack 87843
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74826 = c[0]; Value w_74827 = c[1]; Value h4_74828 = c[2]; Value sd_74829 = c[3]; 
double n3_74830 = Jmax(2.0, Jround((num(h4_74828) / 10.0))); double hh_74831 = (num(h4_74828) / n3_74830);
{ Box* i_74832 = box(Value(0.0));
for (bool t168835 = false;; t168835 = true) { if (t168835) { i_74832 = box(i_74832->v); (i_74832->v = Value((num(i_74832->v) + 1.0)));
 } if (!less(i_74832->v, Value(n3_74830), 0)) break;
{
double W8_74834 = (num(w_74827) * (0.66 + (0.3 * num(f12279(1.0, sd_74829, i_74832))))); double x_74835 = ({ double t168836 = (num(w_74827) - W8_74834); (t168836 * (num(f12279(2.0, sd_74829, i_74832)) - 0.5)); }); Value q2_74836 = ({ Value t168837 = listed({element(G.STONE3_2687, 0.0), element(G.STONE3_2687, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_2687, 4.0)}); element(t168837, double(i32((num(f12279(3.0, sd_74829, i_74832)) * 5.0)) | i32(0.0))); });
(void)({ const Value t168838 = B12_74826; ({ const Value t168839[] = {Value((x_74835 - (W8_74834 / 2.0))), Value((num(i_74832->v) * hh_74831)), Value(W8_74834), Value((hh_74831 - 0.7)), q2_74836}; invoke(t168838, NM(82), SITE(112465), t168839, uint32_t(5)); }); });
(void)({ const Value t168840 = B12_74826; ({ const Value t168841[] = {Value(((x_74835 - (W8_74834 / 2.0)) + 0.7)), Value(((x_74835 + (W8_74834 / 2.0)) - 0.7)), Value(((num(i_74832->v) * hh_74831) + 0.8)), Value(((num(add(i_74832->v, Value(1.0))) * hh_74831) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_74829, i_74832->v), Value(0.66)}; invoke(t168840, NM(1603), SITE(112466), t168841, uint32_t(10)); }); });
if (less(f12279(4.0, sd_74829, i_74832), Value(0.7), 0)) {
(void)({ const Value t168842 = B12_74826; ({ const Value t168843[] = {Value((x_74835 - (W8_74834 / 2.0))), Value(((num(add(i_74832->v, Value(1.0))) * hh_74831) - 0.8)), Value((W8_74834 * (0.4 + (0.6 * num(f12279(5.0, sd_74829, i_74832)))))), Value(1.5), add(sd_74829, i_74832->v)}; invoke(t168842, NM(71), SITE(112467), t168843, uint32_t(5)); }); });
}
if (less(f12279(6.0, sd_74829, i_74832), Value(0.3), 0)) {
(void)({ const Value t168844 = B12_74826; ({ const Value t168845[] = {Value((x_74835 + (W8_74834 * 0.2))), Value(((num(i_74832->v) * hh_74831) + 1.0)), Value((W8_74834 * 0.2)), Value((hh_74831 - 3.0)), ({ const Value t168846 = B12_74826; ({ const Value t168847[] = {G.ROSE_2682, Value(0.5), Value(0.3)}; invoke(t168846, NM(101), SITE(112468), t168847, uint32_t(3)); }); }), Value(0.0)}; invoke(t168844, NM(82), SITE(112469), t168845, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t168848[] = {B12_74826, Value((num(w_74827) * 0.5)), h4_74828, sd_74829}; call(G.roofing_2696, undefined, t168848, uint32_t(4)); });
return undefined;
}
// r 87846
Value f12279(double q3_74837, Value sd_74829, Box* i_74832) { Globals& G = *now_; 
return ({ const Value t168849[] = {sd_74829, Value((6.0 + q3_74837)), i_74832->v}; call(G.hash_224, undefined, t168849, uint32_t(3)); });
}
// flight2 88429
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value t_75218 = c[0]; Value T4_75219 = c[1]; 
double u_75220 = Jmod((Jmod((num(t_75218) / num(T4_75219)), 1.0) + 1.0), 1.0);
return made(SHAPE(1834), {Value(u_75220), Value(std::floor((num(t_75218) / num(T4_75219)))), Value((((((G.G8_2699 / 2.0) * num(T4_75219)) * num(T4_75219)) * u_75220) * (1.0 - u_75220)))});
}
// half5 90529
double f12459(Value z_75576, Value q2_75560) { 
return std::sqrt(Jmax(0.0, ({ double t170438 = ({ Value t170436 = get(q2_75560, NM(90), SITE(113367)); (num(t170436) * num(get(q2_75560, NM(90), SITE(113368)))); }); (t170438 - Jpow(({ double t170437 = (60.0 - num(z_75576)); (t170437 - num(get(q2_75560, NM(1619), SITE(113369)))); }), 2.0)); })));
}
// matOf 93001
Value w12604(const Call& c) { (void)c;     Value K_76296 = c[0]; Value T4_76297 = c[1]; 
Value f3_76298 = Value(function(w12605, "f3", 1, {T4_76297}, 2));
(void)({ const Value t172386 = Value(function(w12606, "", 1, {K_76296}, 2)); set(f3_76298, NM(1628), t172386, SITE(114472)); t172386; });
return f3_76298;
}
// massdriver 93117
Value w12615(const Call& c) { Globals& G = *now_; (void)c;     Value K_76354 = c[0]; Value i_76355 = c[1]; Value T4_76356 = c[2]; 
Value P14_76357 = ({ const Value t172576[] = {K_76354, i_76355, T4_76356}; call(G.begin2_2897, undefined, t172576, uint32_t(3)); }); Value mat5_76358 = ({ const Value t172577[] = {K_76354, T4_76356}; call(G.matOf_2914, undefined, t172577, uint32_t(2)); }); const Value t172578 = K_76354; needObject(t172578); Value L3_76359 = get(t172578, NM(171), SITE(114591)); Value c2_76360 = get(t172578, NM(128), SITE(114592)); double W8_76361 = 360.0; Value l_76363 = ({ const Value t172579 = global(NM(154), SITE(114593)); ({ const Value t172580[] = {made(SHAPE(11), {Value(31.0)}), Value(function(w12617, "", 2, {Value(W8_76361)}, 2))}; invoke(t172579, NM(100), SITE(114594), t172580, uint32_t(2)); }); });
(void)({ const Value t172581 = P14_76357; ({ const Value t172582[] = {({ const Value t172585 = ({ const Value t172583 = l_76363; ({ const Value t172584[] = {Value(function(w12618, "", 2, {}, 2))}; invoke(t172583, NM(52), SITE(114595), t172584, uint32_t(1)); }); }); ({ const Value t172586[] = {Value(function(w12619, "", 1, {}, 2))}; invoke(t172585, NM(472), SITE(114596), t172586, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t172581, NM(246), SITE(114597), t172582, uint32_t(3)); }); });
(void)({ const Value t172587 = P14_76357; ({ const Value t172588[] = {listed({l_76363}), ({ const Value t172589 = T4_76356; ({ const Value t172590[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t172589, NM(240), SITE(114598), t172590, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_76357, NM(235), SITE(114599))))))}; invoke(t172587, NM(246), SITE(114600), t172588, uint32_t(3)); }); });
(void)({ const Value t172591 = P14_76357; ({ const Value t172592[] = {listed({l_76363}), null, Value(0.8)}; invoke(t172591, NM(246), SITE(114601), t172592, uint32_t(3)); }); });
for (Walk t172593(l_76363); t172593.next();) { const Value t172594 = listOf(t172593.now()); Value x_76373 = element(t172594, 0.0); Value y_76374 = element(t172594, 1.0);
{
(void)({ const Value t172595 = P14_76357; ({ const Value t172596[] = {Value((num(x_76373) - 1.4)), Value((num(y_76374) - 4.6)), Value(2.8), Value(9.2), ({ const Value t172597[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_76358, undefined, t172597, uint32_t(1)); })}; invoke(t172595, NM(82), SITE(114602), t172596, uint32_t(5)); }); });
}
}
double u_76364 = (truthy(get(K_76354, NM(523), SITE(114605))) ? 9.0 : (Jmod(num(({ Value t172598 = get(K_76354, NM(123), SITE(114603)); add(t172598, Value(Jmod(num(get(i_76355, NM(106), SITE(114604))), 17.0))); })), 17.0) / 2.4));
if ((u_76364 < 1.0)) {
{
double x_76375 = ((-W8_76361) + (((2.0 * W8_76361) * u_76364) * u_76364)); double y_76376 = f12616(x_76375, W8_76361);
(void)({ const Value t172601 = ({ const Value t172599 = K_76354; ({ const Value t172600[] = {G.CYAN2_2889, Value(0.95)}; invoke(t172599, NM(233), SITE(114606), t172600, uint32_t(2)); }); }); set(c2_76360, NM(25), t172601, SITE(114607)); t172601; });
(void)({ const Value t172602 = c2_76360; ({ const Value t172603[] = {Value((num(({ const Value t172604 = P14_76357; ({ const Value t172605[] = {Value(x_76375)}; invoke(t172604, NM(83), SITE(114608), t172605, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t172606 = P14_76357; ({ const Value t172607[] = {Value(y_76376)}; invoke(t172606, NM(241), SITE(114609), t172607, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t172602, NM(44), SITE(114610), t172603, uint32_t(4)); }); });
(void)({ const Value t172608[] = {K_76354, ({ const Value t172609 = P14_76357; ({ const Value t172610[] = {Value(x_76375)}; invoke(t172609, NM(83), SITE(114611), t172610, uint32_t(1)); }); }), ({ const Value t172611 = P14_76357; ({ const Value t172612[] = {Value(y_76376)}; invoke(t172611, NM(241), SITE(114612), t172612, uint32_t(1)); }); }), Value(16.0), G.CYAN2_2889, Value(0.7)}; call(G.glow2_2239, undefined, t172608, uint32_t(6)); });
}
} else {
if ((u_76364 < 1.9)) {
{
double q2_76377 = (u_76364 - 1.0); double x_76378 = (W8_76361 + (q2_76377 * 900.0)); double y_76379 = (f12616(W8_76361, W8_76361) + (q2_76377 * 420.0));
(void)({ const Value t172615 = ({ const Value t172613 = K_76354; ({ const Value t172614[] = {G.WHITE22_2887, Value((1.0 - q2_76377))}; invoke(t172613, NM(233), SITE(114613), t172614, uint32_t(2)); }); }); set(c2_76360, NM(25), t172615, SITE(114614)); t172615; });
(void)({ const Value t172616 = c2_76360; ({ const Value t172617[] = {Value((num(({ const Value t172618 = P14_76357; ({ const Value t172619[] = {Value(x_76378)}; invoke(t172618, NM(83), SITE(114615), t172619, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t172620 = P14_76357; ({ const Value t172621[] = {Value(y_76379)}; invoke(t172620, NM(241), SITE(114616), t172621, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t172616, NM(44), SITE(114617), t172617, uint32_t(4)); }); });
}
}
}
(void)({ const Value t172622 = P14_76357; ({ const Value t172623[] = {Value(((-W8_76361) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t172624[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_76358, undefined, t172624, uint32_t(1)); })}; invoke(t172622, NM(82), SITE(114618), t172623, uint32_t(5)); }); });
(void)({ L3_76359; undefined; });
return undefined;
}
// N33 93661
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76673 = c[0]; Value k_76674 = c[1]; Value X_76675 = c[2]; Value a2_76676 = c[3]; Value b_76677 = c[4]; Value c2_76678 = c[5]; 
return Value(({ double t173415 = ({ double t173413 = (num(({ const Value t173411[] = {sd_76673, k_76674, Value((num(X_76675) / num(a2_76676)))}; call(G.noise_225, undefined, t173411, uint32_t(3)); })) * 0.6); (t173413 + (num(({ const Value t173412[] = {sd_76673, add(k_76674, Value(40.0)), Value((num(X_76675) / num(b_76677)))}; call(G.noise_225, undefined, t173412, uint32_t(3)); })) * 0.27)); }); (t173415 + (num(({ const Value t173414[] = {sd_76673, add(k_76674, Value(80.0)), Value((num(X_76675) / num(c2_76678)))}; call(G.noise_225, undefined, t173414, uint32_t(3)); })) * 0.13)); }));
}
// way 94795
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value time_77193 = c[0]; Value v_77194 = c[1]; Value len2_77195 = c[2]; Value t174340 = c[3]; if (t174340.undef()) t174340 = Value(0.0); Value off3_77196 = t174340; Value t174341 = c[4]; if (t174341.undef()) t174341 = Value(6.0); Value r_77197 = t174341; 
double u_77198 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_77193) * num(v_77194))), off3_77196)), num(len2_77195))), len2_77195)), num(len2_77195));
return listed({Value((u_77198 - (num(len2_77195) / 2.0))), ({ const Value t174342[] = {Value(u_77198), Value(0.0), len2_77195, r_77197}; call(G.fadeAt_3012, undefined, t174342, uint32_t(4)); })});
}
// office 95368
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value l_77345 = restArgs(c, 0); 
return ({ Arr* t174532 = array(3); t174532->push(TX(8553)); t174532->push(G.office__6486); spread(t174532, l_77345); const Value t174532r = call(G.whole_3020, undefined, t174532->a, uint32_t(t174532->n)); keep(t174532); t174532r; });
}
// townhouse2 95521
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value l_77400 = restArgs(c, 0); 
return ({ Arr* t174579 = array(3); t174579->push(TX(8555)); t174579->push(G.townhouse__6490); spread(t174579, l_77400); const Value t174579r = call(G.whole_3020, undefined, t174579->a, uint32_t(t174579->n)); keep(t174579); t174579r; });
}
// bamboogrove 97379
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K_77881 = c[0]; Value i_77882 = c[1]; Value T4_77883 = c[2]; 
Value P14_77884 = ({ const Value t175736[] = {K_77881, T4_77883}; call(G.at6_3069, undefined, t175736, uint32_t(2)); }); Value f3_77885 = ({ const Value t175737[] = {K_77881}; call(G.near6_2235, undefined, t175737, uint32_t(1)); }); Value s2_77886 = get(i_77882, NM(106), SITE(116219)); Value dim12_77887 = listed({listed({Value((-21.6)), Value(0.0)})});
{ double e_77889 = 0.0;
for (; (e_77889 <= 28.0); (e_77889 = (e_77889 + 1.0))) {
{
double u_77890 = (((e_77889 / 28.0) * 2.0) - 1.0);
(void)({ const Value t175739 = dim12_77887; ({ const Value t175740[] = {listed({Value(((u_77890 * 21.4) + ((std::fabs(u_77890) > 0.9) ? (0.5 * num(({ const Value t175741[] = {s2_77886, Value(3.0), Value(e_77889)}; call(G.noise_225, undefined, t175741, uint32_t(3)); }))) : 0.0))), Value(((14.6 - (7.5 * Jpow(std::fabs(u_77890), 7.0))) + (1.1 * num(({ const Value t175742[] = {s2_77886, Value(5.0), Value((e_77889 * 0.8))}; call(G.noise_225, undefined, t175742, uint32_t(3)); })))))})}; invoke(t175739, NM(2), SITE(116220), t175740, uint32_t(1)); }); });
}
} }
(void)({ const Value t175743 = dim12_77887; ({ const Value t175744[] = {listed({Value(21.6), Value(0.0)})}; invoke(t175743, NM(2), SITE(116221), t175744, uint32_t(1)); }); });
(void)({ const Value t175745 = P14_77884; ({ const Value t175746[] = {dim12_77887, ({ const Value t175747 = K_77881; ({ const Value t175748[] = {({ const Value t175749 = K_77881; ({ const Value t175750[] = {({ const Value t175751 = get(K_77881, NM(171), SITE(116222)); ({ const Value t175752[] = {listed({Value(78.0), Value(93.0), Value(58.0)})}; invoke(t175751, NM(267), SITE(116223), t175752, uint32_t(1)); }); }), G.BLACK20_2945, Value(0.3)}; invoke(t175749, NM(234), SITE(116224), t175750, uint32_t(3)); }); })}; invoke(t175747, NM(233), SITE(116225), t175748, uint32_t(1)); }); }), Value(false)}; invoke(t175745, NM(245), SITE(116226), t175746, uint32_t(3)); }); });
{ double q2_77891 = 0.0;
for (; (q2_77891 < 3.0); (q2_77891 = (q2_77891 + 1.0))) {
{
Value l_77892 = Value(array()); Value n3_77893 = ({ Value t175754 = listed({Value(34.0), Value(26.0), Value(18.0)}); element(t175754, q2_77891); });
{ double e_77894 = 0.0;
for (; less(Value(e_77894), n3_77893, 0); (e_77894 = (e_77894 + 1.0))) {
{
double x_77895 = ((-21.0) + ((42.0 * ({ double t175757 = e_77894; (t175757 + (0.8 * num(({ const Value t175756[] = {s2_77886, Value(e_77894), Value(q2_77891)}; call(G.hash_224, undefined, t175756, uint32_t(3)); })))); })) / num(n3_77893))); double sw_77896 = ({ double t175762 = (({ double t175760 = (0.5 + (0.5 * q2_77891)); (t175760 * std::sin(({ double t175759 = ({ double t175758 = (num(get(K_77881, NM(123), SITE(116227))) * 0.5); (t175758 + (e_77894 * 0.7)); }); (t175759 + q2_77891); }))); }) * 0.22); (t175762 * (1.0 + (num(({ const Value t175761 = get(get(K_77881, NM(120), SITE(116228)), NM(273), SITE(116229)); truthy(t175761) ? t175761 : Value(0.0); })) * 0.1))); }); double h4_77897 = (15.0 + (4.0 * num(({ const Value t175763[] = {s2_77886, Value(e_77894), Value((q2_77891 + 5.0))}; call(G.hash_224, undefined, t175763, uint32_t(3)); }))));
(void)({ const Value t175764 = l_77892; ({ const Value t175765[] = {listed({listed({Value(x_77895), Value(0.0)}), listed({Value((x_77895 + (sw_77896 * 0.3))), Value((h4_77897 * 0.5))}), listed({Value(((x_77895 + sw_77896) + (0.6 * (num(({ const Value t175766[] = {s2_77886, Value(e_77894), Value(9.0)}; call(G.hash_224, undefined, t175766, uint32_t(3)); })) - 0.5)))), Value(h4_77897)})})}; invoke(t175764, NM(2), SITE(116230), t175765, uint32_t(1)); }); });
}
} }
(void)({ const Value t175767 = P14_77884; ({ const Value t175768[] = {l_77892, ({ const Value t175769 = K_77881; ({ const Value t175770[] = {({ const Value t175771 = K_77881; ({ const Value t175772[] = {({ const Value t175773 = get(K_77881, NM(171), SITE(116231)); ({ const Value t175774[] = {({ Value t175775 = listed({listed({Value(98.0), Value(113.0), Value(72.0)}), listed({Value(126.0), Value(144.0), Value(92.0)}), listed({Value(152.0), Value(170.0), Value(110.0)})}); element(t175775, q2_77891); })}; invoke(t175773, NM(267), SITE(116232), t175774, uint32_t(1)); }); }), get(get(K_77881, NM(171), SITE(116233)), NM(78), SITE(116234)), Value(0.14)}; invoke(t175771, NM(234), SITE(116235), t175772, uint32_t(3)); }); })}; invoke(t175769, NM(233), SITE(116236), t175770, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t175776 = (0.09 + (0.045 * q2_77891)); (t175776 * num(get(P14_77884, NM(235), SITE(116237)))); })))}; invoke(t175767, NM(246), SITE(116238), t175768, uint32_t(3)); }); });
}
} }
{ double e_77898 = 0.0;
for (; (e_77898 < 18.0); (e_77898 = (e_77898 + 1.0))) {
(void)({ const Value t175778 = P14_77884; ({ const Value t175779[] = {({ const Value t175780[] = {add(s2_77886, Value(e_77898)), Value(((-21.0) + ((42.0 * (e_77898 + 0.5)) / 18.0))), Value((14.4 + (3.0 * num(({ const Value t175781[] = {s2_77886, Value(e_77898), Value(3.0)}; call(G.hash_224, undefined, t175781, uint32_t(3)); }))))), Value(2.9), Value(1.9), Value(13.0), Value(0.34)}; call(G.blob2_2252, undefined, t175780, uint32_t(7)); }), ({ const Value t175782[] = {({ Value t175783 = listed({listed({Value(111.0), Value(129.0), Value(79.0)}), listed({Value(125.0), Value(145.0), Value(90.0)}), listed({Value(99.0), Value(117.0), Value(72.0)})}); element(t175783, Jmod(e_77898, 3.0)); })}; call(f3_77885, undefined, t175782, uint32_t(1)); }), Value(false)}; invoke(t175778, NM(245), SITE(116239), t175779, uint32_t(3)); }); });
} }
(void)({ const Value t175784 = P14_77884; ({ const Value t175785[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.6)}), listed({Value(1.0), Value(1.6)}), listed({Value(3.4), Value(0.0)})}), ({ const Value t175786[] = {listed({Value(196.0), Value(184.0), Value(156.0)})}; call(f3_77885, undefined, t175786, uint32_t(1)); }), Value(false)}; invoke(t175784, NM(245), SITE(116240), t175785, uint32_t(3)); }); });
Value fe_77888 = Value(array());
{ double e_77899 = 0.0;
for (; (e_77899 < 42.0); (e_77899 = (e_77899 + 1.0))) {
if ((std::fabs(((-21.0) + e_77899)) > 3.0)) {
(void)({ const Value t175788 = fe_77888; ({ const Value t175789[] = {listed({listed({Value(((-21.0) + e_77899)), Value(0.0)}), listed({Value(((-20.8) + e_77899)), Value(1.5)})})}; invoke(t175788, NM(2), SITE(116241), t175789, uint32_t(1)); }); });
}
} }
(void)({ const Value t175790 = P14_77884; ({ const Value t175791[] = {fe_77888, ({ const Value t175792[] = {listed({Value(150.0), Value(130.0), Value(92.0)})}; call(f3_77885, undefined, t175792, uint32_t(1)); }), Value(Jmax(1.0, (0.24 * num(get(P14_77884, NM(235), SITE(116242))))))}; invoke(t175790, NM(246), SITE(116243), t175791, uint32_t(3)); }); });
(void)({ const Value t175793 = P14_77884; ({ const Value t175794[] = {listed({listed({listed({Value((-21.0)), Value(1.2)}), listed({Value((-3.0)), Value(1.2)})}), listed({listed({Value(3.4), Value(1.2)}), listed({Value(21.0), Value(1.2)})})}), ({ const Value t175795[] = {listed({Value(106.0), Value(88.0), Value(62.0)})}; call(f3_77885, undefined, t175795, uint32_t(1)); }), Value(1.2)}; invoke(t175793, NM(246), SITE(116244), t175794, uint32_t(3)); }); });
if (less(get(get(K_77881, NM(171), SITE(116245)), NM(263), SITE(116246)), Value(0.3), 1)) {
{
(void)({ const Value t175796[] = {K_77881, get(i_77882, NM(77), SITE(116247)), get(i_77882, NM(108), SITE(116248)), Value(1.0), s2_77886, Value(1.0)}; call(G.crowd_3071, undefined, t175796, uint32_t(6)); });
(void)({ const Value t175797[] = {K_77881, get(i_77882, NM(77), SITE(116249)), Value((num(get(i_77882, NM(108), SITE(116250))) - 0.8)), s2_77886, Value(40.0), Value(0.9), Value(object())}; call(G.goes_3073, undefined, t175797, uint32_t(7)); });
}
}
return undefined;
}
// tetrapods 98949
Value w13035(const Call& c) { Globals& G = *now_; (void)c;     Value K_78952 = c[0]; Value q2_78953 = c[1]; Value T4_78954 = c[2]; 
if (less(({ const Value t178910 = get(K_78952, NM(78), SITE(117994)); ({ const Value t178911[] = {get(q2_78953, NM(77), SITE(117995)), Value(92.0)}; invoke(t178910, NM(53), SITE(117996), t178911, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_78955 = ({ const Value t178912[] = {K_78952, T4_78954}; call(G.at7_3108, undefined, t178912, uint32_t(2)); }); Value f3_78956 = ({ const Value t178913[] = {K_78952}; call(G.near6_2235, undefined, t178913, uint32_t(1)); });
{ double e_78957 = 0.0;
for (; (e_78957 < 13.0); (e_78957 = (e_78957 + 1.0))) {
(void)({ const Value t178915[] = {P14_78955, Value(((-8.0) + (e_78957 * 1.35))), Value((0.3 + (0.7 * double(i32(e_78957) & i32(1.0))))), ({ const Value t178916[] = {({ const Value t178917[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t178918[] = {get(q2_78953, NM(110), SITE(117997)), Value(e_78957)}; call(G.hash_224, undefined, t178918, uint32_t(2)); })}; call(G.rgb7_2957, undefined, t178917, uint32_t(3)); })}; call(f3_78956, undefined, t178916, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3090, undefined, t178915, uint32_t(5)); });
} }
return undefined;
}
// catsharbour 98954
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value K_78958 = c[0]; Value q2_78959 = c[1]; Value T4_78960 = c[2]; 
(void)({ const Value t178919 = G.littles12_3128; ({ const Value t178920[] = {K_78958, q2_78959, T4_78960}; invoke(t178919, NM(3074), SITE(117998), t178920, uint32_t(3)); }); });
Value P14_78961 = ({ const Value t178921[] = {K_78958, T4_78960}; call(G.at7_3108, undefined, t178921, uint32_t(2)); }); Value f3_78962 = ({ const Value t178922[] = {K_78958}; call(G.near6_2235, undefined, t178922, uint32_t(1)); });
(void)({ const Value t178923 = P14_78961; ({ const Value t178924[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t178925[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_78962, undefined, t178925, uint32_t(1)); })}; invoke(t178923, NM(82), SITE(117999), t178924, uint32_t(5)); }); });
(void)({ const Value t178926 = P14_78961; ({ const Value t178927[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t178928[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_78962, undefined, t178928, uint32_t(1)); }), Value(1.6)}; invoke(t178926, NM(246), SITE(118000), t178927, uint32_t(3)); }); });
{ double e_78963 = 0.0;
for (; (e_78963 < 2.0); (e_78963 = (e_78963 + 1.0))) {
(void)({ const Value t178930 = K_78958; ({ const Value t178931[] = {TX(1270), ({ Value t178932 = add(get(q2_78959, NM(77), SITE(118001)), Value(2.9)); add(t178932, Value((e_78963 * 0.6))); }), get(q2_78959, NM(108), SITE(118002)), made(SHAPE(1621), {Value((-1.0)), ({ Value t178933 = listed({TX(80), TX(8614)}); element(t178933, e_78963); })})}; invoke(t178930, NM(944), SITE(118003), t178931, uint32_t(4)); }); });
} }
return undefined;
}
// kamakura 99139
Value w13060(const Call& c) { Globals& G = *now_; (void)c;     Value K_79103 = c[0]; Value q2_79104 = c[1]; Value T4_79105 = c[2]; 
Value P14_79106 = ({ const Value t179308[] = {K_79103, T4_79105}; call(G.at7_3108, undefined, t179308, uint32_t(2)); }); Value w_79107 = ({ const Value t179309 = K_79103; ({ const Value t179310[] = {({ const Value t179311 = K_79103; ({ const Value t179312[] = {({ const Value t179313 = get(K_79103, NM(171), SITE(118180)); ({ const Value t179314[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179313, NM(267), SITE(118181), t179314, uint32_t(1)); }); }), get(get(K_79103, NM(171), SITE(118182)), NM(78), SITE(118183)), Value(0.1)}; invoke(t179311, NM(234), SITE(118184), t179312, uint32_t(3)); }); })}; invoke(t179309, NM(233), SITE(118185), t179310, uint32_t(1)); }); }); double n3_79108 = Jmax(0.25, num(({ const Value t179315[] = {K_79103}; call(G.eve3_2962, undefined, t179315, uint32_t(1)); })));
(void)({ const Value t179316 = T4_79105; ({ const Value t179317[] = {get(T4_79105, NM(7), SITE(118186)), get(T4_79105, NM(8), SITE(118187)), Value(1.7)}; invoke(t179316, NM(315), SITE(118188), t179317, uint32_t(3)); }); });
(void)({ const Value t179318 = P14_79106; ({ const Value t179319[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_79107}; invoke(t179318, NM(481), SITE(118189), t179319, uint32_t(2)); }); });
(void)({ const Value t179320 = P14_79106; ({ const Value t179321[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t179322 = K_79103; ({ const Value t179323[] = {({ const Value t179324 = K_79103; ({ const Value t179325[] = {({ const Value t179326 = get(K_79103, NM(171), SITE(118190)); ({ const Value t179327[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t179326, NM(267), SITE(118191), t179327, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_79108)}; invoke(t179324, NM(234), SITE(118192), t179325, uint32_t(3)); }); })}; invoke(t179322, NM(233), SITE(118193), t179323, uint32_t(1)); }); }), Value(false)}; invoke(t179320, NM(481), SITE(118194), t179321, uint32_t(3)); }); });
(void)({ const Value t179328[] = {K_79103, ({ const Value t179329 = P14_79106; ({ const Value t179330[] = {Value(0.0)}; invoke(t179329, NM(83), SITE(118195), t179330, uint32_t(1)); }); }), ({ const Value t179331 = P14_79106; ({ const Value t179332[] = {Value(0.6)}; invoke(t179331, NM(241), SITE(118196), t179332, uint32_t(1)); }); }), Value((2.6 * num(get(P14_79106, NM(235), SITE(118197))))), G.WARM22_2943, Value(((0.6 * n3_79108) * num(({ const Value t179333[] = {K_79103}; call(G.eve3_2962, undefined, t179333, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t179328, uint32_t(6)); });
(void)({ const Value t179334[] = {K_79103, get(q2_79104, NM(77), SITE(118198)), get(q2_79104, NM(108), SITE(118199)), ({ Obj* t179335 = object(4); copyInto(t179335, ({ const Value t179336 = K_79103; ({ const Value t179337[] = {get(q2_79104, NM(110), SITE(118200))}; invoke(t179336, NM(353), SITE(118201), t179337, uint32_t(1)); }); })); t179335->put(NM(135), Value(0.62)); t179335->put(NM(113), TX(8482)); t179335->put(NM(130), TX(8691)); Value{t179335}; })}; call(G.onFloor_3107, undefined, t179334, uint32_t(4)); });
return undefined;
}
// function 99189
Value w13066(const Call& c) { (void)c;   const Value P14_79137 = c.fn->held_()[0]; const Value f3_79138 = c.fn->held_()[1];   
(void)({ const Value t179420 = P14_79137; ({ const Value t179421[] = {listed({listed({listed({Value(0.0), Value(1.28)}), listed({Value(0.0), Value(1.72)})}), listed({listed({Value((-0.18)), Value(1.5)}), listed({Value(0.18), Value(1.5)})})}), ({ const Value t179422[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_79138, undefined, t179422, uint32_t(1)); }), Value(1.6)}; invoke(t179420, NM(246), SITE(118246), t179421, uint32_t(3)); }); });
return undefined;
}
// f3 99605
Value w13098(const Call& c) { (void)c;      
return Value(true);
}
// bare 101530
Value w13240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79878 = c[0]; Value X_79879 = c[1]; Value z_79880 = c[2]; 
for (Walk t180669(lines4_79878); t180669.next();) { Value l_79881 = t180669.now();
if ((({ double t180670 = std::fabs((num(X_79879) - num(get(l_79881, NM(77), SITE(119083))))); (t180670 < (num(get(l_79881, NM(345), SITE(119084))) - 60.0)); }) && less(z_79880, Value(((num(get(l_79881, NM(108), SITE(119085))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// cart 103250
Value w13342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80541 = c[0]; Value d_80542 = c[1]; Value t181690 = c[2]; if (t181690.undef()) t181690 = listed({Value(184.0), Value(160.0), Value(104.0)}); Value load_80543 = t181690; 
(void)({ const Value t181691 = self; ({ const Value t181692[] = {add(X_80541, Value(2.0)), d_80542}; invoke(t181691, NM(53), SITE(119640), t181692, uint32_t(2)); }); });
Value D9_80544 = add(d_80542, Value(1.5)); Value w_80545 = listed({Value(122.0), Value(88.0), Value(58.0)});
(void)({ const Value t181693 = self; ({ const Value t181694[] = {X_80541, add(X_80541, Value(2.9)), add(d_80542, Value(0.1)), Value((num(D9_80544) - 0.1)), Value(0.92), Value(1.02), w_80545}; invoke(t181693, NM(82), SITE(119641), t181694, uint32_t(7)); }); });
for (Walk t181695(listed({add(d_80542, Value(0.12)), Value((num(D9_80544) - 0.12))})); t181695.next();) { Value e_80546 = t181695.now();
{
(void)({ const Value t181696 = self; ({ const Value t181697[] = {X_80541, Value(1.42), e_80546, add(X_80541, Value(2.9)), Value(1.42), e_80546, Value(0.07), w_80545}; invoke(t181696, NM(573), SITE(119642), t181697, uint32_t(8)); }); });
{ double i_80547 = 0.0;
for (; (i_80547 < 6.0); (i_80547 = (i_80547 + 1.0))) {
(void)({ const Value t181699 = self; ({ const Value t181700[] = {({ Value t181701 = add(X_80541, Value(0.1)); add(t181701, Value((i_80547 * 0.54))); }), e_80546, Value(1.02), Value(1.45), Value(0.05), ({ const Value t181702[] = {w_80545, Value(0.9)}; call(G.dim6_3304, undefined, t181702, uint32_t(2)); })}; invoke(t181699, NM(460), SITE(119643), t181700, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t181703 = self; ({ const Value t181704[] = {add(X_80541, Value(2.9)), Value(0.95), add(d_80542, Value(0.5)), add(X_80541, Value(5.2)), Value(0.16), add(d_80542, Value(0.72)), Value(0.1), w_80545}; invoke(t181703, NM(573), SITE(119644), t181704, uint32_t(8)); }); });
(void)({ const Value t181705 = self; ({ const Value t181706[] = {add(X_80541, Value(2.9)), Value(0.95), Value((num(D9_80544) - 0.5)), add(X_80541, Value(5.2)), Value(0.16), Value((num(D9_80544) - 0.72)), Value(0.1), ({ const Value t181707[] = {w_80545, Value(0.9)}; call(G.dim6_3304, undefined, t181707, uint32_t(2)); })}; invoke(t181705, NM(573), SITE(119645), t181706, uint32_t(8)); }); });
(void)({ const Value t181708 = self; ({ const Value t181709[] = {add(X_80541, Value(5.1)), Value(0.14), add(d_80542, Value(0.1)), add(X_80541, Value(5.22)), Value(0.14), Value((num(D9_80544) - 0.1)), Value(0.1), ({ const Value t181710[] = {w_80545, Value(1.1)}; call(G.dim6_3304, undefined, t181710, uint32_t(2)); })}; invoke(t181708, NM(573), SITE(119646), t181709, uint32_t(8)); }); });
for (Walk t181711(listed({d_80542, D9_80544})); t181711.next();) { Value e_80548 = t181711.now();
{
{ double i_80549 = 0.0;
for (; (i_80549 < 10.0); (i_80549 = (i_80549 + 1.0))) {
{
double a2_80550 = (((i_80549 / 10.0) * M_PI) * 2.0); double b_80551 = (a2_80550 + (M_PI / 5.0)); double r_80552 = 0.74;
(void)({ const Value t181713 = self; ({ const Value t181714[] = {add(add(X_80541, Value(1.4)), Value((std::cos(a2_80550) * r_80552))), Value((0.72 + (std::sin(a2_80550) * r_80552))), e_80548, add(add(X_80541, Value(1.4)), Value((std::cos(b_80551) * r_80552))), Value((0.72 + (std::sin(b_80551) * r_80552))), e_80548, Value(0.1), ({ const Value t181715[] = {listed({Value(112.0), Value(78.0), Value(52.0)}), Value(0.9)}; call(G.dim6_3304, undefined, t181715, uint32_t(2)); })}; invoke(t181713, NM(573), SITE(119647), t181714, uint32_t(8)); }); });
if ((i_80549 < 5.0)) {
(void)({ const Value t181716 = self; ({ const Value t181717[] = {Value((num(add(X_80541, Value(1.4))) - (std::cos(a2_80550) * r_80552))), Value((0.74 - (std::sin(a2_80550) * r_80552))), e_80548, add(add(X_80541, Value(1.4)), Value((std::cos(a2_80550) * r_80552))), Value((0.74 + (std::sin(a2_80550) * r_80552))), e_80548, Value(0.05), listed({Value(150.0), Value(66.0), Value(50.0)})}; invoke(t181716, NM(573), SITE(119648), t181717, uint32_t(8)); }); });
}
}
} }
(void)({ const Value t181718 = self; ({ const Value t181719[] = {add(X_80541, Value(1.4)), Value(0.74), Value(0.13), Value((num(e_80548) - 0.03)), listed({Value(188.0), Value(150.0), Value(74.0)})}; invoke(t181718, NM(231), SITE(119649), t181719, uint32_t(5)); }); });
}
}
if (truthy(load_80543)) {
{
(void)({ const Value t181720 = self; ({ const Value t181721[] = {add(X_80541, Value(0.9)), Value(1.45), add(d_80542, Value(0.75)), Value(0.72), load_80543, Value(0.8)}; invoke(t181720, NM(706), SITE(119650), t181721, uint32_t(6)); }); });
(void)({ const Value t181722 = self; ({ const Value t181723[] = {add(X_80541, Value(1.95)), Value(1.5), add(d_80542, Value(0.75)), Value(0.78), ({ const Value t181724[] = {load_80543, Value(1.05)}; call(G.dim6_3304, undefined, t181724, uint32_t(2)); }), Value(0.8)}; invoke(t181722, NM(706), SITE(119651), t181723, uint32_t(6)); }); });
}
}
return undefined;
}
// siteOf 104920
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value w_81204 = c[0]; 
return (truthy(({ Value t183672; t183672 = ({ const Value t183674 = ({ const Value t183673 = w_81204; if (t183673.none()) goto L183671; get(t183673, NM(1743), SITE(120618)); }); if (t183674.none()) goto L183671; get(t183674, NM(449), SITE(120619)); }); L183671: t183672; })) ? get(w_81204, NM(1743), SITE(120613)) : ({ const Value t183670 = ({ const Value t183669 = ({ Value t183663 = G.SITES_3319; element(t183663, ({ Value t183661; t183661 = ({ const Value t183662 = w_81204; if (t183662.none()) goto L183660; get(t183662, NM(1743), SITE(120614)); }); L183660: t183661; })); }); truthy(t183669) ? t183669 : ({ Value t183668 = G.SITES_3319; element(t183668, ({ Value t183667 = G.LANDS2_3320; element(t183667, ({ Value t183665; t183665 = get(({ const Value t183666 = w_81204; if (t183666.none()) goto L183664; get(t183666, NM(78), SITE(120615)); }), NM(49), SITE(120616)); L183664: t183665; })); })); }); }); truthy(t183670) ? t183670 : get(G.SITES_3319, NM(447), SITE(120617)); }));
}
// function 105757
Value w13515(const Call& c) { (void)c;   Box* l_81512 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_81515 = c[0]; Value e_81516 = c[1]; 
if (equal(what_81515, TX(2114))) {
(void)({ const Value t184232 = get(l_81512->v, NM(1042), SITE(121033)); ({ const Value t184233[] = {e_81516}; invoke(t184232, NM(2), SITE(121034), t184233, uint32_t(1)); }); });
} else {
if (equal(what_81515, TX(1793))) {
(void)({ Value t184235 = l_81512->v; ({ const Value t184234 = get(e_81516, NM(108), SITE(121035)); set(t184235, NM(1609), t184234, SITE(121036)); t184234; }); });
}
}
return undefined;
}
// function 105904
Value w13545(const Call& c) { (void)c;     Value p_81660 = c[0]; Value q2_81661 = c[1]; 
return Value((num(p_81660) - num(q2_81661)));
}
// function 105995
Value w13568(const Call& c) { (void)c;     Value f3_81759 = c[0]; 
return Value((-num(get(f3_81759, NM(1662), SITE(121339)))));
}
// function 106185
Value w13614(const Call& c) { (void)c;   const Value r0_81999 = c.fn->held_()[0];  Value f3_82018 = c[0]; 
return add(f13605(f3_82018), Value(0.06));
}
// work 106575
Value w13732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82621 = c[0]; Value s2_82622 = c[1]; Value budget_82623 = c[2]; 
Value t0_82624 = ({ const Value t185750 = global(NM(1026), SITE(121950)); invoke(t185750, NM(937), SITE(121951), nullptr, uint32_t(0)); });
double n3_82626 = 0.0;
if ((({ Value t185751 = get(self, NM(102), SITE(121952)); equal(t185751, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t185753 = get(self, NM(102), SITE(121953)); (num(t185753) - num(({ const Value t185752 = get(get(self, NM(121), SITE(121954)), NM(102), SITE(121955)); !t185752.none() ? t185752 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t185755 = ({ const Value t185754 = get(get(self, NM(121), SITE(121956)), NM(102), SITE(121957)); !t185754.none() ? t185754 : Value(13.0); }); set(self, NM(102), t185755, SITE(121958)); t185755; });
for (Walk t185756(({ const Value t185757 = get(self, NM(2572), SITE(121959)); invoke(t185757, NM(1294), SITE(121960), nullptr, uint32_t(0)); })); t185756.next();) { Value A3_82628 = t185756.now();
(void)({ const Value t185758 = A3_82628; invoke(t185758, NM(91), SITE(121961), nullptr, uint32_t(0)); });
}
}
}
Value l_82627 = ({ const Value t185761 = ({ Arr* t185759 = array(1); spread(t185759, ({ const Value t185760 = get(self, NM(2572), SITE(121962)); invoke(t185760, NM(1294), SITE(121963), nullptr, uint32_t(0)); })); Value{t185759}; }); ({ const Value t185762[] = {Value(function(w13734, "", 2, {s2_82622}, 2))}; invoke(t185761, NM(67), SITE(121964), t185762, uint32_t(1)); }); });
for (Walk t185763(l_82627); t185763.next();) { Value A3_82631 = t185763.now();
while ((!truthy(get(A3_82631, NM(1873), SITE(121965))) && f13733(t0_82624, budget_82623))) {
{
(void)({ const Value t185764 = A3_82631; invoke(t185764, NM(397), SITE(121966), nullptr, uint32_t(0)); });
(n3_82626 = (n3_82626 + 1.0));
}
}
}
for (Walk t185765(listed({get(sc_82621, NM(197), SITE(121967)), get(sc_82621, NM(299), SITE(121968))})); t185765.next();) { Value map_82632 = t185765.now();
for (Walk t185766(({ const Value t185767 = map_82632; invoke(t185767, NM(1294), SITE(121969), nullptr, uint32_t(0)); })); t185766.next();) { Value q2_82633 = t185766.now();
for (Walk t185768(get(q2_82633, NM(440), SITE(121970))); t185768.next();) { Value i_82634 = t185768.now();
if ((!truthy(get(i_82634, NM(858), SITE(121971))) && f13733(t0_82624, budget_82623))) {
{
if (truthy(({ const bool t185769 = equal(get(i_82634, NM(56), SITE(121972)), TX(2674)); !t185769 ? Value(t185769) : get(get(i_82634, NM(1383), SITE(121973)), NM(1873), SITE(121974)); }))) {
{
(void)({ const bool t185770 = true; set(i_82634, NM(858), Value(t185770), SITE(121975)); t185770; });
Value v_82635 = ({ const Value t185771 = get(i_82634, NM(1383), SITE(121976)); ({ const Value t185772[] = {sc_82621, q2_82633, i_82634}; invoke(t185771, NM(1730), SITE(121977), t185772, uint32_t(3)); }); });
if (truthy(lengthOf(v_82635, SITE(121978)))) {
{
(void)({ const Value t185773 = made(SHAPE(1977), {get(get(i_82634, NM(1383), SITE(121979)), NM(122), SITE(121980)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w13735, "free", 0, {}, 0))}); set(i_82634, NM(1726), t185773, SITE(121981)); t185773; });
(void)({ const Value t185777 = ({ const Value t185774 = get(self, NM(312), SITE(121982)); ({ const Value t185775[] = {TX(8493), ({ const Value t185776[] = {v_82635}; construct(global(NM(510), SITE(121983)), t185776, uint32_t(1)); })}; invoke(t185774, NM(1730), SITE(121984), t185775, uint32_t(2)); }); }); set(i_82634, NM(235), t185777, SITE(121985)); t185777; });
}
}
(n3_82626 = (n3_82626 + 1.0));
}
} else {
if ((equal(get(i_82634, NM(56), SITE(121986)), TX(2722)) && equal(map_82632, get(sc_82621, NM(197), SITE(121987))))) {
{
(void)({ const Value t185778 = self; ({ const Value t185779[] = {sc_82621, q2_82633, i_82634}; invoke(t185778, NM(1498), SITE(121988), t185779, uint32_t(3)); }); });
(n3_82626 = (n3_82626 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t185780(l_82627); t185780.next();) { Value A3_82636 = t185780.now();
while (truthy(({ const Value t185785 = ({ const Value t185784 = get(A3_82636, NM(1873), SITE(121989)); !truthy(t185784) ? t185784 : ({ Value t185782; t185782 = ({ const Value t185783 = get(A3_82636, NM(1634), SITE(121990)); if (t185783.none()) goto L185781; lengthOf(t185783, SITE(121991)); }); L185781: t185782; }); }); !truthy(t185785) ? t185785 : Value(f13733(t0_82624, budget_82623)); }))) {
{
(void)({ const Value t185786 = A3_82636; invoke(t185786, NM(3141), SITE(121992), nullptr, uint32_t(0)); });
(n3_82626 = (n3_82626 + 1.0));
}
}
}
return Value(n3_82626);
}
// aside2 108649
Value w13874(const Call& c) { Globals& G = *now_; (void)c;     Value n3_83121 = c[0]; 
double a2_83123 = ((f13875(1.0, n3_83121) * 2.0) - 1.0);
return listed({Value((a2_83123 * 0.75)), Value(((a2_83123 * 1.2) + (((f13875(2.0, n3_83121) * 2.0) - 1.0) * 1.6))), Value(({ double t186599 = f13875(3.0, n3_83121); (t186599 * G.TAU56_3459); }))});
}
// wall 110545
Value w13956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83441 = c[0]; 
if (truthy(({ const Value t187494 = get(self, NM(325), SITE(123390)); truthy(t187494) ? t187494 : get(get(self, NM(4), SITE(123391)), NM(92), SITE(123392)); }))) {
return Value(0.0);
}
Value l_83442 = get(self, NM(1818), SITE(123393));
if (((!truthy(l_83442) || less(X_83441, get(l_83442, NM(95), SITE(123394)), 0)) || less(X_83441, get(l_83442, NM(96), SITE(123395)), 1))) {
{
double a2_83443 = (num(X_83441) - 400.0); Value b_83444 = add(X_83441, Value(1600.0));
(void)(l_83442 = ({ const Value t187497 = made(SHAPE(1995), {Value(a2_83443), b_83444, ({ const Value t187495 = get(self, NM(78), SITE(123396)); ({ const Value t187496[] = {Value(a2_83443), b_83444}; invoke(t187495, NM(1354), SITE(123397), t187496, uint32_t(2)); }); })}); set(self, NM(1818), t187497, SITE(123398)); t187497; }));
}
}
for (Walk t187498(get(l_83442, NM(183), SITE(123399))); t187498.next();) { Value q2_83445 = t187498.now();
if ((less(X_83441, get(q2_83445, NM(95), SITE(123400)), 1) && less(X_83441, get(q2_83445, NM(96), SITE(123401)), 0))) {
return Value((({ double t187503 = ({ Value t187501 = get(q2_83445, NM(428), SITE(123402)); (num(t187501) * num(({ const Value t187499[] = {Value(({ double t187500 = (num(X_83441) - num(get(q2_83445, NM(95), SITE(123403)))); Jmin(t187500, (num(get(q2_83445, NM(96), SITE(123404))) - num(X_83441))); })), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t187499, uint32_t(3)); }))); }); (t187503 * (1.0 + (0.22 * num(({ const Value t187502[] = {get(get(self, NM(4), SITE(123405)), NM(106), SITE(123406)), Value(985.0), Value((num(X_83441) / 7.0))}; call(G.noise_225, undefined, t187502, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// function 111316
Value w14117(const Call& c) { (void)c;   const Value X_84262 = c.fn->held_()[0];  Value q3_84285 = c[0]; 
return Value((equal(get(q3_84285, NM(56), SITE(124845)), TX(316)) && (({ double t189119 = std::fabs((num(X_84262) - num(get(q3_84285, NM(77), SITE(124846))))); Jmin(t189119, std::fabs((num(X_84262) - num(get(q3_84285, NM(75), SITE(124847)))))); }) < 36.0)));
}
// hang 111364
Value w14128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_84348 = c[0]; Value S03_84349 = c[1]; Value S110_84350 = c[2]; Value tun_84351 = c[3]; Value all6_84352 = c[4]; 
Value w_84353 = get(self, NM(4), SITE(124924)); Value st4_84354 = get(self, NM(121), SITE(124925)); Value sd_84355 = get(w_84353, NM(106), SITE(124926));
for (Walk t189191(listed({Value((-1.0)), Value(1.0)})); t189191.next();) { Value side7_84356 = t189191.now();
(void)({ const Value t189192 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t189193[] = {Value(function(w14129, "", 2, {S03_84349, S110_84350, side7_84356, sd_84355, tun_84351, out10_84348, st4_84354, all6_84352, self}, 2))}; invoke(t189192, NM(21), SITE(124927), t189193, uint32_t(1)); }); });
}
return undefined;
}
// function 111473
Value w14146(const Call& c) { (void)c;     Value i_84476 = c[0]; 
return Value((equal(get(i_84476, NM(56), SITE(125207)), TX(52)) && !truthy(get(i_84476, NM(94), SITE(125208)))));
}
// function 111568
Value w14160(const Call& c) { (void)c;   const Value i_84489 = c.fn->held_()[0];   
return Value(({ Value t189891 = get(i_84489, NM(84), SITE(125777)); (num(t189891) * (num(get(i_84489, NM(108), SITE(125778))) - 30.0)); }));
}
// pp 113874
Value w14307(const Call& c) { (void)c;     Value p_85407 = restArgs(c, 0); 
Box* t_85408 = box(TX(2));
Value n3_85409 = lengthOf(p_85407, SITE(127452));
(void)({ const Value t191582 = p_85407; ({ const Value t191583[] = {Value(function(w14308, "", 2, {p_85407, n3_85409, Value(reinterpret_cast<uint64_t>(t_85408), 0)}, 2))}; invoke(t191582, NM(21), SITE(127453), t191583, uint32_t(1)); }); });
return add(t_85408->v, TX(3689));
}
// back 116207
Value w14491(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85871 = c[0]; 
Value e_85872 = ({ const Value t193957[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3626, undefined, t193957, uint32_t(4)); });
(void)({ const Value t193958 = P14_85871; ({ const Value t193959[] = {e_85872, Value(0.9), TX(2498), Value(0.6)}; invoke(t193958, NM(183), SITE(128106), t193959, uint32_t(4)); }); });
(void)({ const Value t193960 = P14_85871; ({ const Value t193961[] = {e_85872, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t193960, NM(236), SITE(128107), t193961, uint32_t(4)); }); });
(void)({ const Value t193962 = P14_85871; ({ const Value t193963[] = {({ const Value t193964[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3625, undefined, t193964, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.4), TX(1575), Value(0.14)}), listed({Value(1.0), TX(1575), Value(0.0)})})}; invoke(t193962, NM(1798), SITE(128108), t193963, uint32_t(4)); }); });
(void)({ const Value t193965[] = {P14_85871, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3669, undefined, t193965, uint32_t(6)); });
(void)({ const Value t193966 = P14_85871; ({ const Value t193967[] = {({ const Value t193968[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3625, undefined, t193968, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t193966, NM(181), SITE(128109), t193967, uint32_t(2)); }); });
(void)({ const Value t193969 = P14_85871; ({ const Value t193970[] = {({ const Value t193971[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3625, undefined, t193971, uint32_t(5)); }), Value(1.6), TX(1424), Value(0.9)}; invoke(t193969, NM(183), SITE(128110), t193970, uint32_t(4)); }); });
(void)({ const Value t193972 = P14_85871; ({ const Value t193973[] = {TX(8962), Value(1.6), TX(1424), Value(0.9)}; invoke(t193972, NM(183), SITE(128111), t193973, uint32_t(4)); }); });
(void)({ const Value t193974 = P14_85871; ({ const Value t193975[] = {({ const Value t193976[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3624, undefined, t193976, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t193974, NM(181), SITE(128112), t193975, uint32_t(2)); }); });
(void)({ const Value t193977 = P14_85871; ({ const Value t193978[] = {({ const Value t193979[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3624, undefined, t193979, uint32_t(4)); }), Value(0.8), TX(1575), Value(0.7)}; invoke(t193977, NM(183), SITE(128113), t193978, uint32_t(4)); }); });
(void)({ const Value t193980 = P14_85871; ({ const Value t193981[] = {({ const Value t193982[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3626, undefined, t193982, uint32_t(3)); }), TX(2525)}; invoke(t193980, NM(96), SITE(128114), t193981, uint32_t(2)); }); });
(void)({ const Value t193983 = P14_85871; ({ const Value t193984[] = {({ const Value t193985[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3626, undefined, t193985, uint32_t(3)); }), TX(1424)}; invoke(t193983, NM(96), SITE(128115), t193984, uint32_t(2)); }); });
(void)({ const Value t193986 = P14_85871; ({ const Value t193987[] = {({ const Value t193988[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t193988, uint32_t(5)); }), TX(2524)}; invoke(t193986, NM(181), SITE(128116), t193987, uint32_t(2)); }); });
(void)({ const Value t193989 = P14_85871; ({ const Value t193990[] = {({ const Value t193991[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3625, undefined, t193991, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.15)})})}; invoke(t193989, NM(236), SITE(128117), t193990, uint32_t(4)); }); });
(void)({ const Value t193992 = P14_85871; ({ const Value t193993[] = {TX(8963), Value(0.7), TX(1424), Value(0.7)}; invoke(t193992, NM(183), SITE(128118), t193993, uint32_t(4)); }); });
(void)({ const Value t193994 = P14_85871; ({ const Value t193995[] = {({ const Value t193996[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3626, undefined, t193996, uint32_t(3)); }), TX(2525)}; invoke(t193994, NM(181), SITE(128119), t193995, uint32_t(2)); }); });
(void)({ const Value t193997 = P14_85871; ({ const Value t193998[] = {({ const Value t193999[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3626, undefined, t193999, uint32_t(3)); }), TX(2525)}; invoke(t193997, NM(181), SITE(128120), t193998, uint32_t(2)); }); });
(void)f4587(P14_85871, 118.0, undefined);
return undefined;
}
// function 118287
Value w14638(const Call& c) { (void)c;   const Value P14_86264 = c.fn->held_()[0];   
return f4552(P14_86264, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// secOf 121115
Value w14787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86987 = c[0]; Value t201468 = c[1]; if (t201468.undef()) t201468 = Value(1.0); Value from3_86988 = t201468; 
Value a2_86989 = ({ const Value t201469[] = {s2_86987}; call(G.list2_3776, undefined, t201469, uint32_t(1)); }); Value out10_86990 = Value(array());
{ Value i_86991 = from3_86988;
for (; ({ Value t201471 = i_86991; less(t201471, lengthOf(a2_86989, SITE(130628)), 0); }); (i_86991 = Value((num(i_86991) + 1.0)))) {
{
Value p_86992 = element(a2_86989, i_86991); Value q2_86993 = element(a2_86989, add(i_86991, Value(1.0)));
(void)({ const Value t201472 = out10_86990; ({ const Value t201473[] = {listed({element(p_86992, 0.0), element(p_86992, 1.0)})}; invoke(t201472, NM(2), SITE(130629), t201473, uint32_t(1)); }); });
if (!truthy(q2_86993)) {
break;
}
Value u_86994 = ({ const Value t201474 = element(a2_86989, (num(i_86991) - 1.0)); truthy(t201474) ? t201474 : p_86992; }); Value v_86995 = ({ const Value t201475 = element(a2_86989, add(i_86991, Value(2.0))); truthy(t201475) ? t201475 : listed({Value((-num(element(p_86992, 0.0)))), element(p_86992, 1.0)}); }); double l_86997 = f14788(p_86992, q2_86993); Value A3_86999 = f14789(u_86994, p_86992, q2_86993, element(p_86992, 2.0), q2_86993, p_86992, l_86997); Value B12_87000 = f14789(p_86992, q2_86993, v_86995, element(q2_86993, 2.0), q2_86993, p_86992, l_86997);
if (!truthy(({ const Value t201476 = element(p_86992, 2.0); !truthy(t201476) ? t201476 : element(q2_86993, 2.0); }))) {
for (Walk t201477(listed({Value(0.33), Value(0.67)})); t201477.next();) { Value k_87007 = t201477.now();
{
double k2_87008 = (num(k_87007) * num(k_87007)); double k3_87009 = (k2_87008 * num(k_87007));
(void)({ const Value t201478 = out10_86990; ({ const Value t201479[] = {listed({({ const Value t201480[] = {Value(f14790(0.0, k3_87009, k2_87008, p_86992, k_87007, A3_86999, q2_86993, B12_87000))}; call(G.R_3775, undefined, t201480, uint32_t(1)); }), ({ const Value t201481[] = {Value(f14790(1.0, k3_87009, k2_87008, p_86992, k_87007, A3_86999, q2_86993, B12_87000))}; call(G.R_3775, undefined, t201481, uint32_t(1)); })})}; invoke(t201478, NM(2), SITE(130630), t201479, uint32_t(1)); }); });
}
}
}
}
} }
return out10_86990;
}
// rim2 121146
Value w14796(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87032 = c[0]; Value r_87033 = c[1]; Value w_87034 = c[2]; Value col_87035 = c[3]; Value t201516 = c[4]; if (t201516.undef()) t201516 = Value(1.0); Value a2_87036 = t201516; 
Value e_87037 = ({ const Value t201517[] = {Value(0.0), Value(0.0), r_87033}; call(G.ov2_3783, undefined, t201517, uint32_t(3)); });
(void)({ const Value t201518 = P14_87032; ({ const Value t201519[] = {e_87037, w_87034, col_87035, Value(1.0)}; invoke(t201518, NM(183), SITE(130640), t201519, uint32_t(4)); }); });
(void)({ const Value t201520 = P14_87032; ({ const Value t201521[] = {e_87037, Value((num(w_87034) * 0.5)), TX(1575), Value((0.035 * num(a2_87036)))}; invoke(t201520, NM(183), SITE(130641), t201521, uint32_t(4)); }); });
(void)({ const Value t201522 = P14_87032; ({ const Value t201523[] = {glue({TX(1643), ({ const Value t201524[] = {Value(((-num(r_87033)) * 0.94))}; call(G.R_3775, undefined, t201524, uint32_t(1)); }), TX(1), ({ const Value t201525[] = {Value((num(r_87033) * 0.42))}; call(G.R_3775, undefined, t201525, uint32_t(1)); }), TX(10047), Value((num(r_87033) * 1.03)), TX(1), Value((num(r_87033) * 1.03)), TX(6689), ({ const Value t201526[] = {Value((num(r_87033) * 0.94))}; call(G.R_3775, undefined, t201526, uint32_t(1)); }), TX(1), ({ const Value t201527[] = {Value((num(r_87033) * 0.42))}; call(G.R_3775, undefined, t201527, uint32_t(1)); })}), Value((num(w_87034) * 0.22)), TX(1575), Value((0.2 * num(a2_87036)))}; invoke(t201522, NM(183), SITE(130642), t201523, uint32_t(4)); }); });
(void)({ const Value t201528 = P14_87032; ({ const Value t201529[] = {({ const Value t201530[] = {Value(0.0), Value(0.0), Value((num(r_87033) - (num(w_87034) / 2.0)))}; call(G.ov2_3783, undefined, t201530, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201528, NM(183), SITE(130643), t201529, uint32_t(4)); }); });
(void)({ const Value t201531 = P14_87032; ({ const Value t201532[] = {({ const Value t201533[] = {Value(0.0), Value(0.0), add(r_87033, Value((num(w_87034) / 2.0)))}; call(G.ov2_3783, undefined, t201533, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t201531, NM(183), SITE(130644), t201532, uint32_t(4)); }); });
return undefined;
}
// bonnet 121655
Value w14820(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87199 = c[0]; 
Value b_87200 = ({ const Value t202563[] = {TX(10241)}; call(G.shut_3781, undefined, t202563, uint32_t(1)); });
(void)({ const Value t202564 = P14_87199; ({ const Value t202565[] = {b_87200, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202564, NM(236), SITE(131002), t202565, uint32_t(4)); }); });
(void)({ const Value t202566 = P14_87199; ({ const Value t202567[] = {({ const Value t202568[] = {TX(10242)}; call(G.run4_3782, undefined, t202568, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t202566, NM(183), SITE(131003), t202567, uint32_t(4)); }); });
(void)({ const Value t202569 = P14_87199; ({ const Value t202570[] = {({ const Value t202571[] = {TX(10243)}; call(G.run4_3782, undefined, t202571, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t202569, NM(183), SITE(131004), t202570, uint32_t(4)); }); });
(void)({ const Value t202572 = P14_87199; ({ const Value t202573[] = {({ const Value t202574[] = {TX(10244)}; call(G.run4_3782, undefined, t202574, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.4)}; invoke(t202572, NM(183), SITE(131005), t202573, uint32_t(4)); }); });
for (Walk t202575(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t202575.next();) { Value y_87201 = t202575.now();
(void)({ const Value t202576 = P14_87199; ({ const Value t202577[] = {glue({TX(10245), y_87201, TX(10246)}), Value(0.45), TX(1424), Value(0.8)}; invoke(t202576, NM(183), SITE(131006), t202577, uint32_t(4)); }); });
}
return undefined;
}
// ell 123503
Value w14889(const Call& c) { (void)c;     Value x_87521 = c[0]; Value y_87522 = c[1]; Value a2_87523 = c[2]; Value t206291 = c[3]; if (t206291.undef()) t206291 = a2_87523; Value b_87524 = t206291; 
return glue({TX(1643), Value((num(x_87521) - num(a2_87523))), TX(1), y_87522, TX(8815), a2_87523, TX(1), b_87524, TX(2588), Value((2.0 * num(a2_87523))), TX(8816), a2_87523, TX(1), b_87524, TX(2588), Value(((-2.0) * num(a2_87523))), TX(8817)});
}
// rear 123566
Value w14899(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87588 = c[0]; 
Value D9_87589 = ({ const Value t206363[] = {G.B92_3840}; call(G.sym_3830, undefined, t206363, uint32_t(1)); });
(void)({ const Value t206364 = P14_87588; ({ const Value t206365[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t206364, NM(539), SITE(132256), t206365, uint32_t(3)); }); });
(void)({ const Value t206366[] = {P14_87588, Value(124.0), Value(13.0), Value(27.0)}; call(G.under7_3836, undefined, t206366, uint32_t(4)); });
(void)({ const Value t206367 = P14_87588; ({ const Value t206368[] = {D9_87589}; invoke(t206367, NM(181), SITE(132257), t206368, uint32_t(1)); }); });
(void)({ const Value t206369[] = {P14_87588, D9_87589, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3834, undefined, t206369, uint32_t(5)); });
(void)({ const Value t206370[] = {P14_87588, D9_87589, Value(57.0), Value(61.0), Value(65.5), TX(1355), Value(0.6)}; call(G.band4_3835, undefined, t206370, uint32_t(7)); });
(void)({ const Value t206371[] = {P14_87588, D9_87589, Value(41.0), Value(47.0), Value(57.0), TX(1416), Value(0.34)}; call(G.band4_3835, undefined, t206371, uint32_t(7)); });
(void)({ const Value t206372[] = {P14_87588, D9_87589, Value(35.5), Value(40.0), Value(40.8), TX(1355), Value(0.4)}; call(G.band4_3835, undefined, t206372, uint32_t(7)); });
(void)({ const Value t206373[] = {P14_87588, TX(10939), TX(10940), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3837, undefined, t206373, uint32_t(6)); });
(void)({ const Value t206374 = P14_87588; ({ const Value t206375[] = {TX(10941), TX(1424), Value(0.55)}; invoke(t206374, NM(181), SITE(132258), t206375, uint32_t(3)); }); });
Value S37_87590 = TX(10942);
(void)({ const Value t206376 = P14_87588; ({ const Value t206377[] = {S37_87590}; invoke(t206376, NM(181), SITE(132259), t206377, uint32_t(1)); }); });
(void)({ const Value t206378 = P14_87588; ({ const Value t206379[] = {S37_87590, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.45), TX(1416), Value(0.3)}), listed({Value(0.75), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t206378, NM(236), SITE(132260), t206379, uint32_t(4)); }); });
(void)({ const Value t206380 = P14_87588; ({ const Value t206381[] = {TX(10943), Value(0.5), TX(2498), Value(0.75)}; invoke(t206380, NM(183), SITE(132261), t206381, uint32_t(4)); }); });
(void)({ const Value t206382 = P14_87588; ({ const Value t206383[] = {TX(10944), Value(0.35), TX(2498), Value(0.35)}; invoke(t206382, NM(183), SITE(132262), t206383, uint32_t(4)); }); });
(void)({ const Value t206384 = P14_87588; ({ const Value t206385[] = {({ const Value t206386[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box7_3833, undefined, t206386, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206384, NM(181), SITE(132263), t206385, uint32_t(3)); }); });
(void)({ const Value t206387 = P14_87588; ({ const Value t206388[] = {TX(1421), ({ const Value t206389[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box7_3833, undefined, t206389, uint32_t(5)); })}; invoke(t206387, NM(257), SITE(132264), t206388, uint32_t(2)); }); });
(void)({ const Value t206390 = P14_87588; ({ const Value t206391[] = {TX(10945), Value(0.9), TX(1424), Value(1.0)}; invoke(t206390, NM(183), SITE(132265), t206391, uint32_t(4)); }); });
(void)({ const Value t206392 = P14_87588; ({ const Value t206393[] = {TX(10946), Value(0.7), TX(1424), Value(0.9)}; invoke(t206392, NM(183), SITE(132266), t206393, uint32_t(4)); }); });
(void)({ const Value t206394 = P14_87588; ({ const Value t206395[] = {({ const Value t206396[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3832, undefined, t206396, uint32_t(3)); }), TX(1424)}; invoke(t206394, NM(181), SITE(132267), t206395, uint32_t(2)); }); });
(void)({ const Value t206397 = P14_87588; ({ const Value t206398[] = {TX(10947), Value(0.55), TX(2498), Value(0.85)}; invoke(t206397, NM(1799), SITE(132268), t206398, uint32_t(4)); }); });
(void)({ const Value t206399 = P14_87588; ({ const Value t206400[] = {TX(10948), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t206399, NM(1800), SITE(132269), t206400, uint32_t(4)); }); });
Value H6_87591 = ({ const Value t206401[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box7_3833, undefined, t206401, uint32_t(5)); });
(void)({ const Value t206402 = P14_87588; ({ const Value t206403[] = {H6_87591}; invoke(t206402, NM(181), SITE(132270), t206403, uint32_t(1)); }); });
(void)({ const Value t206404 = P14_87588; ({ const Value t206405[] = {H6_87591, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t206404, NM(236), SITE(132271), t206405, uint32_t(4)); }); });
(void)({ const Value t206406 = P14_87588; ({ const Value t206407[] = {TX(10949), Value(0.5), TX(2498), Value(0.7)}; invoke(t206406, NM(183), SITE(132272), t206407, uint32_t(4)); }); });
(void)({ const Value t206408 = P14_87588; ({ const Value t206409[] = {H6_87591, Value(0.35), TX(2498), Value(0.4)}; invoke(t206408, NM(183), SITE(132273), t206409, uint32_t(4)); }); });
(void)({ const Value t206410 = P14_87588; ({ const Value t206411[] = {({ const Value t206412[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3832, undefined, t206412, uint32_t(3)); }), TX(2498)}; invoke(t206410, NM(181), SITE(132274), t206411, uint32_t(2)); }); });
(void)({ const Value t206413 = P14_87588; ({ const Value t206414[] = {({ const Value t206415[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box7_3833, undefined, t206415, uint32_t(5)); }), TX(1424)}; invoke(t206413, NM(181), SITE(132275), t206414, uint32_t(2)); }); });
(void)({ const Value t206416 = P14_87588; ({ const Value t206417[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t206416, NM(570), SITE(132276), t206417, uint32_t(4)); }); });
Value L3_87592 = TX(10950);
(void)({ const Value t206418 = P14_87588; ({ const Value t206419[] = {L3_87592, TX(1424)}; invoke(t206418, NM(96), SITE(132277), t206419, uint32_t(2)); }); });
(void)({ const Value t206420 = P14_87588; ({ const Value t206421[] = {TX(46), L3_87592, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t206420, NM(257), SITE(132278), t206421, uint32_t(3)); }); });
(void)({ const Value t206422 = P14_87588; ({ const Value t206423[] = {L3_87592, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.3), TX(1424), Value(0.0)}), listed({Value(0.62), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t206422, NM(1800), SITE(132279), t206423, uint32_t(4)); }); });
(void)({ const Value t206424 = P14_87588; ({ const Value t206425[] = {TX(1857), TX(10951), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t206424, NM(257), SITE(132280), t206425, uint32_t(3)); }); });
(void)({ const Value t206426 = P14_87588; ({ const Value t206427[] = {({ const Value t206428[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3832, undefined, t206428, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t206426, NM(96), SITE(132281), t206427, uint32_t(2)); }); });
(void)({ const Value t206429 = P14_87588; ({ const Value t206430[] = {TX(2517), ({ const Value t206431[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3832, undefined, t206431, uint32_t(3)); })}; invoke(t206429, NM(257), SITE(132282), t206430, uint32_t(2)); }); });
for (Walk t206432(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t206432.next();) { Value y_87593 = t206432.now();
(void)({ const Value t206433 = P14_87588; ({ const Value t206434[] = {glue({TX(10952), y_87593, TX(10953), y_87593}), Value(0.35), TX(2525), Value(0.6)}; invoke(t206433, NM(1799), SITE(132283), t206434, uint32_t(4)); }); });
}
(void)({ const Value t206435 = P14_87588; ({ const Value t206436[] = {TX(10954), Value(0.3), TX(1424), Value(0.5)}; invoke(t206435, NM(1799), SITE(132284), t206436, uint32_t(4)); }); });
(void)({ const Value t206437 = P14_87588; ({ const Value t206438[] = {L3_87592, Value(0.5), TX(2498), Value(0.8)}; invoke(t206437, NM(1799), SITE(132285), t206438, uint32_t(4)); }); });
(void)({ const Value t206439 = P14_87588; ({ const Value t206440[] = {TX(10955), Value(0.5), TX(2498), Value(0.8)}; invoke(t206439, NM(1799), SITE(132286), t206440, uint32_t(4)); }); });
(void)({ const Value t206441 = P14_87588; ({ const Value t206442[] = {TX(10956), Value(0.5), TX(2498), Value(0.7)}; invoke(t206441, NM(183), SITE(132287), t206442, uint32_t(4)); }); });
(void)({ const Value t206443 = P14_87588; ({ const Value t206444[] = {TX(10957), Value(0.45), TX(2498), Value(0.4)}; invoke(t206443, NM(183), SITE(132288), t206444, uint32_t(4)); }); });
(void)({ const Value t206445 = P14_87588; ({ const Value t206446[] = {TX(10958), TX(1424)}; invoke(t206445, NM(181), SITE(132289), t206446, uint32_t(2)); }); });
(void)({ const Value t206447 = P14_87588; ({ const Value t206448[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t206447, NM(740), SITE(132290), t206448, uint32_t(5)); }); });
(void)({ const Value t206449 = P14_87588; ({ const Value t206450[] = {TX(10959), Value(0.5), TX(2498), Value(0.6)}; invoke(t206449, NM(1799), SITE(132291), t206450, uint32_t(4)); }); });
return undefined;
}
// front 129636
Value w15136(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89084 = c[0]; 
(void)({ const Value t217120 = P14_89084; ({ const Value t217121[] = {({ const Value t217122[] = {Value((-64.0)), Value(13.0), Value(128.0), Value(24.0)}; call(G.box6_3784, undefined, t217122, uint32_t(4)); }), TX(1424)}; invoke(t217120, NM(181), SITE(136364), t217121, uint32_t(2)); }); });
(void)({ const Value t217123 = P14_89084; ({ const Value t217124[] = {Value(77.0), Value(29.3), Value(20.8)}; invoke(t217123, NM(539), SITE(136365), t217124, uint32_t(3)); }); });
(void)({ const Value t217125[] = {P14_89084, ({ const Value t217126[] = {G.E54f_3928}; call(G.half2_3779, undefined, t217126, uint32_t(1)); }), Value(181.0), Value(14.0), Value(117.0), Value(80.0)}; call(G.paint2_3786, undefined, t217125, uint32_t(6)); });
Value T4_89085 = ({ const Value t217127[] = {TX(13102)}; call(G.half2_3779, undefined, t217127, uint32_t(1)); });
(void)({ const Value t217128 = P14_89084; ({ const Value t217129[] = {T4_89085, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217128, NM(181), SITE(136366), t217129, uint32_t(2)); }); });
(void)({ const Value t217130 = P14_89084; ({ const Value t217131[] = {T4_89085, Value(76.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217130, NM(236), SITE(136367), t217131, uint32_t(4)); }); });
(void)({ const Value t217132[] = {P14_89084, ({ const Value t217133[] = {TX(13103)}; call(G.half2_3779, undefined, t217133, uint32_t(1)); }), ({ const Value t217134[] = {TX(13104)}; call(G.half2_3779, undefined, t217134, uint32_t(1)); }), Value(79.0), Value(110.0)}; call(G.pane5_3788, undefined, t217132, uint32_t(5)); });
(void)({ const Value t217135 = P14_89084; ({ const Value t217136[] = {({ const Value t217137[] = {TX(13105)}; call(G.shut_3781, undefined, t217137, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t217135, NM(96), SITE(136368), t217136, uint32_t(3)); }); });
(void)({ const Value t217138 = P14_89084; ({ const Value t217139[] = {({ const Value t217140[] = {TX(13106)}; call(G.shut_3781, undefined, t217140, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t217138, NM(96), SITE(136369), t217139, uint32_t(3)); }); });
(void)({ const Value t217141 = P14_89084; ({ const Value t217142[] = {({ const Value t217143[] = {Value((-10.0)), Value(101.0), Value(20.0), Value(5.0), Value(1.8)}; call(G.box6_3784, undefined, t217143, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217141, NM(181), SITE(136370), t217142, uint32_t(3)); }); });
(void)({ const Value t217144 = P14_89084; ({ const Value t217145[] = {({ const Value t217146[] = {TX(13107)}; call(G.run4_3782, undefined, t217146, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217144, NM(183), SITE(136371), t217145, uint32_t(4)); }); });
(void)({ const Value t217147 = P14_89084; ({ const Value t217148[] = {({ const Value t217149[] = {TX(13108)}; call(G.run4_3782, undefined, t217149, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t217147, NM(183), SITE(136372), t217148, uint32_t(4)); }); });
(void)({ const Value t217150 = P14_89084; ({ const Value t217151[] = {({ const Value t217152[] = {TX(13109)}; call(G.half2_3779, undefined, t217152, uint32_t(1)); }), Value(49.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.36), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t217150, NM(236), SITE(136373), t217151, uint32_t(4)); }); });
(void)({ const Value t217153 = P14_89084; ({ const Value t217154[] = {({ const Value t217155[] = {TX(13110)}; call(G.shut_3781, undefined, t217155, uint32_t(1)); }), Value(52.0), Value(74.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t217153, NM(1800), SITE(136374), t217154, uint32_t(4)); }); });
(void)({ const Value t217156 = P14_89084; ({ const Value t217157[] = {({ const Value t217158[] = {TX(13111)}; call(G.arch2_3780, undefined, t217158, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.8)}; invoke(t217156, NM(183), SITE(136375), t217157, uint32_t(4)); }); });
(void)({ const Value t217159 = P14_89084; ({ const Value t217160[] = {({ const Value t217161[] = {TX(13112)}; call(G.run4_3782, undefined, t217161, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.45)}; invoke(t217159, NM(1799), SITE(136376), t217160, uint32_t(4)); }); });
Value lid6_89086 = ({ const Value t217162[] = {TX(13113)}; call(G.shut_3781, undefined, t217162, uint32_t(1)); });
if (truthy(({ const Value t217163[] = {P14_89084}; call(G.LIT4_3794, undefined, t217163, uint32_t(1)); }))) {
{
(void)({ const Value t217164 = P14_89084; ({ const Value t217165[] = {({ const Value t217166[] = {TX(13114)}; call(G.shut_3781, undefined, t217166, uint32_t(1)); }), TX(1424)}; invoke(t217164, NM(96), SITE(136377), t217165, uint32_t(2)); }); });
(void)({ const Value t217167 = P14_89084; ({ const Value t217168[] = {({ const Value t217169[] = {TX(13115)}; call(G.shut_3781, undefined, t217169, uint32_t(1)); }), Value(68.0), Value(73.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1355)})})}; invoke(t217167, NM(1800), SITE(136378), t217168, uint32_t(4)); }); });
for (Walk t217170(listed({Value(49.6), Value(63.0)})); t217170.next();) { Value x_89089 = t217170.now();
{
(void)({ const Value t217171 = P14_89084; ({ const Value t217172[] = {({ const Value t217173[] = {x_89089, Value(62.6), Value(5.8)}; call(G.ov2_3783, undefined, t217173, uint32_t(3)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t217171, NM(96), SITE(136379), t217172, uint32_t(2)); }); });
(void)({ const Value t217174 = P14_89084; ({ const Value t217175[] = {TX(180), ({ const Value t217176[] = {x_89089, Value(62.6), Value(4.9)}; call(G.ov2_3783, undefined, t217176, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t217174, NM(257), SITE(136380), t217175, uint32_t(3)); }); });
}
}
(void)({ const Value t217177 = P14_89084; ({ const Value t217178[] = {({ const Value t217179[] = {Value(42.8), Value(56.6), Value(27.0), Value(12.4), Value(2.0)}; call(G.box6_3784, undefined, t217179, uint32_t(5)); }), Value(0.5), TX(2525), Value(0.6)}; invoke(t217177, NM(1799), SITE(136381), t217178, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t217180 = P14_89084; ({ const Value t217181[] = {lid6_89086, Value(0.45), TX(2498), Value(0.8)}; invoke(t217180, NM(1799), SITE(136382), t217181, uint32_t(4)); }); });
(void)({ const Value t217182 = P14_89084; ({ const Value t217183[] = {lid6_89086, Value(56.0), Value(72.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217182, NM(1800), SITE(136383), t217183, uint32_t(4)); }); });
(void)({ Value t217185; t217185 = ({ const Value t217186 = get(get(P14_89084, NM(112), SITE(136384)), NM(476), SITE(136385)); if (t217186.none()) goto L217184; ({ const Value t217187[] = {made(SHAPE(2047), {TX(180), listed({Value(43.0), Value(56.0), Value(71.0), Value(70.0)})})}; invoke(t217186, NM(2), SITE(136386), t217187, uint32_t(1)); }); }); L217184: t217185; });
}
}
(void)({ const Value t217188 = P14_89084; ({ const Value t217189[] = {({ const Value t217190[] = {Value(56.6), Value(53.4), Value(1.5), Value(1.0)}; call(G.ov2_3783, undefined, t217190, uint32_t(4)); }), TX(1424)}; invoke(t217188, NM(96), SITE(136387), t217189, uint32_t(2)); }); });
Value L3_89087 = ({ const Value t217191[] = {TX(13116)}; call(G.shut_3781, undefined, t217191, uint32_t(1)); });
(void)({ const Value t217192 = P14_89084; ({ const Value t217193[] = {L3_89087, listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217192, NM(96), SITE(136388), t217193, uint32_t(2)); }); });
(void)({ const Value t217194 = P14_89084; ({ const Value t217195[] = {TX(8808), ({ const Value t217196[] = {TX(13117)}; call(G.shut_3781, undefined, t217196, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t217194, NM(257), SITE(136389), t217195, uint32_t(3)); }); });
(void)({ const Value t217197 = P14_89084; ({ const Value t217198[] = {TX(1857), ({ const Value t217199[] = {TX(13118)}; call(G.shut_3781, undefined, t217199, uint32_t(1)); }), listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t217197, NM(257), SITE(136390), t217198, uint32_t(3)); }); });
{ double x_89090 = 45.0;
for (; (x_89090 < 74.0); (void)(x_89090 = (x_89090 + 3.0))) {
(void)({ const Value t217201 = P14_89084; ({ const Value t217202[] = {glue({TX(1643), Value(x_89090), TX(13119)}), Value(0.22), TX(2525), Value(0.55)}; invoke(t217201, NM(1799), SITE(136391), t217202, uint32_t(4)); }); });
} }
(void)({ const Value t217203 = P14_89084; ({ const Value t217204[] = {L3_89087, Value(0.4), TX(2498), Value(0.85)}; invoke(t217203, NM(1799), SITE(136392), t217204, uint32_t(4)); }); });
(void)({ const Value t217205 = P14_89084; ({ const Value t217206[] = {({ const Value t217207[] = {TX(13120)}; call(G.half2_3779, undefined, t217207, uint32_t(1)); }), Value(35.0), Value(42.4), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t217205, NM(236), SITE(136393), t217206, uint32_t(4)); }); });
(void)({ const Value t217208 = P14_89084; ({ const Value t217209[] = {({ const Value t217210[] = {TX(13121)}; call(G.arch2_3780, undefined, t217210, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.55)}; invoke(t217208, NM(183), SITE(136394), t217209, uint32_t(4)); }); });
(void)({ const Value t217211 = P14_89084; ({ const Value t217212[] = {({ const Value t217213[] = {TX(13122)}; call(G.half2_3779, undefined, t217213, uint32_t(1)); }), Value(20.0), Value(35.0), listed({listed({Value(0.0), TX(1416), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t217211, NM(236), SITE(136395), t217212, uint32_t(4)); }); });
(void)({ const Value t217214 = P14_89084; ({ const Value t217215[] = {({ const Value t217216[] = {TX(13123)}; call(G.half2_3779, undefined, t217216, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217214, NM(181), SITE(136396), t217215, uint32_t(2)); }); });
for (Walk t217217(listed({Value(26.6), Value(31.0)})); t217217.next();) { Value y_89091 = t217217.now();
(void)({ const Value t217218 = P14_89084; ({ const Value t217219[] = {glue({TX(11674), y_89091, TX(13124)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.7)}; invoke(t217218, NM(183), SITE(136397), t217219, uint32_t(4)); }); });
}
(void)({ const Value t217220 = P14_89084; ({ const Value t217221[] = {({ const Value t217222[] = {TX(13123)}; call(G.half2_3779, undefined, t217222, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t217220, NM(183), SITE(136398), t217221, uint32_t(4)); }); });
(void)({ const Value t217223 = P14_89084; ({ const Value t217224[] = {({ const Value t217225[] = {TX(13125)}; call(G.shut_3781, undefined, t217225, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t217223, NM(96), SITE(136399), t217224, uint32_t(2)); }); });
(void)({ const Value t217226 = P14_89084; ({ const Value t217227[] = {({ const Value t217228[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3784, undefined, t217228, uint32_t(5)); }), listed({Value(186.0), Value(195.0), Value(198.0)})}; invoke(t217226, NM(96), SITE(136400), t217227, uint32_t(2)); }); });
{ double x_89092 = 46.0;
for (; (x_89092 < 58.0); (void)(x_89092 = (x_89092 + 2.6))) {
(void)({ const Value t217230 = P14_89084; ({ const Value t217231[] = {glue({TX(1643), Value(x_89092), TX(13126)}), Value(0.22), TX(2525), Value(0.6)}; invoke(t217230, NM(1799), SITE(136401), t217231, uint32_t(4)); }); });
} }
(void)({ const Value t217232 = P14_89084; ({ const Value t217233[] = {({ const Value t217234[] = {Value(43.4), Value(26.2), Value(15.4), Value(6.6), Value(0.8)}; call(G.box6_3784, undefined, t217234, uint32_t(5)); }), Value(0.5), TX(2525), Value(0.7)}; invoke(t217232, NM(1799), SITE(136402), t217233, uint32_t(4)); }); });
Value lip_89088 = ({ const Value t217235[] = {TX(13127)}; call(G.half2_3779, undefined, t217235, uint32_t(1)); });
(void)({ const Value t217236 = P14_89084; ({ const Value t217237[] = {lip_89088, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t217236, NM(181), SITE(136403), t217237, uint32_t(2)); }); });
(void)({ const Value t217238 = P14_89084; ({ const Value t217239[] = {lip_89088, Value(14.0), Value(21.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t217238, NM(236), SITE(136404), t217239, uint32_t(4)); }); });
(void)({ const Value t217240 = P14_89084; ({ const Value t217241[] = {Value(0.0), Value(36.4), Value(33.0), Value(16.4)}; invoke(t217240, NM(570), SITE(136405), t217241, uint32_t(4)); }); });
(void)({ const Value t217242 = P14_89084; ({ const Value t217243[] = {({ const Value t217244[] = {TX(13128)}; call(G.run4_3782, undefined, t217244, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.6)}; invoke(t217242, NM(1799), SITE(136406), t217243, uint32_t(4)); }); });
return undefined;
}
// bulb 129762
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89113 = c[0]; Value x_89114 = c[1]; Value y_89115 = c[2]; Value r_89116 = c[3]; Value c2_89117 = c[4]; 
(void)({ const Value t217367 = P14_89113; ({ const Value t217368[] = {({ const Value t217369[] = {x_89114, y_89115, add(r_89116, Value(0.7))}; call(G.ov2_3783, undefined, t217369, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t217367, NM(181), SITE(136447), t217368, uint32_t(2)); }); });
(void)({ const Value t217370 = P14_89113; ({ const Value t217371[] = {({ const Value t217372[] = {x_89114, y_89115, add(r_89116, Value(0.5))}; call(G.ov2_3783, undefined, t217372, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t217370, NM(183), SITE(136448), t217371, uint32_t(4)); }); });
(void)({ const Value t217373 = P14_89113; ({ const Value t217374[] = {({ const Value t217375[] = {x_89114, y_89115, r_89116}; call(G.ov2_3783, undefined, t217375, uint32_t(3)); }), Value((num(y_89115) - num(r_89116))), add(y_89115, r_89116), listed({listed({Value(0.0), ({ const Value t217376 = c2_89117; ({ const Value t217377[] = {Value(function(w15143, "", 1, {}, 2))}; invoke(t217376, NM(16), SITE(136449), t217377, uint32_t(1)); }); })}), listed({Value(0.7), c2_89117}), listed({Value(1.0), ({ const Value t217378 = c2_89117; ({ const Value t217379[] = {Value(function(w15144, "", 1, {}, 2))}; invoke(t217378, NM(16), SITE(136450), t217379, uint32_t(1)); }); })})})}; invoke(t217373, NM(236), SITE(136451), t217374, uint32_t(4)); }); });
(void)({ const Value t217380 = P14_89113; ({ const Value t217381[] = {({ const Value t217382[] = {Value((num(x_89114) - (num(r_89116) * 0.3))), add(y_89115, Value((num(r_89116) * 0.4))), Value((num(r_89116) * 0.28))}; call(G.ov2_3783, undefined, t217382, uint32_t(3)); }), TX(1575), Value(0.5)}; invoke(t217380, NM(181), SITE(136452), t217381, uint32_t(3)); }); });
return undefined;
}
// end 131625
Value w15354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3990 = ({ Value t220183 = get(self, NM(135), SITE(137700)); f15355(t220183, G.spare2_3990); }));
(void)(G.spare22_3991 = ({ Value t220184 = get(self, NM(632), SITE(137701)); f15355(t220184, G.spare22_3991); }));
(void)({ const Value t220186 = ({ const Value t220185 = null; set(self, NM(632), t220185, SITE(137702)); t220185; }); set(self, NM(135), t220186, SITE(137703)); t220186; });
(void)({ const Value t220187[] = {G.tired_3993}; call(global(NM(1212), SITE(137704)), undefined, t220187, uint32_t(1)); });
(void)(G.tired_3993 = ({ const Value t220188[] = {Value(function(w15356, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1028), SITE(137705)), undefined, t220188, uint32_t(2)); }));
return undefined;
}
// shows 133132
Value w15484(const Call& c) { (void)c;     Value q2_90906 = c[0]; Value A3_90907 = c[1]; 
Value o_90908 = get(q2_90906, NM(112), SITE(139389)); Value e_90909 = get(A3_90907, NM(802), SITE(139390)); Value a2_90910 = get(q2_90906, NM(95), SITE(139391)); double back5_90911 = ({ double t222185 = (({ Value t222183 = element(e_90909, 0.0); (num(t222183) - num(get(q2_90906, NM(7), SITE(139392)))); }) * (-std::sin(num(a2_90910)))); (t222185 + (({ Value t222184 = element(e_90909, 2.0); (num(t222184) - num(get(q2_90906, NM(108), SITE(139393)))); }) * std::cos(num(a2_90910)))); });
return Value(((back5_90911 > (((-num(get(get(q2_90906, NM(221), SITE(139394)), NM(58), SITE(139395)))) / 2.0) - 0.5)) && (!truthy(o_90908) || ({ Value t222193 = get(q2_90906, NM(115), SITE(139396)); equal(t222193, Value((num(({ const Value t222192 = ({ Value t222187; t222187 = ({ const Value t222191 = ({ const Value t222190 = ({ const Value t222188 = get(get(A3_90907, NM(1665), SITE(139397)), NM(1389), SITE(139398)); ({ const Value t222189[] = {element(get(o_90908, NM(3300), SITE(139399)), 0.0)}; invoke(t222188, NM(176), SITE(139400), t222189, uint32_t(1)); }); }); if (t222190.none()) goto L222186; get(t222190, NM(531), SITE(139401)); }); if (t222191.none()) goto L222186; lengthOf(t222191, SITE(139402)); }); L222186: t222187; }); truthy(t222192) ? t222192 : Value(1.0); })) - 1.0))); }))));
}
// beam2 133302
Value w15506(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_91034 = c.fn->held_()[0]; const Value K_91035 = c.fn->held_()[1]; const Value L3_91036 = c.fn->held_()[2];  Value o_91038 = c[0]; 
return ({ const Value t222666 = self; ({ const Value t222667[] = {o_91038, A3_91034, K_91035, L3_91036}; invoke(t222666, NM(247), SITE(139884), t222667, uint32_t(4)); }); });
}
// constructor 133385
Value w15513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91102 = c[0]; 
(void)({ const Value t222762 = gl_91102; set(self, NM(312), t222762, SITE(139980)); t222762; });
Value f3_91103 = ({ const Value t222763[] = {Value(((G.MOST14_4075 * 6.0) * 5.0))}; construct(global(NM(510), SITE(139981)), t222763, uint32_t(1)); });
{ Box* i_91104 = box(Value(0.0));
for (bool t222764 = false;; t222764 = true) { if (t222764) { i_91104 = box(i_91104->v); (i_91104->v = Value((num(i_91104->v) + 1.0)));
 } if (!({ Value t222765 = i_91104->v; less(t222765, Value(G.MOST14_4075), 0); })) break;
{
Value p_91105 = listed({call(G.rnd3_4073, undefined, nullptr, uint32_t(0)), call(G.rnd3_4073, undefined, nullptr, uint32_t(0)), call(G.rnd3_4073, undefined, nullptr, uint32_t(0))});
(void)({ const Value t222766 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t222767[] = {Value(function(w15514, "", 2, {f3_91103, p_91105, Value(reinterpret_cast<uint64_t>(i_91104), 0)}, 2))}; invoke(t222766, NM(21), SITE(139982), t222767, uint32_t(1)); }); });
}
} }
(void)({ const Value t222770 = ({ const Value t222768 = gl_91102; ({ const Value t222769[] = {TX(13381), f3_91103}; invoke(t222768, NM(1730), SITE(139983), t222769, uint32_t(2)); }); }); set(self, NM(1730), t222770, SITE(139984)); t222770; });
(void)({ const Value t222771 = Value(object()); set(self, NM(80), t222771, SITE(139985)); t222771; });
(void)({ const double t222772 = 1.0; set(self, NM(893), Value(t222772), SITE(139986)); t222772; });
return self;
}
// lay2 133631
Value w15535(const Call& c) { Globals& G = *now_; (void)c;     Value R3_91254 = c[0]; Value a2_91255 = c[1]; Value d_91256 = c[2]; 
double i_91257 = 0.0;
while ((({ double t223062 = i_91257; (t223062 < (num(lengthOf(G.AT2_4081, SITE(140188))) - 2.0)); }) && less(({ Value t223063 = G.AT2_4081; element(t223063, (i_91257 + 1.0)); }), d_91256, 0))) {
(i_91257 = (i_91257 + 1.0));
}
Value u_91258 = ({ const Value t223064[] = {Value(({ double t223069 = (num(d_91256) - num(({ Value t223065 = G.AT2_4081; element(t223065, i_91257); }))); (t223069 / ({ Value t223068 = ({ Value t223066 = G.AT2_4081; element(t223066, (i_91257 + 1.0)); }); (num(t223068) - num(({ Value t223067 = G.AT2_4081; element(t223067, i_91257); }))); })); }))}; call(G.clamp4_220, undefined, t223064, uint32_t(1)); });
return ({ const Value t223070[] = {element(a2_91255, i_91257), element(a2_91255, (i_91257 + 1.0)), u_91258}; call(G.mix3_221, undefined, t223070, uint32_t(3)); });
}
// function 133997
Value w15562(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_91353 = c.fn->held_()[0];  Value q2_91358 = c[0]; Value i_91359 = c[1]; 
return ({ const Value t223341[] = {q2_91358, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_91359), ({ const Value t223342[] = {({ const Value t223343 = get(here3_91353, NM(845), SITE(140413)); truthy(t223343) ? t223343 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t223342, uint32_t(3)); })}; call(G.mix3_221, undefined, t223341, uint32_t(3)); });
}
// end 134098
Value w15576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223505 = get(self, NM(1665), SITE(140490)); invoke(t223505, NM(75), SITE(140491), nullptr, uint32_t(0)); });
(void)({ Value t223507; t223507 = ({ const Value t223510 = ({ const Value t223508 = get(get(self, NM(312), SITE(140492)), NM(236), SITE(140493)); ({ const Value t223509[] = {TX(6432)}; invoke(t223508, NM(2582), SITE(140494), t223509, uint32_t(1)); }); }); if (t223510.none()) goto L223506; invoke(t223510, NM(2585), SITE(140495), nullptr, uint32_t(0)); }); L223506: t223507; });
return undefined;
}
// of3 134717
Value f15635(Value q2_91814, Value e_91798) { Globals& G = *now_; 
Value f3_91815 = f15632(q2_91814); Value M7_91816 = ({ const Value t224818[] = {get(q2_91814, NM(95), SITE(141768)), get(q2_91814, NM(169), SITE(141769)), get(q2_91814, NM(543), SITE(141770))}; call(G.turnOf2_3621, undefined, t224818, uint32_t(3)); });
return listed({listed({Value(({ double t224823 = ({ double t224822 = ({ Value t224820 = get(q2_91814, NM(7), SITE(141771)); (num(t224820) - ({ Value t224819 = element(M7_91816, 8.0); (num(t224819) * num(get(f3_91815, NM(108), SITE(141772)))); })); }); (t224822 + ({ Value t224821 = element(M7_91816, 4.0); (num(t224821) * num(get(f3_91815, NM(8), SITE(141773)))); })); }); (t224823 - num(element(e_91798, 0.0))); })), Value(({ double t224828 = ({ double t224827 = ({ Value t224825 = get(q2_91814, NM(8), SITE(141774)); (num(t224825) - ({ Value t224824 = element(M7_91816, 9.0); (num(t224824) * num(get(f3_91815, NM(108), SITE(141775)))); })); }); (t224827 + ({ Value t224826 = element(M7_91816, 5.0); (num(t224826) * num(get(f3_91815, NM(8), SITE(141776)))); })); }); (t224828 - num(element(e_91798, 1.0))); })), Value(({ double t224833 = ({ double t224832 = ({ Value t224830 = get(q2_91814, NM(108), SITE(141777)); (num(t224830) - ({ Value t224829 = element(M7_91816, 10.0); (num(t224829) * num(get(f3_91815, NM(108), SITE(141778)))); })); }); (t224832 + ({ Value t224831 = element(M7_91816, 6.0); (num(t224831) * num(get(f3_91815, NM(8), SITE(141779)))); })); }); (t224833 - num(element(e_91798, 2.0))); })), get(f3_91815, NM(7), SITE(141780))}), listed({Value(std::sin(num(get(q2_91814, NM(95), SITE(141781))))), Value((-num(element(M7_91816, 9.0)))), Value((-std::cos(num(get(q2_91814, NM(95), SITE(141782))))))})});
}
// door 135157
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92180 = c[0]; 
(void)({ const Value t225551 = D9_92180; ({ const Value t225552[] = {TX(13454), Value(0.75), listed({Value(168.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t225551, NM(183), SITE(142183), t225552, uint32_t(4)); }); });
(void)({ const Value t225553 = D9_92180; ({ const Value t225554[] = {({ const Value t225555 = D9_92180; ({ const Value t225556[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225555, NM(82), SITE(142184), t225556, uint32_t(5)); }); }), TX(1424)}; invoke(t225553, NM(181), SITE(142185), t225554, uint32_t(2)); }); });
(void)({ const Value t225557 = D9_92180; ({ const Value t225558[] = {({ const Value t225559 = D9_92180; ({ const Value t225560[] = {Value(14.0), Value(9.0), Value(25.0), Value(15.6), Value(1.4)}; invoke(t225559, NM(82), SITE(142186), t225560, uint32_t(5)); }); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t225557, NM(47), SITE(142187), t225558, uint32_t(4)); }); });
(void)({ const Value t225561 = D9_92180; ({ const Value t225562[] = {({ const Value t225563 = D9_92180; ({ const Value t225564[] = {Value(16.0), Value(10.6), Value(23.6), Value(13.0), Value(0.8)}; invoke(t225563, NM(82), SITE(142188), t225564, uint32_t(5)); }); }), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(1.0), Value(1.4)}; invoke(t225561, NM(181), SITE(142189), t225562, uint32_t(4)); }); });
{ double h4_92183 = 8.6;
for (; (h4_92183 < 17.0); (void)(h4_92183 = (h4_92183 + 1.5))) {
(void)({ const Value t225566 = D9_92180; ({ const Value t225567[] = {listed({listed({Value(2.0), Value(h4_92183)}), listed({Value(11.4), Value(h4_92183)})}), Value(0.45), TX(1424), Value(0.8)}; invoke(t225566, NM(183), SITE(142190), t225567, uint32_t(4)); }); });
} }
Value I2_92181 = TX(13458);
(void)({ const Value t225568 = D9_92180; ({ const Value t225569[] = {I2_92181, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t225568, NM(181), SITE(142191), t225569, uint32_t(2)); }); });
(void)({ const Value t225570 = D9_92180; ({ const Value t225571[] = {I2_92181, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225570, NM(236), SITE(142192), t225571, uint32_t(2)); }); });
(void)({ const Value t225572 = D9_92180; ({ const Value t225573[] = {I2_92181, Value(0.35), TX(1424), Value(0.7)}; invoke(t225572, NM(47), SITE(142193), t225573, uint32_t(4)); }); });
(void)({ const Value t225574 = D9_92180; ({ const Value t225575[] = {TX(13459), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t225574, NM(181), SITE(142194), t225575, uint32_t(4)); }); });
(void)({ const Value t225576 = D9_92180; ({ const Value t225577[] = {TX(13460), Value(0.55), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.55), Value(5.0)}; invoke(t225576, NM(183), SITE(142195), t225577, uint32_t(5)); }); });
Value C5_92182 = TX(13461);
(void)({ const Value t225578 = D9_92180; ({ const Value t225579[] = {C5_92182, listed({Value(120.0), Value(24.0), Value(20.0)})}; invoke(t225578, NM(181), SITE(142196), t225579, uint32_t(2)); }); });
(void)({ const Value t225580 = D9_92180; ({ const Value t225581[] = {C5_92182, listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t225580, NM(236), SITE(142197), t225581, uint32_t(2)); }); });
(void)({ const Value t225582 = D9_92180; ({ const Value t225583[] = {TX(13462), Value(0.4), TX(1424), Value(0.8)}; invoke(t225582, NM(183), SITE(142198), t225583, uint32_t(4)); }); });
(void)({ const Value t225584[] = {D9_92180, Value(4.6), Value(26.0), Value(5.0)}; call(G.speaker_4127, undefined, t225584, uint32_t(4)); });
return undefined;
}
// crank2 135326
Value w15711(const Call& c) { (void)c;     Value D9_92197 = c[0]; Value b_92198 = c[1]; Value h4_92199 = c[2]; Value t225752 = c[3]; if (t225752.undef()) t225752 = Value(4.0); Value x_92200 = t225752; Value t225753 = c[4]; if (t225753.undef()) t225753 = Value(8.6); Value y_92201 = t225753; 
double l_92202 = Jhypot(num(x_92200), num(y_92201)); Value e_92203 = listed({add(b_92198, Value((num(x_92200) * (1.0 + (0.6 / l_92202))))), add(h4_92199, Value((num(y_92201) * (1.0 + (0.6 / l_92202)))))});
(void)({ const Value t225754 = D9_92197; ({ const Value t225755[] = {({ const Value t225756 = D9_92197; ({ const Value t225757[] = {b_92198, h4_92199, Value(2.4)}; invoke(t225756, NM(15), SITE(142280), t225757, uint32_t(3)); }); }), TX(2503), Value(1.0), Value(1.0)}; invoke(t225754, NM(181), SITE(142281), t225755, uint32_t(4)); }); });
(void)({ const Value t225758 = D9_92197; ({ const Value t225759[] = {({ const Value t225760 = D9_92197; ({ const Value t225761[] = {b_92198, h4_92199, Value(2.4)}; invoke(t225760, NM(15), SITE(142282), t225761, uint32_t(3)); }); }), Value(0.35), TX(2542), Value(0.8), Value(1.0)}; invoke(t225758, NM(47), SITE(142283), t225759, uint32_t(5)); }); });
(void)({ const Value t225762 = D9_92197; ({ const Value t225763[] = {listed({listed({b_92198, h4_92199}), listed({add(b_92198, x_92200), add(h4_92199, y_92201)})}), Value(1.7), TX(2542), Value(0.95), Value(3.0)}; invoke(t225762, NM(183), SITE(142284), t225763, uint32_t(5)); }); });
(void)({ const Value t225764 = D9_92197; ({ const Value t225765[] = {listed({listed({Value((num(b_92198) - 0.3)), h4_92199}), listed({Value((num(add(b_92198, x_92200)) - 0.3)), add(h4_92199, y_92201)})}), Value(0.35), TX(1575), Value(0.4), Value(3.0)}; invoke(t225764, NM(183), SITE(142285), t225765, uint32_t(5)); }); });
(void)({ const Value t225766 = D9_92197; ({ const Value t225767[] = {({ const Value t225768 = D9_92197; ({ Arr* t225769 = array(2); spread(t225769, e_92203); t225769->push(Value(2.0)); const Value t225769r = invoke(t225768, NM(15), SITE(142286), t225769->a, uint32_t(t225769->n)); keep(t225769); t225769r; }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225766, NM(181), SITE(142287), t225767, uint32_t(4)); }); });
(void)({ const Value t225770 = D9_92197; ({ const Value t225771[] = {({ const Value t225772 = D9_92197; ({ Arr* t225773 = array(2); spread(t225773, e_92203); t225773->push(Value(2.0)); const Value t225773r = invoke(t225772, NM(15), SITE(142288), t225773->a, uint32_t(t225773->n)); keep(t225773); t225773r; }); }), Value(0.3), TX(2525), Value(0.8), Value(6.0)}; invoke(t225770, NM(47), SITE(142289), t225771, uint32_t(5)); }); });
return undefined;
}
// function 138753
Value w15980(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t229641 = 0.0; set(self, NM(3420), Value(t229641), SITE(144818)); t229641; });
(void)({ const double t229642 = Jmin(num(get(self, NM(1277), SITE(144819))), 0.45); set(self, NM(1277), Value(t229642), SITE(144820)); t229642; });
return undefined;
}
// function 139874
Value w16048(const Call& c) { (void)c;     Value h4_93878 = c[0]; 
return h4_93878;
}
// stop 140513
Value w16083(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94188 = get(self, NM(509), SITE(147303));
return Value((num(({ Value t232365 = get(f3_94188, NM(532), SITE(147304)); add(t232365, ({ const Value t232364 = ({ Value t232362; t232362 = ({ const Value t232363 = get(self, NM(1078), SITE(147305)); if (t232363.none()) goto L232361; get(t232363, NM(236), SITE(147306)); }); L232361: t232362; }); truthy(t232364) ? t232364 : Value(0.0); })); })) - 0.1));
}
// constructor 140888
Value w16110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_94434 = c[0]; 
(void)({ const Value t232812 = tour2_94434; set(self, NM(122), t232812, SITE(147669)); t232812; });
(void)({ const Value t232813 = null; set(self, NM(1383), t232813, SITE(147670)); t232813; });
(void)({ const double t232814 = 0.0; set(self, NM(135), Value(t232814), SITE(147671)); t232814; });
(void)({ const Value t232816 = ({ const Value t232815[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t232815, uint32_t(2)); }); set(self, NM(480), t232816, SITE(147672)); t232816; });
(void)({ const double t232817 = 0.0; set(self, NM(1269), Value(t232817), SITE(147673)); t232817; });
(void)({ const double t232818 = 0.0; set(self, NM(1556), Value(t232818), SITE(147674)); t232818; });
(void)({ const Value t232819 = construct(G.Cab_4169, nullptr, uint32_t(0)); set(self, NM(1448), t232819, SITE(147675)); t232819; });
(void)({ const Value t232820 = construct(G.Glass2_4181, nullptr, uint32_t(0)); set(self, NM(266), t232820, SITE(147676)); t232820; });
(void)({ const double t232821 = 0.0; set(self, NM(380), Value(t232821), SITE(147677)); t232821; });
return self;
}
// decode 143479
Value w16392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95368 = c[0]; 
return ({ const Value t236280 = ({ const Value t236278 = ({ const Value t236276 = self; ({ const Value t236277[] = {id_95368}; invoke(t236276, NM(1206), SITE(151146), t236277, uint32_t(1)); }); }); ({ const Value t236279[] = {Value(function(w16393, "", 1, {self}, 2))}; invoke(t236278, NM(1217), SITE(151147), t236279, uint32_t(1)); }); }); ({ const Value t236281[] = {Value(function(w16395, "", 0, {}, 2))}; invoke(t236280, NM(2592), SITE(151148), t236281, uint32_t(1)); }); });
}
// function 143625
Value w16407(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L3_95421 = c.fn->held_()[0];  Value b_95424 = c[0]; 
(void)({ const Value t236520 = b_95424; set(L3_95421, NM(96), t236520, SITE(151395)); t236520; });
(void)({ const bool t236521 = false; set(L3_95421, NM(921), Value(t236521), SITE(151396)); t236521; });
if (!truthy(b_95424)) {
(void)({ const Value t236522 = add(get(self, NM(122), SITE(151397)), Value(60.0)); set(L3_95421, NM(1556), t236522, SITE(151398)); t236522; });
}
return undefined;
}
// function 143699
Value w16455(const Call& c) { Globals& G = *now_; (void)c;     Value e_95483 = c[0]; 
return Value(({ double t236884 = ({ double t236882 = ({ double t236880 = ({ Value t236877 = ({ const Value t236875[] = {e_95483, TX(14004), TX(14005)}; call(G.at12_4388, undefined, t236875, uint32_t(3)); }); (num(t236877) * num(({ Value t236876 = get(e_95483, NM(326), SITE(151574)); add(t236876, Value((0.7 * num(get(e_95483, NM(3658), SITE(151575)))))); }))); }); (t236880 * num(({ const Value t236878 = e_95483; ({ const Value t236879[] = {Value(80.0), Value(235.0)}; invoke(t236878, NM(395), SITE(151576), t236879, uint32_t(2)); }); }))); }); (t236882 * num(({ const Value t236881[] = {get(e_95483, NM(104), SITE(151577)), Value(10.0), Value(16.0)}; call(G.up3_4386, undefined, t236881, uint32_t(3)); }))); }); (t236884 * (truthy(({ const bool t236883 = equal(get(e_95483, NM(376), SITE(151578)), TX(14004)); t236883 ? Value(t236883) : get(e_95483, NM(1326), SITE(151579)); })) ? 1.0 : 0.0)); }));
}
// function 143761
Value w16512(const Call& c) { Globals& G = *now_; (void)c;     Value e_95540 = c[0]; 
return Value((({ Value t237259 = ({ Value t237256 = ({ const Value t237253[] = {e_95540, TX(8198)}; call(G.at12_4388, undefined, t237253, uint32_t(2)); }); add(t237256, Value((0.7 * num(({ const Value t237254 = e_95540; ({ const Value t237255[] = {TX(8146)}; invoke(t237254, NM(53), SITE(151760), t237255, uint32_t(1)); }); }))))); }); (num(t237259) * num(({ const Value t237257 = e_95540; ({ const Value t237258[] = {Value(0.0), Value(6.0)}; invoke(t237257, NM(377), SITE(151761), t237258, uint32_t(2)); }); }))); }) * 0.6));
}
// function 143835
Value w16581(const Call& c) { Globals& G = *now_; (void)c;     Value e_95609 = c[0]; 
return Value(({ double t237813 = ({ double t237810 = ({ Value t237808 = ({ Value t237807 = ({ const Value t237804[] = {e_95609, TX(117), TX(6572), TX(156)}; call(G.at12_4388, undefined, t237804, uint32_t(4)); }); add(t237807, ({ const Value t237805 = e_95609; ({ const Value t237806[] = {TX(6467), Value(3000.0)}; invoke(t237805, NM(2188), SITE(152000), t237806, uint32_t(2)); }); })); }); (num(t237808) * (equal(get(e_95609, NM(1895), SITE(152001)), Value(6.0)) ? 1.0 : 0.0)); }); (t237810 * num(({ const Value t237809[] = {e_95609, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4389, undefined, t237809, uint32_t(4)); }))); }); (t237813 * (1.0 - num(({ const Value t237811 = e_95609; ({ const Value t237812[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t237811, NM(395), SITE(152002), t237812, uint32_t(3)); }); })))); }));
}
// do 144471
Value w16834(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(216), SITE(153350)))) {
return undefined;
}
(void)({ const Value t239770 = self; ({ const Value t239771[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t239770, NM(952), SITE(153351), t239771, uint32_t(3)); }); });
(void)({ const Value t239772 = self; ({ const Value t239773[] = {Value(1.5), Value(0.4)}; invoke(t239772, NM(1602), SITE(153352), t239773, uint32_t(2)); }); });
return undefined;
}
// function 145183
Value w16909(const Call& c) { (void)c;   const Value H6_96300 = c.fn->held_()[0];  Value a2_96317 = c[0]; Value b_96318 = c[1]; 
return Value(({ Value t240940 = element(element(H6_96300, b_96318), 1.0); (num(t240940) - num(element(element(H6_96300, a2_96317), 1.0))); }));
}
// hall 145585
Value w16950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_96481 = ({ const Value t241532 = ({ Value t241530; t241530 = ({ const Value t241531 = get(get(self, NM(3705), SITE(155057)), NM(216), SITE(155058)); if (t241531.none()) goto L241529; get(t241531, NM(3672), SITE(155059)); }); L241529: t241530; }); truthy(t241532) ? t241532 : TX(205); }); Value H6_96482 = ({ const Value t241534 = self; Value t241533 = get(t241534, NM(76), SITE(155060)); if (!truthy(t241533)) { t241533 = Value(object()); set(t241534, NM(76), t241533, SITE(155061)); } t241533; });
if ((({ Value t241535 = get(H6_96482, NM(302), SITE(155062)); equal(t241535, get(self, NM(1986), SITE(155063))); }) && equal(get(H6_96482, NM(56), SITE(155064)), kind3_96481))) {
return get(H6_96482, NM(431), SITE(155065));
}
Value c2_96483 = get(self, NM(1986), SITE(155066));
if (truthy(({ const bool t241537 = ({ Value t241536 = get(H6_96482, NM(302), SITE(155067)); equal(t241536, get(self, NM(1986), SITE(155068))); }); !t241537 ? Value(t241537) : get(H6_96482, NM(922), SITE(155069)); }))) {
{
Value old3_96488 = get(H6_96482, NM(922), SITE(155070)); Value o2_96489 = get(H6_96482, NM(431), SITE(155071));
(void)({ const Value t241538 = get(old3_96488, NM(624), SITE(155072)); ({ const Value t241539[] = {Value(0.0), get(c2_96483, NM(3619), SITE(155073)), Value(0.8)}; invoke(t241538, NM(3621), SITE(155074), t241539, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(182), SITE(155075)), NM(3720), SITE(155076)))) {
(void)({ const Value t241540[] = {Value(function(w16951, "", 0, {old3_96488, o2_96489}, 2)), Value(5000.0)}; call(global(NM(1028), SITE(155077)), undefined, t241540, uint32_t(2)); });
}
}
}
Value b_96484 = ({ const Value t241542 = ({ const Value t241545 = H6_96482; Value t241544 = get(t241545, NM(66), SITE(155078)); if (!truthy(t241544)) { t241544 = Value(object()); set(t241545, NM(66), t241544, SITE(155079)); } t241544; }); const Value t241543 = add(kind3_96481, get(c2_96483, NM(3739), SITE(155080))); Value t241541 = element(t241542, t241543); if (!truthy(t241541)) { t241541 = ({ const Value t241546 = self; ({ const Value t241547[] = {c2_96483, element(G.ECHO_4412, kind3_96481)}; invoke(t241546, NM(47), SITE(155081), t241547, uint32_t(2)); }); }); put(t241542, t241543, t241541); } t241541; });
Value v_96485 = ({ const Value t241548 = c2_96483; invoke(t241548, NM(3742), SITE(155082), nullptr, uint32_t(0)); }); Value low9_96486 = ({ const Value t241549 = c2_96483; invoke(t241549, NM(3638), SITE(155083), nullptr, uint32_t(0)); }); Value out10_96487 = ({ const Value t241550 = c2_96483; invoke(t241550, NM(3637), SITE(155084), nullptr, uint32_t(0)); });
(void)({ const bool t241551 = false; set(v_96485, NM(3743), Value(t241551), SITE(155085)); t241551; });
(void)({ const Value t241552 = b_96484; set(v_96485, NM(1659), t241552, SITE(155086)); t241552; });
(void)({ const Value t241553 = TX(13990); set(low9_96486, NM(89), t241553, SITE(155087)); t241553; });
(void)({ const double t241554 = 180.0; set(get(low9_96486, NM(3639), SITE(155088)), NM(495), Value(t241554), SITE(155089)); t241554; });
(void)({ const Value t241555 = low9_96486; ({ const Value t241556[] = {v_96485}; invoke(t241555, NM(3629), SITE(155090), t241556, uint32_t(1)); }); });
(void)({ const Value t241557 = v_96485; ({ const Value t241558[] = {out10_96487}; invoke(t241557, NM(3629), SITE(155091), t241558, uint32_t(1)); }); });
(void)({ const Value t241559 = out10_96487; ({ const Value t241560[] = {get(self, NM(2147), SITE(155092))}; invoke(t241559, NM(3629), SITE(155093), t241560, uint32_t(1)); }); });
(void)({ const Value t241561 = c2_96483; set(H6_96482, NM(302), t241561, SITE(155094)); t241561; });
(void)({ const Value t241562 = kind3_96481; set(H6_96482, NM(56), t241562, SITE(155095)); t241562; });
(void)({ const Value t241563 = low9_96486; set(H6_96482, NM(431), t241563, SITE(155096)); t241563; });
(void)({ const Value t241564 = out10_96487; set(H6_96482, NM(922), t241564, SITE(155097)); t241564; });
return low9_96486;
}
// function 148093
Value w17243(const Call& c) { (void)c;     Value p_97748 = c[0]; Value q2_97749 = c[1]; 
return Value(({ Value t245400 = element(q2_97749, 0.0); (num(t245400) - num(element(p_97748, 0.0))); }));
}
// place 148196
Value w17254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_97804 = c[0]; Value finish2_97805 = c[1]; Value m3_97806 = c[2]; 
Value K_97807 = get(self, NM(986), SITE(158393)); const Value t245446 = K_97807; needObject(t245446); Value c2_97808 = get(t245446, NM(128), SITE(158394)); Value box10_97809 = get(t245446, NM(82), SITE(158395)); Value right_97810 = get(t245446, NM(300), SITE(158396)); Value L3_97811 = get(t245446, NM(171), SITE(158397)); Value here3_97812 = get(t245446, NM(120), SITE(158398)); Value s2_97813 = get(t245446, NM(77), SITE(158399)); Value lit6_97814 = get(t245446, NM(204), SITE(158400)); Value yh_97815 = get(t245446, NM(609), SITE(158401)); Value S37_97816 = get(t245446, NM(1743), SITE(158402)); Value snow2_97817 = get(t245446, NM(243), SITE(158403)); double lift6_97818 = (num(foot8_97804) - num(yh_97815)); Value x02_97819 = ({ Value t245448 = get(box10_97809, NM(7), SITE(158404)); add(t245448, Value(({ Value t245447 = get(box10_97809, NM(4), SITE(158405)); (num(t245447) * num(get(K_97807, NM(53), SITE(158406)))); }))); }); Value sc_97820 = Value(function(w17255, "sc", 1, {m3_97806}, 2)); Value PX_97821 = Value(function(w17256, "PX", 2, {x02_97819, s2_97813, sc_97820, m3_97806}, 2)); Value PY_97822 = Value(function(w17257, "PY", 2, {foot8_97804, Value(lift6_97818), sc_97820, m3_97806}, 2)); Value hz_97823 = Value(function(w17258, "hz", 1, {here3_97812}, 2)); Value cover3_97824 = get(K_97807, NM(332), SITE(158407)); Value now4_97825 = get(self, NM(123), SITE(158408)); double warm15_97826 = (truthy(get(S37_97816, NM(326), SITE(158409))) ? 0.58 : 0.46);
Value q8_97827 = Value(function(w17259, "q8", 1, {}, 2)); Value key7_97828 = ({ Value t245458 = add(({ Value t245457 = add(({ Value t245456 = add(({ Value t245455 = add(({ const Value t245454 = ({ const Value t245452 = ({ Arr* t245449 = array(2); spread(t245449, ({ const Value t245450 = L3_97811; ({ const Value t245451[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t245450, NM(267), SITE(158410), t245451, uint32_t(1)); }); })); spread(t245449, get(L3_97811, NM(274), SITE(158411))); Value{t245449}; }); ({ const Value t245453[] = {q8_97827}; invoke(t245452, NM(16), SITE(158412), t245453, uint32_t(1)); }); }); invoke(t245454, NM(17), SITE(158413), nullptr, uint32_t(0)); }), TX(488)); add(t245455, Value(Jround((num(lit6_97814) * 12.0)))); }), TX(488)); add(t245456, Value(Jround((num(cover3_97824) * 10.0)))); }), TX(488)); add(t245457, Value(Jround((num(f17258(Value(0.0), here3_97812)) * 30.0)))); }), TX(488)); add(t245458, Value(Jround((num(f17258(Value(60.0), here3_97812)) * 30.0)))); });
if ((!equal(get(self, NM(3774), SITE(158414)), key7_97828) || !equal(get(self, NM(3775), SITE(158415)), S37_97816))) {
{
(void)({ const Value t245459 = key7_97828; set(self, NM(3774), t245459, SITE(158416)); t245459; });
(void)({ const Value t245460 = S37_97816; set(self, NM(3775), t245460, SITE(158417)); t245460; });
(void)({ const Value t245461 = construct(global(NM(396), SITE(158418)), nullptr, uint32_t(0)); set(self, NM(3776), t245461, SITE(158419)); t245461; });
}
}
Value I2_97829 = get(self, NM(3776), SITE(158420));
(void)({ const Value t245462 = made(SHAPE(2389), {PX_97821, PY_97822, sc_97820, m3_97806, foot8_97804, hz_97823}); set(self, NM(630), t245462, SITE(158421)); t245462; });
if (truthy(get(S37_97816, NM(249), SITE(158422)))) {
(void)({ const Value t245463 = self; ({ const Value t245464[] = {PX_97821, PY_97822, m3_97806, foot8_97804}; invoke(t245463, NM(3777), SITE(158423), t245464, uint32_t(4)); }); });
}
{
Value wide4_97860 = ({ const Value t245465 = get(S37_97816, NM(299), SITE(158424)); truthy(t245465) ? t245465 : Value(12.1); }); double y12_97861 = f17257(Value(0.0), wide4_97860, foot8_97804, lift6_97818, sc_97820, m3_97806); Value g_97862 = ({ const Value t245466 = c2_97808; ({ const Value t245467[] = {Value(0.0), Value(y12_97861), Value(0.0), foot8_97804}; invoke(t245466, NM(265), SITE(158425), t245467, uint32_t(4)); }); });
(void)({ const Value t245468 = g_97862; ({ const Value t245469[] = {Value(0.0), f17262(wide4_97860, L3_97811, S37_97816, lit6_97814, cover3_97824, snow2_97817, hz_97823, here3_97812)}; invoke(t245468, NM(43), SITE(158426), t245469, uint32_t(2)); }); });
(void)({ const Value t245470 = g_97862; ({ const Value t245471[] = {Value(1.0), f17262(Value(0.0), L3_97811, S37_97816, lit6_97814, cover3_97824, snow2_97817, hz_97823, here3_97812)}; invoke(t245470, NM(43), SITE(158427), t245471, uint32_t(2)); }); });
(void)({ const Value t245472 = g_97862; set(c2_97808, NM(25), t245472, SITE(158428)); t245472; });
(void)({ const Value t245473 = c2_97808; ({ const Value t245474[] = {get(box10_97809, NM(7), SITE(158429)), Value(y12_97861), get(box10_97809, NM(4), SITE(158430)), Value(((num(foot8_97804) - y12_97861) + 1.0))}; invoke(t245473, NM(44), SITE(158431), t245474, uint32_t(4)); }); });
}
double far7_97832 = f17255(Value(60.0), m3_97806); double n0_97833 = (std::floor(({ double t245475 = (num(s2_97813) - ((num(x02_97819) - num(get(box10_97809, NM(7), SITE(158432)))) / far7_97832)); (t245475 / G.G10_3303); })) - 1.0); double n1_97834 = std::ceil(({ Value t245476 = add(s2_97813, Value(((num(right_97810) - num(x02_97819)) / far7_97832))); (num(t245476) / G.G10_3303); })); Value P14_97835 = Value(array());
{ double n3_97866 = n0_97833;
for (; (n3_97866 <= n1_97834); (n3_97866 = (n3_97866 + 1.0))) {
{
Value q2_97867 = ({ const Value t245478 = self; ({ const Value t245479[] = {Value(n3_97866), finish2_97805}; invoke(t245478, NM(1783), SITE(158433), t245479, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_97867, NM(183), SITE(158434)), SITE(158435)))) {
(void)({ const Value t245480 = P14_97835; ({ const Value t245481[] = {q2_97867}; invoke(t245480, NM(2), SITE(158436), t245481, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t245484 = ({ const Value t245482 = P14_97835; ({ const Value t245483[] = {Value(function(w17263, "", 1, {}, 2))}; invoke(t245482, NM(472), SITE(158437), t245483, uint32_t(1)); }); }); set(self, NM(101), t245484, SITE(158438)); t245484; });
(void)({ const Value t245485 = Value(function(w17264, "", 3, {I2_97829, hz_97823, L3_97811, lit6_97814, Value(warm15_97826), cover3_97824, snow2_97817, here3_97812}, 2)); set(self, NM(284), t245485, SITE(158439)); t245485; });
double thin2_97836 = (0.65 + (0.4 * num(({ const Value t245486[] = {Value(((16.0 - num(m3_97806)) / 7.0))}; call(G.clamp4_220, undefined, t245486, uint32_t(1)); })))); Value at14_97837 = ({ const Value t245487 = P14_97835; ({ const Value t245488[] = {Value(function(w17265, "", 0, {}, 2))}; invoke(t245487, NM(16), SITE(158440), t245488, uint32_t(1)); }); }); Value fk_97838 = ({ const Value t245489 = P14_97835; ({ const Value t245490[] = {Value(function(w17266, "", 0, {}, 2))}; invoke(t245489, NM(16), SITE(158441), t245490, uint32_t(1)); }); }); double w_97839 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t245492 = (1.1 * num(m3_97806)); (t245492 * num(({ const Value t245491 = get(global(NM(2178), SITE(158442)), NM(1110), SITE(158443)); truthy(t245491) ? t245491 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__97840 = Value(function(w17267, "q_", 1, {}, 2)); double li_97841 = (Jround((num(lit6_97814) * 10.0)) / 10.0); Value sheet10_97842 = (truthy(({ const Value t245502 = P14_97835; ({ const Value t245503[] = {Value(function(w17268, "", 1, {}, 2))}; invoke(t245502, NM(55), SITE(158451), t245503, uint32_t(1)); }); })) ? ({ Value t245500 = Value(function(w17269, "", 1, {L3_97811, Value(warm15_97826), Value(li_97841), hz_97823, here3_97812}, 2)); Value t245501 = ({ const Value t245493 = global(NM(2594), SITE(158444)); ({ const Value t245494[] = {listed({Value(w_97839), ({ const Value t245495 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t245496[] = {Value(function(w17270, "", 1, {L3_97811, q__97840}, 2))}; invoke(t245495, NM(16), SITE(158445), t245496, uint32_t(1)); }); }), ({ const Value t245497 = get(L3_97811, NM(274), SITE(158446)); ({ const Value t245498[] = {q__97840}; invoke(t245497, NM(16), SITE(158447), t245498, uint32_t(1)); }); }), Value(li_97841), ({ const Value t245499 = get(S37_97816, NM(326), SITE(158448)); truthy(t245499) ? t245499 : Value(0.0); })})}; invoke(t245493, NM(2595), SITE(158449), t245494, uint32_t(1)); }); }); f3816(t245500, t245501, w_97839, get(S37_97816, NM(125), SITE(158450))); }) : null); Value hop2_97843 = ({ const Value t245504[] = {({ const Value t245505 = get(self, NM(1102), SITE(158452)); truthy(t245505) ? t245505 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t245504, uint32_t(3)); });
for (Walk t245506(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t245506.next();) { Value to_97876 = t245506.now();
{ double j_97877 = 0.0;
for (; ({ double t245508 = j_97877; less(Value(t245508), lengthOf(P14_97835, SITE(158453)), 0); }); (j_97877 = (j_97877 + 1.0))) {
{
Value l_97878 = get(element(P14_97835, j_97877), NM(183), SITE(158454)); Value F6_97879 = get(element(P14_97835, j_97877), NM(125), SITE(158455));
Value i_97880 = element(at14_97837, j_97877); Value e_97881 = element(fk_97838, j_97877); Value col_97882 = null; bool open11_97883 = false;
{ for (; ; ) {
{
Value f3_97884 = element(l_97878, i_97880); Value q2_97885 = element(F6_97879, e_97881); bool a1_97886 = (!equal(f3_97884, ({ 0.0; undefined; })) && less(get(f3_97884, NM(217), SITE(158456)), to_97876, 3)); bool b1_97887 = (!equal(q2_97885, ({ 0.0; undefined; })) && less(element(q2_97885, 1.0), to_97876, 3));
if ((!a1_97886 && !b1_97887)) {
break;
}
if ((a1_97886 && !(b1_97887 && ({ Value t245510 = element(q2_97885, 1.0); less(t245510, get(f3_97884, NM(217), SITE(158457)), 1); })))) {
{
(i_97880 = Value((num(i_97880) + 1.0)));
Value p_97902 = get(f3_97884, NM(221), SITE(158458)); double z_97903 = f17255(get(f3_97884, NM(217), SITE(158459)), m3_97806);
if ((({ Value t245511 = get(f3_97884, NM(223), SITE(158460)); !equal(t245511, ({ 0.0; undefined; })); }) && (({ Value t245512 = add(x02_97819, Value(((num(get(f3_97884, NM(223), SITE(158461))) - num(s2_97813)) * z_97903))); less(t245512, Value((num(get(box10_97809, NM(7), SITE(158462))) - 40.0)), 0); }) || ({ Value t245513 = add(x02_97819, Value(((num(get(f3_97884, NM(222), SITE(158463))) - num(s2_97813)) * z_97903))); less(t245513, add(right_97810, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t245514 = get(f3_97884, NM(2237), SITE(158464)); equal(t245514, ({ 0.0; undefined; })); })) {
{
const Value t245515 = listOf(p_97902); Value p0_97913 = element(t245515, 0.0); Value p1_97914 = element(t245515, 1.0); Value p2_97915 = element(t245515, 2.0); Value p3_97916 = element(t245515, 3.0);
(void)({ const double t245519 = (({ Value t245516 = element(p0_97913, 0.0); Value t245517 = element(p1_97914, 0.0); Value t245518 = element(p2_97915, 0.0); Jmax(Jmax(Jmax(num(t245516), num(t245517)), num(t245518)), num(element(p3_97916, 0.0))); }) + 1.0); set(f3_97884, NM(223), Value(t245519), SITE(158465)); t245519; });
(void)({ const double t245523 = (({ Value t245520 = element(p0_97913, 0.0); Value t245521 = element(p1_97914, 0.0); Value t245522 = element(p2_97915, 0.0); Jmin(Jmin(Jmin(num(t245520), num(t245521)), num(t245522)), num(element(p3_97916, 0.0))); }) - 1.0); set(f3_97884, NM(222), Value(t245523), SITE(158466)); t245523; });
(void)({ const double t245525 = (({ Value t245524 = get(f3_97884, NM(223), SITE(158467)); (num(t245524) - num(get(f3_97884, NM(222), SITE(158468)))); }) - 2.0); set(f3_97884, NM(2237), Value(t245525), SITE(158469)); t245525; });
(void)({ const double t245533 = ({ double t245532 = ({ Value t245526 = element(p0_97913, 1.0); Value t245527 = element(p1_97914, 1.0); Value t245528 = element(p2_97915, 1.0); Jmax(Jmax(Jmax(num(t245526), num(t245527)), num(t245528)), num(element(p3_97916, 1.0))); }); (t245532 - ({ Value t245529 = element(p0_97913, 1.0); Value t245530 = element(p1_97914, 1.0); Value t245531 = element(p2_97915, 1.0); Jmin(Jmin(Jmin(num(t245529), num(t245530)), num(t245531)), num(element(p3_97916, 1.0))); })); }); set(f3_97884, NM(3778), Value(t245533), SITE(158470)); t245533; });
(void)({ const bool t245537 = ((({ Value t245534 = element(p0_97913, 2.0); equal(t245534, element(p1_97914, 2.0)); }) && ({ Value t245535 = element(p1_97914, 2.0); equal(t245535, element(p2_97915, 2.0)); })) && ({ Value t245536 = element(p2_97915, 2.0); equal(t245536, element(p3_97916, 2.0)); })); set(f3_97884, NM(634), Value(t245537), SITE(158471)); t245537; });
}
}
if (truthy(({ const Value t245540 = ({ const Value t245538 = get(f3_97884, NM(634), SITE(158472)); !truthy(t245538) ? t245538 : Value((((num(get(f3_97884, NM(2237), SITE(158473))) * z_97903) < thin2_97836) || ((num(get(f3_97884, NM(3778), SITE(158474))) * z_97903) < thin2_97836))); }); truthy(t245540) ? t245540 : Value(((num(({ Value t245539 = get(f3_97884, NM(2237), SITE(158475)); add(t245539, get(f3_97884, NM(3778), SITE(158476))); })) * z_97903) < (1.85 * thin2_97836))); }))) {
continue;
}
Value a2_97904 = ({ Value t245541 = element(element(p_97902, 0.0), 0.0); f17256(t245541, element(element(p_97902, 0.0), 2.0), x02_97819, s2_97813, sc_97820, m3_97806); }); Value b_97905 = ({ Value t245542 = element(element(p_97902, 1.0), 0.0); f17256(t245542, element(element(p_97902, 1.0), 2.0), x02_97819, s2_97813, sc_97820, m3_97806); }); Value g_97906 = ({ Value t245543 = element(element(p_97902, 2.0), 0.0); f17256(t245543, element(element(p_97902, 2.0), 2.0), x02_97819, s2_97813, sc_97820, m3_97806); }); Value h5_97907 = ({ Value t245544 = element(element(p_97902, 3.0), 0.0); f17256(t245544, element(element(p_97902, 3.0), 2.0), x02_97819, s2_97813, sc_97820, m3_97806); });
if ((((((less(a2_97904, get(box10_97809, NM(7), SITE(158477)), 0) && less(b_97905, get(box10_97809, NM(7), SITE(158478)), 0)) && less(g_97906, get(box10_97809, NM(7), SITE(158479)), 0)) && less(h5_97907, get(box10_97809, NM(7), SITE(158480)), 0)) || (((less(a2_97904, right_97810, 1) && less(b_97905, right_97810, 1)) && less(g_97906, right_97810, 1)) && less(h5_97907, right_97810, 1))) || (({ double t245546 = ({ double t245545 = std::fabs((num(a2_97904) - num(b_97905))); (t245545 + std::fabs((num(b_97905) - num(g_97906)))); }); (t245546 + std::fabs((num(g_97906) - num(h5_97907)))); }) < 0.3))) {
continue;
}
Value k_97908 = ({ Value t245547 = get(f3_97884, NM(128), SITE(158481)); double t245548 = f17261(get(f3_97884, NM(217), SITE(158482))); Value t245549 = get(f3_97884, NM(135), SITE(158483)); f17260(t245547, t245548, t245549, get(f3_97884, NM(122), SITE(158484)), I2_97829, hz_97823, L3_97811, lit6_97814, warm15_97826, cover3_97824, snow2_97817, here3_97812); });
if (!equal(k_97908, col_97882)) {
{
if (open11_97883) {
(void)({ const Value t245550 = c2_97808; invoke(t245550, NM(161), SITE(158485), nullptr, uint32_t(0)); });
}
(void)({ const Value t245551 = (col_97882 = k_97908); set(c2_97808, NM(25), t245551, SITE(158486)); t245551; });
(void)({ const Value t245552 = c2_97808; invoke(t245552, NM(159), SITE(158487), nullptr, uint32_t(0)); });
(void)(open11_97883 = true);
}
}
if (truthy(get(f3_97884, NM(112), SITE(158488)))) {
{
double r_97917 = ((num(b_97905) - num(a2_97904)) / 2.0); double y2_97918 = ({ double t245554 = (num(({ Value t245553 = element(element(p_97902, 0.0), 1.0); add(t245553, element(element(p_97902, 2.0), 1.0)); })) / 2.0); f17257(Value(t245554), get(f3_97884, NM(217), SITE(158489)), foot8_97804, lift6_97818, sc_97820, m3_97806); });
(void)({ const Value t245555 = c2_97808; ({ const Value t245556[] = {b_97905, Value(y2_97918)}; invoke(t245555, NM(166), SITE(158490), t245556, uint32_t(2)); }); });
(void)({ const Value t245557 = c2_97808; ({ const Value t245558[] = {add(a2_97904, Value(r_97917)), Value(y2_97918), Value(Jmax(0.3, r_97917)), Value(0.0), Value(G.TAU66_4477)}; invoke(t245557, NM(175), SITE(158491), t245558, uint32_t(5)); }); });
continue;
}
}
double ya_97909 = ({ Value t245559 = element(element(p_97902, 0.0), 1.0); f17257(t245559, element(element(p_97902, 0.0), 2.0), foot8_97804, lift6_97818, sc_97820, m3_97806); }); double yb_97910 = ({ Value t245560 = element(element(p_97902, 1.0), 1.0); f17257(t245560, element(element(p_97902, 1.0), 2.0), foot8_97804, lift6_97818, sc_97820, m3_97806); }); double yg_97911 = ({ Value t245561 = element(element(p_97902, 2.0), 1.0); f17257(t245561, element(element(p_97902, 2.0), 2.0), foot8_97804, lift6_97818, sc_97820, m3_97806); }); double yh2_97912 = ({ Value t245562 = element(element(p_97902, 3.0), 1.0); f17257(t245562, element(element(p_97902, 3.0), 2.0), foot8_97804, lift6_97818, sc_97820, m3_97806); });
(void)({ const Value t245563[] = {c2_97808, a2_97904, Value(ya_97909), b_97905, Value(yb_97910), g_97906, Value(yg_97911), h5_97907, Value(yh2_97912)}; call(G.four2_4488, undefined, t245563, uint32_t(9)); });
continue;
}
}
(e_97881 = Value((num(e_97881) + 1.0)));
const Value t245564 = listOf(q2_97885); Value X_97888 = element(t245564, 0.0); Value d_97889 = element(t245564, 1.0); Value y_97890 = element(t245564, 2.0); Value who4_97891 = element(t245564, 3.0); Value die2_97892 = element(t245564, 4.0); Value h4_97893 = element(t245564, 5.0); Value sit2_97894 = element(t245564, 6.0); Value a__97895 = ({ const Value t245565[] = {Value(({ Value t245566 = get(self, NM(2818), SITE(158492)); (num(t245566) - (num(h4_97893) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t245565, uint32_t(3)); }); Value x_97896 = f17256(X_97888, d_97889, x02_97819, s2_97813, sc_97820, m3_97806);
if (((less(a__97895, Value(0.02), 2) || less(x_97896, Value((num(get(box10_97809, NM(7), SITE(158493))) - 20.0)), 0)) || less(x_97896, add(right_97810, Value(20.0)), 1))) {
continue;
}
if (open11_97883) {
{
(void)({ const Value t245567 = c2_97808; invoke(t245567, NM(161), SITE(158494), nullptr, uint32_t(0)); });
(void)(open11_97883 = false);
(void)(col_97882 = null);
}
}
double fr_97897 = f3815(now4_97825, die2_97892, ({ const Value t245568 = get(self, NM(1102), SITE(158495)); truthy(t245568) ? t245568 : Value(0.0); })); double u_97898 = f17255(d_97889, m3_97806); double up6_97899 = (truthy(fr_97897) ? ({ double t245569 = ((std::fabs(std::sin(num(add(Value((num(now4_97825) * (3.0 + (2.0 * num(h4_97893))))), X_97888)))) * 0.1) * num(hop2_97843)); (t245569 - (truthy(sit2_97894) ? 0.0 : (num(y_97890) * 0.8))); }) : 0.0); double W1_97900 = ((1.1 * u_97898) * num(a__97895)); double y12_97901 = f17257(add((truthy(sit2_97894) ? Value((num(y_97890) - 0.46)) : y_97890), Value(up6_97899)), d_97889, foot8_97804, lift6_97818, sc_97820, m3_97806);
(void)({ const Value t245570 = c2_97808; ({ const Value t245571[] = {sheet10_97842, Value((num(who4_97891) * w_97839)), Value(((fr_97897 * 2.0) * w_97839)), Value(w_97839), Value((2.0 * w_97839)), Value((num(x_97896) - (W1_97900 / 2.0))), Value((y12_97901 - (2.0 * W1_97900))), Value(W1_97900), Value((2.0 * W1_97900))}; invoke(t245570, NM(46), SITE(158496), t245571, uint32_t(9)); }); });
}
} }
if (open11_97883) {
(void)({ const Value t245572 = c2_97808; invoke(t245572, NM(161), SITE(158497), nullptr, uint32_t(0)); });
}
(void)({ double t245574 = j_97877; ({ const Value t245573 = i_97880; put(at14_97837, Value(t245574), t245573); t245573; }); });
(void)({ double t245576 = j_97877; ({ const Value t245575 = e_97881; put(fk_97838, Value(t245576), t245575); t245575; }); });
}
} }
}
if (truthy(({ Value t245578; t245578 = ({ const Value t245579 = get(self, NM(1033), SITE(158498)); if (t245579.none()) goto L245577; get(t245579, NM(1755), SITE(158499)); }); L245577: t245578; }))) {
(void)({ const Value t245580 = self; ({ const Value t245581[] = {c2_97808, Value(1.0)}; invoke(t245580, NM(1491), SITE(158500), t245581, uint32_t(2)); }); });
}
for (Walk t245582(P14_97835); t245582.next();) { Value q2_97919 = t245582.now();
for (Walk t245583(get(q2_97919, NM(1760), SITE(158501))); t245583.next();) { Value e_97920 = t245583.now();
{
Value x_97921 = ({ Value t245584 = get(e_97920, NM(83), SITE(158502)); f17256(t245584, get(e_97920, NM(217), SITE(158503)), x02_97819, s2_97813, sc_97820, m3_97806); });
if ((less(x_97921, Value((num(get(box10_97809, NM(7), SITE(158504))) - 90.0)), 0) || less(x_97921, add(right_97810, Value(90.0)), 1))) {
continue;
}
for (Walk t245585(({ const Value t245587[] = {e_97920, now4_97825, ({ const Value t245588 = get(here3_97812, NM(273), SITE(158505)); truthy(t245588) ? t245588 : Value(0.0); })}; call(G.puffs3_3326, undefined, t245587, uint32_t(3)); })); t245585.next();) { const Value t245586 = listOf(t245585.now()); Value dx_97922 = element(t245586, 0.0); Value y_97923 = element(t245586, 1.0); Value r_97924 = element(t245586, 2.0); Value a2_97925 = element(t245586, 3.0);
(void)({ Value t245592 = add(x_97921, Value((num(dx_97922) * f17255(get(e_97920, NM(217), SITE(158506)), m3_97806)))); double t245593 = f17257(y_97923, get(e_97920, NM(217), SITE(158507)), foot8_97804, lift6_97818, sc_97820, m3_97806); double t245594 = (num(r_97924) * f17255(get(e_97920, NM(217), SITE(158508)), m3_97806)); double t245595 = (num(r_97924) * f17255(get(e_97920, NM(217), SITE(158509)), m3_97806)); f1760(c2_97808, t245592, Value(t245593), Value(t245594), Value(t245595), ({ const Value t245589[] = {({ const Value t245590 = L3_97811; ({ const Value t245591[] = {get(e_97920, NM(128), SITE(158510))}; invoke(t245590, NM(267), SITE(158511), t245591, uint32_t(1)); }); }), get(e_97920, NM(128), SITE(158512)), Value((0.1 * num(lit6_97814)))}; call(G.mixc2_1626, undefined, t245589, uint32_t(3)); }), a2_97925); });
}
}
}
}
(void)({ const Value t245596 = Value(array()); set(self, NM(3773), t245596, SITE(158513)); t245596; });
(void)({ const Value t245597 = Value(array()); set(self, NM(508), t245597, SITE(158514)); t245597; });
for (Walk t245598(P14_97835); t245598.next();) { Value q2_97926 = t245598.now();
for (Walk t245599(get(q2_97926, NM(258), SITE(158515))); t245599.next();) { Value e_97927 = t245599.now();
{
Value x_97928 = ({ Value t245600 = get(e_97927, NM(83), SITE(158516)); f17256(t245600, get(e_97927, NM(217), SITE(158517)), x02_97819, s2_97813, sc_97820, m3_97806); });
if ((less(x_97928, Value((num(get(box10_97809, NM(7), SITE(158518))) - 40.0)), 1) && less(x_97928, add(right_97810, Value(40.0)), 0))) {
(void)({ const Value t245601 = (truthy(get(e_97927, NM(1131), SITE(158521))) ? get(self, NM(508), SITE(158519)) : get(self, NM(3773), SITE(158520))); ({ const Value t245602[] = {listed({x_97928, Value(({ Value t245603 = get(e_97927, NM(8), SITE(158522)); f17257(t245603, get(e_97927, NM(217), SITE(158523)), foot8_97804, lift6_97818, sc_97820, m3_97806); })), e_97927})}; invoke(t245601, NM(2), SITE(158524), t245602, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_97816, NM(249), SITE(158525)))) {
{
for (Walk t245604(get(self, NM(3773), SITE(158526))); t245604.next();) { const Value t245605 = listOf(t245604.now()); Value x_97929 = element(t245605, 0.0); Value y_97930 = element(t245605, 1.0); Value e_97931 = element(t245605, 2.0);
if (truthy(({ Value t245607; t245607 = ({ const Value t245608 = get(e_97931, NM(1612), SITE(158527)); if (t245608.none()) goto L245606; get(t245608, NM(266), SITE(158528)); }); L245606: t245607; }))) {
{
double d_97932 = (num(m3_97806) * 0.5);
(void)({ const Value t245610 = ({ const Value t245609[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1625, undefined, t245609, uint32_t(1)); }); set(c2_97808, NM(25), t245610, SITE(158529)); t245610; });
(void)({ const Value t245611 = c2_97808; ({ const Value t245612[] = {Value((num(x_97929) - (1.5 * num(m3_97806)))), Value((num(y_97930) - (0.06 * num(m3_97806)))), Value((3.0 * num(m3_97806))), Value(Jmax(1.2, (0.1 * num(m3_97806))))}; invoke(t245611, NM(44), SITE(158530), t245612, uint32_t(4)); }); });
(void)({ double t245615 = (2.4 * num(m3_97806)); f1760(c2_97808, x_97929, y_97930, Value(t245615), Value(d_97932), ({ const Value t245613 = get(e_97931, NM(128), SITE(158531)); ({ const Value t245614[] = {Value(function(w17271, "", 1, {}, 2))}; invoke(t245613, NM(16), SITE(158532), t245614, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit6_97814, Value(0.04), 1)) {
for (Walk t245616(get(self, NM(508), SITE(158533))); t245616.next();) { const Value t245617 = listOf(t245616.now()); Value x_97934 = element(t245617, 0.0); Value y_97935 = element(t245617, 1.0); Value e_97936 = element(t245617, 2.0);
(void)({ double t245620 = ((num(get(e_97936, NM(126), SITE(158534))) * num(m3_97806)) * 1.1); double t245621 = ((num(get(e_97936, NM(126), SITE(158535))) * num(m3_97806)) * 0.7); Value t245622 = ({ const Value t245618 = get(e_97936, NM(128), SITE(158536)); ({ const Value t245619[] = {Value(function(w17272, "", 1, {}, 2))}; invoke(t245618, NM(16), SITE(158537), t245619, uint32_t(1)); }); }); f1760(c2_97808, x_97934, y_97935, Value(t245620), Value(t245621), t245622, Value((((0.34 * num(get(e_97936, NM(95), SITE(158538)))) * num(lit6_97814)) * 2.0))); });
}
}
return undefined;
}
// function 148343
Value w17275(const Call& c) { (void)c;   const double k_97956 = num(c.fn->held_()[0]);  Value v_97968 = c[0]; 
return Value((num(v_97968) * (0.6 + (0.4 * k_97956))));
}
// Y 148383
Value f17282(Value o_98014, Value at14_98003, Value y02_97993, Value y12_97994) { Globals& G = *now_; 
return (less(o_98014, Value((-3.7)), 0) ? ({ const Value t245909[] = {({ Value t245911 = element(at14_98003, 0.0); add(t245911, Value((({ Value t245910 = add(o_98014, Value(3.7)); (num(t245910) * (num(element(at14_98003, 0.0)) - num(y02_97993))); }) / 3.25))); }), y02_97993, y12_97994}; call(G.clamp4_220, undefined, t245909, uint32_t(3)); }) : ({ const Value t245912[] = {({ Value t245914 = element(at14_98003, 1.0); add(t245914, Value(((num(o_98014) * ({ Value t245913 = element(at14_98003, 1.0); (num(t245913) - num(element(at14_98003, 0.0))); })) / 3.7))); }), y02_97993, y12_97994}; call(G.clamp4_220, undefined, t245912, uint32_t(3)); }));
}
// poly2 148493
Value f17299(Value l_98099, Value q2_98100, Value ink_98070, Value c2_98057, Value L3_98061, Value K_98056, Value finish2_98054, double m3_98074, double foot8_98073, Value box10_98058, Value s2_98060, Value k_98055) { 
(void)({ const Value t246029 = f17293(q2_98100, L3_98061, K_98056); set(c2_98057, NM(25), t246029, SITE(158875)); t246029; });
(void)({ const Value t246030 = c2_98057; invoke(t246030, NM(159), SITE(158876), nullptr, uint32_t(0)); });
(void)({ const Value t246031 = l_98099; ({ const Value t246032[] = {Value(function(w17300, "", 2, {c2_98057, finish2_98054, Value(m3_98074), Value(foot8_98073), box10_98058, K_98056, s2_98060, k_98055}, 2))}; invoke(t246031, NM(21), SITE(158877), t246032, uint32_t(1)); }); });
(void)({ const Value t246033 = c2_98057; invoke(t246033, NM(161), SITE(158878), nullptr, uint32_t(0)); });
return undefined;
}
// lampPost 148520
Value w17301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98112 = c[0]; Value y_98113 = c[1]; Value m3_98114 = c[2]; Value ink_98115 = c[3]; Value S37_98116 = c[4]; 
const Value t246039 = get(self, NM(986), SITE(158881)); needObject(t246039); Value c2_98117 = get(t246039, NM(128), SITE(158882));
if (truthy(get(S37_98116, NM(549), SITE(158883)))) {
{
for (Walk t246040(listed({Value((-0.18)), Value(0.14)})); t246040.next();) { Value e_98124 = t246040.now();
(void)({ Value t246041 = add(e_98124, Value(0.05)); f17302(e_98124, t246041, 0.0, 3.0, listed({Value(176.0), Value(148.0), Value(92.0)}), ink_98115, c2_98117, x_98112, m3_98114, y_98113); });
}
(void)f17302(Value((-0.2)), Value(0.2), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), ink_98115, c2_98117, x_98112, m3_98114, y_98113);
(void)f17302(Value(0.14), Value(0.2), 0.7, 2.84, listed({Value(56.0), Value(84.0), Value(96.0)}), ink_98115, c2_98117, x_98112, m3_98114, y_98113);
{ double i_98125 = 0.0;
for (; (i_98125 < 3.0); (i_98125 = (i_98125 + 1.0))) {
(void)({ double t246043 = ((-0.3) + (i_98125 * 0.3)); double t246044 = ((-0.02) + (i_98125 * 0.3)); f17302(Value(t246043), Value(t246044), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), ink_98115, c2_98117, x_98112, m3_98114, y_98113); });
} }
}
} else {
{
(void)f17302(Value((-0.35)), Value(0.35), 0.0, 0.12, listed({Value(132.0), Value(132.0), Value(128.0)}), ink_98115, c2_98117, x_98112, m3_98114, y_98113);
(void)f17302(Value((-0.06)), Value(0.06), 0.0, 0.8, listed({Value(142.0), Value(148.0), Value(152.0)}), ink_98115, c2_98117, x_98112, m3_98114, y_98113);
(void)f17302(Value((-0.1)), Value(0.1), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), ink_98115, c2_98117, x_98112, m3_98114, y_98113);
}
}
if (truthy(get(S37_98116, NM(549), SITE(158884)))) {
{
Value bk_98126 = Value(function(w17303, "bk", 2, {x_98112, m3_98114, y_98113}, 2));
(void)({ const Value t246046 = ({ const Value t246045[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(ink_98115, undefined, t246045, uint32_t(1)); }); set(c2_98117, NM(158), t246046, SITE(158885)); t246046; });
(void)({ const double t246047 = Jmax(1.0, (0.05 * num(m3_98114))); set(c2_98117, NM(162), Value(t246047), SITE(158886)); t246047; });
for (Walk t246048(listed({Value(0.0), Value(1.05)})); t246048.next();) { Value q2_98129 = t246048.now();
{
(void)({ const Value t246049 = c2_98117; invoke(t246049, NM(159), SITE(158887), nullptr, uint32_t(0)); });
(void)({ const Value t246050 = c2_98117; ({ Arr* t246051 = array(4); spread(t246051, ({ const Value t246052[] = {q2_98129, Value(0.33)}; call(bk_98126, undefined, t246052, uint32_t(2)); })); t246051->push(Value((0.33 * num(m3_98114)))); t246051->push(Value(0.0)); t246051->push(Value(G.TAU66_4477)); const Value t246051r = invoke(t246050, NM(175), SITE(158888), t246051->a, uint32_t(t246051->n)); keep(t246051); t246051r; }); });
(void)({ const Value t246053 = c2_98117; invoke(t246053, NM(163), SITE(158889), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t246055 = ({ const Value t246054[] = {listed({Value(40.0), Value(70.0), Value(96.0)})}; call(ink_98115, undefined, t246054, uint32_t(1)); }); set(c2_98117, NM(158), t246055, SITE(158890)); t246055; });
(void)({ const Value t246056 = c2_98117; invoke(t246056, NM(159), SITE(158891), nullptr, uint32_t(0)); });
for (Walk t246057(({ const Value t246059 = listed({listed({Value(0.0), Value(0.33)}), listed({Value(0.3), Value(0.78)}), listed({Value(0.9), Value(0.82)}), listed({Value(1.05), Value(0.33)}), listed({Value(0.88), Value(0.95)}), listed({Value(0.92), Value(0.74)}), listed({Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33)})}); invoke(t246059, NM(51), SITE(158892), nullptr, uint32_t(0)); })); t246057.next();) { const Value t246058 = listOf(t246057.now()); Value i_98130 = element(t246058, 0.0); Value q2_98131 = element(t246058, 1.0);
if (truthy(i_98130)) { (void)({ const Value t246060 = c2_98117; ({ Arr* t246061 = array(1); spread(t246061, ({ Arr* t246062 = array(1); spread(t246062, q2_98131); const Value t246062r = call(bk_98126, undefined, t246062->a, uint32_t(t246062->n)); keep(t246062); t246062r; })); const Value t246061r = invoke(t246060, NM(165), SITE(158893), t246061->a, uint32_t(t246061->n)); keep(t246061); t246061r; }); });
 } else { (void)({ const Value t246063 = c2_98117; ({ Arr* t246064 = array(1); spread(t246064, ({ Arr* t246065 = array(1); spread(t246065, q2_98131); const Value t246065r = call(bk_98126, undefined, t246065->a, uint32_t(t246065->n)); keep(t246065); t246065r; })); const Value t246064r = invoke(t246063, NM(166), SITE(158894), t246064->a, uint32_t(t246064->n)); keep(t246064); t246064r; }); });
 }
}
(void)({ const Value t246066 = c2_98117; invoke(t246066, NM(163), SITE(158895), nullptr, uint32_t(0)); });
(void)f17302(Value(0.46), Value(0.74), 0.84, 0.9, listed({Value(38.0), Value(42.0), Value(46.0)}), ink_98115, c2_98117, x_98112, m3_98114, y_98113);
}
} else {
{ double i_98132 = 0.0;
for (; (i_98132 < 7.0); (i_98132 = (i_98132 + 1.0))) {
(void)({ double t246068 = (2.62 - (i_98132 * 0.28)); double t246069 = (2.74 - (i_98132 * 0.28)); f17302(Value((-0.16)), Value((-0.08)), t246068, t246069, ((i_98132 < 5.0) ? listed({Value(104.0), Value(88.0), Value(52.0)}) : ((i_98132 == 5.0) ? listed({Value(34.0), Value(84.0), Value(58.0)}) : listed({Value(100.0), Value(38.0), Value(32.0)}))), ink_98115, c2_98117, x_98112, m3_98114, y_98113); });
} }
}
return undefined;
}
// glow 148567
Value w17305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t246101 = get(self, NM(986), SITE(158910)); needObject(t246101); Value c2_98145 = get(t246101, NM(128), SITE(158911)); Value lit6_98146 = get(t246101, NM(204), SITE(158912)); Value thick_98147 = get(t246101, NM(998), SITE(158913));
if (truthy(({ const bool t246105 = less(lit6_98146, Value(0.04), 0); t246105 ? Value(t246105) : ({ Value t246103; t246103 = ({ const Value t246104 = get(get(self, NM(986), SITE(158914)), NM(1743), SITE(158915)); if (t246104.none()) goto L246102; get(t246104, NM(249), SITE(158916)); }); L246102: t246103; }); }))) {
return undefined;
}
double h4_98148 = Jmin(1.0, (0.35 + (num(thick_98147) * 2.5)));
for (Walk t246106(({ const Value t246108 = get(self, NM(3773), SITE(158917)); truthy(t246108) ? t246108 : Value(array()); })); t246106.next();) { const Value t246107 = listOf(t246106.now()); Value x_98149 = element(t246107, 0.0); Value y_98150 = element(t246107, 1.0); Value e_98151 = element(t246107, 2.0);
{
(void)({ Value t246111 = add(y_98150, Value(1.0)); double t246112 = (13.0 + (24.0 * num(thick_98147))); double t246113 = (11.0 + (20.0 * num(thick_98147))); Value t246114 = (truthy(e_98151) ? ({ const Value t246109 = get(e_98151, NM(128), SITE(158918)); ({ const Value t246110[] = {Value(function(w17306, "", 1, {}, 2))}; invoke(t246109, NM(16), SITE(158919), t246110, uint32_t(1)); }); }) : G.LAMP5_4479); f1760(c2_98145, x_98149, t246111, Value(t246112), Value(t246113), t246114, Value(((0.5 * num(lit6_98146)) * h4_98148))); });
(void)({ const Value t246116 = ({ const Value t246115[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_98146}; call(G.css2_1625, undefined, t246115, uint32_t(2)); }); set(c2_98145, NM(25), t246116, SITE(158920)); t246116; });
(void)({ const Value t246117 = c2_98145; ({ const Value t246118[] = {Value((num(x_98149) - 4.0)), Value((num(y_98150) - 1.0)), Value(8.0), Value(2.0)}; invoke(t246117, NM(44), SITE(158921), t246118, uint32_t(4)); }); });
}
}
return undefined;
}
// drift 148775
Value w17324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98225 = c[0]; Value v_98226 = c[1]; Value dt_98227 = c[2]; Value hold4_98228 = c[3]; Value s2_98229 = c[4]; Value goes2_98230 = c[5]; 
double way3_98231 = std::fabs(num(v_98226)); double dir_98232 = Jsign(num(v_98226));
if (((way3_98231 < 0.02) || less(dt_98227, Value(0.0), 2))) {
{
(void)({ const double t246361 = ({ const double t246360 = 0.0; set(self, NM(603), Value(t246360), SITE(159223)); t246360; }); set(self, NM(851), Value(t246361), SITE(159224)); t246361; });
if ((std::fabs(({ Value t246362 = get(self, NM(88), SITE(159225)); (num(t246362) - f17325(d_98225, goes2_98230)); })) < 0.001)) {
(void)({ const double t246363 = f17325(d_98225, goes2_98230); set(self, NM(88), Value(t246363), SITE(159226)); t246363; });
}
(void)({ const Value t246364 = get(self, NM(88), SITE(159227)); set(self, NM(852), t246364, SITE(159228)); t246364; });
return undefined;
}
}
{ double left_98238 = Jmin(num(dt_98227), 0.5);
for (; (left_98238 > 0.000001); (void)(left_98238 = (left_98238 - 0.01))) {
{
double h4_98239 = Jmin(0.01, left_98238); double x_98240 = (num(d_98225) - (num(v_98226) * left_98238)); double L3_98241 = (truthy(({ const Value t246366 = goes2_98230; !truthy(t246366) ? t246366 : Value(((x_98240 * Jsign(num(v_98226))) < 0.0)); })) ? Jmax(45.0, ((-26.0) - (x_98240 * Jsign(num(v_98226))))) : 120.0); double need3_98242 = ((5.2 * std::fabs(({ double t246368 = f17325(Value((truthy(({ const Value t246367 = goes2_98230; !truthy(t246367) ? t246367 : Value(((x_98240 * num(v_98226)) < 0.0)); })) ? 0.0 : (x_98240 + (num(v_98226) * G.EYE5_4490)))), goes2_98230); (t246368 - num(get(self, NM(88), SITE(159229)))); }))) * Jpow((way3_98231 / L3_98241), 2.0)); double most_98243 = Jmax(({ double t246369 = (9.81 * num(hold4_98228)); (t246369 * (1.0 - (0.4 * num(get(self, NM(1286), SITE(159230)))))); }), Jmin(30.0, need3_98242));
Value a2_98244 = ({ const Value t246370[] = {Value(({ double t246375 = (2.0 * ({ double t246373 = ({ double t246371 = f17326(x_98240, dir_98232, way3_98231, goes2_98230); (t246371 - num(get(self, NM(88), SITE(159231)))); }); (t246373 - ({ Value t246372 = get(self, NM(851), SITE(159232)); (num(t246372) * G.EYE5_4490); })); })); (t246375 / ({ double t246374 = G.EYE5_4490; (t246374 * G.EYE5_4490); })); })), Value((-most_98243)), Value(most_98243)}; call(G.clamp23_4491, undefined, t246370, uint32_t(3)); });
(void)({ const Value t246376 = self; const Value t246378 = get(t246376, NM(603), SITE(159233)); const Value t246379 = add(t246378, ({ const Value t246380[] = {Value((num(a2_98244) - num(get(self, NM(603), SITE(159234))))), Value(((-48.0) * h4_98239)), Value((48.0 * h4_98239))}; call(G.clamp23_4491, undefined, t246380, uint32_t(3)); })); set(t246376, NM(603), t246379, SITE(159235)); t246379; });
(void)({ const Value t246383 = ({ const Value t246381[] = {({ Value t246382 = get(self, NM(851), SITE(159236)); add(t246382, Value((num(get(self, NM(603), SITE(159237))) * h4_98239))); }), Value(((-0.38) * way3_98231)), Value((0.38 * way3_98231))}; call(G.clamp23_4491, undefined, t246381, uint32_t(3)); }); set(self, NM(851), t246383, SITE(159238)); t246383; });
(void)({ const Value t246384 = self; const Value t246386 = get(t246384, NM(88), SITE(159239)); const Value t246387 = add(t246386, Value((num(get(self, NM(851), SITE(159240))) * h4_98239))); set(t246384, NM(88), t246387, SITE(159241)); t246387; });
if (less(get(self, NM(88), SITE(159242)), Value((-0.9)), 0)) {
{
(void)({ const double t246388 = (-0.9); set(self, NM(88), Value(t246388), SITE(159243)); t246388; });
(void)({ const double t246389 = Jmax(0.0, num(get(self, NM(851), SITE(159244)))); set(self, NM(851), Value(t246389), SITE(159245)); t246389; });
}
}
}
} }
if (((!truthy(goes2_98230) && (std::fabs(num(get(self, NM(88), SITE(159246)))) < 0.004)) && (std::fabs(num(get(self, NM(851), SITE(159247)))) < 0.02))) {
(void)({ const double t246392 = ({ const double t246391 = ({ const double t246390 = 0.0; set(self, NM(603), Value(t246390), SITE(159248)); t246390; }); set(self, NM(851), Value(t246391), SITE(159249)); t246391; }); set(self, NM(88), Value(t246392), SITE(159250)); t246392; });
}
(void)({ const Value t246393 = get(self, NM(88), SITE(159251)); set(self, NM(852), t246393, SITE(159252)); t246393; });
{
double z_98245 = (30.0 - num(get(self, NM(88), SITE(159253)))); double D9_98246 = std::fabs(num(d_98225)); double hi_98247 = (((D9_98246 > 74.0) && less(Value(D9_98246), get(G.STOP_672, NM(100), SITE(159255)), 0)) ? ((30.0 - ({ Value t246395 = ({ const Value t246394[] = {d_98225}; call(G.slip_677, undefined, t246394, uint32_t(1)); }); (num(t246395) * num(get(G.STOP_672, NM(852), SITE(159254)))); })) + 2.4) : 40.0); Value near13_98248 = ({ const Value t246396[] = {({ const Value t246397 = get(self, NM(4), SITE(159256)); ({ const Value t246398[] = {s2_98229}; invoke(t246397, NM(116), SITE(159257), t246398, uint32_t(1)); }); })}; call(G.nearOf_237, undefined, t246396, uint32_t(1)); }); double out10_98249 = (less(get(self, NM(88), SITE(159258)), Value(0.5), 0) ? 0.0 : ({ double t246400 = Jmin(((z_98245 + 0.85) - hi_98247), ((num(near13_98248) - z_98245) + 0.85)); Jmax(t246400, ((num(({ const Value t246399[] = {d_98225}; call(G.tarmac_1007, undefined, t246399, uint32_t(1)); })) - z_98245) + 0.85)); }));
(void)({ const Value t246402 = ({ const Value t246401[] = {Value((out10_98249 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp23_4491, undefined, t246401, uint32_t(3)); }); set(self, NM(1286), t246402, SITE(159259)); t246402; });
}
return undefined;
}
// function 150008
Value w17437(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  Box* wedge2_98661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value inside12_98655 = c.fn->held_()[1]; Box* X_98727 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value y2_98720 = c.fn->held_()[3]; const Value W8_98724 = c.fn->held_()[4]; const Value soft9_98651 = c.fn->held_()[5]; const Value x_98628 = c.fn->held_()[6]; const double n3_98726 = num(c.fn->held_()[7]); const double e_98653 = num(c.fn->held_()[8]); Box* pour_98667 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* fuel2_98668 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* level2_98670 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double free4_98725 = num(c.fn->held_()[12]);  const Value t248291 = listOf(c[0]); Value s2_98734 = element(t248291, 0.0); Value bright3_98735 = element(t248291, 2.0); Value sign4_98736 = element(t248291, 3.0); Value k_98737 = c[1]; 
if (truthy(({ const Value t248296 = ({ const bool t248292 = equal(sign4_98736, wedge2_98661->v); !t248292 ? Value(t248292) : inside12_98655; }); !truthy(t248296) ? t248296 : ({ const Value t248293 = get(self, NM(1472), SITE(161570)); ({ const Value t248294[] = {X_98727->v, Value((num(y2_98720) - 10.0)), ({ Value t248295 = X_98727->v; add(t248295, element(W8_98724, k_98737)); }), add(y2_98720, Value(1.0))}; invoke(t248293, NM(1288), SITE(161571), t248294, uint32_t(4)); }); }); }))) {
(void)(s2_98734 = TX(2));
}
(void)({ const Value t248297 = (equal(Value(kindOf(bright3_98735)), TX(100)) ? bright3_98735 : (truthy(bright3_98735) ? get(G.C_30, NM(37), SITE(161572)) : soft9_98651)); set(x_98628, NM(25), t248297, SITE(161573)); t248297; });
if (equal(k_98737, Value(n3_98726))) {
{
(void)({ const Value t248298 = TX(9); set(x_98628, NM(28), t248298, SITE(161574)); t248298; });
(void)({ const Value t248299 = x_98628; ({ const Value t248300[] = {s2_98734, Value(e_98653), y2_98720}; invoke(t248299, NM(29), SITE(161575), t248300, uint32_t(3)); }); });
(void)({ const Value t248301 = TX(12); set(x_98628, NM(28), t248301, SITE(161576)); t248301; });
}
} else {
{
if (truthy(({ const Value t248302 = sign4_98736; !truthy(t248302) ? t248302 : s2_98734; }))) {
(void)({ const Value t248303[] = {X_98727->v, y2_98720}; call(sign4_98736, undefined, t248303, uint32_t(2)); });
}
if (truthy(({ const Value t248304 = pour_98667->v; !truthy(t248304) ? t248304 : Value(equal(s2_98734, fuel2_98668->v)); }))) {
{
(void)({ const Value t248305[] = {X_98727->v, y2_98720}; call(level2_98670->v, undefined, t248305, uint32_t(2)); });
(void)({ const Value t248306 = TX(14295); set(x_98628, NM(25), t248306, SITE(161577)); t248306; });
}
}
(void)({ const Value t248307 = x_98628; ({ const Value t248308[] = {s2_98734, ({ Value t248309 = X_98727->v; add(t248309, Value((truthy(sign4_98736) ? 16.0 : 0.0))); }), y2_98720}; invoke(t248307, NM(29), SITE(161578), t248308, uint32_t(3)); }); });
}
}
(void)(X_98727->v = ({ Value t248310 = X_98727->v; add(t248310, add(element(W8_98724, k_98737), Value((free4_98725 / n3_98726)))); }));
return undefined;
}
// comes 151441
Value w17544(const Call& c) { (void)c;     Value x_99036 = c[0]; 
return Value((!!truthy(get(get(x_99036, NM(181), SITE(162266)), NM(1996), SITE(162267))) && !equal(get(get(get(x_99036, NM(77), SITE(162268)), NM(1978), SITE(162269)), NM(75), SITE(162270)), TX(2958))));
}
// tease 151447
Value w17545(const Call& c) { (void)c;      
return TX(14342);
}
// lines 151621
Value w17597(const Call& c) { (void)c;     Value x_99083 = c[0]; 
return listed({listed({TX(2), TX(14540)}), listed({TX(14541), (({ Value t249179 = get(get(get(x_99083, NM(77), SITE(162298)), NM(1907), SITE(162299)), NM(960), SITE(162300)); less(t249179, get(get(get(x_99083, NM(77), SITE(162301)), NM(1907), SITE(162302)), NM(2002), SITE(162303)), 1); }) ? TX(14542) : TX(14543)), TX(14544)}), listed({TX(14545), TX(14546), TX(4753)}), listed({TX(14541), TX(14547), TX(14544)}), listed({TX(1392), TX(620)}), listed({TX(2), TX(14548)}), listed({TX(14545), TX(14549), TX(14550)}), listed({TX(1392), TX(14551)}), listed({TX(2), TX(14552)}), listed({TX(14541), TX(14553), TX(14554)})});
}
// function 152320
Value w17803(const Call& c) { (void)c;     Value x_99279 = c[0]; 
return ({ const bool t249324 = less(get(x_99279, NM(115), SITE(162600)), Value(30.0), 1); !t249324 ? Value(t249324) : get(get(x_99279, NM(181), SITE(162601)), NM(1999), SITE(162602)); });
}
// function 152340
Value w17822(const Call& c) { (void)c;     Value x_99299 = c[0]; 
return ({ const Value t249357 = ({ Value t249355; t249355 = ({ const Value t249356 = get(x_99299, NM(181), SITE(162637)); if (t249356.none()) goto L249354; get(t249356, NM(74), SITE(162638)); }); L249354: t249355; }); truthy(t249357) ? t249357 : Value(less(get(x_99299, NM(115), SITE(162639)), Value(19.0), 1)); });
}
// tyreName 152689
Value w17853(const Call& c) { Globals& G = *now_; (void)c;     Value i_99367 = c[0]; Value t_99368 = c[1]; 
return ((equal(i_99367, Value(14.0)) && equal(t_99368, TX(3020))) ? TX(15331) : get(element(G.TYRES2_4629, t_99368), NM(64), SITE(162660)));
}
// trapOf 152923
Value w17896(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99445 = c[0]; Value et_99446 = c[1]; Value t249565 = c[2]; if (t249565.undef()) t249565 = Value(2.0); Value dist_99447 = t249565; 
return Value((({ Value t249568 = element(get(({ Value t249566 = G.T3_4615; element(t249566, get(car3_99445, NM(110), SITE(162766))); }), NM(1856), SITE(162767)), dist_99447); (num(t249568) * num(element(get(({ Value t249567 = G.T3_4615; element(t249567, get(car3_99445, NM(110), SITE(162768))); }), NM(1855), SITE(162769)), dist_99447))); }) / num(et_99446)));
}
// flat8 152930
Value w17901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99454 = c[0]; Value e_99455 = c[1]; Value t249588 = c[2]; if (t249588.undef()) t249588 = Value(2.0); Value dist_99456 = t249588; 
return ({ const bool t249593 = (equal(dist_99456, Value(2.0)) && !truthy(({ Value t249590; t249590 = ({ const Value t249591 = get(s2_99454, NM(1978), SITE(162779)); if (t249591.none()) goto L249589; get(t249591, NM(48), SITE(162780)); }); L249589: t249590; }))); !t249593 ? Value(t249593) : ({ const Value t249592[] = {e_99455}; call(G.atHome_4703, undefined, t249592, uint32_t(1)); }); });
}
// function 152934
Value w17908(const Call& c) { (void)c;     Value x_99474 = c[0]; Value y_99475 = c[1]; 
return Value((num(x_99474) - num(y_99475)));
}
// function 153003
Value w17925(const Call& c) { (void)c;   const Value id_99507 = c.fn->held_()[0];  Value l_99508 = c[0]; 
return Value(equal(get(l_99508, NM(115), SITE(162849)), id_99507));
}
// function 153328
Value w17977(const Call& c) { (void)c;     Value q2_99590 = c[0]; 
return Value(equal(get(q2_99590, NM(135), SITE(162960)), TX(1226)));
}
// ok 153498
Value w18005(const Call& c) { (void)c;     Value s2_99638 = c[0]; 
return ({ const Value t249939 = get(s2_99638, NM(1389), SITE(163028)); ({ const Value t249940[] = {Value(function(w18006, "", 1, {}, 2))}; invoke(t249939, NM(55), SITE(163029), t249940, uint32_t(1)); }); });
}
// ok 153502
Value w18018(const Call& c) { (void)c;     Value s2_99644 = c[0]; 
return lengthOf(get(s2_99644, NM(1389), SITE(163038)), SITE(163039));
}
// ok 153503
Value w18022(const Call& c) { (void)c;     Value s2_99648 = c[0]; 
return ({ const Value t249950 = get(s2_99648, NM(1389), SITE(163041)); ({ const Value t249951[] = {Value(function(w18023, "", 1, {s2_99648}, 2))}; invoke(t249950, NM(55), SITE(163042), t249951, uint32_t(1)); }); });
}
// function 153701
Value w18105(const Call& c) { (void)c;   const Value l_99726 = c.fn->held_()[0];  Value x_99736 = c[0]; 
return Value(!equal(x_99736, l_99726));
}
// look 153835
Value w18122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99790 = c[0]; Value id_99791 = c[1]; 
(void)({ const Value t250396[] = {s2_99790}; call(G.free2_4787, undefined, t250396, uint32_t(1)); });
Value c2_99792 = ({ const Value t250397[] = {s2_99790, id_99791}; call(G.own7_4714, undefined, t250397, uint32_t(2)); });
(void)({ const Value t250398[] = {({ const Value t250402 = ({ const Value t250399 = c2_99792; !truthy(t250399) ? t250399 : Value(!truthy(get(c2_99792, NM(1909), SITE(163382)))); }); !truthy(t250402) ? t250402 : Value(({ Value t250401 = get(c2_99792, NM(922), SITE(163383)); less(t250401, ({ const Value t250400[] = {s2_99790}; call(G.stamp2_4713, undefined, t250400, uint32_t(1)); }), 2); })); }), TX(2804)}; call(G.need2_4786, undefined, t250398, uint32_t(2)); });
if (truthy(get(c2_99792, NM(1923), SITE(163384)))) {
{
(void)({ const Value t250403 = G.W7_4865; ({ const Value t250404[] = {s2_99790, c2_99792, TX(2897)}; invoke(t250403, NM(1898), SITE(163385), t250404, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t250405[] = {s2_99790}; call(G.evening_4788, undefined, t250405, uint32_t(1)); });
(void)({ const Value t250406[] = {c2_99792, Value(0.05)}; call(G.learn_4732, undefined, t250406, uint32_t(2)); });
double n3_99793 = 0.0;
for (Walk t250407(get(c2_99792, NM(1906), SITE(163386))); t250407.next();) { Value x_99794 = t250407.now();
{
if (truthy(({ const bool t250409 = !truthy(get(x_99794, NM(1890), SITE(163387))); !t250409 ? Value(t250409) : ({ const Value t250408[] = {c2_99792, x_99794}; call(G.plain10_4741, undefined, t250408, uint32_t(2)); }); }))) {
{
(void)({ const bool t250410 = true; set(x_99794, NM(1890), Value(t250410), SITE(163388)); t250410; });
(n3_99793 = (n3_99793 + 1.0));
}
}
if (truthy(({ const Value t250411 = get(x_99794, NM(1890), SITE(163389)); !truthy(t250411) ? t250411 : Value(!truthy(get(x_99794, NM(1871), SITE(163390)))); }))) {
{
(void)({ const Value t250415 = ({ const Value t250412[] = {({ Value t250414 = add(({ const Value t250413 = get(x_99794, NM(115), SITE(163391)); truthy(t250413) ? t250413 : Value(0.0); }), Value(0.1)); add(t250414, Value(((0.5 * num(get(c2_99792, NM(1967), SITE(163392)))) / 100.0))); })}; call(G.r2_4596, undefined, t250412, uint32_t(1)); }); set(x_99794, NM(115), t250415, SITE(163393)); t250415; });
if ((less(get(c2_99792, NM(1967), SITE(163394)), Value(70.0), 3) || less(get(x_99794, NM(115), SITE(163395)), Value(1.0), 3))) {
{
(void)({ const bool t250416 = true; set(x_99794, NM(1871), Value(t250416), SITE(163396)); t250416; });
(n3_99793 = (n3_99793 + 1.0));
}
}
}
}
}
}
(void)({ const Value t250418 = ({ const Value t250417[] = {s2_99790}; call(G.stamp2_4713, undefined, t250417, uint32_t(1)); }); set(c2_99792, NM(1918), t250418, SITE(163397)); t250418; });
if (truthy(n3_99793)) {
(void)({ const Value t250419[] = {s2_99790, glue({TX(15474), ({ const Value t250420[] = {get(c2_99792, NM(110), SITE(163398))}; call(G.the_4620, undefined, t250420, uint32_t(1)); }), TX(2755), ({ const Value t250427 = ({ const Value t250425 = ({ const Value t250423 = ({ const Value t250421 = get(c2_99792, NM(1906), SITE(163399)); ({ const Value t250422[] = {Value(function(w18123, "", 1, {}, 2))}; invoke(t250421, NM(52), SITE(163400), t250422, uint32_t(1)); }); }); ({ const Value t250424[] = {Value(function(w18124, "", 1, {s2_99790, c2_99792}, 2))}; invoke(t250423, NM(16), SITE(163401), t250424, uint32_t(1)); }); }); ({ const Value t250426[] = {Value((-2.0))}; invoke(t250425, NM(211), SITE(163402), t250426, uint32_t(1)); }); }); ({ const Value t250428[] = {TX(197)}; invoke(t250427, NM(17), SITE(163403), t250428, uint32_t(1)); }); })})}; call(G.note_4676, undefined, t250419, uint32_t(2)); });
}
return undefined;
}
// function 155704
Value w18347(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100276 = c.fn->held_()[0]; const Value c2_100279 = c.fn->held_()[1]; const Value off3_100311 = c.fn->held_()[2];  Value h4_100315 = c[0]; 
Value have2_100316 = ({ const Value t252550 = ({ const Value t252549 = get(s2_100276, NM(3111), SITE(165334)); truthy(t252549) ? t252549 : Value(array()); }); ({ const Value t252551[] = {get(h4_100315, NM(115), SITE(165335))}; invoke(t252550, NM(277), SITE(165336), t252551, uint32_t(1)); }); });
return ({ const Value t252552[] = {get(h4_100315, NM(64), SITE(165337)), listed({TX(315), get(c2_100279, NM(49), SITE(165338)), get(h4_100315, NM(115), SITE(165339))}), made(SHAPE(2529), {get(h4_100315, NM(115), SITE(165340)), (truthy(have2_100316) ? Value(0.0) : get(h4_100315, NM(477), SITE(165341))), ({ const Value t252554 = glue({({ const Value t252553 = get(h4_100315, NM(476), SITE(165342)); truthy(t252553) ? t252553 : TX(2); }), (truthy(have2_100316) ? TX(16016) : TX(2))}); invoke(t252554, NM(1054), SITE(165343), nullptr, uint32_t(0)); }), off3_100311})}; call(G.ch_4856, undefined, t252552, uint32_t(3)); });
}
// sum5 155986
bool f18447(Value k_100517, bool yes_100518, double need3_100519, Value n3_100507, double q2_100508) { 
if (yes_100518) {
(void)({ const Value t253234 = add(({ const Value t253233 = element(n3_100507, k_100517); truthy(t253233) ? t253233 : Value(0.0); }), Value(q2_100508)); put(n3_100507, k_100517, t253234); t253234; });
}
return less(element(n3_100507, k_100517), Value(need3_100519), 3);
}
// lifting 156821
Value w18536(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4911;
}
// function 156986
Value w18552(const Call& c) { (void)c;   const Value n3_100742 = c.fn->held_()[0]; const Value p_100749 = c.fn->held_()[1]; const Value paper2_100743 = c.fn->held_()[2];  Value w_100779 = c[0]; Value i_100780 = c[1]; 
if (less(n3_100742, Value((0.5 + (0.2 * num(i_100780)))), 0)) {
return undefined;
}
Value r_100781 = add(get(w_100779, NM(126), SITE(166909)), Value(0.025));
(void)({ const Value t253918 = p_100749; ({ const Value t253919[] = {get(w_100779, NM(7), SITE(166910)), get(w_100779, NM(126), SITE(166911)), Value(function(w18553, "", 1, {r_100781, i_100780, w_100779, paper2_100743}, 2))}; invoke(t253918, NM(431), SITE(166912), t253919, uint32_t(3)); }); });
return undefined;
}
// fits 157592
Value w18659(const Call& c) { (void)c;     Value G16_100971 = c[0]; 
return get(G16_100971, NM(928), SITE(167259));
}
// function 158097
Value w18696(const Call& c) { Globals& G = *now_; (void)c;   const Value b_101097 = c.fn->held_()[0]; const Value u_101098 = c.fn->held_()[1];  Value q2_101099 = c[0]; Value i_101100 = c[1]; 
return Value(double(i32(num(({ const Value t254716[] = {q2_101099, element(b_101097, i_101100), u_101098}; call(G.mix22_4942, undefined, t254716, uint32_t(3)); }))) | i32(0.0)));
}
// helmet 159390
Value w18922(const Call& c) { (void)c;     Value p_101566 = c[0]; Value t255989 = c[1]; if (t255989.undef()) t255989 = TX(16475); Value c2_101567 = t255989; 
(void)({ const Value t255990 = p_101566; ({ const Value t255991[] = {TX(16476), ({ const Value t255992 = p_101566; ({ const Value t255993[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4037)}), listed({Value(1.0), c2_101567})}; invoke(t255992, NM(236), SITE(168472), t255993, uint32_t(6)); }); })}; invoke(t255990, NM(217), SITE(168473), t255991, uint32_t(2)); }); });
(void)({ const Value t255994 = p_101566; ({ const Value t255995[] = {TX(16477), TX(16424)}; invoke(t255994, NM(217), SITE(168474), t255995, uint32_t(2)); }); });
(void)({ const Value t255996 = p_101566; ({ const Value t255997[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(3889), Value(0.014)}; invoke(t255996, NM(183), SITE(168475), t255997, uint32_t(3)); }); });
return undefined;
}
// function 159984
Value w18975(const Call& c) { (void)c;     const Value t256336 = listOf(c[0]); Value t_101699 = element(t256336, 0.0); Value q2_101700 = element(t256336, 2.0); 
return listed({t_101699, TX(4332), q2_101700});
}
// rng6 160154
Value w19032(const Call& c) { (void)c;     Box* s2_101827 = box(c[0]); 
return Value(function(w19033, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101827), 0)}, 2));
}
// function 161848
Value w19185(const Call& c) { Globals& G = *now_; (void)c;     const Value t257740 = listOf(c[0]); Value t_102270 = element(t257740, 0.0); Value k_102271 = element(t257740, 1.0); Value dB_102272 = element(t257740, 2.0); Value at14_102273 = element(t257740, 3.0); Value to_102274 = element(t257740, 4.0); 
return listed({Value(Jmax(0.0, (num(t_102270) - G.HALF8_5156))), k_102271, dB_102272, at14_102273, ({ const Value t257741 = to_102274; !truthy(t257741) ? t257741 : Value((num(to_102274) - G.HALF8_5156)); })});
}
// function 162147
Value w19192(const Call& c) { (void)c;     Value l_102282 = c[0]; 
return listed({element(l_102282, 0.0), l_102282});
}
// function 162247
Value w19217(const Call& c) { (void)c;   const double a2_102330 = num(c.fn->held_()[0]);  Value p_102344 = c[0]; 
return ({ const Value t257870 = p_102344; ({ const Value t257871[] = {Value((a2_102330 - 0.7)), Value(0.0), Value(function(w19218, "", 1, {}, 2))}; invoke(t257870, NM(431), SITE(169711), t257871, uint32_t(3)); }); });
}
// function 162357
Value w19255(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102441 = c[0]; 
const Value t258092 = c2_102441; needObject(t258092); Value P14_102442 = get(t258092, NM(630), SITE(169906)); Value w_102443 = ({ const Value t258093[] = {TX(2877), Value((num(get(P14_102442, NM(12), SITE(169907))) - 0.4)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258093, uint32_t(3)); }); double a2_102444 = (num(get(P14_102442, NM(128), SITE(169908))) - 0.5); Value h4_102445 = ({ const Value t258094[] = {TX(2879), get(P14_102442, NM(447), SITE(169909))}; construct(G.Way2_4924, t258094, uint32_t(2)); }); Value k_102446 = ({ const Value t258095[] = {TX(944), Value((num(get(P14_102442, NM(12), SITE(169910))) - 0.4)), made(SHAPE(918), {Value(9.5), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258095, uint32_t(3)); });
(void)({ const Value t258098 = ({ const Value t258096 = w_102443; ({ const Value t258097[] = {Value(a2_102444), Value(0.95)}; invoke(t258096, NM(916), SITE(169911), t258097, uint32_t(2)); }); }); ({ const Value t258099[] = {Value(1.0)}; invoke(t258098, NM(641), SITE(169912), t258099, uint32_t(1)); }); });
Value t0_102447 = get(w_102443, NM(122), SITE(169913));
(void)({ const Value t258104 = ({ const Value t258102 = ({ const Value t258100 = w_102443; ({ const Value t258101[] = {TX(674), Value(2.6), made(SHAPE(107), {TX(623), TX(3849)})}; invoke(t258100, NM(920), SITE(169914), t258101, uint32_t(3)); }); }); ({ const Value t258103[] = {Value((num(get(P14_102442, NM(12), SITE(169915))) - 0.5)), Value(1.05)}; invoke(t258102, NM(916), SITE(169916), t258103, uint32_t(2)); }); }); ({ const Value t258105[] = {Value(1.0)}; invoke(t258104, NM(75), SITE(169917), t258105, uint32_t(1)); }); });
Value n0_102448 = add(t0_102447, Value(2.6));
(void)({ const double t258107 = ({ Value t258106 = get(k_102446, NM(122), SITE(169918)); Jmax(num(t258106), num(add(get(w_102443, NM(122), SITE(169919)), Value(0.3)))); }); set(k_102446, NM(122), Value(t258107), SITE(169920)); t258107; });
(void)({ Value t258109 = get(k_102446, NM(135), SITE(169922)); ({ const Value t258108 = listed({Value(0.0), Value((num(get(P14_102442, NM(12), SITE(169921))) - 0.4)), TX(61), made(SHAPE(899), {Value(1.0)})}); put(t258109, Value(0.0), t258108); t258108; }); });
(void)({ const Value t258114 = ({ const Value t258112 = ({ const Value t258110 = k_102446; ({ const Value t258111[] = {Value(a2_102444), Value(0.62), made(SHAPE(104), {TX(626)})}; invoke(t258110, NM(916), SITE(169923), t258111, uint32_t(3)); }); }); ({ const Value t258113[] = {Value((num(get(P14_102442, NM(12), SITE(169924))) - 0.5)), Value(1.3), made(SHAPE(104), {TX(626)})}; invoke(t258112, NM(916), SITE(169925), t258113, uint32_t(3)); }); }); ({ const Value t258115[] = {Value(1.0)}; invoke(t258114, NM(75), SITE(169926), t258115, uint32_t(1)); }); });
(void)({ const Value t258126 = ({ const Value t258124 = ({ const Value t258122 = ({ const Value t258120 = ({ const Value t258118 = ({ const Value t258116 = h4_102445; ({ const Value t258117[] = {Value((num(t0_102447) - 0.6))}; invoke(t258116, NM(933), SITE(169927), t258117, uint32_t(1)); }); }); ({ const Value t258119[] = {Value((-1.0))}; invoke(t258118, NM(641), SITE(169928), t258119, uint32_t(1)); }); }); ({ const Value t258121[] = {TX(762), Value(3.4)}; invoke(t258120, NM(920), SITE(169929), t258121, uint32_t(2)); }); }); ({ const Value t258123[] = {TX(470), Value(1.6)}; invoke(t258122, NM(920), SITE(169930), t258123, uint32_t(2)); }); }); ({ const Value t258125[] = {TX(941), Value(2.0)}; invoke(t258124, NM(920), SITE(169931), t258125, uint32_t(2)); }); }); invoke(t258126, NM(75), SITE(169932), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {Value(({ Value t258127 = get(k_102446, NM(122), SITE(169933)); Jmax(num(t258127), num(get(h4_102445, NM(122), SITE(169934)))); })), listed({listed({add(t0_102447, Value(0.5)), TX(2879), TX(16682)})}), Value(array()), Value(function(w19256, "at", 1, {w_102443, k_102446, t0_102447, Value(a2_102444), P14_102442, h4_102445}, 0))});
}
// function 162553
Value w19325(const Call& c) { (void)c;      
return Value(1.0);
}
// act 163357
Value w19411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102862 = c[0]; Value t259410 = c[1]; if (t259410.undef()) t259410 = Value(object()); Value o_102863 = t259410; 
if (((equal(id_102862, TX(4176)) && equal(get(self, NM(419), SITE(171069)), TX(2877))) && !truthy(({ const Value t259411 = Value(toStr(get(get(self, NM(551), SITE(171070)), NM(1019), SITE(171071)))); ({ const Value t259412[] = {TX(4455)}; invoke(t259411, NM(354), SITE(171072), t259412, uint32_t(1)); }); })))) {
(void)({ Value t259416 = get(self, NM(2621), SITE(171079)); ({ const Value t259415 = made(SHAPE(2654), {get(get(self, NM(551), SITE(171073)), NM(110), SITE(171074)), ({ const Value t259413 = get(get(self, NM(551), SITE(171075)), NM(1019), SITE(171076)); truthy(t259413) ? t259413 : Value(0.0); }), ({ const Value t259414 = get(get(self, NM(551), SITE(171077)), NM(1340), SITE(171078)); truthy(t259414) ? t259414 : Value(0.0); })}); set(t259416, NM(479), t259415, SITE(171080)); t259415; }); });
}
Value go4_102864 = Value(function(w19412, "go4", 0, {o_102863, self}, 2));
if ((!truthy(get(self, NM(2364), SITE(171081))) || !truthy(get(self, NM(419), SITE(171082))))) {
{
(void)call(go4_102864, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_102865 = f5852(id_102862, ({ Obj* t259417 = object(7); t259417->put(NM(425), get(self, NM(425), SITE(171083))); t259417->put(NM(907), ({ const Value t259418[] = {get(self, NM(419), SITE(171084))}; call(G.HOST_5214, undefined, t259418, uint32_t(1)); })); t259417->put(NM(419), get(self, NM(419), SITE(171085))); t259417->put(NM(1355), ({ const Value t259419[] = {get(self, NM(419), SITE(171086))}; call(G.VOICE3_5215, undefined, t259419, uint32_t(1)); })); t259417->put(NM(551), get(self, NM(551), SITE(171087))); t259417->put(NM(1019), ({ const Value t259420 = get(get(self, NM(551), SITE(171088)), NM(1019), SITE(171089)); truthy(t259420) ? t259420 : Value(0.0); })); copyInto(t259417, o_102863); Value{t259417}; })); Value week2_102866 = ({ const Value t259421 = get(get(self, NM(551), SITE(171090)), NM(1340), SITE(171091)); truthy(t259421) ? t259421 : Value(0.0); }); bool again3_102867 = equal(({ Value t259424 = ({ const Value t259423 = get(self, NM(2621), SITE(171094)); Value t259422 = get(t259423, NM(1755), SITE(171092)); if (!truthy(t259422)) { t259422 = Value(object()); set(t259423, NM(1755), t259422, SITE(171093)); } t259422; }); element(t259424, add(get(self, NM(419), SITE(171095)), id_102862)); }), week2_102866); bool short2_102868 = (!truthy(get(a2_102865, NM(30), SITE(171096))) && (again3_102867 || equal(get(self, NM(2364), SITE(171097)), Value(1.0))));
(void)({ Value t259426 = get(get(self, NM(2621), SITE(171098)), NM(1755), SITE(171099)); ({ const Value t259425 = week2_102866; put(t259426, add(get(self, NM(419), SITE(171100)), id_102862), t259425); t259425; }); });
(void)({ const Value t259427 = self; invoke(t259427, NM(31), SITE(171101), nullptr, uint32_t(0)); });
(void)({ const Value t259428 = null; set(self, NM(2107), t259428, SITE(171102)); t259428; });
(void)({ const Value t259429 = null; set(self, NM(2034), t259429, SITE(171103)); t259429; });
(void)({ const Value t259430 = self; invoke(t259430, NM(533), SITE(171104), nullptr, uint32_t(0)); });
Value lines4_102869 = ({ const Value t259433 = ({ const Value t259431 = get(a2_102865, NM(246), SITE(171105)); ({ const Value t259432[] = {Value(function(w19413, "", 1, {self}, 2))}; invoke(t259431, NM(16), SITE(171106), t259432, uint32_t(1)); }); }); ({ const Value t259434[] = {Value(function(w19414, "", 1, {}, 2))}; invoke(t259433, NM(52), SITE(171107), t259434, uint32_t(1)); }); });
if ((equal(id_102862, TX(2735)) && equal(get(self, NM(419), SITE(171108)), TX(2879)))) {
(void)({ const Value t259435 = lines4_102869; ({ const Value t259436[] = {listed({Value(12.0), TX(944), TX(16716)})}; invoke(t259435, NM(2), SITE(171109), t259436, uint32_t(1)); }); });
}
if (truthy(get(o_102863, NM(549), SITE(171110)))) {
{
Value own8_102874 = ({ const Value t259437 = lines4_102869; ({ const Value t259438[] = {Value(function(w19415, "", 1, {self}, 2))}; invoke(t259437, NM(52), SITE(171111), t259438, uint32_t(1)); }); });
(void)({ const double t259439 = 0.0; set(lines4_102869, NM(54), Value(t259439), SITE(171112)); t259439; });
(void)({ const Value t259440 = lines4_102869; ({ Arr* t259441 = array(1); spread(t259441, own8_102874); const Value t259441r = invoke(t259440, NM(2), SITE(171113), t259441->a, uint32_t(t259441->n)); keep(t259441); t259441r; }); });
}
}
(void)({ const Value t259444 = ({ Obj* t259442 = object(9); copyInto(t259442, a2_102865); t259442->put(NM(549), get(o_102863, NM(549), SITE(171114))); t259442->put(NM(100), (short2_102868 ? element(get(a2_102865, NM(97), SITE(171115)), 0.0) : Value(0.0))); t259442->put(NM(504), (short2_102868 ? element(get(a2_102865, NM(97), SITE(171116)), 1.0) : get(a2_102865, NM(58), SITE(171117)))); t259442->put(NM(246), lines4_102869); t259442->put(NM(851), Value(0.0)); t259442->put(NM(916), go4_102864); t259442->put(NM(12), ({ const bool t259443 = equal(get(self, NM(419), SITE(171118)), TX(2877)); !t259443 ? Value(t259443) : get(o_102863, NM(12), SITE(171119)); })); t259442->put(NM(112), o_102863); Value{t259442}; }); set(self, NM(336), t259444, SITE(171120)); t259444; });
(void)({ Value t259446 = get(self, NM(336), SITE(171123)); ({ const Value t259445 = get(get(self, NM(336), SITE(171121)), NM(100), SITE(171122)); set(t259446, NM(851), t259445, SITE(171124)); t259445; }); });
if (truthy(({ const Value t259447 = get(a2_102865, NM(322), SITE(171125)); !truthy(t259447) ? t259447 : get(self, NM(445), SITE(171126)); }))) {
(void)({ const Value t259448 = global(NM(50), SITE(171127)); ({ const Value t259449[] = {get(self, NM(1341), SITE(171128)), ({ const Value t259450 = self; ({ const Value t259451[] = {get(self, NM(322), SITE(171129))}; invoke(t259450, NM(268), SITE(171130), t259451, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259448, NM(427), SITE(171131), t259449, uint32_t(3)); }); });
}
return get(self, NM(336), SITE(171132));
}
// function 163565
Value w19450(const Call& c) { (void)c;     Value a2_102946 = c[0]; Value b_102947 = c[1]; 
return Value(({ double t259839 = ({ Value t259838 = ({ Value t259837 = get(a2_102946, NM(7), SITE(171517)); add(t259837, Value((num(get(a2_102946, NM(4), SITE(171518))) / 2.0))); }); (num(t259838) - num(get(b_102947, NM(7), SITE(171519)))); }); (t259839 - (num(get(b_102947, NM(4), SITE(171520))) / 2.0)); }));
}
// function 163866
Value w19498(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103148 = c.fn->held_()[0];  Value p2_103155 = c[0]; 
(void)({ const Value t260501[] = {p2_103155, TX(14153)}; call(G.brick_1554, undefined, t260501, uint32_t(2)); });
(void)({ const Value t260502 = p2_103155; ({ const Value t260503[] = {Value(0.04), Value(0.065), Value(function(w19499, "", 1, {}, 2))}; invoke(t260502, NM(431), SITE(172204), t260503, uint32_t(3)); }); });
double f3_103156 = Jmod(num(t_103148), 6.0);
if ((f3_103156 < 0.5)) {
{
(void)({ const Value t260504 = p2_103155; ({ const Value t260505[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16743), Value(0.008)}; invoke(t260504, NM(183), SITE(172205), t260505, uint32_t(3)); }); });
(void)({ const Value t260506 = p2_103155; ({ const Value t260507[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16743), Value(0.008)}; invoke(t260506, NM(183), SITE(172206), t260507, uint32_t(3)); }); });
}
}
return undefined;
}
// function 163875
Value w19500(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103158 = c[0]; 
(void)({ const Value t260509[] = {p2_103158}; call(G.brick_1554, undefined, t260509, uint32_t(1)); });
(void)({ const Value t260510 = p2_103158; ({ const Value t260511[] = {Value(0.04), Value(0.065), Value(function(w19501, "", 1, {}, 2))}; invoke(t260510, NM(431), SITE(172207), t260511, uint32_t(3)); }); });
return undefined;
}
// function 164257
Value w19584(const Call& c) { (void)c;   const Value c2_103336 = c.fn->held_()[0];  Value p_103350 = c[0]; 
Value G16_103351 = get(c2_103336, NM(425), SITE(172677));
for (Walk t261031(listed({get(G16_103351, NM(533), SITE(172678)), get(G16_103351, NM(359), SITE(172679))})); t261031.next();) { Value w_103352 = t261031.now();
{ double n3_103353 = 0.0;
for (; (n3_103353 < 22.0); (n3_103353 = (n3_103353 + 1.0))) {
{
double a2_103354 = ({ double t261035 = ({ Value t261033 = get(w_103352, NM(7), SITE(172680)); (num(t261033) - (num(get(w_103352, NM(126), SITE(172681))) * 1.15)); }); (t261035 + ((({ double t261034 = n3_103353; (t261034 * num(get(w_103352, NM(126), SITE(172682)))); }) * 2.3) / 21.0)); }); double h4_103355 = (0.1 + (0.16 * std::fabs(std::sin((n3_103353 * 7.3)))));
(void)({ const Value t261036 = p_103350; ({ const Value t261037[] = {listed({listed({Value(a2_103354), Value(0.0)}), listed({Value((a2_103354 + (0.03 * std::sin((n3_103353 * 5.0))))), Value(h4_103355)})}), (truthy(Jmod(n3_103353, 3.0)) ? TX(16793) : TX(16794)), Value(0.012)}; invoke(t261036, NM(183), SITE(172683), t261037, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 164591
Value w19626(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103453 = c[0]; 
return ({ const Value t261214 = p3_103453; ({ const Value t261215[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4135), G.INK15_5252, Value(0.06)}; invoke(t261214, NM(126), SITE(172798), t261215, uint32_t(7)); }); });
}
// sign 165305
Value w19735(const Call& c) { (void)c;     Value l_103872 = c[0]; 
return Value(((num(({ Value t262211 = get(element(l_103872, 2.0), NM(235), SITE(173410)); add(t262211, get(element(l_103872, 3.0), NM(235), SITE(173411))); })) / 2.0) + 0.1));
}
// function 165618
Value w19782(const Call& c) { (void)c;   const Value a2_104032 = c.fn->held_()[0]; const Value n3_104038 = c.fn->held_()[1]; const Value z_104034 = c.fn->held_()[2]; const Value b_104033 = c.fn->held_()[3];  Value q2_104039 = c[0]; 
return ({ const Value t262673 = q2_104039; !truthy(t262673) ? t262673 : listed({({ Value t262671 = add(a2_104032, Value((({ double t262670 = ({ Value t262669 = ({ double t262668 = (num(n3_104038) * 0.74); add(Value(t262668), element(q2_104039, 0.0)); }); (num(t262669) - (less(n3_104038, Value(1.0), 1) ? 0.22 : 0.0)); }); (t262670 - (less(n3_104038, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_104034)))); add(t262671, Value(((num(element(q2_104039, 1.0)) * num(z_104034)) * 0.18))); }), add(b_104033, Value((num(({ Value t262672 = element(q2_104039, 1.0); add(t262672, Value((0.05 * std::sin((num(n3_104038) * 3.0))))); })) * num(z_104034))))}); });
}
// begin 166630
Value w19904(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104575 = c[0]; Value P14_104576 = c[1]; Value runs5_104577 = c[2]; 
(void)({ const Value t264109 = d_104575; set(self, NM(217), t264109, SITE(174943)); t264109; });
(void)({ const Value t264110 = P14_104576; set(self, NM(630), t264110, SITE(174944)); t264110; });
(void)({ const Value t264112 = (truthy(({ const Value t264111 = runs5_104577; !truthy(t264111) ? t264111 : Value(!truthy(get(self, NM(523), SITE(174946)))); })) ? Value(0.0) : get(P14_104576, NM(75), SITE(174945))); set(self, NM(122), t264112, SITE(174947)); t264112; });
(void)({ const double t264113 = 0.0; set(self, NM(3616), Value(t264113), SITE(174948)); t264113; });
(void)({ const Value t264114 = get(P14_104576, NM(2111), SITE(174949)); ({ const Value t264115[] = {Value(function(w19905, "", 2, {}, 2))}; invoke(t264114, NM(67), SITE(174950), t264115, uint32_t(1)); }); });
(void)({ const Value t264116 = null; set(self, NM(88), t264116, SITE(174951)); t264116; });
(void)({ const bool t264117 = true; set(self, NM(1271), Value(t264117), SITE(174952)); t264117; });
(void)({ const Value t264118 = self; invoke(t264118, NM(2273), SITE(174953), nullptr, uint32_t(0)); });
return undefined;
}
// cup3 167417
Value w20009(const Call& c) { (void)c;     Value p_105036 = c[0]; Value a2_105037 = c[1]; Value y_105038 = c[2]; Value c2_105039 = c[3]; 
return ({ const Value t265237 = p_105036; ({ const Value t265238[] = {a2_105037, y_105038, Value(function(w20010, "", 1, {c2_105039}, 2))}; invoke(t265237, NM(431), SITE(175733), t265238, uint32_t(3)); }); });
}
// function 167781
Value w20055(const Call& c) { Globals& G = *now_; (void)c;   const double f3_105221 = num(c.fn->held_()[0]);  Value p2_105222 = c[0]; 
(void)({ const Value t265764 = p2_105222; ({ const Value t265765[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17353), G.INK20_5408, Value(0.004)}; invoke(t265764, NM(126), SITE(175939), t265765, uint32_t(7)); }); });
(void)({ const Value t265766 = p2_105222; ({ const Value t265767[] = {Value(0.25), Value(0.27), Value(function(w20056, "", 1, {}, 2))}; invoke(t265766, NM(431), SITE(175940), t265767, uint32_t(3)); }); });
(void)({ const Value t265768 = p2_105222; ({ const Value t265769[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1636), G.INK20_5408}; invoke(t265768, NM(126), SITE(175941), t265769, uint32_t(6)); }); });
(void)({ const Value t265770 = p2_105222; ({ const Value t265771[] = {Value(0.25), Value(0.21), Value(function(w20058, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t265770, NM(431), SITE(175942), t265771, uint32_t(6)); }); });
(void)({ const Value t265772[] = {p2_105222, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines3_5442, undefined, t265772, uint32_t(5)); });
{ double i_105225 = 0.0;
for (; (i_105225 < 8.0); (i_105225 = (i_105225 + 1.0))) {
if ((!(i_105225 == 2.0) && !(i_105225 == 5.0))) {
(void)({ const Value t265774 = p2_105222; ({ const Value t265775[] = {Value((0.0 + (i_105225 * 0.0625))), Value(0.0), Value(function(w20059, "", 1, {}, 2)), Value((f3_105221 * num(add(Value(0.6), ({ const Value t265776[] = {Value(i_105225), Value(5.0)}; call(G.hash_224, undefined, t265776, uint32_t(2)); })))))}; invoke(t265774, NM(431), SITE(175943), t265775, uint32_t(4)); }); });
}
} }
(void)({ const Value t265777 = p2_105222; ({ const Value t265778[] = {Value(0.25), Value(0.485), Value(0.014), TX(17264), G.INK20_5408, Value(0.004)}; invoke(t265777, NM(112), SITE(175944), t265778, uint32_t(6)); }); });
return undefined;
}
// function 168320
Value w20151(const Call& c) { (void)c;     Value p2_105452 = c[0]; 
return ({ const Value t266389 = p2_105452; ({ const Value t266390[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17426), Value(0.06)}; invoke(t266389, NM(183), SITE(176192), t266390, uint32_t(3)); }); });
}
// eye3 169099
Value w20244(const Call& c) { Globals& G = *now_; (void)c;     Value p_105756 = c[0]; Value a2_105757 = c[1]; Value y_105758 = c[2]; Value t267141 = c[3]; if (t267141.undef()) t267141 = Value(object()); Value o_105759 = t267141; 
(void)({ const Value t267142 = p_105756; ({ const Value t267143[] = {Value((num(a2_105757) - 0.035)), y_105758, Value(0.07), Value(0.5), TX(1636)}; invoke(t267142, NM(126), SITE(176567), t267143, uint32_t(5)); }); });
(void)({ const Value t267144 = p_105756; ({ const Value t267145[] = {Value((num(a2_105757) - 0.13)), add(y_105758, Value(0.5)), Value(0.26), Value(0.17), TX(4473), G.INK21_5463, Value(0.02)}; invoke(t267144, NM(126), SITE(176568), t267145, uint32_t(7)); }); });
(void)({ const Value t267146 = p_105756; ({ const Value t267147[] = {add(a2_105757, Value(0.06)), add(y_105758, Value(0.585)), Value(0.045), TX(1519)}; invoke(t267146, NM(112), SITE(176569), t267147, uint32_t(4)); }); });
(void)({ const Value t267148 = p_105756; ({ const Value t267149[] = {add(a2_105757, Value(0.06)), add(y_105758, Value(0.585)), Value(0.022), (equal(get(o_105759, NM(101), SITE(176570)), Value(0.0)) ? TX(17549) : TX(5737)), Value(0.0)}; invoke(t267148, NM(112), SITE(176571), t267149, uint32_t(5)); }); });
return undefined;
}
// back 169661
Value w20348(const Call& c) { Globals& G = *now_; (void)c;     Value p_106065 = c[0]; Value w_106066 = c[1]; Value h4_106067 = c[2]; 
(void)({ const Value t267989[] = {p_106065, w_106066, h4_106067, TX(17611), TX(17689)}; call(G.night10_5427, undefined, t267989, uint32_t(5)); });
(void)({ const Value t267990[] = {p_106065, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5474, undefined, t267990, uint32_t(4)); });
(void)({ const Value t267991[] = {p_106065, w_106066, Value(0.7)}; call(G.hills4_5472, undefined, t267991, uint32_t(3)); });
(void)({ const Value t267992[] = {p_106065, w_106066, Value(0.6)}; call(G.trees2_5473, undefined, t267992, uint32_t(3)); });
(void)({ const Value t267993 = p_106065; ({ const Value t267994[] = {Value((-0.1)), Value(0.2), add(w_106066, Value(0.2)), Value(0.46), TX(17272), Value(0.0)}; invoke(t267993, NM(126), SITE(176974), t267994, uint32_t(6)); }); });
(void)({ const Value t267995[] = {p_106065, w_106066, Value(0.22), TX(17690), TX(17691), Value(50.0)}; call(G.grass2_5471, undefined, t267995, uint32_t(6)); });
(void)({ const Value t267996[] = {p_106065, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(857), {Value(1.0)})}; call(G.tower5_5483, undefined, t267996, uint32_t(5)); });
(void)({ const Value t267997 = p_106065; ({ const Value t267998[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t267997, NM(255), SITE(176975), t267998, uint32_t(3)); }); });
(void)({ const Value t267999 = p_106065; ({ const Value t268000[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1636), Value(0.07)}; invoke(t267999, NM(255), SITE(176976), t268000, uint32_t(3)); }); });
(void)({ const Value t268001 = p_106065; ({ const Value t268002[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(234), G.INK21_5463, Value(0.04)}; invoke(t268001, NM(126), SITE(176977), t268002, uint32_t(7)); }); });
(void)({ const Value t268003 = p_106065; ({ const Value t268004[] = {TX(17692), Value(3.5), Value(2.66), Value(0.12), TX(4156), TX(12), Value(600.0)}; invoke(t268003, NM(122), SITE(176978), t268004, uint32_t(7)); }); });
(void)({ const Value t268005 = p_106065; ({ const Value t268006[] = {TX(17693), Value(4.25), Value(2.1), Value(0.52), TX(17694), TX(11), Value(600.0)}; invoke(t268005, NM(122), SITE(176979), t268006, uint32_t(7)); }); });
return undefined;
}
// live 170065
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value p_106224 = c[0]; Value t_106225 = c[1]; Value q2_106226 = c[2]; 
(void)({ const Value t268537 = q2_106226; ({ const Value t268538[] = {p_106224, t_106225, TX(2451), Value(1.35), made(SHAPE(1034), {TX(919), Value(1.0)})}; invoke(t268537, NM(1971), SITE(177195), t268538, uint32_t(5)); }); });
(void)({ const Value t268539 = q2_106226; ({ const Value t268540[] = {p_106224, t_106225, TX(2878), Value(3.65), made(SHAPE(1044), {Value((-1.0)), TX(919), Value(1.0)})}; invoke(t268539, NM(1971), SITE(177196), t268540, uint32_t(5)); }); });
Value l_106227 = Value(array());
{ double i_106228 = 0.0;
for (; (i_106228 <= 12.0); (i_106228 = (i_106228 + 1.0))) {
{
double u_106229 = (i_106228 / 12.0);
(void)({ const Value t268542 = l_106227; ({ const Value t268543[] = {listed({({ const Value t268544[] = {Value(1.74), Value(3.26), Value(u_106229)}; call(G.mix39_5465, undefined, t268544, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_106229) * (1.0 - u_106229)) * (1.0 + (0.1 * num(({ const Value t268545[] = {Value((num(t_106225) * 2.0))}; call(G.sin11_5466, undefined, t268545, uint32_t(1)); })))))))})}; invoke(t268542, NM(2), SITE(177197), t268543, uint32_t(1)); }); });
}
} }
(void)({ const Value t268546 = p_106224; ({ const Value t268547[] = {l_106227, G.INK21_5463, Value(0.03)}; invoke(t268546, NM(183), SITE(177198), t268547, uint32_t(3)); }); });
(void)({ const Value t268548 = p_106224; ({ const Value t268549[] = {l_106227, TX(4016), Value(0.018)}; invoke(t268548, NM(183), SITE(177199), t268549, uint32_t(3)); }); });
return undefined;
}
// key 171150
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106891 = c[0]; 
return ({ const Value t270146[] = {Value(0.7), Value(0.0), Value(function(w20633, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(951), Value((-14.0)), Value(0.5)})}), Value(function(w20634, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t270146, uint32_t(4)); });
}
// live 171177
Value w20639(const Call& c) { Globals& G = *now_; (void)c;     Value p_106911 = c[0]; Value t_106912 = c[1]; Value q3_106913 = c[2]; 
Value y_106914 = get(q3_106913, NM(200), SITE(177974));
(void)({ Value t270195 = ({ const Value t270192[] = {q3_106913, Value(1.25)}; call(G.pit2_5510, undefined, t270192, uint32_t(2)); }); f5983(p_106911, TX(2769), 0.62, t270195, 1.25, made(SHAPE(2854), {t_106912, TX(4686), ({ const Value t270193 = q3_106913; ({ const Value t270194[] = {TX(2769), t_106912}; invoke(t270193, NM(2281), SITE(177975), t270194, uint32_t(2)); }); }), ((Jmod(num(t_106912), 6.0) < 3.4) ? TX(2717) : TX(2)), Value((-0.8)), (less(t_106912, Value(5.0), 1) ? TX(4646) : TX(2))})); });
{ double i_106915 = 0.0;
for (; (i_106915 < 14.0); (i_106915 = (i_106915 + 1.0))) {
{
double u_106916 = Jmod(num(({ double t270198 = (num(t_106912) * 0.04); add(Value(t270198), ({ const Value t270197[] = {Value(i_106915), Value(5.0)}; call(G.hash_224, undefined, t270197, uint32_t(2)); })); })), 1.0);
(void)({ const Value t270199 = p_106911; ({ const Value t270200[] = {Value(({ double t270204 = (0.5 + (0.9 * num(({ const Value t270201[] = {Value(i_106915), Value(1.0)}; call(G.hash_224, undefined, t270201, uint32_t(2)); })))); (t270204 + (0.05 * num(({ const Value t270202[] = {Value(({ double t270203 = (num(t_106912) * 0.5); (t270203 + i_106915); }))}; call(G.sin11_5466, undefined, t270202, uint32_t(1)); })))); })), Value((num(y_106914) * u_106916)), Value(0.004), TX(18051), Value(0.0)}; invoke(t270199, NM(112), SITE(177976), t270200, uint32_t(5)); }); });
}
} }
return undefined;
}
// constructor 171192
Value w20640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_106917 = c[0]; Value name_106918 = c[1]; Value t270205 = c[2]; if (t270205.undef()) t270205 = Value(0.62); Value high4_106919 = t270205; 
(void)({ const Value t270206[] = {app_106917, name_106918, Value(array())}; superCall(self, c.fn, t270206, uint32_t(3), fresh); });
(void)({ const Value t270207 = high4_106919; set(self, NM(428), t270207, SITE(177977)); t270207; });
(void)({ const Value t270208 = made(SHAPE(2855), {Value(0.0), Value(array())}); set(self, NM(630), t270208, SITE(177978)); t270208; });
(void)({ const double t270209 = 0.0; set(self, NM(122), Value(t270209), SITE(177979)); t270209; });
return self;
}
// next 171491
Value w20680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178440)))) {
return undefined;
}
Value q2_107031 = ({ const Value t270659 = get(self, NM(246), SITE(178441)); invoke(t270659, NM(242), SITE(178442), nullptr, uint32_t(0)); });
while (truthy(({ const Value t270660 = q2_107031; !truthy(t270660) ? t270660 : Value(equal(element(q2_107031, 0.0), TX(1392))); }))) {
{
(void)({ const Value t270661 = self; ({ const Value t270662[] = {q2_107031}; invoke(t270661, NM(1983), SITE(178443), t270662, uint32_t(1)); }); });
(void)(q2_107031 = ({ const Value t270663 = get(self, NM(246), SITE(178444)); invoke(t270663, NM(242), SITE(178445), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_107031)) {
return (truthy(get(self, NM(2337), SITE(178447))) ? ({ const Value t270664 = self; invoke(t270664, NM(831), SITE(178446), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t270665 = self; ({ const Value t270666[] = {q2_107031}; invoke(t270665, NM(48), SITE(178448), t270666, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(246), SITE(178449)), SITE(178450))) && !truthy(get(self, NM(2337), SITE(178451)))) && !truthy(get(self, NM(517), SITE(178452))))) {
(void)({ const Value t270667 = self; ({ const Value t270668[] = {TX(13442)}; invoke(t270667, NM(2273), SITE(178453), t270668, uint32_t(1)); }); });
}
(void)({ const Value t270669 = self; invoke(t270669, NM(442), SITE(178454), nullptr, uint32_t(0)); });
return undefined;
}
// count 171664
Value w20712(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_107067 = c.fn->held_()[0];  Value v_107073 = c[0]; 
Value b_107074 = ({ const Value t270868 = el2_107067; ({ const Value t270869[] = {TX(18108)}; invoke(t270868, NM(2366), SITE(178662), t270869, uint32_t(1)); }); });
if (truthy(b_107074)) {
{
(void)({ const Value t270871 = ({ const Value t270870[] = {v_107073}; call(G.___5540, undefined, t270870, uint32_t(1)); }); set(b_107074, NM(2312), t270871, SITE(178663)); t270871; });
(void)({ const Value t270872 = get(b_107074, NM(18), SITE(178664)); ({ const Value t270873[] = {TX(18109), Value(less(v_107073, Value(0.0), 0))}; invoke(t270872, NM(19), SITE(178665), t270873, uint32_t(2)); }); });
}
}
return undefined;
}
// function 171836
Value w20740(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t271201; t271201 = ({ const Value t271202 = get(self, NM(3520), SITE(179025)); const Value t271203 = get(t271202, NM(4023), SITE(179026)); if (t271203.none()) goto L271200; ({ const Value t271204[] = {Value(false)}; call(t271203, t271202, t271204, uint32_t(1)); }); }); L271200: t271201; });
}
// function 172055
Value w20773(const Call& c) { (void)c;     Value a2_107187 = c[0]; Value q2_107188 = c[1]; 
return add(a2_107187, element(q2_107188, 1.0));
}
// box10 172211
Value w20843(const Call& c) { (void)c;   const Value on13_107348 = c.fn->held_()[0];  Value x_107352 = c[0]; const Value t271997 = listOf(c[1]); Value y_107353 = element(t271997, 0.0); Value hh_107354 = element(t271997, 1.0); Value id_107355 = c[2]; Value t_107356 = c[3]; 
return glue({TX(4869), x_107352, TX(4870), y_107353, TX(18290), hh_107354, TX(18291), (truthy(({ const Value t272005 = on13_107348; ({ const Value t272006[] = {id_107355}; invoke(t272005, NM(277), SITE(179878), t272006, uint32_t(1)); }); })) ? TX(2415) : (truthy(({ const Value t272004 = ({ const Value t272000 = ({ const Value t271998 = on13_107348; ({ const Value t271999[] = {TX(2489)}; invoke(t271998, NM(277), SITE(179876), t271999, uint32_t(1)); }); }); !truthy(t272000) ? t272000 : Value(equal(id_107355, TX(572))); }); truthy(t272004) ? t272004 : ({ const Value t272003 = ({ const Value t272001 = on13_107348; ({ const Value t272002[] = {TX(5760)}; invoke(t272001, NM(277), SITE(179877), t272002, uint32_t(1)); }); }); !truthy(t272003) ? t272003 : Value(equal(id_107355, TX(2386))); }); })) ? TX(3228) : TX(2))), TX(4873), (truthy(t_107356) ? glue({TX(18292), add(x_107352, Value(15.0)), TX(4870), add(add(y_107353, Value((num(hh_107354) / 2.0))), Value(3.0)), TX(4833), (truthy(({ const Value t272007 = on13_107348; ({ const Value t272008[] = {id_107355}; invoke(t272007, NM(277), SITE(179879), t272008, uint32_t(1)); }); })) ? TX(2415) : TX(2)), TX(4791), t_107356, TX(18293)}) : TX(2))});
}
// upUp 173415
Value w21001(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273187[] = {G.inT_5655}; call(global(NM(1212), SITE(181052)), undefined, t273187, uint32_t(1)); });
if (truthy(call(G.pro_5653, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t273188 = !truthy(G.footOnly_5654); !t273188 ? Value(t273188) : Value(G.byUp_5657); }))) {
(void)({ const Value t273189 = G.host3_5560; ({ const Value t273190[] = {TX(4882), made(SHAPE(61), {Value(1.0)})}; invoke(t273189, NM(2313), SITE(181053), t273190, uint32_t(2)); }); });
}
(void)(G.footOnly_5654 = Value(false));
(void)(G.byUp_5657 = 0.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// padPart 174146
Value w21158(const Call& c) { (void)c;     const Value t273908 = listOf(c[0]); Value n3_107772 = element(t273908, 0.0); Value x_107773 = element(t273908, 1.0); Value y_107774 = element(t273908, 2.0); Value i_107775 = c[1]; Value side7_107776 = c[2]; 
Value c2_107777 = add(TX(572), n3_107772); bool r_107778 = equal(side7_107776, TX(9)); double ly2_107779 = ((-229.0) + ((19.0 + (42.0 * num(i_107775))) * 1.875)); double ex_107780 = (r_107778 ? 330.0 : 0.0); double bend3_107781 = (r_107778 ? (312.0 - (num((less(i_107775, Value(3.0), 1) ? Value((7.0 - num(i_107775))) : i_107775)) * 5.0)) : (18.0 + (num((less(i_107775, Value(3.0), 1) ? Value((7.0 - num(i_107775))) : i_107775)) * 5.0)));
return glue({TX(18730), Value(ex_107780), TX(1), Value(ly2_107779), TX(197), Value(bend3_107781), TX(1), Value(ly2_107779), TX(197), x_107773, TX(1), y_107774, TX(18731), x_107773, TX(18732), y_107774, TX(18733)});
}
// function 174249
Value w21205(const Call& c) { Globals& G = *now_; (void)c;     Value k_107834 = c[0]; 
return Value(({ Value t274157 = element(get(G.S36_5579, NM(2357), SITE(181986)), k_107834); equal(t274157, element(G.CONTROLS_5577, k_107834)); }));
}
// function 174269
Value w21213(const Call& c) { Globals& G = *now_; (void)c;     Value e_107840 = c[0]; 
Value k_107841 = get(get(get(e_107840, NM(3542), SITE(182026)), NM(2359), SITE(182027)), NM(77), SITE(182028));
if (!truthy(k_107841)) {
return undefined;
}
Value v_107842 = ({ const Value t274198[] = {get(e_107840, NM(3542), SITE(182029))}; call(G.worth2_5820, undefined, t274198, uint32_t(1)); });
if (truthy(({ const Value t274199 = k_107841; ({ const Value t274200[] = {TX(18868)}; invoke(t274199, NM(354), SITE(182030), t274200, uint32_t(1)); }); }))) {
{
if (equal(k_107841, TX(18626))) {
(void)({ Value t274203 = G.tour_5823; ({ const Value t274202 = add(Value((std::floor((num(({ const Value t274201 = get(G.tour_5823, NM(102), SITE(182031)); truthy(t274201) ? t274201 : Value(0.0); })) / 24.0)) * 24.0)), v_107842); set(t274203, NM(102), t274202, SITE(182032)); t274202; }); });
} else {
(void)({ const Value t274204 = G.tour_5823; ({ const Value t274205[] = {({ const Value t274206 = k_107841; ({ const Value t274207[] = {Value(4.0)}; invoke(t274206, NM(211), SITE(182033), t274207, uint32_t(1)); }); }), v_107842}; invoke(t274204, NM(448), SITE(182034), t274205, uint32_t(2)); }); });
}
return call(G.labels_5821, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_107841, TX(4981))) {
{
(void)({ const Value t274208 = v_107842; set(G.S36_5579, NM(2326), t274208, SITE(182035)); t274208; });
(void)({ const Value t274209 = G.store4_4336; ({ const Value t274210[] = {TX(4981), v_107842}; invoke(t274209, NM(179), SITE(182036), t274210, uint32_t(2)); }); });
}
} else {
if (equal(k_107841, TX(40))) {
{
(void)({ const Value t274211 = G.store4_4336; ({ const Value t274212[] = {add(TX(13937), get(G.S36_5579, NM(110), SITE(182037))), ({ Obj* t274213 = object(2); copyInto(t274213, ({ const Value t274214 = G.store4_4336; ({ const Value t274215[] = {add(TX(13937), get(G.S36_5579, NM(110), SITE(182038))), Value(object())}; invoke(t274214, NM(176), SITE(182039), t274215, uint32_t(2)); }); })); t274213->put(NM(441), Value(Jmax(0.1, num(v_107842)))); Value{t274213}; })}; invoke(t274211, NM(179), SITE(182040), t274212, uint32_t(2)); }); });
(void)({ const double t274216 = Jmax(0.1, num(v_107842)); set(get(get(G.S36_5579, NM(928), SITE(182041)), NM(2112), SITE(182042)), NM(441), Value(t274216), SITE(182043)); t274216; });
(void)({ const Value t274217 = G.host3_5560; ({ const Value t274218[] = {TX(2725), made(SHAPE(1048), {Value(13.0), Value(Jmax(0.1, num(v_107842)))})}; invoke(t274217, NM(2313), SITE(182044), t274218, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t274219 = v_107842; put(get(G.S36_5579, NM(585), SITE(182045)), k_107841, t274219); t274219; });
(void)({ const Value t274220 = G.store4_4336; ({ const Value t274221[] = {TX(2375), get(G.S36_5579, NM(585), SITE(182046))}; invoke(t274220, NM(179), SITE(182047), t274221, uint32_t(2)); }); });
}
}
}
if (!equal(k_107841, TX(40))) {
(void)f6023();
}
(void)call(G.labels_5821, undefined, nullptr, uint32_t(0));
return undefined;
}
// tank 174617
Value w21242(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S36_5579, NM(928), SITE(182232)), NM(518), SITE(182233)), NM(288), SITE(182234));
}
// levelName 174700
Value w21255(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274474[] = {get(G.S36_5579, NM(422), SITE(182254)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t274474, uint32_t(2)); });
}
// function 174803
Value w21288(const Call& c) { (void)c;     Value e_107905 = c[0]; 
return ({ const Value t274591 = get(e_107905, NM(4066), SITE(182356)); !truthy(t274591) ? t274591 : lengthOf(({ const Value t274590 = e_107905; invoke(t274590, NM(4067), SITE(182357), nullptr, uint32_t(0)); }), SITE(182358)); });
}
// function 174840
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107920 = c[0]; 
(void)(G.byPad_5659 = q2_107920);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174890
Value w21333(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5845, undefined, nullptr, uint32_t(0))) ? ({ const Value t274675[] = {Value((-1.0))}; call(G.next2_5740, undefined, t274675, uint32_t(1)); }) : ({ const bool t274676 = !equal(get(G.S36_5579, NM(1017), SITE(182416)), TX(38)); !t274676 ? Value(t274676) : call(G.cycBox_5760, undefined, nullptr, uint32_t(0)); }));
}
// onmessage 175807
static Sleeper g21382(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_107994 = c[0]; 
Value d_107995 = get(e_107994, NM(626), SITE(182718)); double id_107996 = (G.job2_5893 = (G.job2_5893 + 1.0)); Value rpm_107997 = ({ const Value t274936[] = {get(d_107995, NM(1858), SITE(182719)), get(d_107995, NM(1839), SITE(182720)), get(get(d_107995, NM(2112), SITE(182721)), NM(1840), SITE(182722))}; call(G.dynoGrid_23, undefined, t274936, uint32_t(3)); });
(void)({ const Value t274937[] = {get(d_107995, NM(110), SITE(182724)), get(get(d_107995, NM(2112), SITE(182725)), NM(1908), SITE(182726)), get(get(d_107995, NM(2112), SITE(182727)), NM(1840), SITE(182728))}; call(global(NM(4076), SITE(182723)), undefined, t274937, uint32_t(3)); });
Value out10_107998 = made(SHAPE(2911), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_107999 = 0.0;
for (; ({ double t274939 = k_107999; less(Value(t274939), lengthOf(rpm_107997, SITE(182729)), 0); }); (k_107999 = (k_107999 + 1.0))) {
{
Value p_108000 = ({ const Value t274940[] = {element(rpm_107997, k_107999), Value((truthy(k_107999) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4077), SITE(182730)), undefined, t274940, uint32_t(3)); });
(void)({ const Value t274941 = get(out10_107998, NM(0), SITE(182731)); ({ const Value t274942[] = {Value(Jround(num(element(rpm_107997, k_107999))))}; invoke(t274941, NM(2), SITE(182732), t274942, uint32_t(1)); }); });
(void)({ const Value t274943 = get(out10_107998, NM(1), SITE(182733)); ({ const Value t274944[] = {element(p_108000, 0.0)}; invoke(t274943, NM(2), SITE(182734), t274944, uint32_t(1)); }); });
(void)({ const Value t274945 = get(out10_107998, NM(1908), SITE(182735)); ({ const Value t274946[] = {element(p_108000, 1.0)}; invoke(t274945, NM(2), SITE(182736), t274946, uint32_t(1)); }); });
(void)({ const Value t274947 = get(out10_107998, NM(2305), SITE(182737)); ({ const Value t274948[] = {element(p_108000, 2.0)}; invoke(t274947, NM(2), SITE(182738), t274948, uint32_t(1)); }); });
(void)({ const Value t274949[] = {made(SHAPE(2912), {get(d_107995, NM(193), SITE(182740)), get(d_107995, NM(110), SITE(182741)), out10_107998, Value(({ double t274950 = k_107999; (t274950 == (num(lengthOf(rpm_107997, SITE(182742))) - 1.0)); }))})}; call(global(NM(2581), SITE(182739)), undefined, t274949, uint32_t(1)); });
(void)(co_await Wait{({ const Value t274951[] = {Value(function(w21383, "", 1, {}, 2))}; construct(global(NM(2945), SITE(182743)), t274951, uint32_t(1)); })});
if (!(id_107996 == G.job2_5893)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w21382(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g21382(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f4, "draw.js:70 num"},
{(const void*)f30, "built.js:22 streets"},
{(const void*)w33, "townfolk.js:25 function"},
{(const void*)f92, "leafwork.js:18 keep4"},
{(const void*)w125, "mould.js:32 function"},
{(const void*)f190, "germanyview.js:10 timber"}, {(const void*)w190, "germanyview.js:10 timber"},
{(const void*)f206, "germanyview.js:119 vines"},
{(const void*)f398, "road.js:50 ok2"}, {(const void*)w398, "road.js:50 ok2"},
{(const void*)f433, "road.js:206 step4"}, {(const void*)w433, "road.js:206 step4"},
{(const void*)f479, "roadcars.js:91 drawVehicle"},
{(const void*)w557, "figure.js:200 function"},
{(const void*)w604, "figure.js:211 club"},
{(const void*)w650, "figure.js:215 jerry"},
{(const void*)f658, "fauna.js:155 body3"},
{(const void*)w691, "fauna.js:232 function"},
{(const void*)f742, "nature.js:8 natural"},
{(const void*)w875, "restplace.js:50 function"},
{(const void*)g927, "stationlocal.js:64 function"}, {(const void*)w927, "stationlocal.js:64 function"},
{(const void*)w992, "stationlocal.js:109 function"},
{(const void*)w1013, "stationlocal.js:121 function"},
{(const void*)g1090, "stationlocal.js:168 function"}, {(const void*)w1090, "stationlocal.js:168 function"},
{(const void*)g1100, "stationwild.js:12 function"}, {(const void*)w1100, "stationwild.js:12 function"},
{(const void*)w1203, "stationwild.js:56 function"},
{(const void*)g1316, "stationrest.js:73 function"}, {(const void*)w1316, "stationrest.js:73 function"},
{(const void*)w1360, "stationmoonrest.js:40 function"},
{(const void*)w1364, "stationmoonrest.js:41 function"},
{(const void*)g1378, "stationplays.js:25 chat"}, {(const void*)w1378, "stationplays.js:25 chat"},
{(const void*)w1413, "stationmoon.js:20 function"},
{(const void*)f1477, "stationway.js:44 hit2"},
{(const void*)w1522, "carlines.js:78 function"},
{(const void*)f1537, "bodylight.js:18 make6"}, {(const void*)w1537, "bodylight.js:18 make6"},
{(const void*)f1555, "carpipes.js:20 pipesOf"},
{(const void*)w1632, "carart.js:1305 function"},
{(const void*)w1708, "cloudpaint.js:100 function"},
{(const void*)w1773, "shopwrecks.js:30 function"},
{(const void*)f2155, "roadview.js:620 run9"},
{(const void*)w2262, "roadview.js:263 function"},
{(const void*)w2313, "roadview.js:576 tracks"},
{(const void*)f2337, "roadview.js:785 Y"},
{(const void*)f2367, "alpsvillage.js:42 h4"},
{(const void*)f2472, "nevadaland.js:62 granite"},
{(const void*)w2477, "nevadaland.js:67 function"},
{(const void*)w2483, "nevadaland.js:71 function"},
{(const void*)f2545, "nevadacanyon.js:43 f3"},
{(const void*)f2605, "africahouses.js:33 fire2"},
{(const void*)f2618, "africalittles.js:105 camping"},
{(const void*)f2675, "stalls.js:43 sack2"},
{(const void*)w2681, "stalls.js:55 function"},
{(const void*)w2690, "africamarket.js:67 function"},
{(const void*)f2732, "asiaview.js:127 path4"},
{(const void*)f2745, "asiaview.js:145 mist2"},
{(const void*)f2767, "asiaview.js:377 r"},
{(const void*)f2824, "asiaplaces.js:129 top2"},
{(const void*)f2972, "floridaplaces.js:112 callehouse"}, {(const void*)w2972, "floridaplaces.js:112 callehouse"},
{(const void*)w3028, "moontown.js:138 function"},
{(const void*)f3040, "mooncity.js:26 r"},
{(const void*)f3056, "mooncity.js:45 x"},
{(const void*)w3080, "mooncity.js:84 function"},
{(const void*)f3082, "mooncity.js:95 P14"}, {(const void*)w3082, "mooncity.js:95 P14"},
{(const void*)w3107, "mooncity.js:110 function"},
{(const void*)w3117, "mooncity.js:115 function"},
{(const void*)w3134, "mooncity.js:129 function"},
{(const void*)f3353, "dreamview.js:98 lattice"},
{(const void*)w3472, "japantokyo.js:139 function"},
{(const void*)f3588, "japansights.js:59 templegate"}, {(const void*)w3588, "japansights.js:59 templegate"},
{(const void*)w3647, "stamps.js:66 function"},
{(const void*)w3674, "coarse.js:52 function"},
{(const void*)f3794, "bridges.js:46 old2"},
{(const void*)w3848, "sites.js:330 function"},
{(const void*)w3922, "form3.js:21 function"},
{(const void*)f3935, "form3.js:60 steps2"},
{(const void*)w4018, "form3.js:127 function"},
{(const void*)w4070, "houses.js:16 function"},
{(const void*)f4074, "houses.js:21 at14"},
{(const void*)f4094, "houses.js:41 col"},
{(const void*)w4297, "wetland.js:12 e"},
{(const void*)w4315, "skin.js:11 function"},
{(const void*)w4316, "skin.js:11 function"},
{(const void*)f4346, "skin.js:30 big3"},
{(const void*)w4386, "solid.js:22 function"},
{(const void*)w4496, "solid.js:96 function"},
{(const void*)f4708, "scene.js:204 arm2"},
{(const void*)f4735, "strip.js:8 glyph"},
{(const void*)f4874, "builder.js:21 keepOld"},
{(const void*)w4901, "builder.js:56 dream"},
{(const void*)f4914, "builder.js:98 ev"},
{(const void*)w4952, "story.js:532 function"},
{(const void*)f5220, "shopcal.js:10 sky2"},
{(const void*)w5234, "shopyard.js:19 function"},
{(const void*)w5271, "shoprudy.js:39 function"},
{(const void*)w5355, "shopunder.js:49 function"},
{(const void*)f5366, "shopollie.js:62 bury"},
{(const void*)w5457, "shopdrive.js:40 function"},
{(const void*)w5500, "shophome.js:56 function"},
{(const void*)w5523, "shophome.js:64 function"},
{(const void*)w5526, "shophome.js:67 function"},
{(const void*)f5599, "shopshed.js:163 x"},
{(const void*)w5674, "shopshed.js:254 function"},
{(const void*)w5695, "shopshed.js:269 view"},
{(const void*)w5711, "shopshed.js:280 function"},
{(const void*)w5792, "shopacts.js:56 function"},
{(const void*)w5934, "shopbig.js:24 view"},
{(const void*)f5958, "shopbig.js:54 y"},
{(const void*)w6005, "storyart.js:154 live"},
{(const void*)w6049, "main.js:213 function"},
{(const void*)w6142, "draw.js:41 fingerTime"},
{(const void*)f6202, "draw.js:186 at14"},
{(const void*)w6203, "draw.js:187 function"},
{(const void*)w6244, "draw.js:259 function"},
{(const void*)w6267, "dials2.js:20 function"},
{(const void*)w6283, "dials2.js:60 back"},
{(const void*)w6293, "dials2.js:82 back"},
{(const void*)w6339, "dials2.js:220 live"},
{(const void*)w6389, "dials2.js:344 max"},
{(const void*)w6459, "dials.js:44 sign"},
{(const void*)w6590, "dials.js:300 back"},
{(const void*)w6594, "dials.js:307 major"},
{(const void*)w6610, "dials.js:339 wing"},
{(const void*)w6698, "dials.js:452 live"},
{(const void*)w6732, "dials.js:541 function"},
{(const void*)w6738, "dials.js:564 worn"},
{(const void*)f6799, "clocks.js:151 side7"},
{(const void*)w6882, "clocks.js:340 lit"},
{(const void*)w6919, "report.js:42 function"},
{(const void*)w7062, "many.js:27 townAt"},
{(const void*)w7189, "germanyview.js:100 function"},
{(const void*)w7220, "germanchurches.js:54 function"},
{(const void*)w7232, "germanydom.js:11 spikes"},
{(const void*)f7338, "alpsview.js:85 veil4"},
{(const void*)w7346, "alpsview.js:121 kid"},
{(const void*)w7352, "alpsview.js:125 marmots"},
{(const void*)w7490, "germanyland.js:15 port"},
{(const void*)w7528, "germanyland.js:65 has"},
{(const void*)w7564, "germanyregions.js:5 LEAFY"},
{(const void*)w7606, "germanylittles.js:32 beachboat"},
{(const void*)w7733, "roadhorn.js:7 function"},
{(const void*)w7884, "roadroom.js:21 lag"},
{(const void*)f7909, "roadroom.js:66 at14"},
{(const void*)w7911, "roadhand.js:11 constructor"},
{(const void*)w7991, "traffic.js:43 sane"},
{(const void*)w8036, "figure.js:10 stand"},
{(const void*)w8113, "figure.js:89 sweep"},
{(const void*)w8175, "fauna.js:107 sitAt"},
{(const void*)w8241, "roadside.js:48 function"},
{(const void*)w8309, "stationroom.js:22 function"},
{(const void*)w8385, "roadstop.js:140 gap"},
{(const void*)w8453, "stationwild.js:5 function"},
{(const void*)w8457, "stationrest.js:28 meal"},
{(const void*)g8486, "stationplays.js:75 push"}, {(const void*)w8486, "stationplays.js:75 push"},
{(const void*)w8655, "stationlife.js:135 function"},
{(const void*)w8662, "stationlife.js:144 function"},
{(const void*)w8677, "stationlife.js:163 before"},
{(const void*)w8829, "roadsky.js:69 glider"},
{(const void*)w8848, "roadherd.js:15 constructor"},
{(const void*)w8901, "paint.js:76 draw"},
{(const void*)w8910, "paint.js:81 function"},
{(const void*)w8947, "carart.js:1268 moveTo"},
{(const void*)w8959, "carart.js:1294 function"},
{(const void*)w8971, "carart.js:1320 function"},
{(const void*)w8987, "carart.js:1335 browOf"},
{(const void*)w9007, "carart.js:1343 function"},
{(const void*)w9034, "shopthings.js:1 bench"},
{(const void*)w9052, "shopthings.js:1 engineSize"},
{(const void*)w9315, "weather.js:133 step"},
{(const void*)w9317, "weather.js:151 soak"},
{(const void*)w9339, "wild.js:23 LANDSCAPE"},
{(const void*)w9504, "shopthings.js:36 glow"},
{(const void*)w9523, "shopthings.js:85 clutch"},
{(const void*)w9599, "shopwrecks.js:62 function"},
{(const void*)w9622, "shopwrecks.js:86 function"},
{(const void*)w9632, "shopwrecks.js:107 state"},
{(const void*)w9989, "alpsregions.js:37 function"},
{(const void*)w10057, "alps.js:9 function"},
{(const void*)w10187, "nevadaview.js:256 function"},
{(const void*)w10270, "nevadaland.js:27 aspen"},
{(const void*)w10272, "nevadaland.js:28 function"},
{(const void*)w10297, "nevadaland.js:125 function"},
{(const void*)w10459, "nevadasights.js:104 sheepwagon"},
{(const void*)w10534, "nevadalittles.js:21 table5"},
{(const void*)w10542, "nevadalittles.js:27 walkers"},
{(const void*)w10619, "nevadalittles.js:129 function"},
{(const void*)f10687, "nevadacity.js:36 show4"},
{(const void*)w10762, "africaplants.js:11 round6"},
{(const void*)w10866, "africalittles.js:44 jackal"},
{(const void*)w11147, "asiaview.js:19 tube4"},
{(const void*)w11169, "asiaview.js:50 taro"},
{(const void*)w11316, "asiaplaces.js:23 function"},
{(const void*)w11349, "asiaplaces.js:177 function"},
{(const void*)w11404, "asiaplaces.js:241 function"},
{(const void*)w11435, "africaplaces.js:28 flats"},
{(const void*)w11494, "africaplaces.js:180 seafort"},
{(const void*)w11520, "africaplaces.js:211 honeystand"},
{(const void*)w11535, "africaplaces.js:231 function"},
{(const void*)w11611, "asiabazaar.js:8 function"},
{(const void*)w11672, "asiabazaar.js:72 function"},
{(const void*)w11791, "floridaview.js:166 function"},
{(const void*)w11889, "floridaview.js:275 panther"},
{(const void*)w11904, "floridaview.js:293 function"},
{(const void*)w11996, "floridaplaces.js:190 trainingtrack"},
{(const void*)f12049, "floridaplaces.js:238 at14"},
{(const void*)w12131, "floridacity.js:52 poolhotel"},
{(const void*)w12278, "moonstamp.js:64 stack"},
{(const void*)f12279, "moonstamp.js:64 r"},
{(const void*)w12348, "moontown.js:71 flight2"},
{(const void*)f12459, "mooncity.js:242 half5"},
{(const void*)w12604, "dreamview.js:95 matOf"},
{(const void*)w12615, "dreamview.js:111 massdriver"},
{(const void*)w12662, "dream.js:6 N33"},
{(const void*)w12764, "japankit.js:189 way"},
{(const void*)w12791, "japantokyo.js:137 office"},
{(const void*)w12809, "japantokyo.js:160 townhouse2"},
{(const void*)w12879, "japanplaces.js:47 bamboogrove"},
{(const void*)w13035, "japanlittles.js:122 tetrapods"},
{(const void*)w13036, "japanlittles.js:123 catsharbour"},
{(const void*)w13060, "japanlittles.js:147 kamakura"},
{(const void*)w13066, "japanlittles.js:152 function"},
{(const void*)w13098, "japan.js:5 f3"},
{(const void*)w13240, "rails.js:49 bare"},
{(const void*)w13342, "sites.js:96 cart"},
{(const void*)w13449, "sites.js:357 siteOf"},
{(const void*)w13515, "moon.js:17 function"},
{(const void*)w13545, "moon.js:51 function"},
{(const void*)w13568, "moon.js:74 function"},
{(const void*)w13614, "moon.js:114 function"},
{(const void*)w13732, "moon.js:172 work"},
{(const void*)w13874, "loose.js:23 aside2"},
{(const void*)w13956, "scene.js:52 wall"},
{(const void*)w14117, "scene.js:197 function"},
{(const void*)w14128, "scene.js:214 hang"},
{(const void*)w14146, "scene.js:237 function"},
{(const void*)w14160, "scene.js:250 function"},
{(const void*)w14307, "traffic.js:8 pp"},
{(const void*)w14491, "traffic.js:360 back"},
{(const void*)w14638, "traffic.js:619 function"},
{(const void*)w14787, "young.js:16 secOf"},
{(const void*)w14796, "young.js:24 rim2"},
{(const void*)w14820, "young.js:186 bonnet"},
{(const void*)w14889, "street.js:6 ell"},
{(const void*)w14899, "street.js:53 rear"},
{(const void*)w15136, "cars2.js:411 front"},
{(const void*)w15142, "groupc.js:5 bulb"},
{(const void*)w15354, "mirror.js:24 end"},
{(const void*)w15484, "others.js:17 shows"},
{(const void*)w15506, "others.js:57 beam2"},
{(const void*)w15513, "fall.js:8 constructor"},
{(const void*)w15535, "rear.js:33 lay2"},
{(const void*)w15562, "view.js:16 function"},
{(const void*)w15576, "view.js:32 end"},
{(const void*)f15635, "view.js:136 of3"},
{(const void*)w15703, "young.js:21 door"},
{(const void*)w15711, "street.js:3 crank2"},
{(const void*)w15980, "scene.js:398 function"},
{(const void*)w16048, "scene.js:634 function"},
{(const void*)w16083, "crash.js:80 stop"},
{(const void*)w16110, "ride.js:8 constructor"},
{(const void*)w16392, "crowd.js:278 decode"},
{(const void*)w16407, "crowd.js:314 function"},
{(const void*)w16455, "surroundlife.js:52 function"},
{(const void*)w16512, "surroundlife.js:112 function"},
{(const void*)w16581, "surroundlife.js:185 function"},
{(const void*)w16834, "surround.js:247 do"},
{(const void*)w16909, "station.js:127 function"},
{(const void*)w16950, "station.js:199 hall"},
{(const void*)w17243, "venue.js:107 function"},
{(const void*)w17254, "venue.js:120 place"},
{(const void*)w17275, "venue.js:147 function"},
{(const void*)f17282, "venue.js:156 Y"},
{(const void*)f17299, "venue.js:168 poly2"},
{(const void*)w17301, "venue.js:173 lampPost"},
{(const void*)w17305, "venue.js:178 glow"},
{(const void*)w17324, "roaddock.js:46 drift"},
{(const void*)w17437, "tour.js:196 function"},
{(const void*)w17544, "story.js:24 comes"},
{(const void*)w17545, "story.js:29 tease"},
{(const void*)w17597, "story.js:128 lines"},
{(const void*)w17803, "story.js:497 function"},
{(const void*)w17822, "story.js:518 function"},
{(const void*)w17853, "career.js:91 tyreName"},
{(const void*)w17896, "career.js:232 trapOf"},
{(const void*)w17901, "career.js:237 flat8"},
{(const void*)w17908, "career.js:240 function"},
{(const void*)w17925, "career.js:274 function"},
{(const void*)w17977, "career.js:407 function"},
{(const void*)w18005, "career.js:485 ok"},
{(const void*)w18018, "career.js:489 ok"},
{(const void*)w18022, "career.js:490 ok"},
{(const void*)w18105, "career.js:555 function"},
{(const void*)w18122, "career.js:569 look"},
{(const void*)w18347, "career.js:1018 function"},
{(const void*)f18447, "careerrun.js:62 sum5"},
{(const void*)w18536, "shopmarta.js:1 lifting"},
{(const void*)w18552, "shopcar.js:35 function"},
{(const void*)w18659, "shopollie.js:12 fits"},
{(const void*)w18696, "shopollie.js:87 function"},
{(const void*)w18922, "shophome.js:37 helmet"},
{(const void*)w18975, "shophome.js:122 function"},
{(const void*)w19032, "shopshed.js:5 rng6"},
{(const void*)w19185, "shopacts.js:169 function"},
{(const void*)w19192, "shoplines.js:36 function"},
{(const void*)w19217, "shoplife.js:23 function"},
{(const void*)w19255, "shoplife.js:35 function"},
{(const void*)w19325, "shoplife.js:57 function"},
{(const void*)w19411, "shop.js:27 act"},
{(const void*)w19450, "shop.js:61 function"},
{(const void*)w19498, "shop.js:112 function"},
{(const void*)w19500, "shop.js:112 function"},
{(const void*)w19584, "shopdeal.js:55 function"},
{(const void*)w19626, "shopbig.js:57 function"},
{(const void*)w19735, "firstplaces.js:117 sign"},
{(const void*)w19782, "firstevening.js:32 function"},
{(const void*)w19904, "tin.js:44 begin"},
{(const void*)w20009, "weekcard.js:33 cup3"},
{(const void*)w20055, "weekcard.js:95 function"},
{(const void*)w20151, "weekcard.js:156 function"},
{(const void*)w20244, "storyart.js:28 eye3"},
{(const void*)w20348, "storyart.js:103 back"},
{(const void*)w20417, "storyart.js:136 live"},
{(const void*)w20632, "storyart.js:230 key"},
{(const void*)w20639, "storyart.js:231 live"},
{(const void*)w20640, "storyart.js:243 constructor"},
{(const void*)w20680, "storyview.js:50 next"},
{(const void*)w20712, "careerview.js:71 count"},
{(const void*)w20740, "careerview.js:105 function"},
{(const void*)w20773, "careerview.js:147 function"},
{(const void*)w20843, "careerview.js:228 box10"},
{(const void*)w21001, "main.js:253 upUp"},
{(const void*)w21158, "main.js:379 padPart"},
{(const void*)w21205, "main.js:411 function"},
{(const void*)w21213, "main.js:422 function"},
{(const void*)w21242, "main.js:464 tank"},
{(const void*)w21255, "main.js:473 levelName"},
{(const void*)w21288, "main.js:491 function"},
{(const void*)w21301, "main.js:499 function"},
{(const void*)w21333, "main.js:502 function"},
{(const void*)g21382, "dyno.worker.js:4 onmessage"}, {(const void*)w21382, "dyno.worker.js:4 onmessage"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
