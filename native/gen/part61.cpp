#include "game.hpp"
// h4 9367
Value f48(double e_7334, Value n3_7323, Value land_7322) { Globals& G = *now_; 
return ({ const Value t476[] = {Value((5300.0 + e_7334)), n3_7323, ({ double t479 = (num(lengthOf(get(land_7322, NM(49), SITE(366)), SITE(367))) * 7.0); add(Value(t479), ({ const Value t477 = get(land_7322, NM(49), SITE(368)); ({ const Value t478[] = {Value(1.0)}; invoke(t477, NM(150), SITE(369), t478, uint32_t(1)); }); })); })}; call(G.hash_224, undefined, t476, uint32_t(3)); });
}
// limb6 9406
Value f51(Value p_7362, double w_7363, Value col_7364, Value L3_7348) { 
return ({ const Value t526 = L3_7348; ({ const Value t527[] = {listed({Value(0.0), p_7362, Value(w_7363), col_7364})}; invoke(t526, NM(2), SITE(423), t527, uint32_t(1)); }); });
}
// light 9822
Value f74(Value cast2_7505, Value most_7506) { 
double k_7507 = Jmin(1.0, (num(most_7506) / num(get(cast2_7505, NM(58), SITE(522))))); double x_7508 = (num(get(cast2_7505, NM(7), SITE(523))) * k_7507); double z_7509 = (num(get(cast2_7505, NM(108), SITE(524))) * k_7507); double l_7510 = ({ const double t672 = Jhypot(x_7508, z_7509); truthy(t672) ? t672 : 1.0; });
return made(SHAPE(15), {Value(x_7508), Value(z_7509), Value(l_7510), Value(((-z_7509) / l_7510)), Value((x_7508 / l_7510)), Value(((Jround((std::atan2(x_7508, z_7509) * 20.0)) * 1000.0) + Jround((l_7510 * 4.0))))});
}
// bezierCurveTo 10297
Value w114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7845 = c[0]; Value b_7846 = c[1]; Value d_7847 = c[2]; Value e_7848 = c[3]; Value x_7849 = c[4]; Value y_7850 = c[5]; 
Value o_7851 = ({ Value t1102; t1102 = ({ const Value t1103 = cur_7791->v; if (t1103.none()) goto L1101; element(t1103, (num(lengthOf(cur_7791->v, SITE(741))) - 1.0)); }); L1101: t1102; });
if (truthy(o_7851)) {
{
Value m3_7852 = f104(self, a2_7845, b_7846, M7_7789); Value q2_7853 = f104(self, d_7847, e_7848, M7_7789); Value z_7854 = f104(self, x_7849, y_7850, M7_7789);
if (({ Value t1104 = lengthOf(cur_7791->v, SITE(742)); less(t1104, Value(G.MOST3_379), 0); })) {
for (Walk t1105(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1105.next();) { Value t_7855 = t1105.now();
(void)({ const Value t1106 = cur_7791->v; ({ const Value t1107[] = {({ const Value t1108 = listed({Value(0.0), Value(1.0)}); ({ const Value t1109[] = {Value(function(w115, "", 1, {t_7855, o_7851, m3_7852, q2_7853, z_7854}, 2))}; invoke(t1108, NM(16), SITE(743), t1109, uint32_t(1)); }); })}; invoke(t1106, NM(2), SITE(744), t1107, uint32_t(1)); }); });
}
} else {
(void)({ const double t1110 = 1.0; set(cur_7791->v, NM(218), Value(t1110), SITE(745)); t1110; });
}
(void)({ const double t1111 = 1.0; set(cur_7791->v, NM(15), Value(t1111), SITE(746)); t1111; });
}
} else {
(void)f105(self, x_7849, y_7850, Value(1.0), cur_7791, subs_7790, M7_7789);
}
(void)({ const Value t1112 = get(own8_7788, NM(213), SITE(747)); ({ const Value t1113[] = {self, a2_7845, b_7846, d_7847, e_7848, x_7849, y_7850}; invoke(t1112, NM(226), SITE(748), t1113, uint32_t(7)); }); });
return undefined;
}
// disc 10436
Value w136(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_7915 = c.fn->held_()[0]; const Value X_7926 = c.fn->held_()[1]; const Value Y_7927 = c.fn->held_()[2]; const double m3_7920 = num(c.fn->held_()[3]); const Value col_7931 = c.fn->held_()[4]; const bool edge5_7929 = truthy(c.fn->held_()[5]); const Value ink_7924 = c.fn->held_()[6]; const double w0_7928 = num(c.fn->held_()[7]); const Value x_7922 = c.fn->held_()[8]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7921 = c.fn->held_()[10]; const double y_7923 = num(c.fn->held_()[11]); const Value mat5_7925 = c.fn->held_()[12];  Value a2_7964 = c[0]; Value b_7965 = c[1]; Value r_7966 = c[2]; Value q2_7967 = c[3]; Value t1222 = c[4]; if (t1222.undef()) t1222 = Value(true); Value s2_7968 = t1222; 
(void)({ const Value t1223 = c2_7915; invoke(t1223, NM(159), SITE(813), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = c2_7915; ({ const Value t1225[] = {f127(a2_7964, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_7965, y_7923, m3_7920)), Value(Jmax(0.6, (num(r_7966) * m3_7920))), Value(0.0), Value(G.TAU7_390)}; invoke(t1224, NM(175), SITE(814), t1225, uint32_t(5)); }); });
if (truthy(q2_7967)) {
{
(void)({ const Value t1226 = f129(q2_7967, mat5_7925); set(c2_7915, NM(25), t1226, SITE(815)); t1226; });
(void)({ const Value t1227 = c2_7915; invoke(t1227, NM(161), SITE(816), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1228 = s2_7968; !truthy(t1228) ? t1228 : Value((edge5_7929 || !truthy(q2_7967))); }))) {
{
(void)({ const Value t1229 = ink_7924; set(c2_7915, NM(158), t1229, SITE(817)); t1229; });
(void)({ const double t1230 = w0_7928; set(c2_7915, NM(162), Value(t1230), SITE(818)); t1230; });
(void)({ const Value t1231 = c2_7915; invoke(t1231, NM(163), SITE(819), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// roof 10462
Value w138(const Call& c) { (void)c;   const Value snow2_7930 = c.fn->held_()[0]; const Value mat5_7925 = c.fn->held_()[1];  Value q2_7975 = c[0]; 
return ({ const Value t1245 = snow2_7930; truthy(t1245) ? t1245 : ({ const Value t1243 = ({ const Value t1242 = get(mat5_7925, NM(262), SITE(827)); truthy(t1242) ? t1242 : mat5_7925; }); ({ const Value t1244[] = {q2_7975}; call(t1243, undefined, t1244, uint32_t(1)); }); }); });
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
// modern 12743
Value f226(Value P14_8794, double a2_8795, double w_8796, double h4_8797, double i_8798, Value m3_8799, Value shops_8800) { 
Value q2_8802 = ({ Value t2835 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2835, double(i32((num(f227(1.0, i_8798)) * 5.0)) | i32(0.0))); }); double g_8803 = (truthy(shops_8800) ? 3.8 : 1.0); double fl_8804 = Jmax(1.0, std::floor(((h4_8797 - g_8803) / 2.72))); double up6_8805 = (((h4_8797 - g_8803) - 0.3) / fl_8804); double n3_8806 = Jmax(2.0, Jround((w_8796 / 2.6)));
(void)({ const Value t2836 = P14_8794; ({ const Value t2837[] = {Value(a2_8795), Value((-1.0)), Value(w_8796), Value((h4_8797 + 1.0)), q2_8802}; invoke(t2836, NM(82), SITE(1823), t2837, uint32_t(5)); }); });
(void)({ const Value t2838 = P14_8794; ({ const Value t2839[] = {Value((a2_8795 - 0.3)), Value(h4_8797), Value((w_8796 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2838, NM(82), SITE(1824), t2839, uint32_t(5)); }); });
if (less(f227(2.0, i_8798), Value(0.4), 0)) {
(void)({ const Value t2840 = P14_8794; ({ const Value t2841[] = {Value((a2_8795 + (w_8796 * 0.2))), Value((h4_8797 + 0.4)), Value((w_8796 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2840, NM(82), SITE(1825), t2841, uint32_t(5)); }); });
}
if ((less(m3_8799, Value(3.0), 1) && less(f227(3.0, i_8798), Value(0.5), 0))) {
(void)({ const Value t2842 = P14_8794; ({ const Value t2843[] = {Value((a2_8795 + (w_8796 * 0.42))), Value(g_8803), Value((w_8796 * 0.16)), Value((h4_8797 - g_8803)), ({ const Value t2844 = q2_8802; ({ const Value t2845[] = {Value(function(w228, "", 1, {}, 2))}; invoke(t2844, NM(16), SITE(1826), t2845, uint32_t(1)); }); }), Value(false)}; invoke(t2842, NM(82), SITE(1827), t2843, uint32_t(6)); }); });
}
(void)({ const Value t2846 = P14_8794; ({ const Value t2847[] = {Value((a2_8795 + 0.7)), Value((g_8803 + 0.7)), Value(n3_8806), Value(fl_8804), Value(((w_8796 - 1.0) / n3_8806)), Value(up6_8805), Value(1.5), Value(1.5), Value(((i_8798 * 3.0) + 5.0)), (less(m3_8799, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2846, NM(254), SITE(1828), t2847, uint32_t(10)); }); });
if ((less(m3_8799, Value(3.0), 1) && less(f227(4.0, i_8798), Value(0.45), 0))) {
{ double f3_8809 = 0.0;
for (; (f3_8809 < fl_8804); (f3_8809 = (f3_8809 + 1.0))) {
(void)({ const Value t2849 = P14_8794; ({ const Value t2850[] = {Value((a2_8795 + 0.4)), Value(((g_8803 + 0.35) + (f3_8809 * up6_8805))), Value((((w_8796 - 1.0) / n3_8806) + 2.1)), Value(0.95), ({ Value t2851 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2851, double(i32((num(f227(5.0, i_8798)) * 3.0)) | i32(0.0))); })}; invoke(t2849, NM(82), SITE(1829), t2850, uint32_t(5)); }); });
} }
}
return undefined;
}
// open_ 19295
Value f339(Value sights8_9537, Value seen2_9536, Box* x2_9712, Value was_9538, Value put__9539) { 
Value l_9719 = ({ const Value t4918 = sights8_9537; ({ const Value t4919[] = {Value(function(w340, "", 1, {seen2_9536, Value(reinterpret_cast<uint64_t>(x2_9712), 0), put__9539}, 2))}; invoke(t4918, NM(52), SITE(3070), t4919, uint32_t(1)); }); }); Value n4_9720 = ({ const Value t4920 = l_9719; ({ const Value t4921[] = {Value(function(w341, "", 1, {was_9538}, 2))}; invoke(t4920, NM(52), SITE(3071), t4921, uint32_t(1)); }); });
return (truthy(lengthOf(n4_9720, SITE(3072))) ? n4_9720 : l_9719);
}
// function 19051
Value w399(const Call& c) { (void)c;   const Value q2_9890 = c.fn->held_()[0];  Value o_9891 = c[0]; 
return Value((({ double t5134 = ({ Value t5133 = get(q2_9890, NM(98), SITE(3243)); (num(t5133) - num(get(o_9891, NM(98), SITE(3244)))); }); (t5134 - num(get(o_9891, NM(171), SITE(3245)))); }) > 120000.0));
}
// made4 19503
Value f417(Value s2_9957, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
Value c2_9958 = f405(s2_9957, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); Value l_9959 = get(c2_9958, NM(463), SITE(3359)); double x_9960 = (num(s2_9957) - num(get(c2_9958, NM(98), SITE(3360))));
double i_9961 = (num(lengthOf(l_9959, SITE(3361))) - 1.0);
while (((i_9961 > 0.0) && less(get(element(l_9959, i_9961), NM(7), SITE(3362)), Value(x_9960), 1))) {
(i_9961 = (i_9961 - 1.0));
}
return ({ const Value t5234 = get(element(l_9959, i_9961), NM(66), SITE(3363)); truthy(t5234) ? t5234 : (equal(get(element(l_9959, i_9961), NM(64), SITE(3364)), TX(194)) ? TX(194) : TX(29)); });
}
Value w417(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f417(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// on13 20185
Value f474(Value w2_10303, Value o_10304) { if (missing(o_10304)) o_10304 = Value(0.0); 
Value x_10305 = (less(lengthOf(w2_10303, SITE(3770)), Value(1.0), 1) ? ({ const Value t5850 = w2_10303; ({ const Value t5851[] = {Value(function(w475, "", 1, {o_10304}, 2))}; invoke(t5850, NM(16), SITE(3769), t5851, uint32_t(1)); }); }) : listed({Value((num(add(({ const Value t5855 = ({ Value t5853; t5853 = ({ const Value t5854 = element(w2_10303, 0.0); if (t5854.none()) goto L5852; element(t5854, 0.0); }); L5852: t5853; }); !t5855.none() ? t5855 : Value(0.0); }), o_10304)) - 0.6)), add(add(({ const Value t5859 = ({ Value t5857; t5857 = ({ const Value t5858 = element(w2_10303, 0.0); if (t5858.none()) goto L5856; element(t5858, 0.0); }); L5856: t5857; }); !t5859.none() ? t5859 : Value(0.0); }), o_10304), Value(0.6))}));
return listed({({ const Value t5860 = global(NM(14), SITE(3771)); ({ Arr* t5861 = array(1); spread(t5861, x_10305); const Value t5861r = invoke(t5860, NM(287), SITE(3772), t5861->a, uint32_t(t5861->n)); keep(t5861); t5861r; }); }), ({ const Value t5862 = global(NM(14), SITE(3773)); ({ Arr* t5863 = array(1); spread(t5863, x_10305); const Value t5863r = invoke(t5862, NM(288), SITE(3774), t5863->a, uint32_t(t5863->n)); keep(t5863); t5863r; }); })});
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
// function 20479
Value w486(const Call& c) { (void)c;     Value x2_10410 = c[0]; 
return x2_10410;
}
// function 22140
Value w504(const Call& c) { (void)c;   const Value out10_10560 = c.fn->held_()[0]; const Value o_10559 = c.fn->held_()[1]; const Value mid5_10565 = c.fn->held_()[2]; const double y_10563 = num(c.fn->held_()[3]); const Value g_10561 = c.fn->held_()[4]; const Value w_10564 = c.fn->held_()[5];  Value e_10566 = c[0]; Value n3_10567 = c[1]; 
return ({ const Value t6589 = out10_10560; ({ const Value t6590[] = {made(SHAPE(81), {({ Value t6592 = get(o_10559, NM(77), SITE(4430)); add(t6592, Value(({ Value t6591 = get(o_10559, NM(114), SITE(4431)); (num(t6591) * (num(get(e_10566, NM(53), SITE(4432))) - num(mid5_10565))); }))); }), Value((y_10563 + (truthy(({ const Value t6594 = n3_10567; !truthy(t6594) ? t6594 : g_10561; })) ? ({ Value t6593 = get(g_10561, NM(534), SITE(4433)); (num(t6593) * num(get(o_10559, NM(114), SITE(4434)))); }) : 0.0))), (truthy(g_10561) ? (truthy(n3_10567) ? get(g_10561, NM(603), SITE(4435)) : get(g_10561, NM(602), SITE(4436))) : Value(0.0)), Value((num(get(e_10566, NM(58), SITE(4437))) / 2.0)), w_10564})}; invoke(t6589, NM(2), SITE(4438), t6590, uint32_t(1)); }); });
}
// bar 25876
Value w632(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t8105 = listed({listed({Value((num(x_10985) - 0.3)), Value((num(y_10986) - 0.12))}), listed({add(x_10985, Value(0.2)), add(y_10986, Value(0.1))})}); f556(t8105, 0.024, ({ const Value t8104[] = {TX(395)}; call(tint4_10977, undefined, t8104, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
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
// function 29875
Value w779(const Call& c) { (void)c;   const Value r_12171 = c.fn->held_()[0]; Box* e_12225 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_12226 = c[0]; 
return Value((num(v_12226) * (0.78 + (0.34 * num(({ const Value t12575[] = {Value(70.0), e_12225->v}; call(r_12171, undefined, t12575, uint32_t(2)); }))))));
}
// function 30043
Value w795(const Call& c) { (void)c;   const Value x_12310 = c.fn->held_()[0]; const Value w_12312 = c.fn->held_()[1]; const Value m3_12314 = c.fn->held_()[2]; const Value y_12311 = c.fn->held_()[3]; const Value h4_12313 = c.fn->held_()[4];  Value __12315 = c[0]; Value e_12316 = c[1]; 
return listed({listed({add(x_12310, Value(((num(add(e_12316, Value(1.0))) * num(w_12312)) / num(m3_12314)))), y_12311}), listed({add(x_12310, Value(((num(add(e_12316, Value(1.0))) * num(w_12312)) / num(m3_12314)))), add(y_12311, h4_12313)})});
}
// boxes 30172
Value f807(Value K_12404, Value i_12405, Value ink_12406, Value level2_12407) { 
const Value t12779 = K_12404; needObject(t12779); Value c2_12408 = get(t12779, NM(128), SITE(8183)); Value world_12409 = get(t12779, NM(119), SITE(8184)); Value css12_12410 = get(t12779, NM(233), SITE(8185)); Value mixc16_12411 = get(t12779, NM(234), SITE(8186)); Value PX_12412 = get(t12779, NM(296), SITE(8187)); Value PY_12413 = get(t12779, NM(297), SITE(8188)); Value f3_12414 = get(t12779, NM(181), SITE(8189)); Value dz_12415 = get(t12779, NM(285), SITE(8190)); Value line8_12416 = get(t12779, NM(48), SITE(8191));
return Value(function(w809, "", 1, {f3_12414, dz_12415, PX_12412, i_12405, PY_12413, K_12404, c2_12408, css12_12410, ink_12406, mixc16_12411, line8_12416, level2_12407, world_12409}, 2));
}
// function 30891
Value w846(const Call& c) { (void)c;   const Value c2_12566 = c.fn->held_()[0];   
return ({ const Value t13236 = c2_12566; invoke(t13236, NM(161), SITE(8518), nullptr, uint32_t(0)); });
}
// function 30952
Value w864(const Call& c) { (void)c;   const Value x_12670 = c.fn->held_()[0]; const Value P14_12633 = c.fn->held_()[1]; const Value q2_12671 = c.fn->held_()[2]; const Value css12_12624 = c.fn->held_()[3]; const Value mixc16_12625 = c.fn->held_()[4]; const Value n3_12635 = c.fn->held_()[5]; const Value c2_12622 = c.fn->held_()[6]; const Value look7_12632 = c.fn->held_()[7]; const Value K_12620 = c.fn->held_()[8];  Value B12_12672 = c[0]; 
Value m3_12673 = get(B12_12672, NM(235), SITE(8574));
(void)({ const Value t13328 = B12_12672; ({ const Value t13329[] = {Value((num(x_12670) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t13330[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_12633, undefined, t13330, uint32_t(1)); })}; invoke(t13328, NM(214), SITE(8575), t13329, uint32_t(5)); }); });
(void)({ const Value t13331 = B12_12672; ({ const Value t13332[] = {listed({listed({listed({x_12670, Value(4.3)}), listed({add(x_12670, Value((truthy(q2_12671) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_12673)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t13331, NM(246), SITE(8576), t13332, uint32_t(4)); }); });
Value xl_12674 = add(x_12670, Value((truthy(q2_12671) ? 0.75 : (-0.75)))); Value X_12675 = ({ const Value t13333 = B12_12672; ({ const Value t13334[] = {xl_12674}; invoke(t13333, NM(83), SITE(8577), t13334, uint32_t(1)); }); }); Value Y_12676 = ({ const Value t13335 = B12_12672; ({ const Value t13336[] = {Value(4.42), xl_12674}; invoke(t13335, NM(241), SITE(8578), t13336, uint32_t(2)); }); });
(void)({ const Value t13340 = ({ const Value t13337[] = {({ const Value t13338[] = {({ const Value t13339[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_12633, undefined, t13339, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_12635}; call(mixc16_12625, undefined, t13338, uint32_t(3)); })}; call(css12_12624, undefined, t13337, uint32_t(1)); }); set(c2_12622, NM(25), t13340, SITE(8579)); t13340; });
(void)({ const Value t13341 = c2_12622; ({ const Value t13342[] = {Value((num(X_12675) - (0.24 * num(m3_12673)))), Y_12676, Value((0.48 * num(m3_12673))), Value((0.1 * num(m3_12673)))}; invoke(t13341, NM(44), SITE(8580), t13342, uint32_t(4)); }); });
if (less(n3_12635, Value(0.01), 1)) {
{
Value g_12677 = ({ const Value t13343 = c2_12622; ({ const Value t13344[] = {X_12675, Y_12676, Value(0.0), X_12675, Y_12676, Value((3.0 * num(m3_12673)))}; invoke(t13343, NM(42), SITE(8581), t13344, uint32_t(6)); }); });
(void)({ const Value t13345 = g_12677; ({ const Value t13346[] = {Value(0.0), ({ const Value t13347[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_12635)))}; call(css12_12624, undefined, t13347, uint32_t(2)); })}; invoke(t13345, NM(43), SITE(8582), t13346, uint32_t(2)); }); });
(void)({ const Value t13348 = g_12677; ({ const Value t13349[] = {Value(1.0), ({ const Value t13350[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_12624, undefined, t13350, uint32_t(2)); })}; invoke(t13348, NM(43), SITE(8583), t13349, uint32_t(2)); }); });
(void)({ const Value t13351 = g_12677; set(c2_12622, NM(25), t13351, SITE(8584)); t13351; });
(void)({ const Value t13352 = c2_12622; ({ const Value t13353[] = {Value((num(X_12675) - (3.0 * num(m3_12673)))), Value((num(Y_12676) - (3.0 * num(m3_12673)))), Value((6.0 * num(m3_12673))), Value((6.0 * num(m3_12673)))}; invoke(t13352, NM(44), SITE(8585), t13353, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t13354 = q2_12671; !truthy(t13354) ? t13354 : get(look7_12632, NM(894), SITE(8586)); }))) {
(void)({ const Value t13355 = look7_12632; ({ const Value t13356[] = {K_12620, B12_12672, P14_12633, x_12670}; invoke(t13355, NM(894), SITE(8587), t13356, uint32_t(4)); }); });
} else {
if (truthy(q2_12671)) {
{
(void)({ const Value t13357 = B12_12672; ({ const Value t13358[] = {listed({listed({Value((num(x_12670) - 0.06)), Value(3.2)}), listed({Value((num(x_12670) - 0.62)), Value(3.44)}), listed({Value((num(x_12670) - 0.62)), Value(2.94)})}), ({ const Value t13359[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_12633, undefined, t13359, uint32_t(1)); })}; invoke(t13357, NM(278), SITE(8588), t13358, uint32_t(2)); }); });
(void)({ const Value t13360 = B12_12672; ({ const Value t13361[] = {Value((num(x_12670) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t13362[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_12633, undefined, t13362, uint32_t(1)); })}; invoke(t13360, NM(214), SITE(8589), t13361, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 31453
Value w899(const Call& c) { (void)c;   const Value S37_12860 = c.fn->held_()[0]; const Value o_12861 = c.fn->held_()[1];  Value i_12865 = c[0]; 
return ({ const Value t14018 = S37_12860; ({ const Value t14019[] = {TX(696), null, made(SHAPE(185), {Value(({ double t14020 = (num(get(o_12861, NM(7), SITE(8902))) - 1.7); (t14020 - (num(i_12865) * 0.8)); })), Value(({ double t14021 = (num(get(S37_12860, NM(108), SITE(8903))) - 0.1); (t14021 + (num(i_12865) * 0.3)); })), ({ const Value t14022 = S37_12860; ({ const Value t14023[] = {Value(0.48), Value(0.56)}; invoke(t14022, NM(115), SITE(8904), t14023, uint32_t(2)); }); })})}; invoke(t14018, NM(921), SITE(8905), t14019, uint32_t(3)); }); });
}
// function 31532
Value w911(const Call& c) { (void)c;     Value a2_12888 = c[0]; 
return ({ const Value t14168 = a2_12888; ({ const Value t14169[] = {TX(58), Value(4.0)}; invoke(t14168, NM(922), SITE(8995), t14169, uint32_t(2)); }); });
}
// when 31614
Value w923(const Call& c) { (void)c;     Value N8_12922 = c[0]; 
return Value((less(get(N8_12922, NM(263), SITE(9115)), Value(325.0), 1) || less(get(N8_12922, NM(263), SITE(9116)), Value(10.0), 0)));
}
// function 32061
static Sleeper g1001(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13073 = c[0]; 
const Value t15282 = listOf(({ const Value t15281[] = {S37_13073, TX(684), Value(2.0)}; call(G.group_1107, undefined, t15281, uint32_t(3)); })); Value a2_13074 = element(t15282, 0.0); Value b_13075 = element(t15282, 1.0);
(void)(co_await Each{({ const Value t15283 = S37_13073; ({ const Value t15284[] = {({ const Value t15285 = a2_13074; ({ const Value t15286[] = {add(get(S37_13073, NM(7), SITE(9766)), Value(0.5)), get(S37_13073, NM(108), SITE(9767))}; invoke(t15285, NM(918), SITE(9768), t15286, uint32_t(2)); }); }), ({ const Value t15287 = b_13075; ({ const Value t15288[] = {Value((num(get(S37_13073, NM(7), SITE(9769))) - 0.5)), get(S37_13073, NM(108), SITE(9770))}; invoke(t15287, NM(918), SITE(9771), t15288, uint32_t(2)); }); })}; invoke(t15283, NM(270), SITE(9772), t15284, uint32_t(2)); }); })});
(void)({ const double t15289 = (-1.0); set(a2_13074, NM(114), Value(t15289), SITE(9773)); t15289; });
(void)({ const double t15290 = 1.0; set(b_13075, NM(114), Value(t15290), SITE(9774)); t15290; });
(void)(co_await Each{({ const Value t15291 = a2_13074; ({ const Value t15292[] = {TX(470), Value(2.0)}; invoke(t15291, NM(922), SITE(9775), t15292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15293[] = {S37_13073, a2_13074, b_13075, Value(14.0)}; call(G.chat_6073, undefined, t15293, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15294 = S37_13073; ({ const Value t15295[] = {({ const Value t15296 = a2_13074; ({ const Value t15297[] = {Value(1.0)}; invoke(t15296, NM(924), SITE(9776), t15297, uint32_t(1)); }); }), ({ const Value t15298 = b_13075; ({ const Value t15299[] = {Value((-1.0))}; invoke(t15298, NM(924), SITE(9777), t15299, uint32_t(1)); }); })}; invoke(t15294, NM(270), SITE(9778), t15295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32076
Value w1006(const Call& c) { (void)c;   const Value S37_13077 = c.fn->held_()[0];  Value a2_13082 = c[0]; Value i_13083 = c[1]; 
return ({ const Value t15342 = a2_13082; ({ const Value t15343[] = {Value((num(get(S37_13077, NM(7), SITE(9802))) - num(i_13083))), get(S37_13077, NM(108), SITE(9803)), made(SHAPE(181), {Value(0.8)})}; invoke(t15342, NM(918), SITE(9804), t15343, uint32_t(3)); }); });
}
// function 32365
static Sleeper g1058(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13186 = c[0]; 
Value l_13187 = ({ const Value t15960[] = {S37_13186, Value(function(w1059, "", 1, {}, 2)), Value(3.0)}; call(G.group_1107, undefined, t15960, uint32_t(3)); });
(void)({ const Value t15961 = l_13187; ({ const Value t15962[] = {Value(function(w1060, "", 1, {}, 2))}; invoke(t15961, NM(21), SITE(10245), t15962, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15963 = S37_13186; ({ Arr* t15964 = array(1); spread(t15964, ({ const Value t15965 = l_13187; ({ const Value t15966[] = {Value(function(w1061, "", 2, {S37_13186}, 2))}; invoke(t15965, NM(16), SITE(10246), t15966, uint32_t(1)); }); })); const Value t15964r = invoke(t15963, NM(270), SITE(10247), t15964->a, uint32_t(t15964->n)); keep(t15964); t15964r; }); })});
(void)(co_await Each{({ const Value t15967 = S37_13186; ({ const Value t15968[] = {({ const Value t15969 = element(l_13187, 0.0); ({ const Value t15970[] = {TX(960), Value(5.0), made(SHAPE(104), {TX(960)})}; invoke(t15969, NM(922), SITE(10248), t15970, uint32_t(3)); }); }), ({ const Value t15971 = element(l_13187, 1.0); ({ const Value t15972[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t15971, NM(922), SITE(10249), t15972, uint32_t(3)); }); }), ({ const Value t15973 = element(l_13187, 2.0); ({ const Value t15974[] = {TX(797), Value(5.0), made(SHAPE(104), {TX(748)})}; invoke(t15973, NM(922), SITE(10250), t15974, uint32_t(3)); }); })}; invoke(t15967, NM(270), SITE(10251), t15968, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15975 = element(l_13187, 0.0); ({ const Value t15976[] = {TX(470), Value(2.0)}; invoke(t15975, NM(922), SITE(10252), t15976, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15977 = S37_13186; ({ const Value t15978[] = {({ const Value t15979 = element(l_13187, 0.0); ({ const Value t15980[] = {TX(470), Value(3.0)}; invoke(t15979, NM(922), SITE(10253), t15980, uint32_t(2)); }); }), ({ const Value t15981 = element(l_13187, 1.0); ({ const Value t15982[] = {TX(620), Value(3.0), made(SHAPE(210), {TX(624), get(element(l_13187, 0.0), NM(114), SITE(10254))})}; invoke(t15981, NM(922), SITE(10255), t15982, uint32_t(3)); }); }), ({ const Value t15983 = element(l_13187, 2.0); ({ const Value t15984[] = {TX(792), Value(3.0)}; invoke(t15983, NM(922), SITE(10256), t15984, uint32_t(2)); }); })}; invoke(t15977, NM(270), SITE(10257), t15978, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15985 = S37_13186; ({ Arr* t15986 = array(1); spread(t15986, ({ const Value t15987 = l_13187; ({ const Value t15988[] = {Value(function(w1062, "", 1, {}, 2))}; invoke(t15987, NM(16), SITE(10258), t15988, uint32_t(1)); }); })); const Value t15986r = invoke(t15985, NM(270), SITE(10259), t15986->a, uint32_t(t15986->n)); keep(t15986); t15986r; }); })});
(void)(co_await Each{({ const Value t15989 = S37_13186; ({ Arr* t15990 = array(1); spread(t15990, ({ const Value t15991 = l_13187; ({ const Value t15992[] = {Value(function(w1063, "", 1, {}, 2))}; invoke(t15991, NM(16), SITE(10260), t15992, uint32_t(1)); }); })); const Value t15990r = invoke(t15989, NM(270), SITE(10261), t15990->a, uint32_t(t15990->n)); keep(t15990); t15990r; }); })});
co_return undefined;
}
Value w1058(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1058(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pose3 33845
Value f1244(Value p_13600, Value secs_13601, Value o_13602, Value S37_13588, Value a2_13593) { if (missing(o_13602)) o_13602 = Value(object()); 
Value t0_13603 = get(S37_13588, NM(122), SITE(12457));
return ({ const Value t19204 = a2_13593; ({ const Value t19205[] = {p_13600, Value(function(w1245, "", 0, {S37_13588, t0_13603, secs_13601}, 2)), ({ Obj* t19206 = object(2); t19206->put(NM(3), Value(60.0)); copyInto(t19206, o_13602); Value{t19206}; })}; invoke(t19204, NM(922), SITE(12458), t19205, uint32_t(3)); }); });
}
// function 34167
static Sleeper g1282(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13700 = c[0]; 
Value l_13701 = listed({({ const Value t19777 = S37_13700; ({ const Value t19778[] = {TX(944), TX(12)}; invoke(t19777, NM(920), SITE(12772), t19778, uint32_t(2)); }); }), ({ const Value t19779 = S37_13700; ({ const Value t19780[] = {TX(721), TX(12)}; invoke(t19779, NM(920), SITE(12773), t19780, uint32_t(2)); }); }), ({ const Value t19781 = S37_13700; ({ const Value t19782[] = {TX(944), TX(12)}; invoke(t19781, NM(920), SITE(12774), t19782, uint32_t(2)); }); })});
(void)({ const Value t19783 = S37_13700; ({ const Value t19784[] = {TX(1218), Value((-24.0)), element(l_13701, 0.0)}; invoke(t19783, NM(902), SITE(12775), t19784, uint32_t(3)); }); });
{ double r_13703 = 0.0;
for (; (r_13703 < 5.0); (r_13703 = (r_13703 + 1.0))) {
{
Value at14_13704 = ({ Value t19788 = get(S37_13700, NM(7), SITE(12776)); add(t19788, ({ const Value t19786 = S37_13700; ({ const Value t19787[] = {Value((-2.5)), Value(2.5)}; invoke(t19786, NM(115), SITE(12777), t19787, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t19789 = S37_13700; ({ Arr* t19790 = array(1); spread(t19790, ({ const Value t19791 = l_13701; ({ const Value t19792[] = {Value(function(w1283, "", 2, {at14_13704, S37_13700}, 2))}; invoke(t19791, NM(16), SITE(12778), t19792, uint32_t(1)); }); })); const Value t19790r = invoke(t19789, NM(270), SITE(12779), t19790->a, uint32_t(t19790->n)); keep(t19790); t19790r; }); })});
if (truthy(({ const Value t19793 = S37_13700; ({ const Value t19794[] = {Value(0.5)}; invoke(t19793, NM(221), SITE(12780), t19794, uint32_t(1)); }); }))) {
(void)({ const Value t19795 = S37_13700; ({ const Value t19796[] = {TX(958), Value((-21.0)), element(l_13701, Jmod(r_13703, 3.0))}; invoke(t19795, NM(902), SITE(12781), t19796, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19797 = S37_13700; ({ const Value t19798[] = {({ const Value t19799 = element(l_13701, Jmod(r_13703, 3.0)); ({ const Value t19800[] = {TX(950), Value(1.4)}; invoke(t19799, NM(922), SITE(12782), t19800, uint32_t(2)); }); }), ({ const Value t19801 = element(l_13701, Jmod((r_13703 + 1.0), 3.0)); ({ const Value t19802[] = {TX(731), Value(1.4)}; invoke(t19801, NM(922), SITE(12783), t19802, uint32_t(2)); }); })}; invoke(t19797, NM(270), SITE(12784), t19798, uint32_t(2)); }); })});
}
} }
Value m3_13702 = ({ const Value t19803 = S37_13700; ({ const Value t19804[] = {TX(886), TX(12)}; invoke(t19803, NM(920), SITE(12785), t19804, uint32_t(2)); }); });
(void)({ const Value t19805 = TX(959); set(m3_13702, NM(113), t19805, SITE(12786)); t19805; });
(void)({ const Value t19806 = m3_13702; ({ const Value t19807[] = {TX(1053), Value((-24.0))}; invoke(t19806, NM(967), SITE(12787), t19807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19808 = m3_13702; ({ const Value t19809[] = {Value((num(get(S37_13700, NM(7), SITE(12788))) - 4.0)), get(S37_13700, NM(108), SITE(12789))}; invoke(t19808, NM(918), SITE(12790), t19809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19810 = m3_13702; ({ const Value t19811[] = {TX(959), Value(1.6)}; invoke(t19810, NM(922), SITE(12791), t19811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19812 = S37_13700; ({ Arr* t19813 = array(2); t19813->push(({ const Value t19814 = m3_13702; ({ const Value t19815[] = {Value((-1.0))}; invoke(t19814, NM(924), SITE(12792), t19815, uint32_t(1)); }); })); spread(t19813, ({ const Value t19816 = l_13701; ({ const Value t19817[] = {Value(function(w1284, "", 1, {}, 2))}; invoke(t19816, NM(16), SITE(12793), t19817, uint32_t(1)); }); })); const Value t19813r = invoke(t19812, NM(270), SITE(12794), t19813->a, uint32_t(t19813->n)); keep(t19813); t19813r; }); })});
co_return undefined;
}
Value w1282(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1282(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34284
Value w1297(const Call& c) { (void)c;     Value a2_13741 = c[0]; 
return ({ const Value t20028 = a2_13741; ({ const Value t20029[] = {Value(1.0)}; invoke(t20028, NM(924), SITE(12937), t20029, uint32_t(1)); }); });
}
// pee 35008
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13983 = c[0]; Value d_13984 = c[1]; Value t21617 = c[2]; if (t21617.undef()) t21617 = ({ const Value t21618 = S37_13983; ({ const Value t21619[] = {Value(0.4)}; invoke(t21618, NM(221), SITE(13957), t21619, uint32_t(1)); }); }); Value girl_13985 = t21617; 
(void)({ const bool t21620 = true; set(d_13984, NM(923), Value(t21620), SITE(13958)); t21620; });
if (truthy(girl_13985)) {
(void)({ const double t21621 = 0.8; set(d_13984, NM(762), Value(t21621), SITE(13959)); t21621; });
} else {
(void)({ const bool t21622 = true; set(d_13984, NM(971), Value(t21622), SITE(13960)); t21622; });
}
(void)({ const Value t21623 = S37_13983; ({ const Value t21624[] = {TX(1204), Value((-30.0)), d_13984, Value(0.4)}; invoke(t21623, NM(902), SITE(13961), t21624, uint32_t(4)); }); });
Value secs_13986 = ({ const Value t21625 = S37_13983; ({ const Value t21626[] = {Value(2.2), Value(5.0)}; invoke(t21625, NM(115), SITE(13962), t21626, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21627 = S37_13983; ({ const Value t21628[] = {Value((num(secs_13986) * 0.4))}; invoke(t21627, NM(856), SITE(13963), t21628, uint32_t(1)); }); })});
(void)({ const Value t21629 = S37_13983; ({ const Value t21630[] = {TX(995), Value(({ Value t21631 = get(d_13984, NM(7), SITE(13964)); (num(t21631) - (num(get(d_13984, NM(114), SITE(13965))) * 0.3)); })), add(get(d_13984, NM(108), SITE(13966)), Value(0.05)), Value(90.0), made(SHAPE(196), {({ const Value t21632 = S37_13983; ({ const Value t21633[] = {Value(0.18), Value(0.4)}; invoke(t21632, NM(115), SITE(13967), t21633, uint32_t(2)); }); })})}; invoke(t21629, NM(933), SITE(13968), t21630, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21634 = S37_13983; ({ const Value t21635[] = {Value((num(secs_13986) * 0.6))}; invoke(t21634, NM(856), SITE(13969), t21635, uint32_t(1)); }); })});
(void)({ const double t21636 = 0.0; set(d_13984, NM(762), Value(t21636), SITE(13970)); t21636; });
(void)({ const bool t21637 = false; set(d_13984, NM(971), Value(t21637), SITE(13971)); t21637; });
(void)({ const bool t21638 = false; set(d_13984, NM(923), Value(t21638), SITE(13972)); t21638; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36638
Value w1436(const Call& c) { (void)c;     Value a2_14200 = c[0]; 
return ({ const Value t22923 = a2_14200; ({ const Value t22924[] = {TX(731), Value(2.0)}; invoke(t22923, NM(922), SITE(14825), t22924, uint32_t(2)); }); });
}
// function 38056
Value w1489(const Call& c) { (void)c;      
return undefined;
}
// neck 39374
Value f1502(double T4_14547, Value q2_14495, Value o_14494, Value c2_14489) { 
double L3_14548 = (({ Value t23838 = get(q2_14495, NM(1001), SITE(15570)); (num(t23838) - num(element(get(q2_14495, NM(221), SITE(15571)), 1.0))); }) * 0.96); Value e_14549 = ({ const Value t23839 = get(o_14494, NM(761), SITE(15572)); truthy(t23839) ? t23839 : Value(0.0); }); Value a2_14550 = (truthy(get(q2_14495, NM(344), SITE(15573))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14548 * 0.12))}), listed({Value(0.1), Value((L3_14548 * 0.55))}), listed({Value(0.14), Value((L3_14548 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14548 * 0.22))}), listed({Value(0.1), Value((L3_14548 * 0.62))}), listed({Value(0.16), Value(L3_14548)})}));
(void)({ const Value t23840 = c2_14489; invoke(t23840, NM(159), SITE(15574), nullptr, uint32_t(0)); });
(void)({ const Value t23841 = c2_14489; ({ Arr* t23842 = array(1); spread(t23842, element(a2_14550, 0.0)); const Value t23842r = invoke(t23841, NM(166), SITE(15575), t23842->a, uint32_t(t23842->n)); keep(t23842); t23842r; }); });
if (truthy(({ const bool t23843 = less(e_14549, Value(0.5), 1); !t23843 ? Value(t23843) : get(q2_14495, NM(344), SITE(15576)); }))) {
{
(void)({ const Value t23844 = c2_14489; ({ const Value t23845[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_14495, NM(221), SITE(15577)), 1.0))) + 0.14))}; invoke(t23844, NM(213), SITE(15578), t23845, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23846 = c2_14489; ({ const Value t23847[] = {element(element(a2_14550, 1.0), 0.0), element(element(a2_14550, 1.0), 1.0), element(element(a2_14550, 2.0), 0.0), element(element(a2_14550, 2.0), 1.0)}; invoke(t23846, NM(212), SITE(15579), t23847, uint32_t(4)); }); });
(void)({ const Value t23848 = c2_14489; ({ const Value t23849[] = {Value((num(element(element(a2_14550, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_14550, 3.0), 1.0)) * 0.86)), element(element(a2_14550, 3.0), 0.0), element(element(a2_14550, 3.0), 1.0)}; invoke(t23848, NM(212), SITE(15580), t23849, uint32_t(4)); }); });
}
}
(void)({ const double t23850 = T4_14547; set(c2_14489, NM(162), Value(t23850), SITE(15581)); t23850; });
(void)({ const Value t23851 = c2_14489; invoke(t23851, NM(163), SITE(15582), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23852 = less(e_14549, Value(0.5), 1); !t23852 ? Value(t23852) : get(q2_14495, NM(344), SITE(15584)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_14495, NM(221), SITE(15583)), 1.0))) + 0.1))}) : element(a2_14550, 3.0));
}
// dir 44593
double f1611(Value i_15486, Value q2_15471) { 
Value a2_15487 = element(q2_15471, Jmax(0.0, (num(i_15486) - 1.0))); Value b_15488 = element(q2_15471, ({ double t25750 = (num(lengthOf(q2_15471, SITE(16848))) - 1.0); Jmin(t25750, num(add(i_15486, Value(1.0)))); }));
return ({ double t25753 = ({ Value t25751 = element(b_15488, 1.0); (num(t25751) - num(element(a2_15487, 1.0))); }); std::atan2(t25753, ({ Value t25752 = element(b_15488, 0.0); (num(t25752) - num(element(a2_15487, 0.0))); })); });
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
// function 53375
Value w1930(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_17959 = c.fn->held_()[0]; const Value z_17974 = c.fn->held_()[1]; const Value dz_17960 = c.fn->held_()[2]; const Value PX_17952 = c.fn->held_()[3]; const Value X_17975 = c.fn->held_()[4]; const Value PY_17953 = c.fn->held_()[5]; const Value world_17954 = c.fn->held_()[6]; const Value mixc16_17956 = c.fn->held_()[7]; const Value L3_17957 = c.fn->held_()[8]; const Value kind3_17965 = c.fn->held_()[9]; const Value smear_17964 = c.fn->held_()[10]; const Value css12_17955 = c.fn->held_()[11]; const Value c2_17951 = c.fn->held_()[12]; const double high4_17976 = num(c.fn->held_()[13]); const double arm3_17977 = num(c.fn->held_()[14]); const Value BLACK22_17961 = c.fn->held_()[15]; const Value now4_17970 = c.fn->held_()[16];   
double m3_17978 = (num(f3_17959) / num(add(z_17974, dz_17960))); Value x_17979 = ({ const Value t30958[] = {X_17975, z_17974}; call(PX_17952, undefined, t30958, uint32_t(2)); }); Value y_17980 = ({ const Value t30959[] = {({ const Value t30960 = world_17954; ({ const Value t30961[] = {X_17975}; invoke(t30960, NM(40), SITE(20168), t30961, uint32_t(1)); }); }), z_17974}; call(PY_17953, undefined, t30959, uint32_t(2)); }); Value steel_17981 = ({ const Value t30962[] = {({ const Value t30963 = L3_17957; ({ const Value t30964[] = {(equal(kind3_17965, TX(1333)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t30963, NM(267), SITE(20169), t30964, uint32_t(1)); }); }), get(L3_17957, NM(78), SITE(20170)), Value(0.25)}; call(mixc16_17956, undefined, t30962, uint32_t(3)); }); double soft9_17982 = ((num(smear_17964) * m3_17978) * 0.25); double S37_17983 = 1.35; double w_17984 = ((0.3 * m3_17978) * S37_17983); double h4_17985 = ((0.86 * m3_17978) * S37_17983);
(void)({ const Value t30966 = ({ const Value t30965[] = {steel_17981, Value(0.95)}; call(css12_17955, undefined, t30965, uint32_t(2)); }); set(c2_17951, NM(158), t30966, SITE(20171)); t30966; });
(void)({ const double t30967 = Jmax(1.4, (0.13 * m3_17978)); set(c2_17951, NM(162), Value(t30967), SITE(20172)); t30967; });
(void)({ const Value t30968 = c2_17951; invoke(t30968, NM(159), SITE(20173), nullptr, uint32_t(0)); });
(void)({ const Value t30969 = c2_17951; ({ const Value t30970[] = {x_17979, y_17980}; invoke(t30969, NM(166), SITE(20174), t30970, uint32_t(2)); }); });
(void)({ const Value t30971 = c2_17951; ({ const Value t30972[] = {x_17979, Value((num(y_17980) - (high4_17976 * m3_17978)))}; invoke(t30971, NM(165), SITE(20175), t30972, uint32_t(2)); }); });
if (truthy(arm3_17977)) {
{
(void)({ const Value t30973 = c2_17951; ({ const Value t30974[] = {add(x_17979, Value((arm3_17977 * m3_17978))), Value((num(y_17980) - ((high4_17976 + 0.15) * m3_17978)))}; invoke(t30973, NM(165), SITE(20176), t30974, uint32_t(2)); }); });
}
}
(void)({ const Value t30975 = c2_17951; invoke(t30975, NM(163), SITE(20177), nullptr, uint32_t(0)); });
bool flat10_17986 = equal(kind3_17965, TX(162)); Value hx7_17987 = add(x_17979, Value((({ const double t30976 = arm3_17977; truthy(t30976) ? t30976 : 0.0; }) * m3_17978))); double hy2_17988 = (num(y_17980) - (high4_17976 * m3_17978)); double W8_17989 = (flat10_17986 ? h4_17985 : w_17984); double Hh_17990 = (flat10_17986 ? w_17984 : h4_17985);
(void)({ const double t30978 = (1.0 - (0.5 * num(({ const Value t30977[] = {Value((soft9_17982 / 20.0))}; call(G.clamp11_1606, undefined, t30977, uint32_t(1)); })))); set(c2_17951, NM(45), Value(t30978), SITE(20178)); t30978; });
(void)({ const Value t30983 = ({ const Value t30979[] = {({ const Value t30980[] = {({ const Value t30981 = L3_17957; ({ const Value t30982[] = {((equal(get(get(world_17954, NM(78), SITE(20179)), NM(49), SITE(20180)), TX(34)) || equal(get(get(world_17954, NM(78), SITE(20181)), NM(49), SITE(20182)), TX(33))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t30981, NM(267), SITE(20183), t30982, uint32_t(1)); }); }), BLACK22_17961, Value((0.1 + (0.3 * num(get(L3_17957, NM(203), SITE(20184))))))}; call(mixc16_17956, undefined, t30980, uint32_t(3)); })}; call(css12_17955, undefined, t30979, uint32_t(1)); }); set(c2_17951, NM(25), t30983, SITE(20185)); t30983; });
double X02_17991 = ((num(hx7_17987) - (W8_17989 / 2.0)) - (soft9_17982 / 2.0)); double Y02_17992 = (hy2_17988 - ((truthy(arm3_17977) ? 0.1 : 1.0) * Hh_17990));
(void)({ const Value t30984 = c2_17951; ({ const Value t30985[] = {Value(X02_17991), Value(Y02_17992), Value((W8_17989 + soft9_17982)), Value(Hh_17990)}; invoke(t30984, NM(44), SITE(20186), t30985, uint32_t(4)); }); });
double r_17993 = Jmax(1.3, (w_17984 * 0.34));
(void)({ const Value t30986 = (flat10_17986 ? listed({TX(43), TX(44), TX(45)}) : listed({TX(45), TX(44), TX(43)})); ({ const Value t30987[] = {Value(function(w1931, "", 2, {Value(flat10_17986), Value(X02_17991), Value(soft9_17982), Value(W8_17989), hx7_17987, Value(Y02_17992), Value(Hh_17990), css12_17955, mixc16_17956, BLACK22_17961, c2_17951, Value(r_17993), L3_17957, now4_17970}, 2))}; invoke(t30986, NM(21), SITE(20187), t30987, uint32_t(1)); }); });
(void)({ const double t30988 = 1.0; set(c2_17951, NM(45), Value(t30988), SITE(20188)); t30988; });
return undefined;
}
// hornOn 54892
Value f1970(Value w_18552, double dark5_18553) { Globals& G = *now_; if (missing(dark5_18553)) dark5_18553 = 0.0; 
Value l_18554 = ({ const Value t32057[] = {w_18552}; call(G.landOf_1735, undefined, t32057, uint32_t(1)); }); Value t_18555 = ({ const Value t32058 = get(get(l_18554, NM(586), SITE(20617)), NM(123), SITE(20618)); !t32058.none() ? t32058 : Value(0.0); });
(void)({ const Value t32059 = get(get(l_18554, NM(586), SITE(20619)), NM(1333), SITE(20620)); invoke(t32059, NM(787), SITE(20621), nullptr, uint32_t(0)); });
if (((num(t_18555) - num(({ const Value t32060 = get(l_18554, NM(1334), SITE(20622)); !t32060.none() ? t32060 : Value((-99.0)); }))) < 4.0)) {
return undefined;
}
(void)({ const Value t32061 = t_18555; set(l_18554, NM(1334), t32061, SITE(20623)); t32061; });
if ((dark5_18553 < 0.4)) {
(void)({ const Value t32062 = get(l_18554, NM(490), SITE(20624)); invoke(t32062, NM(1335), SITE(20625), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t32067 = ({ const Value t32064 = ({ const Value t32063 = get(l_18554, NM(1133), SITE(20626)); truthy(t32063) ? t32063 : Value(array()); }); ({ const Value t32065[] = {Value(function(w1971, "", 1, {l_18554}, 2))}; invoke(t32064, NM(55), SITE(20627), t32065, uint32_t(1)); }); }); !truthy(t32067) ? t32067 : Value(less(({ const Value t32066[] = {get(w_18552, NM(106), SITE(20628)), Value(990.0), Value(double(i32(num(t_18555)) | i32(0.0)))}; call(G.hash_224, undefined, t32066, uint32_t(3)); }), Value(0.7), 0)); }))) {
(void)({ const Value t32068 = get(l_18554, NM(1336), SITE(20629)); ({ const Value t32069[] = {made(SHAPE(346), {TX(513), Value(60.0), Value((num(({ const Value t32070[] = {Value(double(i32(num(t_18555)) | i32(0.0)))}; call(G.hash_224, undefined, t32070, uint32_t(1)); })) - 0.5))})}; invoke(t32068, NM(2), SITE(20630), t32069, uint32_t(1)); }); });
}
return undefined;
}
// climb 58557
double f2194(double z_20477, Box* PY_18604, Value world_18569, Value X3_20471, Value H02_20472, Box* PX_18603, Value X_20469, Box* yh_18600, Box* H0_18597, Box* f3_18588, Box* dz_18580, Box* carX_18598, Box* s2_18590) { 
return ({ double t37977 = ({ double t37975 = f2217(({ const Value t37973 = world_18569; ({ const Value t37974[] = {X3_20471}; invoke(t37973, NM(40), SITE(24290), t37974, uint32_t(1)); }); }), Value(z_20477), yh_18600, H0_18597, f3_18588, dz_18580); (t37975 - f2217(H02_20472, Value(z_20477), yh_18600, H0_18597, f3_18588, dz_18580)); }); std::atan2(t37977, ({ Value t37976 = f2216(X3_20471, Value(z_20477), carX_18598, s2_18590, f3_18588, dz_18580); (num(t37976) - num(f2216(X_20469, Value(z_20477), carX_18598, s2_18590, f3_18588, dz_18580))); })); });
}
// beamOf 55006
Value f2227(Value o_20728, Box* L3_18624, Value world_18569, Box* need3_18632) { Globals& G = *now_; 
return (f2226(o_20728) ? Value(0.0) : ({ const Value t38532[] = {L3_18624->v, ({ const Value t38533[] = {get(world_18569, NM(106), SITE(24580)), Value(991.0), Value(double(i32(num(get(o_20728, NM(49), SITE(24581)))) | i32(0.0)))}; call(G.hash_224, undefined, t38533, uint32_t(3)); }), need3_18632->v}; call(G.driver2_1665, undefined, t38532, uint32_t(3)); }));
}
// function 57707
Value w2308(const Call& c) { (void)c;   const Value RR__18786 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1837(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), RR__18786);
}
// wash2 62583
Value f2426(Value K_21785, Value Y_21786, Value i0_21787, Value N8_21788, Value x02_21789, Value dx_21790, Value SP_21791) { Globals& G = *now_; 
const Value t40289 = K_21785; needObject(t40289); Value c2_21792 = get(t40289, NM(128), SITE(25819)); Value css12_21793 = get(t40289, NM(233), SITE(25820)); Value mixc16_21794 = get(t40289, NM(234), SITE(25821)); Value L3_21795 = get(t40289, NM(171), SITE(25822)); Value busy3_21796 = ({ const Value t40290 = get(K_21785, NM(197), SITE(25823)); ({ const Value t40291[] = {Value(function(w2427, "", 1, {}, 2))}; invoke(t40290, NM(52), SITE(25824), t40291, uint32_t(1)); }); }); Value sd_21798 = get(get(K_21785, NM(119), SITE(25825)), NM(106), SITE(25826)); double z_21799 = 62.0; double m3_21800 = ({ Value t40292 = get(K_21785, NM(181), SITE(25827)); (num(t40292) / num(add(Value(z_21799), get(K_21785, NM(285), SITE(25828))))); }); Value wet7_21801 = ({ const Value t40293[] = {get(get(K_21785, NM(120), SITE(25829)), NM(488), SITE(25830)), Value(0.45), Value(0.9)}; call(G.ease_223, undefined, t40293, uint32_t(3)); }); Value top2_21802 = Value(array()); Value low9_21803 = Value(array());
{ double i_21820 = 0.0;
for (; less(Value(i_21820), N8_21788, 0); (i_21820 = (i_21820 + 1.0))) {
{
double X_21821 = (num(add(i0_21787, Value(i_21820))) * num(dx_21790)); double on13_21822 = ({ Value t40297 = ({ const Value t40295[] = {({ const Value t40296[] = {sd_21798, Value(1810.0), Value((X_21821 / 900.0))}; call(G.noise_225, undefined, t40296, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_223, undefined, t40295, uint32_t(3)); }); (num(t40297) * num(f2428(X_21821, busy3_21796))); });
if ((on13_21822 < 0.05)) {
{
(void)f2430(top2_21802, c2_21792, low9_21803, css12_21793, K_21785, z_21799, L3_21795, mixc16_21794, wet7_21801, sd_21798, m3_21800);
continue;
}
}
Value x_21823 = add(x02_21789, Value((i_21820 * num(SP_21791)))); Value y_21824 = ({ Value t40299 = element(Y_21786, i_21820); add(t40299, Value(((1.4 + (1.3 * num(({ const Value t40298[] = {sd_21798, Value(1811.0), Value((X_21821 / 46.0))}; call(G.noise_225, undefined, t40298, uint32_t(3)); })))) * m3_21800))); }); double w_21825 = ((((2.2 + (1.2 * num(({ const Value t40300[] = {sd_21798, Value(1813.0), Value((X_21821 / 31.0))}; call(G.noise_225, undefined, t40300, uint32_t(3)); })))) * m3_21800) * 0.62) * on13_21822);
(void)({ const Value t40301 = top2_21802; ({ const Value t40302[] = {listed({x_21823, y_21824, Value(X_21821), Value(on13_21822)})}; invoke(t40301, NM(2), SITE(25831), t40302, uint32_t(1)); }); });
(void)({ const Value t40303 = low9_21803; ({ const Value t40304[] = {listed({x_21823, add(add(y_21824, Value(w_21825)), Value(((0.5 * m3_21800) * on13_21822)))})}; invoke(t40303, NM(2), SITE(25832), t40304, uint32_t(1)); }); });
}
} }
(void)f2430(top2_21802, c2_21792, low9_21803, css12_21793, K_21785, z_21799, L3_21795, mixc16_21794, wet7_21801, sd_21798, m3_21800);
return undefined;
}
// function 63611
Value w2438(const Call& c) { (void)c;   const Value l_21854 = c.fn->held_()[0]; Box* i_21857 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_21860 = c[0]; 
return Value((((!equal(q2_21860, element(l_21854, (num(i_21857->v) - 1.0))) && !equal(q2_21860, element(l_21854, (num(i_21857->v) - 2.0)))) && !equal(q2_21860, element(l_21854, add(i_21857->v, Value(1.0))))) && !equal(q2_21860, element(l_21854, add(i_21857->v, Value(2.0))))));
}
// granite 64102
Value f2472(Value K_22121, Value n3_22122, Value z_22123, Value i0_22124, Value N8_22125, Value x02_22126, Value dx_22127) { Globals& G = *now_; 
const Value t41017 = K_22121; needObject(t41017); Value c2_22128 = get(t41017, NM(128), SITE(26247)); Value css12_22129 = get(t41017, NM(233), SITE(26248)); Value mixc16_22130 = get(t41017, NM(234), SITE(26249)); Value L3_22131 = get(t41017, NM(171), SITE(26250)); Value sd_22132 = get(get(K_22121, NM(119), SITE(26251)), NM(106), SITE(26252)); double G16_22133 = (num(z_22123) * 0.34); double m3_22134 = ({ Value t41018 = get(K_22121, NM(181), SITE(26253)); (num(t41018) / num(add(z_22123, get(K_22121, NM(285), SITE(26254))))); }); Value on13_22135 = ({ const Value t41019[] = {K_22121, TX(1902)}; call(G.share_1953, undefined, t41019, uint32_t(2)); }); double a2_22136 = (std::floor(((num(i0_22124) * num(dx_22127)) / G16_22133)) - 1.0); double b_22137 = (std::ceil(((num(add(i0_22124, N8_22125)) * num(dx_22127)) / G16_22133)) + 1.0); Value base10_22138 = ({ const Value t41020 = K_22121; ({ const Value t41021[] = {z_22123, ({ const Value t41022 = K_22121; ({ const Value t41023[] = {({ const Value t41024 = L3_22131; ({ const Value t41025[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t41024, NM(267), SITE(26255), t41025, uint32_t(1)); }); }), Value(0.5)}; invoke(t41022, NM(281), SITE(26256), t41023, uint32_t(2)); }); })}; invoke(t41020, NM(284), SITE(26257), t41021, uint32_t(2)); }); }); Value dark5_22139 = ({ const Value t41026[] = {base10_22138, get(L3_22131, NM(78), SITE(26258)), Value(0.45)}; call(mixc16_22130, undefined, t41026, uint32_t(3)); }); Value sun_22140 = ({ const Value t41027[] = {K_22121}; call(G.sunSide_1915, undefined, t41027, uint32_t(1)); });
{ Box* g_22141 = box(Value(a2_22136));
for (bool t41028 = false;; t41028 = true) { if (t41028) { g_22141 = box(g_22141->v); (g_22141->v = Value((num(g_22141->v) + 1.0)));
 } if (!less(g_22141->v, Value(b_22137), 2)) break;
{

if (less(f2473(0.0, sd_22132, g_22141, n3_22122), Value(0.5), 1)) {
continue;
}
double X_22143 = (num(({ Value t41029 = add(g_22141->v, Value(0.2)); add(t41029, Value((0.6 * num(f2473(1.0, sd_22132, g_22141, n3_22122))))); })) * G16_22133);
if (less(({ const Value t41030[] = {Value(X_22143)}; call(on13_22135, undefined, t41030, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_22144 = add(({ const Value t41031 = K_22121; ({ const Value t41032[] = {({ const Value t41033 = get(K_22121, NM(78), SITE(26259)); ({ const Value t41034[] = {Value(X_22143), z_22123}; invoke(t41033, NM(53), SITE(26260), t41034, uint32_t(2)); }); }), z_22123}; invoke(t41031, NM(297), SITE(26261), t41032, uint32_t(2)); }); }), Value(2.0)); Value x_22145 = ({ const Value t41035 = K_22121; ({ const Value t41036[] = {Value(X_22143), z_22123}; invoke(t41035, NM(296), SITE(26262), t41036, uint32_t(2)); }); }); double w_22146 = ((num(z_22123) * (0.07 + (0.1 * num(f2473(2.0, sd_22132, g_22141, n3_22122))))) * m3_22134); double h4_22147 = (w_22146 * (0.24 + (0.3 * num(f2473(3.0, sd_22132, g_22141, n3_22122))))); double k_22148 = 9.0;
if (((({ Value t41037 = add(x_22145, Value(w_22146)); less(t41037, get(get(K_22121, NM(82), SITE(26263)), NM(7), SITE(26264)), 0); }) || ({ double t41038 = (num(x_22145) - w_22146); less(Value(t41038), get(K_22121, NM(300), SITE(26265)), 1); })) || (w_22146 < 5.0))) {
continue;
}
Value l_22149 = Value(array());
{ double e_22151 = 0.0;
for (; (e_22151 < k_22148); (e_22151 = (e_22151 + 1.0))) {
{
double u_22152 = ((((e_22151 + 0.5) / k_22148) * 2.0) - 1.0); double up6_22153 = (std::sqrt((1.0 - (u_22152 * u_22152))) * (0.5 + (0.5 * num(({ const Value t41040[] = {sd_22132, g_22141->v, Value(e_22151), n3_22122}; call(G.hash_224, undefined, t41040, uint32_t(4)); })))));
{ double q2_22154 = 0.0;
for (; (q2_22154 < 2.0); (q2_22154 = (q2_22154 + 1.0))) {
(void)({ const Value t41042 = l_22149; ({ const Value t41043[] = {listed({add(x_22145, Value(((u_22152 * w_22146) * 0.9))), Value((num(y02_22144) - ((h4_22147 * up6_22153) * (truthy(q2_22154) ? 0.42 : 0.86)))), Value((w_22146 * (0.13 + (0.1 * num(({ const Value t41044[] = {sd_22132, g_22141->v, Value(({ double t41045 = e_22151; (t41045 + (20.0 * q2_22154)); }))}; call(G.hash_224, undefined, t41044, uint32_t(3)); })))))), Value((h4_22147 * (0.2 + (0.16 * num(({ const Value t41046[] = {sd_22132, g_22141->v, Value(({ double t41047 = (e_22151 + 50.0); (t41047 + q2_22154); }))}; call(G.hash_224, undefined, t41046, uint32_t(3)); }))))))})}; invoke(t41042, NM(2), SITE(26266), t41043, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t41048 = l_22149; ({ const Value t41049[] = {Value(function(w2474, "", 2, {}, 2))}; invoke(t41048, NM(67), SITE(26267), t41049, uint32_t(1)); }); });
for (Walk t41050(l_22149); t41050.next();) { const Value t41051 = listOf(t41050.now()); Value cx_22157 = element(t41051, 0.0); Value cy_22158 = element(t41051, 1.0); Value rx_22159 = element(t41051, 2.0); Value ry_22160 = element(t41051, 3.0);
{
(void)({ const Value t41052 = c2_22128; invoke(t41052, NM(159), SITE(26268), nullptr, uint32_t(0)); });
(void)({ const Value t41053 = c2_22128; ({ const Value t41054[] = {cx_22157, cy_22158, rx_22159, ry_22160, Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t41053, NM(160), SITE(26269), t41054, uint32_t(7)); }); });
(void)({ const Value t41055 = c2_22128; ({ const Value t41056[] = {Value((num(cx_22157) - num(rx_22159))), cy_22158, Value((2.0 * num(rx_22159))), Value(Jmax(0.0, (num(y02_22144) - num(cy_22158))))}; invoke(t41055, NM(214), SITE(26270), t41056, uint32_t(4)); }); });
(void)({ const Value t41058 = ({ const Value t41057[] = {base10_22138}; call(css12_22129, undefined, t41057, uint32_t(1)); }); set(c2_22128, NM(25), t41058, SITE(26271)); t41058; });
(void)({ const Value t41059 = c2_22128; invoke(t41059, NM(161), SITE(26272), nullptr, uint32_t(0)); });
(void)({ const Value t41060 = c2_22128; invoke(t41060, NM(159), SITE(26273), nullptr, uint32_t(0)); });
(void)({ const Value t41061 = c2_22128; ({ const Value t41062[] = {Value((num(cx_22157) - ((num(sun_22140) * num(rx_22159)) * 0.3))), add(cy_22158, Value((num(ry_22160) * 0.28))), Value((num(rx_22159) * 0.7)), Value((num(ry_22160) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_390)}; invoke(t41061, NM(160), SITE(26274), t41062, uint32_t(7)); }); });
(void)({ const Value t41064 = ({ const Value t41063[] = {dark5_22139, Value(0.42)}; call(css12_22129, undefined, t41063, uint32_t(2)); }); set(c2_22128, NM(25), t41064, SITE(26275)); t41064; });
(void)({ const Value t41065 = c2_22128; invoke(t41065, NM(161), SITE(26276), nullptr, uint32_t(0)); });
if (less(rx_22159, Value(6.0), 1)) {
{
(void)({ const Value t41066 = c2_22128; invoke(t41066, NM(159), SITE(26277), nullptr, uint32_t(0)); });
(void)({ const Value t41067 = c2_22128; ({ const Value t41068[] = {cx_22157, cy_22158, rx_22159, ry_22160, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t41067, NM(160), SITE(26278), t41068, uint32_t(7)); }); });
(void)({ const Value t41071 = ({ const Value t41069[] = {({ const Value t41070[] = {base10_22138, G.BLACK2_393, Value(0.5)}; call(mixc16_22130, undefined, t41070, uint32_t(3)); }), Value(0.45)}; call(css12_22129, undefined, t41069, uint32_t(2)); }); set(c2_22128, NM(158), t41071, SITE(26279)); t41071; });
(void)({ const double t41072 = 0.8; set(c2_22128, NM(162), Value(t41072), SITE(26280)); t41072; });
(void)({ const Value t41073 = c2_22128; invoke(t41073, NM(163), SITE(26281), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 69254
Value w2575(const Call& c) { (void)c;   const double W8_22824 = num(c.fn->held_()[0]); const double H6_22826 = num(c.fn->held_()[1]); const Value r_22822 = c.fn->held_()[2]; Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value zr_22799 = c.fn->held_()[4]; const Value sd_22802 = c.fn->held_()[5];  Value K2_22832 = c[0]; Value P14_22833 = c[1]; 
return ({ Value t42596 = ({ Value t42595 = listed({Value(0.0), Value(1.0), Value(2.0), Value(5.0), Value(6.0)}); element(t42595, double(i32((num(f2573(Value(4.0), sd_22802, zr_22799, g_22821)) * 5.0)) | i32(0.0))); }); f2491(K2_22832, P14_22833, Value(W8_22824), Value(H6_22826), t42596, double(i32(num(add(Value((num(g_22821->v) * 7.0)), zr_22799))) & i32(1023.0)), undefined); });
}
// woman 70226
Value f2610(Value K_23059, Value X_23060, Value z_23061, Value i_23062, Value o_23063) { Globals& G = *now_; if (missing(o_23063)) o_23063 = Value(object()); 
Value lk_23064 = ({ const Value t43065 = K_23059; ({ const Value t43066[] = {i_23062}; invoke(t43065, NM(353), SITE(27471), t43066, uint32_t(1)); }); }); Value cl_23065 = ({ const Value t43067[] = {K_23059, i_23062}; call(G.shirtOf_2162, undefined, t43067, uint32_t(2)); }); Value P14_23066 = ({ const Value t43068[] = {K_23059, X_23060, z_23061, get(K_23059, NM(239), SITE(27472)), ({ const Value t43069 = get(o_23063, NM(114), SITE(27473)); truthy(t43069) ? t43069 : Value(1.0); })}; call(G.spot_2152, undefined, t43068, uint32_t(5)); }); Value walk5_23067 = get(o_23063, NM(111), SITE(27474)); double s2_23068 = (equal(walk5_23067, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_23067)) * 0.07));
(void)({ const Value t43070 = K_23059; ({ const Value t43071[] = {X_23060, z_23061, ({ Obj* t43072 = object(6); copyInto(t43072, lk_23064); t43072->put(NM(130), cl_23065); t43072->put(NM(131), cl_23065); t43072->put(NM(143), Value(1.0)); t43072->put(NM(144), ({ Value t43074 = G.CLOTH3_2160; element(t43074, double(i32((num(({ const Value t43073[] = {i_23062, Value(502.0)}; call(G.hash_224, undefined, t43073, uint32_t(2)); })) * 8.0)) | i32(0.0))); })); copyInto(t43072, o_23063); Value{t43072}; })}; invoke(t43070, NM(125), SITE(27475), t43071, uint32_t(3)); }); });
Value mat5_23069 = get(K_23059, NM(197), SITE(27476));
(void)({ mat5_23069; undefined; });
Value rgb10_23070 = ({ const Value t43075 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t43076[] = {Value(function(w2611, "", 1, {cl_23065}, 2))}; invoke(t43075, NM(16), SITE(27477), t43076, uint32_t(1)); }); }); Value col_23071 = ({ const Value t43077 = K_23059; ({ const Value t43078[] = {({ const Value t43079 = K_23059; ({ const Value t43080[] = {({ const Value t43081 = K_23059; ({ const Value t43082[] = {z_23061, ({ const Value t43083 = get(K_23059, NM(171), SITE(27478)); ({ const Value t43084[] = {rgb10_23070}; invoke(t43083, NM(267), SITE(27479), t43084, uint32_t(1)); }); })}; invoke(t43081, NM(284), SITE(27480), t43082, uint32_t(2)); }); }), get(get(K_23059, NM(171), SITE(27481)), NM(78), SITE(27482)), Value((0.35 * num(get(get(K_23059, NM(171), SITE(27483)), NM(203), SITE(27484)))))}; invoke(t43079, NM(234), SITE(27485), t43080, uint32_t(3)); }); })}; invoke(t43077, NM(233), SITE(27486), t43078, uint32_t(1)); }); });
(void)({ const Value t43085 = P14_23066; ({ const Value t43086[] = {listed({listed({Value((-0.16)), Value(0.98)}), listed({Value(((-0.25) - s2_23068)), Value(0.16)}), listed({Value((0.24 + s2_23068)), Value(0.16)}), listed({Value(0.17), Value(0.98)})}), col_23071}; invoke(t43085, NM(245), SITE(27487), t43086, uint32_t(2)); }); });
(void)({ const Value t43087 = P14_23066; ({ const Value t43088[] = {listed({listed({listed({Value((-0.23)), Value(0.42)}), listed({Value(0.23), Value(0.42)})})}), ({ const Value t43089 = K_23059; ({ const Value t43090[] = {G.WHITE10_2146, Value(0.35)}; invoke(t43089, NM(233), SITE(27488), t43090, uint32_t(2)); }); }), Value(0.8)}; invoke(t43087, NM(246), SITE(27489), t43088, uint32_t(3)); }); });
return P14_23066;
}
// stand3 72143
Value f2662(Value K_23468, Value X_23469, Value z_23470, double i_23471, Value o_23472) { Globals& G = *now_; if (missing(o_23472)) o_23472 = Value(object()); 
double m3_23473 = ({ Value t43936 = get(K_23468, NM(181), SITE(28032)); (num(t43936) / num(add(z_23470, get(K_23468, NM(285), SITE(28033))))); }); Value y_23474 = ({ const Value t43943 = get(o_23472, NM(8), SITE(28034)); !t43943.none() ? t43943 : add(({ const Value t43937 = K_23468; ({ const Value t43938[] = {(less(z_23470, Value(52.0), 0) ? ({ const Value t43939 = get(K_23468, NM(119), SITE(28035)); ({ const Value t43940[] = {X_23469}; invoke(t43939, NM(40), SITE(28036), t43940, uint32_t(1)); }); }) : ({ const Value t43941 = get(K_23468, NM(78), SITE(28037)); ({ const Value t43942[] = {X_23469, z_23470}; invoke(t43941, NM(53), SITE(28038), t43942, uint32_t(2)); }); })), z_23470}; invoke(t43937, NM(297), SITE(28039), t43938, uint32_t(2)); }); }), Value(1.0)); }); Value ink_23475 = ({ const Value t43944 = K_23468; ({ const Value t43945[] = {get(K_23468, NM(48), SITE(28040)), Value((0.72 * (1.0 - num(({ const Value t43946 = K_23468; ({ const Value t43947[] = {z_23470}; invoke(t43946, NM(292), SITE(28041), t43947, uint32_t(1)); }); })))))}; invoke(t43944, NM(233), SITE(28042), t43945, uint32_t(2)); }); }); Value P14_23476 = ({ const Value t43948[] = {K_23468, ({ const Value t43949 = K_23468; ({ const Value t43950[] = {X_23469, z_23470}; invoke(t43949, NM(296), SITE(28043), t43950, uint32_t(2)); }); }), y_23474, Value(m3_23473), ink_23475, ({ const Value t43951 = get(o_23472, NM(114), SITE(28044)); truthy(t43951) ? t43951 : Value(1.0); })}; call(G.pen4_1889, undefined, t43948, uint32_t(6)); }); Value mat5_23477 = (less(z_23470, Value(100.0), 0) ? ({ const Value t43952[] = {K_23468}; call(G.near5_1887, undefined, t43952, uint32_t(1)); }) : Value(function(w2663, "", 1, {K_23468, z_23470}, 2))); Value r_23478 = Value(function(w2664, "r", 1, {Value(i_23471)}, 2)); Value L3_23479 = get(K_23468, NM(171), SITE(28045)); Value area5_23480 = get(P14_23476, NM(245), SITE(28046));
(void)({ const Value t43953 = Value(function(w2665, "", 2, {area5_23480, P14_23476, Value(m3_23473)}, 2)); set(P14_23476, NM(245), t43953, SITE(28047)); t43953; });
double out10_23481 = (1.0 - num(({ const Value t43954 = L3_23479; ({ const Value t43955[] = {f2664(Value(90.0), i_23471), ({ const Value t43956 = get(o_23472, NM(382), SITE(28048)); !t43956.none() ? t43956 : Value((-3.0)); }), Value((num(({ const Value t43957 = get(o_23472, NM(382), SITE(28049)); !t43957.none() ? t43957 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t43954, NM(101), SITE(28050), t43955, uint32_t(4)); }); }))); Value S37_23482 = made(SHAPE(439), {K_23468, P14_23476, mat5_23477, r_23478, X_23469, z_23470, Value(i_23471), Value(m3_23473), Value(out10_23481), get(L3_23479, NM(203), SITE(28051)), ink_23475, ({ const Value t43958[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_23477, undefined, t43958, uint32_t(1)); }), Value((m3_23473 > 4.5)), Value(function(w2666, "pick", 2, {r_23478, Value(i_23471)}, 2))});
(void)({ const Value t43959 = Value(function(w2667, "", 1, {Value(out10_23481), K_23468}, 2)); set(S37_23482, NM(1034), t43959, SITE(28052)); t43959; });
(void)({ const Value t43960 = Value(function(w2668, "", 1, {K_23468, Value(i_23471), o_23472, S37_23482, X_23469, z_23470}, 2)); set(S37_23482, NM(125), t43960, SITE(28053)); t43960; });
(void)({ const Value t43961 = Value(function(w2669, "", 2, {L3_23479, Value(out10_23481), P14_23476, K_23468, Value(m3_23473)}, 2)); set(S37_23482, NM(1547), t43961, SITE(28054)); t43961; });
(void)({ const double t43962 = Jmax(1.0, (0.07 * m3_23473)); set(S37_23482, NM(546), Value(t43962), SITE(28055)); t43962; });
return S37_23482;
}
// function 72770
Value w2699(const Call& c) { (void)c;   const Value z_23684 = c.fn->held_()[0]; const double X_23697 = num(c.fn->held_()[1]);  Value q2_23702 = c[0]; 
return Value((((equal(get(q2_23702, NM(56), SITE(28317)), TX(172)) && less(get(q2_23702, NM(108), SITE(28318)), Value(55.0), 1)) && ({ Value t44383 = get(q2_23702, NM(108), SITE(28319)); less(t44383, add(z_23684, Value(30.0)), 0); })) && (std::fabs((num(get(q2_23702, NM(77), SITE(28320))) - X_23697)) < 34.0)));
}
// flush2 73307
Value f2726(Box* run9_23905, Value i0_23861, Value dx_23864, Value sd_23879, Box* j_23904, Value z_23860, Value d0_23880, bool tea2_23877, Value world_23871, Value G16_23881) { Globals& G = *now_; 
if (less(lengthOf(run9_23905->v, SITE(28552)), Value(2.0), 1)) {
{
{ double e_23913 = 1.0;
for (; ({ double t44780 = e_23913; (t44780 < (num(lengthOf(run9_23905->v, SITE(28553))) - 1.0)); }); (e_23913 = (e_23913 + 1.0))) {
(void)({ const Value t44781 = ({ Value t44785 = run9_23905->v; element(t44785, e_23913); }); const Value t44782 = Value(3.0); const Value t44783 = element(t44781, t44782); const double t44784 = (num(t44783) * ({ Value t44789 = element(({ Value t44786 = run9_23905->v; element(t44786, (e_23913 - 1.0)); }), 4.0); Value t44790 = element(({ Value t44787 = run9_23905->v; element(t44787, e_23913); }), 4.0); Jmin(Jmin(num(t44789), num(t44790)), num(element(({ Value t44788 = run9_23905->v; element(t44788, (e_23913 + 1.0)); }), 4.0))); })); put(t44781, t44782, Value(t44784)); t44784; });
} }
double X_23911 = (num(add(i0_23861, element(element(run9_23905->v, 0.0), 2.0))) * num(dx_23864)); Value k_23912 = (f2722(X_23911, tea2_23877, world_23871) ? (less(({ const Value t44791[] = {sd_23879, Value(1953.0), Value(double(i32(num(j_23904->v)) >> (u32(2.0) & 31))), Value(std::floor((X_23911 / ((num(z_23860) * 0.8) + 90.0))))}; call(G.hash_224, undefined, t44791, uint32_t(4)); }), Value(0.3), 0) ? TX(1164) : TX(1985)) : element(f2700(add(d0_23880, Value(((num(({ const Value t44792[] = {sd_23879, Value(1953.0), j_23904->v, Value(std::floor((X_23911 / ((num(z_23860) * 0.8) + 90.0))))}; call(G.hash_224, undefined, t44792, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2725(k_23912, run9_23905->v, G16_23881);
}
}
(void)(run9_23905->v = Value(array()));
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
// function 86049
Value w2992(const Call& c) { (void)c;     Value __26430 = c[0]; Value e_26431 = c[1]; 
return listed({listed({Value((6.0 + (num(e_26431) * 4.0))), Value(0.3)}), listed({Value((6.0 + (num(e_26431) * 4.0))), Value(5.1)})});
}
// function 87326
Value w3016(const Call& c) { (void)c;   const Value q2_26495 = c.fn->held_()[0]; Box* k_26588 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26589 = c[0]; 
double x_26590 = ({ double t50825 = ({ double t50824 = ({ Value t50823 = ({ Value t50822 = get(q2_26495, NM(1584), SITE(31949)); element(t50822, k_26588->v); }); (num(t50823) - num(get(o_26589, NM(77), SITE(31950)))); }); (t50824 * num(get(o_26589, NM(114), SITE(31951)))); }); (t50825 - (num(get(o_26589, NM(58), SITE(31952))) / 2.0)); });
return Value(((x_26590 < (10.0 + (({ Value t50826 = get(o_26589, NM(167), SITE(31953)); (num(t50826) * num(get(o_26589, NM(167), SITE(31954)))); }) / 5.0))) && (x_26590 > ((-num(get(o_26589, NM(58), SITE(31955)))) - 2.0))));
}
// function 89490
Value w3103(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27116 = c.fn->held_()[0]; const double X_27192 = num(c.fn->held_()[1]); const double z_27194 = num(c.fn->held_()[2]); const Value K_27104 = c.fn->held_()[3]; const Value c2_27107 = c.fn->held_()[4]; const Value time_27109 = c.fn->held_()[5]; const Value Q2_27105 = c.fn->held_()[6]; const Value seen2_27114 = c.fn->held_()[7];   
(void)f3086(TX(2129), Value(X_27192), Value(z_27194), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2764, seen2_27114, K_27104, Q2_27105);
double m3_27206 = ({ Value t52091 = get(K_27104, NM(181), SITE(32797)); (num(t52091) / num(add(Value(z_27194), get(K_27104, NM(285), SITE(32798))))); });
(void)({ const Value t52094 = ({ const Value t52092 = K_27104; ({ const Value t52093[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t52092, NM(233), SITE(32799), t52093, uint32_t(2)); }); }); set(c2_27107, NM(158), t52094, SITE(32800)); t52094; });
(void)({ const double t52095 = 1.0; set(c2_27107, NM(162), Value(t52095), SITE(32801)); t52095; });
(void)({ const Value t52096 = c2_27107; invoke(t52096, NM(159), SITE(32802), nullptr, uint32_t(0)); });
{ double e_27207 = 0.0;
for (; (e_27207 < 7.0); (e_27207 = (e_27207 + 1.0))) {
{
double a2_27208 = ({ double t52099 = ((e_27207 - 3.0) * 0.4); (t52099 * (0.9 + (0.1 * std::sin(({ double t52098 = (num(time_27109) * 3.0); (t52098 + e_27207); }))))); }); Value x_27209 = ({ const Value t52100 = K_27104; ({ const Value t52101[] = {Value(X_27192), Value(z_27194)}; invoke(t52100, NM(296), SITE(32803), t52101, uint32_t(2)); }); }); Value y_27210 = ({ const Value t52102 = K_27104; ({ const Value t52103[] = {add(({ const Value t52104 = Q2_27105; ({ const Value t52105[] = {Value(X_27192)}; invoke(t52104, NM(364), SITE(32804), t52105, uint32_t(1)); }); }), Value(2.3)), Value(z_27194)}; invoke(t52102, NM(297), SITE(32805), t52103, uint32_t(2)); }); });
(void)({ const Value t52106 = c2_27107; ({ const Value t52107[] = {x_27209, y_27210}; invoke(t52106, NM(166), SITE(32806), t52107, uint32_t(2)); }); });
(void)({ const Value t52108 = c2_27107; ({ const Value t52109[] = {add(x_27209, Value(((a2_27208 * 0.7) * m3_27206))), Value((num(y_27210) - (1.3 * m3_27206))), add(x_27209, Value(((a2_27208 * 1.9) * m3_27206))), add(y_27210, Value((1.6 * m3_27206)))}; invoke(t52108, NM(212), SITE(32807), t52109, uint32_t(4)); }); });
}
} }
(void)({ const Value t52110 = c2_27107; invoke(t52110, NM(163), SITE(32808), nullptr, uint32_t(0)); });
return undefined;
}
// nearGlass 90502
Value f3219(Value K_27917) { Globals& G = *now_; 
Value t_27918 = ({ const Value t53901[] = {get(K_27917, NM(119), SITE(33882)), get(K_27917, NM(77), SITE(33883))}; call(G.underAt_2662, undefined, t53901, uint32_t(2)); });
if (truthy(t_27918)) {
{
for (Walk t53902(get(t_27918, NM(76), SITE(33884))); t53902.next();) { Value h4_27919 = t53902.now();
if ((({ Value t53903 = get(h4_27919, NM(96), SITE(33885)); less(t53903, get(K_27917, NM(117), SITE(33886)), 1); }) && ({ Value t53904 = get(h4_27919, NM(95), SITE(33887)); less(t53904, get(K_27917, NM(118), SITE(33888)), 0); }))) {
(void)f3211(K_27917, ({ const Value t53905[] = {get(K_27917, NM(119), SITE(33889)), h4_27919}; call(G.hallPlace_2744, undefined, t53905, uint32_t(2)); }));
}
}
}
}
for (Walk t53906(({ const Value t53907[] = {get(K_27917, NM(119), SITE(33890)), get(K_27917, NM(117), SITE(33891)), get(K_27917, NM(118), SITE(33892))}; call(G.domesNear_2673, undefined, t53907, uint32_t(3)); })); t53906.next();) { Value d_27920 = t53906.now();
(void)f3211(K_27917, ({ const Value t53908[] = {get(K_27917, NM(119), SITE(33893)), d_27920}; call(G.domePlace_2745, undefined, t53908, uint32_t(2)); }));
}
for (Walk t53909(({ const Value t53910[] = {get(K_27917, NM(119), SITE(33894)), Value((num(get(K_27917, NM(77), SITE(33895))) - 60.0)), add(get(K_27917, NM(77), SITE(33896)), Value(60.0))}; call(G.domesNear_2673, undefined, t53910, uint32_t(3)); })); t53909.next();) { Value d_27921 = t53909.now();
(void)f3197(K_27917, ({ const Value t53911[] = {get(K_27917, NM(119), SITE(33897)), d_27921}; call(G.domePlace_2745, undefined, t53911, uint32_t(2)); }), TX(678));
}
return undefined;
}
// function 90594
Value w3240(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t54018[] = {Value(0.014)}; call(G.space_2787, undefined, t54018, uint32_t(1)); });
}
// much 92890
Value w3343(const Call& c) { Globals& G = *now_; (void)c;   const double v_28887 = num(c.fn->held_()[0]); const Value K_28882 = c.fn->held_()[1];  Value q2_28905 = c[0]; 
return Value(({ Value t55963 = ({ const Value t55961[] = {Value((v_28887 / 26.0))}; call(G.clamp4_220, undefined, t55961, uint32_t(1)); }); (num(t55963) * (0.3 + (0.7 * num(({ const Value t55962[] = {get(get(K_28882, NM(119), SITE(35158)), NM(106), SITE(35159)), Value(3600.0), Value((num(q2_28905) / 90.0))}; call(G.noise_225, undefined, t55962, uint32_t(3)); }))))); }));
}
// function 95377
Value w3471(const Call& c) { (void)c;     Value v_29880 = c[0]; 
return Value((num(v_29880) * 0.9));
}
// function 95526
Value w3482(const Call& c) { (void)c;     Value v_29949 = c[0]; 
return Value((num(v_29949) * 0.82));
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
Value w3514(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30159 = c.fn->held_()[0]; const Value P14_30160 = c.fn->held_()[1]; const Value G16_30163 = c.fn->held_()[2]; const double n3_30166 = num(c.fn->held_()[3]); const Value X_30164 = c.fn->held_()[4]; const Value r_30161 = c.fn->held_()[5];   
return ({ const Value t58923[] = {K_30159, P14_30160, Value(0.0), Value((num(G16_30163) * 0.44)), Value(n3_30166), X_30164, Value((4.0 + double(i32((num(({ const Value t58924[] = {Value(3.0)}; call(r_30161, undefined, t58924, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3042, undefined, t58923, uint32_t(7)); });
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
// behindTown 96244
Value f3561(Value K_30467) { Globals& G = *now_; 
if (truthy(({ const Value t59624[] = {K_30467, listed({TX(2292)})}; call(G.looksAt_3067, undefined, t59624, uint32_t(2)); }))) {
(void)({ double t59625 = G.FZ_3015; Value t59626 = listed({TX(2292)}); f3414(K_30467, t59625, 13.0, t59626, Value(function(w3562, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59627[] = {K_30467, listed({TX(1333)})}; call(G.looksAt_3067, undefined, t59627, uint32_t(2)); }))) {
(void)({ double t59628 = G.FZ_3015; Value t59629 = listed({TX(1333)}); f3414(K_30467, t59628, 9.4, t59629, Value(function(w3563, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t59630[] = {K_30467, listed({TX(157)})}; call(G.looksAt_3067, undefined, t59630, uint32_t(2)); }))) {
(void)({ double t59631 = G.FZ_3015; Value t59632 = listed({TX(157)}); f3414(K_30467, t59631, 15.0, t59632, Value(function(w3565, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// function 101921
Value w3728(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31867 = c.fn->held_()[0]; const double t2_31868 = num(c.fn->held_()[1]);  Value z2_31869 = c[0]; Value j2_31870 = c[1]; 
return ({ const Value t62780[] = {z2_31869, element(r4_31867, j2_31870), Value(t2_31868)}; call(G.mix3_221, undefined, t62780, uint32_t(3)); });
}
// function 107092
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0];  Value s3_33432 = c[0]; 
return Value(((((((!truthy(get(s3_33432, NM(249), SITE(40024))) && ({ Value t65364 = get(s3_33432, NM(13), SITE(40025)); less(t65364, Value((0.3 * num(get(s3_33432, NM(450), SITE(40026))))), 0); })) && ({ Value t65366 = ({ const Value t65365[] = {get(s3_33432, NM(222), SITE(40027)), get(s3_33432, NM(223), SITE(40028)), get(q2_33421, NM(222), SITE(40029)), get(q2_33421, NM(223), SITE(40030))}; call(G.cross3_3410, undefined, t65365, uint32_t(4)); }); less(t65366, Value((0.92 * num(get(s3_33432, NM(4), SITE(40031))))), 1); })) && ({ Value t65367 = get(q2_33421, NM(225), SITE(40032)); less(t65367, Value((num(get(s3_33432, NM(225), SITE(40033))) - 0.2)), 1); })) && ({ Value t65368 = get(q2_33421, NM(225), SITE(40034)); less(t65368, add(get(s3_33432, NM(225), SITE(40035)), Value(1.6)), 0); })) && ({ Value t65369 = get(q2_33421, NM(222), SITE(40036)); less(t65369, Value((num(get(s3_33432, NM(222), SITE(40037))) - 2.5)), 1); })) && ({ Value t65370 = get(q2_33421, NM(223), SITE(40038)); less(t65370, add(get(s3_33432, NM(223), SITE(40039)), Value(2.5)), 0); })));
}
// function 107151
Value w3930(const Call& c) { (void)c;     Value s2_33445 = c[0]; 
return get(s2_33445, NM(1290), SITE(40067));
}
// made 109354
Value w4163(const Call& c) { (void)c;      
return TX(38);
}
// under12 109449
Value f4170(double X_34793, Value S37_34771, Value sc_34753) { 
return f4189(get(S37_34771, NM(654), SITE(42065)), sc_34753);
}
// at14 109825
Value f4222(Value u_35178, Value v_35179, Value p_35169, Value e_35170, Value X_35171, double w_35172, double m3_35168) { Globals& G = *now_; 
return listed({Value(({ double t68521 = ({ Value t68520 = element(p_35169, 0.0); (num(t68520) - num(element(e_35170, 0.0))); }); (t68521 + ((num(element(X_35171, 0.0)) * num(u_35178)) * w_35172)); })), Value((({ double t68523 = ({ Value t68522 = element(p_35169, 1.0); (num(t68522) - num(element(e_35170, 1.0))); }); (t68523 + (num(v_35179) * G.TALL7_3528)); }) - (6.0 / m3_35168))), Value(({ double t68525 = ({ Value t68524 = element(p_35169, 2.0); (num(t68524) - num(element(e_35170, 2.0))); }); (t68525 + ((num(element(X_35171, 2.0)) * num(u_35178)) * w_35172)); })), Value((0.5 + (num(u_35178) * 0.5))), Value((1.0 - num(v_35179)))});
}
// wire 109954
Value f4240(Value V3_35251, Value a2_35252, Value b_35253, Value sag_35254, double n3_35255) { Globals& G = *now_; 

{ double e_35261 = 0.0;
for (; (e_35261 < n3_35255); (e_35261 = (e_35261 + 1.0))) {
{
Value p_35262 = f4241((e_35261 / n3_35255), a2_35252, b_35253, sag_35254); Value q2_35263 = f4241(((e_35261 + 1.0) / n3_35255), a2_35252, b_35253, sag_35254);
(void)({ const Value t68624[] = {V3_35251, f4242(p_35262, (-0.26)), f4242(q2_35263, (-0.26)), f4242(q2_35263, 0.26), f4242(p_35262, 0.26), element(G.WIRE_3533, 0.0), Value(0.3), element(G.WIRE_3533, 1.0), Value(0.7)}; call(G.quad_3536, undefined, t68624, uint32_t(9)); });
}
} }
return undefined;
}
// function 112856
Value w4348(const Call& c) { (void)c;   const Value q2_35894 = c.fn->held_()[0];  Value x_35920 = c[0]; 
return Value((Jround((num(x_35920) - num(element(get(q2_35894, NM(7), SITE(43015)), 0.0)))) * 4.0));
}
// sideOf 112944
Value f4357(Value o_35993) { Globals& G = *now_; 
if (({ Value t69505 = get(o_35993, NM(1393), SITE(43019)); !equal(t69505, ({ 0.0; undefined; })); })) {
{
Value A3_36001 = ({ Value t69506 = G.ART_1313; element(t69506, get(o_35993, NM(1393), SITE(43020))); });
return made(SHAPE(634), {Value(true), Value((({ Value t69507 = get(A3_36001, NM(532), SITE(43021)); (num(t69507) - num(get(A3_36001, NM(534), SITE(43022)))); }) * 100.0)), ({ const Value t69508 = get(A3_36001, NM(583), SITE(43023)); ({ const Value t69509[] = {Value(function(w4358, "", 1, {A3_36001}, 2))}; invoke(t69508, NM(16), SITE(43024), t69509, uint32_t(1)); }); }), get(A3_36001, NM(371), SITE(43025)), (truthy(({ const Value t69515 = ({ const Value t69514 = get(A3_36001, NM(550), SITE(43042)); !truthy(t69514) ? t69514 : Value(!truthy(get(A3_36001, NM(1784), SITE(43043)))); }); !truthy(t69515) ? t69515 : Value(!truthy(get(o_35993, NM(540), SITE(43044)))); })) ? made(SHAPE(635), {Value((({ Value t69510 = element(get(A3_36001, NM(550), SITE(43026)), 0.0); (num(t69510) - num(get(A3_36001, NM(534), SITE(43027)))); }) * 100.0)), Value((num(element(get(A3_36001, NM(550), SITE(43028)), 1.0)) * 100.0)), get(A3_36001, NM(420), SITE(43029))}) : (truthy(({ const Value t69513 = get(A3_36001, NM(1092), SITE(43040)); !truthy(t69513) ? t69513 : Value(!truthy(get(o_35993, NM(540), SITE(43041)))); })) ? made(SHAPE(636), {Value(({ double t69511 = (num(element(get(A3_36001, NM(1658), SITE(43030)), 0.0)) * 100.0); (t69511 - (num(get(A3_36001, NM(534), SITE(43031))) * 100.0)); })), (truthy(get(o_35993, NM(1783), SITE(43037))) ? get(({ const Value t69512[] = {get(o_35993, NM(1393), SITE(43032)), get(get(o_35993, NM(267), SITE(43033)), NM(128), SITE(43034))}; call(G.racer_1334, undefined, t69512, uint32_t(2)); }), NM(161), SITE(43035)) : get(G.DRIVES_1335, NM(161), SITE(43036))), Value((num(element(get(A3_36001, NM(1658), SITE(43038)), 1.0)) * 100.0)), Value(!truthy(get(o_35993, NM(1783), SITE(43039)))), Value(true)}) : null)), Value(function(w4359, "wing", 1, {A3_36001}, 2)), Value(function(w4360, "draw", 3, {o_35993, A3_36001}, 2))});
}
}
if (({ Value t69516 = get(o_35993, NM(1785), SITE(43045)); !equal(t69516, ({ 0.0; undefined; })); })) {
{
Value K2_36008 = ({ Value t69517 = get(o_35993, NM(56), SITE(43046)); f470(t69517, get(o_35993, NM(555), SITE(43047))); }); Value p2_36009 = ({ Value t69518 = get(K2_36008, NM(531), SITE(43048)); element(t69518, get(o_35993, NM(1785), SITE(43049))); }); double tail3_36010 = (truthy(get(o_35993, NM(1785), SITE(43053))) ? 0.0 : ({ Value t69520 = get(p2_36009, NM(533), SITE(43050)); (num(t69520) - ({ Value t69519 = get(K2_36008, NM(553), SITE(43051)); (num(t69519) - (num(get(K2_36008, NM(58), SITE(43052))) / 2.0)); })); })); Value all6_36011 = f4357(({ Obj* t69521 = object(3); copyInto(t69521, o_35993); t69521->put(NM(1785), ({ 0.0; undefined; })); t69521->put(NM(112), ({ Obj* t69522 = object(2); copyInto(t69522, get(o_35993, NM(112), SITE(43054))); t69522->put(NM(295), get(o_35993, NM(1785), SITE(43055))); Value{t69522}; })); Value{t69521}; }));
return made(SHAPE(637), {Value((({ Value t69523 = get(p2_36009, NM(532), SITE(43056)); (num(t69523) - num(get(p2_36009, NM(533), SITE(43057)))); }) * 100.0)), Value((num(get(p2_36009, NM(428), SITE(43058))) * 100.0)), Value(true), ({ const Value t69524 = get(p2_36009, NM(4), SITE(43059)); ({ const Value t69525[] = {Value(function(w4362, "", 1, {p2_36009}, 2))}; invoke(t69524, NM(16), SITE(43060), t69525, uint32_t(1)); }); }), Value(function(w4363, "draw", 2, {Value(tail3_36010), all6_36011}, 2))});
}
}
Value K_35994 = ({ Value t69526 = get(o_35993, NM(56), SITE(43061)); f470(t69526, get(o_35993, NM(555), SITE(43062))); }); double len2_35995 = (num(get(K_35994, NM(58), SITE(43063))) * 100.0); double back5_35996 = ((num(get(K_35994, NM(553), SITE(43064))) * 100.0) - (len2_35995 / 2.0)); Value axles_35997 = ({ const Value t69527 = get(K_35994, NM(531), SITE(43065)); ({ const Value t69528[] = {Value(function(w4364, "", 2, {K_35994, Value(back5_35996)}, 2))}; invoke(t69527, NM(472), SITE(43066), t69528, uint32_t(1)); }); });
Value p_35999 = ({ const Value t69529 = get(o_35993, NM(1086), SITE(43067)); truthy(t69529) ? t69529 : TX(1848); });
Value wear4_36000 = ({ Value t69531 = made(SHAPE(638), {made(SHAPE(639), {p_35999, TX(2493), TX(2494)}), made(SHAPE(640), {TX(2495), TX(2495), p_35999}), made(SHAPE(640), {TX(2495), TX(2495), TX(2496)}), made(SHAPE(641), {({ const Value t69530 = get(o_35993, NM(1789), SITE(43068)); truthy(t69530) ? t69530 : p_35999; }), TX(2497), TX(2498), TX(2499)})}); element(t69531, get(o_35993, NM(56), SITE(43069))); });
return made(SHAPE(642), {Value(len2_35995), axles_35997, Value((num(get(K_35994, NM(428), SITE(43070))) * 100.0)), get(element(get(K_35994, NM(531), SITE(43071)), 0.0), NM(344), SITE(43072)), Value(function(w4368, "draw", 2, {o_35993, wear4_36000, p_35999, K_35994}, 2))});
}
// Y 113105
double f4396(Value v_36172, double y_36164, double th2_36108, double kE_36109) { 
return (((y_36164 + th2_36108) - 2.0) - (num(v_36172) * kE_36109));
}
// function 113307
Value w4425(const Call& c) { (void)c;   const Value O2_36333 = c.fn->held_()[0]; const Value len2_36103 = c.fn->held_()[1];  Value __36374 = c[0]; Value i_36375 = c[1]; 
return element(({ const Value t70647 = O2_36333; ({ const Value t70648[] = {Value((num(len2_36103) * (0.36 + (num(i_36375) * 0.012))))}; invoke(t70647, NM(53), SITE(43709), t70648, uint32_t(1)); }); }), 1.0);
}
// hub2 113361
Value f4438(double z_36424, double y_36425, Value open11_36354) { 
return ({ const Value t70735 = open11_36354; ({ const Value t70736[] = {Value(function(w4439, "", 1, {Value(z_36424), Value(y_36425)}, 2))}; invoke(t70735, NM(355), SITE(43743), t70736, uint32_t(1)); }); });
}
// function 113524
Value w4483(const Call& c) { (void)c;   const Value q2_36589 = c.fn->held_()[0]; const Value ring6_36347 = c.fn->held_()[1];  const Value t70952 = listOf(c[0]); Value a2_36596 = element(t70952, 0.0); Value b_36597 = element(t70952, 1.0); 
return ({ const Value t70953[] = {element(element(ring6_36347, a2_36596), b_36597)}; call(q2_36589, undefined, t70953, uint32_t(1)); });
}
// door4 151360
Value f4830(Value s2_38724, Value c2_38725, Box* cap4_38586, Box* stamp3_38568, Box* die2_38574) { Globals& G = *now_; 
if (truthy(({ const Value t74847 = get(c2_38725, NM(1951), SITE(46269)); truthy(t74847) ? t74847 : Value((less(get(c2_38725, NM(110), SITE(46270)), Value((-10.0)), 1) && !truthy(({ const Value t74845 = ({ Arr* t74840 = array(2); spread(t74840, ({ const Value t74841 = global(NM(50), SITE(46271)); ({ const Value t74842[] = {G.KITS_90}; invoke(t74841, NM(1296), SITE(46272), t74842, uint32_t(1)); }); })); spread(t74840, ({ const Value t74843 = global(NM(50), SITE(46273)); ({ const Value t74844[] = {G.DOOMED_91}; invoke(t74843, NM(1296), SITE(46274), t74844, uint32_t(1)); }); })); Value{t74840}; }); ({ const Value t74846[] = {Value(function(w4831, "", 1, {c2_38725}, 2))}; invoke(t74845, NM(55), SITE(46275), t74846, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_38726 = ({ const Value t74848[] = {get(c2_38725, NM(110), SITE(46276))}; call(G.kitOf_92, undefined, t74848, uint32_t(1)); }); Value off3_38727 = (!truthy(f4856(s2_38724, c2_38725, stamp3_38568)) ? TX(2811) : TX(2));
if (truthy(k_38726)) {
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38725, NM(49), SITE(46277))))}), glue({({ const Value t74849[] = {get(element(G.KITS_90, k_38726), NM(1200), SITE(46278))}; call(cap4_38586->v, undefined, t74849, uint32_t(1)); }), TX(2813)}), off3_38727})})})});
}
Value l_38728 = ({ const Value t74852 = ({ const Value t74850 = global(NM(50), SITE(46279)); ({ const Value t74851[] = {G.KITS_90}; invoke(t74850, NM(442), SITE(46280), t74851, uint32_t(1)); }); }); ({ const Value t74853[] = {Value(function(w4832, "", 1, {c2_38725, s2_38724}, 2))}; invoke(t74852, NM(52), SITE(46281), t74853, uint32_t(1)); }); }); Value d_38729 = f4867(s2_38724, c2_38725, die2_38574); Value more7_38730 = ({ const Value t74856 = ({ const Value t74854 = global(NM(50), SITE(46282)); ({ const Value t74855[] = {G.KITS_90}; invoke(t74854, NM(442), SITE(46283), t74855, uint32_t(1)); }); }); ({ const Value t74857[] = {Value(function(w4833, "", 1, {c2_38725, s2_38724}, 2))}; invoke(t74856, NM(55), SITE(46284), t74857, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_38728, SITE(46285))) && !truthy(d_38729)) && !truthy(more7_38730))) {
return Value(array());
}
return listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2812), listed({TX(1110), Value(toStr(get(c2_38725, NM(49), SITE(46286))))}), ({ const Value t74863 = ({ const Value t74861 = ({ Arr* t74858 = array(2); spread(t74858, ({ const Value t74859 = l_38728; ({ const Value t74860[] = {Value(function(w4834, "", 1, {}, 2))}; invoke(t74859, NM(16), SITE(46287), t74860, uint32_t(1)); }); })); spread(t74858, (truthy(d_38729) ? listed({get(element(G.DOOMED_91, d_38729), NM(64), SITE(46288))}) : Value(array()))); Value{t74858}; }); ({ const Value t74862[] = {TX(2762)}; invoke(t74861, NM(17), SITE(46289), t74862, uint32_t(1)); }); }); truthy(t74863) ? t74863 : TX(2814); }), off3_38727})})})});
}
Value w4830(const Call& c) { (void)c; Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_38574 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4830(c[0], c[1], cap4_38586, stamp3_38568, die2_38574)); }
// bodily 150991
bool f4873(Value x_38838, Box* FAULTS2_38558) { 
return equal(get(element(FAULTS2_38558->v, get(x_38838, NM(181), SITE(46592))), NM(1785), SITE(46593)), TX(1446));
}
Value w4873(const Call& c) { (void)c; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4873(c[0], FAULTS2_38558)); }
// function 152508
Value w4938(const Call& c) { (void)c;   const Value st4_39033 = c.fn->held_()[0]; const Value x_39034 = c.fn->held_()[1];  Value t2_39039 = c[0]; 
return ({ const bool t75665 = (!truthy(({ const Value t75657 = get(st4_39033, NM(1895), SITE(47068)); ({ const Value t75658[] = {element(t2_39039, 0.0)}; invoke(t75657, NM(277), SITE(47069), t75658, uint32_t(1)); }); })) && (less(get(x_39034, NM(115), SITE(47072)), Value(1.0), 0) ? (equal(element(t2_39039, 1.0), Value(1.0)) && equal(element(t2_39039, 2.0), Value(99.0))) : (({ Value t75659 = get(x_39034, NM(115), SITE(47070)); less(t75659, element(t2_39039, 1.0), 3); }) && ({ Value t75660 = get(x_39034, NM(115), SITE(47071)); less(t75660, element(t2_39039, 2.0), 2); })))); !t75665 ? Value(t75665) : ({ const bool t75664 = !truthy(element(t2_39039, 5.0)); t75664 ? Value(t75664) : ({ const Value t75661 = t2_39039; const Value t75662 = element(t75661, Value(5.0)); ({ const Value t75663[] = {x_39034}; call(t75662, t75661, t75663, uint32_t(1)); }); }); }); });
}
// function 152821
Value w4978(const Call& c) { (void)c;   const Value s2_39144 = c.fn->held_()[0];  Value c2_39155 = c[0]; 
return ({ Value t75930 = get(s2_39144, NM(2030), SITE(47327)); ({ const Value t75929 = Value(object()); put(t75930, c2_39155, t75929); t75929; }); });
}
// function 157994
Value w5386(const Call& c) { (void)c;   const Value p2_40615 = c.fn->held_()[0];  const Value t80581 = listOf(c[0]); Value n3_40616 = element(t80581, 0.0); Value z_40617 = element(t80581, 1.0); Value i_40618 = c[1]; 
double a2_40619 = (0.1 + (num(i_40618) * 0.2));
(void)({ const Value t80582 = p2_40615; ({ const Value t80583[] = {Value(a2_40619), Value(0.4), Value(function(w5387, "", 1, {}, 2)), Value(0.0), Value((num(z_40617) * 0.8))}; invoke(t80582, NM(431), SITE(51273), t80583, uint32_t(5)); }); });
(void)({ const Value t80584 = p2_40615; ({ const Value t80585[] = {Value((a2_40619 - 0.075)), Value(0.018), Value(0.15), Value(0.046), TX(3998), TX(3999), Value(0.005)}; invoke(t80584, NM(126), SITE(51274), t80585, uint32_t(7)); }); });
(void)({ const Value t80586 = p2_40615; ({ const Value t80587[] = {n3_40616, Value(a2_40619), Value(0.03), Value(0.034), TX(4000)}; invoke(t80586, NM(122), SITE(51275), t80587, uint32_t(5)); }); });
return undefined;
}
// function 158141
Value w5404(const Call& c) { (void)c;     Value p3_40659 = c[0]; 
Value c2_40660 = TX(4068);
(void)({ const Value t80712 = p3_40659; ({ const Value t80713[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_40660, Value(0.014)}; invoke(t80712, NM(183), SITE(51324), t80713, uint32_t(3)); }); });
(void)({ const Value t80714 = p3_40659; ({ const Value t80715[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_40660, Value(0.012)}; invoke(t80714, NM(183), SITE(51325), t80715, uint32_t(3)); }); });
(void)({ const Value t80716 = p3_40659; ({ const Value t80717[] = {TX(4069), c2_40660, Value(0.0)}; invoke(t80716, NM(217), SITE(51326), t80717, uint32_t(3)); }); });
(void)({ const Value t80718 = p3_40659; ({ const Value t80719[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_40660, Value(0.014)}; invoke(t80718, NM(183), SITE(51327), t80719, uint32_t(3)); }); });
(void)({ const Value t80720 = p3_40659; ({ const Value t80721[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4070), Value(0.0)}; invoke(t80720, NM(216), SITE(51328), t80721, uint32_t(6)); }); });
return undefined;
}
// at 161012
Value w5638(const Call& c) { Globals& G = *now_; (void)c;   const double dies_41388 = num(c.fn->held_()[0]); const Value X_41387 = c.fn->held_()[1]; const Value G16_41386 = c.fn->held_()[2]; const Value d_41384 = c.fn->held_()[3]; const Value pitch_41392 = c.fn->held_()[4]; const double len2_41389 = num(c.fn->held_()[5]);  Value t_41395 = c[0]; 
Value run9_41396 = ({ const Value t82782[] = {t_41395, Value(0.6), Value(dies_41388)}; call(G.on6_5084, undefined, t82782, uint32_t(3)); }); Value bad_41397 = ({ const Value t82783[] = {t_41395, Value((dies_41388 - 1.6)), Value(dies_41388)}; call(G.on6_5084, undefined, t82783, uint32_t(3)); }); double hop2_41398 = Jmax(0.0, (1.0 - (std::fabs((num(t_41395) - dies_41388)) * 7.0))); double j_41399 = (truthy(run9_41396) ? ({ double t82784 = (truthy(bad_41397) ? 0.016 : 0.007); (t82784 * std::sin((num(t_41395) * (truthy(bad_41397) ? 47.0 : 83.0)))); }) : 0.0); Value y_41400 = ({ Value t82785 = listed({listed({Value(0.0), X_41387, TX(762)}), listed({Value(3.4), X_41387, TX(4409)}), listed({Value((dies_41388 + 0.4)), X_41387, TX(61)}), listed({Value(10.6), Value((num(X_41387) - 0.3)), TX(4082)}), listed({Value(12.0), Value((num(X_41387) - 0.3)), TX(675)}), listed({Value(14.4), Value((num(X_41387) - 0.3)), TX(919)})}); f5320(t_41395, TX(2880), t82785, made(SHAPE(183), {Value((-1.0))})); }); Value z_41401 = ({ Value t82786 = listed({listed({Value(0.0), add(X_41387, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41387, Value(0.85)), TX(816)}), listed({Value((dies_41388 - 0.5)), add(X_41387, Value(0.85)), TX(61)}), listed({Value((dies_41388 + 0.4)), add(X_41387, Value(0.85)), TX(926)}), listed({Value(11.4), add(X_41387, Value(0.85)), TX(988)})}); f5320(t_41395, TX(2795), t82786, made(SHAPE(183), {Value((-1.0))})); });
if (equal(get(y_41400, NM(113), SITE(52466)), TX(4409))) {
{
(void)({ const Value t82787 = TX(61); set(y_41400, NM(113), t82787, SITE(52467)); t82787; });
(void)({ const Value t82788 = made(SHAPE(907), {Value(((-0.18) + (0.05 * std::sin((num(t_41395) * 9.0)))))}); set(y_41400, NM(633), t82788, SITE(52468)); t82788; });
}
}
if (truthy(({ const Value t82789[] = {t_41395, Value(10.7), Value(12.0)}; call(G.on6_5084, undefined, t82789, uint32_t(3)); }))) {
(void)({ double t82792 = (num(get(G16_41386, NM(532), SITE(52469))) - 0.02); f5321(y_41400, Value(t82792), ({ const Value t82790[] = {Value(0.3), Value(1.1), ({ const Value t82791[] = {t_41395, Value(11.3), Value(12.0)}; call(G.S19_5083, undefined, t82791, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82790, uint32_t(3)); }), undefined); });
}
return made(SHAPE(909), {({ Obj* t82793 = object(4); copyInto(t82793, ({ const Value t82794[] = {d_41384}; call(G.low7_5105, undefined, t82794, uint32_t(1)); })); t82793->put(NM(72), run9_41396); t82793->put(NM(2216), Value(j_41399)); t82793->put(NM(169), Value((num(pitch_41392) - (0.02 * hop2_41398)))); Value{t82793}; }), listed({z_41401, y_41400}), listed({({ const Value t82795[] = {d_41384, G16_41386, Value((num(pitch_41392) - (0.02 * hop2_41398))), Value(0.0), Value(j_41399), made(SHAPE(910), {Value(f5636(t_41395, dies_41388))})}; call(G.ghost_5108, undefined, t82795, uint32_t(6)); })}), ({ const Value t82798 = ({ const Value t82796 = listed({Value(9.2), Value(9.9)}); ({ const Value t82797[] = {Value(function(w5639, "", 1, {t_41395}, 2))}; invoke(t82796, NM(52), SITE(52470), t82797, uint32_t(1)); }); }); ({ const Value t82799[] = {Value(function(w5640, "", 1, {G16_41386}, 2))}; invoke(t82798, NM(16), SITE(52471), t82799, uint32_t(1)); }); }), made(SHAPE(897), {Value(({ Value t82802 = ({ const Value t82800[] = {t_41395, Value(1.6), Value(3.0)}; call(G.S19_5083, undefined, t82800, uint32_t(3)); }); (num(t82802) * (1.0 - num(({ const Value t82801[] = {t_41395, Value(12.0), Value(13.5)}; call(G.S19_5083, undefined, t82801, uint32_t(3)); })))); }))}), Value(function(w5643, "fx", 2, {t_41395, Value(dies_41388), G16_41386, d_41384, Value(len2_41389)}, 2)), listed({Value(function(w5644, "", 1, {t_41395, X_41387}, 2))})});
}
// x 161151
double f5693(Value t_41557, double hit2_41552) { Globals& G = *now_; 
return (less(t_41557, Value(hit2_41552), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41557) / hit2_41552)), 1.15)) : ({ double t83055 = (0.32 * (1.0 - std::exp(((-(num(t_41557) - hit2_41552)) * 6.0)))); (t83055 - (0.22 * num(({ const Value t83054[] = {t_41557, Value((hit2_41552 + 0.3)), Value((hit2_41552 + 1.4))}; call(G.S19_5083, undefined, t83054, uint32_t(3)); })))); }));
}
// function 161252
Value w5725(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41648 = c[0]; 
return ({ const Value t83233[] = {p2_41648, Value(1.15)}; call(G.bow3_5121, undefined, t83233, uint32_t(2)); });
}
// function 161679
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41984 = c.fn->held_()[0]; const double down5_41996 = num(c.fn->held_()[1]);  Value p3_42005 = c[0]; 
return ({ const Value t83881[] = {p3_42005, made(SHAPE(850), {get(G16_41984, NM(116), SITE(53173)), Value((down5_41996 > 0.5))})}; call(G.gearbox_1514, undefined, t83881, uint32_t(2)); });
}
// function 161709
Value w5818(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42039 = c[0]; 
return ({ const Value t83942[] = {p2_42039}; call(G.silencer_1517, undefined, t83942, uint32_t(1)); });
}
// fx 164512
Value w5945(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42558 = c.fn->held_()[0]; const Value shots_42554 = c.fn->held_()[1];  Value x_42583 = c[0]; Value V3_42584 = c[1]; 
return ({ const Value t84888[] = {x_42583, V3_42584, t_42558, shots_42554}; call(G.flash3_5260, undefined, t84888, uint32_t(4)); });
}
// function 164563
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42612 = c.fn->held_()[0]; const Value t_42622 = c.fn->held_()[1];  Value p_42629 = c[0]; 
Value x02_42631 = add(element(get(P14_42612, NM(444), SITE(53906)), 0.0), Value(0.1)); Value x12_42632 = get(P14_42612, NM(2093), SITE(53907));
for (Walk t84928(listed({listed({x02_42631, add(get(P14_42612, NM(128), SITE(53908)), Value(0.3))}), listed({add(get(P14_42612, NM(128), SITE(53909)), Value(0.3)), x12_42632})})); t84928.next();) { const Value t84929 = listOf(t84928.now()); Value f3_42634 = element(t84929, 0.0); Value g_42635 = element(t84929, 1.0);
{
Value q2_42636 = null;
{ double n3_42637 = 0.0;
for (; (n3_42637 <= 14.0); (n3_42637 = (n3_42637 + 1.0))) {
{
Value s2_42638 = listed({({ const Value t84931[] = {f3_42634, g_42635, Value((n3_42637 / 14.0))}; call(G.mix31_5250, undefined, t84931, uint32_t(3)); }), Value(f5958((n3_42637 / 14.0)))});
if (truthy(q2_42636)) {
(void)({ const Value t84932 = p_42629; ({ const Value t84933[] = {listed({q2_42636, s2_42638}), TX(210), Value(0.012)}; invoke(t84932, NM(183), SITE(53910), t84933, uint32_t(3)); }); });
}
(void)(q2_42636 = s2_42638);
if (truthy(Jmod(n3_42637, 2.0))) {
{
(void)({ const Value t84934 = p_42629; ({ const Value t84935[] = {element(s2_42638, 0.0), Value((num(element(s2_42638, 1.0)) - 0.05)), Value(0.035), ({ Value t84936 = listed({TX(4607), TX(4608), TX(4609), TX(4610)}); element(t84936, Jmod(double(i32(n3_42637) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t84934, NM(112), SITE(53911), t84935, uint32_t(5)); }); });
(void)({ const Value t84937 = p_42629; ({ const Value t84938[] = {element(s2_42638, 0.0), Value((num(element(s2_42638, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t84939 = (num(t_42622) * 3.0); (t84939 + n3_42637); })))))}; invoke(t84937, NM(314), SITE(53912), t84938, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 164577
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_42619 = c.fn->held_()[0]; const Value t_42622 = c.fn->held_()[1]; const double B12_42618 = num(c.fn->held_()[2]); const Value d_42611 = c.fn->held_()[3]; const Value pour_42623 = c.fn->held_()[4]; const bool late3_42624 = truthy(c.fn->held_()[5]);  Value p_42639 = c[0]; 
(void)({ const Value t84940 = p_42639; ({ const Value t84941[] = {table10_42619, Value(0.0), Value(function(w5960, "", 1, {t_42622, Value(B12_42618), d_42611}, 2))}; invoke(t84940, NM(431), SITE(53913), t84941, uint32_t(3)); }); });
Value q2_42640 = (truthy(pour_42623) ? listed({add(table10_42619, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_42624 ? null : listed({add(table10_42619, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_42640)) {
(void)({ const Value t84942 = p_42639; ({ const Value t84943[] = {element(q2_42640, 0.0), element(q2_42640, 1.0), Value(function(w5963, "", 1, {}, 2)), element(q2_42640, 2.0)}; invoke(t84942, NM(431), SITE(53914), t84943, uint32_t(4)); }); });
}
if (truthy(({ const Value t84944[] = {t_42622, Value((B12_42618 + 0.9)), Value((B12_42618 + 3.0))}; call(G.on11_5254, undefined, t84944, uint32_t(3)); }))) {
(void)({ const Value t84945 = p_42639; ({ const Value t84946[] = {listed({listed({add(table10_42619, Value(0.06)), Value(1.33)}), listed({add(table10_42619, Value(0.03)), Value(1.12)}), listed({add(table10_42619, Value(0.02)), Value(0.95)})}), TX(4611), Value(0.012)}; invoke(t84945, NM(183), SITE(53915), t84946, uint32_t(3)); }); });
}
return undefined;
}
// filmOf3 164640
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
// function 164660
Value w5968(const Call& c) { (void)c;     Value c3_42670 = c[0]; 
return Value(!truthy(get(c3_42670, NM(1928), SITE(54018))));
}
// constructor 313
Value w6143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43244 = c[0]; Value onSize_43245 = c[1]; Value t87630 = c[2]; if (t87630.undef()) t87630 = G.LIVE_47; Value live3_43246 = t87630; 
(void)({ const Value t87631 = el2_43244; set(self, NM(324), t87631, SITE(56732)); t87631; });
(void)({ const Value t87632 = live3_43246; set(self, NM(790), t87632, SITE(56733)); t87632; });
(void)({ const Value t87635 = ({ const Value t87633 = el2_43244; ({ const Value t87634[] = {TX(19), live3_43246}; invoke(t87633, NM(41), SITE(56734), t87634, uint32_t(2)); }); }); set(self, NM(7), t87635, SITE(56735)); t87635; });
(void)({ const double t87637 = ({ const double t87636 = 0.0; set(self, NM(182), Value(t87636), SITE(56736)); t87636; }); set(self, NM(4), Value(t87637), SITE(56737)); t87637; });
(void)({ const Value t87638 = onSize_43245; set(self, NM(2459), t87638, SITE(56738)); t87638; });
(void)({ const Value t87640 = ({ const Value t87639[] = {Value(function(w6144, "", 0, {self}, 2))}; construct(global(NM(2460), SITE(56739)), t87639, uint32_t(1)); }); set(self, NM(805), t87640, SITE(56740)); t87640; });
(void)({ const Value t87641 = get(self, NM(805), SITE(56741)); ({ const Value t87642[] = {el2_43244}; invoke(t87641, NM(2461), SITE(56742), t87642, uint32_t(1)); }); });
(void)({ const Value t87643 = self; invoke(t87643, NM(2462), SITE(56743), nullptr, uint32_t(0)); });
return self;
}
// function 520
Value w6171(const Call& c) { (void)c;     Value a2_43332 = c[0]; Value i_43333 = c[1]; 
return add(a2_43332, Value((truthy(get(i_43333, NM(115), SITE(57002))) ? 0.72 : 1.0)));
}
// push 849
Value w6219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_43532 = c[0]; Value idx_43533 = c[1]; Value still12_43534 = c[2]; 
double i_43535 = ({ double t88286 = ({ const Value t88282 = self; const double t88284 = num(get(t88282, NM(110), SITE(57379))); const double t88285 = (t88284 + 1.0); set(t88282, NM(110), Value(t88285), SITE(57380)); t88284; }); Jmod(t88286, num(get(self, NM(115), SITE(57381)))); });
for (Keys t88287(get(self, NM(2476), SITE(57382))); t88287.next();) { Value k_43536 = t88287.now();
(void)({ Value t88290 = element(get(self, NM(2476), SITE(57383)), k_43536); ({ const Value t88289 = (truthy(({ const Value t88288 = still12_43534; !truthy(t88288) ? t88288 : Value(equal(k_43536, TX(1356))); })) ? Value(0.0) : element(row7_43532, element(idx_43533, k_43536))); put(t88290, Value(i_43535), t88289); t88289; }); });
}
return undefined;
}
// draw 957
Value w6236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43607 = c[0]; 
Value x_43608 = ({ const Value t88458 = get(self, NM(77), SITE(57511)); invoke(t88458, NM(1188), SITE(57512), nullptr, uint32_t(0)); });
if ((!truthy(x_43608) || !truthy(get(self, NM(2477), SITE(57513))))) {
return undefined;
}
const Value t88459 = get(self, NM(77), SITE(57514)); needObject(t88459); Value w_43609 = get(t88459, NM(4), SITE(57515)); Value h4_43610 = get(t88459, NM(182), SITE(57516)); double foot8_43611 = 16.0; double H6_43612 = ((num(h4_43610) - foot8_43611) / 2.0); Value X_43613 = Value(function(w6237, "X", 1, {w_43609, self}, 2)); Value hi_43614 = ({ const Value t88460 = get(self, NM(2311), SITE(57517)); truthy(t88460) ? t88460 : get(self, NM(2477), SITE(57518)); }); Value best2_43615 = ({ const Value t88465 = ({ Value t88462; t88462 = ({ const Value t88463 = get(self, NM(336), SITE(57519)); if (t88463.none()) goto L88461; get(t88463, NM(2006), SITE(57520)); }); L88461: t88462; }); truthy(t88465) ? t88465 : ({ const Value t88464[] = {hi_43614}; call(G.peaks_49, undefined, t88464, uint32_t(1)); }); }); Value key7_43616 = ({ const Value t88469 = ({ const Value t88467 = ({ const Value t88466 = best2_43615; invoke(t88466, NM(637), SITE(57521), nullptr, uint32_t(0)); }); ({ const Value t88468[] = {get(global(NM(14), SITE(57522)), NM(15), SITE(57523))}; invoke(t88467, NM(16), SITE(57524), t88468, uint32_t(1)); }); }); invoke(t88469, NM(17), SITE(57525), nullptr, uint32_t(0)); });
if (!equal(key7_43616, get(self, NM(193), SITE(57526)))) {
{
(void)({ const Value t88470 = key7_43616; set(self, NM(193), t88470, SITE(57527)); t88470; });
(void)({ const bool t88471 = true; set(get(self, NM(77), SITE(57528)), NM(2362), Value(t88471), SITE(57529)); t88471; });
}
}
(void)({ const Value t88472 = get(self, NM(77), SITE(57530)); ({ const Value t88473[] = {Value(function(w6238, "", 1, {X_43613, h4_43610, Value(foot8_43611), w_43609, Value(H6_43612), hi_43614, best2_43615, self}, 2))}; invoke(t88472, NM(2470), SITE(57531), t88473, uint32_t(1)); }); });
Value S37_43617 = get(self, NM(336), SITE(57532));
if (truthy(S37_43617)) {
for (Walk t88474(listed({listed({get(S37_43617, NM(1271), SITE(57533)), TX(5117), Value(1.4)}), listed({get(S37_43617, NM(2193), SITE(57534)), get(G.C_30, NM(37), SITE(57535)), Value(1.8)})})); t88474.next();) { const Value t88475 = listOf(t88474.now()); Value l_43641 = element(t88475, 0.0); Value c2_43642 = element(t88475, 1.0); Value lw_43643 = element(t88475, 2.0);
{ Box* k_43644 = box(Value(0.0));
for (bool t88476 = false;; t88476 = true) { if (t88476) { k_43644 = box(k_43644->v); (k_43644->v = Value((num(k_43644->v) + 1.0)));
 } if (!less(k_43644->v, Value(2.0), 0)) break;
{
double y02_43645 = (H6_43612 * num(add(k_43644->v, Value(1.0))));
(void)({ const Value t88477 = c2_43642; set(x_43608, NM(158), t88477, SITE(57536)); t88477; });
(void)({ const Value t88478 = lw_43643; set(x_43608, NM(162), t88478, SITE(57537)); t88478; });
(void)({ const Value t88479 = TX(82); set(x_43608, NM(156), t88479, SITE(57538)); t88479; });
(void)({ const Value t88480 = x_43608; invoke(t88480, NM(159), SITE(57539), nullptr, uint32_t(0)); });
Box* on13_43646 = box(Value(false));
(void)({ const Value t88482 = ({ const Value t88481[] = {l_43641}; call(G.evened_50, undefined, t88481, uint32_t(1)); }); ({ const Value t88483[] = {Value(function(w6245, "", 2, {Value(reinterpret_cast<uint64_t>(k_43644), 0), X_43613, Value(y02_43645), Value(H6_43612), Value(reinterpret_cast<uint64_t>(on13_43646), 0), x_43608, self}, 2))}; invoke(t88482, NM(21), SITE(57540), t88483, uint32_t(1)); }); });
(void)({ const Value t88484 = x_43608; invoke(t88484, NM(163), SITE(57541), nullptr, uint32_t(0)); });
}
} }
}
}
if (truthy(({ const Value t88485 = t_43607; !truthy(t88485) ? t88485 : Value(less(get(t_43607, NM(0), SITE(57542)), Value(200.0), 1)); }))) {
(void)({ const Value t88486 = listed({Value(Jmax(0.0, num(get(t_43607, NM(1841), SITE(57543))))), Value(Jmax(0.0, num(get(t_43607, NM(1), SITE(57544)))))}); ({ const Value t88487[] = {Value(function(w6246, "", 2, {Value(H6_43612), w_43609, X_43613, t_43607, x_43608, self}, 2))}; invoke(t88486, NM(21), SITE(57545), t88487, uint32_t(1)); }); });
}
return undefined;
}
// function 1947
Value w6325(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44173 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value N8_44178 = c.fn->held_()[3]; const Value hub2_44179 = c.fn->held_()[4];  Value f3_44180 = c[0]; Value i_44181 = c[1]; 
const Value t89869 = listOf(element(get(self, NM(1154), SITE(58388)), i_44181)); Value X_44182 = element(t89869, 0.0); Value y_44183 = element(t89869, 1.0);
(void)({ const Value t89870 = p_44173; ({ const Value t89871[] = {X_44182, add(y_44183, Value(4.0)), ({ const Value t89872[] = {Value(((-60.0) + (120.0 * num(({ const Value t89873[] = {f3_44180, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t89873, uint32_t(3)); })))))}; call(clk2_43684, undefined, t89872, uint32_t(1)); }), TX(5178), Value(23.0), Value(2.6), N8_44178, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89870, NM(552), SITE(58389), t89871, uint32_t(9)); }); });
(void)({ const Value t89874 = p_44173; ({ const Value t89875[] = {X_44182, add(y_44183, Value(4.0)), Value(5.4), hub2_44179}; invoke(t89874, NM(231), SITE(58390), t89875, uint32_t(4)); }); });
return undefined;
}
// back 2400
Value w6363(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44460 = c[0]; Value S37_44461 = c[1]; Value D9_44462 = c[2]; 
Value W8_44463 = TX(5588); Value st4_44464 = made(SHAPE(1085), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t90541 = p_44460; ({ const Value t90542[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t90543 = p_44460; ({ const Value t90544[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5589), TX(4138), TX(1710)}; invoke(t90543, NM(1062), SITE(58781), t90544, uint32_t(7)); }); }), TX(5530), Value(1.4)}; invoke(t90541, NM(278), SITE(58782), t90542, uint32_t(5)); }); });
(void)({ const Value t90545 = p_44460; ({ const Value t90546[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5263), TX(5285), Value(1.0)}; invoke(t90545, NM(278), SITE(58783), t90546, uint32_t(5)); }); });
(void)({ const Value t90547[] = {p_44460, Value((-58.0)), Value(2.0), Value(55.0), f6255(D9_44462, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_44464, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_43714, undefined, t90547, uint32_t(6)); });
(void)({ const Value t90548 = p_44460; ({ const Value t90549[] = {get(U2_43695, NM(115), SITE(58784)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5590)}; invoke(t90548, NM(596), SITE(58785), t90549, uint32_t(5)); }); });
(void)({ const Value t90550 = p_44460; ({ const Value t90551[] = {S37_44461, get(S37_44461, NM(1097), SITE(58786)), get(S37_44461, NM(288), SITE(58787)), Value(52.6), Value(3.8), TX(5591)}; invoke(t90550, NM(901), SITE(58788), t90551, uint32_t(6)); }); });
(void)({ const Value t90552 = p_44460; ({ const Value t90553[] = {S37_44461, Value(55.0), made(SHAPE(1138), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W8_44463, W8_44463, TX(5592)}), Value(5.0), TX(5435)})}; invoke(t90552, NM(2508), SITE(58789), t90553, uint32_t(3)); }); });
(void)({ const Value t90554 = p_44460; ({ const Value t90555[] = {S37_44461, Value(40.0), Value(11.2), W8_44463, made(SHAPE(1112), {st4_44464, TX(5435)})}; invoke(t90554, NM(2509), SITE(58790), t90555, uint32_t(5)); }); });
(void)({ const Value t90556 = p_44460; ({ const Value t90557[] = {add(add(TX(5175), get(S37_44461, NM(2510), SITE(58791))), TX(5593)), Value(58.0), Value((-20.0)), Value(6.0), TX(5590), made(SHAPE(1115), {Value(44.0)})}; invoke(t90556, NM(596), SITE(58792), t90557, uint32_t(6)); }); });
{ double k_44465 = 0.0;
for (; (k_44465 <= 4.0); (k_44465 = (k_44465 + 1.0))) {
{
Value w_44466 = ({ const Value t90559[] = {Value((212.0 - (16.0 * k_44465)))}; call(clk2_43684, undefined, t90559, uint32_t(1)); }); double c2_44467 = std::cos(num(w_44466)); double s2_44468 = std::sin(num(w_44466));
(void)({ const Value t90560 = p_44460; ({ const Value t90561[] = {((k_44465 > 3.0) ? TX(5594) : W8_44463), Value((truthy(Jmod(k_44465, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_44467 * 55.0))), Value((2.0 + (s2_44468 * 55.0))), Value((58.0 + (c2_44467 * 50.5))), Value((2.0 + (s2_44468 * 50.5)))}; invoke(t90560, NM(48), SITE(58793), t90561, uint32_t(6)); }); });
}
} }
(void)({ const Value t90562 = p_44460; ({ const Value t90563[] = {TX(3035), Value(58.0), Value(64.0), Value(5.4), TX(5590), made(SHAPE(108), {Value(5.0)})}; invoke(t90562, NM(596), SITE(58794), t90563, uint32_t(6)); }); });
for (Walk t90564(get(self, NM(1154), SITE(58795))); t90564.next();) { const Value t90565 = listOf(t90564.now()); Value X_44469 = element(t90565, 0.0); Value y_44470 = element(t90565, 1.0);
for (Walk t90566(listed({Value((-1.0)), Value(1.0)})); t90566.next();) { Value d_44471 = t90566.now();
{
{ double k_44472 = 0.0;
for (; (k_44472 <= 4.0); (k_44472 = (k_44472 + 1.0))) {
{
Value w_44473 = ({ const Value t90568[] = {Value((num(d_44471) * (130.0 - (20.0 * k_44472))))}; call(clk2_43684, undefined, t90568, uint32_t(1)); }); double c2_44474 = std::cos(num(w_44473)); double s2_44475 = std::sin(num(w_44473)); bool hot3_44476 = (less(X_44469, Value(0.0), 0) ? (less(d_44471, Value(0.0), 0) ? (k_44472 == 4.0) : (k_44472 == 0.0)) : (k_44472 == 0.0));
(void)({ const Value t90569 = p_44460; ({ const Value t90570[] = {(hot3_44476 ? TX(5594) : W8_44463), Value((truthy(Jmod(k_44472, 2.0)) ? 1.0 : 2.0)), add(X_44469, Value((c2_44474 * 27.0))), add(y_44470, Value((s2_44475 * 27.0))), add(X_44469, Value((c2_44474 * (truthy(Jmod(k_44472, 2.0)) ? 23.4 : 21.0)))), add(y_44470, Value((s2_44475 * (truthy(Jmod(k_44472, 2.0)) ? 23.4 : 21.0))))}; invoke(t90569, NM(48), SITE(58796), t90570, uint32_t(6)); }); });
}
} }
(void)({ const Value t90571 = p_44460; ({ const Value t90572[] = {(less(X_44469, Value(0.0), 0) ? (less(d_44471, Value(0.0), 0) ? TX(5134) : TX(5131)) : (less(d_44471, Value(0.0), 0) ? TX(3837) : TX(1622))), add(X_44469, Value((num(d_44471) * 11.0))), Value((num(y_44470) - 28.0)), Value(5.2), TX(5590), made(SHAPE(1128), {Value(20.0), Value(5.0)})}; invoke(t90571, NM(596), SITE(58797), t90572, uint32_t(6)); }); });
}
}
}
return undefined;
}
// back 3043
Value w6424(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value TOP13_43706 = c.fn->held_()[2]; const Value bodyOf3_43696 = c.fn->held_()[3]; const Value U2_43695 = c.fn->held_()[4];  Value p_44877 = c[0]; Value S37_44878 = c[1]; Value D9_44879 = c[2]; 
Value W8_44880 = TX(5731); Value R3_44881 = TX(5732); Value Y_44882 = TX(5733); Value st4_44883 = made(SHAPE(1085), {Value(0.66), Value(0.14), Value(0.6)});
(void)({ const Value t91544 = p_44877; ({ const Value t91545[] = {Value((-177.0)), Value((-88.0)), Value(354.0), Value(176.0), Value(16.0), ({ const Value t91546 = p_44877; ({ const Value t91547[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5734), TX(5735), TX(5365)}; invoke(t91546, NM(1062), SITE(59352), t91547, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t91544, NM(82), SITE(59353), t91545, uint32_t(8)); }); });
(void)({ const Value t91548 = p_44877; ({ const Value t91549[] = {Value((-167.0)), Value((-77.0)), Value(334.0), Value(154.0), Value(10.0), TX(5339), TX(5158), Value(1.2)}; invoke(t91548, NM(82), SITE(59354), t91549, uint32_t(8)); }); });
for (Walk t91550(listed({listed({Value((-165.0)), Value(34.0)}), listed({Value((-129.0)), Value(122.0)}), listed({Value((-5.0)), Value(10.0)}), listed({Value(7.0), Value(122.0)}), listed({Value(131.0), Value(34.0)})})); t91550.next();) { const Value t91551 = listOf(t91550.now()); Value l_44885 = element(t91551, 0.0); Value w_44886 = element(t91551, 1.0);
(void)({ const Value t91552 = p_44877; ({ const Value t91553[] = {l_44885, Value((-75.0)), w_44886, Value(150.0), Value(2.0), (equal(l_44885, Value((-5.0))) ? TX(5237) : ({ const Value t91554 = p_44877; ({ const Value t91555[] = {Value(0.0), Value((-75.0)), Value(0.0), Value(75.0), TX(5736), TX(5545)}; invoke(t91554, NM(1062), SITE(59355), t91555, uint32_t(6)); }); })), TX(1710), Value(0.8)}; invoke(t91552, NM(82), SITE(59356), t91553, uint32_t(8)); }); });
}
(void)({ const Value t91556 = p_44877; ({ const Value t91557[] = {S37_44878, Value(58.0), made(SHAPE(1114), {listed({Value(8.0), Value(4.5), Value(0.0)}), listed({Value(2.6), Value(1.6), Value(0.0)}), listed({W8_44880, W8_44880, W8_44880})})}; invoke(t91556, NM(2508), SITE(59357), t91557, uint32_t(3)); }); });

(void)({ double t91558 = (num(get(S37_44878, NM(1097), SITE(59358))) - 1000.0); f6425(Value(t91558), get(S37_44878, NM(1097), SITE(59359)), Y_44882, p_44877, S37_44878); });
(void)({ Value t91559 = get(S37_44878, NM(1097), SITE(59360)); f6425(t91559, get(S37_44878, NM(288), SITE(59361)), R3_44881, p_44877, S37_44878); });
(void)({ const Value t91560 = p_44877; ({ const Value t91561[] = {S37_44878, Value(42.5), Value(10.0), W8_44880, made(SHAPE(1125), {st4_44883})}; invoke(t91560, NM(2509), SITE(59362), t91561, uint32_t(5)); }); });
(void)({ const Value t91562 = p_44877; ({ const Value t91563[] = {TX(5173), Value((-67.0)), Value((-15.0)), Value(6.8), W8_44880}; invoke(t91562, NM(596), SITE(59363), t91563, uint32_t(5)); }); });
(void)({ const Value t91564 = p_44877; ({ const Value t91565[] = {add(TX(5175), get(S37_44878, NM(2510), SITE(59364))), Value((-67.0)), Value((-7.0)), Value(6.2), W8_44880}; invoke(t91564, NM(596), SITE(59365), t91565, uint32_t(5)); }); });
(void)({ const Value t91566 = p_44877; ({ const Value t91567[] = {TX(5737), Value((-67.0)), Value(56.0), Value(5.4), W8_44880, made(SHAPE(1128), {Value(62.0), Value(5.0)})}; invoke(t91566, NM(596), SITE(59366), t91567, uint32_t(6)); }); });
(void)({ const Value t91568[] = {p_44877, Value(67.0), Value(6.0), Value(58.0), f6255(D9_44879, TOP13_43706, bodyOf3_43696), made(SHAPE(1136), {Value((-118.0)), Value(118.0), Value(8.8), st4_44883, listed({Value(0.12), Value(0.075)}), listed({Value(2.8), Value(1.5)}), Value(0.71), Value(0.28)})}; call(figured_43714, undefined, t91568, uint32_t(6)); });
if (f6257(U2_43695)) {
{
Value a2_44891 = ({ const Value t91569[] = {Value(((-118.0) + ((236.0 * 55.0) / num(f6258(f6255(D9_44879, TOP13_43706, bodyOf3_43696), U2_43695)))))}; call(clk2_43684, undefined, t91569, uint32_t(1)); }); double c2_44892 = std::cos(num(a2_44891)); double s2_44893 = std::sin(num(a2_44891));
(void)({ const Value t91570 = p_44877; ({ const Value t91571[] = {R3_44881, Value(3.0), Value((67.0 + (c2_44892 * 58.0))), Value((6.0 + (s2_44893 * 58.0))), Value((67.0 + (c2_44892 * 50.0))), Value((6.0 + (s2_44893 * 50.0)))}; invoke(t91570, NM(48), SITE(59367), t91571, uint32_t(6)); }); });
}
}
(void)({ const Value t91572 = p_44877; ({ const Value t91573[] = {(f6257(U2_43695) ? TX(5738) : TX(5739)), Value(67.0), Value(29.0), Value(6.8), W8_44880}; invoke(t91572, NM(596), SITE(59368), t91573, uint32_t(5)); }); });
for (Walk t91574(get(self, NM(1154), SITE(59369))); t91574.next();) { const Value t91575 = listOf(t91574.now()); Value X_44894 = element(t91575, 0.0); Value y_44895 = element(t91575, 1.0); Value d_44896 = element(t91575, 2.0); Value hi_44897 = element(t91575, 3.0); Value lo_44898 = element(t91575, 4.0); Value n3_44899 = element(t91575, 5.0);
{
{ double k_44900 = 0.0;
for (; (k_44900 <= 8.0); (k_44900 = (k_44900 + 1.0))) {
{
Value w_44901 = ({ const Value t91577[] = {Value((num(d_44896) * (46.0 + (11.0 * k_44900))))}; call(clk2_43684, undefined, t91577, uint32_t(1)); }); double c2_44902 = std::cos(num(w_44901)); double s2_44903 = std::sin(num(w_44901)); bool e_44904 = ((k_44900 == 0.0) || (k_44900 == 8.0)); bool hot3_44905 = (equal(n3_44899, TX(1622)) ? ((k_44900 == 8.0) || (k_44900 == 0.0)) : (equal(n3_44899, TX(5155)) ? (k_44900 == 0.0) : (k_44900 == 8.0)));
(void)({ const Value t91578 = p_44877; ({ const Value t91579[] = {(hot3_44905 ? R3_44881 : W8_44880), Value((e_44904 ? 2.4 : 1.2)), add(X_44894, Value((c2_44902 * 33.0))), add(y_44895, Value((s2_44903 * 33.0))), add(X_44894, Value((c2_44902 * (e_44904 ? 27.5 : (truthy(Jmod(k_44900, 4.0)) ? 30.5 : 28.5))))), add(y_44895, Value((s2_44903 * (e_44904 ? 27.5 : (truthy(Jmod(k_44900, 4.0)) ? 30.5 : 28.5)))))}; invoke(t91578, NM(48), SITE(59370), t91579, uint32_t(6)); }); });
}
} }
(void)({ const Value t91580 = p_44877; ({ const Value t91581[] = {hi_44897, add(X_44894, Value((num(d_44896) * 32.0))), Value((num(y_44895) - 29.0)), Value(5.2), W8_44880, st4_44883}; invoke(t91580, NM(2507), SITE(59371), t91581, uint32_t(6)); }); });
(void)({ const Value t91582 = p_44877; ({ const Value t91583[] = {lo_44898, add(X_44894, Value((num(d_44896) * 32.0))), add(y_44895, Value(29.0)), Value(5.2), W8_44880, st4_44883}; invoke(t91582, NM(2507), SITE(59372), t91583, uint32_t(6)); }); });
(void)({ const Value t91584 = p_44877; ({ const Value t91585[] = {n3_44899, add(X_44894, Value((num(d_44896) * 40.0))), add(y_44895, Value(2.0)), Value(5.2), TX(5740), made(SHAPE(1128), {Value(12.0), Value(5.0)})}; invoke(t91584, NM(596), SITE(59373), t91585, uint32_t(6)); }); });
}
}
return undefined;
}
// Y 3963
double f6463(double i_45130, double T4_45118, Value q2_45125, double ih_45117, Value jit_45108, Value py2_45095, Box* h4_45096) { 
return ({ double t92012 = (T4_45118 + (num(element(q2_45125, ((i_45130 * 2.0) + 1.0))) * ih_45117)); (t92012 + (truthy(jit_45108) ? ({ double t92011 = (std::cos(num(add(Value((i_45130 * 5.1)), py2_45095))) * num(jit_45108)); (t92011 * num(h4_45096->v)); }) : 0.0)); });
}
// ticks 4415
Value w6514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S37_45465 = c[0]; Value r_45466 = c[1]; Value t92585 = c[2]; if (t92585.undef()) t92585 = Value(object()); Value o_45467 = t92585; 
(void)({ const Value t92586[] = {S37_45465, r_45466, ({ Obj* t92587 = object(2); copyInto(t92587, o_45467); t92587->put(NM(128), ({ const Value t92589 = ({ const Value t92588 = get(o_45467, NM(128), SITE(60037)); truthy(t92588) ? t92588 : listed({TX(1357), TX(1357), TX(5777)}); }); ({ const Value t92590[] = {Value(function(w6515, "", 1, {self}, 2))}; invoke(t92589, NM(16), SITE(60038), t92590, uint32_t(1)); }); })); Value{t92587}; })}; call(superGet(HOMECLASS, NM(2508), false, self), self, t92586, uint32_t(3)); });
return undefined;
}
// rect 4427
Value w6519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_45486 = c[0]; Value t_45487 = c[1]; Value w_45488 = c[2]; Value h4_45489 = c[3]; Value c2_45490 = c[4]; 
if (truthy(({ const Value t92609 = get(self, NM(32), SITE(60046)); !truthy(t92609) ? t92609 : ({ const Value t92607 = self; ({ const Value t92608[] = {add(l_45486, Value((num(w_45488) / 2.0))), add(t_45487, Value((num(h4_45489) / 2.0)))}; invoke(t92607, NM(479), SITE(60047), t92608, uint32_t(2)); }); }); }))) {
(void)({ const Value t92610[] = {l_45486, t_45487, w_45488, h4_45489, c2_45490}; call(superGet(HOMECLASS, NM(214), false, self), self, t92610, uint32_t(5)); });
} else {
if (truthy(({ const bool t92616 = equal(Value(kindOf(c2_45490)), TX(100)); !t92616 ? Value(t92616) : ({ const Value t92615 = ({ const Value t92611 = self; ({ const Value t92612[] = {c2_45490}; invoke(t92611, NM(1620), SITE(60048), t92612, uint32_t(1)); }); }); truthy(t92615) ? t92615 : Value((less(get(({ const Value t92613[] = {c2_45490}; call(G.hue_109, undefined, t92613, uint32_t(1)); }), NM(77), SITE(60049)), Value(0.5), 1) && less(get(({ const Value t92614[] = {c2_45490}; call(G.hue_109, undefined, t92614, uint32_t(1)); }), NM(183), SITE(60050)), Value(0.3), 1))); }); }))) {
(void)({ const Value t92617[] = {l_45486, t_45487, w_45488, h4_45489, c2_45490}; call(superGet(HOMECLASS, NM(214), false, self), self, t92617, uint32_t(5)); });
}
}
return undefined;
}
// back 5618
Value w6618(const Call& c) { (void)c; Value self = c.self;    Value p_46007 = c[0]; Value S37_46008 = c[1]; 
Value x_46009 = get(p_46007, NM(7), SITE(61167));
(void)({ const Value t94410 = p_46007; ({ const Value t94411[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t94410, NM(82), SITE(61168), t94411, uint32_t(6)); }); });
(void)({ const Value t94412 = p_46007; ({ const Value t94413[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t94412, NM(2538), SITE(61169), t94413, uint32_t(5)); }); });
(void)({ const Value t94414 = p_46007; ({ const Value t94415[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(5914), Value(1.4)}; invoke(t94414, NM(82), SITE(61170), t94415, uint32_t(8)); }); });
for (Walk t94416(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t94416.next();) { const Value t94417 = listOf(t94416.now()); Value a2_46011 = element(t94417, 0.0); Value b_46012 = element(t94417, 1.0);
(void)({ const Value t94418 = p_46007; ({ const Value t94419[] = {a2_46011, b_46012, Value(4.4), Value((num(a2_46011) * num(b_46012)))}; invoke(t94418, NM(2523), SITE(61171), t94419, uint32_t(4)); }); });
}

(void)f6619(113.0, TX(5185), TX(6128), x_46009);
(void)({ const Value t94420 = x_46009; invoke(t94420, NM(31), SITE(61172), nullptr, uint32_t(0)); });
(void)({ const Value t94421 = x_46009; ({ const Value t94422[] = {Value(0.0), Value(2.0)}; invoke(t94421, NM(180), SITE(61173), t94422, uint32_t(2)); }); });
(void)({ const Value t94423 = x_46009; ({ const Value t94424[] = {Value(0.94), Value(0.94)}; invoke(t94423, NM(155), SITE(61174), t94424, uint32_t(2)); }); });
(void)f6619(113.0, ({ const Value t94425 = p_46007; ({ const Value t94426[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6129), TX(6130)}; invoke(t94425, NM(1062), SITE(61175), t94426, uint32_t(6)); }); }), undefined, x_46009);
(void)({ const Value t94427 = x_46009; invoke(t94427, NM(38), SITE(61176), nullptr, uint32_t(0)); });
(void)({ const Value t94428 = self; ({ const Value t94429[] = {p_46007, S37_46008, Value(function(w6620, "", 0, {}, 2))}; invoke(t94428, NM(175), SITE(61177), t94429, uint32_t(3)); }); });
(void)({ const Value t94430 = p_46007; ({ const Value t94431[] = {S37_46008, get(S37_46008, NM(1097), SITE(61178)), get(S37_46008, NM(288), SITE(61179)), Value(98.6), Value(2.0), TX(6131)}; invoke(t94430, NM(901), SITE(61180), t94431, uint32_t(6)); }); });
(void)({ const Value t94432 = p_46007; ({ const Value t94433[] = {S37_46008, Value(67.0), Value(14.0), TX(6131), made(SHAPE(1179), {made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t94434 = get(S37_46008, NM(288), SITE(61181)); (num(t94434) / num(get(S37_46008, NM(2534), SITE(61182)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t94432, NM(2509), SITE(61183), t94433, uint32_t(5)); }); });
for (Walk t94435(listed({Value((-1.0)), Value(1.0)})); t94435.next();) { Value m3_46016 = t94435.now();
(void)({ const Value t94436 = p_46007; ({ const Value t94437[] = {TX(6131), Value(1.2), Value((num(m3_46016) * 25.0)), Value(12.0), Value((num(m3_46016) * 25.0)), Value(47.0)}; invoke(t94436, NM(48), SITE(61184), t94437, uint32_t(6)); }); });
}
(void)({ const Value t94438 = p_46007; ({ const Value t94439[] = {TX(6131), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t94438, NM(48), SITE(61185), t94439, uint32_t(6)); }); });
(void)({ const Value t94440 = p_46007; ({ const Value t94441[] = {TX(6132), Value((-86.0)), Value(60.5), Value(8.0), TX(6131), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t94440, NM(596), SITE(61186), t94441, uint32_t(6)); }); });
(void)({ const Value t94442 = p_46007; ({ const Value t94443[] = {TX(6133), Value(20.0), Value(60.5), Value(8.0), TX(6131), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t94442, NM(596), SITE(61187), t94443, uint32_t(6)); }); });
for (Walk t94444(listed({listed({Value((-93.0)), TX(6134)}), listed({Value((-31.0)), TX(6135)}), listed({Value(31.0), TX(6136)}), listed({Value(93.0), TX(6137)})})); t94444.next();) { const Value t94445 = listOf(t94444.now()); Value px3_46017 = element(t94445, 0.0); Value s2_46018 = element(t94445, 1.0);
{
(void)({ const Value t94446 = p_46007; ({ const Value t94447[] = {Value((num(px3_46017) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6138)}; invoke(t94446, NM(82), SITE(61188), t94447, uint32_t(6)); }); });
(void)({ const double t94448 = 0.9; set(get(p_46007, NM(7), SITE(61189)), NM(45), Value(t94448), SITE(61190)); t94448; });
(void)({ const Value t94449 = p_46007; ({ const Value t94450[] = {s2_46018, px3_46017, Value(87.8), Value(8.0), TX(6139), made(SHAPE(1144), {TX(5618), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t94449, NM(596), SITE(61191), t94450, uint32_t(6)); }); });
(void)({ const double t94451 = 1.0; set(get(p_46007, NM(7), SITE(61192)), NM(45), Value(t94451), SITE(61193)); t94451; });
}
}
return undefined;
}
// function 5874
Value w6647(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46116 = c.fn->held_()[0]; const Value S37_46117 = c.fn->held_()[1];  Value i_46122 = c[0]; Value f3_46123 = c[1]; 
return ({ const Value t94804 = self; ({ const Value t94805[] = {p_46116, f3_46123, (({ double t94806 = (num(f3_46123) * num(get(S37_46117, NM(288), SITE(61427)))); less(Value(t94806), get(S37_46117, NM(1097), SITE(61428)), 3); }) ? TX(6191) : TX(6192))}; invoke(t94804, NM(1601), SITE(61429), t94805, uint32_t(3)); }); });
}
// pos 6302
Value w6703(const Call& c) { (void)c; Value self = c.self;    Value S37_46334 = c[0]; Value r_46335 = c[1]; Value now4_46336 = c[2]; 
const Value t95403 = listOf(({ const Value t95401 = self; ({ const Value t95402[] = {S37_46334, r_46335, now4_46336}; invoke(t95401, NM(633), SITE(61841), t95402, uint32_t(3)); }); })); Value a2_46337 = element(t95403, 0.0); Value x_46338 = element(t95403, 1.0);
return ((std::fabs(num(a2_46337)) > 0.95) ? null : listed({x_46338, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// function 6637
Value w6731(const Call& c) { (void)c;     Value l_46499 = c[0]; 
return ({ Value t95881; t95881 = ({ const Value t95882 = l_46499; if (t95882.none()) goto L95880; lengthOf(t95882, SITE(62321)); }); L95880: t95881; });
}
// rad 6880
Value w6752(const Call& c) { (void)c;     Value d_46634 = c[0]; 
return Value((((num(d_46634) - 90.0) * M_PI) / 180.0));
}
// bar 6934
Value w6772(const Call& c) { Globals& G = *now_; (void)c;     Value p_46672 = c[0]; Value x_46673 = c[1]; Value y_46674 = c[2]; Value w_46675 = c[3]; Value h4_46676 = c[4]; Value f3_46677 = c[5]; Value on13_46678 = c[6]; Value t96206 = c[7]; if (t96206.undef()) t96206 = TX(2629); Value off3_46679 = t96206; 
(void)({ const Value t96207 = p_46672; ({ const Value t96208[] = {x_46673, y_46674, w_46675, h4_46676, off3_46679}; invoke(t96207, NM(214), SITE(62645), t96208, uint32_t(5)); }); });
(void)({ const Value t96209 = p_46672; ({ const Value t96210[] = {x_46673, y_46674, Value((num(w_46675) * num(({ const Value t96211[] = {f3_46677}; call(G.clamp3_148, undefined, t96211, uint32_t(1)); })))), h4_46676, on13_46678}; invoke(t96209, NM(214), SITE(62646), t96210, uint32_t(5)); }); });
return undefined;
}
// function 7400
Value w6808(const Call& c) { (void)c;     Value c2_46852 = c[0]; 
return ({ Arr* t96520 = array(4); t96520->push(get(c2_46852, NM(7), SITE(62901))); t96520->push(get(c2_46852, NM(8), SITE(62902))); t96520->push((truthy(get(c2_46852, NM(876), SITE(62904))) ? Value(1.4) : get(c2_46852, NM(126), SITE(62903)))); spread(t96520, (truthy(get(c2_46852, NM(876), SITE(62906))) ? listed({Value(0.0), Value(360.0)}) : get(c2_46852, NM(95), SITE(62905)))); Value{t96520}; });
}
// chief 7437
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     Value i_46901 = c[0]; Value C5_46902 = c[1]; 
Value dial_46903 = ({ const Value t96599 = ({ Value t96597; t96597 = ({ const Value t96598 = C5_46902; if (t96598.none()) goto L96596; get(t96598, NM(2053), SITE(62997)); }); L96596: t96597; }); truthy(t96599) ? t96599 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L3_46904 = ({ const Value t96600[] = {i_46901}; call(G.norm_181, undefined, t96600, uint32_t(1)); }); Value put6_46905 = element(G.ADDED_191, i_46901);
if (truthy(put6_46905)) {
return made(SHAPE(1196), {element(put6_46905, 0.0), element(put6_46905, 1.0), element(put6_46905, 2.0), (truthy(element(put6_46905, 3.0)) ? ({ const Value t96601 = L3_46904; ({ const Value t96602[] = {Value(function(w6828, "", 1, {put6_46905}, 2))}; invoke(t96601, NM(500), SITE(62998), t96602, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on13_46906 = ({ const Value t96603 = L3_46904; ({ const Value t96604[] = {Value(function(w6829, "", 1, {}, 2))}; invoke(t96603, NM(500), SITE(62999), t96604, uint32_t(1)); }); });
if ((less(on13_46906, Value(0.0), 3) && !equal(get(element(L3_46904, on13_46906), NM(1961), SITE(63000)), TX(5104)))) {
{
Value c3_46911 = element(L3_46904, on13_46906);
return made(SHAPE(1197), {(truthy(get(c3_46911, NM(539), SITE(63005))) ? ({ Value t96605 = get(get(C5_46902, NM(539), SITE(63001)), NM(7), SITE(63002)); add(t96605, get(c3_46911, NM(7), SITE(63003))); }) : get(c3_46911, NM(7), SITE(63004))), (truthy(get(c3_46911, NM(539), SITE(63010))) ? ({ Value t96606 = get(get(C5_46902, NM(539), SITE(63006)), NM(8), SITE(63007)); add(t96606, get(c3_46911, NM(8), SITE(63008))); }) : get(c3_46911, NM(8), SITE(63009))), Value((({ double t96608 = (truthy(get(c3_46911, NM(539), SITE(63012))) ? 99.0 : (num(get(c3_46911, NM(4), SITE(63011))) / 2.0)); Jmin(t96608, ({ Value t96607 = get(c3_46911, NM(182), SITE(63013)); (num(t96607) * (truthy(get(c3_46911, NM(539), SITE(63014))) ? 1.5 : (equal(i_46901, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_46911, NM(2554), SITE(63015))) ? Value((-1.0)) : on13_46906), get(c3_46911, NM(539), SITE(63016)), Value(1.0)});
}
}
Box* n3_46907 = box(({ const Value t96609 = L3_46904; ({ const Value t96610[] = {Value(function(w6830, "", 1, {}, 2))}; invoke(t96609, NM(500), SITE(63017), t96610, uint32_t(1)); }); }));
if (less(n3_46907->v, Value(0.0), 0)) {
{
Box* best2_46913 = box(Value(INFINITY));
(void)({ const Value t96611 = L3_46904; ({ const Value t96612[] = {Value(function(w6831, "", 2, {dial_46903, Value(reinterpret_cast<uint64_t>(best2_46913), 0), Value(reinterpret_cast<uint64_t>(n3_46907), 0)}, 2))}; invoke(t96611, NM(21), SITE(63018), t96612, uint32_t(1)); }); });
}
}
Value c2_46908 = element(L3_46904, n3_46907->v);
return (!truthy(c2_46908) ? made(SHAPE(1196), {element(dial_46903, 0.0), element(dial_46903, 1.0), element(dial_46903, 2.0), Value((-1.0))}) : made(SHAPE(1198), {(truthy(get(c2_46908, NM(1961), SITE(63020))) ? get(c2_46908, NM(7), SITE(63019)) : element(dial_46903, 0.0)), (truthy(get(c2_46908, NM(1961), SITE(63022))) ? get(c2_46908, NM(8), SITE(63021)) : element(dial_46903, 1.0)), (truthy(get(c2_46908, NM(1961), SITE(63025))) ? Value(({ Value t96614 = get(c2_46908, NM(126), SITE(63023)); Jmax(num(t96614), ({ Value t96613 = element(dial_46903, 2.0); Jmin(num(t96613), (num(get(c2_46908, NM(126), SITE(63024))) * 1.1)); })); })) : element(dial_46903, 2.0)), n3_46907->v, get(c2_46908, NM(539), SITE(63026))}));
}
// now 7980
Value w6884(const Call& c) { (void)c;      
return ({ const Value t97476 = global(NM(1028), SITE(63864)); invoke(t97476, NM(939), SITE(63865), nullptr, uint32_t(0)); });
}
// function 8251
Value w6932(const Call& c) { (void)c;     Value a2_47346 = c[0]; Value b_47347 = c[1]; 
return Value((num(a2_47346) - num(b_47347)));
}
// den 9142
Value w7015(const Call& c) { (void)c;     Value k_47886 = c[0]; Value v_47887 = c[1]; Value c2_47888 = c[2]; 
return (less(k_47886, Value(0.0), 1) ? ({ const Value t98934 = v_47887; ({ const Value t98935[] = {Value(function(w7016, "", 2, {c2_47888, k_47886}, 2))}; invoke(t98934, NM(16), SITE(65085), t98935, uint32_t(1)); }); }) : v_47887);
}
// turn 9529
Value w7037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_47947 = c[0]; Value rate_47948 = c[1]; 
Value q2_47949 = ({ const Value t99025 = get(self, NM(235), SITE(65196)); ({ const Value t99026[] = {key7_47947}; invoke(t99025, NM(176), SITE(65197), t99026, uint32_t(1)); }); });
if (!truthy(q2_47949)) {
{
double h4_47950 = 0.0;
for (Walk t99027(Value(toStr(key7_47947))); t99027.next();) { Value c2_47951 = t99027.now();
(void)(h4_47950 = double(i32(num(({ double t99030 = (h4_47950 * 31.0); add(Value(t99030), ({ const Value t99028 = c2_47951; ({ const Value t99029[] = {Value(0.0)}; invoke(t99028, NM(150), SITE(65198), t99029, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t99031 = get(self, NM(235), SITE(65199)); ({ const Value t99032[] = {key7_47947, (q2_47949 = made(SHAPE(1225), {Value((num(({ const Value t99033[] = {Value(h4_47950), Value(7.0)}; call(G.hash_224, undefined, t99033, uint32_t(2)); })) * 500.0)), get(self, NM(115), SITE(65200))}))}; invoke(t99031, NM(179), SITE(65201), t99032, uint32_t(2)); }); });
}
}
if (({ Value t99034 = get(q2_47949, NM(115), SITE(65202)); !equal(t99034, get(self, NM(115), SITE(65203))); })) {
{
(void)({ const Value t99035 = q2_47949; const Value t99037 = get(t99035, NM(77), SITE(65204)); const Value t99038 = add(t99037, Value((num(rate_47948) * num(get(self, NM(2414), SITE(65205)))))); set(t99035, NM(77), t99038, SITE(65206)); t99038; });
(void)({ Value t99040 = q2_47949; ({ const Value t99039 = get(self, NM(115), SITE(65207)); set(t99040, NM(115), t99039, SITE(65208)); t99039; }); });
}
}
return get(q2_47949, NM(77), SITE(65209));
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
// arcTo 10995
Value w7100(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48195 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99361 = get(G.P2_404, NM(2531), SITE(65396)); ({ const Value t99362[] = {self, l_48195}; invoke(t99361, NM(227), SITE(65397), t99362, uint32_t(2)); }); });
return undefined;
}
// land_ 13969
Value w7343(const Call& c) { (void)c;     Value K_49633 = c[0]; Value z_49634 = c[1]; Value q2_49635 = c[2]; Value t102916 = c[3]; if (t102916.undef()) t102916 = Value(1.0); Value a2_49636 = t102916; 
return ({ const Value t102917 = K_49633; ({ const Value t102918[] = {({ const Value t102919 = K_49633; ({ const Value t102920[] = {z_49634, ({ const Value t102921 = K_49633; ({ const Value t102922[] = {({ const Value t102923 = get(K_49633, NM(171), SITE(67819)); ({ const Value t102924[] = {q2_49635}; invoke(t102923, NM(267), SITE(67820), t102924, uint32_t(1)); }); }), a2_49636}; invoke(t102921, NM(281), SITE(67821), t102922, uint32_t(2)); }); })}; invoke(t102919, NM(284), SITE(67822), t102920, uint32_t(2)); }); })}; invoke(t102917, NM(233), SITE(67823), t102918, uint32_t(1)); }); });
}
// tallship 15518
Value w7420(const Call& c) { Globals& G = *now_; (void)c;     Value K_50268 = c[0]; Value i_50269 = c[1]; Value T4_50270 = c[2]; 
Value R3_50271 = ({ const Value t105003[] = {K_50268}; call(G.river2_569, undefined, t105003, uint32_t(1)); }); Value y_50272 = (truthy(R3_50271) ? ({ const Value t105004 = K_50268; ({ const Value t105005[] = {get(R3_50271, NM(422), SITE(69320)), get(i_50269, NM(108), SITE(69321))}; invoke(t105004, NM(297), SITE(69322), t105005, uint32_t(2)); }); }) : get(T4_50270, NM(8), SITE(69323))); Value P14_50273 = ({ Value t105009 = ({ Obj* t105006 = object(2); copyInto(t105006, T4_50270); t105006->put(NM(8), y_50272); Value{t105006}; }); f126(K_50268, t105009, made(SHAPE(183), {Value((less(({ const Value t105007 = T4_50270; ({ const Value t105008[] = {Value(1.0)}; invoke(t105007, NM(126), SITE(69324), t105008, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double n3_50274 = (3.0 + (less(({ const Value t105010 = T4_50270; ({ const Value t105011[] = {Value(2.0)}; invoke(t105010, NM(126), SITE(69325), t105011, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)); double L__50275 = 46.0; Value q2_50276 = (less(({ const Value t105012 = T4_50270; ({ const Value t105013[] = {Value(3.0)}; invoke(t105012, NM(126), SITE(69326), t105013, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(218.0), Value(214.0), Value(202.0)}) : listed({Value(62.0), Value(98.0), Value(82.0)}));
(void)({ const Value t105014 = P14_50273; ({ const Value t105015[] = {listed({listed({Value((-L__50275)), Value(5.6)}), listed({Value(((-L__50275) + 4.0)), Value(0.0)}), listed({Value((L__50275 - 7.0)), Value(0.0)}), listed({Value((L__50275 + 1.0)), Value(6.0)}), listed({Value((L__50275 + 1.0)), Value(7.0)}), listed({Value((-L__50275)), Value(6.6)})}), q2_50276}; invoke(t105014, NM(245), SITE(69327), t105015, uint32_t(2)); }); });
(void)({ const Value t105016 = P14_50273; ({ const Value t105017[] = {listed({listed({Value(((-L__50275) + 3.4)), Value(1.4)}), listed({Value(((-L__50275) + 4.0)), Value(0.0)}), listed({Value((L__50275 - 7.0)), Value(0.0)}), listed({Value((L__50275 - 5.4)), Value(1.4)})}), listed({Value(140.0), Value(58.0), Value(48.0)}), Value(false)}; invoke(t105016, NM(245), SITE(69328), t105017, uint32_t(3)); }); });
(void)({ const Value t105018 = P14_50273; ({ const Value t105019[] = {listed({listed({listed({Value(L__50275), Value(6.6)}), listed({Value((L__50275 + 15.0)), Value(11.4)})})}), listed({Value(150.0), Value(112.0), Value(72.0)}), Value(Jmax(1.2, (0.7 * num(get(T4_50270, NM(235), SITE(69329))))))}; invoke(t105018, NM(246), SITE(69330), t105019, uint32_t(3)); }); });
Value l_50277 = Value(array()); Value y__50278 = Value(array());
{ double e_50279 = 0.0;
for (; (e_50279 < n3_50274); (e_50279 = (e_50279 + 1.0))) {
{
double a2_50280 = ((L__50275 - 22.0) - ({ double t105022 = (e_50279 * ((L__50275 * 2.0) - 32.0)); (t105022 / ({ const double t105021 = (n3_50274 - 1.0); truthy(t105021) ? t105021 : 1.0; })); })); double h4_50281 = (44.0 - (5.0 * double((e_50279 == (n3_50274 - 1.0)))));
(void)({ const Value t105023 = l_50277; ({ const Value t105024[] = {listed({listed({Value(a2_50280), Value(6.0)}), listed({Value(a2_50280), Value(h4_50281)})})}; invoke(t105023, NM(2), SITE(69331), t105024, uint32_t(1)); }); });
if (((e_50279 < (n3_50274 - 1.0)) || (n3_50274 == 3.0))) {
for (Walk t105025(listed({Value(15.0), Value(23.0), Value(30.0), Value(36.0)})); t105025.next();) { Value b_50282 = t105025.now();
(void)({ const Value t105026 = y__50278; ({ const Value t105027[] = {listed({listed({Value(((a2_50280 - 10.0) + (num(b_50282) * 0.17))), b_50282}), listed({Value(((a2_50280 + 10.0) - (num(b_50282) * 0.17))), b_50282})})}; invoke(t105026, NM(2), SITE(69332), t105027, uint32_t(1)); }); });
}
}
(void)({ const Value t105028 = P14_50273; ({ const Value t105029[] = {listed({listed({listed({Value(a2_50280), Value(h4_50281)}), listed({Value((a2_50280 - 11.0)), Value(7.0)})}), listed({listed({Value(a2_50280), Value(h4_50281)}), listed({Value((a2_50280 + 13.0)), Value(7.0)})}), listed({listed({Value(a2_50280), Value((h4_50281 - 14.0))}), listed({Value((a2_50280 + 11.0)), Value(7.0)})}), listed({listed({Value(a2_50280), Value((h4_50281 - 14.0))}), listed({Value((a2_50280 - 8.0)), Value(7.0)})})}), get(P14_50273, NM(239), SITE(69333)), Value(0.55)}; invoke(t105028, NM(246), SITE(69334), t105029, uint32_t(3)); }); });
}
} }
(void)({ const Value t105030 = P14_50273; ({ const Value t105031[] = {l_50277, listed({Value(168.0), Value(130.0), Value(86.0)}), Value(Jmax(1.2, (0.75 * num(get(T4_50270, NM(235), SITE(69335))))))}; invoke(t105030, NM(246), SITE(69336), t105031, uint32_t(3)); }); });
(void)({ const Value t105032 = P14_50273; ({ const Value t105033[] = {y__50278, listed({Value(150.0), Value(116.0), Value(80.0)}), Value(Jmax(1.0, (0.45 * num(get(T4_50270, NM(235), SITE(69337))))))}; invoke(t105032, NM(246), SITE(69338), t105033, uint32_t(3)); }); });
(void)({ const Value t105034 = P14_50273; ({ const Value t105035[] = {Value(((-L__50275) + 8.0)), Value(6.4), Value(12.0), Value(2.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t105034, NM(82), SITE(69339), t105035, uint32_t(5)); }); });
(void)({ const Value t105036 = P14_50273; ({ const Value t105037[] = {Value(((-L__50275) + 8.0)), Value(2.8), Value(10.0), Value(1.0), Value(7.0), Value(0.0), Value(0.8), Value(0.8), get(i_50269, NM(106), SITE(69340)), made(SHAPE(427), {Value(1.0)})}; invoke(t105036, NM(254), SITE(69341), t105037, uint32_t(10)); }); });
{ double e_50283 = 0.0;
for (; (e_50283 <= 22.0); (e_50283 = (e_50283 + 1.0))) {
{
double u_50284 = (e_50283 / 22.0);
(void)({ const Value t105039 = P14_50273; ({ const Value t105040[] = {({ const Value t105041[] = {Value((-L__50275)), Value((L__50275 + 15.0)), Value(u_50284)}; call(G.mix3_221, undefined, t105041, uint32_t(3)); }), Value(((40.0 - (30.0 * std::fabs((u_50284 - 0.5)))) + (3.0 * std::sin((e_50283 * 2.2))))), Value(1.3), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((less(({ const Value t105042 = T4_50270; ({ const Value t105043[] = {Value(4.0)}; invoke(t105042, NM(126), SITE(69342), t105043, uint32_t(1)); }); }), Value(0.6), 0) ? 0.8 : 0.0))}; invoke(t105039, NM(257), SITE(69343), t105040, uint32_t(5)); }); });
}
} }
(void)({ const Value t105044[] = {K_50268, P14_50273, Value((-L__50275)), Value(L__50275), Value(2.0)}; call(G.mirror_403, undefined, t105044, uint32_t(5)); });
return undefined;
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
// function 16179
Value w7462(const Call& c) { (void)c;   const double W8_50646 = num(c.fn->held_()[0]);  Value __50649 = c[0]; Value e_50650 = c[1]; 
return listed({listed({Value(((-W8_50646) + (num(e_50650) * 8.7))), Value(0.0)}), listed({Value(((-W8_50646) + (num(e_50650) * 8.7))), Value(10.4)})});
}
// function 16497
Value w7496(const Call& c) { (void)c;     Value __50872 = c[0]; Value s2_50873 = c[1]; 
return ({ const Value t106840 = global(NM(154), SITE(70370)); ({ const Value t106841[] = {made(SHAPE(11), {Value(30.0)}), Value(function(w7497, "", 2, {s2_50873}, 2))}; invoke(t106840, NM(100), SITE(70371), t106841, uint32_t(2)); }); });
}
// heartsOf 17134
Value w7548(const Call& c) { Globals& G = *now_; (void)c;     Value world_51189 = c[0]; Value t_51190 = c[1]; 
if (({ Value t107482 = get(t_51190, NM(2671), SITE(70796)); equal(t107482, ({ 0.0; undefined; })); })) {
(void)({ const Value t107484 = ({ const Value t107483[] = {world_51189, t_51190}; call(G.church2_620, undefined, t107483, uint32_t(2)); }); set(t_51190, NM(2671), t107484, SITE(70797)); t107484; });
}
return (truthy(get(t_51190, NM(2671), SITE(70799))) ? listed({get(t_51190, NM(2671), SITE(70798))}) : Value(array()));
}
// species 17387
Value w7575(const Call& c) { (void)c;     Value r_51264 = c[0]; 
return (less(r_51264, Value(0.5), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : (less(r_51264, Value(0.7), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : listed({TX(88), Value(1.5), Value(3.0)})));
}
// farmshop 18145
Value w7627(const Call& c) { Globals& G = *now_; (void)c;     Value K_51523 = c[0]; Value q2_51524 = c[1]; Value T4_51525 = c[2]; 
Value P14_51526 = f126(K_51523, T4_51525, undefined);
(void)({ const Value t108263 = P14_51526; ({ const Value t108264[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_396, Value(0.5)}; invoke(t108263, NM(253), SITE(71308), t108264, uint32_t(8)); }); });
(void)({ const Value t108265 = P14_51526; ({ const Value t108266[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t108265, NM(82), SITE(71309), t108266, uint32_t(5)); }); });
(void)({ const Value t108267 = P14_51526; ({ const Value t108268[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_51524, NM(110), SITE(71310))}; invoke(t108267, NM(254), SITE(71311), t108268, uint32_t(9)); }); });
(void)({ const Value t108269 = P14_51526; ({ const Value t108270[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_51524, NM(110), SITE(71312)), Value(1.0))}; invoke(t108269, NM(254), SITE(71313), t108270, uint32_t(9)); }); });
(void)({ const Value t108271 = P14_51526; ({ const Value t108272[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t108271, NM(82), SITE(71314), t108272, uint32_t(5)); }); });
(void)({ const Value t108273 = P14_51526; ({ const Value t108274[] = {TX(6613), Value(0.0), Value(3.17), Value(0.56)}; invoke(t108273, NM(37), SITE(71315), t108274, uint32_t(4)); }); });
bool fall3_51527 = (less(({ const Value t108275[] = {K_51523}; call(G.doyOf_400, undefined, t108275, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t108276[] = {K_51523}; call(G.doyOf_400, undefined, t108276, uint32_t(1)); }), Value(325.0), 0));
{ double e_51528 = 0.0;
for (; (e_51528 < 5.0); (e_51528 = (e_51528 + 1.0))) {
if (fall3_51527) {
(void)({ const Value t108278 = P14_51526; ({ const Value t108279[] = {Value((3.7 + (e_51528 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t108280 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t108280, double(i32(e_51528) & i32(1.0))); })}; invoke(t108278, NM(248), SITE(71316), t108279, uint32_t(5)); }); });
} else {
if ((e_51528 < 3.0)) {
{
(void)({ const Value t108281 = P14_51526; ({ const Value t108282[] = {Value((3.4 + (e_51528 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t108281, NM(82), SITE(71317), t108282, uint32_t(5)); }); });
(void)({ const Value t108283[] = {({ Obj* t108284 = object(2); copyInto(t108284, P14_51526); t108284->put(NM(231), Value(function(w7628, "disc", 5, {P14_51526}, 2))); Value{t108284}; }), Value((3.52 + (e_51528 * 1.15))), Value(0.78), Value(6.0), ({ Value t108285 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t108285, e_51528); }), Value(0.11)}; call(G.heap_649, undefined, t108283, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t108286 = P14_51526; ({ const Value t108287[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t108286, NM(245), SITE(71318), t108287, uint32_t(2)); }); });
(void)({ const Value t108288 = P14_51526; ({ const Value t108289[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_51526, NM(239), SITE(71319)), Value(0.9)}; invoke(t108288, NM(246), SITE(71320), t108289, uint32_t(3)); }); });
if (truthy(({ const Value t108290[] = {K_51523}; call(G.out_640, undefined, t108290, uint32_t(1)); }))) {
{
(void)({ const Value t108291[] = {K_51523, q2_51524, Value(2.2), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one2_642, undefined, t108291, uint32_t(4)); });
if (less(({ const Value t108292 = T4_51525; ({ const Value t108293[] = {Value(3.0)}; invoke(t108292, NM(126), SITE(71321), t108293, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108294[] = {K_51523, q2_51524, Value((-4.8)), made(SHAPE(183), {Value(1.0)}), Value(2.0)}; call(G.one2_642, undefined, t108294, uint32_t(5)); });
}
}
}
return undefined;
}
// function 18332
Value w7643(const Call& c) { Globals& G = *now_; (void)c;   const double R3_51630 = num(c.fn->held_()[0]);  Value __51632 = c[0]; Value e_51633 = c[1]; 
double u_51634 = ((num(e_51633) * G.TAU7_390) / 10.0);
return listed({listed({Value(((-std::cos(u_51634)) * R3_51630)), Value(((R3_51630 + 0.7) - (std::sin(u_51634) * R3_51630)))}), listed({Value((std::cos(u_51634) * R3_51630)), Value(((R3_51630 + 0.7) + (std::sin(u_51634) * R3_51630)))})});
}
// skis 20199
Value w7721(const Call& c) { (void)c;     Value c2_51906 = c[0]; Value a2_51907 = c[1]; Value b_51908 = c[2]; Value y_51909 = c[3]; 
for (Walk t109210(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t109210.next();) { const Value t109211 = listOf(t109210.now()); Value u_51910 = element(t109211, 0.0); Value d_51911 = element(t109211, 1.0);
{
(void)({ const Value t109212 = c2_51906; ({ const Value t109213[] = {add(Value((num(a2_51907) - 0.1)), d_51911), add(add(y_51909, Value(0.1)), u_51910)}; invoke(t109212, NM(166), SITE(71875), t109213, uint32_t(2)); }); });
(void)({ const Value t109214 = c2_51906; ({ const Value t109215[] = {Value((num(add(b_51908, Value(0.25))) - num(d_51911))), add(add(y_51909, Value(0.1)), u_51910)}; invoke(t109214, NM(165), SITE(71876), t109215, uint32_t(2)); }); });
(void)({ const Value t109216 = c2_51906; ({ const Value t109217[] = {Value((num(add(b_51908, Value(0.4))) - num(d_51911))), add(add(y_51909, Value(0.1)), u_51910), Value((num(add(b_51908, Value(0.46))) - num(d_51911))), add(add(y_51909, Value(0.2)), u_51910)}; invoke(t109216, NM(212), SITE(71877), t109217, uint32_t(4)); }); });
}
}
(void)({ const Value t109218 = c2_51906; ({ const Value t109219[] = {add(a2_51907, Value(0.3)), y_51909}; invoke(t109218, NM(166), SITE(71878), t109219, uint32_t(2)); }); });
(void)({ const Value t109220 = c2_51906; ({ const Value t109221[] = {add(a2_51907, Value(0.3)), add(y_51909, Value(0.26))}; invoke(t109220, NM(165), SITE(71879), t109221, uint32_t(2)); }); });
(void)({ const Value t109222 = c2_51906; ({ const Value t109223[] = {Value((num(b_51908) - 0.2)), y_51909}; invoke(t109222, NM(166), SITE(71880), t109223, uint32_t(2)); }); });
(void)({ const Value t109224 = c2_51906; ({ const Value t109225[] = {Value((num(b_51908) - 0.2)), add(y_51909, Value(0.26))}; invoke(t109224, NM(165), SITE(71881), t109225, uint32_t(2)); }); });
return undefined;
}
// bags 20270
Value w7727(const Call& c) { (void)c;     Value c2_51943 = c[0]; Value a2_51944 = c[1]; Value b_51945 = c[2]; Value y_51946 = c[3]; 
(void)({ const Value t109304 = c2_51943; ({ const Value t109305[] = {add(a2_51944, Value(0.1)), add(y_51946, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t109304, NM(214), SITE(71921), t109305, uint32_t(4)); }); });
(void)({ const Value t109306 = c2_51943; ({ const Value t109307[] = {add(a2_51944, Value(0.65)), add(y_51946, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t109306, NM(214), SITE(71922), t109307, uint32_t(4)); }); });
(void)({ const Value t109308 = c2_51943; ({ const Value t109309[] = {Value((num(b_51945) - 0.5)), add(y_51946, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t109308, NM(214), SITE(71923), t109309, uint32_t(4)); }); });
return Value(true);
}
// mine 22143
Value w7862(const Call& c) { Globals& G = *now_; (void)c;     Value T4_52530 = c[0]; Value t110949 = c[1]; if (t110949.undef()) t110949 = get(T4_52530, NM(467), SITE(73683)); Value q2_52531 = t110949; 
return made(SHAPE(81), {get(T4_52530, NM(77), SITE(73684)), Value((-num(({ const Value t110950[] = {q2_52531, get(T4_52530, NM(924), SITE(73685))}; call(G.oursAt_236, undefined, t110950, uint32_t(2)); })))), (truthy(get(T4_52530, NM(608), SITE(73688))) ? get(get(T4_52530, NM(608), SITE(73686)), NM(602), SITE(73687)) : Value(0.0)), Value(((num(get(T4_52530, NM(58), SITE(73689))) / 2.0) - 0.1)), Value((num(({ const Value t110951[] = {T4_52530}; call(G.halfOf_798, undefined, t110951, uint32_t(1)); })) - 0.02))});
}
// hips 24828
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value t_53703 = c[0]; 
return made(SHAPE(1366), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t114498[] = {t_53703}; call(G.sin2_844, undefined, t114498, uint32_t(1)); }))))});
}
// cuffed 24952
Value w8100(const Call& c) { Globals& G = *now_; (void)c;     Value t_53785 = c[0]; 
return made(SHAPE(1387), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t114648[] = {t_53785}; call(G.sin2_844, undefined, t114648, uint32_t(1)); })))))});
}
// low 24965
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value t_53792 = c[0]; 
return made(SHAPE(1390), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t114658[] = {Value((num(t_53792) * 4.0))}; call(G.sin2_844, undefined, t114658, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// warrior 24991
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value t_53814 = c[0]; 
return made(SHAPE(1396), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t114686[] = {t_53814}; call(G.sin2_844, undefined, t114686, uint32_t(1)); }))))});
}
// function 30531
Value w8372(const Call& c) { (void)c;   const Value g_54658 = c.fn->held_()[0]; const Value lane3_54645 = c.fn->held_()[1];  Value q2_54659 = c[0]; 
return Value(((((!equal(q2_54659, g_54658) && equal(get(q2_54659, NM(519), SITE(79072)), lane3_54645)) && less(get(q2_54659, NM(122), SITE(79073)), Value(0.0), 3)) && ({ Value t116740 = get(q2_54659, NM(77), SITE(79074)); less(t116740, get(g_54658, NM(77), SITE(79075)), 1); })) && ({ Value t116741 = get(q2_54659, NM(77), SITE(79076)); less(t116741, get(g_54658, NM(914), SITE(79077)), 0); })));
}
// past 30661
bool f8388(Value q2_54747, Value hit2_54718, Value g_54697) { 
return (!truthy(get(q2_54747, NM(858), SITE(79557))) || ({ Value t117182 = get(q2_54747, NM(470), SITE(79558)); less(t117182, Value(({ double t117181 = ({ double t117180 = (truthy(hit2_54718) ? ({ Value t117179 = ({ Value t117178 = get(get(hit2_54718, NM(82), SITE(79559)), NM(7), SITE(79560)); add(t117178, get(get(hit2_54718, NM(82), SITE(79561)), NM(95), SITE(79562))); }); (num(t117179) - num(get(g_54697, NM(77), SITE(79563)))); }) : 5.0); (t117180 + (num(get(g_54697, NM(58), SITE(79564))) / 2.0)); }); (t117181 + (truthy(get(get(q2_54747, NM(858), SITE(79565)), NM(341), SITE(79566))) ? 4.0 : 1.0)); })), 1); }));
}
// function 30665
Value w8390(const Call& c) { (void)c;   const Value q2_54749 = c.fn->held_()[0];  Value e_54751 = c[0]; 
return Value(!equal(e_54751, q2_54749));
}
// function 30687
Value w8392(const Call& c) { (void)c;   const Value t_54758 = c.fn->held_()[0];  Value e_54759 = c[0]; 
return Value(({ Value t117195 = get(e_54759, NM(82), SITE(79579)); f755(t117195, get(t_54758, NM(82), SITE(79580)), Value(0.05), Value(0.05)); }));
}
// function 30792
Value w8401(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54798 = c.fn->held_()[0]; const Value K_54797 = c.fn->held_()[1];  Value g_54799 = c[0]; 
Value z_54800 = ({ const Value t117254[] = {Value(({ Value t117255 = get(g_54799, NM(77), SITE(79652)); (num(t117255) - num(get(i_54798, NM(77), SITE(79653)))); })), get(g_54799, NM(854), SITE(79654))}; call(G.laneZ_1055, undefined, t117254, uint32_t(2)); }); double k_54801 = std::cos(num(({ const Value t117256 = get(g_54799, NM(602), SITE(79655)); truthy(t117256) ? t117256 : Value(0.0); })));
(void)({ const double t117261 = ({ Value t117260 = ({ const Value t117257[] = {Value(((20.0 - std::fabs(({ Value t117258 = get(g_54799, NM(77), SITE(79656)); (num(t117258) - num(get(i_54798, NM(77), SITE(79657)))); }))) / 6.0))}; call(G.clamp4_220, undefined, t117257, uint32_t(1)); }); (num(t117260) * num(({ const Value t117259[] = {Value(((num(get(g_54799, NM(854), SITE(79658))) - 3.0) / 5.0))}; call(G.clamp4_220, undefined, t117259, uint32_t(1)); }))); }); set(g_54799, NM(314), Value(t117261), SITE(79659)); t117261; });
Value ride5_54802 = ((k_54801 > 0.998) ? Value(function(w8402, "", 0, {K_54797, g_54799, z_54800}, 2)) : Value(function(w8403, "", 0, {K_54797, g_54799, z_54800, Value(k_54801)}, 2)));
return listed({z_54800, (truthy(get(g_54799, NM(2823), SITE(79660))) ? Value(function(w8404, "", 0, {K_54797, g_54799, z_54800}, 2)) : ride5_54802)});
}
// laneZ2 30851
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value d_54807 = c[0]; 
return Value((30.0 - ({ Value t117287 = ({ const Value t117286[] = {d_54807}; call(G.slip_677, undefined, t117286, uint32_t(1)); }); (num(t117287) * num(get(G.STOP_672, NM(854), SITE(79681)))); })));
}
// function 31207
Value w8421(const Call& c) { (void)c;   const Value S37_54857 = c.fn->held_()[0]; const Value v_54863 = c.fn->held_()[1];  Value c2_54873 = c[0]; 
return ({ const Value t117459 = Value(function(w8422, "", 0, {S37_54857, c2_54873, v_54863}, 0)); call(t117459, undefined, nullptr, uint32_t(0)); });
}
// group 31394
Value w8449(const Call& c) { (void)c;     Value S37_54941 = c[0]; Value who4_54942 = c[1]; Value n3_54943 = c[2]; Value t117871 = c[3]; if (t117871.undef()) t117871 = TX(12); Value from3_54944 = t117871; Value t117872 = c[4]; if (t117872.undef()) t117872 = Value(0.9); Value gap3_54945 = t117872; 
return ({ const Value t117873 = global(NM(154), SITE(80105)); ({ const Value t117874[] = {made(SHAPE(11), {n3_54943}), Value(function(w8450, "", 2, {S37_54941, who4_54942, from3_54944, gap3_54945}, 2))}; invoke(t117873, NM(100), SITE(80106), t117874, uint32_t(2)); }); });
}
// function 35472
static Sleeper g8491(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55054 = c[0]; 
Value o_55055 = ({ const Value t118386 = S37_55054; ({ const Value t118387[] = {TX(684), ({ const Value t118388 = S37_55054; ({ const Value t118389[] = {TX(12), TX(9)}; invoke(t118388, NM(919), SITE(80489), t118389, uint32_t(2)); }); })}; invoke(t118386, NM(920), SITE(80490), t118387, uint32_t(2)); }); }); Value k_55056 = ({ const Value t118390[] = {S37_55054}; call(G.breed_1128, undefined, t118390, uint32_t(1)); }); Value d_55057 = ({ const Value t118391 = S37_55054; ({ const Value t118392[] = {k_55056, o_55055}; invoke(t118391, NM(921), SITE(80491), t118392, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118393 = o_55055; ({ const Value t118394[] = {Value(({ Value t118395 = get(S37_55054, NM(7), SITE(80492)); (num(t118395) - num(get(o_55055, NM(114), SITE(80493)))); })), get(S37_55054, NM(108), SITE(80494))}; invoke(t118393, NM(918), SITE(80495), t118394, uint32_t(2)); }); })});
(void)({ const Value t118396 = TX(60); set(o_55055, NM(113), t118396, SITE(80496)); t118396; });
(void)(co_await Each{({ const Value t118397[] = {S37_55054, d_55057, ({ const Value t118398 = S37_55054; ({ const Value t118399[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t118398, NM(919), SITE(80497), t118399, uint32_t(3)); }); })}; call(G.sniff_6067, undefined, t118397, uint32_t(3)); })});
(void)({ const double t118400 = (-num(get(d_55057, NM(114), SITE(80498)))); set(d_55057, NM(114), Value(t118400), SITE(80499)); t118400; });
Value p_55058 = (co_await Each{({ const Value t118401[] = {S37_55054, d_55057, Value((truthy(({ const Value t118402 = G.SMALL2_1127; ({ const Value t118403[] = {k_55056}; invoke(t118402, NM(57), SITE(80500), t118403, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_6069, undefined, t118401, uint32_t(3)); })});
(void)({ const Value t118404 = TX(61); set(o_55055, NM(113), t118404, SITE(80501)); t118404; });
if (!truthy((co_await Each{({ const Value t118405[] = {S37_55054, o_55055, p_55058, ({ const Value t118406 = S37_55054; ({ const Value t118407[] = {Value(0.72)}; invoke(t118406, NM(221), SITE(80502), t118407, uint32_t(1)); }); })}; call(G.pickup_6070, undefined, t118405, uint32_t(4)); })}))) {
{
Value w_55059 = ({ const Value t118408 = S37_55054; ({ const Value t118409[] = {({ const Value t118410 = S37_55054; ({ const Value t118411[] = {TX(671), TX(39), TX(907)}; invoke(t118410, NM(919), SITE(80503), t118411, uint32_t(3)); }); }), ({ const Value t118412 = S37_55054; ({ const Value t118413[] = {TX(12), TX(9)}; invoke(t118412, NM(919), SITE(80504), t118413, uint32_t(2)); }); })}; invoke(t118408, NM(920), SITE(80505), t118409, uint32_t(2)); }); });
(void)({ const Value t118414 = S37_55054; ({ const Value t118415[] = {({ const Value t118416 = o_55055; invoke(t118416, NM(924), SITE(80506), nullptr, uint32_t(0)); })}; invoke(t118414, NM(317), SITE(80507), t118415, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118417 = w_55059; ({ const Value t118418[] = {add(get(S37_55054, NM(7), SITE(80508)), Value(1.4)), get(S37_55054, NM(108), SITE(80509))}; invoke(t118417, NM(918), SITE(80510), t118418, uint32_t(2)); }); })});
(void)({ const Value t118419 = w_55059; ({ const Value t118420[] = {o_55055}; invoke(t118419, NM(91), SITE(80511), t118420, uint32_t(1)); }); });
(void)({ const Value t118421 = S37_55054; ({ const Value t118422[] = {TX(1053), Value((-18.0)), w_55059}; invoke(t118421, NM(902), SITE(80512), t118422, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118423 = w_55059; ({ const Value t118424[] = {TX(923), Value(4.0)}; invoke(t118423, NM(922), SITE(80513), t118424, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118425 = w_55059; ({ const Value t118426[] = {TX(762), Value(3.0)}; invoke(t118425, NM(922), SITE(80514), t118426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118427 = w_55059; invoke(t118427, NM(924), SITE(80515), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t118428 = o_55055; ({ const Value t118429[] = {Value((equal(get(o_55055, NM(100), SITE(80516)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118428, NM(924), SITE(80517), t118429, uint32_t(1)); }); })});
co_return undefined;
}
Value w8491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35939
Value w8527(const Call& c) { (void)c;   const Value S37_55163 = c.fn->held_()[0];  Value a2_55168 = c[0]; Value i_55169 = c[1]; 
return ({ const Value t119369 = a2_55168; ({ const Value t119370[] = {Value(({ Value t119371 = get(S37_55163, NM(7), SITE(81175)); (num(t119371) - (num(i_55169) * 0.5)); })), get(S37_55163, NM(108), SITE(81176))}; invoke(t119369, NM(918), SITE(81177), t119370, uint32_t(2)); }); });
}
// cop 37354
Value w8611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_55448 = get(get(self, NM(939), SITE(82158)), NM(78), SITE(82159));
return ((equal(L3_55448, TX(34)) || equal(L3_55448, TX(33))) ? ({ const Value t120655 = self; ({ const Value t120656[] = {TX(672), made(SHAPE(1453), {TX(6761), (equal(L3_55448, TX(34)) ? TX(6762) : TX(6758)), Value((equal(L3_55448, TX(34)) ? 5.0 : 2.0)), TX(6763), TX(6764), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.05), Value(1.0)})}; invoke(t120655, NM(909), SITE(82160), t120656, uint32_t(2)); }); }) : ({ const Value t120657 = self; ({ const Value t120658[] = {TX(672), made(SHAPE(1454), {(equal(L3_55448, TX(70)) ? TX(6765) : (equal(L3_55448, TX(653)) ? TX(6766) : TX(6767))), (equal(L3_55448, TX(70)) ? TX(6768) : TX(6769)), Value(1.0), TX(6770), TX(6771), Value(1.0), Value(0.0), Value(0.0), Value(1.0)})}; invoke(t120657, NM(909), SITE(82161), t120658, uint32_t(2)); }); }));
}
// all 37732
Value w8665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_55613 = Value(array());
for (Walk t121238(get(self, NM(2848), SITE(82719))); t121238.next();) { Value S37_55614 = t121238.now();
(void)({ const Value t121239 = l_55613; ({ Arr* t121240 = array(1); spread(t121240, get(S37_55614, NM(183), SITE(82720))); const Value t121240r = invoke(t121239, NM(2), SITE(82721), t121240->a, uint32_t(t121240->n)); keep(t121240); t121240r; }); });
}
if (truthy(get(self, NM(2851), SITE(82722)))) {
(void)({ const Value t121241 = l_55613; ({ Arr* t121242 = array(1); spread(t121242, get(get(self, NM(2851), SITE(82723)), NM(183), SITE(82724))); const Value t121242r = invoke(t121241, NM(2), SITE(82725), t121242->a, uint32_t(t121242->n)); keep(t121242); t121242r; }); });
}
return l_55613;
}
// wheelchair 38381
Value w8797(const Call& c) { Globals& G = *now_; (void)c;     Value K_56247 = c[0]; Value a2_56248 = c[1]; Value x_56249 = c[2]; Value y_56250 = c[3]; Value m3_56251 = c[4]; Value t_56252 = c[5]; Value line8_56253 = c[6]; 
Value P14_56254 = ({ const Value t122335[] = {K_56247, a2_56248, x_56249, y_56250, m3_56251, line8_56253}; call(G.pen2_1184, undefined, t122335, uint32_t(6)); });
(void)({ const Value t122336 = get(P14_56254, NM(128), SITE(83502)); invoke(t122336, NM(159), SITE(83503), nullptr, uint32_t(0)); });
(void)({ const Value t122337 = get(P14_56254, NM(128), SITE(83504)); ({ const Value t122338[] = {({ const Value t122339 = P14_56254; ({ const Value t122340[] = {Value((-0.08))}; invoke(t122339, NM(83), SITE(83505), t122340, uint32_t(1)); }); }), ({ const Value t122341 = P14_56254; ({ const Value t122342[] = {Value(0.3)}; invoke(t122341, NM(241), SITE(83506), t122342, uint32_t(1)); }); }), Value((0.3 * num(m3_56251))), Value(0.0), Value(G.TAU19_1165)}; invoke(t122337, NM(175), SITE(83507), t122338, uint32_t(5)); }); });
(void)({ Value t122345 = get(P14_56254, NM(128), SITE(83508)); ({ const Value t122344 = ({ const Value t122343[] = {TX(81)}; call(t_56252, undefined, t122343, uint32_t(1)); }); set(t122345, NM(158), t122344, SITE(83509)); t122344; }); });
(void)({ Value t122348 = get(P14_56254, NM(128), SITE(83510)); ({ const Value t122347 = ({ const Value t122346[] = {Value(1.2), Value((0.035 * num(m3_56251)))}; call(G.max8_1161, undefined, t122346, uint32_t(2)); }); set(t122348, NM(162), t122347, SITE(83511)); t122347; }); });
(void)({ const Value t122349 = get(P14_56254, NM(128), SITE(83512)); invoke(t122349, NM(163), SITE(83513), nullptr, uint32_t(0)); });
(void)({ const Value t122350 = P14_56254; ({ const Value t122351[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t122352[] = {TX(75)}; call(t_56252, undefined, t122352, uint32_t(1)); })}; invoke(t122350, NM(231), SITE(83514), t122351, uint32_t(4)); }); });
(void)({ const Value t122353 = P14_56254; ({ const Value t122354[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t122355[] = {TX(75)}; call(t_56252, undefined, t122355, uint32_t(1)); }), Value(0.05)}; invoke(t122353, NM(48), SITE(83515), t122354, uint32_t(3)); }); });
return undefined;
}
// function 41685
Value w8937(const Call& c) { (void)c;     Value q2_56998 = c[0]; 
return ({ const Value t124113 = ({ const Value t124111 = q2_56998; ({ const Value t124112[] = {TX(1)}; invoke(t124111, NM(20), SITE(84767), t124112, uint32_t(1)); }); }); ({ const Value t124114[] = {global(NM(1043), SITE(84768))}; invoke(t124113, NM(16), SITE(84769), t124114, uint32_t(1)); }); });
}
// t 44779
Value f9008(Value v_57208) { 
return ({ const Value t124574 = ({ const Value t124572 = v_57208; ({ const Value t124573[] = {Value(function(w9009, "", 1, {}, 2))}; invoke(t124572, NM(16), SITE(85031), t124573, uint32_t(1)); }); }); invoke(t124574, NM(17), SITE(85032), nullptr, uint32_t(0)); });
}
Value w9008(const Call& c) { (void)c;  return Value(f9008(c[0])); }
// engineSize 46147
Value w9052(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1513;
}
// skin 46869
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     const Value t125508 = c[0]; needObject(t125508); Value S37_57745 = get(t125508, NM(601), SITE(85413)); Value Z6_57746 = get(t125508, NM(623), SITE(85414)); Value C5_57747 = get(t125508, NM(771), SITE(85415)); Value seed2_57748 = c[1]; Value ph_57749 = c[2]; const Value t125509 = c[3]; needObject(t125509); Value t125510 = get(t125509, NM(188), SITE(85416)); if (t125510.undef()) t125510 = Value(0.06); Value foot8_57750 = t125510; Value t125511 = get(t125509, NM(1281), SITE(85417)); if (t125511.undef()) t125511 = Value(1.0); Value crisp_57751 = t125511; Value t125512 = get(t125509, NM(2088), SITE(85418)); if (t125512.undef()) t125512 = Value(0.0); Value torn_57752 = t125512; Value t125513 = get(t125509, NM(203), SITE(85419)); if (t125513.undef()) t125513 = Value(0.5); Value dark5_57753 = t125513; Value t125514 = get(t125509, NM(428), SITE(85420)); if (t125514.undef()) t125514 = Value(0.5); Value high4_57754 = t125514; Value t125515 = get(t125509, NM(88), SITE(85421)); if (t125515.undef()) t125515 = Value(0.024); Value base10_57755 = t125515; Value t125516 = get(t125509, NM(489), SITE(85422)); if (t125516.undef()) t125516 = Value(0.0); Value hazy2_57756 = t125516; 
Value ox_57757 = ({ const Value t125517[] = {seed2_57748, Value(1.0)}; call(G.hash_224, undefined, t125517, uint32_t(2)); }); Value oy_57758 = ({ Value t125519 = ({ const Value t125518[] = {seed2_57748, Value(2.0)}; call(G.hash_224, undefined, t125518, uint32_t(2)); }); add(t125519, Value((num(ph_57749) * 0.012))); });
return Value(function(w9203, "", 3, {S37_57745, ox_57757, oy_57758, foot8_57750, torn_57752, crisp_57751, base10_57755, hazy2_57756, Z6_57746, dark5_57753, high4_57754, C5_57747}, 2));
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
// when 49144
Value w9327(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58680 = c[0]; 
return Value(({ Value t127635 = ({ const Value t127633[] = {get(q2_58680, NM(121), SITE(86843)), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t127633, uint32_t(3)); }); (num(t127635) * num(({ const Value t127634[] = {get(q2_58680, NM(103), SITE(86844)), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t127634, uint32_t(3)); }))); }));
}
// bend 50224
Value w9423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59162 = c[0]; Value i_59163 = c[1]; Value name_59164 = c[2]; 
Value b_59165 = get(self, NM(2267), SITE(88085));
if ((less(b_59165, Value(0.035), 0) && less(b_59165, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_59166 = get(self, NM(123), SITE(88086)); double wave_59167 = ({ double t129216 = (0.72 + (0.38 * std::sin(num(({ double t129214 = ({ double t129213 = (num(x_59162) * 0.013); (t129213 + (num(t_59166) * (less(b_59165, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t129214), get(get(self, NM(770), SITE(88087)), NM(236), SITE(88088))); }))))); (t129216 + (0.14 * std::sin(({ double t129215 = (num(t_59166) * 5.1); (t129215 + (num(i_59163) * 2.3)); })))); });
return Value(({ double t129218 = ((num(b_59165) * 0.62) * wave_59167); (t129218 * num(({ const Value t129217 = element(G.STIFF_1480, name_59164); !t129217.none() ? t129217 : Value(0.8); }))); }));
}
// at 51068
Value w9486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60001 = c[0]; Value Y_60002 = c[1]; Value f3_60003 = c[2]; Value t130617 = c[3]; if (t130617.undef()) t130617 = Value(object()); Value o_60004 = t130617; 
Value x_60005 = get(self, NM(7), SITE(89287));
(void)({ const Value t130618 = x_60005; invoke(t130618, NM(31), SITE(89288), nullptr, uint32_t(0)); });
(void)({ const Value t130619 = x_60005; ({ const Value t130620[] = {X_60001, Y_60002}; invoke(t130619, NM(180), SITE(89289), t130620, uint32_t(2)); }); });
(void)({ const Value t130621 = x_60005; ({ const Value t130622[] = {Value(({ double t130626 = ({ Value t130624 = get(self, NM(135), SITE(89290)); (num(t130624) * num(({ const Value t130623 = get(o_60004, NM(114), SITE(89291)); truthy(t130623) ? t130623 : Value(1.0); }))); }); (t130626 * num(({ const Value t130625 = get(o_60004, NM(77), SITE(89292)); truthy(t130625) ? t130625 : Value(1.0); }))); })), Value(({ double t130628 = (-num(get(self, NM(135), SITE(89293)))); (t130628 * num(({ const Value t130627 = get(o_60004, NM(77), SITE(89294)); truthy(t130627) ? t130627 : Value(1.0); }))); }))}; invoke(t130621, NM(155), SITE(89295), t130622, uint32_t(2)); }); });
if (truthy(get(o_60004, NM(636), SITE(89296)))) {
(void)({ const Value t130629 = x_60005; ({ const Value t130630[] = {get(o_60004, NM(636), SITE(89297))}; invoke(t130629, NM(556), SITE(89298), t130630, uint32_t(1)); }); });
}
Value was_60006 = get(self, NM(135), SITE(89299));
if (truthy(get(o_60004, NM(77), SITE(89300)))) {
(void)({ const Value t130631 = self; const Value t130633 = get(t130631, NM(135), SITE(89301)); const double t130634 = (num(t130633) * num(get(o_60004, NM(77), SITE(89302)))); set(t130631, NM(135), Value(t130634), SITE(89303)); t130634; });
}
(void)({ const Value t130636 = ({ const Value t130635 = TX(82); set(x_60005, NM(157), t130635, SITE(89304)); t130635; }); set(x_60005, NM(156), t130636, SITE(89305)); t130636; });
(void)({ const Value t130637[] = {self}; call(f3_60003, undefined, t130637, uint32_t(1)); });
(void)({ const Value t130638 = was_60006; set(self, NM(135), t130638, SITE(89306)); t130638; });
(void)({ const Value t130639 = x_60005; invoke(t130639, NM(38), SITE(89307), nullptr, uint32_t(0)); });
return undefined;
}
// head2 51789
Value w9569(const Call& c) { Globals& G = *now_; (void)c;     Value p_60335 = c[0]; Value s2_60336 = c[1]; Value f3_60337 = c[2]; Value d_60338 = c[3]; Value w_60339 = c[4]; 
(void)({ const Value t131536 = p_60335; ({ const Value t131537[] = {TX(7108), f3_60337}; invoke(t131536, NM(217), SITE(89818), t131537, uint32_t(2)); }); });
(void)({ const Value t131538 = p_60335; ({ const Value t131539[] = {TX(7109), w_60339, Value(0.0)}; invoke(t131538, NM(217), SITE(89819), t131539, uint32_t(3)); }); });
(void)({ const Value t131540 = p_60335; ({ const Value t131541[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1499, Value(0.0)}; invoke(t131540, NM(216), SITE(89820), t131541, uint32_t(6)); }); });
(void)({ const Value t131542 = p_60335; ({ const Value t131543[] = {(truthy(({ const bool t131544 = equal(get(s2_60336, NM(1713), SITE(89821)), TX(62)); t131544 ? Value(t131544) : get(s2_60336, NM(797), SITE(89822)); })) ? TX(7110) : TX(7111)), d_60338}; invoke(t131542, NM(217), SITE(89823), t131543, uint32_t(2)); }); });
if (truthy(({ const Value t131545 = get(s2_60336, NM(805), SITE(89824)); truthy(t131545) ? t131545 : get(s2_60336, NM(1713), SITE(89825)); }))) {
(void)({ const Value t131546 = p_60335; ({ const Value t131547[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1499, Value(0.0)}; invoke(t131546, NM(112), SITE(89826), t131547, uint32_t(5)); }); });
} else {
(void)({ const Value t131548 = p_60335; ({ const Value t131549[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1499, Value(0.009)}; invoke(t131548, NM(183), SITE(89827), t131549, uint32_t(3)); }); });
}
if (truthy(get(s2_60336, NM(2947), SITE(89828)))) {
(void)({ const Value t131550 = p_60335; ({ const Value t131551[] = {TX(7112), TX(7113), Value(0.0)}; invoke(t131550, NM(217), SITE(89829), t131551, uint32_t(3)); }); });
}
if (truthy(get(s2_60336, NM(1977), SITE(89830)))) {
(void)({ const Value t131552 = p_60335; ({ const Value t131553[] = {Value(0.17), Value((-0.045)), Value(function(w9570, "", 1, {}, 2)), Value(1.3)}; invoke(t131552, NM(431), SITE(89831), t131553, uint32_t(4)); }); });
}
if (truthy(get(s2_60336, NM(2286), SITE(89832)))) {
(void)({ const Value t131554 = p_60335; ({ const Value t131555[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_60338, Value(0.012)}; invoke(t131554, NM(183), SITE(89833), t131555, uint32_t(3)); }); });
}
return undefined;
}
// under3 54091
Value w9723(const Call& c) { (void)c;     Value K_60926 = c[0]; Value P14_60927 = c[1]; Value f3_60928 = c[2]; 
if (truthy(get(K_60926, NM(499), SITE(90513)))) {
(void)({ const Value t132706 = get(get(K_60926, NM(499), SITE(90514)), NM(1290), SITE(90515)); ({ const Value t132707[] = {f3_60928}; invoke(t132706, NM(2), SITE(90516), t132707, uint32_t(1)); }); });
} else {
(void)({ const Value t132708[] = {K_60926, P14_60927}; call(f3_60928, undefined, t132708, uint32_t(2)); });
}
return undefined;
}
// clear 54120
Value w9727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t132739(get(self, NM(235), SITE(90548))); t132739.next();) { const Value t132740 = listOf(t132739.now()); Value k_60941 = element(t132740, 0.0); Value e_60942 = element(t132740, 1.0);
(void)({ const Value t132741 = self; ({ const Value t132742[] = {k_60941, e_60942}; invoke(t132741, NM(913), SITE(90549), t132742, uint32_t(2)); }); });
}
return undefined;
}
// function 60748
Value w9963(const Call& c) { Globals& G = *now_; (void)c;   const Value w_62355 = c.fn->held_()[0]; const double H6_62356 = num(c.fn->held_()[1]); const double rise_62359 = num(c.fn->held_()[2]);  Value e_62370 = c[0]; 
return listed({listed({Value(({ double t136171 = (num(w_62355) / 2.0); (t136171 - (0.75 * std::cos(((num(e_62370) * G.TAU7_390) / 6.0)))); })), Value(((H6_62356 + (rise_62359 * 0.3)) - (0.75 * std::sin(((num(e_62370) * G.TAU7_390) / 6.0)))))}), listed({Value(({ double t136172 = (num(w_62355) / 2.0); (t136172 + (0.75 * std::cos(((num(e_62370) * G.TAU7_390) / 6.0)))); })), Value(((H6_62356 + (rise_62359 * 0.3)) + (0.75 * std::sin(((num(e_62370) * G.TAU7_390) / 6.0)))))})});
}
// bathing 61276
Value w10017(const Call& c) { Globals& G = *now_; (void)c;     Value K_62547 = c[0]; Value q2_62548 = c[1]; Value T4_62549 = c[2]; 
if ((!less(get(get(K_62547, NM(120), SITE(92882)), NM(104), SITE(92883)), Value(20.0), 1) || !truthy(({ const Value t136445[] = {K_62547}; call(G.out4_1853, undefined, t136445, uint32_t(1)); })))) {
return undefined;
}
Value P14_62550 = f126(K_62547, T4_62549, undefined);
(void)({ const Value t136446 = P14_62550; ({ const Value t136447[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t136446, NM(82), SITE(92884), t136447, uint32_t(5)); }); });
{ double e_62551 = 0.0;
for (; (e_62551 < 4.0); (e_62551 = (e_62551 + 1.0))) {
{
(void)({ const Value t136449 = P14_62550; ({ const Value t136450[] = {Value(((-4.6) + (e_62551 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t136451 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t136451, e_62551); }), Value(false)}; invoke(t136449, NM(82), SITE(92885), t136450, uint32_t(6)); }); });
if (less(({ const Value t136452 = T4_62549; ({ const Value t136453[] = {Value(e_62551)}; invoke(t136452, NM(126), SITE(92886), t136453, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_62552 = (truthy(double(i32(e_62551) & i32(1.0))) ? 1.0 : (-1.0)); double a2_62553 = ((-3.6) + (e_62551 * 2.2)); Value col_62554 = ({ Value t136454 = listed({TX(6586), TX(7362), TX(7363), TX(7364)}); element(t136454, e_62551); });
(void)({ const Value t136455 = K_62547; ({ const Value t136456[] = {add(get(q2_62548, NM(77), SITE(92887)), Value(a2_62553)), get(q2_62548, NM(108), SITE(92888)), ({ Obj* t136457 = object(6); copyInto(t136457, ({ const Value t136458 = K_62547; ({ const Value t136459[] = {({ Value t136460 = get(q2_62548, NM(110), SITE(92889)); add(t136460, Value(e_62551)); })}; invoke(t136458, NM(353), SITE(92890), t136459, uint32_t(1)); }); })); t136457->put(NM(113), TX(866)); t136457->put(NM(130), (truthy(Jmod(e_62551, 3.0)) ? col_62554 : TX(303))); t136457->put(NM(131), TX(303)); t136457->put(NM(133), TX(303)); t136457->put(NM(114), Value(d_62552)); Value{t136457}; })}; invoke(t136455, NM(125), SITE(92891), t136456, uint32_t(3)); }); });
if ((Jmod(e_62551, 3.0) == 0.0)) {
(void)({ const Value t136461 = P14_62550; ({ const Value t136462[] = {Value(Jmin((a2_62553 - (d_62552 * 0.11)), (a2_62553 + (d_62552 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t136463 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t136463, e_62551); }), Value(false)}; invoke(t136461, NM(82), SITE(92892), t136462, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t136464[] = {P14_62550, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_1857, undefined, t136464, uint32_t(5)); });
return undefined;
}
// function 61889
Value w10070(const Call& c) { (void)c;   const Value h4_62780 = c.fn->held_()[0];  Value s2_62782 = c[0]; 
Value l_62783 = Value(array()); double n3_62784 = 9.0;
{ double e_62785 = 0.0;
for (; (e_62785 <= n3_62784); (e_62785 = (e_62785 + 1.0))) {
(void)({ const Value t136948 = l_62783; ({ const Value t136949[] = {listed({Value((-(0.03 + ({ double t136951 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62785) / n3_62784))))); (t136951 * (0.85 + (0.3 * num(({ const Value t136950[] = {s2_62782, Value(e_62785)}; call(h4_62780, undefined, t136950, uint32_t(2)); }))))); })))), Value(((e_62785 / n3_62784) * 0.96))})}; invoke(t136948, NM(2), SITE(93188), t136949, uint32_t(1)); }); });
} }
(void)({ const Value t136952 = l_62783; ({ const Value t136953[] = {listed({Value(0.0), Value(1.0)})}; invoke(t136952, NM(2), SITE(93189), t136953, uint32_t(1)); }); });
{ double e_62786 = n3_62784;
for (; (e_62786 >= 0.0); (e_62786 = (e_62786 - 1.0))) {
(void)({ const Value t136955 = l_62783; ({ const Value t136956[] = {listed({Value((0.03 + ({ double t136958 = (0.085 * std::sin((M_PI * (0.18 + ((0.8 * e_62786) / n3_62784))))); (t136958 * (0.85 + (0.3 * num(({ const Value t136957[] = {s2_62782, Value(e_62786), Value(1.0)}; call(h4_62780, undefined, t136957, uint32_t(3)); }))))); }))), Value(((e_62786 / n3_62784) * 0.96))})}; invoke(t136955, NM(2), SITE(93190), t136956, uint32_t(1)); }); });
} }
(void)({ const Value t136961 = ({ const Value t136959 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t136960[] = {Value(function(w10071, "", 1, {h4_62780, s2_62782}, 2))}; invoke(t136959, NM(16), SITE(93191), t136960, uint32_t(1)); }); }); set(l_62783, NM(243), t136961, SITE(93192)); t136961; });
return l_62783;
}
// function 63199
Value w10175(const Call& c) { (void)c;   const Value K_63352 = c.fn->held_()[0]; const Value i_63353 = c.fn->held_()[1];  Value X_63361 = c[0]; 
return ({ const Value t138716 = get(K_63352, NM(78), SITE(94222)); ({ const Value t138717[] = {X_63361, Value((num(get(i_63353, NM(108), SITE(94223))) - 2.0))}; invoke(t138716, NM(53), SITE(94224), t138717, uint32_t(2)); }); });
}
// cutColor 63758
Value w10234(const Call& c) { (void)c;     Value col_63702 = c[0]; 
Value q2_63703 = ({ const Value t139628 = col_63702; ({ const Value t139629[] = {regex(TX(7509), "g")}; invoke(t139628, NM(1045), SITE(94877), t139629, uint32_t(1)); }); });
return ({ const Value t139632 = q2_63703; !truthy(t139632) ? t139632 : Value((({ double t139631 = ({ double t139630 = num(element(q2_63703, 0.0)); (t139630 + num(element(q2_63703, 1.0))); }); (t139631 + num(element(q2_63703, 2.0))); }) > 330.0)); });
}
// function 64495
Value w10302(const Call& c) { Globals& G = *now_; (void)c;   const Value p_63994 = c.fn->held_()[0]; const Value T4_63993 = c.fn->held_()[1]; const Value town2_63990 = c.fn->held_()[2];  Value K2_63995 = c[0]; Value P14_63996 = c[1]; 
if (truthy(({ const bool t140100 = (Jmod(num(({ Value t140097 = get(p_63994, NM(110), SITE(95094)); add(t140097, get(T4_63993, NM(236), SITE(95095))); })), 3.0) == 2.0); t140100 ? Value(t140100) : ({ const Value t140099 = town2_63990; !truthy(t140099) ? t140099 : ({ const Value t140098[] = {K2_63995, get(p_63994, NM(83), SITE(95096))}; call(G.atSign_1992, undefined, t140098, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t140101 = P14_63996; ({ const Value t140102[] = {Value(0.0), Value(0.0), Value(1.6), TX(88), get(p_63994, NM(110), SITE(95097))}; invoke(t140101, NM(261), SITE(95098), t140102, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t140103[] = {P14_63996, Value(0.0), Value((-0.1)), Value(({ double t140104 = (truthy(town2_63990) ? 10.0 : 8.0); (t140104 + (3.0 * num(get(p_63994, NM(182), SITE(95099))))); })), Value(double(i32(num(({ Value t140105 = get(p_63994, NM(110), SITE(95100)); add(t140105, get(T4_63993, NM(236), SITE(95101))); }))) & i32(15.0)))}; call(G.palm_1770, undefined, t140103, uint32_t(5)); });
if (truthy(({ const Value t140107 = ({ const Value t140106 = town2_63990; !truthy(t140106) ? t140106 : Value(less(get(get(K2_63995, NM(171), SITE(95102)), NM(203), SITE(95103)), Value(0.02), 1)); }); !truthy(t140107) ? t140107 : Value(!truthy(get(get(K2_63995, NM(121), SITE(95104)), NM(1342), SITE(95105)))); }))) {
(void)({ const Value t140108[] = {K2_63995, P14_63996, Value(function(w10303, "", 2, {p_63994, T4_63993}, 2))}; call(G.alive_1679, undefined, t140108, uint32_t(3)); });
}
return undefined;
}
// beds 65737
Value w10381(const Call& c) { Globals& G = *now_; (void)c;     Value K_64232 = c[0]; Value P14_64233 = c[1]; Value l_64234 = c[2]; Value q2_64235 = c[3]; Value t140430 = c[4]; if (t140430.undef()) t140430 = Value(6.0); Value n3_64236 = t140430; Value t140431 = c[5]; if (t140431.undef()) t140431 = Value(0.3); Value al_64237 = t140431; 
(void)({ const Value t140432 = P14_64233; ({ const Value t140433[] = {l_64234, ({ const Value t140434 = K_64232; ({ const Value t140435[] = {q2_64235, Value(0.3)}; invoke(t140434, NM(281), SITE(95318), t140435, uint32_t(2)); }); })}; invoke(t140432, NM(245), SITE(95319), t140433, uint32_t(2)); }); });
Value xs_64238 = ({ const Value t140436 = l_64234; ({ const Value t140437[] = {Value(function(w10382, "", 1, {}, 2))}; invoke(t140436, NM(16), SITE(95320), t140437, uint32_t(1)); }); }); Value ys_64239 = ({ const Value t140438 = l_64234; ({ const Value t140439[] = {Value(function(w10383, "", 1, {}, 2))}; invoke(t140438, NM(16), SITE(95321), t140439, uint32_t(1)); }); }); double a2_64240 = num(({ const Value t140440 = global(NM(14), SITE(95322)); ({ Arr* t140441 = array(1); spread(t140441, xs_64238); const Value t140441r = invoke(t140440, NM(287), SITE(95323), t140441->a, uint32_t(t140441->n)); keep(t140441); t140441r; }); })); double b_64241 = num(({ const Value t140442 = global(NM(14), SITE(95324)); ({ Arr* t140443 = array(1); spread(t140443, xs_64238); const Value t140443r = invoke(t140442, NM(288), SITE(95325), t140443->a, uint32_t(t140443->n)); keep(t140443); t140443r; }); })); double y02_64242 = num(({ const Value t140444 = global(NM(14), SITE(95326)); ({ Arr* t140445 = array(1); spread(t140445, ys_64239); const Value t140445r = invoke(t140444, NM(287), SITE(95327), t140445->a, uint32_t(t140445->n)); keep(t140445); t140445r; }); })); double y12_64243 = num(({ const Value t140446 = global(NM(14), SITE(95328)); ({ Arr* t140447 = array(1); spread(t140447, ys_64239); const Value t140447r = invoke(t140446, NM(288), SITE(95329), t140447->a, uint32_t(t140447->n)); keep(t140447); t140447r; }); })); Value c2_64244 = get(K_64232, NM(128), SITE(95330));
(void)({ const Value t140448 = c2_64244; invoke(t140448, NM(31), SITE(95331), nullptr, uint32_t(0)); });
(void)({ const Value t140449 = P14_64233; ({ const Value t140450[] = {l_64234}; invoke(t140449, NM(244), SITE(95332), t140450, uint32_t(1)); }); });
(void)({ const Value t140451 = c2_64244; invoke(t140451, NM(290), SITE(95333), nullptr, uint32_t(0)); });
{ double e_64247 = 0.0;
for (; less(Value(e_64247), n3_64236, 0); (e_64247 = (e_64247 + 1.0))) {
{
double u_64248 = (({ double t140454 = e_64247; (t140454 + (0.5 * num(({ const Value t140453[] = {n3_64236, Value(e_64247)}; call(G.hash_224, undefined, t140453, uint32_t(2)); })))); }) / num(n3_64236)); Value y_64249 = ({ const Value t140455[] = {Value(y02_64242), Value(y12_64243), Value(u_64248)}; call(G.mix3_221, undefined, t140455, uint32_t(3)); }); double h4_64250 = ({ double t140457 = ((y12_64243 - y02_64242) / num(n3_64236)); (t140457 * (0.24 + (0.3 * num(({ const Value t140456[] = {Value(e_64247), n3_64236}; call(G.hash_224, undefined, t140456, uint32_t(2)); }))))); }); Value p_64251 = Value(array());
{ double k_64252 = 0.0;
for (; (k_64252 <= 8.0); (k_64252 = (k_64252 + 1.0))) {
(void)({ const Value t140459 = p_64251; ({ const Value t140460[] = {listed({({ const Value t140461[] = {Value(a2_64240), Value(b_64241), Value((k_64252 / 8.0))}; call(G.mix3_221, undefined, t140461, uint32_t(3)); }), ({ Value t140463 = add(y_64249, Value(h4_64250)); add(t140463, Value((((y12_64243 - y02_64242) * 0.012) * (num(({ const Value t140462[] = {Value(e_64247), Value(k_64252)}; call(G.hash_224, undefined, t140462, uint32_t(2)); })) - 0.5)))); })})}; invoke(t140459, NM(2), SITE(95334), t140460, uint32_t(1)); }); });
} }
{ double k_64253 = 8.0;
for (; (k_64253 >= 0.0); (k_64253 = (k_64253 - 1.0))) {
(void)({ const Value t140465 = p_64251; ({ const Value t140466[] = {listed({({ const Value t140467[] = {Value(a2_64240), Value(b_64241), Value((k_64253 / 8.0))}; call(G.mix3_221, undefined, t140467, uint32_t(3)); }), add(y_64249, Value((((y12_64243 - y02_64242) * 0.012) * (num(({ const Value t140468[] = {Value(e_64247), Value(k_64253), Value(1.0)}; call(G.hash_224, undefined, t140468, uint32_t(3)); })) - 0.5))))})}; invoke(t140465, NM(2), SITE(95335), t140466, uint32_t(1)); }); });
} }
(void)({ const Value t140469 = P14_64233; ({ const Value t140470[] = {p_64251}; invoke(t140469, NM(244), SITE(95336), t140470, uint32_t(1)); }); });
(void)({ const Value t140475 = ({ const Value t140471 = K_64232; ({ const Value t140472[] = {({ const Value t140473 = get(K_64232, NM(171), SITE(95337)); ({ const Value t140474[] = {(truthy(double(i32(e_64247) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t140473, NM(267), SITE(95338), t140474, uint32_t(1)); }); }), Value((num(al_64237) * (0.3 + (0.7 * num(get(get(K_64232, NM(171), SITE(95339)), NM(263), SITE(95340)))))))}; invoke(t140471, NM(233), SITE(95341), t140472, uint32_t(2)); }); }); set(c2_64244, NM(25), t140475, SITE(95342)); t140475; });
(void)({ const Value t140476 = c2_64244; invoke(t140476, NM(161), SITE(95343), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t140477 = c2_64244; invoke(t140477, NM(38), SITE(95344), nullptr, uint32_t(0)); });
return undefined;
}
// function 66076
Value w10422(const Call& c) { (void)c;     Value __64488 = c[0]; Value e_64489 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_64489) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_64489) * 0.62)))})});
}
// fossilhall 66943
Value w10494(const Call& c) { Globals& G = *now_; (void)c;     Value K_64985 = c[0]; Value i_64986 = c[1]; Value T4_64987 = c[2]; 
Value P14_64988 = ({ const Value t142582[] = {K_64985, T4_64987}; call(G.kit3_2039, undefined, t142582, uint32_t(2)); }); Value q2_64989 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t142583 = P14_64988; ({ const Value t142584[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_64989}; invoke(t142583, NM(82), SITE(96578), t142584, uint32_t(5)); }); });
(void)({ const Value t142585 = P14_64988; ({ const Value t142586[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142585, NM(82), SITE(96579), t142586, uint32_t(5)); }); });
(void)({ const Value t142587 = P14_64988; ({ const Value t142588[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t142589 = K_64985; ({ const Value t142590[] = {({ const Value t142591 = K_64985; ({ const Value t142592[] = {({ const Value t142593 = get(K_64985, NM(171), SITE(96580)); ({ const Value t142594[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t142593, NM(267), SITE(96581), t142594, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t142595 = get(K_64985, NM(171), SITE(96582)); ({ const Value t142596[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t142595, NM(101), SITE(96583), t142596, uint32_t(4)); }); }))))}; invoke(t142591, NM(234), SITE(96584), t142592, uint32_t(3)); }); })}; invoke(t142589, NM(233), SITE(96585), t142590, uint32_t(1)); }); })}; invoke(t142587, NM(245), SITE(96586), t142588, uint32_t(2)); }); });
(void)({ const Value t142597 = P14_64988; ({ const Value t142598[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142597, NM(82), SITE(96587), t142598, uint32_t(5)); }); });
Value b_64990 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t142599 = P14_64988; ({ const Value t142600[] = {({ Arr* t142601 = array(4); t142601->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t142601->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t142601->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t142601, ({ const Value t142602 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t142603[] = {Value(function(w10495, "", 1, {}, 2))}; invoke(t142602, NM(16), SITE(96588), t142603, uint32_t(1)); }); })); Value{t142601}; }), b_64990, Value(Jmax(1.4, (0.3 * num(get(P14_64988, NM(235), SITE(96589))))))}; invoke(t142599, NM(246), SITE(96590), t142600, uint32_t(3)); }); });
(void)({ const Value t142604 = P14_64988; ({ const Value t142605[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_64990, Value(false)}; invoke(t142604, NM(245), SITE(96591), t142605, uint32_t(3)); }); });
(void)({ const Value t142606 = P14_64988; ({ const Value t142607[] = {({ const Value t142608 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t142609[] = {Value(function(w10496, "", 1, {}, 2))}; invoke(t142608, NM(16), SITE(96592), t142609, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t142606, NM(246), SITE(96593), t142607, uint32_t(3)); }); });
(void)({ const Value t142610 = P14_64988; ({ const Value t142611[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_64986, NM(106), SITE(96594))}; invoke(t142610, NM(254), SITE(96595), t142611, uint32_t(9)); }); });
(void)({ const Value t142612 = P14_64988; ({ const Value t142613[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142612, NM(82), SITE(96596), t142613, uint32_t(5)); }); });
(void)({ const Value t142614 = P14_64988; ({ const Value t142615[] = {TX(7781), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t142614, NM(37), SITE(96597), t142615, uint32_t(5)); }); });
(void)({ const Value t142616 = P14_64988; ({ const Value t142617[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t142616, NM(246), SITE(96598), t142617, uint32_t(3)); }); });
(void)({ const Value t142618 = P14_64988; ({ const Value t142619[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t142618, NM(245), SITE(96599), t142619, uint32_t(2)); }); });
(void)({ const Value t142620 = K_64985; ({ const Value t142621[] = {made(SHAPE(434), {TX(7766), Value((num(get(i_64986, NM(77), SITE(96600))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7767), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_64986, NM(108), SITE(96601))) - 1.0)), Value(function(w10497, "", 1, {K_64985, i_64986}, 2))}; invoke(t142620, NM(1475), SITE(96602), t142621, uint32_t(3)); }); });
(void)({ const Value t142622[] = {K_64985, i_64986, Value((num(get(i_64986, NM(108), SITE(96603))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1651), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1651), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1651), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(304)})})})}; call(G.people3_2045, undefined, t142622, uint32_t(4)); });
return undefined;
}
// haybarn 67018
Value w10502(const Call& c) { Globals& G = *now_; (void)c;     Value K_65033 = c[0]; Value i_65034 = c[1]; Value T4_65035 = c[2]; 
Value P14_65036 = ({ const Value t142728[] = {K_65033, T4_65035, made(SHAPE(183), {Value((less(({ const Value t142729 = T4_65035; ({ const Value t142730[] = {Value(1.0)}; invoke(t142729, NM(126), SITE(96668), t142730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142728, uint32_t(3)); }); double h4_65037 = (truthy(Jmod(num(get(i_65034, NM(106), SITE(96669))), 3.0)) ? 7.0 : 5.0);

(void)f10503((-15.0), 0.0, 24.0, h4_65037, P14_65036);
(void)({ const Value t142731 = P14_65036; ({ const Value t142732[] = {({ const Value t142735 = ({ const Value t142733 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t142734[] = {Value(0.0), Value(4.0)}; invoke(t142733, NM(211), SITE(96670), t142734, uint32_t(2)); }); }); ({ const Value t142736[] = {Value(function(w10504, "", 1, {}, 2))}; invoke(t142735, NM(16), SITE(96671), t142736, uint32_t(1)); }); }), get(P14_65036, NM(239), SITE(96672)), Value(1.6)}; invoke(t142731, NM(246), SITE(96673), t142732, uint32_t(3)); }); });
(void)({ const Value t142737 = P14_65036; ({ const Value t142738[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t142739 = P14_65036; ({ const Value t142740[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t142739, NM(249), SITE(96674), t142740, uint32_t(1)); }); })}; invoke(t142737, NM(245), SITE(96675), t142738, uint32_t(2)); }); });
(void)f10503(16.0, 0.0, 14.4, 4.8, P14_65036);
(void)({ const Value t142741 = P14_65036; ({ const Value t142742[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t142741, NM(245), SITE(96676), t142742, uint32_t(2)); }); });
{ double e_65047 = 0.0;
for (; (e_65047 < 5.0); (e_65047 = (e_65047 + 1.0))) {
(void)({ const Value t142744 = P14_65036; ({ const Value t142745[] = {Value(((-26.0) + (e_65047 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t142744, NM(231), SITE(96677), t142745, uint32_t(4)); }); });
} }
(void)({ const Value t142746 = K_65033; ({ const Value t142747[] = {made(SHAPE(434), {TX(1284), add(get(i_65034, NM(77), SITE(96678)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t142748 = G.PAINT_2049; element(t142748, Jmod(num(get(i_65034, NM(106), SITE(96679))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65034, NM(108), SITE(96680))) - 1.0)), Value(function(w10505, "", 1, {K_65033, i_65034}, 2))}; invoke(t142746, NM(1475), SITE(96681), t142747, uint32_t(3)); }); });
(void)({ const Value t142749[] = {K_65033, i_65034, Value((num(get(i_65034, NM(108), SITE(96682))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1652), {TX(625), Value(2.0), Value(1.0)})})})}; call(G.people3_2045, undefined, t142749, uint32_t(4)); });
return undefined;
}
// function 67028
Value w10504(const Call& c) { (void)c;     Value a2_65046 = c[0]; 
return listed({listed({a2_65046, Value(0.0)}), listed({a2_65046, Value(8.4)})});
}
// chair 67161
Value w10517(const Call& c) { (void)c;     Value K_65103 = c[0]; Value X_65104 = c[1]; Value z_65105 = c[2]; Value d_65106 = c[3]; Value t142975 = c[4]; if (t142975.undef()) t142975 = Value(0.0); Value i_65107 = t142975; 
const Value t142976 = K_65103; needObject(t142976); Value c2_65108 = get(t142976, NM(128), SITE(96819)); double m3_65109 = ({ Value t142977 = get(K_65103, NM(181), SITE(96820)); (num(t142977) / num(add(z_65105, get(K_65103, NM(285), SITE(96821))))); }); Value x_65110 = ({ const Value t142978 = K_65103; ({ const Value t142979[] = {X_65104, z_65105}; invoke(t142978, NM(296), SITE(96822), t142979, uint32_t(2)); }); }); Value y_65111 = (less(z_65105, Value(52.0), 0) ? ({ const Value t142980 = K_65103; ({ const Value t142981[] = {({ const Value t142982 = get(K_65103, NM(119), SITE(96823)); ({ const Value t142983[] = {X_65104}; invoke(t142982, NM(40), SITE(96824), t142983, uint32_t(1)); }); }), z_65105}; invoke(t142980, NM(297), SITE(96825), t142981, uint32_t(2)); }); }) : add(({ const Value t142984 = K_65103; ({ const Value t142985[] = {({ const Value t142986 = get(K_65103, NM(78), SITE(96826)); ({ const Value t142987[] = {X_65104, z_65105}; invoke(t142986, NM(53), SITE(96827), t142987, uint32_t(2)); }); }), z_65105}; invoke(t142984, NM(297), SITE(96828), t142985, uint32_t(2)); }); }), Value(1.0))); Value q2_65112 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_65107))) & i32(3.0)));
(void)({ const Value t142988 = c2_65108; invoke(t142988, NM(31), SITE(96829), nullptr, uint32_t(0)); });
(void)({ const Value t142989 = TX(82); set(c2_65108, NM(157), t142989, SITE(96830)); t142989; });
(void)({ Value t142990 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f10518(t142990, Jmax(0.7, (0.035 * m3_65109)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65108, x_65110, d_65106, m3_65109, y_65111, K_65103); });
(void)({ Value t142991 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f10518(t142991, Jmax(0.7, (0.035 * m3_65109)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65108, x_65110, d_65106, m3_65109, y_65111, K_65103); });
(void)f10518(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_65109)), q2_65112, c2_65108, x_65110, d_65106, m3_65109, y_65111, K_65103);
(void)({ const Value t142992 = c2_65108; invoke(t142992, NM(38), SITE(96831), nullptr, uint32_t(0)); });
return undefined;
}
// beachchairs 67926
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_65626 = c[0]; Value q2_65627 = c[1]; Value T4_65628 = c[2]; 
if (!truthy(({ const Value t144179[] = {K_65626, q2_65627}; call(G.byWater_2060, undefined, t144179, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t144180[] = {K_65626}; call(G.day7_2064, undefined, t144180, uint32_t(1)); })) || less(get(get(K_65626, NM(120), SITE(97615)), NM(103), SITE(97616)), Value(0.3), 1))) {
return undefined;
}
Value P14_65629 = f126(K_65626, T4_65628, undefined);
{ double e_65630 = 0.0;
for (; (e_65630 < 4.0); (e_65630 = (e_65630 + 1.0))) {
{
double a2_65631 = ((-4.0) + (e_65630 * 2.2));
(void)({ const Value t144182 = P14_65629; ({ const Value t144183[] = {listed({listed({listed({Value((a2_65631 - 0.44)), Value(0.42)}), listed({Value((a2_65631 + 0.26)), Value(0.34)}), listed({Value((a2_65631 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_65631 - 0.4)), Value(0.0)}), listed({Value((a2_65631 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_65631 + 0.3)), Value(0.0)}), listed({Value((a2_65631 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_65631 - 0.44)), Value(0.66)}), listed({Value((a2_65631 + 0.38)), Value(0.62)})})}), ({ Value t144184 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t144184, double(i32(e_65630) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T4_65628, NM(235), SITE(97617))))))}; invoke(t144182, NM(246), SITE(97618), t144183, uint32_t(3)); }); });
if (!(e_65630 == 2.0)) {
(void)({ const Value t144185[] = {K_65626, q2_65627, Value((a2_65631 + 0.06)), made(SHAPE(1690), {({ Value t144186 = listed({TX(1011), TX(866), TX(866), TX(1009)}); element(t144186, e_65630); }), ((e_65630 == 3.0) ? TX(814) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_65630) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_65630)}; call(G.doer_2067, undefined, t144185, uint32_t(5)); });
}
}
} }
return undefined;
}
// ditchkids 68269
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_65851 = c[0]; Value q2_65852 = c[1]; Value T4_65853 = c[2]; 
if (!truthy(({ const Value t144699[] = {K_65851}; call(G.out5_2062, undefined, t144699, uint32_t(1)); }))) {
return undefined;
}
Value P14_65854 = f126(K_65851, T4_65853, undefined);
(void)({ const Value t144700 = P14_65854; ({ const Value t144701[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t144702 = K_65851; ({ const Value t144703[] = {({ const Value t144704 = K_65851; ({ const Value t144705[] = {get(get(K_65851, NM(171), SITE(97921)), NM(274), SITE(97922)), get(get(K_65851, NM(171), SITE(97923)), NM(78), SITE(97924)), Value(0.4)}; invoke(t144704, NM(234), SITE(97925), t144705, uint32_t(3)); }); })}; invoke(t144702, NM(233), SITE(97926), t144703, uint32_t(1)); }); }), Value(false)}; invoke(t144700, NM(245), SITE(97927), t144701, uint32_t(3)); }); });
{ double e_65855 = 0.0;
for (; (e_65855 < 2.0); (e_65855 = (e_65855 + 1.0))) {
{
double a2_65856 = ({ double t144708 = ((-1.6) + (e_65855 * 2.6)); (t144708 + (0.5 * std::sin(({ double t144707 = (num(get(K_65851, NM(123), SITE(97928))) * 0.3); (t144707 + e_65855); })))); });
(void)({ const Value t144709 = P14_65854; ({ const Value t144710[] = {Value(a2_65856), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t144709, NM(248), SITE(97929), t144710, uint32_t(5)); }); });
(void)({ const Value t144711 = K_65851; ({ const Value t144712[] = {add(get(q2_65852, NM(77), SITE(97930)), Value(a2_65856)), get(q2_65852, NM(108), SITE(97931)), ({ const Value t144713[] = {K_65851, ({ Value t144714 = get(q2_65852, NM(110), SITE(97932)); add(t144714, Value(e_65855)); }), made(SHAPE(1307), {TX(866), Value((truthy(e_65855) ? (-1.0) : 1.0)), TX(7823)})}; call(G.kids_401, undefined, t144713, uint32_t(3)); })}; invoke(t144711, NM(125), SITE(97933), t144712, uint32_t(3)); }); });
}
} }
(void)({ const Value t144715 = K_65851; ({ const Value t144716[] = {add(get(q2_65852, NM(77), SITE(97934)), Value(4.6)), get(q2_65852, NM(108), SITE(97935)), ({ const Value t144717[] = {K_65851, add(get(q2_65852, NM(110), SITE(97936)), Value(4.0)), made(SHAPE(4), {TX(959), Value((-1.0))})}; call(G.kids_401, undefined, t144717, uint32_t(3)); })}; invoke(t144715, NM(125), SITE(97937), t144716, uint32_t(3)); }); });
return undefined;
}
// oldtractors 68336
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_65896 = c[0]; Value q2_65897 = c[1]; Value T4_65898 = c[2]; 
Value g_65899 = ({ const Value t144850[] = {K_65896, Value(110.0), Value(3.4), Value((num(({ const Value t144851 = T4_65898; ({ const Value t144852[] = {Value(1.0)}; invoke(t144851, NM(126), SITE(98029), t144852, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144850, uint32_t(4)); }); Value d_65900 = ({ const Value t144853 = get(g_65899, NM(114), SITE(98030)); truthy(t144853) ? t144853 : Value(1.0); });
{ double e_65901 = 0.0;
for (; (e_65901 < 4.0); (e_65901 = (e_65901 + 1.0))) {
{
double X_65902 = ({ Value t144856 = ({ Value t144855 = get(q2_65897, NM(77), SITE(98031)); add(t144855, get(g_65899, NM(7), SITE(98032))); }); (num(t144856) - ((num(d_65900) * e_65901) * 5.4)); }); const Value t144859 = listOf(({ const Value t144857 = T4_65898; ({ const Value t144858[] = {Value(X_65902)}; invoke(t144857, NM(53), SITE(98033), t144858, uint32_t(1)); }); })); Value x_65903 = element(t144859, 0.0); Value y_65904 = element(t144859, 1.0);
(void)({ const Value t144860 = G.small4_2080; ({ const Value t144861[] = {K_65896, ({ Obj* t144862 = object(2); copyInto(t144862, q2_65897); t144862->put(NM(110), ({ Value t144863 = get(q2_65897, NM(110), SITE(98034)); add(t144863, Value(e_65901)); })); Value{t144862}; }), ({ Obj* t144864 = object(4); copyInto(t144864, T4_65898); t144864->put(NM(7), x_65903); t144864->put(NM(8), y_65904); t144864->put(NM(126), Value(function(w10663, "r", 0, {d_65900}, 2))); Value{t144864}; })}; invoke(t144860, NM(3012), SITE(98035), t144861, uint32_t(3)); }); });
(void)({ const Value t144865 = get(K_65896, NM(128), SITE(98036)); invoke(t144865, NM(31), SITE(98037), nullptr, uint32_t(0)); });
(void)({ const Value t144866 = get(K_65896, NM(128), SITE(98038)); ({ const Value t144867[] = {Value(0.0), Value(((-0.72) * num(get(T4_65898, NM(235), SITE(98039)))))}; invoke(t144866, NM(180), SITE(98040), t144867, uint32_t(2)); }); });
(void)({ const Value t144868 = K_65896; ({ const Value t144869[] = {Value((X_65902 - (0.72 * num(d_65900)))), get(q2_65897, NM(108), SITE(98041)), ({ Obj* t144870 = object(5); copyInto(t144870, ({ const Value t144871 = K_65896; ({ const Value t144872[] = {({ Value t144873 = get(q2_65897, NM(110), SITE(98042)); add(t144873, Value(e_65901)); })}; invoke(t144871, NM(353), SITE(98043), t144872, uint32_t(1)); }); })); t144870->put(NM(113), TX(866)); t144870->put(NM(114), d_65900); t144870->put(NM(143), Value(2.0)); t144870->put(NM(135), Value(0.96)); Value{t144870}; })}; invoke(t144868, NM(125), SITE(98044), t144869, uint32_t(3)); }); });
(void)({ const Value t144874 = get(K_65896, NM(128), SITE(98045)); invoke(t144874, NM(38), SITE(98046), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// wash3 68426
Value w10676(const Call& c) { (void)c;     Value K_65953 = c[0]; Value P14_65954 = c[1]; Value l_65955 = c[2]; Value col_65956 = c[3]; Value t144979 = c[4]; if (t144979.undef()) t144979 = Value(0.5); Value al_65957 = t144979; 
double v_65958 = (num(get(get(K_65953, NM(171), SITE(98128)), NM(203), SITE(98129))) * num(al_65957));
if ((v_65958 < 0.02)) {
return undefined;
}
Value c2_65959 = get(K_65953, NM(128), SITE(98130));
double a0_65960 = 1000000000.0; double a1_65961 = (-1000000000.0);
for (Walk t144980(l_65955); t144980.next();) { const Value t144981 = listOf(t144980.now()); Value b_65963 = element(t144981, 1.0);
{
(void)(a0_65960 = Jmin(a0_65960, Jmax(0.0, num(b_65963))));
(void)(a1_65961 = Jmax(a1_65961, num(b_65963)));
}
}
Value g_65962 = ({ const Value t144982 = c2_65959; ({ const Value t144983[] = {Value(0.0), ({ const Value t144984 = P14_65954; ({ const Value t144985[] = {Value(a0_65960)}; invoke(t144984, NM(241), SITE(98131), t144985, uint32_t(1)); }); }), Value(0.0), ({ const Value t144986 = P14_65954; ({ const Value t144987[] = {Value(a1_65961)}; invoke(t144986, NM(241), SITE(98132), t144987, uint32_t(1)); }); })}; invoke(t144982, NM(265), SITE(98133), t144983, uint32_t(4)); }); });
(void)({ const Value t144988 = g_65962; ({ const Value t144989[] = {Value(0.0), ({ const Value t144990 = K_65953; ({ const Value t144991[] = {col_65956, Value(v_65958)}; invoke(t144990, NM(233), SITE(98134), t144991, uint32_t(2)); }); })}; invoke(t144988, NM(43), SITE(98135), t144989, uint32_t(2)); }); });
(void)({ const Value t144992 = g_65962; ({ const Value t144993[] = {Value(0.5), ({ const Value t144994 = K_65953; ({ const Value t144995[] = {col_65956, Value((v_65958 * 0.55))}; invoke(t144994, NM(233), SITE(98136), t144995, uint32_t(2)); }); })}; invoke(t144992, NM(43), SITE(98137), t144993, uint32_t(2)); }); });
(void)({ const Value t144996 = g_65962; ({ const Value t144997[] = {Value(1.0), ({ const Value t144998 = K_65953; ({ const Value t144999[] = {col_65956, Value((v_65958 * 0.22))}; invoke(t144998, NM(233), SITE(98138), t144999, uint32_t(2)); }); })}; invoke(t144996, NM(43), SITE(98139), t144997, uint32_t(2)); }); });
(void)({ const Value t145000 = P14_65954; ({ const Value t145001[] = {l_65955}; invoke(t145000, NM(244), SITE(98140), t145001, uint32_t(1)); }); });
(void)({ const Value t145002 = g_65962; set(c2_65959, NM(25), t145002, SITE(98141)); t145002; });
(void)({ const Value t145003 = c2_65959; invoke(t145003, NM(161), SITE(98142), nullptr, uint32_t(0)); });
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
// function 70531
Value w10899(const Call& c) { (void)c;   const Value K_67051 = c.fn->held_()[0]; const Value q2_67052 = c.fn->held_()[1];   
(void)({ const Value t147253 = K_67051; ({ const Value t147254[] = {add(get(q2_67052, NM(77), SITE(99369)), Value(7.0)), get(q2_67052, NM(108), SITE(99370)), ({ Obj* t147255 = object(4); copyInto(t147255, ({ const Value t147256 = K_67051; ({ const Value t147257[] = {get(q2_67052, NM(110), SITE(99371))}; invoke(t147256, NM(353), SITE(99372), t147257, uint32_t(1)); }); })); t147255->put(NM(135), Value(0.74)); t147255->put(NM(57), TX(934)); t147255->put(NM(114), Value((-1.0))); Value{t147255}; })}; invoke(t147253, NM(125), SITE(99373), t147254, uint32_t(3)); }); });
return undefined;
}
// function 71522
Value w11010(const Call& c) { (void)c;   const Value K_67688 = c.fn->held_()[0]; const Value i_67689 = c.fn->held_()[1];   
(void)({ const Value t149345 = K_67688; ({ const Value t149346[] = {TX(7954), add(get(i_67689, NM(77), SITE(100787)), Value(4.0)), Value((num(get(i_67689, NM(108), SITE(100788))) - 2.0)), made(SHAPE(1730), {Value((-1.0)), get(K_67688, NM(123), SITE(100789))})}; invoke(t149345, NM(946), SITE(100790), t149346, uint32_t(4)); }); });
return undefined;
}
// onPavement 72122
Value w11048(const Call& c) { (void)c;     Value K_67871 = c[0]; 
Value Q2_67872 = ({ const Value t149840 = global(NM(50), SITE(101118)); ({ const Value t149841[] = {K_67871}; invoke(t149840, NM(1487), SITE(101119), t149841, uint32_t(1)); }); });
(void)({ const Value t149842 = Value(function(w11050, "", 3, {K_67871}, 2)); set(Q2_67872, NM(125), t149842, SITE(101120)); t149842; });
(void)({ const Value t149843 = Value(function(w11053, "", 4, {K_67871}, 2)); set(Q2_67872, NM(946), t149843, SITE(101121)); t149843; });
if (truthy(get(K_67871, NM(638), SITE(101122)))) {
(void)({ const Value t149844 = Value(function(w11056, "", 7, {K_67871}, 2)); set(Q2_67872, NM(638), t149844, SITE(101123)); t149844; });
}
return Q2_67872;
}
// disc 72839
Value w11144(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_68146 = c.fn->held_()[0]; const Value X_68147 = c.fn->held_()[1]; const Value Y_68148 = c.fn->held_()[2]; const Value m3_68143 = c.fn->held_()[3]; const Value ink_68144 = c.fn->held_()[4]; const Value x_68141 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value a2_68172 = c[0]; Value b_68173 = c[1]; Value r_68174 = c[2]; Value f3_68175 = c[3]; Value s2_68176 = c[4]; 
(void)({ const Value t150722 = c2_68146; invoke(t150722, NM(159), SITE(101637), nullptr, uint32_t(0)); });
(void)({ const Value t150723 = c2_68146; ({ const Value t150724[] = {f11138(a2_68172, x_68141, m3_68143, dir_68145), Value(f11139(b_68173, y_68142, m3_68143)), Value(std::fabs((num(r_68174) * num(m3_68143)))), Value(0.0), Value(G.TAU39_2227)}; invoke(t150723, NM(175), SITE(101638), t150724, uint32_t(5)); }); });
if (truthy(f3_68175)) {
{
(void)({ const Value t150725 = f3_68175; set(c2_68146, NM(25), t150725, SITE(101639)); t150725; });
(void)({ const Value t150726 = c2_68146; invoke(t150726, NM(161), SITE(101640), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68176)) {
{
(void)({ const Value t150727 = ink_68144; set(c2_68146, NM(158), t150727, SITE(101641)); t150727; });
(void)({ const Value t150728 = c2_68146; invoke(t150728, NM(163), SITE(101642), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// neonText2 72875
Value w11148(const Call& c) { Globals& G = *now_; (void)c;     Value K_68200 = c[0]; Value P14_68201 = c[1]; Value t_68202 = c[2]; Value a2_68203 = c[3]; Value b_68204 = c[4]; Value h4_68205 = c[5]; Value col_68206 = c[6]; Value t150776 = c[7]; if (t150776.undef()) t150776 = Value(1.0); Value on13_68207 = t150776; Value t150777 = c[8]; if (t150777.undef()) t150777 = TX(11); Value al_68208 = t150777; 
double n3_68209 = (num(get(get(K_68200, NM(171), SITE(101672)), NM(203), SITE(101673))) * num(on13_68207)); const Value t150778 = K_68200; needObject(t150778); Value c2_68210 = get(t150778, NM(128), SITE(101674));
if (((num(h4_68205) * num(get(P14_68201, NM(235), SITE(101675)))) < 3.4)) {
return undefined;
}
(void)({ const Value t150781 = ({ const Value t150779 = K_68200; ({ const Value t150780[] = {Value((num(h4_68205) * num(get(P14_68201, NM(235), SITE(101676))))), Value(700.0)}; invoke(t150779, NM(283), SITE(101677), t150780, uint32_t(2)); }); }); set(c2_68210, NM(24), t150781, SITE(101678)); t150781; });
(void)({ const Value t150782 = al_68208; set(c2_68210, NM(28), t150782, SITE(101679)); t150782; });
Value q2_68211 = ({ const Value t150783[] = {Value(n3_68209), Value(0.02), Value(0.4)}; call(G.ease_223, undefined, t150783, uint32_t(3)); });
if ((n3_68209 > 0.02)) {
{
(void)({ const Value t150786 = ({ const Value t150784 = K_68200; ({ const Value t150785[] = {col_68206, Value((0.3 * n3_68209))}; invoke(t150784, NM(233), SITE(101680), t150785, uint32_t(2)); }); }); set(c2_68210, NM(158), t150786, SITE(101681)); t150786; });
(void)({ const double t150787 = 3.0; set(c2_68210, NM(162), Value(t150787), SITE(101682)); t150787; });
(void)({ const Value t150788 = c2_68210; ({ const Value t150789[] = {t_68202, ({ const Value t150790 = P14_68201; ({ const Value t150791[] = {a2_68203}; invoke(t150790, NM(83), SITE(101683), t150791, uint32_t(1)); }); }), ({ const Value t150792 = P14_68201; ({ const Value t150793[] = {b_68204}; invoke(t150792, NM(241), SITE(101684), t150793, uint32_t(1)); }); })}; invoke(t150788, NM(1739), SITE(101685), t150789, uint32_t(3)); }); });
}
}
(void)({ const Value t150806 = ({ const Value t150794 = K_68200; ({ const Value t150795[] = {({ const Value t150796 = K_68200; ({ const Value t150797[] = {({ const Value t150798 = K_68200; ({ const Value t150799[] = {({ const Value t150800 = get(K_68200, NM(171), SITE(101686)); ({ const Value t150801[] = {({ const Value t150802 = K_68200; ({ const Value t150803[] = {col_68206, G.WHITE12_2228, Value(0.3)}; invoke(t150802, NM(234), SITE(101687), t150803, uint32_t(3)); }); })}; invoke(t150800, NM(267), SITE(101688), t150801, uint32_t(1)); }); }), get(get(K_68200, NM(171), SITE(101689)), NM(78), SITE(101690)), Value(0.15)}; invoke(t150798, NM(234), SITE(101691), t150799, uint32_t(3)); }); }), ({ const Value t150804 = K_68200; ({ const Value t150805[] = {col_68206, G.WHITE12_2228, Value(0.45)}; invoke(t150804, NM(234), SITE(101692), t150805, uint32_t(3)); }); }), q2_68211}; invoke(t150796, NM(234), SITE(101693), t150797, uint32_t(3)); }); }), Value((1.0 - ((num(q2_68211) * 0.7) * (1.0 - n3_68209))))}; invoke(t150794, NM(233), SITE(101694), t150795, uint32_t(2)); }); }); set(c2_68210, NM(25), t150806, SITE(101695)); t150806; });
(void)({ const Value t150807 = c2_68210; ({ const Value t150808[] = {t_68202, ({ const Value t150809 = P14_68201; ({ const Value t150810[] = {a2_68203}; invoke(t150809, NM(83), SITE(101696), t150810, uint32_t(1)); }); }), ({ const Value t150811 = P14_68201; ({ const Value t150812[] = {b_68204}; invoke(t150811, NM(241), SITE(101697), t150812, uint32_t(1)); }); })}; invoke(t150807, NM(29), SITE(101698), t150808, uint32_t(3)); }); });
(void)({ const Value t150813 = TX(12); set(c2_68210, NM(28), t150813, SITE(101699)); t150813; });
(void)({ const double t150814 = 1.0; set(c2_68210, NM(162), Value(t150814), SITE(101700)); t150814; });
return undefined;
}
// set6 72904
Value w11153(const Call& c) { (void)c;     Value n3_68222 = c[0]; Value f3_68223 = c[1]; 
return ({ const Value t150831 = global(NM(154), SITE(101708)); ({ const Value t150832[] = {made(SHAPE(11), {n3_68222}), Value(function(w11154, "", 2, {f3_68223}, 2))}; invoke(t150831, NM(100), SITE(101709), t150832, uint32_t(2)); }); });
}
// buddha 73981
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_68596 = c[0]; Value i_68597 = c[1]; Value T4_68598 = c[2]; 
const Value t151645 = T4_68598; needObject(t151645); Value r_68599 = get(t151645, NM(126), SITE(102176)); double m3_68600 = (num(get(T4_68598, NM(235), SITE(102177))) * 1.5); Value P14_68601 = ({ const Value t151646[] = {K_68596, get(T4_68598, NM(83), SITE(102178)), add(get(T4_68598, NM(8), SITE(102179)), Value(2.0)), Value(m3_68600), get(T4_68598, NM(48), SITE(102180))}; call(G.pen5_2238, undefined, t151646, uint32_t(5)); }); Value q2_68602 = ({ const Value t151647 = T4_68598; ({ const Value t151648[] = {listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t151647, NM(240), SITE(102181), t151648, uint32_t(1)); }); }); const Value t151649 = K_68596; needObject(t151649); Value c2_68603 = get(t151649, NM(128), SITE(102182));
(void)({ const double t151650 = 0.9; set(c2_68603, NM(162), Value(t151650), SITE(102183)); t151650; });
(void)({ const Value t151651 = P14_68601; ({ const Value t151652[] = {Value((-13.0)), Value((-4.0)), Value(26.0), Value(8.0), ({ const Value t151653 = T4_68598; ({ const Value t151654[] = {listed({Value(196.0), Value(190.0), Value(172.0)})}; invoke(t151653, NM(240), SITE(102184), t151654, uint32_t(1)); }); })}; invoke(t151651, NM(82), SITE(102185), t151652, uint32_t(5)); }); });
(void)({ const Value t151655 = P14_68601; ({ const Value t151656[] = {listed({listed({Value((-12.0)), Value(4.0)}), listed({Value((-13.0)), Value(6.4), Value((-9.0)), Value(7.6)}), listed({Value((-6.0)), Value(8.4), Value((-6.2)), Value(11.0)}), listed({Value((-7.4)), Value(16.0), Value((-5.0)), Value(18.4)}), listed({Value((-3.0)), Value(19.4), Value((-2.0)), Value(19.8)}), listed({Value((-3.2)), Value(22.0), Value((-2.4)), Value(24.4)}), listed({Value((-1.6)), Value(26.6), Value(0.0), Value(27.6)}), listed({Value(1.6), Value(26.6), Value(2.4), Value(24.4)}), listed({Value(3.2), Value(22.0), Value(2.0), Value(19.8)}), listed({Value(3.0), Value(19.4), Value(5.0), Value(18.4)}), listed({Value(7.4), Value(16.0), Value(6.2), Value(11.0)}), listed({Value(6.0), Value(8.4), Value(9.0), Value(7.6)}), listed({Value(13.0), Value(6.4), Value(12.0), Value(4.0)})}), q2_68602}; invoke(t151655, NM(481), SITE(102186), t151656, uint32_t(2)); }); });
{
Value curls_68604 = ({ const Value t151657 = T4_68598; ({ const Value t151658[] = {listed({Value(168.0), Value(164.0), Value(150.0)})}; invoke(t151657, NM(240), SITE(102187), t151658, uint32_t(1)); }); }); Value dk_68605 = ({ const Value t151659 = K_68596; ({ const Value t151660[] = {G.BLACK11_2230, Value(0.34)}; invoke(t151659, NM(233), SITE(102188), t151660, uint32_t(2)); }); });
(void)({ const Value t151661 = P14_68601; ({ const Value t151662[] = {listed({listed({Value((-2.75)), Value(23.6)}), listed({Value((-2.5)), Value(26.2), Value((-1.05)), Value(26.9)}), listed({Value((-1.0)), Value(28.4), Value(0.0), Value(28.5)}), listed({Value(1.0), Value(28.4), Value(1.05), Value(26.9)}), listed({Value(2.5), Value(26.2), Value(2.75), Value(23.6)}), listed({Value(1.7), Value(25.2), Value(0.0), Value(25.3)}), listed({Value((-1.7)), Value(25.2), Value((-2.75)), Value(23.6)})}), curls_68604}; invoke(t151661, NM(481), SITE(102189), t151662, uint32_t(2)); }); });
for (Walk t151663(listed({Value((-1.0)), Value(1.0)})); t151663.next();) { Value d_68606 = t151663.now();
{
(void)({ const Value t151664 = P14_68601; ({ const Value t151665[] = {listed({listed({Value((num(d_68606) * 2.6)), Value(23.9)}), listed({Value((num(d_68606) * 3.2)), Value(23.4), Value((num(d_68606) * 2.95)), Value(21.2)}), listed({Value((num(d_68606) * 2.6)), Value(20.6), Value((num(d_68606) * 2.45)), Value(21.6)})}), q2_68602}; invoke(t151664, NM(481), SITE(102190), t151665, uint32_t(2)); }); });
if ((m3_68600 > 1.2)) {
(void)({ const Value t151666 = P14_68601; ({ const Value t151667[] = {listed({listed({Value((num(d_68606) * 0.55)), Value(23.1)}), listed({Value((num(d_68606) * 1.15)), Value(22.7), Value((num(d_68606) * 1.8)), Value(23.2)})}), null, dk_68605}; invoke(t151666, NM(481), SITE(102191), t151667, uint32_t(3)); }); });
}
if ((m3_68600 > 1.2)) {
(void)({ const Value t151668 = P14_68601; ({ const Value t151669[] = {listed({listed({Value((num(d_68606) * 0.4)), Value(23.8)}), listed({Value((num(d_68606) * 1.1)), Value(24.4), Value((num(d_68606) * 1.95)), Value(23.8)})}), null, dk_68605}; invoke(t151668, NM(481), SITE(102192), t151669, uint32_t(3)); }); });
}
}
}
if ((m3_68600 > 1.2)) {
{
(void)({ const Value t151670 = P14_68601; ({ const Value t151671[] = {listed({listed({Value((-0.8)), Value(20.9)}), listed({Value(0.0), Value(20.5), Value(0.8), Value(20.9)})}), null, dk_68605}; invoke(t151670, NM(481), SITE(102193), t151671, uint32_t(3)); }); });
(void)({ const Value t151672 = P14_68601; ({ const Value t151673[] = {listed({listed({listed({Value(0.1), Value(23.4)}), listed({Value(0.3), Value(21.9)}), listed({Value((-0.3)), Value(21.8)})})}), dk_68605, Value(0.8)}; invoke(t151672, NM(246), SITE(102194), t151673, uint32_t(3)); }); });
}
}
}
if ((m3_68600 > 0.7)) {
(void)({ const Value t151674 = P14_68601; ({ const Value t151675[] = {listed({listed({listed({Value((-6.0)), Value(11.0)}), listed({Value((-3.0)), Value(9.0)}), listed({Value(3.0), Value(9.0)}), listed({Value(6.0), Value(11.0)})}), listed({listed({Value((-4.6)), Value(17.6)}), listed({Value(0.0), Value(11.4)}), listed({Value(3.4), Value(9.4)})}), listed({listed({Value((-9.0)), Value(7.4)}), listed({Value(0.0), Value(5.4)}), listed({Value(9.0), Value(7.4)})})}), ({ const Value t151676 = K_68596; ({ const Value t151677[] = {G.BLACK11_2230, Value(0.28)}; invoke(t151676, NM(233), SITE(102195), t151677, uint32_t(2)); }); }), Value(0.8)}; invoke(t151674, NM(246), SITE(102196), t151675, uint32_t(3)); }); });
}
if (less(get(get(K_68596, NM(171), SITE(102197)), NM(203), SITE(102198)), Value(0.01), 1)) {
{
(void)({ const Value t151678[] = {K_68596, ({ const Value t151679 = P14_68601; ({ const Value t151680[] = {Value(0.0)}; invoke(t151679, NM(83), SITE(102199), t151680, uint32_t(1)); }); }), ({ const Value t151681 = P14_68601; ({ const Value t151682[] = {Value(15.0)}; invoke(t151681, NM(241), SITE(102200), t151682, uint32_t(1)); }); }), Value((20.0 * m3_68600)), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 * num(get(get(K_68596, NM(171), SITE(102201)), NM(203), SITE(102202)))))}; call(G.glow2_2239, undefined, t151678, uint32_t(6)); });
(void)({ const Value t151685 = ({ const Value t151683 = K_68596; ({ const Value t151684[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.24 * num(get(get(K_68596, NM(171), SITE(102203)), NM(203), SITE(102204)))))}; invoke(t151683, NM(233), SITE(102205), t151684, uint32_t(2)); }); }); set(c2_68603, NM(25), t151685, SITE(102206)); t151685; });
(void)({ const Value t151686 = c2_68603; ({ const Value t151687[] = {({ const Value t151688 = P14_68601; ({ const Value t151689[] = {Value((-6.0))}; invoke(t151688, NM(83), SITE(102207), t151689, uint32_t(1)); }); }), ({ const Value t151690 = P14_68601; ({ const Value t151691[] = {Value(26.0)}; invoke(t151690, NM(241), SITE(102208), t151691, uint32_t(1)); }); }), Value((12.0 * m3_68600)), Value((22.0 * m3_68600))}; invoke(t151686, NM(44), SITE(102209), t151687, uint32_t(4)); }); });
}
}
(void)({ r_68599; undefined; });
return undefined;
}
// w 77809
double f11452(double y_70557) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_70557 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t157342[] = {Value(y_70557), Value(74.0), Value(100.0)}; call(G.ease_223, undefined, t157342, uint32_t(3)); }))));
}
// function 78095
Value w11482(const Call& c) { (void)c;   const Value K_70762 = c.fn->held_()[0]; const Value i_70763 = c.fn->held_()[1];   
{ double e_70780 = 0.0;
for (; (e_70780 < 4.0); (e_70780 = (e_70780 + 1.0))) {
(void)({ double t158020 = ({ double t158018 = (num(get(i_70763, NM(77), SITE(106118))) - 20.0); (t158018 + (e_70780 * 13.0)); }); double t158021 = (num(get(i_70763, NM(108), SITE(106119))) - 2.0); Value t158022 = ({ Value t158019 = get(i_70763, NM(106), SITE(106120)); add(t158019, Value(e_70780)); }); f2881(K_70762, Value(t158020), Value(t158021), t158022, Value((truthy(double(i32(e_70780) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// function 78155
Value w11489(const Call& c) { (void)c;     Value __70825 = c[0]; Value e_70826 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_70826) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_70826) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_70826), 3.0))))})});
}
// goattree 78462
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value K_71036 = c[0]; Value q2_71037 = c[1]; Value T4_71038 = c[2]; 
Value f3_71039 = get(T4_71038, NM(161), SITE(106644)); double h4_71040 = 5.4; Value P14_71041 = ({ const Value t158852[] = {K_71036, get(T4_71038, NM(7), SITE(106645)), get(T4_71038, NM(8), SITE(106646)), get(T4_71038, NM(235), SITE(106647)), get(T4_71038, NM(239), SITE(106648))}; call(G.pen5_2238, undefined, t158852, uint32_t(5)); });
(void)({ const Value t158853 = T4_71038; ({ const Value t158854[] = {get(T4_71038, NM(7), SITE(106649)), get(T4_71038, NM(8), SITE(106650)), Value(3.0)}; invoke(t158853, NM(315), SITE(106651), t158854, uint32_t(3)); }); });
(void)({ Value t158855 = get(q2_71037, NM(77), SITE(106652)); Value t158856 = get(q2_71037, NM(108), SITE(106653)); Value t158857 = get(q2_71037, NM(110), SITE(106654)); Value t158858 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2606(K_71036, TX(7990), t158855, t158856, Value((h4_71040 * 1.15)), t158857, f3_71039, t158858, get(T4_71038, NM(8), SITE(106655))); });
(void)({ const Value t158859 = P14_71041; ({ const Value t158860[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t158861[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_71039, undefined, t158861, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T4_71038, NM(235), SITE(106656))))))}; invoke(t158859, NM(246), SITE(106657), t158860, uint32_t(3)); }); });

const Value t158862 = K_71036; needObject(t158862); Value c2_71043 = get(t158862, NM(128), SITE(106658));
(void)({ const Value t158863 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t158864[] = {Value(function(w11525, "", 2, {c2_71043, T4_71038, K_71036, q2_71037}, 2))}; invoke(t158863, NM(21), SITE(106659), t158864, uint32_t(1)); }); });
(void)f11524(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K_71036, q2_71037);
(void)({ const Value t158865 = K_71036; ({ const Value t158866[] = {add(get(q2_71037, NM(77), SITE(106660)), Value(4.0)), get(q2_71037, NM(108), SITE(106661)), ({ Obj* t158867 = object(4); copyInto(t158867, ({ const Value t158868 = K_71036; ({ const Value t158869[] = {get(q2_71037, NM(110), SITE(106662))}; invoke(t158868, NM(353), SITE(106663), t158869, uint32_t(1)); }); })); t158867->put(NM(113), TX(866)); t158867->put(NM(538), TX(1976)); t158867->put(NM(114), Value((-1.0))); Value{t158867}; })}; invoke(t158865, NM(125), SITE(106664), t158866, uint32_t(3)); }); });
return undefined;
}
// species 78825
Value w11570(const Call& c) { (void)c;     Value r_71289 = c[0]; Value d_71290 = c[1]; 
return (less(r_71289, Value(0.3), 0) ? listed({TX(73), Value(5.0), Value(10.0)}) : (less(r_71289, Value(0.5), 0) ? listed({TX(2037), Value(3.0), Value(6.5)}) : (less(r_71289, Value(0.56), 0) ? listed({TX(7990), Value(6.0), Value(11.0)}) : (less(r_71289, Value((0.6 + (num(d_71290) * 0.02))), 0) ? listed({TX(8121), Value(6.0), Value(10.0)}) : (less(r_71289, Value(0.84), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(8122), Value(1.6), Value(3.6)}))))));
}
// species 79010
Value w11578(const Call& c) { (void)c;     Value r_71298 = c[0]; 
return (less(r_71298, Value(0.22), 0) ? listed({TX(8127), Value(2.4), Value(4.4)}) : (less(r_71298, Value(0.4), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71298, Value(0.56), 0) ? listed({TX(7997), Value(9.0), Value(17.0)}) : (less(r_71298, Value(0.7), 0) ? listed({TX(7965), Value(1.4), Value(2.3)}) : (less(r_71298, Value(0.8), 0) ? listed({TX(73), Value(4.0), Value(7.0)}) : (less(r_71298, Value(0.88), 0) ? listed({TX(7987), Value(1.4), Value(3.0)}) : listed({TX(8122), Value(1.8), Value(3.6)})))))));
}
// species 79195
Value w11584(const Call& c) { (void)c;     Value r_71304 = c[0]; 
return (less(r_71304, Value(0.34), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71304, Value(0.62), 0) ? listed({TX(1978), Value(6.0), Value(10.0)}) : (less(r_71304, Value(0.8), 0) ? listed({TX(8006), Value(6.0), Value(11.0)}) : listed({TX(2037), Value(3.0), Value(5.0)}))));
}
// fish 80030
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71378 = c[0]; 
const Value t159492 = S37_71378; needObject(t159492); Value P14_71379 = get(t159492, NM(633), SITE(107013)); Value mat5_71380 = get(t159492, NM(240), SITE(107014)); Value K_71381 = get(t159492, NM(988), SITE(107015));
if (less(({ const Value t159493 = S37_71378; ({ const Value t159494[] = {Value(1.0)}; invoke(t159493, NM(126), SITE(107016), t159494, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159495[] = {S37_71378, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6257, undefined, t159495, uint32_t(5)); });
}
(void)({ const Value t159496 = S37_71378; ({ const Value t159497[] = {Value(function(w11624, "", 0, {P14_71379, mat5_71380, S37_71378, K_71381}, 2))}; invoke(t159496, NM(1034), SITE(107017), t159497, uint32_t(1)); }); });
(void)({ const Value t159498[] = {S37_71378, Value(0.1)}; call(G.seller2_2415, undefined, t159498, uint32_t(2)); });
(void)({ const Value t159499[] = {S37_71378, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2416, undefined, t159499, uint32_t(2)); });
(void)({ const Value t159500 = S37_71378; ({ const Value t159501[] = {Value(0.0), Value(1.85)}; invoke(t159500, NM(1547), SITE(107018), t159501, uint32_t(2)); }); });
return undefined;
}
// P27 81305
Value w11729(const Call& c) { (void)c;     Value t_71723 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_71723 : ({ const Value t160285[] = {t_71723}; construct(global(NM(369), SITE(107460)), t160285, uint32_t(1)); }));
}
// bonfire 82934
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value K_72657 = c[0]; Value q2_72658 = c[1]; Value T4_72659 = c[2]; 
Value P14_72660 = ({ const Value t163025[] = {K_72657, T4_72659}; call(G.small6_2477, undefined, t163025, uint32_t(2)); }); Value t_72661 = get(K_72657, NM(123), SITE(109063)); double f3_72662 = (0.8 + ({ double t163026 = (0.2 * std::sin((num(t_72661) * 9.0))); (t163026 * std::sin((num(t_72661) * 5.3))); }));
(void)({ const Value t163027[] = {K_72657, ({ const Value t163028 = P14_72660; ({ const Value t163029[] = {Value(0.0)}; invoke(t163028, NM(83), SITE(109064), t163029, uint32_t(1)); }); }), ({ const Value t163030 = P14_72660; ({ const Value t163031[] = {Value(0.6)}; invoke(t163030, NM(241), SITE(109065), t163031, uint32_t(1)); }); }), Value((4.4 * num(get(T4_72659, NM(235), SITE(109066))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_72662) * num(get(get(K_72657, NM(171), SITE(109067)), NM(203), SITE(109068)))))}; call(G.glow2_2239, undefined, t163027, uint32_t(6)); });
for (Walk t163032(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t163032.next();) { const Value t163033 = listOf(t163032.now()); Value a2_72663 = element(t163033, 0.0); Value h4_72664 = element(t163033, 1.0); Value col_72665 = element(t163033, 2.0);
(void)({ const Value t163034 = P14_72660; ({ const Value t163035[] = {listed({listed({Value((num(a2_72663) - 0.4)), Value(0.05)}), listed({Value((num(a2_72663) - 0.35)), Value((0.5 * num(h4_72664))), add(a2_72663, Value((0.1 * std::sin(({ double t163036 = (num(t_72661) * 7.0); (t163036 + (num(a2_72663) * 9.0)); }))))), Value(((1.3 * num(h4_72664)) * f3_72662))}), listed({add(a2_72663, Value(0.4)), Value((0.5 * num(h4_72664))), add(a2_72663, Value(0.4)), Value(0.05)})}), ({ const Value t163037 = K_72657; ({ const Value t163038[] = {col_72665, Value(0.92)}; invoke(t163037, NM(233), SITE(109069), t163038, uint32_t(2)); }); }), Value(false)}; invoke(t163034, NM(481), SITE(109070), t163035, uint32_t(3)); }); });
}
(void)({ const Value t163039 = P14_72660; ({ const Value t163040[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t163041 = T4_72659; ({ const Value t163042[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t163041, NM(161), SITE(109071), t163042, uint32_t(1)); }); }), Value(2.0)}; invoke(t163039, NM(246), SITE(109072), t163040, uint32_t(3)); }); });
for (Walk t163043(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t163043.next();) { const Value t163044 = listOf(t163043.now()); Value a2_72666 = element(t163044, 0.0); Value d_72667 = element(t163044, 1.0);
(void)({ const Value t163045 = K_72657; ({ const Value t163046[] = {add(get(q2_72658, NM(77), SITE(109073)), a2_72666), get(q2_72658, NM(108), SITE(109074)), ({ Obj* t163047 = object(4); copyInto(t163047, ({ const Value t163048 = K_72657; ({ const Value t163049[] = {Value(({ double t163050 = (double(i32((num(a2_72666) * 7.0)) | i32(0.0)) + 50.0); (t163050 + double(i32(num(get(q2_72658, NM(110), SITE(109075)))) & i32(7.0))); }))}; invoke(t163048, NM(353), SITE(109076), t163049, uint32_t(1)); }); })); t163047->put(NM(113), TX(866)); t163047->put(NM(538), TX(1976)); t163047->put(NM(114), d_72667); Value{t163047}; })}; invoke(t163045, NM(125), SITE(109077), t163046, uint32_t(3)); }); });
}
return undefined;
}
// pickers 83221
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value K_72897 = c[0]; Value q2_72898 = c[1]; Value T4_72899 = c[2]; 
Value P14_72900 = ({ const Value t163729[] = {K_72897, T4_72899}; call(G.small6_2477, undefined, t163729, uint32_t(2)); }); Value f3_72901 = get(T4_72899, NM(161), SITE(109551));
(void)({ const Value t163730 = P14_72900; ({ const Value t163731[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t163732[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_72901, undefined, t163732, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P14_72900, NM(235), SITE(109552))))))}; invoke(t163730, NM(246), SITE(109553), t163731, uint32_t(3)); }); });
(void)({ const Value t163733 = P14_72900; ({ const Value t163734[] = {({ const Value t163735[] = {get(q2_72898, NM(110), SITE(109554)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_2252, undefined, t163735, uint32_t(7)); }), ({ const Value t163736[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_72901, undefined, t163736, uint32_t(1)); })}; invoke(t163733, NM(245), SITE(109555), t163734, uint32_t(2)); }); });
{ double e_72902 = 0.0;
for (; (e_72902 < 11.0); (e_72902 = (e_72902 + 1.0))) {
(void)({ const Value t163738 = P14_72900; ({ const Value t163739[] = {Value((1.4 + ({ double t163740 = (1.5 * std::cos((e_72902 * 2.4))); (t163740 * std::sqrt(((e_72902 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t163741 = (1.35 * std::sin((e_72902 * 2.4))); (t163741 * std::sqrt(((e_72902 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t163742[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_72901, undefined, t163742, uint32_t(1)); }), Value(false)}; invoke(t163738, NM(231), SITE(109556), t163739, uint32_t(5)); }); });
} }
(void)({ const Value t163743 = P14_72900; ({ const Value t163744[] = {({ Arr* t163745 = array(3); t163745->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t163745->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t163745, ({ const Value t163746 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t163747[] = {Value(function(w11897, "", 1, {}, 2))}; invoke(t163746, NM(16), SITE(109557), t163747, uint32_t(1)); }); })); Value{t163745}; }), ({ const Value t163748[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_72901, undefined, t163748, uint32_t(1)); }), Value(1.3)}; invoke(t163743, NM(246), SITE(109558), t163744, uint32_t(3)); }); });
(void)({ const Value t163749 = K_72897; ({ const Value t163750[] = {Value((num(get(q2_72898, NM(77), SITE(109559))) - 2.0)), get(q2_72898, NM(108), SITE(109560)), ({ Obj* t163751 = object(7); copyInto(t163751, ({ const Value t163752 = K_72897; ({ const Value t163753[] = {get(q2_72898, NM(110), SITE(109561))}; invoke(t163752, NM(353), SITE(109562), t163753, uint32_t(1)); }); })); t163751->put(NM(143), Value(2.0)); t163751->put(NM(144), TX(8007)); t163751->put(NM(113), TX(625)); t163751->put(NM(123), get(K_72897, NM(123), SITE(109563))); t163751->put(NM(57), TX(72)); t163751->put(NM(147), TX(8007)); Value{t163751}; })}; invoke(t163749, NM(125), SITE(109564), t163750, uint32_t(3)); }); });
(void)({ const Value t163754 = K_72897; ({ const Value t163755[] = {add(get(q2_72898, NM(77), SITE(109565)), Value(3.4)), get(q2_72898, NM(108), SITE(109566)), ({ Obj* t163756 = object(3); copyInto(t163756, ({ const Value t163757 = K_72897; ({ const Value t163758[] = {add(get(q2_72898, NM(110), SITE(109567)), Value(2.0))}; invoke(t163757, NM(353), SITE(109568), t163758, uint32_t(1)); }); })); t163756->put(NM(143), Value(2.0)); t163756->put(NM(144), TX(8007)); Value{t163756}; })}; invoke(t163754, NM(125), SITE(109569), t163755, uint32_t(3)); }); });
{ double j_72904 = 0.0;
for (; (j_72904 < 3.0); (j_72904 = (j_72904 + 1.0))) {
{
(void)({ const Value t163760 = P14_72900; ({ const Value t163761[] = {Value((4.4 + (j_72904 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t163762[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_72901, undefined, t163762, uint32_t(1)); })}; invoke(t163760, NM(82), SITE(109570), t163761, uint32_t(5)); }); });
{ double e_72905 = 0.0;
for (; (e_72905 < 5.0); (e_72905 = (e_72905 + 1.0))) {
(void)({ const Value t163764 = P14_72900; ({ const Value t163765[] = {Value(({ double t163766 = (4.55 + (j_72904 * 1.3)); (t163766 + (e_72905 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t163767[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_72901, undefined, t163767, uint32_t(1)); }), Value(false)}; invoke(t163764, NM(231), SITE(109571), t163765, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// shop 83549
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K_72996 = c[0]; Value i_72997 = c[1]; Value B12_72998 = c[2]; Value T4_72999 = c[3]; 
Value P14_73000 = ({ const Value t164048[] = {K_72996, ({ const Value t164049 = B12_72998; ({ const Value t164050[] = {Value(0.0)}; invoke(t164049, NM(83), SITE(109782), t164050, uint32_t(1)); }); }), ({ const Value t164051 = B12_72998; ({ const Value t164052[] = {Value(0.0)}; invoke(t164051, NM(241), SITE(109783), t164052, uint32_t(1)); }); }), get(B12_72998, NM(235), SITE(109784)), get(T4_72999, NM(239), SITE(109785))}; call(G.pen5_2238, undefined, t164048, uint32_t(5)); }); const Value t164053 = K_72996; needObject(t164053); Value c2_73001 = get(t164053, NM(128), SITE(109786)); Value L3_73002 = get(t164053, NM(171), SITE(109787)); Value mat5_73003 = Value(function(w11915, "mat5", 1, {K_72996, T4_72999}, 2)); Value acc_73004 = f11915(get(T4_72999, NM(867), SITE(109788)), K_72996, T4_72999); Value r_73005 = Value(function(w11916, "r", 1, {i_72997}, 2));
(void)({ const double t164054 = 1.0; set(c2_73001, NM(162), Value(t164054), SITE(109789)); t164054; });
(void)({ const Value t164055 = P14_73000; ({ const Value t164056[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11915(listed({Value(240.0), Value(234.0), Value(218.0)}), K_72996, T4_72999)}; invoke(t164055, NM(82), SITE(109790), t164056, uint32_t(5)); }); });
(void)({ const Value t164057 = P14_73000; ({ const Value t164058[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f11915(listed({Value(240.0), Value(234.0), Value(218.0)}), K_72996, T4_72999)}; invoke(t164057, NM(245), SITE(109791), t164058, uint32_t(2)); }); });
(void)({ const Value t164059 = P14_73000; ({ const Value t164060[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_73004, Value(1.5)}; invoke(t164059, NM(246), SITE(109792), t164060, uint32_t(3)); }); });
(void)({ const Value t164061 = P14_73000; ({ const Value t164062[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_73004}; invoke(t164061, NM(82), SITE(109793), t164062, uint32_t(5)); }); });
(void)({ const Value t164063 = T4_72999; ({ const Value t164064[] = {B12_72998}; invoke(t164063, NM(419), SITE(109794), t164064, uint32_t(1)); }); });
(void)({ const Value t164065 = P14_73000; ({ const Value t164066[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f11915(listed({Value(210.0), Value(226.0), Value(232.0)}), K_72996, T4_72999)}; invoke(t164065, NM(82), SITE(109795), t164066, uint32_t(5)); }); });
(void)({ const Value t164067 = P14_73000; ({ const Value t164068[] = {TX(6714), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t164069 = K_72996; ({ const Value t164070[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164069, NM(233), SITE(109796), t164070, uint32_t(1)); }); })}; invoke(t164067, NM(37), SITE(109797), t164068, uint32_t(5)); }); });
(void)({ const Value t164071 = P14_73000; ({ const Value t164072[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f11915(listed({Value(200.0), Value(62.0), Value(54.0)}), K_72996, T4_72999)}; invoke(t164071, NM(82), SITE(109798), t164072, uint32_t(5)); }); });
(void)({ const Value t164073 = P14_73000; ({ const Value t164074[] = {TX(8283), Value(10.0), Value(1.3), Value(0.32), ({ const Value t164075 = K_72996; ({ const Value t164076[] = {G.WHITE15_2465, Value(0.95)}; invoke(t164075, NM(233), SITE(109799), t164076, uint32_t(2)); }); })}; invoke(t164073, NM(37), SITE(109800), t164074, uint32_t(5)); }); });
(void)({ const Value t164077 = P14_73000; ({ const Value t164078[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f11915(listed({Value(150.0), Value(116.0), Value(78.0)}), K_72996, T4_72999)}; invoke(t164077, NM(82), SITE(109801), t164078, uint32_t(5)); }); });
{ double e_73008 = 0.0;
for (; (e_73008 < 8.0); (e_73008 = (e_73008 + 1.0))) {
(void)({ const Value t164080 = P14_73000; ({ const Value t164081[] = {Value((3.36 + (e_73008 * 0.32))), Value(0.5), Value(0.15), f11915((truthy(double(i32(e_73008) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_72996, T4_72999), Value(false)}; invoke(t164080, NM(231), SITE(109802), t164081, uint32_t(5)); }); });
} }
(void)({ const Value t164082 = P14_73000; ({ const Value t164083[] = {({ Value t164084 = listed({TX(8334), TX(8335), TX(8336)}); element(t164084, Jmod(num(get(i_72997, NM(106), SITE(109803))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t164085 = K_72996; ({ const Value t164086[] = {G.BLACK14_2467, Value(0.0)}; invoke(t164085, NM(233), SITE(109804), t164086, uint32_t(2)); }); })}; invoke(t164082, NM(37), SITE(109805), t164083, uint32_t(5)); }); });
(void)({ const Value t164087[] = {K_72996, P14_73000, ({ Value t164088 = listed({TX(8337), TX(8335), TX(8336)}); element(t164088, Jmod(num(get(i_72997, NM(106), SITE(109806))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t164090 = G.NEON3_2233; element(t164090, ({ Value t164089 = G.TUBES_2471; element(t164089, Jmod(num(get(i_72997, NM(106), SITE(109807))), 3.0)); })); })}; call(G.neonText2_2241, undefined, t164087, uint32_t(7)); });
(void)({ Value t164091 = get(i_72997, NM(106), SITE(109808)); f2910(K_72996, P14_73000, Value((-12.0)), Value(8.6), t164091, f11915(listed({Value(102.0), Value(120.0), Value(75.0)}), K_72996, T4_72999), undefined); });
(void)({ Value t164092 = add(get(i_72997, NM(106), SITE(109809)), Value(1.0)); f2910(K_72996, P14_73000, Value(13.0), Value(7.0), t164092, f11915(listed({Value(102.0), Value(120.0), Value(75.0)}), K_72996, T4_72999), undefined); });
(void)({ const Value t164093 = G.littles9_2515; ({ const Value t164094[] = {K_72996, made(SHAPE(1783), {get(i_72997, NM(106), SITE(109810)), add(get(i_72997, NM(77), SITE(109811)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t164095 = P14_73000; ({ const Value t164096[] = {Value(11.6)}; invoke(t164095, NM(83), SITE(109812), t164096, uint32_t(1)); }); }), ({ const Value t164097 = P14_73000; ({ const Value t164098[] = {Value(0.0)}; invoke(t164097, NM(241), SITE(109813), t164098, uint32_t(1)); }); }), get(B12_72998, NM(235), SITE(109814)), get(T4_72999, NM(239), SITE(109815)), mat5_73003, Value(function(w11917, "shade", 0, {}, 0)), r_73005})}; invoke(t164093, NM(3034), SITE(109816), t164094, uint32_t(3)); }); });
return undefined;
}
// person2 84064
Value w11951(const Call& c) { (void)c;     Value K_73176 = c[0]; Value X_73177 = c[1]; Value seed2_73178 = c[2]; Value t164403 = c[3]; if (t164403.undef()) t164403 = Value(object()); Value o_73179 = t164403; 
return ({ const Value t164404 = K_73176; ({ const Value t164405[] = {X_73177, Value(59.4), ({ Obj* t164406 = object(2); copyInto(t164406, ({ const Value t164407 = K_73176; ({ const Value t164408[] = {seed2_73178}; invoke(t164407, NM(353), SITE(109973), t164408, uint32_t(1)); }); })); copyInto(t164406, o_73179); Value{t164406}; })}; invoke(t164404, NM(125), SITE(109974), t164405, uint32_t(3)); }); });
}
// function 85298
Value w12040(const Call& c) { (void)c;     Value __73860 = c[0]; Value e_73861 = c[1]; 
return listed({listed({Value(27.0), Value((20.0 + (num(e_73861) * 20.0)))}), listed({Value(69.0), Value((20.0 + (num(e_73861) * 20.0)))})});
}
// mareandfoal 85756
Value w12094(const Call& c) { (void)c;     Value K_74198 = c[0]; Value q2_74199 = c[1]; Value T4_74200 = c[2]; 
double d_74201 = (less(({ const Value t167709 = T4_74200; ({ const Value t167710[] = {Value(1.0)}; invoke(t167709, NM(126), SITE(111739), t167710, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_74202 = ({ Value t167711 = listed({TX(7419), TX(7420), TX(8254), TX(2089)}); element(t167711, Jmod(double(i32(num(get(q2_74199, NM(110), SITE(111740)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t167712 = K_74198; ({ const Value t167713[] = {TX(977), get(q2_74199, NM(77), SITE(111741)), get(q2_74199, NM(108), SITE(111742)), made(SHAPE(1621), {Value(d_74201), Value(((std::sin((num(get(K_74198, NM(123), SITE(111743))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_74202, TX(570), get(K_74198, NM(123), SITE(111744))})}; invoke(t167712, NM(946), SITE(111745), t167713, uint32_t(4)); }); });
(void)({ const Value t167714 = K_74198; ({ const Value t167715[] = {TX(977), add(get(q2_74199, NM(77), SITE(111746)), Value((2.8 * d_74201))), Value((num(get(q2_74199, NM(108), SITE(111747))) - 0.6)), made(SHAPE(1826), {Value((-d_74201)), Value(0.0), Value(0.56), TX(8372), TX(8373), Value((num(get(K_74198, NM(123), SITE(111748))) * 2.0))})}; invoke(t167714, NM(946), SITE(111749), t167715, uint32_t(4)); }); });
if (less(({ const Value t167716 = T4_74200; ({ const Value t167717[] = {Value(3.0)}; invoke(t167716, NM(126), SITE(111750), t167717, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t167718 = K_74198; ({ const Value t167719[] = {TX(977), Value((num(get(q2_74199, NM(77), SITE(111751))) - (6.0 * d_74201))), add(get(q2_74199, NM(108), SITE(111752)), Value(5.0)), made(SHAPE(1621), {Value(d_74201), Value(1.0), TX(383), TX(483), add(get(K_74198, NM(123), SITE(111753)), Value(2.0))})}; invoke(t167718, NM(946), SITE(111754), t167719, uint32_t(4)); }); });
}
return undefined;
}
// soundAt 87488
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value w_74611 = c[0]; Value s2_74612 = c[1]; 
Value r_74613 = ({ const Value t168460[] = {w_74611, s2_74612}; call(G.roofOver_2665, undefined, t168460, uint32_t(2)); });
return (!truthy(r_74613) ? TX(2) : (truthy(({ const Value t168466[] = {w_74611, s2_74612}; call(G.lockAt_2645, undefined, t168466, uint32_t(2)); })) ? TX(655) : (equal(r_74613, TX(1410)) ? TX(1410) : ({ const Value t168465 = ({ Value t168462; t168462 = ({ const Value t168464 = ({ const Value t168463[] = {w_74611, s2_74612}; call(G.hallAt_2664, undefined, t168463, uint32_t(2)); }); if (t168464.none()) goto L168461; get(t168464, NM(56), SITE(112270)); }); L168461: t168462; }); truthy(t168465) ? t168465 : TX(655); }))));
}
// cloth2 88436
Value w12350(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75228 = c[0]; Value w_75229 = c[1]; 
const Value t169714 = E2_75228; needObject(t169714); Value K_75230 = get(t169714, NM(988), SITE(112829)); Value P14_75231 = get(t169714, NM(633), SITE(112830)); Value t_75232 = get(t169714, NM(122), SITE(112831)); Value C5_75233 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_75234 = 0.0;
for (; ({ double t169716 = i_75234; (t169716 < ((num(w_75229) / 0.75) - 1.0)); }); (i_75234 = (i_75234 + 1.0))) {
{
double x_75235 = ({ double t169717 = (((-num(w_75229)) / 2.0) + 0.5); (t169717 + (i_75234 * 0.75)); }); double s2_75236 = (0.06 * std::sin(({ double t169718 = (num(t_75232) * 1.1); (t169718 + (i_75234 * 0.8)); }))); double h4_75237 = (0.7 + (0.5 * num(({ const Value t169719[] = {Value(i_75234), Value(5.0)}; call(G.hash_224, undefined, t169719, uint32_t(2)); })))); double y_75238 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_75235) / num(w_75229)), 2.0))));
(void)({ const Value t169720 = P14_75231; ({ const Value t169721[] = {listed({listed({Value(x_75235), Value(y_75238)}), listed({Value((x_75235 + 0.56)), Value(y_75238)}), listed({Value(((x_75235 + 0.54) + s2_75236)), Value((y_75238 - h4_75237))}), listed({Value(((x_75235 + 0.02) + s2_75236)), Value((y_75238 - h4_75237))})}), ({ const Value t169722 = E2_75228; ({ const Value t169723[] = {element(C5_75233, ((Jmod(num(({ double t169725 = (i_75234 * 3.0); add(Value(t169725), get(E2_75228, NM(110), SITE(112833))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t169724 = (i_75234 * 3.0); add(Value(t169724), get(E2_75228, NM(110), SITE(112832))); }))), 5.0)))}; invoke(t169722, NM(173), SITE(112834), t169723, uint32_t(1)); }); }), Value(true)}; invoke(t169720, NM(245), SITE(112835), t169721, uint32_t(3)); }); });
}
} }
return undefined;
}
// chess 88524
Value w12362(const Call& c) { (void)c;     Value E2_75286 = c[0]; 
(void)({ const Value t169859 = E2_75286; ({ const Value t169860[] = {TX(8485), Value(0.0), Value(0.0), Value(3.0), Value(1.2)}; invoke(t169859, NM(448), SITE(112935), t169860, uint32_t(5)); }); });
if (less(get(E2_75286, NM(923), SITE(112936)), Value(0.2), 1)) {
{
(void)({ const Value t169861 = E2_75286; ({ const Value t169862[] = {Value(1.0), Value((-0.95)), made(SHAPE(1845), {TX(866), Value(1.0), TX(8486), Value(0.0), Value(0.0)})}; invoke(t169861, NM(909), SITE(112937), t169862, uint32_t(3)); }); });
(void)({ const Value t169863 = E2_75286; ({ const Value t169864[] = {Value(2.0), Value(0.95), made(SHAPE(1846), {(truthy(double(i32(num(get(E2_75286, NM(110), SITE(112938)))) & i32(1.0))) ? TX(1010) : TX(866)), Value((-1.0)), Value(0.0), Value(1.0)})}; invoke(t169863, NM(909), SITE(112939), t169864, uint32_t(3)); }); });
if (less(({ const Value t169865 = E2_75286; ({ const Value t169866[] = {Value(3.0)}; invoke(t169865, NM(126), SITE(112940), t169866, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169867 = E2_75286; ({ const Value t169868[] = {Value(3.0), Value(1.9), made(SHAPE(4), {TX(941), Value((-1.0))})}; invoke(t169867, NM(909), SITE(112941), t169868, uint32_t(3)); }); });
}
}
}
return undefined;
}
// get 90533
Value w12465(const Call& c) { Globals& G = *now_; (void)c;     Value t_75584 = c[0]; Value k_75585 = c[1]; 
return (equal(k_75585, get(global(NM(2303), SITE(113391)), NM(3042), SITE(113392))) ? Value(function(w12466, "", 0, {}, 2)) : G.NOTHING_2780);
}
// PY 91660
Value w12510(const Call& c) { (void)c;   const Value S37_75770 = c.fn->held_()[0];  Value y_75774 = c[0]; 
return Value(((-num(y_75774)) * num(S37_75770)));
}
// reflect 97895
Value w12923(const Call& c) { (void)c;     Value K_78240 = c[0]; Value P14_78241 = c[1]; Value l_78242 = c[2]; Value q2_78243 = c[3]; Value t176923 = c[4]; if (t176923.undef()) t176923 = Value(0.42); Value al_78244 = t176923; 
const Value t176924 = K_78240; needObject(t176924); Value c2_78245 = get(t176924, NM(128), SITE(116831));
(void)({ const Value t176925 = c2_78245; invoke(t176925, NM(31), SITE(116832), nullptr, uint32_t(0)); });
(void)({ const Value t176932 = ({ const Value t176926 = K_78240; ({ const Value t176927[] = {({ const Value t176928 = K_78240; ({ const Value t176929[] = {({ const Value t176930 = get(K_78240, NM(171), SITE(116833)); ({ const Value t176931[] = {q2_78243}; invoke(t176930, NM(267), SITE(116834), t176931, uint32_t(1)); }); }), get(get(K_78240, NM(171), SITE(116835)), NM(274), SITE(116836)), Value(0.35)}; invoke(t176928, NM(234), SITE(116837), t176929, uint32_t(3)); }); }), al_78244}; invoke(t176926, NM(233), SITE(116838), t176927, uint32_t(2)); }); }); set(c2_78245, NM(25), t176932, SITE(116839)); t176932; });
(void)({ const Value t176933 = c2_78245; invoke(t176933, NM(159), SITE(116840), nullptr, uint32_t(0)); });
for (Walk t176934(l_78242); t176934.next();) { const Value t176935 = listOf(t176934.now()); Value a2_78246 = element(t176935, 0.0); Value w_78247 = element(t176935, 1.0); Value h4_78248 = element(t176935, 2.0);
{ double e_78249 = 0.0;
for (; (e_78249 < 7.0); (e_78249 = (e_78249 + 1.0))) {
{
double y_78250 = (({ double t176937 = ((-num(h4_78248)) * 0.5); (t176937 * (e_78249 + 0.4)); }) / 7.0); Value x_78251 = add(a2_78246, Value(({ double t176939 = (0.22 * num(w_78247)); (t176939 * std::sin(({ double t176938 = (num(get(K_78240, NM(123), SITE(116841))) * 1.1); (t176938 + (e_78249 * 1.9)); }))); }))); double W8_78252 = (num(w_78247) * (1.0 - (e_78249 * 0.08)));
(void)({ const Value t176940 = c2_78245; ({ const Value t176941[] = {({ const Value t176942 = P14_78241; ({ const Value t176943[] = {Value((num(x_78251) - (W8_78252 / 2.0)))}; invoke(t176942, NM(83), SITE(116842), t176943, uint32_t(1)); }); }), ({ const Value t176944 = P14_78241; ({ const Value t176945[] = {Value(y_78250)}; invoke(t176944, NM(241), SITE(116843), t176945, uint32_t(1)); }); }), Value((W8_78252 * num(get(P14_78241, NM(235), SITE(116844))))), Value(Jmax(0.7, ({ double t176946 = (num(h4_78248) * 0.042); (t176946 * num(get(P14_78241, NM(235), SITE(116845)))); })))}; invoke(t176940, NM(214), SITE(116846), t176941, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t176947 = c2_78245; invoke(t176947, NM(161), SITE(116847), nullptr, uint32_t(0)); });
(void)({ const Value t176948 = c2_78245; invoke(t176948, NM(38), SITE(116848), nullptr, uint32_t(0)); });
return undefined;
}
// scarecrow 98447
Value w12981(const Call& c) { Globals& G = *now_; (void)c;     Value K_78571 = c[0]; Value q2_78572 = c[1]; Value T4_78573 = c[2]; 
Value P14_78574 = ({ const Value t177789[] = {K_78571, T4_78573}; call(G.at7_3108, undefined, t177789, uint32_t(2)); }); Value f3_78575 = ({ const Value t177790[] = {K_78571}; call(G.near6_2235, undefined, t177790, uint32_t(1)); });
(void)({ const Value t177791 = P14_78574; ({ const Value t177792[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), listed({listed({Value((-0.8)), Value(1.4)}), listed({Value(0.8), Value(1.4)})})}), ({ const Value t177793[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78575, undefined, t177793, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P14_78574, NM(235), SITE(117326))))))}; invoke(t177791, NM(246), SITE(117327), t177792, uint32_t(3)); }); });
(void)({ const Value t177794 = P14_78574; ({ const Value t177795[] = {listed({listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.7), Value(1.2)}), listed({Value(0.3), Value(1.2)}), listed({Value(0.34), Value(0.6)}), listed({Value((-0.34)), Value(0.6)}), listed({Value((-0.3)), Value(1.2)}), listed({Value((-0.7)), Value(1.2)})}), ({ const Value t177796[] = {({ Value t177797 = listed({listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(120.0), Value(130.0), Value(90.0)})}); element(t177797, double(i32(Jmod(num(get(q2_78572, NM(110), SITE(117328))), 3.0)) | i32(0.0))); })}; call(f3_78575, undefined, t177796, uint32_t(1)); })}; invoke(t177794, NM(245), SITE(117329), t177795, uint32_t(2)); }); });
(void)({ const Value t177798 = P14_78574; ({ const Value t177799[] = {Value(0.0), Value(1.78), Value(0.2), ({ const Value t177800[] = {listed({Value(236.0), Value(226.0), Value(200.0)})}; call(f3_78575, undefined, t177800, uint32_t(1)); })}; invoke(t177798, NM(231), SITE(117330), t177799, uint32_t(4)); }); });
(void)({ const Value t177801 = P14_78574; ({ const Value t177802[] = {listed({listed({Value((-0.44)), Value(1.86)}), listed({Value(0.0), Value(2.2)}), listed({Value(0.44), Value(1.86)})}), ({ const Value t177803[] = {listed({Value(206.0), Value(180.0), Value(120.0)})}; call(f3_78575, undefined, t177803, uint32_t(1)); })}; invoke(t177801, NM(245), SITE(117331), t177802, uint32_t(2)); }); });
if (less(get(P14_78574, NM(235), SITE(117332)), Value(9.0), 1)) {
(void)({ const Value t177804 = P14_78574; ({ const Value t177805[] = {TX(8640), Value(0.0), Value(1.7), Value(0.01), TX(2)}; invoke(t177804, NM(37), SITE(117333), t177805, uint32_t(5)); }); });
}
{ double e_78576 = 0.0;
for (; (e_78576 < 5.0); (e_78576 = (e_78576 + 1.0))) {
{
double a2_78577 = (3.0 + (e_78576 * 1.2));
(void)({ const Value t177807 = P14_78574; ({ const Value t177808[] = {listed({listed({listed({Value(a2_78577), Value(0.0)}), listed({Value(a2_78577), Value(0.9)})})}), ({ const Value t177809[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_78575, undefined, t177809, uint32_t(1)); }), Value(1.0)}; invoke(t177807, NM(246), SITE(117334), t177808, uint32_t(3)); }); });
double s2_78578 = std::sin(({ double t177810 = (num(get(K_78571, NM(123), SITE(117335))) * 6.0); (t177810 + e_78576); }));
(void)({ const Value t177811 = P14_78574; ({ const Value t177812[] = {listed({listed({listed({Value(a2_78577), Value(0.9)}), listed({Value((a2_78577 + 0.5)), Value((0.8 + (0.06 * s2_78578)))})})}), ({ const Value t177813 = K_78571; ({ const Value t177814[] = {({ const Value t177815 = K_78571; ({ const Value t177816[] = {({ const Value t177817 = get(K_78571, NM(171), SITE(117336)); ({ const Value t177818[] = {listed({Value(200.0), Value(206.0), Value(210.0)})}; invoke(t177817, NM(267), SITE(117337), t177818, uint32_t(1)); }); }), G.WHITE23_2942, Value((0.3 + ((0.3 * s2_78578) * s2_78578)))}; invoke(t177815, NM(234), SITE(117338), t177816, uint32_t(3)); }); })}; invoke(t177813, NM(233), SITE(117339), t177814, uint32_t(1)); }); }), Value(1.2)}; invoke(t177811, NM(246), SITE(117340), t177812, uint32_t(3)); }); });
}
} }
return undefined;
}
// truckshow 98804
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value K_78843 = c[0]; Value q2_78844 = c[1]; Value T4_78845 = c[2]; 
Value H6_78846 = get(get(K_78843, NM(119), SITE(117798)), NM(40), SITE(117799)); Value P14_78847 = get(get(get(get(K_78843, NM(119), SITE(117800)), NM(78), SITE(117801)), NM(586), SITE(117802)), NM(267), SITE(117803));
{ double e_78848 = 0.0;
for (; (e_78848 < 1.0); (e_78848 = (e_78848 + 1.0))) {
(void)({ const Value t178613 = K_78843; ({ const Value t178614[] = {made(SHAPE(477), {TX(8672), add(Value(40.0), ({ const Value t178615[] = {get(q2_78844, NM(110), SITE(117804)), Value(60.0)}; call(G.mod2_3016, undefined, t178615, uint32_t(2)); })), ({ Value t178616 = get(q2_78844, NM(77), SITE(117805)); add(t178616, Value((e_78848 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_78847, ({ const Value t178617[] = {get(q2_78844, NM(110), SITE(117806)), lengthOf(P14_78847, SITE(117807))}; call(G.mod2_3016, undefined, t178617, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_78844, NM(108), SITE(117808)), H6_78846}; invoke(t178613, NM(1475), SITE(117809), t178614, uint32_t(3)); }); });
} }
return undefined;
}
// species 99750
Value w13121(const Call& c) { (void)c;     Value r_79374 = c[0]; 
return (less(r_79374, Value(0.3), 0) ? listed({TX(2330), Value(9.0), Value(17.0)}) : (less(r_79374, Value(0.5), 0) ? listed({TX(2260), Value(8.0), Value(14.0)}) : (less(r_79374, Value(0.66), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : (less(r_79374, Value(0.84), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : listed({TX(8545), Value(7.0), Value(11.0)})))));
}
// function 100548
Value w13166(const Call& c) { (void)c;     Value q2_79553 = c[0]; 
return Value(less(element(q2_79553, 5.0), Value(0.12), 1));
}
// steps 103448
Value w13357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80675 = c[0]; Value w_80676 = c[1]; Value d_80677 = c[2]; Value rows3_80678 = c[3]; Value t182010 = c[4]; if (t182010.undef()) t182010 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_80679 = t182010; 
(void)({ const Value t182011 = self; ({ const Value t182012[] = {add(X_80675, Value((num(w_80676) / 2.0))), d_80677}; invoke(t182011, NM(53), SITE(119799), t182012, uint32_t(2)); }); });
{ double r_80682 = 0.0;
for (; less(Value(r_80682), rows3_80678, 0); (r_80682 = (r_80682 + 1.0))) {
{
double y2_80683 = (0.55 + (r_80682 * 0.42)); Value e2_80684 = add(d_80677, Value((r_80682 * 0.8)));
(void)({ const Value t182014 = self; ({ const Value t182015[] = {X_80675, add(X_80675, w_80676), Value((y2_80683 - 0.09)), Value(y2_80683), e2_80684, c2_80679}; invoke(t182014, NM(341), SITE(119800), t182015, uint32_t(6)); }); });
(void)({ const Value t182016 = self; ({ const Value t182017[] = {X_80675, add(X_80675, w_80676), e2_80684, add(e2_80684, Value(0.34)), Value(y2_80683), Value(y2_80683), ({ const Value t182018[] = {c2_80679, Value(1.08)}; call(G.dim6_3304, undefined, t182018, uint32_t(2)); })}; invoke(t182016, NM(418), SITE(119801), t182017, uint32_t(7)); }); });
(void)({ const Value t182019 = self; ({ const Value t182020[] = {X_80675, add(X_80675, w_80676), Value((y2_80683 - 0.42)), Value((y2_80683 - 0.09)), add(e2_80684, Value(0.3)), ({ const Value t182021[] = {get(G.C2_3305, NM(203), SITE(119802)), Value(1.15)}; call(G.dim6_3304, undefined, t182021, uint32_t(2)); })}; invoke(t182019, NM(341), SITE(119803), t182020, uint32_t(6)); }); });
(void)({ const Value t182022 = self; ({ const Value t182023[] = {add(X_80675, Value(0.2)), Value((num(add(X_80675, w_80676)) - 0.2)), add(e2_80684, Value(0.16)), Value(y2_80683)}; invoke(t182022, NM(3104), SITE(119804), t182023, uint32_t(4)); }); });
}
} }
double y_80680 = (0.55 + ((num(rows3_80678) - 1.0) * 0.42)); Value e_80681 = add(d_80677, Value((num(rows3_80678) * 0.8)));
{ double i_80685 = 0.0;
for (; (i_80685 <= 3.0); (i_80685 = (i_80685 + 1.0))) {
{
Value q2_80686 = add(X_80675, Value(((num(w_80676) * i_80685) / 3.0)));
(void)({ const Value t182025 = self; ({ const Value t182026[] = {Value((num(q2_80686) - 0.03)), Value(0.0), d_80677, add(q2_80686, Value(0.03)), Value(y_80680), e_80681, Value(0.05), get(G.C2_3305, NM(1698), SITE(119805))}; invoke(t182025, NM(576), SITE(119806), t182026, uint32_t(8)); }); });
(void)({ const Value t182027 = self; ({ const Value t182028[] = {q2_80686, e_80681, Value(0.0), Value((y_80680 + 1.0)), Value(0.06), get(G.C2_3305, NM(1698), SITE(119807))}; invoke(t182027, NM(460), SITE(119808), t182028, uint32_t(6)); }); });
}
} }
(void)({ const Value t182029 = self; ({ const Value t182030[] = {X_80675, add(X_80675, w_80676), Value((y_80680 + 0.95)), Value((y_80680 + 1.0)), e_80681, get(G.C2_3305, NM(1698), SITE(119809))}; invoke(t182029, NM(341), SITE(119810), t182030, uint32_t(6)); }); });
(void)({ const Value t182031 = self; ({ const Value t182032[] = {X_80675, add(X_80675, w_80676), Value((y_80680 + 0.5)), Value((y_80680 + 0.54)), e_80681, get(G.C2_3305, NM(1698), SITE(119811))}; invoke(t182031, NM(341), SITE(119812), t182032, uint32_t(6)); }); });
return undefined;
}
// function 105550
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81348 = c[0]; Value p_81349 = c[1]; 
double w_81350 = (0.75 + (0.5 * num(({ const Value t183925[] = {p_81349, Value(1.0), Value(31.0)}; call(G.hash_224, undefined, t183925, uint32_t(3)); })))); Value P14_81352 = listed({listed({Value((-w_81350)), Value(0.0)}), listed({Value((((-w_81350) * 0.92) * f13489(1.0, p_81349))), Value((0.42 * f13489(2.0, p_81349)))}), listed({Value(((-w_81350) * 0.45)), Value((0.86 * f13489(3.0, p_81349)))}), listed({Value((w_81350 * 0.25)), Value(0.98)}), listed({Value((w_81350 * 0.82)), Value((0.62 * f13489(4.0, p_81349)))}), listed({Value(w_81350), Value(0.16)}), listed({Value((w_81350 * 0.94)), Value(0.0)})});
(void)({ const Value t183926 = c2_81348; invoke(t183926, NM(159), SITE(120810), nullptr, uint32_t(0)); });
(void)({ const Value t183927 = P14_81352; ({ const Value t183928[] = {Value(function(w13490, "", 2, {c2_81348}, 2))}; invoke(t183927, NM(21), SITE(120811), t183928, uint32_t(1)); }); });
(void)({ const Value t183929 = c2_81348; invoke(t183929, NM(164), SITE(120812), nullptr, uint32_t(0)); });
(void)({ const Value t183930 = TX(8763); set(c2_81348, NM(25), t183930, SITE(120813)); t183930; });
(void)({ const Value t183931 = c2_81348; invoke(t183931, NM(161), SITE(120814), nullptr, uint32_t(0)); });
(void)({ const Value t183932 = c2_81348; invoke(t183932, NM(159), SITE(120815), nullptr, uint32_t(0)); });
(void)({ const Value t183933 = c2_81348; ({ Arr* t183934 = array(1); spread(t183934, element(P14_81352, 1.0)); const Value t183934r = invoke(t183933, NM(166), SITE(120816), t183934->a, uint32_t(t183934->n)); keep(t183934); t183934r; }); });
(void)({ const Value t183935 = c2_81348; ({ Arr* t183936 = array(1); spread(t183936, element(P14_81352, 2.0)); const Value t183936r = invoke(t183935, NM(165), SITE(120817), t183936->a, uint32_t(t183936->n)); keep(t183936); t183936r; }); });
(void)({ const Value t183937 = c2_81348; ({ Arr* t183938 = array(1); spread(t183938, element(P14_81352, 3.0)); const Value t183938r = invoke(t183937, NM(165), SITE(120818), t183938->a, uint32_t(t183938->n)); keep(t183938); t183938r; }); });
(void)({ const Value t183939 = c2_81348; ({ Arr* t183940 = array(1); spread(t183940, element(P14_81352, 4.0)); const Value t183940r = invoke(t183939, NM(165), SITE(120819), t183940->a, uint32_t(t183940->n)); keep(t183940); t183940r; }); });
(void)({ const Value t183941 = c2_81348; ({ const Value t183942[] = {Value((w_81350 * 0.3)), Value(0.62)}; invoke(t183941, NM(165), SITE(120820), t183942, uint32_t(2)); }); });
(void)({ const Value t183943 = c2_81348; ({ const Value t183944[] = {Value(((-w_81350) * 0.3)), Value(0.56)}; invoke(t183943, NM(165), SITE(120821), t183944, uint32_t(2)); }); });
(void)({ const Value t183945 = c2_81348; invoke(t183945, NM(164), SITE(120822), nullptr, uint32_t(0)); });
(void)({ const Value t183946 = TX(8764); set(c2_81348, NM(25), t183946, SITE(120823)); t183946; });
(void)({ const Value t183947 = c2_81348; invoke(t183947, NM(161), SITE(120824), nullptr, uint32_t(0)); });
(void)({ const Value t183948 = c2_81348; invoke(t183948, NM(159), SITE(120825), nullptr, uint32_t(0)); });
(void)({ const Value t183949 = c2_81348; ({ const Value t183950[] = {Value((w_81350 * 0.3)), Value(0.62)}; invoke(t183949, NM(166), SITE(120826), t183950, uint32_t(2)); }); });
(void)({ const Value t183951 = c2_81348; ({ Arr* t183952 = array(1); spread(t183952, element(P14_81352, 4.0)); const Value t183952r = invoke(t183951, NM(165), SITE(120827), t183952->a, uint32_t(t183952->n)); keep(t183952); t183952r; }); });
(void)({ const Value t183953 = c2_81348; ({ Arr* t183954 = array(1); spread(t183954, element(P14_81352, 5.0)); const Value t183954r = invoke(t183953, NM(165), SITE(120828), t183954->a, uint32_t(t183954->n)); keep(t183954); t183954r; }); });
(void)({ const Value t183955 = c2_81348; ({ Arr* t183956 = array(1); spread(t183956, element(P14_81352, 6.0)); const Value t183956r = invoke(t183955, NM(165), SITE(120829), t183956->a, uint32_t(t183956->n)); keep(t183956); t183956r; }); });
(void)({ const Value t183957 = c2_81348; ({ const Value t183958[] = {Value((w_81350 * 0.4)), Value(0.0)}; invoke(t183957, NM(165), SITE(120830), t183958, uint32_t(2)); }); });
(void)({ const Value t183959 = c2_81348; invoke(t183959, NM(164), SITE(120831), nullptr, uint32_t(0)); });
(void)({ const Value t183960 = TX(8765); set(c2_81348, NM(25), t183960, SITE(120832)); t183960; });
(void)({ const Value t183961 = c2_81348; invoke(t183961, NM(161), SITE(120833), nullptr, uint32_t(0)); });
return undefined;
}
// function 105658
Value w13504(const Call& c) { (void)c;   const Value s2_81431 = c.fn->held_()[0];  Value q2_81448 = c[0]; 
return Value((less(s2_81431, add(get(q2_81448, NM(77), SITE(120998)), Value(40.0)), 1) && less(s2_81431, Value((num(get(q2_81448, NM(75), SITE(120999))) - 40.0)), 0)));
}
// function 105799
Value w13522(const Call& c) { (void)c;     Value q2_81541 = c[0]; 
return made(SHAPE(452), {get(q2_81541, NM(95), SITE(121094)), get(q2_81541, NM(96), SITE(121095))});
}
// E2 106139
Value f13600(Value q2_81960, Value pt_81832, Value o_81949, double R3_81950) { 
return Value(function(w13601, "", 2, {pt_81832, q2_81960, o_81949, Value(R3_81950)}, 2));
}
// function 106492
Value w13714(const Call& c) { (void)c;   const Value h4_82478 = c.fn->held_()[0];  Value s2_82487 = c[0]; 
return Value((less(s2_82487, add(get(h4_82478, NM(95), SITE(121868)), Value(8.0)), 1) && less(s2_82487, Value((num(get(h4_82478, NM(96), SITE(121869))) - 8.0)), 0)));
}
// X 106776
double f13754(Value x_82719, double w_82699, double q2_82697) { 
return ((num(x_82719) - (w_82699 / 2.0)) / q2_82697);
}
// put 107473
Value w13813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83010 = c[0]; Value uv_83011 = c[1]; Value c2_83012 = c[2]; Value k_83013 = c[3]; Value n3_83014 = c[4]; Value w_83015 = c[5]; 
if (({ double t186404 = (num(add(get(self, NM(115), SITE(122596)), Value(1.0))) * 32.0); less(Value(t186404), get(get(self, NM(96), SITE(122597)), NM(3127), SITE(122598)), 1); })) {
{
Value b_83018 = ({ const Value t186405[] = {Value((num(get(get(self, NM(96), SITE(122599)), NM(3127), SITE(122600))) * 2.0))}; construct(global(NM(1748), SITE(122601)), t186405, uint32_t(1)); });
(void)({ const Value t186407 = ({ const Value t186406[] = {b_83018}; construct(global(NM(1137), SITE(122602)), t186406, uint32_t(1)); }); ({ const Value t186408[] = {get(self, NM(853), SITE(122603))}; invoke(t186407, NM(179), SITE(122604), t186408, uint32_t(1)); }); });
(void)({ const Value t186409 = b_83018; set(self, NM(96), t186409, SITE(122605)); t186409; });
(void)({ const Value t186411 = ({ const Value t186410[] = {b_83018}; construct(global(NM(510), SITE(122606)), t186410, uint32_t(1)); }); set(self, NM(181), t186411, SITE(122607)); t186411; });
(void)({ const Value t186413 = ({ const Value t186412[] = {b_83018}; construct(global(NM(1137), SITE(122608)), t186412, uint32_t(1)); }); set(self, NM(853), t186413, SITE(122609)); t186413; });
}
}
double i_83016 = (num(get(self, NM(115), SITE(122610))) * 8.0); double j_83017 = ((num(get(self, NM(115), SITE(122611))) * 32.0) + 20.0);
(void)({ const Value t186414 = get(self, NM(181), SITE(122612)); ({ const Value t186415[] = {p_83010, Value(i_83016)}; invoke(t186414, NM(179), SITE(122613), t186415, uint32_t(2)); }); });
(void)({ Value t186417 = get(self, NM(181), SITE(122614)); ({ const Value t186416 = element(uv_83011, 0.0); put(t186417, Value((i_83016 + 3.0)), t186416); t186416; }); });
(void)({ Value t186419 = get(self, NM(181), SITE(122615)); ({ const Value t186418 = element(uv_83011, 1.0); put(t186419, Value((i_83016 + 4.0)), t186418); t186418; }); });
{ double e_83019 = 0.0;
for (; (e_83019 < 3.0); (e_83019 = (e_83019 + 1.0))) {
{
(void)({ Value t186423 = get(self, NM(853), SITE(122616)); double t186424 = (j_83017 + e_83019); ({ const Value t186422 = ({ const Value t186421[] = {element(c2_83012, e_83019), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t186421, uint32_t(3)); }); put(t186423, Value(t186424), t186422); t186422; }); });
(void)({ Value t186426 = get(self, NM(853), SITE(122617)); double t186427 = ((j_83017 + 4.0) + e_83019); ({ const double t186425 = Jround(((num(element(n3_83014, e_83019)) * 127.0) + 127.5)); put(t186426, Value(t186427), Value(t186425)); t186425; }); });
}
} }
(void)({ const Value t186428 = k_83013; put(get(self, NM(853), SITE(122618)), Value((j_83017 + 3.0)), t186428); t186428; });
(void)({ const double t186429 = 255.0; put(get(self, NM(853), SITE(122619)), Value((j_83017 + 7.0)), Value(t186429)); t186429; });
{ double e_83020 = 0.0;
for (; (e_83020 < 4.0); (e_83020 = (e_83020 + 1.0))) {
(void)({ Value t186433 = get(self, NM(853), SITE(122620)); double t186434 = ((j_83017 + 8.0) + e_83020); ({ const Value t186432 = (truthy(w_83015) ? ({ const Value t186431[] = {element(w_83015, e_83020), Value(0.0), Value(255.0)}; call(G.clamp4_220, undefined, t186431, uint32_t(3)); }) : Value(0.0)); put(t186433, Value(t186434), t186432); t186432; }); });
} }
({ const Value t186435 = self; const Value t186437 = get(t186435, NM(115), SITE(122621)); const double t186438 = (num(t186437) + 1.0); set(t186435, NM(115), Value(t186438), SITE(122622)); t186438; });
return undefined;
}
// steam 108355
Value w13854(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_6641;
}
// function 111232
Value w14104(const Call& c) { (void)c;   Box* X_84161 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84162 = c[0]; 
return Value((({ Value t188974 = add(X_84161->v, Value(1.8)); less(t188974, get(q2_84162, NM(77), SITE(124733)), 1); }) && ({ Value t188975 = X_84161->v; less(t188975, add(get(q2_84162, NM(75), SITE(124734)), Value(0.1)), 0); })));
}
// function 111335
Value w14124(const Call& c) { (void)c;     Value q2_84304 = c[0]; 
return ({ const Value t189137 = get(q2_84304, NM(898), SITE(124875)); truthy(t189137) ? t189137 : Value(0.0); });
}
// u 111962
double f14205(Value m3_84938, Value c2_84927) { 
return ({ double t190458 = (num(m3_84938) - num(get(c2_84927, NM(222), SITE(126387)))); (t190458 / ({ Value t190457 = get(c2_84927, NM(223), SITE(126388)); (num(t190457) - num(get(c2_84927, NM(222), SITE(126389)))); })); });
}
Value w14205(const Call& c) { (void)c; const Value c2_84927 = c.fn->held_()[0]; return Value(f14205(c[0], c2_84927)); }
// sec 113893
Value w14314(const Call& c) { (void)c;     Value p_85448 = restArgs(c, 0); 
Value o_85449 = Value(array());
(void)({ const Value t191630 = p_85448; ({ const Value t191631[] = {Value(function(w14315, "", 2, {p_85448, o_85449}, 2))}; invoke(t191630, NM(21), SITE(127466), t191631, uint32_t(1)); }); });
return o_85449;
}
// lamps 116857
Value w14535(const Call& c) { Globals& G = *now_; (void)c;     Value P15_85988 = c[0]; 
(void)({ const Value t194617 = P15_85988; ({ const Value t194618[] = {({ const Value t194619[] = {Value(70.0), Value(94.0), Value(118.0), Value(116.0), Value(3.0)}; call(G.bx_3625, undefined, t194619, uint32_t(5)); }), TX(2510)}; invoke(t194617, NM(96), SITE(128330), t194618, uint32_t(2)); }); });
for (Walk t194620(listed({Value(82.0), Value(103.0)})); t194620.next();) { Value x_85989 = t194620.now();
(void)f4562(P15_85988, TX(180), x_85989, 105.0, 8.6, TX(1423), undefined);
}
(void)({ const Value t194621 = P15_85988; ({ const Value t194622[] = {TX(1857), ({ const Value t194623[] = {Value(108.0), Value(122.0), Value(120.0), Value(134.0), Value(2.0)}; call(G.bx_3625, undefined, t194623, uint32_t(5)); })}; invoke(t194621, NM(257), SITE(128331), t194622, uint32_t(2)); }); });
return undefined;
}
// nose 117392
Value w14582(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86092 = c[0]; 
(void)({ Value t195165 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4583(P14_86092, t195165, TX(12), made(SHAPE(665), {Value(232.0), Value(60.0), Value(1.2), Value(0.0), Value(3.0)})); });
(void)({ const Value t195166 = P14_86092; ({ const Value t195167[] = {TX(9042), Value(2.4), TX(1424), Value(1.0)}; invoke(t195166, NM(183), SITE(128496), t195167, uint32_t(4)); }); });
(void)({ const Value t195168 = P14_86092; ({ const Value t195169[] = {TX(9043), Value(1.6), TX(1424), Value(1.0)}; invoke(t195168, NM(1804), SITE(128497), t195169, uint32_t(4)); }); });
for (Walk t195170(listed({Value(0.0)})); t195170.next();) { Value x_86094 = t195170.now();
(void)({ const Value t195171 = P14_86092; ({ const Value t195172[] = {({ const Value t195173[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx_3625, undefined, t195173, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t195171, NM(181), SITE(128498), t195172, uint32_t(3)); }); });
}
for (Walk t195174(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t195174.next();) { Value x_86095 = t195174.now();
(void)({ const Value t195175 = P14_86092; ({ const Value t195176[] = {({ const Value t195177[] = {Value((num(x_86095) - 5.0)), Value(346.0), add(x_86095, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx_3625, undefined, t195177, uint32_t(5)); }), TX(1426)}; invoke(t195175, NM(181), SITE(128499), t195176, uint32_t(2)); }); });
}
(void)({ Value t195179 = ({ const Value t195178[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_3624, undefined, t195178, uint32_t(4)); }); f4563(P14_86092, t195179, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t195180 = P14_86092; ({ const Value t195181[] = {({ const Value t195182[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov_3626, undefined, t195182, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.7)}; invoke(t195180, NM(1804), SITE(128500), t195181, uint32_t(4)); }); });
(void)({ const Value t195183 = P14_86092; ({ const Value t195184[] = {TX(1857), ({ const Value t195185[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_3624, undefined, t195185, uint32_t(4)); })}; invoke(t195183, NM(257), SITE(128501), t195184, uint32_t(2)); }); });
Value g_86093 = ({ const Value t195186[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t195186, uint32_t(7)); });
(void)({ const Value t195187[] = {P14_86092, g_86093, Value(74.0), Value(105.0)}; call(G.hole2_3650, undefined, t195187, uint32_t(4)); });
(void)({ const Value t195188[] = {P14_86092, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(2549), Value(0.7), Value(2.0)}; call(G.slats_3649, undefined, t195188, uint32_t(9)); });
(void)({ const Value t195189 = P14_86092; ({ const Value t195190[] = {g_86093, Value(1.2), TX(2549), Value(0.9)}; invoke(t195189, NM(183), SITE(128502), t195190, uint32_t(4)); }); });
(void)({ const Value t195191[] = {P14_86092, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6670, undefined, t195191, uint32_t(6)); });
(void)({ const Value t195192 = P14_86092; ({ const Value t195193[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t195192, NM(573), SITE(128503), t195193, uint32_t(4)); }); });
(void)({ const Value t195194 = P14_86092; ({ const Value t195195[] = {({ const Value t195196[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov_3626, undefined, t195196, uint32_t(4)); }), TX(1424)}; invoke(t195194, NM(96), SITE(128504), t195195, uint32_t(2)); }); });
(void)f4575(P14_86092, 94.0, 50.0, 4.4);
return undefined;
}
// nose 117917
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86205 = c[0]; 
Value v_86206 = ({ const Value t195922[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3627, undefined, t195922, uint32_t(7)); });
(void)({ const Value t195923[] = {P14_86205, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3738, undefined, t195923, uint32_t(3)); });
if (!truthy(get(get(P14_86205, NM(112), SITE(128761)), NM(540), SITE(128762)))) {
{
(void)({ Value t195924 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t195925 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4576(P14_86205, Value(0.0), Value(152.0), 0.95, t195924, t195925, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t195926 = P14_86205; ({ const Value t195927[] = {v_86206, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3635, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t195926, NM(236), SITE(128763), t195927, uint32_t(4)); }); });
(void)({ const Value t195928 = P14_86205; ({ const Value t195929[] = {v_86206, Value(2.6), TX(2510), Value(1.0)}; invoke(t195928, NM(183), SITE(128764), t195929, uint32_t(4)); }); });
(void)({ const Value t195930 = P14_86205; ({ const Value t195931[] = {v_86206, Value(0.8), TX(1423), Value(0.8)}; invoke(t195930, NM(183), SITE(128765), t195931, uint32_t(4)); }); });
(void)({ const Value t195932 = P14_86205; ({ const Value t195933[] = {TX(9101), Value(1.1), TX(1424), Value(0.95)}; invoke(t195932, NM(183), SITE(128766), t195933, uint32_t(4)); }); });
Value f3_86207 = ({ const Value t195934[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3624, undefined, t195934, uint32_t(6)); });
(void)({ const Value t195935 = P14_86205; ({ const Value t195936[] = {({ const Value t195937[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3624, undefined, t195937, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t195935, NM(181), SITE(128767), t195936, uint32_t(3)); }); });
(void)({ const Value t195938 = P14_86205; ({ const Value t195939[] = {f3_86207, TX(1446)}; invoke(t195938, NM(181), SITE(128768), t195939, uint32_t(2)); }); });
(void)({ const Value t195940 = P14_86205; ({ const Value t195941[] = {f3_86207, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195940, NM(236), SITE(128769), t195941, uint32_t(4)); }); });
(void)({ const Value t195942 = P14_86205; ({ const Value t195943[] = {f3_86207, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(0.25), G.SH_3633, Value(0.0)}), listed({Value(0.75), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.3)})})}; invoke(t195942, NM(1803), SITE(128770), t195943, uint32_t(4)); }); });
(void)({ const Value t195944 = P14_86205; ({ const Value t195945[] = {f3_86207, Value(0.6), TX(2505), Value(0.7)}; invoke(t195944, NM(183), SITE(128771), t195945, uint32_t(4)); }); });
(void)({ const Value t195946 = P14_86205; ({ const Value t195947[] = {({ const Value t195948[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3627, undefined, t195948, uint32_t(5)); }), TX(2562)}; invoke(t195946, NM(181), SITE(128772), t195947, uint32_t(2)); }); });
(void)({ const Value t195949 = P14_86205; ({ const Value t195950[] = {TX(9102), Value(3.0), TX(2531), Value(1.0)}; invoke(t195949, NM(183), SITE(128773), t195950, uint32_t(4)); }); });
Value m3_86208 = TX(9103);
(void)({ const Value t195951 = P14_86205; ({ const Value t195952[] = {m3_86208, TX(1446)}; invoke(t195951, NM(181), SITE(128774), t195952, uint32_t(2)); }); });
(void)({ const Value t195953 = P14_86205; ({ const Value t195954[] = {m3_86208, Value(0.5), TX(2505), Value(0.7)}; invoke(t195953, NM(183), SITE(128775), t195954, uint32_t(4)); }); });
(void)({ const Value t195955 = P14_86205; ({ const Value t195956[] = {({ const Value t195957[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3626, undefined, t195957, uint32_t(3)); }), TX(1423)}; invoke(t195955, NM(181), SITE(128776), t195956, uint32_t(2)); }); });
(void)({ const Value t195958 = P14_86205; ({ const Value t195959[] = {TX(180), glue({TX(9104)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t195958, NM(257), SITE(128777), t195959, uint32_t(3)); }); });
(void)({ const Value t195960 = P14_86205; ({ const Value t195961[] = {({ const Value t195962[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3626, undefined, t195962, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t195960, NM(183), SITE(128778), t195961, uint32_t(4)); }); });
(void)({ const Value t195963 = P14_86205; ({ const Value t195964[] = {TX(1857), ({ const Value t195965[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3626, undefined, t195965, uint32_t(3)); })}; invoke(t195963, NM(257), SITE(128779), t195964, uint32_t(2)); }); });
(void)({ const Value t195966 = P14_86205; ({ const Value t195967[] = {({ const Value t195968[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3626, undefined, t195968, uint32_t(3)); }), Value(1.0), TX(1423), Value(0.9)}; invoke(t195966, NM(1804), SITE(128780), t195967, uint32_t(4)); }); });
(void)({ const Value t195969 = P14_86205; ({ const Value t195970[] = {TX(9105), Value(1.8), TX(1423), Value(1.0)}; invoke(t195969, NM(1804), SITE(128781), t195970, uint32_t(4)); }); });
(void)({ const Value t195971 = P14_86205; ({ const Value t195972[] = {({ const Value t195973[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3625, undefined, t195973, uint32_t(5)); }), TX(2510)}; invoke(t195971, NM(96), SITE(128782), t195972, uint32_t(2)); }); });
return undefined;
}
// function 118288
Value w14638(const Call& c) { (void)c;   const Value P14_86266 = c.fn->held_()[0];   
return f4552(P14_86266, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// nose 118543
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86322 = c[0]; 
(void)({ const Value t196604[] = {P14_86322, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3747, undefined, t196604, uint32_t(5)); });
(void)({ Value t196605 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4583(P14_86322, t196605, TX(12), made(SHAPE(665), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_86323 = ({ const Value t196606[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan2_3627, undefined, t196606, uint32_t(5)); });
(void)({ const Value t196607 = P14_86322; ({ const Value t196608[] = {d_86323, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196607, NM(181), SITE(128977), t196608, uint32_t(2)); }); });
(void)({ const Value t196609[] = {P14_86322, TX(180), ({ const Value t196610[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3625, undefined, t196610, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196609, uint32_t(3)); });
(void)({ const Value t196611[] = {P14_86322, TX(1857), ({ const Value t196612[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3625, undefined, t196612, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196611, uint32_t(3)); });
(void)({ const Value t196613[] = {P14_86322, Value(66.0), Value(96.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6670, undefined, t196613, uint32_t(6)); });
(void)({ const Value t196614 = P14_86322; ({ const Value t196615[] = {({ const Value t196616[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3625, undefined, t196616, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t196614, NM(181), SITE(128978), t196615, uint32_t(3)); }); });
(void)({ const Value t196617 = P14_86322; ({ const Value t196618[] = {({ const Value t196619[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3625, undefined, t196619, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t196617, NM(181), SITE(128979), t196618, uint32_t(3)); }); });
return undefined;
}
// nose 118740
Value w14679(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86358 = c[0]; 
(void)({ const Value t196819[] = {P14_86358, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3747, undefined, t196819, uint32_t(5)); });
(void)({ const Value t196820[] = {P14_86358, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3744, undefined, t196820, uint32_t(5)); });
return undefined;
}
// bonnet 119064
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86444 = c[0]; 
Value d_86445 = ({ const Value t197256[] = {TX(9228)}; call(G.s_3754, undefined, t197256, uint32_t(1)); });
(void)({ const Value t197257 = P14_86444; ({ const Value t197258[] = {d_86445}; invoke(t197257, NM(181), SITE(129183), t197258, uint32_t(1)); }); });
(void)({ const Value t197259 = P14_86444; ({ const Value t197260[] = {d_86445, Value((-28.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416), Value(0.6)}), listed({Value(0.6), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197259, NM(236), SITE(129184), t197260, uint32_t(4)); }); });
(void)({ const Value t197261 = P14_86444; ({ const Value t197262[] = {({ const Value t197263[] = {TX(9229)}; call(G.s_3754, undefined, t197263, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197261, NM(183), SITE(129185), t197262, uint32_t(4)); }); });
(void)({ const Value t197264 = P14_86444; ({ const Value t197265[] = {({ const Value t197266[] = {TX(9230)}; call(G.s_3754, undefined, t197266, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.4)}; invoke(t197264, NM(183), SITE(129186), t197265, uint32_t(4)); }); });
return undefined;
}
// draw 119633
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86562 = c[0]; 
Value R3_86563 = ({ const Value t198467[] = {TX(9507)}; call(G.m_3755, undefined, t198467, uint32_t(1)); });
(void)({ const Value t198468 = P14_86562; ({ const Value t198469[] = {R3_86563, Value(3.3), listed({Value(31.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t198468, NM(183), SITE(129599), t198469, uint32_t(4)); }); });
(void)({ const Value t198470 = P14_86562; ({ const Value t198471[] = {R3_86563, Value(0.5), listed({Value(86.0), Value(90.0), Value(94.0)}), Value(0.5)}; invoke(t198470, NM(183), SITE(129600), t198471, uint32_t(4)); }); });
(void)({ const Value t198472 = P14_86562; ({ const Value t198473[] = {({ const Value t198474[] = {TX(9508)}; call(G.s_3754, undefined, t198474, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t198472, NM(1804), SITE(129601), t198473, uint32_t(4)); }); });
(void)({ const Value t198475 = P14_86562; ({ const Value t198476[] = {({ const Value t198477[] = {TX(9509)}; call(G.s_3754, undefined, t198477, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t198475, NM(96), SITE(129602), t198476, uint32_t(2)); }); });
(void)({ const Value t198478 = P14_86562; ({ const Value t198479[] = {({ const Value t198480[] = {TX(9510)}; call(G.s_3754, undefined, t198480, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t198478, NM(96), SITE(129603), t198479, uint32_t(2)); }); });
(void)({ const Value t198481 = P14_86562; ({ const Value t198482[] = {({ const Value t198483[] = {TX(9510)}; call(G.s_3754, undefined, t198483, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6)}; invoke(t198481, NM(1804), SITE(129604), t198482, uint32_t(4)); }); });
(void)({ const Value t198484 = P14_86562; ({ const Value t198485[] = {TX(9511), Value(0.3), TX(1424), Value(0.8)}; invoke(t198484, NM(1804), SITE(129605), t198485, uint32_t(4)); }); });
(void)({ const Value t198486 = P14_86562; ({ const Value t198487[] = {({ const Value t198488[] = {TX(9512)}; call(G.s_3754, undefined, t198488, uint32_t(1)); }), TX(1424)}; invoke(t198486, NM(96), SITE(129606), t198487, uint32_t(2)); }); });
(void)({ const Value t198489 = P14_86562; ({ const Value t198490[] = {({ const Value t198491[] = {TX(9513)}; call(G.s_3754, undefined, t198491, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t198489, NM(181), SITE(129607), t198490, uint32_t(2)); }); });
(void)({ const Value t198492 = P14_86562; ({ const Value t198493[] = {({ const Value t198494[] = {Value(0.0), Value((-14.4)), Value(5.6), Value(3.8), Value(0.7)}; call(G.box5_3758, undefined, t198494, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t198492, NM(181), SITE(129608), t198493, uint32_t(2)); }); });
(void)({ const Value t198495 = P14_86562; ({ const Value t198496[] = {({ const Value t198497[] = {Value(0.0), Value((-15.0)), Value(4.6), Value(1.7), Value(0.4)}; call(G.box5_3758, undefined, t198497, uint32_t(5)); }), TX(45)}; invoke(t198495, NM(181), SITE(129609), t198496, uint32_t(2)); }); });
Value H6_86564 = ({ const Value t198498[] = {TX(9514)}; call(G.m_3755, undefined, t198498, uint32_t(1)); });
(void)({ const Value t198499 = P14_86562; ({ const Value t198500[] = {H6_86564, listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t198499, NM(181), SITE(129610), t198500, uint32_t(2)); }); });
(void)({ const Value t198501 = P14_86562; ({ const Value t198502[] = {H6_86564, Value((-10.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.45)})})}; invoke(t198501, NM(236), SITE(129611), t198502, uint32_t(4)); }); });
(void)({ const Value t198503 = P14_86562; ({ const Value t198504[] = {H6_86564, Value(0.35), TX(1424), Value(0.8)}; invoke(t198503, NM(183), SITE(129612), t198504, uint32_t(4)); }); });
Value I2_86565 = ({ const Value t198505[] = {TX(9515)}; call(G.m_3755, undefined, t198505, uint32_t(1)); });
(void)({ const Value t198506 = P14_86562; ({ const Value t198507[] = {I2_86565, Value(0.35), TX(1424), Value(0.75)}; invoke(t198506, NM(183), SITE(129613), t198507, uint32_t(4)); }); });
return undefined;
}
// draw 120106
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86691 = c[0]; 
(void)({ const Value t199482 = P14_86691; ({ const Value t199483[] = {({ const Value t199484[] = {TX(9716)}; call(G.s_3754, undefined, t199484, uint32_t(1)); }), TX(1424), Value(0.0)}; invoke(t199482, NM(96), SITE(129942), t199483, uint32_t(3)); }); });
(void)({ const Value t199485 = P14_86691; ({ const Value t199486[] = {({ const Value t199487[] = {Value(0.0), Value(0.0), Value(20.7)}; call(G.ring3_3757, undefined, t199487, uint32_t(3)); }), Value(3.0), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t199485, NM(183), SITE(129943), t199486, uint32_t(4)); }); });
(void)({ const Value t199488 = P14_86691; ({ const Value t199489[] = {({ const Value t199490[] = {Value(0.0), Value(0.0), Value(21.4)}; call(G.ring3_3757, undefined, t199490, uint32_t(3)); }), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(0.5)}; invoke(t199488, NM(183), SITE(129944), t199489, uint32_t(4)); }); });
(void)({ const Value t199491 = P14_86691; ({ const Value t199492[] = {({ const Value t199493[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ring3_3757, undefined, t199493, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t199491, NM(183), SITE(129945), t199492, uint32_t(4)); }); });
(void)({ const Value t199494 = P14_86691; ({ const Value t199495[] = {({ const Value t199496[] = {TX(9717)}; call(G.s_3754, undefined, t199496, uint32_t(1)); }), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t199494, NM(96), SITE(129946), t199495, uint32_t(2)); }); });
(void)({ const Value t199497 = P14_86691; ({ const Value t199498[] = {({ const Value t199499[] = {TX(9718)}; call(G.m_3755, undefined, t199499, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t199497, NM(181), SITE(129947), t199498, uint32_t(2)); }); });
(void)({ const Value t199500 = P14_86691; ({ const Value t199501[] = {({ const Value t199502[] = {TX(9719)}; call(G.m_3755, undefined, t199502, uint32_t(1)); }), TX(1424)}; invoke(t199500, NM(181), SITE(129948), t199501, uint32_t(2)); }); });
(void)({ const Value t199503 = P14_86691; ({ const Value t199504[] = {({ const Value t199505[] = {TX(9720)}; call(G.s_3754, undefined, t199505, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t199503, NM(1804), SITE(129949), t199504, uint32_t(4)); }); });
Value H6_86692 = ({ const Value t199506[] = {TX(9721)}; call(G.m_3755, undefined, t199506, uint32_t(1)); });
(void)({ const Value t199507 = P14_86691; ({ const Value t199508[] = {H6_86692, listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t199507, NM(181), SITE(129950), t199508, uint32_t(2)); }); });
(void)({ const Value t199509 = P14_86691; ({ const Value t199510[] = {H6_86692, Value((-9.6)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(102.0), Value(106.0), Value(110.0)}), Value(0.45)})})}; invoke(t199509, NM(236), SITE(129951), t199510, uint32_t(4)); }); });
(void)({ const Value t199511 = P14_86691; ({ const Value t199512[] = {H6_86692, Value(0.35), TX(1424), Value(0.8)}; invoke(t199511, NM(183), SITE(129952), t199512, uint32_t(4)); }); });
(void)({ const Value t199513 = P14_86691; ({ const Value t199514[] = {({ const Value t199515[] = {Value(0.0), Value(1.6), Value(2.6)}; call(G.ring3_3757, undefined, t199515, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199513, NM(183), SITE(129953), t199514, uint32_t(4)); }); });
return undefined;
}
// vent6 120965
Value f14768(double x_86915, double y_86916, double r_86917, Value P14_86906) { Globals& G = *now_; 
(void)({ const Value t201301 = P14_86906; ({ const Value t201302[] = {({ const Value t201303[] = {Value(x_86915), Value(y_86916), Value((r_86917 + 1.2))}; call(G.ring3_3757, undefined, t201303, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201301, NM(181), SITE(130588), t201302, uint32_t(2)); }); });
(void)({ const Value t201304 = P14_86906; ({ const Value t201305[] = {({ const Value t201306[] = {Value(x_86915), Value(y_86916), Value((r_86917 + 0.9))}; call(G.ring3_3757, undefined, t201306, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t201304, NM(183), SITE(130589), t201305, uint32_t(4)); }); });
(void)({ const Value t201307 = P14_86906; ({ const Value t201308[] = {({ const Value t201309[] = {Value(x_86915), Value(y_86916), Value((r_86917 + 0.1))}; call(G.ring3_3757, undefined, t201309, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t201307, NM(181), SITE(130590), t201308, uint32_t(2)); }); });
(void)({ const Value t201310 = P14_86906; ({ const Value t201311[] = {({ const Value t201312[] = {Value(x_86915), Value(y_86916), Value((r_86917 - 0.7))}; call(G.ring3_3757, undefined, t201312, uint32_t(3)); }), TX(2549)}; invoke(t201310, NM(181), SITE(130591), t201311, uint32_t(2)); }); });
(void)({ const Value t201313 = P14_86906; ({ const Value t201314[] = {({ const Value t201315[] = {Value(x_86915), Value(y_86916), Value((r_86917 - 1.4))}; call(G.ring3_3757, undefined, t201315, uint32_t(3)); }), TX(1424)}; invoke(t201313, NM(181), SITE(130592), t201314, uint32_t(2)); }); });
{ double q2_86918 = 0.0;
for (; (q2_86918 < 5.0); (q2_86918 = (q2_86918 + 1.0))) {
{
double a2_86919 = (((q2_86918 * M_PI) * 0.4) + 0.3);
(void)({ const Value t201317 = P14_86906; ({ const Value t201318[] = {glue({TX(1643), Value(x_86915), TX(1), Value(y_86916), TX(2502), Value((x_86915 + (std::cos(a2_86919) * (r_86917 - 1.6)))), TX(1), Value((y_86916 + (std::sin(a2_86919) * (r_86917 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t201317, NM(183), SITE(130593), t201318, uint32_t(4)); }); });
}
} }
return undefined;
}
// band4 123510
Value w14892(const Call& c) { (void)c;     Value P14_87539 = c[0]; Value d_87540 = c[1]; Value y02_87541 = c[2]; Value ym_87542 = c[3]; Value y12_87543 = c[4]; Value col_87544 = c[5]; Value a2_87545 = c[6]; 
return ({ const Value t206307 = P14_87539; ({ const Value t206308[] = {d_87540, y02_87541, y12_87543, listed({listed({Value(0.0), col_87544, Value(0.0)}), listed({Value(({ double t206309 = (num(ym_87542) - num(y02_87541)); (t206309 / (num(y12_87543) - num(y02_87541))); })), col_87544, a2_87545}), listed({Value(1.0), col_87544, Value(0.0)})})}; invoke(t206307, NM(236), SITE(132251), t206308, uint32_t(4)); }); });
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
// N5 130399
Value w15167(const Call& c) { (void)c;     Value v_89287 = c[0]; 
return Value(num(({ const Value t218499 = v_89287; ({ const Value t218500[] = {Value(2.0)}; invoke(t218499, NM(174), SITE(136876), t218500, uint32_t(1)); }); })));
}
// draw 130841
Value w15234(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89651 = c[0]; Value L3_89652 = c[1]; Value X_89653 = c[2]; 
Value q2_89654 = ({ const Value t219283[] = {Value((num(L3_89652) * 0.5))}; call(X_89653, undefined, t219283, uint32_t(1)); }); Value y_89655 = ({ const Value t219284 = get(get(P14_89651, NM(112), SITE(137017)), NM(568), SITE(137018)); truthy(t219284) ? t219284 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t219285 = P14_89651; ({ const Value t219286[] = {({ const Value t219287[] = {Value(((-num(q2_89654)) * 0.13)), Value((num(L3_89652) * 0.02)), Value((num(q2_89654) * 0.13)), Value((num(L3_89652) * 0.97)), Value(0.0)}; call(G.box8_3959, undefined, t219287, uint32_t(5)); }), y_89655}; invoke(t219285, NM(181), SITE(137019), t219286, uint32_t(2)); }); });
(void)({ const Value t219288 = P14_89651; ({ const Value t219289[] = {({ const Value t219290[] = {Value(((-num(q2_89654)) * 0.48)), Value((num(L3_89652) * 0.6)), Value((num(q2_89654) * 0.48)), Value((num(L3_89652) * 0.84)), Value((num(q2_89654) * 0.44))}; call(G.box8_3959, undefined, t219290, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t219288, NM(181), SITE(137020), t219289, uint32_t(2)); }); });
(void)({ const Value t219291 = P14_89651; ({ const Value t219292[] = {({ const Value t219293[] = {Value(((-num(q2_89654)) * 0.07)), Value((num(L3_89652) * 0.2)), Value((num(q2_89654) * 0.07)), Value((num(L3_89652) * 0.235)), Value(1.0)}; call(G.box8_3959, undefined, t219293, uint32_t(5)); }), TX(1424)}; invoke(t219291, NM(181), SITE(137021), t219292, uint32_t(2)); }); });
(void)({ const Value t219294 = P14_89651; ({ const Value t219295[] = {glue({TX(1643), ({ const Value t219296[] = {Value(((-num(q2_89654)) * 0.9))}; call(G.N5_3949, undefined, t219296, uint32_t(1)); }), TX(1), ({ const Value t219297[] = {Value((num(L3_89652) * 0.34))}; call(G.N5_3949, undefined, t219297, uint32_t(1)); }), TX(2502), ({ const Value t219298[] = {Value((num(q2_89654) * 0.9))}; call(G.N5_3949, undefined, t219298, uint32_t(1)); }), TX(1), ({ const Value t219299[] = {Value((num(L3_89652) * 0.34))}; call(G.N5_3949, undefined, t219299, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.5)}; invoke(t219294, NM(183), SITE(137022), t219295, uint32_t(4)); }); });
return undefined;
}
// car 131483
Value w15333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90055 = c[0]; 
(void)({ const Value t220048 = ({ const Value t220047 = self; Value t220046 = get(t220047, NM(1391), SITE(137546)); if (!truthy(t220046)) { t220046 = Value(array()); set(t220047, NM(1391), t220046, SITE(137547)); } t220046; }); ({ const Value t220049[] = {q2_90055}; invoke(t220048, NM(2), SITE(137548), t220049, uint32_t(1)); }); });
return undefined;
}
// able 131860
Value w15377(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_4291;
}
// far 132218
Value w15424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90425 = c[0]; Value wide4_90426 = c[1]; Value O2_90427 = c[2]; 
Value gl_90428 = get(self, NM(312), SITE(138360)); Value N8_90429 = get(get(get(self, NM(1385), SITE(138361)), NM(1667), SITE(138362)), NM(197), SITE(138363));
(void)({ const Value t220950 = gl_90428; ({ const Value t220951[] = {TX(8500), made(SHAPE(429), {Value(0.0)})}; invoke(t220950, NM(599), SITE(138364), t220951, uint32_t(2)); }); });
Box* was_90430 = box(null);

for (Walk t220952(({ const Value t220954 = ({ Arr* t220953 = array(1); spread(t220953, wide4_90426); Value{t220953}; }); ({ const Value t220955[] = {Value(function(w15426, "", 2, {}, 2))}; invoke(t220954, NM(67), SITE(138365), t220955, uint32_t(1)); }); })); t220952.next();) { Value q2_90436 = t220952.now();
{ Value n3_90437 = lengthOf(get(q2_90436, NM(440), SITE(138366)), SITE(138367));
for (; truthy(({ const double t220957 = num(n3_90437); n3_90437 = Value((t220957 - 1.0)); t220957; })); ) {
{
Value i_90438 = ({ Value t220958 = get(q2_90436, NM(440), SITE(138368)); element(t220958, n3_90437); });
if ((!truthy(({ Value t220960; t220960 = ({ const Value t220961 = i_90438; if (t220961.none()) goto L220959; get(t220961, NM(235), SITE(138369)); }); L220959: t220960; })) || !equal(get(get(i_90438, NM(235), SITE(138370)), NM(56), SITE(138371)), TX(8500)))) {
continue;
}
Value f3_90439 = ({ const Value t220962 = N8_90429; ({ const Value t220963[] = {Value(std::floor(({ Value t220964 = get(i_90438, NM(83), SITE(138372)); (num(t220964) / G.CHUNK_3378); })))}; invoke(t220962, NM(176), SITE(138373), t220963, uint32_t(1)); }); });
if (truthy(({ Value t220966; t220966 = ({ const Value t220968 = ({ const Value t220967 = f3_90439; if (t220967.none()) goto L220965; get(t220967, NM(440), SITE(138374)); }); ({ const Value t220969[] = {Value(function(w15427, "", 1, {}, 2))}; invoke(t220968, NM(55), SITE(138375), t220969, uint32_t(1)); }); }); L220965: t220966; }))) {
continue;
}
(void)f15425(q2_90436, i_90438, was_90430, gl_90428, O2_90427);
}
} }
}
for (Walk t220970(near13_90425); t220970.next();) { Value q2_90441 = t220970.now();
for (Walk t220971(get(q2_90441, NM(440), SITE(138376))); t220971.next();) { Value i_90442 = t220971.now();
if (truthy(({ const Value t220976 = ({ const Value t220975 = ({ Value t220973; t220973 = ({ const Value t220974 = i_90442; if (t220974.none()) goto L220972; get(t220974, NM(235), SITE(138377)); }); L220972: t220973; }); !truthy(t220975) ? t220975 : get(i_90442, NM(122), SITE(138378)); }); !truthy(t220976) ? t220976 : Value(equal(get(get(i_90442, NM(235), SITE(138379)), NM(56), SITE(138380)), TX(8500))); }))) {
(void)f15425(q2_90441, i_90442, was_90430, gl_90428, O2_90427);
}
}
}
(void)({ const Value t220977 = self; invoke(t220977, NM(1584), SITE(138381), nullptr, uint32_t(0)); });
return undefined;
}
// throws 132551
Value w15452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value eye4_90660 = c[0]; 
if ((!truthy(get(self, NM(3280), SITE(138741))) || !truthy(get(self, NM(122), SITE(138742))))) {
return undefined;
}
const Value t221524 = self; needObject(t221524); Value gl_90661 = get(t221524, NM(312), SITE(138743));
(void)({ const Value t221525 = gl_90661; ({ const Value t221526[] = {TX(2491), ({ const Value t221527 = get(self, NM(3281), SITE(138744)); ({ const Value t221528[] = {Value(function(w15453, "", 2, {eye4_90660}, 2))}; invoke(t221527, NM(16), SITE(138745), t221528, uint32_t(1)); }); })}; invoke(t221525, NM(179), SITE(138746), t221526, uint32_t(2)); }); });
(void)({ const Value t221529 = gl_90661; ({ const Value t221530[] = {get(self, NM(122), SITE(138747))}; invoke(t221529, NM(919), SITE(138748), t221530, uint32_t(1)); }); });
(void)({ const Value t221531 = gl_90661; ({ const Value t221532[] = {TX(1354), get(self, NM(77), SITE(138749)), get(self, NM(3280), SITE(138750))}; invoke(t221531, NM(790), SITE(138751), t221532, uint32_t(3)); }); });
return undefined;
}
// step 132646
Value w15457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90705 = c[0]; Value K_90706 = c[1]; Value st4_90707 = c[2]; 
(void)({ const Value t221665 = get(get(A3_90705, NM(979), SITE(138870)), NM(84), SITE(138871)); set(self, NM(1734), t221665, SITE(138872)); t221665; });
Value w_90708 = get(A3_90705, NM(4), SITE(138873)); Value land_90709 = get(K_90706, NM(78), SITE(138874)); Value L3_90710 = get(K_90706, NM(171), SITE(138875)); Value here3_90711 = get(K_90706, NM(120), SITE(138876)); Value s2_90712 = get(st4_90707, NM(77), SITE(138877)); Value off3_90713 = ({ const Value t221666 = get(st4_90707, NM(854), SITE(138878)); truthy(t221666) ? t221666 : Value(0.0); }); Value v_90714 = ({ const Value t221667[] = {({ const Value t221668 = get(st4_90707, NM(167), SITE(138879)); truthy(t221668) ? t221668 : Value(0.0); })}; call(G.abs11_4035, undefined, t221667, uint32_t(1)); }); Value i_90715 = ({ Value t221670; t221670 = ({ const Value t221671 = get(st4_90707, NM(441), SITE(138880)); if (t221671.none()) goto L221669; get(t221671, NM(522), SITE(138881)); }); L221669: t221670; }); Value at14_90716 = (truthy(({ const Value t221673 = i_90715; !truthy(t221673) ? t221673 : Value(less(({ const Value t221672[] = {Value((num(get(i_90715, NM(77), SITE(138882))) - num(s2_90712)))}; call(G.abs11_4035, undefined, t221672, uint32_t(1)); }), Value(300.0), 0)); })) ? i_90715 : null); bool stand8_90717 = ((!!truthy(at14_90716) && less(v_90714, Value(0.3), 0)) && less(off3_90713, Value(9.0), 1)); Value len2_90718 = ({ const Value t221674 = get(st4_90707, NM(58), SITE(138883)); truthy(t221674) ? t221674 : Value(4.5); }); bool rest5_90719 = equal(({ Value t221676; t221676 = ({ const Value t221677 = at14_90716; if (t221677.none()) goto L221675; get(t221677, NM(56), SITE(138884)); }); L221675: t221676; }), TX(41));
if (!truthy(get(land_90709, NM(873), SITE(138885)))) {
return undefined;
}
bool air_90720 = (!!truthy(at14_90716) && !!truthy(({ Value t221679; t221679 = ({ const Value t221680 = get(w_90708, NM(78), SITE(138886)); const Value t221681 = get(t221680, NM(886), SITE(138887)); if (t221681.none()) goto L221678; ({ const Value t221682[] = {w_90708, get(at14_90716, NM(77), SITE(138888))}; call(t221681, t221680, t221682, uint32_t(2)); }); }); L221678: t221679; })));
if (truthy(({ const Value t221687 = at14_90716; !truthy(t221687) ? t221687 : Value(({ Value t221686 = ({ Value t221684; t221684 = ({ const Value t221685 = get(self, NM(826), SITE(138889)); if (t221685.none()) goto L221683; get(t221685, NM(77), SITE(138890)); }); L221683: t221684; }); !equal(t221686, get(at14_90716, NM(77), SITE(138891))); })); }))) {
(void)({ const Value t221691 = made(SHAPE(372), {get(at14_90716, NM(77), SITE(138892)), (rest5_90719 ? TX(41) : TX(40)), get(at14_90716, NM(106), SITE(138893)), (rest5_90719 ? get(G.WC_1083, NM(861), SITE(138894)) : ({ const Value t221688[] = {w_90708, at14_90716}; call(G.doorOf_1070, undefined, t221688, uint32_t(2)); })), (rest5_90719 ? null : ({ const Value t221689[] = {w_90708, at14_90716}; call(G.roomOf_1064, undefined, t221689, uint32_t(2)); })), ({ const Value t221690[] = {get(get(w_90708, NM(78), SITE(138895)), NM(49), SITE(138896)), at14_90716, Value(true)}; call(G.roofTop_1069, undefined, t221690, uint32_t(3)); })}); set(self, NM(826), t221691, SITE(138897)); t221691; });
}
(void)({ const Value t221692 = get(land_90709, NM(873), SITE(138898)); ({ const Value t221693[] = {made(SHAPE(371), {({ 0.0; undefined; }), Value(0.0), ({ const Value t221694 = get(st4_90707, NM(123), SITE(138899)); truthy(t221694) ? t221694 : Value(0.0); }), ({ const Value t221695 = get(st4_90707, NM(167), SITE(138900)); truthy(t221695) ? t221695 : Value(0.0); }), Value(stand8_90717), listed({Value((-30.0)), Value(30.0)}), ({ const Value t221696 = at14_90716; !truthy(t221696) ? t221696 : get(self, NM(826), SITE(138901)); }), (truthy(({ const Value t221697 = at14_90716; !truthy(t221697) ? t221697 : Value(less(off3_90713, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(s2_90712) - num(get(at14_90716, NM(77), SITE(138902))))), Value((30.0 - num(off3_90713))), len2_90718}) : null), made(SHAPE(374), {get(get(w_90708, NM(78), SITE(138903)), NM(49), SITE(138904)), Value(air_90720), (air_90720 ? Value(21.0) : get(here3_90711, NM(104), SITE(138905))), (less(get(here3_90711, NM(243), SITE(138907)), Value(0.1), 1) ? Value(0.0) : get(here3_90711, NM(103), SITE(138906))), Value((less(get(here3_90711, NM(243), SITE(138908)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_90706, NM(332), SITE(138909)), get(L3_90710, NM(203), SITE(138910)), Value(Jmod(num(({ const Value t221698 = get(st4_90707, NM(122), SITE(138911)); !t221698.none() ? t221698 : Value(13.0); })), 24.0)), ({ const Value t221703 = ({ const Value t221702 = ({ Value t221700; t221700 = ({ const Value t221701 = get(here3_90711, NM(273), SITE(138912)); if (t221701.none()) goto L221699; get(t221701, NM(899), SITE(138913)); }); L221699: t221700; }); !t221702.none() ? t221702 : get(here3_90711, NM(273), SITE(138914)); }); !t221703.none() ? t221703 : Value(3.0); }), ({ const Value t221704 = get(here3_90711, NM(1164), SITE(138915)); truthy(t221704) ? t221704 : Value(0.0); }), get(K_90706, NM(333), SITE(138916)), ({ const Value t221705 = get(st4_90707, NM(947), SITE(138917)); truthy(t221705) ? t221705 : Value(0.0); }), Value(!!truthy(get(st4_90707, NM(787), SITE(138918)))), get(L3_90710, NM(262), SITE(138919))})})}; invoke(t221692, NM(397), SITE(138920), t221693, uint32_t(1)); }); });
(void)({ const Value t221706 = at14_90716; set(self, NM(53), t221706, SITE(138921)); t221706; });
(void)({ const bool t221707 = stand8_90717; set(self, NM(120), Value(t221707), SITE(138922)); t221707; });
return undefined;
}
// draw 133509
Value w15525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91211 = c[0]; 
Value g_91212 = get(gl_91211, NM(236), SITE(140120));
if (!truthy(get(self, NM(115), SITE(140121)))) {
return undefined;
}
(void)({ const Value t222969 = g_91212; ({ const Value t222970[] = {Value(false)}; invoke(t222969, NM(1674), SITE(140122), t222970, uint32_t(1)); }); });
(void)({ const Value t222971 = gl_91211; ({ const Value t222972[] = {TX(2379)}; invoke(t222971, NM(599), SITE(140123), t222972, uint32_t(1)); }); });
(void)({ const Value t222973 = g_91212; ({ const Value t222974[] = {element(get(get(get(get(gl_91211, NM(221), SITE(140124)), NM(857), SITE(140125)), NM(853), SITE(140126)), NM(53), SITE(140127)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t222973, NM(1675), SITE(140128), t222974, uint32_t(4)); }); });
(void)({ const Value t222975 = gl_91211; ({ const Value t222976[] = {TX(2379), get(self, NM(95), SITE(140129)), get(self, NM(115), SITE(140130))}; invoke(t222975, NM(790), SITE(140131), t222976, uint32_t(3)); }); });
(void)({ const Value t222977 = g_91212; ({ const Value t222978[] = {Value(true)}; invoke(t222977, NM(1674), SITE(140132), t222978, uint32_t(1)); }); });
return undefined;
}
// function 133916
Value w15547(const Call& c) { Globals& G = *now_; (void)c;     Value o_91320 = c[0]; 
return ({ const Value t223235[] = {o_91320, Value(0.7)}; call(G.put4_4106, undefined, t223235, uint32_t(2)); });
}
// function 134371
Value w15598(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_91499 = c.fn->held_()[0];  Value v2_91585 = c[0]; Value k_91586 = c[1]; 
return Value((num(({ const Value t224278[] = {Value((num(element(lit6_91499, k_91586)) / Jmax(0.04, num(v2_91585)))), Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t224278, uint32_t(3)); })) * 0.74));
}
// function 134385
Value w15603(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st4_91456 = c.fn->held_()[0]; const Value lit6_91499 = c.fn->held_()[1];   
return f3690(self, st4_91456, lit6_91499);
}
// bars 134625
Value w15624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91710 = c[0]; Value g_91711 = c[1]; Value s2_91712 = c[2]; Value me_91713 = c[3]; Value hd_91714 = c[4]; Value cock_91715 = c[5]; Value off3_91716 = c[6]; 
if ((!truthy(hd_91714) && !truthy(cock_91715))) {
return undefined;
}
double R3_91717 = (num(get(get(get(self, NM(4), SITE(141576)), NM(1745), SITE(141577)), NM(249), SITE(141578))) - 0.2); Value e_91718 = get(self, NM(805), SITE(141579)); double cx_91719 = std::cos(num(get(me_91713, NM(95), SITE(141580)))); double sx_91720 = std::sin(num(get(me_91713, NM(95), SITE(141581)))); Value m3_91721 = get(get(self, NM(4), SITE(141582)), NM(92), SITE(141583)); double X02_91722 = (num(s2_91712) - num(get(m3_91721, NM(77), SITE(141584)))); Value c2_91723 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t224596 = 0.0; set(self, NM(3318), Value(t224596), SITE(141585)); t224596; });
Value put6_91724 = Value(function(w15625, "put6", 5, {e_91718, Value(sx_91720), Value(cx_91719), c2_91723, self}, 2));
{ double q2_91730 = ((std::ceil(((X02_91722 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_91731 = 0.0;
for (; (n3_91731 < 6.0); (void)(q2_91730 = (q2_91730 + 4.0)), (n3_91731 = (n3_91731 + 1.0))) {
{
double D9_91732 = ({ double t224598 = (q2_91730 - X02_91722); (t224598 + (truthy(hd_91714) ? (-num(get(hd_91714, NM(108), SITE(141586)))) : 0.0)); });
if ((((D9_91732 <= 0.0) || ({ double t224599 = q2_91730; less(Value(t224599), add(get(m3_91721, NM(75), SITE(141587)), Value(12.0)), 1); })) || (q2_91730 < (-70.0)))) {
continue;
}
if (truthy(hd_91714)) {
{
double E2_91733 = 0.34; double u_91734 = (E2_91733 / ((E2_91733 + R3_91717) - (({ Value t224600 = element(e_91718, 1.0); (num(t224600) - num(get(me_91713, NM(8), SITE(141588)))); }) - E2_91733))); double z_91735 = (D9_91732 * u_91734); double a2_91736 = ({ Value t224603 = ({ const Value t224601[] = {Value(z_91735), Value(0.5), Value(0.56)}; call(G.ease_223, undefined, t224601, uint32_t(3)); }); (num(t224603) * (1.0 - num(({ const Value t224602[] = {Value(z_91735), Value(0.92), Value(1.05)}; call(G.ease_223, undefined, t224602, uint32_t(3)); })))); });
if ((a2_91736 > 0.01)) {
{ double i_91737 = (-4.0);
for (; (i_91737 <= 4.0); (i_91737 = (i_91737 + 1.0))) {
(void)({ const Value t224605[] = {Value(z_91735), Value(({ double t224606 = (((-num(off3_91716)) * u_91734) * 1.5); (t224606 + (i_91737 * 0.042)); })), Value(((num(element(e_91718, 1.0)) - E2_91733) + 0.02)), Value(0.09), Value((a2_91736 * 0.75))}; call(put6_91724, undefined, t224605, uint32_t(5)); });
} }
}
}
} else {
if ((D9_91732 < 7.0)) {
{
double p_91738 = (1.0 - (D9_91732 / 7.0)); double a2_91739 = ({ double t224609 = (0.12 * num(({ const Value t224607[] = {Value(p_91738), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t224607, uint32_t(3)); }))); (t224609 * (1.0 - num(({ const Value t224608[] = {Value(p_91738), Value(0.8), Value(1.0)}; call(G.ease_223, undefined, t224608, uint32_t(3)); })))); });
{ double i_91740 = (-5.0);
for (; (i_91740 <= 5.0); (i_91740 = (i_91740 + 1.0))) {
(void)({ const Value t224611 = self; ({ const Value t224612[] = {listed({({ Value t224613 = add(element(e_91718, 0.0), Value((sx_91720 * 0.8))); add(t224613, Value(((cx_91719 * i_91740) * 0.15))); }), Value(((num(element(e_91718, 1.0)) - 0.1) + (0.42 * p_91738))), Value(({ double t224614 = (num(element(e_91718, 2.0)) - (cx_91719 * 0.8)); (t224614 + ((sx_91720 * i_91740) * 0.15)); }))}), Value(0.24), c2_91723, Value((a2_91739 * 0.8))}; invoke(t224611, NM(826), SITE(141589), t224612, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3318), SITE(141590)))) {
return undefined;
}
(void)({ const Value t224615 = g_91711; ({ const Value t224616[] = {get(g_91711, NM(3223), SITE(141591))}; invoke(t224615, NM(3222), SITE(141592), t224616, uint32_t(1)); }); });
(void)({ const Value t224617 = g_91711; ({ const Value t224618[] = {Value(false)}; invoke(t224617, NM(1674), SITE(141593), t224618, uint32_t(1)); }); });
(void)({ const Value t224619 = g_91711; ({ const Value t224620[] = {get(g_91711, NM(3233), SITE(141594)), get(g_91711, NM(3278), SITE(141595))}; invoke(t224619, NM(3279), SITE(141596), t224620, uint32_t(2)); }); });
(void)({ const Value t224621 = gl_91710; ({ const Value t224622[] = {TX(13402)}; invoke(t224621, NM(599), SITE(141597), t224622, uint32_t(1)); }); });
(void)({ const Value t224623 = g_91711; ({ const Value t224624[] = {element(get(get(get(get(gl_91710, NM(221), SITE(141598)), NM(314), SITE(141599)), NM(853), SITE(141600)), NM(53), SITE(141601)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t224623, NM(1675), SITE(141602), t224624, uint32_t(4)); }); });
(void)({ const Value t224625 = gl_91710; ({ const Value t224626[] = {TX(13402), get(self, NM(3315), SITE(141603)), get(self, NM(3318), SITE(141604))}; invoke(t224625, NM(790), SITE(141605), t224626, uint32_t(3)); }); });
(void)({ const Value t224627 = g_91711; ({ const Value t224628[] = {Value(true)}; invoke(t224627, NM(1674), SITE(141606), t224628, uint32_t(1)); }); });
(void)({ const Value t224629 = g_91711; ({ const Value t224630[] = {get(g_91711, NM(3223), SITE(141607))}; invoke(t224629, NM(1673), SITE(141608), t224630, uint32_t(1)); }); });
(void)({ const Value t224631 = g_91711; ({ const Value t224632[] = {get(g_91711, NM(3233), SITE(141609)), get(g_91711, NM(3234), SITE(141610))}; invoke(t224631, NM(3279), SITE(141611), t224632, uint32_t(2)); }); });
return undefined;
}
// felt 134976
Value w15676(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225222 = c[0]; if (t225222.undef()) t225222 = Value(0.9); Value w_92043 = t225222; Value t225223 = c[1]; if (t225223.undef()) t225223 = TX(1424); Value col_92044 = t225223; 
Value e_92045 = Value(array());
{ Value u_92046 = ({ Value t225226 = element(get(get(self, NM(554), SITE(142002)), NM(188), SITE(142003)), 0.0); add(t225226, Value((num(element(({ const Value t225225 = get(get(self, NM(554), SITE(142004)), NM(299), SITE(142005)); truthy(t225225) ? t225225 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_92046, Value(104.0), 2); (void)(u_92046 = add(u_92046, Value(6.0)))) {
(void)({ const Value t225227 = e_92045; ({ const Value t225228[] = {listed({u_92046, ({ Value t225231 = ({ const Value t225229 = self; ({ const Value t225230[] = {u_92046}; invoke(t225229, NM(13), SITE(142006), t225230, uint32_t(1)); }); }); add(t225231, Value((num(w_92043) * 0.3))); })})}; invoke(t225227, NM(2), SITE(142007), t225228, uint32_t(1)); }); });
} }
(void)({ const Value t225232 = get(self, NM(633), SITE(142008)); ({ const Value t225233[] = {({ const Value t225234 = self; ({ const Value t225235[] = {e_92045, Value(false)}; invoke(t225234, NM(221), SITE(142009), t225235, uint32_t(2)); }); }), w_92043, col_92044, Value(0.95)}; invoke(t225232, NM(183), SITE(142010), t225233, uint32_t(4)); }); });
return undefined;
}
// function 135051
Value w15695(const Call& c) { (void)c;     Value p_92164 = c[0]; 
return element(p_92164, 1.0);
}
// also 135637
Value w15729(const Call& c) { (void)c;     Value P14_92268 = c[0]; Value near13_92269 = c[1]; Value far7_92270 = c[2]; 
(void)({ const Value t226136 = P14_92268; ({ const Value t226137[] = {({ const Value t226138 = far7_92270; ({ const Value t226139[] = {TX(13547)}; invoke(t226138, NM(221), SITE(142475), t226139, uint32_t(1)); }); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t226136, NM(181), SITE(142476), t226137, uint32_t(2)); }); });
(void)({ const Value t226140 = P14_92268; ({ const Value t226141[] = {({ const Value t226142 = far7_92270; ({ const Value t226143[] = {TX(13548)}; invoke(t226142, NM(221), SITE(142477), t226143, uint32_t(1)); }); }), TX(1424)}; invoke(t226140, NM(181), SITE(142478), t226141, uint32_t(2)); }); });
{ double y_92271 = (-26.4);
for (; (y_92271 > (-33.0)); (void)(y_92271 = (y_92271 - 1.8))) {
(void)({ const Value t226145 = P14_92268; ({ const Value t226146[] = {({ const Value t226147 = far7_92270; ({ const Value t226148[] = {listed({listed({Value(69.0), Value(y_92271)}), listed({Value(76.2), Value((y_92271 - 0.4))})}), Value(false)}; invoke(t226147, NM(221), SITE(142479), t226148, uint32_t(2)); }); }), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t226145, NM(183), SITE(142480), t226146, uint32_t(4)); }); });
} }
return undefined;
}
// function 136684
Value w15808(const Call& c) { Globals& G = *now_; (void)c;     Value n3_92508 = c[0]; 
return Value(Jround(num(({ const Value t227389[] = {n3_92508, Value(0.0), Value(255.0)}; call(G.clamp14_4148, undefined, t227389, uint32_t(3)); }))));
}
// hop 137768
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value o_92984 = c[0]; Value u_92985 = c[1]; 
double h4_92986 = (std::fabs(std::sin(((num(u_92985) * G.TAU62_4198) * 1.05))) * 0.07);
(void)({ const Value t228514[] = {o_92984, Value(((G.STAND2_4225 - 0.03) + h4_92986)), Value(10.0), Value(18.0), TX(13717), TX(13717)}; call(G.pose2_4241, undefined, t228514, uint32_t(6)); });
(void)({ const double t228515 = (G.AN_4221 + h4_92986); put(o_92984, Value(4.0), Value(t228515)); t228515; });
(void)({ const double t228516 = 0.24; put(o_92984, Value(6.0), Value(t228516)); t228516; });
(void)({ const double t228517 = (0.5 + h4_92986); put(o_92984, Value(7.0), Value(t228517)); t228517; });
(void)({ const double t228518 = ((-20.0) * G.D5_4199); put(o_92984, Value(8.0), Value(t228518)); t228518; });
return undefined;
}
// end 140931
Value w16114(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232862 = self; invoke(t232862, NM(764), SITE(147723), nullptr, uint32_t(0)); });
(void)({ Value t232864; t232864 = ({ const Value t232865 = get(self, NM(1385), SITE(147724)); if (t232865.none()) goto L232863; invoke(t232865, NM(75), SITE(147725), nullptr, uint32_t(0)); }); L232863: t232864; });
(void)({ const Value t232866 = null; set(self, NM(1385), t232866, SITE(147726)); t232866; });
(void)({ const double t232867 = 0.0; set(self, NM(135), Value(t232867), SITE(147727)); t232867; });
(void)({ const bool t232868 = false; set(self, NM(3505), Value(t232868), SITE(147728)); t232868; });
return undefined;
}
// greeted 141915
Value w16219(const Call& c) { Globals& G = *now_; (void)c;     Value v_94897 = c[0]; 
return (truthy(v_94897) ? ({ const Value t234362[] = {G.HI_4327, Value(1.0)}; call(G.write_4329, undefined, t234362, uint32_t(2)); }) : Value(!!truthy(({ const Value t234363[] = {G.HI_4327, Value(0.0)}; call(G.read4_4328, undefined, t234363, uint32_t(2)); }))));
}
// h 142062
Value w16238(const Call& c) { (void)c;     Value s2_94923 = c[0]; 
return ({ const Value t234479 = Value(toStr(s2_94923)); ({ const Value t234480[] = {regex(TX(13829), "g"), Value(function(w16239, "", 1, {}, 2))}; invoke(t234479, NM(1536), SITE(149363), t234480, uint32_t(2)); }); });
}
// end 142150
Value w16252(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_94938 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_94944 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way3_94946 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_94941 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W8_94945 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside5_94950 = c.fn->held_()[6]; const Value settle3_94954 = c.fn->held_()[7]; Box* land_94947 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94948 = c.fn->held_()[9]; const Value side7_94949 = c.fn->held_()[10];  Value keep4_94968 = c[0]; 
(void)(id_94938->v = null);
if (!truthy(on13_94944->v)) {
return undefined;
}
(void)(on13_94944->v = Value(false));
double d_94969 = num((truthy(({ const Value t234577 = ({ const Value t234574 = keep4_94968; !truthy(t234574) ? t234574 : way3_94946->v; }); !truthy(t234577) ? t234577 : Value((({ double t234575 = std::fabs(num(dx_94941->v)); (t234575 > (num(W8_94945->v) * 0.28)); }) || ((std::fabs(num(vx_94942->v)) > 0.35) && (({ Value t234576 = vx_94942->v; (num(t234576) * num(dx_94941->v)); }) > 0.0)))); })) ? way3_94946->v : Value(0.0))); Value to_94970 = (truthy(d_94969) ? ({ const Value t234578[] = {Value(d_94969)}; call(beside5_94950, undefined, t234578, uint32_t(1)); }) : Value((-1.0))); double ms_94971 = (equal(({ Value t234580; t234580 = ({ const Value t234581 = get(self, NM(3526), SITE(149485)); const Value t234582 = get(t234581, NM(2368), SITE(149486)); if (t234582.none()) goto L234579; call(t234582, t234581, nullptr, uint32_t(0)); }); L234579: t234580; }), Value(false)) ? 0.0 : 200.0);
(void)f16249((((-d_94969) * num(W8_94945->v)) * 1.08), ms_94971, at14_94948);
Value f3_94972 = Value(function(w16253, "f3", 0, {Value(d_94969), to_94970, side7_94949, at14_94948, self}, 2));
(void)(land_94947->v = made(SHAPE(2259), {f3_94972, ({ const Value t234583[] = {settle3_94954, Value(ms_94971)}; call(global(NM(1030), SITE(149487)), undefined, t234583, uint32_t(2)); })}));
return undefined;
}
// function 143027
Value w16330(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_95172 = c[0]; 
return ({ const Value t235486 = get(v_95172, NM(208), SITE(150376)); !truthy(t235486) ? t235486 : Value((({ Value t235485 = get(self, NM(122), SITE(150377)); (num(t235485) - num(get(v_95172, NM(100), SITE(150378)))); }) < 1.6)); });
}
// function 143736
Value w16471(const Call& c) { Globals& G = *now_; (void)c;     Value e_95509 = c[0]; 
return Value((({ double t237036 = ({ Value t237033 = ({ const Value t237030[] = {e_95509, TX(14018), TX(1762), TX(8426), TX(14020), TX(4184), TX(6713)}; call(G.at12_4388, undefined, t237030, uint32_t(7)); }); (num(t237033) * num(({ const Value t237031 = e_95509; ({ const Value t237032[] = {Value(2.0), Value(8.0)}; invoke(t237031, NM(377), SITE(151675), t237032, uint32_t(2)); }); }))); }); (t237036 * num(add(Value(0.2), ({ const Value t237034 = e_95509; ({ const Value t237035[] = {Value(275.0), Value(140.0)}; invoke(t237034, NM(395), SITE(151676), t237035, uint32_t(2)); }); })))); }) * 0.5));
}
// function 143805
Value w16535(const Call& c) { (void)c;     Value e_95573 = c[0]; 
return Value((({ double t237445 = ({ Value t237442 = ({ const Value t237438 = e_95573; ({ const Value t237439[] = {TX(1854), TX(52), TX(182)}; invoke(t237438, NM(53), SITE(151868), t237439, uint32_t(3)); }); }); (num(t237442) * num(({ const Value t237440 = e_95573; ({ const Value t237441[] = {Value((-1.0)), Value(3.0)}; invoke(t237440, NM(377), SITE(151869), t237441, uint32_t(2)); }); }))); }); (t237445 * num(add(Value(0.35), ({ const Value t237443 = e_95573; ({ const Value t237444[] = {Value(25.0), Value(195.0)}; invoke(t237443, NM(395), SITE(151870), t237444, uint32_t(2)); }); })))); }) * 0.8));
}
// function 144011
Value w16678(const Call& c) { (void)c;     Value e_95724 = c[0]; 
return Value((({ double t238354 = ({ bool t238351 = equal(get(e_95724, NM(376), SITE(152297)), TX(7904)); (double(t238351) * num(({ const Value t238349 = e_95724; ({ const Value t238350[] = {Value((-3.0)), Value(2.0)}; invoke(t238349, NM(377), SITE(152298), t238350, uint32_t(2)); }); }))); }); (t238354 * num(({ const Value t238352 = e_95724; ({ const Value t238353[] = {Value(105.0), Value(245.0)}; invoke(t238352, NM(395), SITE(152299), t238353, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144102
Value w16773(const Call& c) { (void)c;     Value e_95819 = c[0]; 
return Value(({ Value t238992 = ({ const Value t238990 = e_95819; ({ const Value t238991[] = {TX(199)}; invoke(t238990, NM(53), SITE(152653), t238991, uint32_t(1)); }); }); (num(t238992) * (equal(get(e_95819, NM(376), SITE(152654)), TX(2085)) ? 0.35 : 1.0)); }));
}
// any 145010
Value w16890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96253 = c[0]; 
Value L3_96254 = ({ const Value t240686 = ({ const Value t240685 = self; Value t240684 = get(t240685, NM(3721), SITE(154209)); if (!truthy(t240684)) { t240684 = construct(global(NM(396), SITE(154211)), nullptr, uint32_t(0)); set(t240685, NM(3721), t240684, SITE(154210)); } t240684; }); ({ const Value t240687[] = {name_96253}; invoke(t240686, NM(176), SITE(154212), t240687, uint32_t(1)); }); });
if (!truthy(L3_96254)) {
(void)({ const Value t240688 = get(self, NM(3721), SITE(154213)); ({ const Value t240689[] = {name_96253, (L3_96254 = ({ const Value t240692 = ({ const Value t240690 = global(NM(50), SITE(154214)); ({ const Value t240691[] = {get(self, NM(3577), SITE(154215))}; invoke(t240690, NM(442), SITE(154216), t240691, uint32_t(1)); }); }); ({ const Value t240693[] = {Value(function(w16891, "", 1, {name_96253}, 2))}; invoke(t240692, NM(52), SITE(154217), t240693, uint32_t(1)); }); }))}; invoke(t240688, NM(179), SITE(154218), t240689, uint32_t(2)); }); });
}
return L3_96254;
}
// constructor 146119
Value w17001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96718 = c[0]; Value t242234 = c[1]; if (t242234.undef()) t242234 = get(global(NM(14), SITE(155732)), NM(1270), SITE(155733)); Value rnd5_96719 = t242234; 
(void)({ const Value t242235 = host4_96718; set(self, NM(182), t242235, SITE(155734)); t242235; });
(void)({ const Value t242236 = rnd5_96719; set(self, NM(1269), t242236, SITE(155735)); t242236; });
(void)({ const Value t242237 = made(SHAPE(2352), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(179), t242237, SITE(155736)); t242237; });
(void)({ const Value t242238 = Value(array()); set(self, NM(979), t242238, SITE(155737)); t242238; });
(void)({ const Value t242239 = Value(object()); set(self, NM(167), t242239, SITE(155738)); t242239; });
(void)({ const Value t242240 = self; invoke(t242240, NM(3758), SITE(155739), nullptr, uint32_t(0)); });
(void)({ const double t242241 = 0.0; set(self, NM(935), Value(t242241), SITE(155740)); t242241; });
(void)({ const Value t242243 = ({ const Value t242242 = global(NM(1028), SITE(155741)); invoke(t242242, NM(939), SITE(155742), nullptr, uint32_t(0)); }); set(self, NM(2102), t242243, SITE(155743)); t242243; });
(void)({ const Value t242244 = Value(array()); set(self, NM(1912), t242244, SITE(155744)); t242244; });
return self;
}
// function 146158
Value w17008(const Call& c) { (void)c;     Value r_96739 = c[0]; 
return (truthy(get(r_96739, NM(1215), SITE(155804))) ? ({ const Value t242316 = r_96739; invoke(t242316, NM(1216), SITE(155803), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 146306
Value w17042(const Call& c) { (void)c;   const Value n3_96834 = c.fn->held_()[0];  Value e_96835 = c[0]; 
return ({ const Value t242628 = global(NM(2280), SITE(156035)); ({ const Value t242629[] = {TX(14127), n3_96834, e_96835}; invoke(t242628, NM(36), SITE(156036), t242629, uint32_t(3)); }); });
}
// function 146844
Value w17143(const Call& c) { (void)c;   const Value own8_97117 = c.fn->held_()[0];  Value b_97126 = c[0]; Value n3_97127 = c[1]; 
return Value((std::fabs((({ Value t243440 = element(b_97126, 1.0); (num(t243440) / num(element(element(own8_97117, n3_97127), 1.0))); }) - 1.0)) < 0.03));
}
// function 147548
Value w17177(const Call& c) { (void)c;   const Value b_97394 = c.fn->held_()[0]; const Value x_97385 = c.fn->held_()[1]; const Value k_97386 = c.fn->held_()[2];  Value h4_97419 = c[0]; Value n3_97420 = c[1]; 
for (Walk t244367(listed({listed({Value(1.0), Value(0.1)}), listed({Value(0.5), Value(0.13)})})); t244367.next();) { const Value t244368 = listOf(t244367.now()); Value part_97421 = element(t244368, 0.0); Value al_97422 = element(t244368, 1.0);
{
(void)({ const Value t244370 = glue({TX(14189), Value(({ double t244369 = (num(al_97422) * num(add(n3_97420, Value(1.0)))); (t244369 * (0.85 - (0.3 * num(b_97394)))); })), TX(21)}); set(x_97385, NM(158), t244370, SITE(157450)); t244370; });
(void)({ const double t244371 = Jmax(0.7, (0.013 * num(k_97386))); set(x_97385, NM(162), Value(t244371), SITE(157451)); t244371; });
(void)({ const Value t244372 = x_97385; invoke(t244372, NM(159), SITE(157452), nullptr, uint32_t(0)); });
{ double i_97423 = 0.0;
for (; ({ double t244374 = i_97423; less(Value(t244374), lengthOf(h4_97419, SITE(157453)), 0); }); (void)(i_97423 = (i_97423 + 4.0))) {
{
const Value t244375 = listOf(listed({element(h4_97419, i_97423), element(h4_97419, (i_97423 + 1.0)), element(h4_97419, (i_97423 + 2.0)), element(h4_97419, (i_97423 + 3.0))})); Value a2_97424 = element(t244375, 0.0); Value c2_97425 = element(t244375, 1.0); Value w_97426 = element(t244375, 2.0); Value d_97427 = element(t244375, 3.0); double o_97428 = ((1.0 - num(part_97421)) / 2.0);
(void)({ const Value t244376 = x_97385; ({ const Value t244377[] = {add(a2_97424, Value((num(w_97426) * o_97428))), Value((num(c2_97425) - (num(d_97427) * o_97428)))}; invoke(t244376, NM(166), SITE(157454), t244377, uint32_t(2)); }); });
(void)({ const Value t244378 = x_97385; ({ const Value t244379[] = {add(a2_97424, Value((num(w_97426) * num(add(Value(o_97428), part_97421))))), Value((num(c2_97425) - (num(d_97427) * num(add(Value(o_97428), part_97421)))))}; invoke(t244378, NM(165), SITE(157455), t244379, uint32_t(2)); }); });
}
} }
(void)({ const Value t244380 = x_97385; invoke(t244380, NM(163), SITE(157456), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// inner 147883
Value w17207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97548 = c[0]; 
return ({ const Value t244879 = global(NM(50), SITE(157895)); ({ const Value t244880[] = {({ const Value t244881 = global(NM(50), SITE(157896)); ({ const Value t244882[] = {w_97548}; invoke(t244881, NM(1487), SITE(157897), t244882, uint32_t(1)); }); }), made(SHAPE(2382), {({ const Value t244883 = global(NM(50), SITE(157898)); ({ const Value t244884[] = {({ const Value t244885 = global(NM(50), SITE(157899)); ({ const Value t244886[] = {get(w_97548, NM(78), SITE(157900))}; invoke(t244885, NM(1487), SITE(157901), t244886, uint32_t(1)); }); }), made(SHAPE(2383), {G.hall3_4108, ({ 0.0; undefined; })})}; invoke(t244883, NM(427), SITE(157902), t244884, uint32_t(2)); }); }), null})}; invoke(t244879, NM(427), SITE(157903), t244880, uint32_t(2)); }); });
}
// part 148197
Value w17249(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_97799 = c[0]; Value finish2_97800 = c[1]; 
Value S37_97801 = get(get(self, NM(988), SITE(158396)), NM(1745), SITE(158397)); Value key7_97802 = n3_97799;
Value M7_97803 = get(self, NM(1379), SITE(158398));
if (((!truthy(M7_97803) || !equal(get(M7_97803, NM(1745), SITE(158399)), S37_97801)) || !equal(get(M7_97803, NM(1703), SITE(158400)), finish2_97800))) {
{
(void)(M7_97803 = ({ const Value t245454 = construct(global(NM(396), SITE(158401)), nullptr, uint32_t(0)); set(self, NM(1379), t245454, SITE(158402)); t245454; }));
(void)({ const Value t245455 = S37_97801; set(M7_97803, NM(1745), t245455, SITE(158403)); t245455; });
(void)({ const Value t245456 = finish2_97800; set(M7_97803, NM(1703), t245456, SITE(158404)); t245456; });
}
}
Value q2_97804 = ({ const Value t245457 = M7_97803; ({ const Value t245458[] = {key7_97802}; invoke(t245457, NM(176), SITE(158405), t245458, uint32_t(1)); }); });
if (!truthy(q2_97804)) {
{
Value k_97805 = f3822(S37_97801, n3_97799, Value((-1.0)), finish2_97800, MISSING);
(void)({ const Value t245459 = get(k_97805, NM(181), SITE(158406)); ({ const Value t245460[] = {Value(function(w17250, "", 2, {}, 2))}; invoke(t245459, NM(21), SITE(158407), t245460, uint32_t(1)); }); });
Value l_97806 = ({ const Value t245461 = get(k_97805, NM(181), SITE(158408)); ({ const Value t245462[] = {Value(function(w17251, "", 2, {}, 2))}; invoke(t245461, NM(67), SITE(158409), t245462, uint32_t(1)); }); });
(void)(q2_97804 = made(SHAPE(2393), {({ const Value t245463 = l_97806; ({ const Value t245464[] = {Value(function(w17252, "", 1, {}, 2))}; invoke(t245463, NM(52), SITE(158410), t245464, uint32_t(1)); }); }), ({ const Value t245465 = l_97806; ({ const Value t245466[] = {Value(function(w17253, "", 1, {}, 2))}; invoke(t245465, NM(52), SITE(158411), t245466, uint32_t(1)); }); }), ({ const Value t245467 = get(k_97805, NM(125), SITE(158412)); ({ const Value t245468[] = {Value(function(w17254, "", 2, {}, 2))}; invoke(t245467, NM(67), SITE(158413), t245468, uint32_t(1)); }); }), get(k_97805, NM(258), SITE(158414)), get(k_97805, NM(1762), SITE(158415))}));
(void)({ const Value t245469 = M7_97803; ({ const Value t245470[] = {key7_97802, q2_97804}; invoke(t245469, NM(179), SITE(158416), t245470, uint32_t(2)); }); });
if (less(get(M7_97803, NM(177), SITE(158417)), Value(60.0), 1)) {
(void)({ const Value t245471 = M7_97803; ({ const Value t245472[] = {get(({ const Value t245474 = ({ const Value t245473 = M7_97803; invoke(t245473, NM(442), SITE(158418), nullptr, uint32_t(0)); }); invoke(t245474, NM(494), SITE(158419), nullptr, uint32_t(0)); }), NM(495), SITE(158420))}; invoke(t245471, NM(496), SITE(158421), t245472, uint32_t(1)); }); });
}
}
}
return q2_97804;
}
// place 148216
Value w17255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_97815 = c[0]; Value finish2_97816 = c[1]; Value m3_97817 = c[2]; 
Value K_97818 = get(self, NM(988), SITE(158429)); const Value t245480 = K_97818; needObject(t245480); Value c2_97819 = get(t245480, NM(128), SITE(158430)); Value box10_97820 = get(t245480, NM(82), SITE(158431)); Value right_97821 = get(t245480, NM(300), SITE(158432)); Value L3_97822 = get(t245480, NM(171), SITE(158433)); Value here3_97823 = get(t245480, NM(120), SITE(158434)); Value s2_97824 = get(t245480, NM(77), SITE(158435)); Value lit6_97825 = get(t245480, NM(204), SITE(158436)); Value yh_97826 = get(t245480, NM(612), SITE(158437)); Value S37_97827 = get(t245480, NM(1745), SITE(158438)); Value snow2_97828 = get(t245480, NM(243), SITE(158439)); double lift6_97829 = (num(foot8_97815) - num(yh_97826)); Value x02_97830 = ({ Value t245482 = get(box10_97820, NM(7), SITE(158440)); add(t245482, Value(({ Value t245481 = get(box10_97820, NM(4), SITE(158441)); (num(t245481) * num(get(K_97818, NM(53), SITE(158442)))); }))); }); Value sc_97831 = Value(function(w17256, "sc", 1, {m3_97817}, 2)); Value PX_97832 = Value(function(w17257, "PX", 2, {x02_97830, s2_97824, sc_97831, m3_97817}, 2)); Value PY_97833 = Value(function(w17258, "PY", 2, {foot8_97815, Value(lift6_97829), sc_97831, m3_97817}, 2)); Value hz_97834 = Value(function(w17259, "hz", 1, {here3_97823}, 2)); Value cover3_97835 = get(K_97818, NM(332), SITE(158443)); Value now4_97836 = get(self, NM(123), SITE(158444)); double warm15_97837 = (truthy(get(S37_97827, NM(326), SITE(158445))) ? 0.58 : 0.46);
Value q8_97838 = Value(function(w17260, "q8", 1, {}, 2)); Value key7_97839 = ({ Value t245492 = add(({ Value t245491 = add(({ Value t245490 = add(({ Value t245489 = add(({ const Value t245488 = ({ const Value t245486 = ({ Arr* t245483 = array(2); spread(t245483, ({ const Value t245484 = L3_97822; ({ const Value t245485[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t245484, NM(267), SITE(158446), t245485, uint32_t(1)); }); })); spread(t245483, get(L3_97822, NM(274), SITE(158447))); Value{t245483}; }); ({ const Value t245487[] = {q8_97838}; invoke(t245486, NM(16), SITE(158448), t245487, uint32_t(1)); }); }); invoke(t245488, NM(17), SITE(158449), nullptr, uint32_t(0)); }), TX(488)); add(t245489, Value(Jround((num(lit6_97825) * 12.0)))); }), TX(488)); add(t245490, Value(Jround((num(cover3_97835) * 10.0)))); }), TX(488)); add(t245491, Value(Jround((num(f17259(Value(0.0), here3_97823)) * 30.0)))); }), TX(488)); add(t245492, Value(Jround((num(f17259(Value(60.0), here3_97823)) * 30.0)))); });
if ((!equal(get(self, NM(3780), SITE(158450)), key7_97839) || !equal(get(self, NM(3781), SITE(158451)), S37_97827))) {
{
(void)({ const Value t245493 = key7_97839; set(self, NM(3780), t245493, SITE(158452)); t245493; });
(void)({ const Value t245494 = S37_97827; set(self, NM(3781), t245494, SITE(158453)); t245494; });
(void)({ const Value t245495 = construct(global(NM(396), SITE(158454)), nullptr, uint32_t(0)); set(self, NM(3782), t245495, SITE(158455)); t245495; });
}
}
Value I2_97840 = get(self, NM(3782), SITE(158456));
(void)({ const Value t245496 = made(SHAPE(2394), {PX_97832, PY_97833, sc_97831, m3_97817, foot8_97815, hz_97834}); set(self, NM(633), t245496, SITE(158457)); t245496; });
if (truthy(get(S37_97827, NM(249), SITE(158458)))) {
(void)({ const Value t245497 = self; ({ const Value t245498[] = {PX_97832, PY_97833, m3_97817, foot8_97815}; invoke(t245497, NM(3783), SITE(158459), t245498, uint32_t(4)); }); });
}
{
Value wide4_97871 = ({ const Value t245499 = get(S37_97827, NM(299), SITE(158460)); truthy(t245499) ? t245499 : Value(12.1); }); double y12_97872 = f17258(Value(0.0), wide4_97871, foot8_97815, lift6_97829, sc_97831, m3_97817); Value g_97873 = ({ const Value t245500 = c2_97819; ({ const Value t245501[] = {Value(0.0), Value(y12_97872), Value(0.0), foot8_97815}; invoke(t245500, NM(265), SITE(158461), t245501, uint32_t(4)); }); });
(void)({ const Value t245502 = g_97873; ({ const Value t245503[] = {Value(0.0), f17263(wide4_97871, L3_97822, S37_97827, lit6_97825, cover3_97835, snow2_97828, hz_97834, here3_97823)}; invoke(t245502, NM(43), SITE(158462), t245503, uint32_t(2)); }); });
(void)({ const Value t245504 = g_97873; ({ const Value t245505[] = {Value(1.0), f17263(Value(0.0), L3_97822, S37_97827, lit6_97825, cover3_97835, snow2_97828, hz_97834, here3_97823)}; invoke(t245504, NM(43), SITE(158463), t245505, uint32_t(2)); }); });
(void)({ const Value t245506 = g_97873; set(c2_97819, NM(25), t245506, SITE(158464)); t245506; });
(void)({ const Value t245507 = c2_97819; ({ const Value t245508[] = {get(box10_97820, NM(7), SITE(158465)), Value(y12_97872), get(box10_97820, NM(4), SITE(158466)), Value(((num(foot8_97815) - y12_97872) + 1.0))}; invoke(t245507, NM(44), SITE(158467), t245508, uint32_t(4)); }); });
}
double far7_97843 = f17256(Value(60.0), m3_97817); double n0_97844 = (std::floor(({ double t245509 = (num(s2_97824) - ((num(x02_97830) - num(get(box10_97820, NM(7), SITE(158468)))) / far7_97843)); (t245509 / G.G10_3303); })) - 1.0); double n1_97845 = std::ceil(({ Value t245510 = add(s2_97824, Value(((num(right_97821) - num(x02_97830)) / far7_97843))); (num(t245510) / G.G10_3303); })); Value P14_97846 = Value(array());
{ double n3_97877 = n0_97844;
for (; (n3_97877 <= n1_97845); (n3_97877 = (n3_97877 + 1.0))) {
{
Value q2_97878 = ({ const Value t245512 = self; ({ const Value t245513[] = {Value(n3_97877), finish2_97816}; invoke(t245512, NM(1785), SITE(158469), t245513, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_97878, NM(183), SITE(158470)), SITE(158471)))) {
(void)({ const Value t245514 = P14_97846; ({ const Value t245515[] = {q2_97878}; invoke(t245514, NM(2), SITE(158472), t245515, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t245518 = ({ const Value t245516 = P14_97846; ({ const Value t245517[] = {Value(function(w17264, "", 1, {}, 2))}; invoke(t245516, NM(472), SITE(158473), t245517, uint32_t(1)); }); }); set(self, NM(101), t245518, SITE(158474)); t245518; });
(void)({ const Value t245519 = Value(function(w17265, "", 3, {I2_97840, hz_97834, L3_97822, lit6_97825, Value(warm15_97837), cover3_97835, snow2_97828, here3_97823}, 2)); set(self, NM(284), t245519, SITE(158475)); t245519; });
double thin2_97847 = (0.65 + (0.4 * num(({ const Value t245520[] = {Value(((16.0 - num(m3_97817)) / 7.0))}; call(G.clamp4_220, undefined, t245520, uint32_t(1)); })))); Value at14_97848 = ({ const Value t245521 = P14_97846; ({ const Value t245522[] = {Value(function(w17266, "", 0, {}, 2))}; invoke(t245521, NM(16), SITE(158476), t245522, uint32_t(1)); }); }); Value fk_97849 = ({ const Value t245523 = P14_97846; ({ const Value t245524[] = {Value(function(w17267, "", 0, {}, 2))}; invoke(t245523, NM(16), SITE(158477), t245524, uint32_t(1)); }); }); double w_97850 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t245526 = (1.1 * num(m3_97817)); (t245526 * num(({ const Value t245525 = get(global(NM(2182), SITE(158478)), NM(1112), SITE(158479)); truthy(t245525) ? t245525 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__97851 = Value(function(w17268, "q_", 1, {}, 2)); double li_97852 = (Jround((num(lit6_97825) * 10.0)) / 10.0); Value sheet10_97853 = (truthy(({ const Value t245536 = P14_97846; ({ const Value t245537[] = {Value(function(w17269, "", 1, {}, 2))}; invoke(t245536, NM(55), SITE(158487), t245537, uint32_t(1)); }); })) ? ({ Value t245534 = Value(function(w17270, "", 1, {L3_97822, Value(warm15_97837), Value(li_97852), hz_97834, here3_97823}, 2)); Value t245535 = ({ const Value t245527 = global(NM(2598), SITE(158480)); ({ const Value t245528[] = {listed({Value(w_97850), ({ const Value t245529 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t245530[] = {Value(function(w17271, "", 1, {L3_97822, q__97851}, 2))}; invoke(t245529, NM(16), SITE(158481), t245530, uint32_t(1)); }); }), ({ const Value t245531 = get(L3_97822, NM(274), SITE(158482)); ({ const Value t245532[] = {q__97851}; invoke(t245531, NM(16), SITE(158483), t245532, uint32_t(1)); }); }), Value(li_97852), ({ const Value t245533 = get(S37_97827, NM(326), SITE(158484)); truthy(t245533) ? t245533 : Value(0.0); })})}; invoke(t245527, NM(2599), SITE(158485), t245528, uint32_t(1)); }); }); f3816(t245534, t245535, w_97850, get(S37_97827, NM(125), SITE(158486))); }) : null); Value hop2_97854 = ({ const Value t245538[] = {({ const Value t245539 = get(self, NM(1104), SITE(158488)); truthy(t245539) ? t245539 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t245538, uint32_t(3)); });
for (Walk t245540(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t245540.next();) { Value to_97887 = t245540.now();
{ double j_97888 = 0.0;
for (; ({ double t245542 = j_97888; less(Value(t245542), lengthOf(P14_97846, SITE(158489)), 0); }); (j_97888 = (j_97888 + 1.0))) {
{
Value l_97889 = get(element(P14_97846, j_97888), NM(183), SITE(158490)); Value F6_97890 = get(element(P14_97846, j_97888), NM(125), SITE(158491));
Value i_97891 = element(at14_97848, j_97888); Value e_97892 = element(fk_97849, j_97888); Value col_97893 = null; bool open11_97894 = false;
{ for (; ; ) {
{
Value f3_97895 = element(l_97889, i_97891); Value q2_97896 = element(F6_97890, e_97892); bool a1_97897 = (!equal(f3_97895, ({ 0.0; undefined; })) && less(get(f3_97895, NM(217), SITE(158492)), to_97887, 3)); bool b1_97898 = (!equal(q2_97896, ({ 0.0; undefined; })) && less(element(q2_97896, 1.0), to_97887, 3));
if ((!a1_97897 && !b1_97898)) {
break;
}
if ((a1_97897 && !(b1_97898 && ({ Value t245544 = element(q2_97896, 1.0); less(t245544, get(f3_97895, NM(217), SITE(158493)), 1); })))) {
{
(i_97891 = Value((num(i_97891) + 1.0)));
Value p_97913 = get(f3_97895, NM(221), SITE(158494)); double z_97914 = f17256(get(f3_97895, NM(217), SITE(158495)), m3_97817);
if ((({ Value t245545 = get(f3_97895, NM(223), SITE(158496)); !equal(t245545, ({ 0.0; undefined; })); }) && (({ Value t245546 = add(x02_97830, Value(((num(get(f3_97895, NM(223), SITE(158497))) - num(s2_97824)) * z_97914))); less(t245546, Value((num(get(box10_97820, NM(7), SITE(158498))) - 40.0)), 0); }) || ({ Value t245547 = add(x02_97830, Value(((num(get(f3_97895, NM(222), SITE(158499))) - num(s2_97824)) * z_97914))); less(t245547, add(right_97821, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t245548 = get(f3_97895, NM(2241), SITE(158500)); equal(t245548, ({ 0.0; undefined; })); })) {
{
const Value t245549 = listOf(p_97913); Value p0_97924 = element(t245549, 0.0); Value p1_97925 = element(t245549, 1.0); Value p2_97926 = element(t245549, 2.0); Value p3_97927 = element(t245549, 3.0);
(void)({ const double t245553 = (({ Value t245550 = element(p0_97924, 0.0); Value t245551 = element(p1_97925, 0.0); Value t245552 = element(p2_97926, 0.0); Jmax(Jmax(Jmax(num(t245550), num(t245551)), num(t245552)), num(element(p3_97927, 0.0))); }) + 1.0); set(f3_97895, NM(223), Value(t245553), SITE(158501)); t245553; });
(void)({ const double t245557 = (({ Value t245554 = element(p0_97924, 0.0); Value t245555 = element(p1_97925, 0.0); Value t245556 = element(p2_97926, 0.0); Jmin(Jmin(Jmin(num(t245554), num(t245555)), num(t245556)), num(element(p3_97927, 0.0))); }) - 1.0); set(f3_97895, NM(222), Value(t245557), SITE(158502)); t245557; });
(void)({ const double t245559 = (({ Value t245558 = get(f3_97895, NM(223), SITE(158503)); (num(t245558) - num(get(f3_97895, NM(222), SITE(158504)))); }) - 2.0); set(f3_97895, NM(2241), Value(t245559), SITE(158505)); t245559; });
(void)({ const double t245567 = ({ double t245566 = ({ Value t245560 = element(p0_97924, 1.0); Value t245561 = element(p1_97925, 1.0); Value t245562 = element(p2_97926, 1.0); Jmax(Jmax(Jmax(num(t245560), num(t245561)), num(t245562)), num(element(p3_97927, 1.0))); }); (t245566 - ({ Value t245563 = element(p0_97924, 1.0); Value t245564 = element(p1_97925, 1.0); Value t245565 = element(p2_97926, 1.0); Jmin(Jmin(Jmin(num(t245563), num(t245564)), num(t245565)), num(element(p3_97927, 1.0))); })); }); set(f3_97895, NM(3784), Value(t245567), SITE(158506)); t245567; });
(void)({ const bool t245571 = ((({ Value t245568 = element(p0_97924, 2.0); equal(t245568, element(p1_97925, 2.0)); }) && ({ Value t245569 = element(p1_97925, 2.0); equal(t245569, element(p2_97926, 2.0)); })) && ({ Value t245570 = element(p2_97926, 2.0); equal(t245570, element(p3_97927, 2.0)); })); set(f3_97895, NM(637), Value(t245571), SITE(158507)); t245571; });
}
}
if (truthy(({ const Value t245574 = ({ const Value t245572 = get(f3_97895, NM(637), SITE(158508)); !truthy(t245572) ? t245572 : Value((((num(get(f3_97895, NM(2241), SITE(158509))) * z_97914) < thin2_97847) || ((num(get(f3_97895, NM(3784), SITE(158510))) * z_97914) < thin2_97847))); }); truthy(t245574) ? t245574 : Value(((num(({ Value t245573 = get(f3_97895, NM(2241), SITE(158511)); add(t245573, get(f3_97895, NM(3784), SITE(158512))); })) * z_97914) < (1.85 * thin2_97847))); }))) {
continue;
}
Value a2_97915 = ({ Value t245575 = element(element(p_97913, 0.0), 0.0); f17257(t245575, element(element(p_97913, 0.0), 2.0), x02_97830, s2_97824, sc_97831, m3_97817); }); Value b_97916 = ({ Value t245576 = element(element(p_97913, 1.0), 0.0); f17257(t245576, element(element(p_97913, 1.0), 2.0), x02_97830, s2_97824, sc_97831, m3_97817); }); Value g_97917 = ({ Value t245577 = element(element(p_97913, 2.0), 0.0); f17257(t245577, element(element(p_97913, 2.0), 2.0), x02_97830, s2_97824, sc_97831, m3_97817); }); Value h5_97918 = ({ Value t245578 = element(element(p_97913, 3.0), 0.0); f17257(t245578, element(element(p_97913, 3.0), 2.0), x02_97830, s2_97824, sc_97831, m3_97817); });
if ((((((less(a2_97915, get(box10_97820, NM(7), SITE(158513)), 0) && less(b_97916, get(box10_97820, NM(7), SITE(158514)), 0)) && less(g_97917, get(box10_97820, NM(7), SITE(158515)), 0)) && less(h5_97918, get(box10_97820, NM(7), SITE(158516)), 0)) || (((less(a2_97915, right_97821, 1) && less(b_97916, right_97821, 1)) && less(g_97917, right_97821, 1)) && less(h5_97918, right_97821, 1))) || (({ double t245580 = ({ double t245579 = std::fabs((num(a2_97915) - num(b_97916))); (t245579 + std::fabs((num(b_97916) - num(g_97917)))); }); (t245580 + std::fabs((num(g_97917) - num(h5_97918)))); }) < 0.3))) {
continue;
}
Value k_97919 = ({ Value t245581 = get(f3_97895, NM(128), SITE(158517)); double t245582 = f17262(get(f3_97895, NM(217), SITE(158518))); Value t245583 = get(f3_97895, NM(135), SITE(158519)); f17261(t245581, t245582, t245583, get(f3_97895, NM(122), SITE(158520)), I2_97840, hz_97834, L3_97822, lit6_97825, warm15_97837, cover3_97835, snow2_97828, here3_97823); });
if (!equal(k_97919, col_97893)) {
{
if (open11_97894) {
(void)({ const Value t245584 = c2_97819; invoke(t245584, NM(161), SITE(158521), nullptr, uint32_t(0)); });
}
(void)({ const Value t245585 = (col_97893 = k_97919); set(c2_97819, NM(25), t245585, SITE(158522)); t245585; });
(void)({ const Value t245586 = c2_97819; invoke(t245586, NM(159), SITE(158523), nullptr, uint32_t(0)); });
(void)(open11_97894 = true);
}
}
if (truthy(get(f3_97895, NM(112), SITE(158524)))) {
{
double r_97928 = ((num(b_97916) - num(a2_97915)) / 2.0); double y2_97929 = ({ double t245588 = (num(({ Value t245587 = element(element(p_97913, 0.0), 1.0); add(t245587, element(element(p_97913, 2.0), 1.0)); })) / 2.0); f17258(Value(t245588), get(f3_97895, NM(217), SITE(158525)), foot8_97815, lift6_97829, sc_97831, m3_97817); });
(void)({ const Value t245589 = c2_97819; ({ const Value t245590[] = {b_97916, Value(y2_97929)}; invoke(t245589, NM(166), SITE(158526), t245590, uint32_t(2)); }); });
(void)({ const Value t245591 = c2_97819; ({ const Value t245592[] = {add(a2_97915, Value(r_97928)), Value(y2_97929), Value(Jmax(0.3, r_97928)), Value(0.0), Value(G.TAU66_4477)}; invoke(t245591, NM(175), SITE(158527), t245592, uint32_t(5)); }); });
continue;
}
}
double ya_97920 = ({ Value t245593 = element(element(p_97913, 0.0), 1.0); f17258(t245593, element(element(p_97913, 0.0), 2.0), foot8_97815, lift6_97829, sc_97831, m3_97817); }); double yb_97921 = ({ Value t245594 = element(element(p_97913, 1.0), 1.0); f17258(t245594, element(element(p_97913, 1.0), 2.0), foot8_97815, lift6_97829, sc_97831, m3_97817); }); double yg_97922 = ({ Value t245595 = element(element(p_97913, 2.0), 1.0); f17258(t245595, element(element(p_97913, 2.0), 2.0), foot8_97815, lift6_97829, sc_97831, m3_97817); }); double yh2_97923 = ({ Value t245596 = element(element(p_97913, 3.0), 1.0); f17258(t245596, element(element(p_97913, 3.0), 2.0), foot8_97815, lift6_97829, sc_97831, m3_97817); });
(void)({ const Value t245597[] = {c2_97819, a2_97915, Value(ya_97920), b_97916, Value(yb_97921), g_97917, Value(yg_97922), h5_97918, Value(yh2_97923)}; call(G.four2_4488, undefined, t245597, uint32_t(9)); });
continue;
}
}
(e_97892 = Value((num(e_97892) + 1.0)));
const Value t245598 = listOf(q2_97896); Value X_97899 = element(t245598, 0.0); Value d_97900 = element(t245598, 1.0); Value y_97901 = element(t245598, 2.0); Value who4_97902 = element(t245598, 3.0); Value die2_97903 = element(t245598, 4.0); Value h4_97904 = element(t245598, 5.0); Value sit2_97905 = element(t245598, 6.0); Value a__97906 = ({ const Value t245599[] = {Value(({ Value t245600 = get(self, NM(2822), SITE(158528)); (num(t245600) - (num(h4_97904) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t245599, uint32_t(3)); }); Value x_97907 = f17257(X_97899, d_97900, x02_97830, s2_97824, sc_97831, m3_97817);
if (((less(a__97906, Value(0.02), 2) || less(x_97907, Value((num(get(box10_97820, NM(7), SITE(158529))) - 20.0)), 0)) || less(x_97907, add(right_97821, Value(20.0)), 1))) {
continue;
}
if (open11_97894) {
{
(void)({ const Value t245601 = c2_97819; invoke(t245601, NM(161), SITE(158530), nullptr, uint32_t(0)); });
(void)(open11_97894 = false);
(void)(col_97893 = null);
}
}
double fr_97908 = f3815(now4_97836, die2_97903, ({ const Value t245602 = get(self, NM(1104), SITE(158531)); truthy(t245602) ? t245602 : Value(0.0); })); double u_97909 = f17256(d_97900, m3_97817); double up6_97910 = (truthy(fr_97908) ? ({ double t245603 = ((std::fabs(std::sin(num(add(Value((num(now4_97836) * (3.0 + (2.0 * num(h4_97904))))), X_97899)))) * 0.1) * num(hop2_97854)); (t245603 - (truthy(sit2_97905) ? 0.0 : (num(y_97901) * 0.8))); }) : 0.0); double W1_97911 = ((1.1 * u_97909) * num(a__97906)); double y12_97912 = f17258(add((truthy(sit2_97905) ? Value((num(y_97901) - 0.46)) : y_97901), Value(up6_97910)), d_97900, foot8_97815, lift6_97829, sc_97831, m3_97817);
(void)({ const Value t245604 = c2_97819; ({ const Value t245605[] = {sheet10_97853, Value((num(who4_97902) * w_97850)), Value(((fr_97908 * 2.0) * w_97850)), Value(w_97850), Value((2.0 * w_97850)), Value((num(x_97907) - (W1_97911 / 2.0))), Value((y12_97912 - (2.0 * W1_97911))), Value(W1_97911), Value((2.0 * W1_97911))}; invoke(t245604, NM(46), SITE(158532), t245605, uint32_t(9)); }); });
}
} }
if (open11_97894) {
(void)({ const Value t245606 = c2_97819; invoke(t245606, NM(161), SITE(158533), nullptr, uint32_t(0)); });
}
(void)({ double t245608 = j_97888; ({ const Value t245607 = i_97891; put(at14_97848, Value(t245608), t245607); t245607; }); });
(void)({ double t245610 = j_97888; ({ const Value t245609 = e_97892; put(fk_97849, Value(t245610), t245609); t245609; }); });
}
} }
}
if (truthy(({ Value t245612; t245612 = ({ const Value t245613 = get(self, NM(1035), SITE(158534)); if (t245613.none()) goto L245611; get(t245613, NM(1757), SITE(158535)); }); L245611: t245612; }))) {
(void)({ const Value t245614 = self; ({ const Value t245615[] = {c2_97819, Value(1.0)}; invoke(t245614, NM(1493), SITE(158536), t245615, uint32_t(2)); }); });
}
for (Walk t245616(P14_97846); t245616.next();) { Value q2_97930 = t245616.now();
for (Walk t245617(get(q2_97930, NM(1762), SITE(158537))); t245617.next();) { Value e_97931 = t245617.now();
{
Value x_97932 = ({ Value t245618 = get(e_97931, NM(83), SITE(158538)); f17257(t245618, get(e_97931, NM(217), SITE(158539)), x02_97830, s2_97824, sc_97831, m3_97817); });
if ((less(x_97932, Value((num(get(box10_97820, NM(7), SITE(158540))) - 90.0)), 0) || less(x_97932, add(right_97821, Value(90.0)), 1))) {
continue;
}
for (Walk t245619(({ const Value t245621[] = {e_97931, now4_97836, ({ const Value t245622 = get(here3_97823, NM(273), SITE(158541)); truthy(t245622) ? t245622 : Value(0.0); })}; call(G.puffs3_3326, undefined, t245621, uint32_t(3)); })); t245619.next();) { const Value t245620 = listOf(t245619.now()); Value dx_97933 = element(t245620, 0.0); Value y_97934 = element(t245620, 1.0); Value r_97935 = element(t245620, 2.0); Value a2_97936 = element(t245620, 3.0);
(void)({ Value t245626 = add(x_97932, Value((num(dx_97933) * f17256(get(e_97931, NM(217), SITE(158542)), m3_97817)))); double t245627 = f17258(y_97934, get(e_97931, NM(217), SITE(158543)), foot8_97815, lift6_97829, sc_97831, m3_97817); double t245628 = (num(r_97935) * f17256(get(e_97931, NM(217), SITE(158544)), m3_97817)); double t245629 = (num(r_97935) * f17256(get(e_97931, NM(217), SITE(158545)), m3_97817)); f1760(c2_97819, t245626, Value(t245627), Value(t245628), Value(t245629), ({ const Value t245623[] = {({ const Value t245624 = L3_97822; ({ const Value t245625[] = {get(e_97931, NM(128), SITE(158546))}; invoke(t245624, NM(267), SITE(158547), t245625, uint32_t(1)); }); }), get(e_97931, NM(128), SITE(158548)), Value((0.1 * num(lit6_97825)))}; call(G.mixc2_1626, undefined, t245623, uint32_t(3)); }), a2_97936); });
}
}
}
}
(void)({ const Value t245630 = Value(array()); set(self, NM(3779), t245630, SITE(158549)); t245630; });
(void)({ const Value t245631 = Value(array()); set(self, NM(508), t245631, SITE(158550)); t245631; });
for (Walk t245632(P14_97846); t245632.next();) { Value q2_97937 = t245632.now();
for (Walk t245633(get(q2_97937, NM(258), SITE(158551))); t245633.next();) { Value e_97938 = t245633.now();
{
Value x_97939 = ({ Value t245634 = get(e_97938, NM(83), SITE(158552)); f17257(t245634, get(e_97938, NM(217), SITE(158553)), x02_97830, s2_97824, sc_97831, m3_97817); });
if ((less(x_97939, Value((num(get(box10_97820, NM(7), SITE(158554))) - 40.0)), 1) && less(x_97939, add(right_97821, Value(40.0)), 0))) {
(void)({ const Value t245635 = (truthy(get(e_97938, NM(1133), SITE(158557))) ? get(self, NM(508), SITE(158555)) : get(self, NM(3779), SITE(158556))); ({ const Value t245636[] = {listed({x_97939, Value(({ Value t245637 = get(e_97938, NM(8), SITE(158558)); f17258(t245637, get(e_97938, NM(217), SITE(158559)), foot8_97815, lift6_97829, sc_97831, m3_97817); })), e_97938})}; invoke(t245635, NM(2), SITE(158560), t245636, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_97827, NM(249), SITE(158561)))) {
{
for (Walk t245638(get(self, NM(3779), SITE(158562))); t245638.next();) { const Value t245639 = listOf(t245638.now()); Value x_97940 = element(t245639, 0.0); Value y_97941 = element(t245639, 1.0); Value e_97942 = element(t245639, 2.0);
if (truthy(({ Value t245641; t245641 = ({ const Value t245642 = get(e_97942, NM(1614), SITE(158563)); if (t245642.none()) goto L245640; get(t245642, NM(266), SITE(158564)); }); L245640: t245641; }))) {
{
double d_97943 = (num(m3_97817) * 0.5);
(void)({ const Value t245644 = ({ const Value t245643[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1625, undefined, t245643, uint32_t(1)); }); set(c2_97819, NM(25), t245644, SITE(158565)); t245644; });
(void)({ const Value t245645 = c2_97819; ({ const Value t245646[] = {Value((num(x_97940) - (1.5 * num(m3_97817)))), Value((num(y_97941) - (0.06 * num(m3_97817)))), Value((3.0 * num(m3_97817))), Value(Jmax(1.2, (0.1 * num(m3_97817))))}; invoke(t245645, NM(44), SITE(158566), t245646, uint32_t(4)); }); });
(void)({ double t245649 = (2.4 * num(m3_97817)); f1760(c2_97819, x_97940, y_97941, Value(t245649), Value(d_97943), ({ const Value t245647 = get(e_97942, NM(128), SITE(158567)); ({ const Value t245648[] = {Value(function(w17272, "", 1, {}, 2))}; invoke(t245647, NM(16), SITE(158568), t245648, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit6_97825, Value(0.04), 1)) {
for (Walk t245650(get(self, NM(508), SITE(158569))); t245650.next();) { const Value t245651 = listOf(t245650.now()); Value x_97945 = element(t245651, 0.0); Value y_97946 = element(t245651, 1.0); Value e_97947 = element(t245651, 2.0);
(void)({ double t245654 = ((num(get(e_97947, NM(126), SITE(158570))) * num(m3_97817)) * 1.1); double t245655 = ((num(get(e_97947, NM(126), SITE(158571))) * num(m3_97817)) * 0.7); Value t245656 = ({ const Value t245652 = get(e_97947, NM(128), SITE(158572)); ({ const Value t245653[] = {Value(function(w17273, "", 1, {}, 2))}; invoke(t245652, NM(16), SITE(158573), t245653, uint32_t(1)); }); }); f1760(c2_97819, x_97945, y_97946, Value(t245654), Value(t245655), t245656, Value((((0.34 * num(get(e_97947, NM(95), SITE(158574)))) * num(lit6_97825)) * 2.0))); });
}
}
return undefined;
}
// shine 149874
Value w17418(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(258), SITE(160967))) ? (less(get(get(self, NM(258), SITE(160962)), NM(450), SITE(160963)), Value(0.3), 1) || less(get(get(self, NM(258), SITE(160964)), NM(428), SITE(160965)), Value(0.05), 1)) : !!truthy(get(self, NM(203), SITE(160966)))));
}
// ask 151555
Value w17568(const Call& c) { (void)c;      
return listed({TX(14451), listed({listed({TX(1229), TX(14452), TX(14453)}), listed({TX(2783), TX(14454), TX(14455)})})});
}
// log 151632
Value w17594(const Call& c) { (void)c;     Value x_99091 = c[0]; Value k_99092 = c[1]; 
return (equal(k_99092, TX(120)) ? TX(14543) : TX(14544));
}
// act 151868
Value w17667(const Call& c) { (void)c;     Value x_99154 = c[0]; Value k_99155 = c[1]; 
(void)({ const double t249253 = 1.0; set(get(x_99154, NM(181), SITE(162404)), NM(2003), Value(t249253), SITE(162405)); t249253; });
if (equal(k_99155, TX(13977))) {
(void)({ const double t249254 = 1.0; set(get(x_99154, NM(181), SITE(162406)), NM(2001), Value(t249254), SITE(162407)); t249254; });
}
return undefined;
}
// log 151934
Value w17692(const Call& c) { Globals& G = *now_; (void)c;     Value x_99177 = c[0]; Value k_99178 = c[1]; 
return glue({TX(14919), (equal(k_99178, TX(3680)) ? TX(14920) : (equal(k_99178, TX(14901)) ? glue({TX(14921), G.FOOT2_4571, TX(14922)}) : TX(14923)))});
}
// none 152269
Value w17784(const Call& c) { (void)c;      
return TX(15313);
}
// function 152329
Value w17799(const Call& c) { (void)c;     Value x_99285 = c[0]; 
return get(get(x_99285, NM(181), SITE(162616)), NM(2004), SITE(162617));
}
// row5 152611
Value w17840(const Call& c) { (void)c;     Value good_99346 = c[0]; Value tired2_99347 = c[1]; Value eng_99348 = c[2]; Value box10_99349 = c[3]; Value clu_99350 = c[4]; Value tur_99351 = c[5]; Value tyre2_99352 = c[6]; Value tier2_99353 = c[7]; Value year_99354 = c[8]; Value kind3_99355 = c[9]; Value own8_99356 = c[10]; Value wear4_99357 = c[11]; Value fd_99358 = c[12]; Value gain2_99359 = c[13]; 
return made(SHAPE(2454), {good_99346, tired2_99347, eng_99348, box10_99349, clu_99350, tur_99351, tyre2_99352, tier2_99353, year_99354, kind3_99355, own8_99356, wear4_99357, fd_99358, gain2_99359});
}
// atHome 152949
Value w17901(const Call& c) { (void)c;     Value e_99464 = c[0]; 
return Value((!truthy(e_99464) || (!truthy(get(e_99464, NM(1447), SITE(162813))) && !equal(get(e_99464, NM(56), SITE(162814)), TX(3256)))));
}
// title 153520
Value w18014(const Call& c) { (void)c;      
return TX(15384);
}
// ok 153538
Value w18073(const Call& c) { (void)c;     Value s2_99689 = c[0]; 
return Value(less(get(s2_99689, NM(885), SITE(163134)), Value(900.0), 1));
}
// function 153880
Value w18125(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99801 = c.fn->held_()[0]; const Value c2_99803 = c.fn->held_()[1];  Value x_99807 = c[0]; 
return ({ const Value t250463[] = {s2_99801, c2_99803, x_99807}; call(G.spell2_4743, undefined, t250463, uint32_t(3)); });
}
// finalPrice 154454
Value w18189(const Call& c) { Globals& G = *now_; (void)c;     Value i_99993 = c[0]; Value t251265 = c[1]; if (t251265.undef()) t251265 = TX(2880); Value who4_99994 = t251265; 
return ({ const Value t251266[] = {({ Value t251273 = ({ const Value t251267[] = {Value((num(({ Value t251269; t251269 = ({ const Value t251270 = element(G.CARS4_4610, i_99993); if (t251270.none()) goto L251268; get(t251270, NM(82), SITE(164054)); }); L251268: t251269; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp29_4595, undefined, t251267, uint32_t(3)); }); add(t251273, Value((equal(who4_99994, TX(2880)) ? 0.0 : ({ double t251272 = (truthy(({ const Value t251271[] = {i_99993}; call(G.bikey_4624, undefined, t251271, uint32_t(1)); })) ? 1.0 : 3.0); (t251272 * num(get(element(G.HANDS_4644, who4_99994), NM(1589), SITE(164055)))); })))); })}; call(G.round52_4600, undefined, t251266, uint32_t(1)); });
}
// loanSizes 154473
Value w18200(const Call& c) { (void)c;     Value s2_100015 = c[0]; 
return ({ const Value t251304 = listed({Value(1000.0), Value(2500.0), Value(5000.0)}); ({ const Value t251305[] = {Value(function(w18201, "", 1, {s2_100015}, 2))}; invoke(t251304, NM(52), SITE(164086), t251305, uint32_t(1)); }); });
}
// roadRubber 154513
Value w18207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100027 = c[0]; Value e_100028 = c[1]; 
Value c2_100029 = ({ const Value t251325[] = {s2_100027}; call(G.carOf_4810, undefined, t251325, uint32_t(1)); });
return ({ const Value t251331 = ({ const Value t251330 = ({ const Value t251329 = ({ const Value t251328 = c2_100029; !truthy(t251328) ? t251328 : ({ const Value t251326 = listed({TX(3015), TX(3027)}); ({ const Value t251327[] = {get(get(c2_100029, NM(1695), SITE(164109)), NM(56), SITE(164110))}; invoke(t251326, NM(277), SITE(164111), t251327, uint32_t(1)); }); }); }); !truthy(t251329) ? t251329 : Value(f18208(get(c2_100029, NM(110), SITE(164112)))); }); !truthy(t251330) ? t251330 : get(e_100028, NM(1982), SITE(164113)); }); !truthy(t251331) ? t251331 : Value(f18208(get(get(e_100028, NM(1982), SITE(164114)), NM(110), SITE(164115)))); });
}
// paint 155762
Value w18368(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100355 = c[0]; Value id_100356 = c[1]; 
Value c2_100357 = ({ const Value t252662[] = {s2_100355, id_100356}; call(G.own7_4714, undefined, t252662, uint32_t(2)); });
if (!truthy(c2_100357)) {
return ({ const Value t252663 = G.V2_4864; ({ const Value t252664[] = {s2_100355}; invoke(t252663, NM(2093), SITE(165457), t252664, uint32_t(1)); }); });
}
Value now4_100358 = ({ const Value t252665[] = {c2_100357}; call(G.coatOf_4689, undefined, t252665, uint32_t(1)); });
return made(SHAPE(2539), {TX(4183), TX(16039), glue({({ const Value t252666[] = {get(c2_100357, NM(110), SITE(165458))}; call(G.The_4621, undefined, t252666, uint32_t(1)); }), TX(15451), ({ const Value t252668 = get(({ const Value t252667[] = {get(c2_100357, NM(110), SITE(165459)), now4_100358}; call(G.paintOf2_1261, undefined, t252667, uint32_t(2)); }), NM(115), SITE(165460)); invoke(t252668, NM(1979), SITE(165461), nullptr, uint32_t(0)); }), TX(16040)}), get(c2_100357, NM(110), SITE(165462)), now4_100358, listed({TX(192), get(c2_100357, NM(49), SITE(165463))}), listed({made(SHAPE(2540), {get(c2_100357, NM(110), SITE(165464)), TX(16041), ({ const Value t252670 = ({ Value t252669 = G.PAINTS_1255; element(t252669, get(c2_100357, NM(110), SITE(165465))); }); ({ const Value t252671[] = {Value(function(w18370, "", 2, {c2_100357, now4_100358, s2_100355}, 2))}; invoke(t252670, NM(16), SITE(165466), t252671, uint32_t(1)); }); })}), made(SHAPE(2540), {get(c2_100357, NM(110), SITE(165467)), TX(16042), ({ const Value t252674 = ({ const Value t252672 = global(NM(50), SITE(165468)); ({ const Value t252673[] = {G.WILD3_1258}; invoke(t252672, NM(51), SITE(165469), t252673, uint32_t(1)); }); }); ({ const Value t252675[] = {Value(function(w18371, "", 1, {c2_100357, now4_100358, s2_100355}, 2))}; invoke(t252674, NM(16), SITE(165470), t252675, uint32_t(1)); }); })}), made(SHAPE(2540), {get(c2_100357, NM(110), SITE(165471)), TX(16043), ({ const Value t252676 = G.PLAIN3_1260; ({ const Value t252677[] = {Value(function(w18372, "", 1, {c2_100357, now4_100358, s2_100355}, 2))}; invoke(t252676, NM(16), SITE(165472), t252677, uint32_t(1)); }); })})})});
}
// function 155832
Value w18409(const Call& c) { (void)c;   const Value n3_100430 = c.fn->held_()[0];  Value x_100431 = c[0]; 
return Value(!equal(get(x_100431, NM(115), SITE(165754)), n3_100430));
}
// pumping 156207
Value w18485(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4896;
}
// function 156377
Value w18488(const Call& c) { Globals& G = *now_; (void)c;   const Value b_100619 = c.fn->held_()[0]; const Value u_100620 = c.fn->held_()[1];  Value q2_100621 = c[0]; Value i_100622 = c[1]; 
return Value(double(i32(num(({ const Value t253516[] = {q2_100621, element(b_100619, i_100622), u_100620}; call(G.mix6_1487, undefined, t253516, uint32_t(3)); }))) | i32(0.0)));
}
// function 156821
Value w18530(const Call& c) { (void)c;     Value c2_100703 = c[0]; 
double u_100704 = Jmod(num(get(c2_100703, NM(122), SITE(166702))), 3.4); Value a2_100705 = add(element(get(get(c2_100703, NM(633), SITE(166703)), NM(374), SITE(166704)), 0.0), Value((3.3 * 0.28))); Value k_100706 = get(get(c2_100703, NM(2205), SITE(166705)), NM(135), SITE(166706));
if (!truthy(({ Value t253688; t253688 = ({ const Value t253689 = get(get(c2_100703, NM(77), SITE(166707)), NM(930), SITE(166708)); if (t253689.none()) goto L253687; get(t253689, NM(3920), SITE(166709)); }); L253687: t253688; }))) {
(void)({ const Value t253690 = get(c2_100703, NM(221), SITE(166710)); ({ const Value t253691[] = {({ const Value t253692 = c2_100703; ({ const Value t253693[] = {a2_100705}; invoke(t253692, NM(83), SITE(166711), t253693, uint32_t(1)); }); }), get(get(c2_100703, NM(2205), SITE(166712)), NM(8), SITE(166713)), Value(function(w18531, "", 1, {Value(u_100704)}, 2))}; invoke(t253690, NM(53), SITE(166714), t253691, uint32_t(3)); }); });
}
return undefined;
}
// until 157394
Value w18605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100933 = c[0]; 
if (less(t_100933, get(self, NM(122), SITE(167259)), 1)) {
(void)({ const Value t254270 = self; ({ const Value t254271[] = {TX(61), Value((num(t_100933) - num(get(self, NM(122), SITE(167260)))))}; invoke(t254270, NM(922), SITE(167261), t254271, uint32_t(2)); }); });
}
return self;
}
// on3 157452
Value w18644(const Call& c) { (void)c;     Value t_100942 = c[0]; Value a2_100943 = c[1]; Value b_100944 = c[2]; 
return Value((less(t_100942, a2_100943, 3) && less(t_100942, b_100944, 0)));
}
// handchain 158432
Value w18755(const Call& c) { (void)c;     Value x_101281 = c[0]; Value a2_101282 = c[1]; Value t_101283 = c[2]; 
return Value(function(w18756, "", 1, {t_101283, x_101281, a2_101282}, 2));
}
// rings2 158487
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value m3_101286 = c[0]; Value t_101287 = c[1]; 
if (truthy(({ const Value t255095 = m3_101286; !truthy(t255095) ? t255095 : Value(less(t_101287, Value(3.4), 0)); }))) {
(void)({ const Value t255098 = ({ Obj* t255096 = object(2); copyInto(t255096, get(m3_101286, NM(633), SITE(167833))); t255096->put(NM(90), listed({Value(0.24), add(Value(0.08), ({ const Value t255097[] = {t_101287, G.RING_5002, Value(0.1)}; call(G.blow2_4922, undefined, t255097, uint32_t(3)); }))})); Value{t255096}; }); set(m3_101286, NM(633), t255098, SITE(167834)); t255098; });
}
return m3_101286;
}
// at 158508
Value w18764(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101300 = c.fn->held_()[0]; const Value t0_101301 = c.fn->held_()[1]; const double x_101299 = num(c.fn->held_()[2]);  Value t_101302 = c[0]; 
return made(SHAPE(2583), {({ const Value t255145 = w_101300; ({ const Value t255146[] = {t_101302}; invoke(t255145, NM(53), SITE(167869), t255146, uint32_t(1)); }); }), (truthy(({ const Value t255147[] = {t_101302, add(t0_101301, Value(1.4)), add(t0_101301, Value(4.0))}; call(G.on4_4947, undefined, t255147, uint32_t(3)); })) ? listed({Value(function(w18765, "", 1, {Value(x_101299)}, 2))}) : Value(array()))});
}
// function 158626
Value w18807(const Call& c) { (void)c;      
return Value(1.0);
}
// function 159137
Value w18880(const Call& c) { (void)c;   const Value n3_101465 = c.fn->held_()[0]; const double pk_101469 = num(c.fn->held_()[1]);  Value p2_101471 = c[0]; 
(void)({ const Value t255632 = p2_101471; ({ const Value t255633[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16410), Value(0.014)}; invoke(t255632, NM(183), SITE(168272), t255633, uint32_t(3)); }); });
(void)({ const Value t255634 = p2_101471; ({ const Value t255635[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16410), Value(0.014)}; invoke(t255634, NM(183), SITE(168273), t255635, uint32_t(3)); }); });
(void)({ const Value t255636 = p2_101471; ({ const Value t255637[] = {TX(16411), (truthy(n3_101465) ? TX(16412) : TX(16413))}; invoke(t255636, NM(217), SITE(168274), t255637, uint32_t(2)); }); });
(void)({ const Value t255638 = p2_101471; ({ const Value t255639[] = {Value(0.13), Value((0.38 - (pk_101469 * 1.6))), Value(0.035), (truthy(n3_101465) ? TX(16412) : TX(16413))}; invoke(t255638, NM(112), SITE(168275), t255639, uint32_t(4)); }); });
(void)({ const Value t255640 = p2_101471; ({ const Value t255641[] = {Value(0.11), Value((0.41 - (pk_101469 * 1.6))), Value(0.05), Value(0.025), TX(16414), Value(0.0)}; invoke(t255640, NM(126), SITE(168276), t255641, uint32_t(6)); }); });
(void)({ const Value t255642 = p2_101471; ({ const Value t255643[] = {listed({listed({Value(0.16), Value((0.39 - (pk_101469 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_101469 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_101469 * 1.6)))})}), TX(4236), Value(0.0)}; invoke(t255642, NM(221), SITE(168277), t255643, uint32_t(3)); }); });
return undefined;
}
// inside10 159793
Value w18935(const Call& c) { (void)c;     Value f3_101621 = c[0]; 
return Value(function(w18936, "", 1, {f3_101621}, 2));
}
// function 159838
Value w18949(const Call& c) { (void)c;     Value c2_101654 = c[0]; 
return ({ const Value t256212 = c2_101654; ({ const Value t256213[] = {TX(4187), Value(function(w18950, "", 1, {c2_101654}, 2))}; invoke(t256212, NM(2211), SITE(168633), t256213, uint32_t(2)); }); });
}
// function 159852
Value w18958(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101664 = c.fn->held_()[0];  Value p_101665 = c[0]; 
(void)({ const Value t256241[] = {p_101665, made(SHAPE(570), {TX(16511)})}; call(G.radio_1534, undefined, t256241, uint32_t(2)); });
if (truthy(get(get(c2_101664, NM(77), SITE(168669)), NM(2332), SITE(168670)))) {
{ double n3_101666 = 0.0;
for (; (n3_101666 < 3.0); (n3_101666 = (n3_101666 + 1.0))) {
{
const Value t256244 = listOf(({ Value t256243 = get(c2_101664, NM(122), SITE(168671)); f59(t256243, Value(0.4), Value(n3_101666), Value(9.0)); })); Value f3_101667 = element(t256244, 0.0); Value r_101668 = element(t256244, 1.0);
(void)({ const Value t256245 = p_101665; ({ const Value t256246[] = {(less(({ const Value t256247[] = {Value(1.0)}; call(r_101668, undefined, t256247, uint32_t(1)); }), Value(0.5), 0) ? TX(16512) : TX(16513)), Value(({ double t256250 = (0.08 + (num(({ const Value t256248[] = {Value(2.0)}; call(r_101668, undefined, t256248, uint32_t(1)); })) * 0.16)); (t256250 + (0.05 * std::sin(({ double t256249 = (num(get(c2_101664, NM(122), SITE(168672))) * 2.0); (t256249 + n3_101666); })))); })), Value((0.24 + (num(f3_101667) * 0.4))), Value(0.11), glue({TX(16514), Value((0.8 * std::sin((num(f3_101667) * M_PI)))), TX(21)})}; invoke(t256245, NM(122), SITE(168673), t256246, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// at 160115
Value w19007(const Call& c) { (void)c;   const Value w_101791 = c.fn->held_()[0];  Value t_101793 = c[0]; 
return made(SHAPE(2584), {({ const Value t256612 = w_101791; ({ const Value t256613[] = {t_101793}; invoke(t256612, NM(53), SITE(168965), t256613, uint32_t(1)); }); })});
}
// shadesOn 160288
Value w19042(const Call& c) { (void)c;     Value p_101848 = c[0]; Value t256770 = c[1]; if (t256770.undef()) t256770 = Value(1.0); Value s2_101849 = t256770; 
(void)({ const Value t256771 = p_101848; ({ const Value t256772[] = {Value(((-0.07) * num(s2_101849))), Value(0.0), Value((0.06 * num(s2_101849))), Value((0.034 * num(s2_101849))), TX(14158), Value(0.0), Value(0.01)}; invoke(t256771, NM(126), SITE(169057), t256772, uint32_t(7)); }); });
(void)({ const Value t256773 = p_101848; ({ const Value t256774[] = {Value((0.01 * num(s2_101849))), Value(0.0), Value((0.06 * num(s2_101849))), Value((0.034 * num(s2_101849))), TX(14158), Value(0.0), Value(0.01)}; invoke(t256773, NM(126), SITE(169058), t256774, uint32_t(7)); }); });
(void)({ const Value t256775 = p_101848; ({ const Value t256776[] = {listed({listed({Value(((-0.07) * num(s2_101849))), Value((0.03 * num(s2_101849)))}), listed({Value((0.07 * num(s2_101849))), Value((0.03 * num(s2_101849)))})}), TX(14158), Value((0.008 * num(s2_101849)))}; invoke(t256775, NM(183), SITE(169059), t256776, uint32_t(3)); }); });
return undefined;
}
// state 160457
Value w19062(const Call& c) { (void)c;     Value shop2_101917 = c[0]; Value s2_101918 = c[1]; 
return made(SHAPE(2610), {Value(1.0)});
}
// function 160687
Value w19106(const Call& c) { (void)c;     Value a3_102069 = c[0]; Value b_102070 = c[1]; 
return (({ Value t257429 = element(b_102070, 0.0); less(t257429, element(a3_102069, 0.0), 1); }) ? b_102070 : a3_102069);
}
// z 161318
Value f19165(double a2_102212, Value c2_102205) { 
return glue({TX(85), c2_102205, TX(1), Value(a2_102212), TX(21)});
}
// at 162294
Value w19230(const Call& c) { (void)c;   const Value h4_102379 = c.fn->held_()[0]; const Value w_102378 = c.fn->held_()[1];  Value q2_102381 = c[0]; 
return made(SHAPE(2590), {({ const Value t257971 = h4_102379; ({ const Value t257972[] = {q2_102381}; invoke(t257971, NM(53), SITE(169799), t257972, uint32_t(1)); }); }), listed({({ const Value t257973 = w_102378; ({ const Value t257974[] = {q2_102381}; invoke(t257973, NM(53), SITE(169800), t257974, uint32_t(1)); }); })})});
}
// function 162321
Value w19237(const Call& c) { (void)c;     Value p2_102403 = c[0]; 
return ({ const Value t258014 = p2_102403; ({ const Value t258015[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258014, NM(315), SITE(169841), t258015, uint32_t(3)); }); });
}
// at 162336
Value w19243(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102417 = c.fn->held_()[0]; const Value t0_102418 = c.fn->held_()[1];  Value t_102419 = c[0]; 
return made(SHAPE(2634), {({ const Value t258054 = w_102417; ({ const Value t258055[] = {t_102419}; invoke(t258054, NM(53), SITE(169885), t258055, uint32_t(1)); }); }), made(SHAPE(970), {Value(({ double t258059 = ({ Value t258058 = ({ const Value t258056[] = {t_102419, Value(0.0), Value(0.6)}; call(G.S23_5168, undefined, t258056, uint32_t(3)); }); (num(t258058) * (1.0 - num(({ const Value t258057[] = {t_102419, Value((num(get(w_102417, NM(122), SITE(169886))) - 1.2)), Value((num(get(w_102417, NM(122), SITE(169887))) - 0.5))}; call(G.S23_5168, undefined, t258057, uint32_t(3)); })))); }); (t258059 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_102419) - num(t0_102418)) - 2.7)) * 6.0))))); }))})});
}
// function 162361
Value w19253(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102441 = c[0]; 
const Value t258104 = c2_102441; needObject(t258104); Value P14_102442 = get(t258104, NM(633), SITE(169920)); Value G16_102443 = get(t258104, NM(425), SITE(169921)); Value x_102444 = add(get(P14_102442, NM(128), SITE(169922)), Value(0.7)); Value w_102445 = ({ const Value t258105[] = {TX(2886), get(P14_102442, NM(447), SITE(169923))}; construct(G.Way2_4924, t258105, uint32_t(2)); });
(void)({ const Value t258108 = ({ const Value t258106 = w_102445; ({ const Value t258107[] = {x_102444}; invoke(t258106, NM(918), SITE(169924), t258107, uint32_t(1)); }); }); ({ const Value t258109[] = {Value((-1.0))}; invoke(t258108, NM(644), SITE(169925), t258109, uint32_t(1)); }); });
Value t0_102446 = get(w_102445, NM(122), SITE(169926));
(void)({ const Value t258116 = ({ const Value t258114 = ({ const Value t258112 = ({ const Value t258110 = w_102445; ({ const Value t258111[] = {TX(692), Value(3.4), made(SHAPE(107), {TX(781), TX(335)})}; invoke(t258110, NM(922), SITE(169927), t258111, uint32_t(3)); }); }); ({ const Value t258113[] = {TX(762), Value(1.8)}; invoke(t258112, NM(922), SITE(169928), t258113, uint32_t(2)); }); }); ({ const Value t258115[] = {get(P14_102442, NM(447), SITE(169929))}; invoke(t258114, NM(918), SITE(169930), t258115, uint32_t(1)); }); }); invoke(t258116, NM(75), SITE(169931), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102445, NM(122), SITE(169932)), listed({listed({add(t0_102446, Value(3.5)), TX(2886), TX(16688)})}), Value(array()), Value(function(w19254, "at", 1, {w_102445, x_102444, G16_102443, t0_102446}, 2))});
}
// function 162555
Value w19309(const Call& c) { Globals& G = *now_; (void)c;     Value r_102614 = c[0]; 
return listed({r_102614, ({ const Value t258558 = global(NM(50), SITE(170277)); ({ const Value t258559[] = {({ const Value t258560 = get(element(G.OWN9_5122, r_102614), NM(3959), SITE(170278)); truthy(t258560) ? t258560 : Value(object()); })}; invoke(t258558, NM(442), SITE(170279), t258559, uint32_t(1)); }); })});
}
// where 163496
Value w19426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102913 = c[0]; 
return (truthy(({ Value t259673; t259673 = ({ const Value t259674 = get(self, NM(167), SITE(171354)); if (t259674.none()) goto L259672; get(t259674, NM(2172), SITE(171355)); }); L259672: t259673; })) ? Value((1.0 - num(({ const Value t259670 = q2_102913; !t259670.none() ? t259670 : Value(0.5); })))) : ({ const Value t259671 = q2_102913; !t259671.none() ? t259671 : Value(0.5); }));
}
// function 163738
Value w19473(const Call& c) { (void)c;   const Value R3_103016 = c.fn->held_()[0]; const Value G16_103014 = c.fn->held_()[1]; const double up6_103022 = num(c.fn->held_()[2]); const Value a2_103018 = c.fn->held_()[3];  Value p2_103063 = c[0]; 
return ({ const Value t260333 = R3_103016; ({ const Value t260334[] = {p2_103063, G16_103014, Value(up6_103022), a2_103018}; invoke(t260333, NM(1701), SITE(171993), t260334, uint32_t(4)); }); });
}
// function 163886
Value w19499(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103159 = c.fn->held_()[0];  Value p2_103166 = c[0]; 
(void)({ const Value t260535[] = {p2_103166, TX(14160)}; call(G.brick_1554, undefined, t260535, uint32_t(2)); });
(void)({ const Value t260536 = p2_103166; ({ const Value t260537[] = {Value(0.04), Value(0.065), Value(function(w19500, "", 1, {}, 2))}; invoke(t260536, NM(431), SITE(172240), t260537, uint32_t(3)); }); });
double f3_103167 = Jmod(num(t_103159), 6.0);
if ((f3_103167 < 0.5)) {
{
(void)({ const Value t260538 = p2_103166; ({ const Value t260539[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16750), Value(0.008)}; invoke(t260538, NM(183), SITE(172241), t260539, uint32_t(3)); }); });
(void)({ const Value t260540 = p2_103166; ({ const Value t260541[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16750), Value(0.008)}; invoke(t260540, NM(183), SITE(172242), t260541, uint32_t(3)); }); });
}
}
return undefined;
}
// function 163929
Value w19510(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103159 = c.fn->held_()[0];  Value p2_103186 = c[0]; 
(void)({ const Value t260572 = p2_103186; ({ const Value t260573[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t260572, NM(314), SITE(172255), t260573, uint32_t(6)); }); });
(void)({ const Value t260574[] = {p2_103186, made(SHAPE(2677), {t_103159, Value(1.0), Value(1.0)})}; call(G.robot_1547, undefined, t260574, uint32_t(2)); });
return undefined;
}
// box 165081
Value w19703(const Call& c) { (void)c;     Value v_103719 = c[0]; 
return listed({Value(((0.62 - (num(v_103719) / 2.0)) - 0.4)), Value(((0.62 + (num(v_103719) / 2.0)) + 0.4))});
}
// box 165269
Value w19728(const Call& c) { Globals& G = *now_; (void)c;     Value v_103844 = c[0]; Value d_103845 = c[1]; 
Value l_103846 = ({ const Value t262127 = G.lot3_5320; ({ const Value t262128[] = {made(SHAPE(2347), {d_103845})}; invoke(t262127, NM(801), SITE(173376), t262128, uint32_t(1)); }); }); Value e_103847 = ({ const Value t262129 = G.lot3_5320; ({ const Value t262130[] = {l_103846}; invoke(t262129, NM(75), SITE(173377), t262130, uint32_t(1)); }); }); double m3_103848 = (num(e_103847) / 2.0);
return listed({Value(({ double t262132 = ((m3_103848 - (num(v_103844) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t262132), (({ Value t262131 = get(element(l_103846, 0.0), NM(235), SITE(173378)); (num(t262131) - (num(v_103844) / 2.0)); }) - 0.4)); })), Value(({ Value t262136 = add(e_103847, Value(2.4)); double t262137 = ((m3_103848 + (num(v_103844) / 2.0)) + 0.4); Jmax(Jmax(num(t262136), t262137), num(add(({ Value t262135 = get(({ const Value t262133 = l_103846; ({ const Value t262134[] = {Value((-1.0))}; invoke(t262133, NM(53), SITE(173379), t262134, uint32_t(1)); }); }), NM(235), SITE(173380)); add(t262135, Value((num(v_103844) / 2.0))); }), Value(0.4)))); }))});
}
// leave 165782
Value w19798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t262873 = null; set(self, NM(1313), t262873, SITE(173902)); t262873; });
(void)({ const Value t262874 = self; invoke(t262874, NM(2102), SITE(173903), nullptr, uint32_t(0)); });
(void)({ Value t262876; t262876 = ({ const Value t262877 = self; const Value t262878 = get(t262877, NM(103), SITE(173904)); if (t262878.none()) goto L262875; call(t262878, t262877, nullptr, uint32_t(0)); }); L262875: t262876; });
(void)({ const Value t262879 = null; set(self, NM(103), t262879, SITE(173905)); t262879; });
(void)({ const Value t262880 = null; set(self, NM(101), t262880, SITE(173906)); t262880; });
(void)({ const Value t262881 = Value(object()); set(self, NM(4000), t262881, SITE(173907)); t262881; });
return undefined;
}
// held 166993
Value w19953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104753 = c[0]; Value a2_104754 = c[1]; Value t264679 = c[2]; if (t264679.undef()) t264679 = Value(0.0); Value off3_104755 = t264679; 
if (!equal(Value(kindOf(get(a2_104754, NM(499), SITE(175405)))), TX(1754))) {
return undefined;
}
{ Box* i_104756 = box(Value(0.0));
for (bool t264680 = false;; t264680 = true) { if (t264680) { i_104756 = box(i_104756->v); (i_104756->v = Value((num(i_104756->v) + 1.0)));
 } if (!({ Value t264681 = i_104756->v; less(t264681, get(a2_104754, NM(499), SITE(175406)), 0); })) break;
(void)({ const Value t264682 = p_104753; ({ const Value t264683[] = {({ Value t264685 = add(get(a2_104754, NM(7), SITE(175407)), off3_104755); add(t264685, Value((({ Value t264684 = i_104756->v; (num(t264684) - ((num(get(a2_104754, NM(499), SITE(175408))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_104754, NM(8), SITE(175409)), Value(0.006)), Value(function(w19954, "", 1, {Value(reinterpret_cast<uint64_t>(i_104756), 0), self}, 2)), Value((({ Value t264686 = i_104756->v; (num(t264686) - ((num(get(a2_104754, NM(499), SITE(175410))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t264682, NM(431), SITE(175411), t264683, uint32_t(4)); }); });
} }
return undefined;
}
// cup3 167437
Value w20010(const Call& c) { (void)c;     Value p_105047 = c[0]; Value a2_105048 = c[1]; Value y_105049 = c[2]; Value c2_105050 = c[3]; 
return ({ const Value t265271 = p_105047; ({ const Value t265272[] = {a2_105048, y_105049, Value(function(w20011, "", 1, {c2_105050}, 2))}; invoke(t265271, NM(431), SITE(175769), t265272, uint32_t(3)); }); });
}
// page3 167549
Value w20025(const Call& c) { Globals& G = *now_; (void)c;     Value p_105125 = c[0]; Value W8_105126 = c[1]; Value h4_105127 = c[2]; Value no_105128 = c[3]; Value f3_105129 = c[4]; 
(void)({ const Value t265474 = p_105125; ({ const Value t265475[] = {Value(0.0), Value(0.0), W8_105126, h4_105127, TX(17303), G.INK20_5408, Value(0.003), Value(0.0025)}; invoke(t265474, NM(126), SITE(175840), t265475, uint32_t(8)); }); });
(void)({ const Value t265476 = p_105125; ({ const Value t265477[] = {Value(0.012), Value((num(h4_105127) - 0.02)), Value((num(W8_105126) - 0.024)), Value(0.0016), TX(17304), Value(0.0)}; invoke(t265476, NM(126), SITE(175841), t265477, uint32_t(6)); }); });
(void)({ const Value t265478 = p_105125; ({ const Value t265479[] = {Value(toStr(no_105128)), Value((num(W8_105126) / 2.0)), Value((num(h4_105127) - 0.0165)), Value(0.011), TX(17305), TX(11), Value(600.0)}; invoke(t265478, NM(122), SITE(175842), t265479, uint32_t(7)); }); });
(void)({ const Value t265480[] = {p_105125}; call(f3_105129, undefined, t265480, uint32_t(1)); });
return undefined;
}
// heardpump 167862
Value w20071(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105254 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(7.6), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.4), TX(14110), Value((-5.0)), Value(0.3)}), listed({Value(1.0), TX(14111), Value((-6.0)), Value(0.3)}), listed({Value(5.6), TX(14112), Value((-5.0)), Value(0.3)}), listed({Value(3.0), TX(4726), Value((-13.0)), Value(0.9), Value(0.6)})}), Value(function(w20072, "back", 3, {q2_105254}, 2)), Value(function(w20073, "live", 2, {q2_105254}, 2))});
}
// function 168149
Value w20118(const Call& c) { (void)c;     Value p2_105386 = c[0]; 
(void)({ const Value t266173 = p2_105386; ({ const Value t266174[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5160)}; invoke(t266173, NM(112), SITE(176139), t266174, uint32_t(4)); }); });
(void)({ const Value t266175 = p2_105386; ({ const Value t266176[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(6975), Value(0.035)}; invoke(t266175, NM(255), SITE(176140), t266176, uint32_t(3)); }); });
(void)({ const Value t266177 = p2_105386; ({ const Value t266178[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(6975)}; invoke(t266177, NM(126), SITE(176141), t266178, uint32_t(5)); }); });
(void)({ const Value t266179 = p2_105386; ({ const Value t266180[] = {Value((-0.3)), Value(0.03), Value(function(w20119, "", 1, {}, 2))}; invoke(t266179, NM(431), SITE(176142), t266180, uint32_t(3)); }); });
return undefined;
}
// van 168421
Value w20163(const Call& c) { (void)c;     Value q2_105504 = c[0]; 
return made(SHAPE(2731), {Value(9.4), Value(8.6), listed({TX(1799), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(977), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1031), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4416), Value((-11.0)), Value(0.3)})}), Value(function(w20164, "live", 2, {}, 2))});
}
// function 169294
Value w20278(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105911 = c[0]; 
return ({ const Value t267501[] = {p2_105911}; call(G.pegboard_1528, undefined, t267501, uint32_t(1)); });
}
// function 169468
Value w20308(const Call& c) { (void)c;   const Value size2_105988 = c.fn->held_()[0]; const Value c2_105989 = c.fn->held_()[1]; const Value s2_105985 = c.fn->held_()[2];  Value p2_105991 = c[0]; 
Value x_105992 = get(p2_105991, NM(7), SITE(176875));
(void)({ const Value t267705 = x_105992; invoke(t267705, NM(31), SITE(176876), nullptr, uint32_t(0)); });
(void)({ const Value t267706 = x_105992; ({ const Value t267707[] = {Value((num(size2_105988) / 20.0)), Value(((-num(size2_105988)) / 20.0))}; invoke(t267706, NM(155), SITE(176877), t267707, uint32_t(2)); }); });
(void)({ const Value t267708 = TX(17637); set(x_105992, NM(24), t267708, SITE(176878)); t267708; });
(void)({ const Value t267709 = c2_105989; set(x_105992, NM(25), t267709, SITE(176879)); t267709; });
(void)({ const Value t267710 = x_105992; ({ const Value t267711[] = {s2_105985, Value(0.0), Value(0.0)}; invoke(t267710, NM(29), SITE(176880), t267711, uint32_t(3)); }); });
(void)({ const Value t267712 = x_105992; invoke(t267712, NM(38), SITE(176881), nullptr, uint32_t(0)); });
return undefined;
}
// railbroke 169920
Value w20391(const Call& c) { (void)c;      
return f5996(0.0);
}
// back 170135
Value w20427(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106253 = c.fn->held_()[0];  Value p_106254 = c[0]; Value w_106255 = c[1]; Value h4_106256 = c[2]; 
(void)({ const Value t268625[] = {p_106254, w_106255, h4_106256, made(SHAPE(2818), {listed({TX(17805), TX(17806)}), listed({TX(17807), TX(17808)}), TX(17809), TX(17810), TX(17811)})}; call(G.strip3_5500, undefined, t268625, uint32_t(4)); });
(void)({ const Value t268626[] = {p_106254, Value(1.75), Value(0.3), Value(0.72), made(SHAPE(2772), {Value(1.0), listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5483, undefined, t268626, uint32_t(5)); });
for (Walk t268627(listed({Value(4.4), Value(6.6)})); t268627.next();) { Value a2_106257 = t268627.now();
(void)({ const Value t268628[] = {p_106254, a2_106257, Value(0.4), Value(2.5)}; call(G.lamppost_5481, undefined, t268628, uint32_t(4)); });
}
if (equal(e_106253, TX(2965))) {
{
(void)({ const Value t268629 = p_106254; ({ const Value t268630[] = {Value(6.95), Value(0.3), Value(0.3), Value(0.5), TX(1636)}; invoke(t268629, NM(126), SITE(177258), t268630, uint32_t(5)); }); });
(void)({ const Value t268631 = p_106254; ({ const Value t268632[] = {Value(6.92), Value(0.8), Value(0.36), Value(0.26), TX(7075)}; invoke(t268631, NM(126), SITE(177259), t268632, uint32_t(5)); }); });
(void)({ const Value t268633 = p_106254; ({ const Value t268634[] = {TX(17812), Value(7.1), Value(0.89), Value(0.07), TX(17299)}; invoke(t268633, NM(122), SITE(177260), t268634, uint32_t(5)); }); });
}
}
return undefined;
}
// live 170611
Value w20509(const Call& c) { Globals& G = *now_; (void)c;     Value p_106523 = c[0]; Value t_106524 = c[1]; Value q3_106525 = c[2]; 
bool go4_106526 = (equal(get(q3_106525, NM(919), SITE(177570)), TX(13977)) && less(({ const Value t269302[] = {q3_106525, t_106524}; call(G.now3_5512, undefined, t269302, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t269308 = (num(({ const Value t269303[] = {q3_106525, Value(1.3)}; call(G.pit2_5510, undefined, t269303, uint32_t(2)); })) - (go4_106526 ? 0.13 : 0.0)); f5983(p_106523, TX(3166), 0.66, Value(t269308), 1.3, made(SHAPE(2836), {t_106524, (go4_106526 ? TX(2111) : TX(919)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4680), (go4_106526 ? Value(0.0) : Value(function(w20510, "", 2, {}, 2))), ({ const Value t269304 = q3_106525; ({ const Value t269305[] = {TX(3166), t_106524}; invoke(t269304, NM(2285), SITE(177571), t269305, uint32_t(2)); }); }), (truthy(({ const Value t269306 = q3_106525; ({ const Value t269307[] = {TX(3166), t_106524}; invoke(t269306, NM(2285), SITE(177572), t269307, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_106524), 12.0) > 8.0) ? TX(2724) : TX(2))), TX(4652)})); });
if (go4_106526) {
(void)({ const Value t269309 = p_106523; ({ const Value t269310[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t269311[] = {q3_106525, Value(1.3)}; call(G.pit2_5510, undefined, t269311, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w20512, "", 1, {}, 2)), Value((-0.07))}; invoke(t269309, NM(431), SITE(177573), t269310, uint32_t(4)); }); });
}
return undefined;
}
// card 171452
Value w20671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107025 = c[0]; 
Value h4_107026 = get(self, NM(182), SITE(178354));
if (truthy(get(t_107025, NM(1946), SITE(178355)))) {
return glue({TX(18067), get(t_107025, NM(49), SITE(178356)), TX(18068), ({ const Value t270584[] = {get(t_107025, NM(1938), SITE(178357))}; call(h4_107026, undefined, t270584, uint32_t(1)); }), TX(18069)});
}
return glue({TX(18070), get(t_107025, NM(49), SITE(178358)), TX(18068), ({ const Value t270585[] = {get(t_107025, NM(1938), SITE(178359))}; call(h4_107026, undefined, t270585, uint32_t(1)); }), TX(14314), ({ const Value t270586[] = {get(t_107025, NM(2008), SITE(178360))}; call(h4_107026, undefined, t270586, uint32_t(1)); }), TX(18071), get(t_107025, NM(49), SITE(178361)), TX(18072)});
}
// function 171666
Value w20709(const Call& c) { (void)c;     Value r_107080 = c[0]; 
return (truthy(get(r_107080, NM(1215), SITE(178693))) ? ({ const Value t270893 = r_107080; invoke(t270893, NM(1216), SITE(178692), nullptr, uint32_t(0)); }) : null);
}
// function 171705
Value w20720(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107093 = c[0]; 
return ({ const Value t270923 = self; ({ const Value t270924[] = {e_107093}; invoke(t270923, NM(4028), SITE(178719), t270924, uint32_t(1)); }); });
}
// bark 172078
Value w20776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107201 = c[0]; Value t_107202 = c[1]; 
return glue({TX(18154), ({ const Value t271516[] = {({ const Value t271520 = ({ Value t271518; t271518 = ({ const Value t271519 = element(G.RIVALS_4663, id_107201); if (t271519.none()) goto L271517; get(t271519, NM(115), SITE(179414)); }); L271517: t271518; }); truthy(t271520) ? t271520 : TX(2); })}; call(G.h3_5539, undefined, t271516, uint32_t(1)); }), TX(18155), ({ const Value t271521[] = {t_107202}; call(G.h3_5539, undefined, t271521, uint32_t(1)); }), TX(2649)});
}
// on13 172385
Value w20910(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value me_107488 = c.fn->held_()[0]; Box* k_107494 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value l_107490 = c.fn->held_()[2]; const Value q2_107486 = c.fn->held_()[3]; const Value room8_107489 = c.fn->held_()[4]; Box* on13_107495 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
if ((!equal(me_107488, get(self, NM(363), SITE(180370))) || ({ Value t272492 = k_107494->v; less(t272492, lengthOf(l_107490, SITE(180371)), 3); }))) {
return undefined;
}
const Value t272494 = listOf(element(l_107490, ({ const double t272493 = num(k_107494->v); k_107494->v = Value((t272493 + 1.0)); t272493; }))); Value w_107498 = element(t272494, 0.0); Value t_107499 = element(t272494, 1.0); Value len2_107500 = ({ const Value t272495 = get(self, NM(167), SITE(180372)); ({ const Value t272496[] = {({ const Value t272497[] = {get(q2_107486, NM(49), SITE(180373)), w_107498, t_107499}; call(G.lineId_4591, undefined, t272497, uint32_t(3)); }), made(SHAPE(2891), {room8_107489, Value((num(({ const Value t272498 = self; ({ const Value t272499[] = {w_107498}; invoke(t272498, NM(84), SITE(180374), t272499, uint32_t(1)); }); })) * 1.6))})}; invoke(t272495, NM(967), SITE(180375), t272496, uint32_t(2)); }); });
if (truthy(len2_107500)) {
(void)({ const Value t272501 = ({ const Value t272500[] = {on13_107495->v, Value((num(add(len2_107500, Value(0.3))) * 1000.0))}; call(global(NM(1030), SITE(180376)), undefined, t272500, uint32_t(2)); }); set(self, NM(494), t272501, SITE(180377)); t272501; });
}
return undefined;
}
// stop 172393
Value w20911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t272502 = self; const Value t272504 = get(t272502, NM(363), SITE(180378)); const double t272505 = (num(t272504) + 1.0); set(t272502, NM(363), Value(t272505), SITE(180379)); t272505; });
(void)({ const Value t272506[] = {get(self, NM(494), SITE(180381))}; call(global(NM(1214), SITE(180380)), undefined, t272506, uint32_t(1)); });
(void)({ const Value t272507 = get(self, NM(167), SITE(180382)); invoke(t272507, NM(944), SITE(180383), nullptr, uint32_t(0)); });
return undefined;
}
// bestKey 172510
Value w20926(const Call& c) { Globals& G = *now_; (void)c;     Value i_107520 = c[0]; Value t272569 = c[1]; if (t272569.undef()) t272569 = TX(18394); Value list5_107521 = t272569; 
Value m3_107522 = lengthOf(({ const Value t272570[] = {get(G.S36_5579, NM(422), SITE(180447)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.changed_4007, undefined, t272570, uint32_t(2)); }), SITE(180448));
return ({ Value t272574 = ({ Value t272573 = ({ Value t272571 = add(list5_107521, i_107520); add(t272571, (equal(get(G.S36_5579, NM(1337), SITE(180450)), Value(2.0)) ? TX(2) : add(TX(2801), get(G.S36_5579, NM(1337), SITE(180449))))); }); add(t272573, ((equal(get(G.S36_5579, NM(422), SITE(180452)), Value(2.0)) && !truthy(m3_107522)) ? TX(2) : ({ Value t272572 = add(TX(18395), get(G.S36_5579, NM(422), SITE(180451))); add(t272572, (truthy(m3_107522) ? TX(1393) : TX(2))); }))); }); add(t272574, call(G.under11_5583, undefined, nullptr, uint32_t(0))); });
}
// rebuild 174720
Value w21257(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6022();
if (equal(get(G.S36_5579, NM(1019), SITE(182291)), TX(38))) {
(void)f6042();
}
return undefined;
}
// tel 174723
Value w21258(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.host3_5560, NM(939), SITE(182292));
}
// open 174737
Value w21272(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107906 = c[0]; 
if (!truthy(get(G.S36_5579, NM(2337), SITE(182330)))) {
return Value(false);
}
(void)({ const Value t274532 = G.host3_5560; ({ const Value t274533[] = {f5868(TX(2848), ({ const Value t274537 = ({ Value t274535; t274535 = ({ const Value t274536 = get(G.host3_5560, NM(1991), SITE(182331)); if (t274536.none()) goto L274534; get(t274536, NM(3745), SITE(182332)); }); L274534: t274535; }); truthy(t274537) ? t274537 : Value(48000.0); }), undefined)}; invoke(t274532, NM(542), SITE(182333), t274533, uint32_t(1)); }); });
if (truthy(({ const Value t274538 = G.runs4_5831; ({ const Value t274539[] = {car3_107906, null, Value(true)}; invoke(t274538, NM(1968), SITE(182334), t274539, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t274540 = G.host3_5560; ({ const Value t274541[] = {null}; invoke(t274540, NM(542), SITE(182335), t274541, uint32_t(1)); }); });
return Value(false);
}
// function 174910
Value w21334(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5845, undefined, nullptr, uint32_t(0))) ? ({ const Value t274709[] = {Value((-1.0))}; call(G.next2_5740, undefined, t274709, uint32_t(1)); }) : ({ const bool t274710 = !equal(get(G.S36_5579, NM(1019), SITE(182452)), TX(38)); !t274710 ? Value(t274710) : call(G.cycBox_5760, undefined, nullptr, uint32_t(0)); }));
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f48, "townfolk.js:57 h4"},
{(const void*)f51, "townfolk.js:65 limb6"},
{(const void*)f74, "shadows.js:21 light"},
{(const void*)w114, "mould.js:24 bezierCurveTo"},
{(const void*)w136, "germanykit.js:14 disc"},
{(const void*)w138, "germanykit.js:16 roof"},
{(const void*)f190, "germanyview.js:10 timber"}, {(const void*)w190, "germanyview.js:10 timber"},
{(const void*)f206, "germanyview.js:119 vines"},
{(const void*)f226, "germanydom.js:38 modern"},
{(const void*)f339, "road.js:138 open_"},
{(const void*)w399, "road.js:50 function"},
{(const void*)f417, "road.js:183 made4"}, {(const void*)w417, "road.js:183 made4"},
{(const void*)f474, "roadcars.js:75 on13"},
{(const void*)f479, "roadcars.js:91 drawVehicle"},
{(const void*)w486, "roadcars.js:119 function"},
{(const void*)w504, "roadsolid.js:22 function"},
{(const void*)w632, "figure.js:214 bar"},
{(const void*)w691, "fauna.js:232 function"},
{(const void*)w779, "stationroom.js:81 function"},
{(const void*)w795, "stationroom.js:106 function"},
{(const void*)f807, "roadstop.js:32 boxes"},
{(const void*)w846, "restplace.js:22 function"},
{(const void*)w864, "restplace.js:41 function"},
{(const void*)w899, "stationlocal.js:52 function"},
{(const void*)w911, "stationlocal.js:57 function"},
{(const void*)w923, "stationlocal.js:63 when"},
{(const void*)g1001, "stationlocal.js:115 function"}, {(const void*)w1001, "stationlocal.js:115 function"},
{(const void*)w1006, "stationlocal.js:120 function"},
{(const void*)g1058, "stationlocal.js:147 function"}, {(const void*)w1058, "stationlocal.js:147 function"},
{(const void*)f1244, "stationrest.js:16 pose3"},
{(const void*)g1282, "stationrest.js:59 function"}, {(const void*)w1282, "stationrest.js:59 function"},
{(const void*)w1297, "stationrest.js:63 function"},
{(const void*)g1373, "stationplays.js:18 pee"}, {(const void*)w1373, "stationplays.js:18 pee"},
{(const void*)w1436, "stationmoon.js:30 function"},
{(const void*)w1489, "stationlife.js:236 function"},
{(const void*)f1502, "africabeasts.js:97 neck"},
{(const void*)f1611, "carart.js:1289 dir"},
{(const void*)w1708, "cloudpaint.js:100 function"},
{(const void*)w1930, "roadpaint.js:106 function"},
{(const void*)f1970, "roadview.js:135 hornOn"},
{(const void*)f2194, "roadview.js:700 climb"},
{(const void*)f2227, "roadview.js:170 beamOf"},
{(const void*)w2308, "roadview.js:564 function"},
{(const void*)f2426, "nevadaview.js:129 wash2"},
{(const void*)w2438, "nevadaview.js:309 function"},
{(const void*)f2472, "nevadaland.js:62 granite"},
{(const void*)w2575, "nevadacity.js:154 function"},
{(const void*)f2610, "africalittles.js:16 woman"},
{(const void*)f2662, "stalls.js:26 stand3"},
{(const void*)w2699, "africamarket.js:91 function"},
{(const void*)f2726, "asiaview.js:118 flush2"},
{(const void*)f2972, "floridaplaces.js:112 callehouse"}, {(const void*)w2972, "floridaplaces.js:112 callehouse"},
{(const void*)w2992, "floridacity.js:38 function"},
{(const void*)w3016, "moonlock.js:62 function"},
{(const void*)w3103, "mooncity.js:108 function"},
{(const void*)f3219, "mooncity.js:232 nearGlass"},
{(const void*)w3240, "moonsky.js:17 function"},
{(const void*)w3343, "dreamview.js:58 much"},
{(const void*)w3471, "japantokyo.js:139 function"},
{(const void*)w3482, "japantokyo.js:161 function"},
{(const void*)f3512, "japantokyo.js:201 traincar"},
{(const void*)w3514, "japantokyo.js:204 function"},
{(const void*)f3543, "japantowns.js:15 temple"},
{(const void*)f3561, "japantowns.js:38 behindTown"},
{(const void*)w3728, "portal.js:54 function"},
{(const void*)w3927, "form3.js:28 function"},
{(const void*)w3930, "form3.js:39 function"},
{(const void*)w4163, "meet.js:10 made"},
{(const void*)f4170, "meet.js:39 under12"},
{(const void*)f4222, "meet.js:120 at14"},
{(const void*)f4240, "lines.js:17 wire"},
{(const void*)w4348, "skin.js:30 function"},
{(const void*)f4357, "solid.js:7 sideOf"},
{(const void*)f4396, "solid.js:37 Y"},
{(const void*)w4425, "solid.js:61 function"},
{(const void*)f4438, "solid.js:67 hub2"},
{(const void*)w4483, "solid.js:83 function"},
{(const void*)f4830, "builder.js:101 door4"}, {(const void*)w4830, "builder.js:101 door4"},
{(const void*)f4873, "builder.js:20 bodily"}, {(const void*)w4873, "builder.js:20 bodily"},
{(const void*)w4938, "story.js:567 function"},
{(const void*)w4978, "career.js:180 function"},
{(const void*)w5386, "shopollie.js:70 function"},
{(const void*)w5404, "shopollie.js:94 function"},
{(const void*)w5638, "shopshed.js:216 at"},
{(const void*)f5693, "shopshed.js:268 x"},
{(const void*)w5725, "shopshed.js:296 function"},
{(const void*)w5807, "shopacts.js:76 function"},
{(const void*)w5818, "shopacts.js:91 function"},
{(const void*)w5945, "shopbig.js:34 fx"},
{(const void*)w5957, "shopbig.js:54 function"},
{(const void*)w5959, "shopbig.js:54 function"},
{(const void*)f5964, "shopbig.js:70 filmOf3"},
{(const void*)w5968, "shopbig.js:78 function"},
{(const void*)w6143, "draw.js:44 constructor"},
{(const void*)w6171, "draw.js:116 function"},
{(const void*)w6219, "draw.js:215 push"},
{(const void*)w6236, "draw.js:250 draw"},
{(const void*)w6325, "dials2.js:182 function"},
{(const void*)w6363, "dials2.js:281 back"},
{(const void*)w6424, "dials2.js:418 back"},
{(const void*)f6463, "dials.js:51 Y"},
{(const void*)w6514, "dials.js:137 ticks"},
{(const void*)w6519, "dials.js:141 rect"},
{(const void*)w6618, "dials.js:363 back"},
{(const void*)w6647, "dials.js:405 function"},
{(const void*)w6703, "dials.js:458 pos"},
{(const void*)w6731, "dials.js:541 function"},
{(const void*)w6752, "clocks.js:6 rad"},
{(const void*)w6772, "clocks.js:33 bar"},
{(const void*)w6808, "clocks.js:203 function"},
{(const void*)w6827, "clocks.js:220 chief"},
{(const void*)w6884, "report.js:6 now"},
{(const void*)w6932, "beat.js:11 function"},
{(const void*)w7015, "shelter.js:18 den"},
{(const void*)w7037, "flow.js:22 turn"},
{(const void*)w7073, "mould.js:11 hush"},
{(const void*)w7100, "form.js:43 arcTo"},
{(const void*)w7343, "alpsview.js:100 land_"},
{(const void*)w7420, "germanysights.js:66 tallship"},
{(const void*)w7436, "germanysights.js:95 digger"},
{(const void*)w7462, "germanysights.js:133 function"},
{(const void*)w7496, "germanyland.js:25 function"},
{(const void*)w7548, "germanyland.js:140 heartsOf"},
{(const void*)w7575, "germanyregions.js:18 species"},
{(const void*)w7627, "germanylittles.js:71 farmshop"},
{(const void*)w7643, "germanylittles.js:96 function"},
{(const void*)w7721, "roadcars.js:80 skis"},
{(const void*)w7727, "roadcars.js:86 bags"},
{(const void*)w7862, "roadsolid.js:24 mine"},
{(const void*)w8040, "figure.js:15 hips"},
{(const void*)w8100, "figure.js:76 cuffed"},
{(const void*)w8110, "figure.js:86 low"},
{(const void*)w8130, "figure.js:106 warrior"},
{(const void*)w8372, "roadstop.js:127 function"},
{(const void*)f8388, "roadstop.js:159 past"},
{(const void*)w8390, "roadstop.js:160 function"},
{(const void*)w8392, "roadstop.js:163 function"},
{(const void*)w8401, "roadstop.js:184 function"},
{(const void*)w8407, "restplace.js:14 laneZ2"},
{(const void*)w8421, "stationlocal.js:9 function"},
{(const void*)w8449, "stationlocal.js:39 group"},
{(const void*)g8491, "stationplays.js:79 function"}, {(const void*)w8491, "stationplays.js:79 function"},
{(const void*)w8527, "stationplays.js:101 function"},
{(const void*)w8611, "stationlife.js:83 cop"},
{(const void*)w8665, "stationlife.js:147 all"},
{(const void*)w8797, "stationlife.js:263 wheelchair"},
{(const void*)w8937, "carpipes.js:18 function"},
{(const void*)f9008, "carart.js:1344 t"}, {(const void*)w9008, "carart.js:1344 t"},
{(const void*)w9052, "shopthings.js:1 engineSize"},
{(const void*)w9202, "cloudpaint.js:63 skin"},
{(const void*)w9315, "weather.js:133 step"},
{(const void*)w9327, "wild.js:9 when"},
{(const void*)w9423, "weatherview.js:39 bend"},
{(const void*)w9486, "shopthings.js:21 at"},
{(const void*)w9569, "shopthings.js:130 head2"},
{(const void*)w9723, "stills.js:10 under3"},
{(const void*)w9727, "stills.js:20 clear"},
{(const void*)w9963, "alpsland.js:65 function"},
{(const void*)w10017, "alpslittles.js:31 bathing"},
{(const void*)w10070, "alps.js:65 function"},
{(const void*)w10175, "nevadaview.js:235 function"},
{(const void*)w10234, "nevadaview.js:336 cutColor"},
{(const void*)w10302, "nevadaland.js:143 function"},
{(const void*)w10381, "nevadasights.js:17 beds"},
{(const void*)w10422, "nevadasights.js:57 function"},
{(const void*)w10494, "nevadasights.js:146 fossilhall"},
{(const void*)w10502, "nevadasights.js:155 haybarn"},
{(const void*)w10504, "nevadasights.js:155 function"},
{(const void*)w10517, "nevadalittles.js:9 chair"},
{(const void*)w10613, "nevadalittles.js:125 beachchairs"},
{(const void*)w10655, "nevadalittles.js:172 ditchkids"},
{(const void*)w10662, "nevadalittles.js:181 oldtractors"},
{(const void*)w10676, "nevadacity.js:10 wash3"},
{(const void*)f10687, "nevadacity.js:36 show4"},
{(const void*)w10899, "africalittles.js:68 function"},
{(const void*)w11010, "africaview.js:72 function"},
{(const void*)w11048, "stalls.js:22 onPavement"},
{(const void*)w11144, "asiaview.js:16 disc"},
{(const void*)w11148, "asiaview.js:20 neonText2"},
{(const void*)w11153, "asiaview.js:33 set6"},
{(const void*)w11211, "asiaview.js:235 buddha"},
{(const void*)f11452, "africaplaces.js:134 w"},
{(const void*)w11482, "africaplaces.js:164 function"},
{(const void*)w11489, "africaplaces.js:172 function"},
{(const void*)w11523, "africaplaces.js:215 goattree"},
{(const void*)w11570, "africa.js:55 species"},
{(const void*)w11578, "africa.js:75 species"},
{(const void*)w11584, "africa.js:97 species"},
{(const void*)w11623, "asiabazaar.js:19 fish"},
{(const void*)w11729, "floridaview.js:9 P27"},
{(const void*)w11858, "floridaview.js:243 bonfire"},
{(const void*)w11896, "floridaview.js:283 pickers"},
{(const void*)w11914, "floridaview.js:353 shop"},
{(const void*)w11951, "floridaplaces.js:89 person2"},
{(const void*)w12040, "floridaplaces.js:229 function"},
{(const void*)w12094, "floridaplaces.js:286 mareandfoal"},
{(const void*)w12235, "moonplace.js:33 soundAt"},
{(const void*)w12350, "moontown.js:73 cloth2"},
{(const void*)w12362, "moontown.js:89 chess"},
{(const void*)w12465, "mooncity.js:244 get"},
{(const void*)w12510, "moonlockview.js:118 PY"},
{(const void*)w12923, "japanplaces.js:96 reflect"},
{(const void*)w12981, "japanlittles.js:69 scarecrow"},
{(const void*)w13019, "japanlittles.js:106 truckshow"},
{(const void*)w13121, "japan.js:47 species"},
{(const void*)w13166, "stamps.js:22 function"},
{(const void*)w13357, "sites.js:118 steps"},
{(const void*)w13488, "close.js:17 function"},
{(const void*)w13504, "close.js:26 function"},
{(const void*)w13522, "moon.js:25 function"},
{(const void*)f13600, "moon.js:101 E2"},
{(const void*)w13714, "moon.js:162 function"},
{(const void*)f13754, "moon.js:207 X"},
{(const void*)w13813, "form3.js:96 put"},
{(const void*)w13854, "meet.js:1 steam"},
{(const void*)w14104, "scene.js:182 function"},
{(const void*)w14124, "scene.js:202 function"},
{(const void*)f14205, "scene.js:324 u"}, {(const void*)w14205, "scene.js:324 u"},
{(const void*)w14314, "traffic.js:14 sec"},
{(const void*)w14535, "traffic.js:436 lamps"},
{(const void*)w14582, "traffic.js:511 nose"},
{(const void*)w14610, "traffic.js:575 nose"},
{(const void*)w14638, "traffic.js:619 function"},
{(const void*)w14660, "traffic.js:650 nose"},
{(const void*)w14679, "traffic.js:667 nose"},
{(const void*)w14711, "eight.js:79 bonnet"},
{(const void*)w14730, "eight.js:286 draw"},
{(const void*)w14744, "eight.js:439 draw"},
{(const void*)f14768, "v12.js:70 vent6"},
{(const void*)w14892, "street.js:11 band4"},
{(const void*)w14982, "icons.js:120 rear"},
{(const void*)w15136, "cars2.js:411 front"},
{(const void*)w15167, "hoods.js:5 N5"},
{(const void*)w15234, "hoods.js:97 draw"},
{(const void*)w15333, "maker.js:38 car"},
{(const void*)w15377, "ride.js:1 able"},
{(const void*)w15424, "moonview.js:59 far"},
{(const void*)w15452, "folk.js:26 throws"},
{(const void*)w15457, "yard.js:8 step"},
{(const void*)w15525, "fall.js:38 draw"},
{(const void*)w15547, "hall.js:10 function"},
{(const void*)w15598, "view.js:71 function"},
{(const void*)w15603, "view.js:73 function"},
{(const void*)w15624, "view.js:112 bars"},
{(const void*)w15676, "room.js:43 felt"},
{(const void*)w15695, "room.js:68 function"},
{(const void*)w15729, "eight.js:19 also"},
{(const void*)w15808, "cab.js:28 function"},
{(const void*)w15911, "scene.js:145 hop"},
{(const void*)w16114, "ride.js:13 end"},
{(const void*)w16219, "profile.js:9 greeted"},
{(const void*)w16238, "garage.js:13 h"},
{(const void*)w16252, "garage.js:36 end"},
{(const void*)w16330, "crowd.js:140 function"},
{(const void*)w16471, "surroundlife.js:68 function"},
{(const void*)w16535, "surroundlife.js:135 function"},
{(const void*)w16678, "surround.js:75 function"},
{(const void*)w16773, "surround.js:165 function"},
{(const void*)w16890, "station.js:85 any"},
{(const void*)w17001, "announcer.js:21 constructor"},
{(const void*)w17008, "announcer.js:27 function"},
{(const void*)w17042, "announcer.js:67 function"},
{(const void*)w17143, "stage.js:75 function"},
{(const void*)w17177, "stage.js:157 function"},
{(const void*)w17207, "venue.js:49 inner"},
{(const void*)w17249, "venue.js:119 part"},
{(const void*)w17255, "venue.js:120 place"},
{(const void*)w17418, "tour.js:155 shine"},
{(const void*)w17568, "story.js:79 ask"},
{(const void*)w17594, "story.js:123 log"},
{(const void*)w17667, "story.js:259 act"},
{(const void*)w17692, "story.js:295 log"},
{(const void*)w17784, "story.js:442 none"},
{(const void*)w17799, "story.js:486 function"},
{(const void*)w17840, "career.js:28 row5"},
{(const void*)w17901, "career.js:237 atHome"},
{(const void*)w18014, "career.js:487 title"},
{(const void*)w18073, "career.js:502 ok"},
{(const void*)w18125, "career.js:569 function"},
{(const void*)w18189, "career.js:639 finalPrice"},
{(const void*)w18200, "career.js:649 loanSizes"},
{(const void*)w18207, "career.js:667 roadRubber"},
{(const void*)w18368, "career.js:1034 paint"},
{(const void*)w18409, "career.js:1064 function"},
{(const void*)w18485, "shoprudy.js:1 pumping"},
{(const void*)w18488, "shopyard.js:4 function"},
{(const void*)w18530, "shoprudy.js:74 function"},
{(const void*)w18605, "shopway.js:24 until"},
{(const void*)w18644, "shopunder.js:4 on3"},
{(const void*)w18755, "shopollie.js:151 handchain"},
{(const void*)w18757, "shopollie.js:174 rings2"},
{(const void*)w18764, "shopollie.js:178 at"},
{(const void*)w18807, "shopollie.js:192 function"},
{(const void*)w18880, "shopdrive.js:65 function"},
{(const void*)w18935, "shophome.js:85 inside10"},
{(const void*)w18949, "shophome.js:92 function"},
{(const void*)w18958, "shophome.js:95 function"},
{(const void*)w19007, "shophome.js:137 at"},
{(const void*)w19042, "shopshed.js:36 shadesOn"},
{(const void*)w19062, "shopshed.js:55 state"},
{(const void*)w19106, "shopshed.js:101 function"},
{(const void*)f19165, "shoppaint.js:22 z"},
{(const void*)w19230, "shoplife.js:26 at"},
{(const void*)w19237, "shoplife.js:28 function"},
{(const void*)w19243, "shoplife.js:30 at"},
{(const void*)w19253, "shoplife.js:34 function"},
{(const void*)w19309, "shoplife.js:52 function"},
{(const void*)w19426, "shop.js:45 where"},
{(const void*)w19473, "shop.js:92 function"},
{(const void*)w19499, "shop.js:112 function"},
{(const void*)w19510, "shop.js:117 function"},
{(const void*)w19703, "firstplaces.js:61 box"},
{(const void*)w19728, "firstplaces.js:104 box"},
{(const void*)w19798, "firstevening.js:55 leave"},
{(const void*)w19953, "tin.js:115 held"},
{(const void*)w20010, "weekcard.js:33 cup3"},
{(const void*)w20025, "weekcard.js:55 page3"},
{(const void*)w20071, "weekcard.js:104 heardpump"},
{(const void*)w20118, "weekcard.js:135 function"},
{(const void*)w20163, "weekcard.js:169 van"},
{(const void*)w20278, "storyart.js:60 function"},
{(const void*)w20308, "storyart.js:85 function"},
{(const void*)w20391, "storyart.js:124 railbroke"},
{(const void*)w20427, "storyart.js:140 back"},
{(const void*)w20509, "storyart.js:188 live"},
{(const void*)w20671, "storyview.js:35 card"},
{(const void*)w20709, "careerview.js:69 function"},
{(const void*)w20720, "careerview.js:71 function"},
{(const void*)w20776, "careerview.js:149 bark"},
{(const void*)w20910, "storyvoice.js:26 on13"},
{(const void*)w20911, "storyvoice.js:29 stop"},
{(const void*)w20926, "main.js:41 bestKey"},
{(const void*)w21257, "main.js:473 rebuild"},
{(const void*)w21258, "main.js:473 tel"},
{(const void*)w21272, "main.js:478 open"},
{(const void*)w21334, "main.js:502 function"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
