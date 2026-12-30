#include "game.hpp"
// put6 9190
Value f27(Value every_7194, double from3_7195, Value sides3_7196, Value what_7197, double a2_7188, Value t_7187, double len2_7192, double b_7189, Value l_7191) { 
if (!truthy(every_7194)) {
return undefined;
}
{ double n3_7198 = Jmax(0.0, std::floor((((a2_7188 - num(get(t_7187, NM(77), SITE(172)))) - from3_7195) / num(every_7194))));
for (; ((from3_7195 + (n3_7198 * num(every_7194))) < (len2_7192 - 14.0)); (n3_7198 = (n3_7198 + 1.0))) {
{
Value X_7199 = ({ Value t265 = add(get(t_7187, NM(77), SITE(173)), Value(from3_7195)); add(t265, Value((n3_7198 * num(every_7194)))); });
if (less(X_7199, Value(b_7189), 3)) {
break;
}
if ((less(X_7199, Value(a2_7188), 0) || less(X_7199, add(get(t_7187, NM(77), SITE(174)), Value(14.0)), 0))) {
continue;
}
for (Walk t266(sides3_7196); t266.next();) { Value side7_7200 = t266.now();
if (!truthy(({ const Value t267 = l_7191; ({ const Value t268[] = {Value(function(w28, "", 1, {side7_7200, X_7199}, 2))}; invoke(t267, NM(55), SITE(175), t268, uint32_t(1)); }); }))) {
(void)({ const Value t269 = l_7191; ({ const Value t270[] = {made(SHAPE(2), {X_7199, side7_7200, what_7197})}; invoke(t269, NM(2), SITE(176), t270, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// h4 9381
Value f44(double e_7325, Value w_7308, Value side7_7322, Box* i_7316) { Globals& G = *now_; 
return ({ const Value t448[] = {get(w_7308, NM(106), SITE(331)), Value(((5600.0 + e_7325) + (less(side7_7322, Value(0.0), 1) ? 40.0 : 0.0))), i_7316->v}; call(G.hash_226, undefined, t448, uint32_t(3)); });
}
// arm3 9442
Value f55(double d_7386, double s2_7350, Value o_7344, double fat_7359, double sh3_7353, double sway2_7358, Value L3_7354) { 
double swing3_7387 = ((d_7386 > 0.0) ? (-s2_7350) : s2_7350); Value held5_7388 = ({ const bool t537 = (d_7386 > 0.0); !t537 ? Value(t537) : get(o_7344, NM(148), SITE(433)); }); Value e_7389 = listed({Value(((d_7386 * 0.265) * fat_7359)), Value((sh3_7353 - 0.27))}); Value q2_7390 = (truthy(held5_7388) ? listed({Value((d_7386 * 0.16)), Value((sh3_7353 - 0.06))}) : listed({Value(((d_7386 * (0.25 - (0.03 * std::fabs(swing3_7387)))) * fat_7359)), Value(((sh3_7353 - 0.5) + (0.07 * Jmax(0.0, swing3_7387))))}));
(void)({ Value t538 = listed({listed({Value((((d_7386 * 0.185) * fat_7359) + sway2_7358)), Value((sh3_7353 - 0.04))}), e_7389, q2_7390}); f51(t538, 0.085, (truthy(get(o_7344, NM(140), SITE(436))) ? get(o_7344, NM(133), SITE(434)) : get(o_7344, NM(130), SITE(435))), L3_7354); });
if (truthy(get(o_7344, NM(140), SITE(437)))) {
(void)({ Value t539 = listed({listed({Value((((d_7386 * 0.185) * fat_7359) + sway2_7358)), Value((sh3_7353 - 0.04))}), listed({Value(((d_7386 * 0.235) * fat_7359)), Value((sh3_7353 - 0.18))})}); f51(t539, 0.1, get(o_7344, NM(130), SITE(438)), L3_7354); });
}
(void)({ Value t540 = element(q2_7390, 0.0); Value t541 = element(q2_7390, 1.0); f52(t540, t541, 0.042, 0.042, get(o_7344, NM(133), SITE(439)), L3_7354); });
if (truthy(({ const bool t542 = (d_7386 < 0.0); !t542 ? Value(t542) : get(o_7344, NM(145), SITE(440)); }))) {
{
(void)f51(listed({q2_7390, listed({element(q2_7390, 0.0), Value((num(element(q2_7390, 1.0)) - 0.1))})}), 0.02, TX(83), L3_7354);
(void)({ Value t544 = listed({listed({Value((num(element(q2_7390, 0.0)) - 0.11)), Value((num(element(q2_7390, 1.0)) - 0.1))}), listed({add(element(q2_7390, 0.0), Value(0.11)), Value((num(element(q2_7390, 1.0)) - 0.1))}), listed({add(element(q2_7390, 0.0), Value(0.12)), Value((num(element(q2_7390, 1.0)) - 0.34))}), listed({Value((num(element(q2_7390, 0.0)) - 0.12)), Value((num(element(q2_7390, 1.0)) - 0.34))})}); f53(t544, ({ const Value t543 = get(o_7344, NM(146), SITE(441)); truthy(t543) ? t543 : TX(84); }), L3_7354); });
}
}
return q2_7390;
}
// timber 11658
Value f190(Value K_8524, Value x_8525, Value y_8526, Value m3_8527, Value o_8528) { Globals& G = *now_; 
const Value t2278 = K_8524; needObject(t2278); Value c2_8529 = get(t2278, NM(128), SITE(1514)); Value mat5_8531 = ({ const Value t2280 = get(o_8528, NM(240), SITE(1515)); truthy(t2280) ? t2280 : ({ const Value t2279[] = {K_8524}; call(G.near_464, undefined, t2279, uint32_t(1)); }); }); Value w_8532 = ({ const Value t2281 = get(o_8528, NM(4), SITE(1516)); truthy(t2281) ? t2281 : Value(9.0); }); Value fl_8533 = ({ const Value t2282 = get(o_8528, NM(264), SITE(1517)); truthy(t2282) ? t2282 : Value(2.0); }); double H1_8534 = 2.9; double H6_8535 = (H1_8534 + ((num(fl_8533) - 1.0) * 2.7)); double rise_8536 = (num(w_8532) * (0.5 + (0.1 * num(f191(1.0, o_8528))))); bool all6_8537 = less(m3_8527, Value(3.0), 1); Value P14_8538 = ({ const Value t2283[] = {K_8524, x_8525, y_8526, m3_8527, ({ const Value t2284 = get(o_8528, NM(239), SITE(1518)); truthy(t2284) ? t2284 : get(K_8524, NM(239), SITE(1519)); })}; call(G.pen_465, undefined, t2283, uint32_t(5)); }); Value wall4_8539 = ({ const Value t2285[] = {({ Value t2287 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2287, (({ Value t2286 = get(o_8528, NM(284), SITE(1521)); !equal(t2286, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8528, NM(284), SITE(1520))), 4.0) + 4.0), 4.0) : double(i32((num(f191(2.0, o_8528)) * 4.0)) | i32(0.0)))); })}; call(mat5_8531, undefined, t2285, uint32_t(1)); }); Value wood4_8540 = ({ const Value t2288[] = {({ Value t2290 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2290, (({ Value t2289 = get(o_8528, NM(284), SITE(1523)); !equal(t2289, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8528, NM(284), SITE(1522))), 3.0) + 3.0), 3.0) : double(i32((num(f191(3.0, o_8528)) * 3.0)) | i32(0.0)))); })}; call(mat5_8531, undefined, t2288, uint32_t(1)); }); Value ground5_8541 = ({ const Value t2291[] = {({ Value t2292 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2292, double(i32((num(f191(4.0, o_8528)) * 3.0)) | i32(0.0))); })}; call(mat5_8531, undefined, t2291, uint32_t(1)); });
(void)({ const double t2293 = (all6_8537 ? 1.0 : 0.7); set(c2_8529, NM(162), Value(t2293), SITE(1524)); t2293; });
(void)({ const Value t2294 = P14_8538; ({ const Value t2295[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8534)}), listed({w_8532, Value(H1_8534)}), listed({w_8532, Value((-0.3))})}), ground5_8541}; invoke(t2294, NM(245), SITE(1525), t2295, uint32_t(2)); }); });
(void)({ const Value t2296 = P14_8538; ({ const Value t2297[] = {listed({listed({Value(0.0), Value(H1_8534)}), listed({Value(0.0), Value(H6_8535)}), listed({Value((num(w_8532) / 2.0)), Value((H6_8535 + rise_8536))}), listed({w_8532, Value(H6_8535)}), listed({w_8532, Value(H1_8534)})}), wall4_8539}; invoke(t2296, NM(245), SITE(1526), t2297, uint32_t(2)); }); });
double n3_8542 = Jmax(3.0, Jround((num(w_8532) / 1.9))); double g_8543 = (num(w_8532) / n3_8542); Value l_8544 = Value(array());
{ double b_8551 = H1_8534;
for (; (b_8551 < (H6_8535 + (rise_8536 * 0.8))); (void)(b_8551 = ({ double t2298 = b_8551; (t2298 + ((b_8551 < H6_8535) ? 2.7 : (rise_8536 * 0.42))); }))) {
(void)({ const Value t2300 = l_8544; ({ const Value t2301[] = {listed({listed({Value(f192(b_8551, H6_8535, rise_8536, w_8532)), Value(b_8551)}), listed({Value((num(w_8532) - f192(b_8551, H6_8535, rise_8536, w_8532))), Value(b_8551)})})}; invoke(t2300, NM(2), SITE(1527), t2301, uint32_t(1)); }); });
} }
if (less(m3_8527, Value(0.9), 1)) {
{
{ double e_8552 = 0.0;
for (; (e_8552 <= n3_8542); (e_8552 = (e_8552 + 1.0))) {
{
double a2_8553 = (e_8552 * g_8543); double top2_8554 = Jmin((H6_8535 + (rise_8536 * 0.92)), (H6_8535 + (rise_8536 * (1.0 - ({ double t2303 = std::fabs((a2_8553 - (num(w_8532) / 2.0))); (t2303 / (num(w_8532) / 2.0)); })))));
(void)({ const Value t2304 = l_8544; ({ const Value t2305[] = {listed({listed({Value(a2_8553), Value(H1_8534)}), listed({Value(a2_8553), Value(Jmax(H6_8535, top2_8554))})})}; invoke(t2304, NM(2), SITE(1528), t2305, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_8527, Value(1.7), 1)) {
{ double f3_8555 = 1.0;
for (; less(Value(f3_8555), fl_8533, 0); (f3_8555 = (f3_8555 + 1.0))) {
{
double b_8556 = (H1_8534 + ((f3_8555 - 1.0) * 2.7));
(void)({ const Value t2307 = l_8544; ({ const Value t2308[] = {listed({listed({Value(0.0), Value((b_8556 + 1.9))}), listed({Value(g_8543), Value(b_8556)})}), listed({listed({w_8532, Value((b_8556 + 1.9))}), listed({Value((num(w_8532) - g_8543)), Value(b_8556)})})}; invoke(t2307, NM(2), SITE(1529), t2308, uint32_t(2)); }); });
if ((n3_8542 > 4.0)) {
{
double a2_8557 = ((1.0 + double(i32((num(f191((5.0 + f3_8555), o_8528)) * (n3_8542 - 3.0))) | i32(0.0))) * g_8543);
(void)({ const Value t2309 = l_8544; ({ const Value t2310[] = {listed({listed({Value(a2_8557), Value(b_8556)}), listed({Value((a2_8557 + g_8543)), Value((b_8556 + 1.1))})}), listed({listed({Value((a2_8557 + g_8543)), Value(b_8556)}), listed({Value(a2_8557), Value((b_8556 + 1.1))})})}; invoke(t2309, NM(2), SITE(1530), t2310, uint32_t(2)); }); });
}
}
(void)({ const Value t2311 = l_8544; ({ const Value t2312[] = {listed({listed({Value(0.0), Value((b_8556 + 1.1))}), listed({w_8532, Value((b_8556 + 1.1))})})}; invoke(t2311, NM(2), SITE(1531), t2312, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2313 = P14_8538; ({ const Value t2314[] = {l_8544, wood4_8540, Value((all6_8537 ? (0.2 * num(m3_8527)) : 0.8))}; invoke(t2313, NM(246), SITE(1532), t2314, uint32_t(3)); }); });
(void)({ const Value t2316 = ({ const Value t2315 = get(o_8528, NM(239), SITE(1533)); truthy(t2315) ? t2315 : get(K_8524, NM(239), SITE(1534)); }); set(c2_8529, NM(158), t2316, SITE(1535)); t2316; });
(void)({ const double t2317 = 0.7; set(c2_8529, NM(162), Value(t2317), SITE(1536)); t2317; });
if (less(m3_8527, Value(1.0), 1)) {
{
{ double f3_8558 = 1.0;
for (; less(Value(f3_8558), fl_8533, 0); (f3_8558 = (f3_8558 + 1.0))) {
{ double e_8559 = 0.0;
for (; (e_8559 < n3_8542); (e_8559 = (e_8559 + 1.0))) {
if (truthy(({ const double t2321 = double(i32(({ double t2320 = e_8559; (t2320 + f3_8558); })) & i32(1.0)); truthy(t2321) ? Value(t2321) : Value((n3_8542 < 4.0)); }))) {
(void)({ const Value t2322 = P14_8538; ({ const Value t2323[] = {Value(((e_8559 * g_8543) + (g_8543 * 0.22))), Value(((H1_8534 + ((f3_8558 - 1.0) * 2.7)) + 1.2)), Value((g_8543 * 0.56)), Value(1.1), ({ const Value t2324[] = {K_8524, ({ const Value t2325[] = {get(o_8528, NM(106), SITE(1537)), Value((20.0 + f3_8558)), Value(e_8559)}; call(G.hash_226, undefined, t2325, uint32_t(3)); })}; call(G.pane_466, undefined, t2324, uint32_t(2)); }), Value(all6_8537)}; invoke(t2322, NM(82), SITE(1538), t2323, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2326 = P14_8538; ({ const Value t2327[] = {Value(((num(w_8532) / 2.0) - 0.45)), Value((H6_8535 + (rise_8536 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2328[] = {K_8524, f191(30.0, o_8528)}; call(G.pane_466, undefined, t2328, uint32_t(2)); }), Value(all6_8537)}; invoke(t2326, NM(82), SITE(1539), t2327, uint32_t(6)); }); });
if (all6_8537) {
{
(void)({ const Value t2329 = P14_8538; ({ const Value t2330[] = {Value((num(w_8532) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2331[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_8531, undefined, t2331, uint32_t(1)); })}; invoke(t2329, NM(82), SITE(1540), t2330, uint32_t(5)); }); });
(void)({ const Value t2332 = P14_8538; ({ const Value t2333[] = {Value((num(w_8532) * 0.42)), Value(1.0), Value((num(w_8532) * 0.4)), Value(1.2), ({ const Value t2334[] = {K_8524, f191(31.0, o_8528)}; call(G.pane_466, undefined, t2334, uint32_t(2)); })}; invoke(t2332, NM(82), SITE(1541), t2333, uint32_t(5)); }); });
{ double f3_8560 = 1.0;
for (; less(Value(f3_8560), fl_8533, 0); (f3_8560 = (f3_8560 + 1.0))) {
if (((less(get(K_8524, NM(332), SITE(1542)), Value(0.3), 0) && less(get(get(K_8524, NM(171), SITE(1543)), NM(263), SITE(1544)), Value(0.1), 1)) && less(f191(33.0, o_8528), Value(0.6), 0))) {
{
{ double e_8561 = 0.0;
for (; (e_8561 < n3_8542); (e_8561 = (e_8561 + 1.0))) {
if (truthy(double(i32(({ double t2337 = e_8561; (t2337 + f3_8560); })) & i32(1.0)))) {
(void)({ const Value t2338 = P14_8538; ({ const Value t2339[] = {Value(((e_8561 * g_8543) + (g_8543 * 0.16))), Value(((H1_8534 + ((f3_8560 - 1.0) * 2.7)) + 0.98)), Value((g_8543 * 0.68)), Value(0.24), ({ const Value t2340[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_8531, undefined, t2340, uint32_t(1)); }), Value(false)}; invoke(t2338, NM(82), SITE(1545), t2339, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_8546 = 0.42; double k_8547 = (rise_8536 / (num(w_8532) / 2.0)); Value roof4_8548 = (less(get(K_8524, NM(332), SITE(1548)), Value(0.4), 1) ? ({ const Value t2341[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_8531, undefined, t2341, uint32_t(1)); }) : ({ const Value t2343 = ({ const Value t2342 = get(mat5_8531, NM(262), SITE(1546)); truthy(t2342) ? t2342 : mat5_8531; }); ({ const Value t2344[] = {(truthy(get(o_8528, NM(349), SITE(1547))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2345 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2345, double(i32((num(f191(6.0, o_8528)) * 3.0)) | i32(0.0))); }))}; call(t2343, undefined, t2344, uint32_t(1)); }); }));
(void)({ const double t2346 = (all6_8537 ? 1.0 : 0.7); set(c2_8529, NM(162), Value(t2346), SITE(1549)); t2346; });
(void)({ const Value t2347 = P14_8538; ({ const Value t2348[] = {listed({listed({Value((-0.55)), Value((H6_8535 - (0.55 * k_8547)))}), listed({Value((num(w_8532) / 2.0)), Value((H6_8535 + rise_8536))}), listed({add(w_8532, Value(0.55)), Value((H6_8535 - (0.55 * k_8547)))}), listed({add(w_8532, Value(0.55)), Value(((H6_8535 - (0.55 * k_8547)) + th2_8546))}), listed({Value((num(w_8532) / 2.0)), Value(((H6_8535 + rise_8536) + (th2_8546 * 1.5)))}), listed({Value((-0.55)), Value(((H6_8535 - (0.55 * k_8547)) + th2_8546))})}), roof4_8548}; invoke(t2347, NM(245), SITE(1550), t2348, uint32_t(2)); }); });
if (less(m3_8527, Value(1.2), 1)) {
{
double a2_8562 = (num(w_8532) * 0.7); double b_8563 = (H6_8535 + (rise_8536 * 0.6));
(void)({ const Value t2349 = P14_8538; ({ const Value t2350[] = {Value(a2_8562), Value(b_8563), Value(0.7), Value(1.7), ({ const Value t2351[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_8531, undefined, t2351, uint32_t(1)); })}; invoke(t2349, NM(82), SITE(1551), t2350, uint32_t(5)); }); });
}
}
return undefined;
}
Value w190(const Call& c) { (void)c;  return Value(f190(c[0], c[1], c[2], c[3], c[4])); }
// function 15162
Value w266(const Call& c) { (void)c;   const double up6_9181 = num(c.fn->held_()[0]);  Value v_9184 = c[0]; 
return Value((num(v_9184) * up6_9181));
}
// put6 19258
Value f323(Value kind4_9668, Value x2_9669, Value o_9670, Value c2_9494, Value items_9536) { if (missing(o_9670)) o_9670 = Value(object()); 
Value it_9671 = ({ Obj* t4861 = object(4); t4861->put(NM(56), kind4_9668); t4861->put(NM(77), add(get(c2_9494, NM(98), SITE(3029)), x2_9669)); t4861->put(NM(7), x2_9669); copyInto(t4861, o_9670); Value{t4861}; });
(void)({ const Value t4862 = items_9536; ({ const Value t4863[] = {it_9671}; invoke(t4862, NM(2), SITE(3030), t4863, uint32_t(1)); }); });
return it_9671;
}
Value w323(const Call& c) { (void)c; const Value c2_9494 = c.fn->held_()[0]; const Value items_9536 = c.fn->held_()[1]; return Value(f323(c[0], c[1], c[2], c2_9494, items_9536)); }
// function 19292
Value w332(const Call& c) { (void)c;   Box* top2_9507 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9693 = c[0]; 
return Value(({ Value t4909 = get(q2_9693, NM(7), SITE(3062)); less(t4909, top2_9507->v, 0); }));
}
// function 19424
Value w357(const Call& c) { (void)c;   const Value c2_9494 = c.fn->held_()[0]; const Value put6_9539 = c.fn->held_()[1]; const Value items_9536 = c.fn->held_()[2]; Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_9775 = c[0]; Value i_9776 = c[1]; 
if (truthy(({ const Value t4952 = i_9776; truthy(t4952) ? t4952 : Value(({ Value t4951 = get(f376(c2_9494, journeys9_9436, JOURNEYS_9430, seed2_9426), NM(89), SITE(3091)); !equal(t4951, get(c2_9494, NM(89), SITE(3092))); })); }))) {
(void)({ Value t4954 = ({ Value t4953 = get(l_9775, NM(7), SITE(3093)); add(t4953, Value((truthy(i_9776) ? 0.0 : 20.0))); }); f323(TX(195), t4954, made(SHAPE(61), {get(l_9775, NM(167), SITE(3094))}), c2_9494, items_9536); });
}
return undefined;
}
// blind 19539
Value f419(Value s2_9969, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value c2_9970 = f405(s2_9969, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double k_9971 = std::floor(((num(s2_9969) - num(get(c2_9970, NM(98), SITE(3366)))) / 20.0)); Value m3_9972 = ({ const Value t5236 = c2_9970; Value t5235 = get(t5236, NM(403), SITE(3367)); if (!truthy(t5235)) { t5235 = construct(global(NM(396), SITE(3369)), nullptr, uint32_t(0)); set(t5236, NM(403), t5235, SITE(3368)); } t5235; });
Value v_9973 = ({ const Value t5237 = m3_9972; ({ const Value t5238[] = {Value(k_9971)}; invoke(t5237, NM(176), SITE(3370), t5238, uint32_t(1)); }); });
if (({ Value t5239 = v_9973; equal(t5239, ({ 0.0; undefined; })); })) {
{
Value x_9974 = ({ const Value t5240[] = {Value(((k_9971 * 20.0) + 10.0)), Value(0.0), get(c2_9970, NM(171), SITE(3371))}; call(G.clamp4_222, undefined, t5240, uint32_t(3)); });
(void)({ const Value t5241 = m3_9972; ({ const Value t5242[] = {Value(k_9971), (v_9973 = Value(((std::fabs(num(element(({ const Value t5243 = c2_9970; ({ const Value t5244[] = {x_9974}; invoke(t5243, NM(438), SITE(3372), t5244, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5245 = c2_9970; ({ const Value t5246[] = {x_9974}; invoke(t5245, NM(428), SITE(3373), t5246, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5241, NM(179), SITE(3374), t5242, uint32_t(2)); }); });
}
}
return v_9973;
}
Value w419(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f419(c[0], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// function 19554
Value w423(const Call& c) { (void)c;     Value R3_9984 = c[0]; 
return ({ const Value t5270 = get(R3_9984, NM(506), SITE(3378)); truthy(t5270) ? t5270 : Value(0.0); });
}
// glasses 19858
Value f458(Value c2_10181, Value q2_10182, Value T4_10183, Value o_10184) { Globals& G = *now_; 
if (!truthy(({ const Value t5508[] = {q2_10182}; call(G.glazed_703, undefined, t5508, uint32_t(1)); }))) {
return undefined;
}
const Value t5510 = listOf(({ const Value t5509 = get(q2_10182, NM(257), SITE(3528)); truthy(t5509) ? t5509 : listed({Value(0.0), Value(0.0)}); })); Value x_10185 = element(t5510, 0.0); Value y_10186 = element(t5510, 1.0); const Value t5512 = listOf(({ const Value t5511 = get(q2_10182, NM(534), SITE(3529)); truthy(t5511) ? t5511 : listed({Value(0.0), Value(0.0)}); })); Value a2_10187 = element(t5512, 0.0); Value b_10188 = element(t5512, 1.0); bool old3_10189 = less(get(q2_10182, NM(428), SITE(3530)), Value(2.2), 1); Value e_10190 = ({ const Value t5513[] = {Value(0.3), Value(((num(get(q2_10182, NM(532), SITE(3531))) - num(x_10185)) + 0.01))}; call(G.min_686, undefined, t5513, uint32_t(2)); });
(void)({ const Value t5514 = c2_10181; invoke(t5514, NM(31), SITE(3532), nullptr, uint32_t(0)); });
(void)({ const Value t5515 = c2_10181; ({ const Value t5516[] = {get(q2_10182, NM(96), SITE(3533))}; invoke(t5515, NM(290), SITE(3534), t5516, uint32_t(1)); }); });
if (truthy(get(q2_10182, NM(257), SITE(3535)))) {
{
(void)({ const Value t5518 = ({ const Value t5517[] = {TX(226)}; call(T4_10183, undefined, t5517, uint32_t(1)); }); set(c2_10181, NM(25), t5518, SITE(3536)); t5518; });
(void)({ const Value t5519 = c2_10181; invoke(t5519, NM(159), SITE(3537), nullptr, uint32_t(0)); });
(void)({ const Value t5520 = c2_10181; ({ const Value t5521[] = {add(x_10185, e_10190), add(y_10186, Value(0.1))}; invoke(t5520, NM(166), SITE(3538), t5521, uint32_t(2)); }); });
(void)({ const Value t5522 = c2_10181; ({ const Value t5523[] = {Value((num(x_10185) - (old3_10189 ? 0.1 : 0.27))), add(y_10186, Value(0.085))}; invoke(t5522, NM(165), SITE(3539), t5523, uint32_t(2)); }); });
(void)({ const Value t5524 = c2_10181; ({ const Value t5525[] = {Value((num(x_10185) - (old3_10189 ? 0.1 : 0.16))), Value((num(y_10186) - 0.09))}; invoke(t5524, NM(165), SITE(3540), t5525, uint32_t(2)); }); });
(void)({ const Value t5526 = c2_10181; ({ const Value t5527[] = {add(x_10185, e_10190), Value((num(y_10186) - 0.1))}; invoke(t5526, NM(165), SITE(3541), t5527, uint32_t(2)); }); });
(void)({ const Value t5528 = c2_10181; invoke(t5528, NM(161), SITE(3542), nullptr, uint32_t(0)); });
(void)({ const Value t5530 = (truthy(get(o_10184, NM(247), SITE(3543))) ? TX(227) : ({ const Value t5529[] = {TX(228)}; call(T4_10183, undefined, t5529, uint32_t(1)); })); set(c2_10181, NM(25), t5530, SITE(3544)); t5530; });
(void)({ const Value t5531 = c2_10181; invoke(t5531, NM(159), SITE(3545), nullptr, uint32_t(0)); });
(void)({ const Value t5532 = c2_10181; ({ const Value t5533[] = {add(x_10185, e_10190), add(y_10186, Value(0.075))}; invoke(t5532, NM(166), SITE(3546), t5533, uint32_t(2)); }); });
(void)({ const Value t5534 = c2_10181; ({ const Value t5535[] = {Value((num(x_10185) - (old3_10189 ? 0.07 : 0.2))), add(y_10186, Value(0.06))}; invoke(t5534, NM(165), SITE(3547), t5535, uint32_t(2)); }); });
(void)({ const Value t5536 = c2_10181; ({ const Value t5537[] = {Value((num(x_10185) - (old3_10189 ? 0.07 : 0.13))), Value((num(y_10186) - 0.062))}; invoke(t5536, NM(165), SITE(3548), t5537, uint32_t(2)); }); });
(void)({ const Value t5538 = c2_10181; ({ const Value t5539[] = {add(x_10185, e_10190), Value((num(y_10186) - 0.075))}; invoke(t5538, NM(165), SITE(3549), t5539, uint32_t(2)); }); });
(void)({ const Value t5540 = c2_10181; invoke(t5540, NM(161), SITE(3550), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10182, NM(534), SITE(3551)))) {
{
(void)({ const Value t5542 = ({ const Value t5541[] = {(truthy(get(o_10184, NM(535), SITE(3552))) ? TX(229) : TX(230))}; call(T4_10183, undefined, t5541, uint32_t(1)); }); set(c2_10181, NM(25), t5542, SITE(3553)); t5542; });
(void)({ const Value t5543 = c2_10181; ({ const Value t5544[] = {Value((num(a2_10187) - 0.1)), Value((num(b_10188) - 0.14)), Value((0.1 + (old3_10189 ? 0.07 : 0.15))), Value(0.28)}; invoke(t5543, NM(44), SITE(3554), t5544, uint32_t(4)); }); });
(void)({ const Value t5546 = ({ const Value t5545[] = {TX(231)}; call(T4_10183, undefined, t5545, uint32_t(1)); }); set(c2_10181, NM(25), t5546, SITE(3555)); t5546; });
(void)({ const Value t5547 = c2_10181; ({ const Value t5548[] = {Value((num(a2_10187) - 0.1)), add(b_10188, Value(0.06)), Value((0.1 + (old3_10189 ? 0.07 : 0.15))), Value(0.06)}; invoke(t5547, NM(44), SITE(3556), t5548, uint32_t(4)); }); });
}
}
(void)({ const Value t5549 = c2_10181; invoke(t5549, NM(38), SITE(3557), nullptr, uint32_t(0)); });
return undefined;
}
// cash 25765
Value w597(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t7938 = (num(x_10991) - 0.02); f555(Value(t7938), y_10992, 0.13, 0.06, ({ const Value t7937[] = {TX(378)}; call(tint4_10983, undefined, t7937, uint32_t(1)); }), undefined, area5_10986); });
return undefined;
}
// gongs 25921
Value w637(const Call& c) { (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value disc_10987 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4]; const Value area5_10986 = c.fn->held_()[5];   
(void)({ Value t8125 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f556(t8125, 0.03, ({ const Value t8124[] = {TX(424)}; call(tint4_10983, undefined, t8124, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8127 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f556(t8127, 0.03, ({ const Value t8126[] = {TX(424)}; call(tint4_10983, undefined, t8126, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)f555(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t8128[] = {TX(425)}; call(tint4_10983, undefined, t8128, uint32_t(1)); }), undefined, area5_10986);
{ double i_11049 = 0.0;
for (; (i_11049 < 4.0); (i_11049 = (i_11049 + 1.0))) {
(void)({ const Value t8130[] = {Value((0.2 + (i_11049 * 0.15))), Value(0.6), Value(0.065), ({ const Value t8131[] = {TX(426)}; call(tint4_10983, undefined, t8131, uint32_t(1)); })}; call(disc_10987, undefined, t8130, uint32_t(4)); });
} }
return undefined;
}
// function 26647
Value w674(const Call& c) { (void)c;   const Value R3_11127 = c.fn->held_()[0];  Value p2_11330 = c[0]; 
return ({ Arr* t9101 = array(1); spread(t9101, p2_11330); const Value t9101r = call(R3_11127, undefined, t9101->a, uint32_t(t9101->n)); keep(t9101); t9101r; });
}
// function 27418
Value w694(const Call& c) { (void)c;   const Value o_11437 = c.fn->held_()[0];  Value v_11522 = c[0]; 
return (truthy(get(o_11437, NM(291), SITE(6660))) ? ({ const Value t10189 = o_11437; ({ const Value t10190[] = {v_11522}; invoke(t10189, NM(291), SITE(6659), t10190, uint32_t(1)); }); }) : v_11522);
}
// ring 27939
Value w708(const Call& c) { (void)c;   const bool fine_11624 = truthy(c.fn->held_()[0]); const Value al_11621 = c.fn->held_()[1]; const double edge5_11625 = num(c.fn->held_()[2]); Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_11615 = c.fn->held_()[4]; const double lw_11622 = num(c.fn->held_()[5]);   
if (!fine_11624) {
return undefined;
}
(void)({ Value t10544 = c2_11611->v; ({ const double t10543 = (num(al_11621) * edge5_11625); set(t10544, NM(45), Value(t10543), SITE(6801)); t10543; }); });
(void)({ Value t10547 = c2_11611->v; ({ const Value t10546 = ({ const Value t10545 = get(o_11615, NM(48), SITE(6802)); truthy(t10545) ? t10545 : TX(565); }); set(t10547, NM(158), t10546, SITE(6803)); t10546; }); });
(void)({ const double t10548 = (lw_11622 * 2.0); set(c2_11611->v, NM(162), Value(t10548), SITE(6804)); t10548; });
(void)({ const Value t10549 = c2_11611->v; invoke(t10549, NM(163), SITE(6805), nullptr, uint32_t(0)); });
(void)({ const Value t10550 = al_11621; set(c2_11611->v, NM(45), t10550, SITE(6806)); t10550; });
return undefined;
}
// drawRoom 29857
Value w768(const Call& c) { Globals& G = *now_; (void)c;     Value K_12155 = c[0]; Value B12_12156 = c[1]; Value T4_12157 = c[2]; Value R3_12158 = c[3]; const Value t12108 = c[4]; needObject(t12108); Value t12109 = get(t12108, NM(106), SITE(7785)); if (t12109.undef()) t12109 = Value(1.0); Value seed2_12159 = t12109; Value t12110 = get(t12108, NM(790), SITE(7786)); if (t12110.undef()) t12110 = null; Value live3_12160 = t12110; Value t12111 = get(t12108, NM(129), SITE(7787)); if (t12111.undef()) t12111 = Value(array()); Value people9_12161 = t12111; Value box10_12162 = get(t12108, NM(82), SITE(7788)); 
const Value t12112 = K_12155; needObject(t12112); Value c2_12163 = get(t12112, NM(128), SITE(7789)); Value css12_12164 = get(t12112, NM(233), SITE(7790)); Value mixc16_12165 = get(t12112, NM(234), SITE(7791)); Value L3_12166 = get(t12112, NM(171), SITE(7792)); Value p_12167 = f761(R3_12158, seed2_12159); Value land_12168 = get(get(get(K_12155, NM(119), SITE(7793)), NM(78), SITE(7794)), NM(49), SITE(7795)); Value n3_12169 = ({ const Value t12113[] = {get(L3_12166, NM(203), SITE(7796)), ({ const Value t12114 = get(R3_12158, NM(204), SITE(7797)); truthy(t12114) ? t12114 : Value(0.0); })}; call(G.max6_1043, undefined, t12113, uint32_t(2)); }); Value q2_12170 = ({ const Value t12115[] = {get(B12_12156, NM(235), SITE(7798)), Value(9.0), Value(13.5)}; call(G.ease3_1050, undefined, t12115, uint32_t(3)); }); Value W8_12171 = get(R3_12158, NM(269), SITE(7799)); const Value t12116 = listOf(get(R3_12158, NM(861), SITE(7800))); Value dx_12172 = element(t12116, 0.0); Value dw_12173 = element(t12116, 1.0); Value dh_12174 = element(t12116, 2.0); Value t12117 = element(t12116, 3.0); if (t12117.undef()) t12117 = TX(643); Value kind3_12175 = t12117; Value G16_12176 = ({ const Value t12118 = element(G.GOODS_1054, land_12168); truthy(t12118) ? t12118 : get(G.GOODS_1054, NM(536), SITE(7801)); }); Value r_12177 = Value(function(w769, "r", 0, {seed2_12159}, 2)); Value al_12178 = get(c2_12163, NM(45), SITE(7802));
Value I2_12179 = Value(function(w770, "I2", 1, {T4_12157, n3_12169}, 2)); Value wall4_12181 = ({ const Value t12119 = get(R3_12158, NM(341), SITE(7803)); truthy(t12119) ? t12119 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_12182 = ({ const Value t12120 = get(R3_12158, NM(621), SITE(7804)); truthy(t12120) ? t12120 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_12169, Value(0.03), 1)) {
{
Value S37_12191 = ({ const Value t12121[] = {Value(22.6)}; call(box10_12162, undefined, t12121, uint32_t(1)); });
for (Walk t12122(({ Arr* t12124 = array(2); spread(t12124, W8_12171); t12124->push(listed({dx_12172, Value(0.0), dw_12173})); Value{t12124}; })); t12122.next();) { const Value t12123 = listOf(t12122.now()); Value x_12192 = element(t12123, 0.0); Value w_12193 = element(t12123, 2.0);
{
Value g_12194 = ({ const Value t12125 = c2_12163; ({ const Value t12126[] = {Value(0.0), ({ const Value t12127 = B12_12156; ({ const Value t12128[] = {Value(0.0), x_12192}; invoke(t12127, NM(241), SITE(7805), t12128, uint32_t(2)); }); }), Value(0.0), ({ const Value t12129 = S37_12191; ({ const Value t12130[] = {Value(0.0), x_12192}; invoke(t12129, NM(241), SITE(7806), t12130, uint32_t(2)); }); })}; invoke(t12125, NM(265), SITE(7807), t12126, uint32_t(4)); }); });
(void)({ const Value t12131 = g_12194; ({ const Value t12132[] = {Value(0.0), glue({TX(644), Value((0.42 * num(n3_12169))), TX(21)})}; invoke(t12131, NM(43), SITE(7808), t12132, uint32_t(2)); }); });
(void)({ const Value t12133 = g_12194; ({ const Value t12134[] = {Value(1.0), TX(645)}; invoke(t12133, NM(43), SITE(7809), t12134, uint32_t(2)); }); });
(void)({ const Value t12135 = g_12194; set(c2_12163, NM(25), t12135, SITE(7810)); t12135; });
(void)({ const Value t12136 = c2_12163; invoke(t12136, NM(159), SITE(7811), nullptr, uint32_t(0)); });
(void)({ const Value t12137 = c2_12163; ({ const Value t12138[] = {({ const Value t12139 = B12_12156; ({ const Value t12140[] = {x_12192}; invoke(t12139, NM(83), SITE(7812), t12140, uint32_t(1)); }); }), ({ const Value t12141 = B12_12156; ({ const Value t12142[] = {Value(0.0), x_12192}; invoke(t12141, NM(241), SITE(7813), t12142, uint32_t(2)); }); })}; invoke(t12137, NM(166), SITE(7814), t12138, uint32_t(2)); }); });
(void)({ const Value t12143 = c2_12163; ({ const Value t12144[] = {({ const Value t12145 = B12_12156; ({ const Value t12146[] = {add(x_12192, w_12193)}; invoke(t12145, NM(83), SITE(7815), t12146, uint32_t(1)); }); }), ({ const Value t12147 = B12_12156; ({ const Value t12148[] = {Value(0.0), add(x_12192, w_12193)}; invoke(t12147, NM(241), SITE(7816), t12148, uint32_t(2)); }); })}; invoke(t12143, NM(165), SITE(7817), t12144, uint32_t(2)); }); });
(void)({ const Value t12149 = c2_12163; ({ const Value t12150[] = {({ const Value t12151 = S37_12191; ({ const Value t12152[] = {add(add(x_12192, w_12193), Value(0.5))}; invoke(t12151, NM(83), SITE(7818), t12152, uint32_t(1)); }); }), ({ const Value t12153 = S37_12191; ({ const Value t12154[] = {Value(0.0), add(x_12192, w_12193)}; invoke(t12153, NM(241), SITE(7819), t12154, uint32_t(2)); }); })}; invoke(t12149, NM(165), SITE(7820), t12150, uint32_t(2)); }); });
(void)({ const Value t12155 = c2_12163; ({ const Value t12156[] = {({ const Value t12157 = S37_12191; ({ const Value t12158[] = {Value((num(x_12192) - 0.5))}; invoke(t12157, NM(83), SITE(7821), t12158, uint32_t(1)); }); }), ({ const Value t12159 = S37_12191; ({ const Value t12160[] = {Value(0.0), x_12192}; invoke(t12159, NM(241), SITE(7822), t12160, uint32_t(2)); }); })}; invoke(t12155, NM(165), SITE(7823), t12156, uint32_t(2)); }); });
(void)({ const Value t12161 = c2_12163; invoke(t12161, NM(161), SITE(7824), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t12162(({ Arr* t12164 = array(2); spread(t12164, W8_12171); t12164->push(listed({dx_12172, Value(0.0), dw_12173, dh_12174})); Value{t12164}; })); t12162.next();) { const Value t12163 = listOf(t12162.now()); Value x_12195 = element(t12163, 0.0); Value y_12196 = element(t12163, 1.0); Value w_12197 = element(t12163, 2.0); Value h4_12198 = element(t12163, 3.0);
{
(void)({ const Value t12165 = B12_12156; ({ const Value t12166[] = {x_12195, y_12196, w_12197, h4_12198, ({ const Value t12167 = T4_12157; ({ const Value t12168[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t12167, NM(633), SITE(7825), t12168, uint32_t(1)); }); }), Value(false)}; invoke(t12165, NM(214), SITE(7826), t12166, uint32_t(6)); }); });
(void)({ const Value t12169 = B12_12156; ({ const Value t12170[] = {x_12195, y_12196, w_12197, h4_12198, ({ const Value t12171 = T4_12157; ({ const Value t12172[] = {Value(0.95)}; invoke(t12171, NM(314), SITE(7827), t12172, uint32_t(1)); }); }), Value(false)}; invoke(t12169, NM(214), SITE(7828), t12170, uint32_t(6)); }); });
}
}
if (less(q2_12170, Value(0.01), 1)) {
{
(void)({ const Value t12173 = c2_12163; invoke(t12173, NM(31), SITE(7829), nullptr, uint32_t(0)); });
(void)({ const Value t12174 = c2_12163; invoke(t12174, NM(159), SITE(7830), nullptr, uint32_t(0)); });
for (Walk t12175(({ Arr* t12177 = array(2); spread(t12177, W8_12171); t12177->push(listed({dx_12172, Value(0.0), dw_12173, dh_12174})); Value{t12177}; })); t12175.next();) { const Value t12176 = listOf(t12175.now()); Value x_12215 = element(t12176, 0.0); Value y_12216 = element(t12176, 1.0); Value w_12217 = element(t12176, 2.0); Value h4_12218 = element(t12176, 3.0);
(void)({ const Value t12178 = c2_12163; ({ const Value t12179[] = {({ const Value t12180 = B12_12156; ({ const Value t12181[] = {x_12215}; invoke(t12180, NM(83), SITE(7831), t12181, uint32_t(1)); }); }), ({ const Value t12182 = B12_12156; ({ const Value t12183[] = {add(y_12216, h4_12218), x_12215}; invoke(t12182, NM(241), SITE(7832), t12183, uint32_t(2)); }); }), Value((num(w_12217) * num(get(B12_12156, NM(235), SITE(7833))))), Value((num(h4_12218) * num(get(B12_12156, NM(235), SITE(7834)))))}; invoke(t12178, NM(214), SITE(7835), t12179, uint32_t(4)); }); });
}
(void)({ const Value t12184 = c2_12163; invoke(t12184, NM(290), SITE(7836), nullptr, uint32_t(0)); });
(void)({ const double t12185 = (num(al_12178) * num(q2_12170)); set(c2_12163, NM(45), Value(t12185), SITE(7837)); t12185; });
Value Z6_12199 = ({ const Value t12186[] = {get(G.IN_1051, NM(341), SITE(7838))}; call(box10_12162, undefined, t12186, uint32_t(1)); }); Value S37_12200 = ({ const Value t12187[] = {Value((num(get(G.IN_1051, NM(341), SITE(7839))) - 0.25))}; call(box10_12162, undefined, t12187, uint32_t(1)); }); Value H6_12201 = get(R3_12158, NM(182), SITE(7840)); Value a2_12202 = get(R3_12158, NM(95), SITE(7841)); Value b_12203 = get(R3_12158, NM(96), SITE(7842));
(void)({ Value t12188 = listed({listed({Z6_12199, a2_12202, Value(0.0)}), listed({Z6_12199, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, H6_12201}), listed({Z6_12199, a2_12202, H6_12201})}); f773(t12188, f772(wall4_12181, undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12190 = listed({listed({B12_12156, a2_12202, Value(0.0)}), listed({B12_12156, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, Value(0.0)}), listed({Z6_12199, a2_12202, Value(0.0)})}); f773(t12190, f772(({ const Value t12189 = get(R3_12158, NM(423), SITE(7843)); truthy(t12189) ? t12189 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12193 = listed({listed({B12_12156, a2_12202, H6_12201}), listed({B12_12156, b_12203, H6_12201}), listed({Z6_12199, b_12203, H6_12201}), listed({Z6_12199, a2_12202, H6_12201})}); f773(t12193, f772(({ const Value t12191 = wall4_12181; ({ const Value t12192[] = {Value(function(w775, "", 1, {}, 2))}; invoke(t12191, NM(16), SITE(7844), t12192, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12196 = listed({listed({B12_12156, a2_12202, Value(0.0)}), listed({Z6_12199, a2_12202, Value(0.0)}), listed({Z6_12199, a2_12202, H6_12201}), listed({B12_12156, a2_12202, H6_12201})}); f773(t12196, f772(({ const Value t12194 = wall4_12181; ({ const Value t12195[] = {Value(function(w776, "", 1, {}, 2))}; invoke(t12194, NM(16), SITE(7845), t12195, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
(void)({ Value t12199 = listed({listed({B12_12156, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, Value(0.0)}), listed({Z6_12199, b_12203, H6_12201}), listed({B12_12156, b_12203, H6_12201})}); f773(t12199, f772(({ const Value t12197 = wall4_12181; ({ const Value t12198[] = {Value(function(w777, "", 1, {}, 2))}; invoke(t12197, NM(16), SITE(7846), t12198, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), c2_12163); });
if (equal(get(R3_12158, NM(866), SITE(7847)), TX(646))) {
(void)({ const Value t12200 = Z6_12199; ({ const Value t12201[] = {({ const Value t12202 = global(NM(154), SITE(7848)); ({ const Value t12203[] = {made(SHAPE(11), {Value(std::floor(((num(b_12203) - num(a2_12202)) / 1.4)))}), Value(function(w778, "", 2, {a2_12202, H6_12201}, 2))}; invoke(t12202, NM(100), SITE(7849), t12203, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t12200, NM(246), SITE(7850), t12201, uint32_t(3)); }); });
} else {
if (equal(get(R3_12158, NM(866), SITE(7851)), TX(89))) {
{
{ Value x_12230 = a2_12202; Box* e_12231 = box(Value(0.0));
for (bool t12204 = false;; t12204 = true) { if (t12204) { e_12231 = box(e_12231->v); (void)(x_12230 = add(x_12230, Value(0.8)));
(e_12231->v = Value((num(e_12231->v) + 1.0)));
 } if (!less(x_12230, b_12203, 0)) break;
(void)({ const Value t12205 = Z6_12199; ({ const Value t12206[] = {x_12230, Value(0.0), Value(0.78), H6_12201, f772(({ const Value t12207 = wall4_12181; ({ const Value t12208[] = {Value(function(w779, "", 1, {r_12177, Value(reinterpret_cast<uint64_t>(e_12231), 0)}, 2))}; invoke(t12207, NM(16), SITE(7852), t12208, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12205, NM(214), SITE(7853), t12206, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_12158, NM(866), SITE(7854)), TX(43))) {
{ double e_12233 = 0.0;
for (; (e_12233 < 3.0); (e_12233 = (e_12233 + 1.0))) {
{
(void)({ const Value t12210 = c2_12163; invoke(t12210, NM(159), SITE(7855), nullptr, uint32_t(0)); });
{ Value x_12234 = add(a2_12202, Value((e_12233 * 0.13))); double i_12235 = 0.0;
for (; less(x_12234, b_12203, 0); (void)(x_12234 = add(x_12234, Value(0.42))), (i_12235 = (i_12235 + 1.0))) {
{
double g_12236 = ({ double t12213 = (0.12 + (0.1 * num(({ const Value t12212[] = {Value(71.0), Value(i_12235), Value(e_12233)}; call(r_12177, undefined, t12212, uint32_t(3)); })))); (t12213 * num(get(Z6_12199, NM(235), SITE(7856)))); }); double y_12237 = ({ double t12215 = (num(H6_12201) - 0.1); (t12215 - (0.42 * num(({ const Value t12214[] = {Value(72.0), Value(i_12235), Value(e_12233)}; call(r_12177, undefined, t12214, uint32_t(3)); })))); });
(void)({ const Value t12216 = c2_12163; ({ const Value t12217[] = {add(({ const Value t12218 = Z6_12199; ({ const Value t12219[] = {x_12234}; invoke(t12218, NM(83), SITE(7857), t12219, uint32_t(1)); }); }), Value(g_12236)), ({ const Value t12220 = Z6_12199; ({ const Value t12221[] = {Value(y_12237), x_12234}; invoke(t12220, NM(241), SITE(7858), t12221, uint32_t(2)); }); })}; invoke(t12216, NM(166), SITE(7859), t12217, uint32_t(2)); }); });
(void)({ const Value t12222 = c2_12163; ({ const Value t12223[] = {({ const Value t12224 = Z6_12199; ({ const Value t12225[] = {x_12234}; invoke(t12224, NM(83), SITE(7860), t12225, uint32_t(1)); }); }), ({ const Value t12226 = Z6_12199; ({ const Value t12227[] = {Value(y_12237), x_12234}; invoke(t12226, NM(241), SITE(7861), t12227, uint32_t(2)); }); }), Value(g_12236), Value(0.0), Value(7.0)}; invoke(t12222, NM(175), SITE(7862), t12223, uint32_t(5)); }); });
}
} }
(void)({ const Value t12229 = f772(({ Value t12228 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t12228, e_12233); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169); set(c2_12163, NM(25), t12229, SITE(7863)); t12229; });
(void)({ const Value t12230 = c2_12163; invoke(t12230, NM(161), SITE(7864), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_12205 = ({ const Value t12231 = G16_12176; ({ const Value t12232[] = {Value(function(w780, "", 0, {}, 2))}; invoke(t12231, NM(16), SITE(7865), t12232, uint32_t(1)); }); });

for (Walk t12233(get(p_12167, NM(865), SITE(7866))); t12233.next();) { Value u_12264 = t12233.now();
{
const Value t12234 = u_12264; needObject(t12234); Value x_12265 = get(t12234, NM(7), SITE(7867)); Value w_12266 = get(t12234, NM(4), SITE(7868)); Value k_12267 = get(t12234, NM(135), SITE(7869));
if (equal(k_12267, TX(642))) {
{
(void)({ const Value t12235 = S37_12200; ({ const Value t12236[] = {Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f772(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12235, NM(214), SITE(7870), t12236, uint32_t(5)); }); });
(void)({ const Value t12237 = S37_12200; ({ const Value t12238[] = {Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f772(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12237, NM(214), SITE(7871), t12238, uint32_t(6)); }); });
(void)({ const Value t12239 = S37_12200; ({ const Value t12240[] = {add(add(x_12265, Value((num(w_12266) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f772(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12239, NM(231), SITE(7872), t12240, uint32_t(4)); }); });
}
} else {
if (equal(k_12267, TX(639))) {
{
(void)({ const Value t12241 = S37_12200; ({ const Value t12242[] = {x_12265, Value(0.0), w_12266, Value(2.15), f772(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12241, NM(214), SITE(7873), t12242, uint32_t(5)); }); });
(void)({ const Value t12243 = S37_12200; ({ const Value t12244[] = {add(x_12265, Value(0.05)), Value(0.22), Value((num(w_12266) - 0.1)), Value(1.66), ({ const Value t12245[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_12169))))}; call(css12_12164, undefined, t12245, uint32_t(2)); }), Value(false)}; invoke(t12243, NM(214), SITE(7874), t12244, uint32_t(6)); }); });
(void)({ Value t12246 = add(x_12265, Value(0.05)); double t12247 = (num(w_12266) - 0.1); f785(S37_12200, t12246, 0.24, t12247, 1.62, 5.0, add(get(u_12264, NM(115), SITE(7875)), Value(40.0)), Value(1.0), r_12177, heap5_12205); });
(void)f782(1.12, heap5_12205, c2_12163, G16_12176, css12_12164, I2_12179, T4_12157, n3_12169);
(void)({ const Value t12248 = S37_12200; ({ const Value t12249[] = {x_12265, Value(1.9), w_12266, Value(0.25), f772(get(T4_12157, NM(867), SITE(7876)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12248, NM(214), SITE(7877), t12249, uint32_t(6)); }); });
(void)({ const Value t12250 = S37_12200; ({ const Value t12251[] = {listed({listed({listed({add(x_12265, Value((num(w_12266) / 2.0))), Value(0.2)}), listed({add(x_12265, Value((num(w_12266) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_12265, Value((num(w_12266) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_12265, Value((num(w_12266) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_12265, Value((num(w_12266) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t12250, NM(246), SITE(7878), t12251, uint32_t(3)); }); });
(void)({ const Value t12252 = glue({TX(647), Value((0.1 + (0.1 * num(n3_12169)))), TX(21)}); set(c2_12163, NM(25), t12252, SITE(7879)); t12252; });
(void)({ const Value t12253 = c2_12163; ({ const Value t12254[] = {({ const Value t12255 = S37_12200; ({ const Value t12256[] = {x_12265}; invoke(t12255, NM(83), SITE(7880), t12256, uint32_t(1)); }); }), ({ const Value t12257 = S37_12200; ({ const Value t12258[] = {Value(2.1), x_12265}; invoke(t12257, NM(241), SITE(7881), t12258, uint32_t(2)); }); }), Value((num(w_12266) * num(get(S37_12200, NM(235), SITE(7882))))), Value((2.1 * num(get(S37_12200, NM(235), SITE(7883)))))}; invoke(t12253, NM(44), SITE(7884), t12254, uint32_t(4)); }); });
}
} else {
if (equal(k_12267, TX(640))) {
{
(void)({ const Value t12259 = S37_12200; ({ const Value t12260[] = {x_12265, Value(0.0), w_12266, Value(0.9), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12259, NM(214), SITE(7885), t12260, uint32_t(5)); }); });
(void)({ const Value t12261 = S37_12200; ({ const Value t12262[] = {add(x_12265, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f772(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12261, NM(214), SITE(7886), t12262, uint32_t(5)); }); });
(void)({ const Value t12263 = S37_12200; ({ const Value t12264[] = {add(x_12265, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t12265[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_12164, undefined, t12265, uint32_t(2)); }), Value(false)}; invoke(t12263, NM(214), SITE(7887), t12264, uint32_t(6)); }); });
(void)({ const Value t12266 = S37_12200; ({ const Value t12267[] = {add(x_12265, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f772(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12266, NM(214), SITE(7888), t12267, uint32_t(6)); }); });
{ double e_12268 = 0.0;
for (; (e_12268 < 4.0); (e_12268 = (e_12268 + 1.0))) {
(void)({ const Value t12269 = S37_12200; ({ const Value t12270[] = {({ Value t12271 = add(x_12265, Value(0.78)); add(t12271, Value((double(i32(e_12268) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_12268) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f772(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12269, NM(214), SITE(7889), t12270, uint32_t(6)); }); });
} }
(void)({ const Value t12272 = S37_12200; ({ const Value t12273[] = {add(x_12265, Value(0.05)), Value(1.6), Value((num(w_12266) - 0.1)), Value(0.4), f772(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12272, NM(214), SITE(7890), t12273, uint32_t(5)); }); });
(void)({ const Value t12274 = S37_12200; ({ const Value t12275[] = {((equal(land_12168, TX(35)) || equal(land_12168, TX(42))) ? TX(648) : (equal(land_12168, TX(70)) ? ({ const Value t12281 = ({ Value t12277; t12277 = ({ const Value t12278 = get(get(get(K_12155, NM(119), SITE(7891)), NM(78), SITE(7892)), NM(868), SITE(7893)); if (t12278.none()) goto L12276; element(t12278, get(({ const Value t12279 = get(K_12155, NM(119), SITE(7894)); ({ const Value t12280[] = {get(K_12155, NM(77), SITE(7895))}; invoke(t12279, NM(87), SITE(7896), t12280, uint32_t(1)); }); }), NM(89), SITE(7897))); }); L12276: t12277; }); truthy(t12281) ? t12281 : TX(649); }) : (truthy(({ Value t12283; t12283 = ({ const Value t12284 = get(get(get(K_12155, NM(119), SITE(7898)), NM(78), SITE(7899)), NM(869), SITE(7900)); if (t12284.none()) goto L12282; element(t12284, get(({ const Value t12285 = get(K_12155, NM(119), SITE(7901)); ({ const Value t12286[] = {get(K_12155, NM(77), SITE(7902))}; invoke(t12285, NM(87), SITE(7903), t12286, uint32_t(1)); }); }), NM(89), SITE(7904))); }); L12282: t12283; })) ? TX(650) : (equal(land_12168, TX(653)) ? TX(651) : TX(652))))), add(x_12265, Value((num(w_12266) / 2.0))), Value(1.7), Value(0.26), TX(654), Value(700.0), TX(11)}; invoke(t12274, NM(37), SITE(7905), t12275, uint32_t(7)); }); });
if (less(get(S37_12200, NM(235), SITE(7906)), Value(12.0), 1)) {
{
(void)({ const Value t12287 = c2_12163; invoke(t12287, NM(31), SITE(7907), nullptr, uint32_t(0)); });
{ double e_12269 = 0.0;
for (; (e_12269 < 3.0); (e_12269 = (e_12269 + 1.0))) {
{
Value t_12270 = ({ Value t12289 = get(K_12155, NM(123), SITE(7908)); f58(t12289, 0.4, e_12269, Value(3.0), undefined); });
(void)({ const double t12291 = ({ double t12290 = ((num(al_12178) * num(q2_12170)) * 0.3); (t12290 * (1.0 - num(t_12270))); }); set(c2_12163, NM(45), Value(t12291), SITE(7909)); t12291; });
(void)({ const Value t12292 = S37_12200; ({ const Value t12293[] = {({ Value t12296 = add(x_12265, Value(0.33)); add(t12296, Value((0.05 * num(({ const Value t12294[] = {Value(({ double t12295 = (num(t_12270) * 7.0); (t12295 + e_12269); }))}; call(G.sin6_1045, undefined, t12294, uint32_t(1)); }))))); }), Value((1.05 + (num(t_12270) * 0.5))), Value((0.05 + (0.06 * num(t_12270)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t12292, NM(231), SITE(7910), t12293, uint32_t(4)); }); });
}
} }
(void)({ const Value t12297 = c2_12163; invoke(t12297, NM(38), SITE(7911), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_12267, TX(641))) {
{
(void)({ const Value t12298 = S37_12200; ({ const Value t12299[] = {add(x_12265, Value(0.05)), Value(0.0), Value((num(w_12266) - 0.1)), Value(1.75), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12298, NM(214), SITE(7912), t12299, uint32_t(5)); }); });
{ double e_12271 = 0.0;
for (; (e_12271 < 4.0); (e_12271 = (e_12271 + 1.0))) {
{ double g_12272 = 0.0;
for (; (g_12272 < 4.0); (g_12272 = (g_12272 + 1.0))) {
(void)({ const Value t12302 = S37_12200; ({ const Value t12303[] = {({ Value t12305 = add(x_12265, Value(0.1)); add(t12305, Value((({ double t12304 = g_12272; (t12304 * (num(w_12266) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_12271 * 0.38))), Value((((num(w_12266) - 0.2) / 4.0) - 0.03)), Value(0.3), f772((less(({ const Value t12307[] = {get(u_12264, NM(115), SITE(7914)), Value(e_12271), Value(g_12272)}; call(r_12177, undefined, t12307, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G16_12176, double(i32((num(({ const Value t12306[] = {Value(e_12271), Value(g_12272), get(u_12264, NM(115), SITE(7913))}; call(r_12177, undefined, t12306, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12302, NM(214), SITE(7915), t12303, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_12273 = equal(k_12267, TX(638)); double y02_12274 = (till2_12273 ? 1.05 : 0.08); double h4_12275 = (till2_12273 ? 1.1 : 1.95);
(void)({ const Value t12308 = S37_12200; ({ const Value t12309[] = {x_12265, Value((till2_12273 ? 0.0 : 0.0)), w_12266, Value((till2_12273 ? 0.95 : 2.06)), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12308, NM(214), SITE(7916), t12309, uint32_t(5)); }); });
if (till2_12273) {
(void)({ const Value t12310 = S37_12200; ({ const Value t12311[] = {x_12265, Value(1.0), w_12266, Value(1.2), f772(({ const Value t12312 = wood4_12182; ({ const Value t12313[] = {Value(function(w786, "", 1, {}, 2))}; invoke(t12312, NM(16), SITE(7917), t12313, uint32_t(1)); }); }), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12310, NM(214), SITE(7918), t12311, uint32_t(6)); }); });
}
(void)({ Value t12314 = add(x_12265, Value(0.03)); double t12315 = (num(w_12266) - 0.06); f785(S37_12200, t12314, y02_12274, t12315, h4_12275, (till2_12273 ? 4.0 : 5.0), add(get(u_12264, NM(115), SITE(7919)), Value(20.0)), Value(till2_12273), r_12177, heap5_12205); });
(void)f782(MISSING, heap5_12205, c2_12163, G16_12176, css12_12164, I2_12179, T4_12157, n3_12169);
(void)({ const Value t12316 = S37_12200; ({ const Value t12317[] = {({ const Value t12320 = ({ const Value t12318 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t12319[] = {Value(0.0), Value((till2_12273 ? 4.0 : 5.0))}; invoke(t12318, NM(211), SITE(7920), t12319, uint32_t(2)); }); }); ({ const Value t12321[] = {Value(function(w787, "", 1, {x_12265, Value(y02_12274), Value(h4_12275), Value(till2_12273), w_12266}, 2))}; invoke(t12320, NM(16), SITE(7921), t12321, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t12316, NM(246), SITE(7922), t12317, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_12209 = ({ const Value t12322[] = {Value((num(H6_12201) - 0.28)), Value(2.5)}; call(G.min6_1042, undefined, t12322, uint32_t(2)); }); Value cx_12210 = ({ Value t12323 = get(p_12167, NM(862), SITE(7923)); add(t12323, Value((num(get(p_12167, NM(77), SITE(7924))) * 0.4))); }); Value Q2_12211 = listed({({ const Value t12324 = Z6_12199; ({ const Value t12325[] = {cx_12210}; invoke(t12324, NM(83), SITE(7925), t12325, uint32_t(1)); }); }), ({ const Value t12326 = Z6_12199; ({ const Value t12327[] = {high4_12209, cx_12210}; invoke(t12326, NM(241), SITE(7926), t12327, uint32_t(2)); }); })}); double hr_12212 = Jmod(num(get(get(K_12155, NM(121), SITE(7927)), NM(122), SITE(7928))), 24.0);
if (less(H6_12201, Value(2.55), 1)) {
{
(void)({ const Value t12328 = Z6_12199; ({ const Value t12329[] = {cx_12210, high4_12209, Value(0.2), f772(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12328, NM(231), SITE(7929), t12329, uint32_t(4)); }); });
(void)({ const Value t12330 = f772(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169); set(c2_12163, NM(158), t12330, SITE(7930)); t12330; });
(void)({ const Value t12332 = ({ const Value t12331[] = {Value(0.8), Value((0.035 * num(get(Z6_12199, NM(235), SITE(7931)))))}; call(G.max6_1043, undefined, t12331, uint32_t(2)); }); set(c2_12163, NM(162), t12332, SITE(7932)); t12332; });
(void)({ const Value t12333 = c2_12163; invoke(t12333, NM(159), SITE(7933), nullptr, uint32_t(0)); });
for (Walk t12334(listed({listed({Value((hr_12212 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_12212, 1.0)), Value(0.155)})})); t12334.next();) { const Value t12335 = listOf(t12334.now()); Value ang_12278 = element(t12335, 0.0); Value l_12279 = element(t12335, 1.0);
{
(void)({ const Value t12336 = c2_12163; ({ Arr* t12337 = array(1); spread(t12337, Q2_12211); const Value t12337r = invoke(t12336, NM(166), SITE(7934), t12337->a, uint32_t(t12337->n)); keep(t12337); t12337r; }); });
(void)({ const Value t12338 = c2_12163; ({ const Value t12339[] = {({ Value t12343 = element(Q2_12211, 0.0); add(t12343, Value(({ double t12342 = (num(({ const Value t12340[] = {Value(({ double t12341 = (num(ang_12278) * 2.0); (t12341 * num(G.PI6_1048)); }))}; call(G.sin6_1045, undefined, t12340, uint32_t(1)); })) * num(l_12279)); (t12342 * num(get(Z6_12199, NM(235), SITE(7935)))); }))); }), Value(({ Value t12347 = element(Q2_12211, 1.0); (num(t12347) - ({ double t12346 = (num(({ const Value t12344[] = {Value(({ double t12345 = (num(ang_12278) * 2.0); (t12345 * num(G.PI6_1048)); }))}; call(G.cos6_1046, undefined, t12344, uint32_t(1)); })) * num(l_12279)); (t12346 * num(get(Z6_12199, NM(235), SITE(7936)))); })); }))}; invoke(t12338, NM(165), SITE(7937), t12339, uint32_t(2)); }); });
}
}
(void)({ const Value t12348 = c2_12163; invoke(t12348, NM(163), SITE(7938), nullptr, uint32_t(0)); });
}
}
if (less(H6_12201, Value(2.7), 1)) {
{
Value tx_12280 = ({ Value t12349 = get(p_12167, NM(864), SITE(7939)); add(t12349, Value((num(get(p_12167, NM(77), SITE(7940))) * 0.2))); }); double f3_12281 = double(i32((num(get(K_12155, NM(123), SITE(7941))) * 0.7)) | i32(0.0));
(void)({ const Value t12350 = S37_12200; ({ const Value t12351[] = {Value((num(tx_12280) - 0.5)), Value((num(H6_12201) - 0.8)), Value(1.0), Value(0.58), f772(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12350, NM(214), SITE(7942), t12351, uint32_t(5)); }); });
(void)({ const Value t12352 = S37_12200; ({ const Value t12353[] = {Value((num(tx_12280) - 0.45)), Value((num(H6_12201) - 0.75)), Value(0.9), Value(0.48), ({ const Value t12354[] = {({ const Value t12357 = ({ Value t12356 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t12356, double(i32((num(({ const Value t12355[] = {Value(f3_12281)}; call(G.hash2_1052, undefined, t12355, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t12358[] = {Value(function(w788, "", 1, {Value(f3_12281)}, 2))}; invoke(t12357, NM(16), SITE(7943), t12358, uint32_t(1)); }); }), Value(1.0)}; call(css12_12164, undefined, t12354, uint32_t(2)); }), Value(false)}; invoke(t12352, NM(214), SITE(7944), t12353, uint32_t(6)); }); });
}
}
for (Walk t12359(listed({Value(26.2), Value(27.7)})); t12359.next();) { Value z_12283 = t12359.now();
{
Value V3_12284 = ({ const Value t12360[] = {z_12283}; call(box10_12162, undefined, t12360, uint32_t(1)); }); Value m3_12285 = ({ const Value t12361[] = {Value(2.0), Value(Jround(((num(b_12203) - num(a2_12202)) / 3.0)))}; call(G.max6_1043, undefined, t12361, uint32_t(2)); });
{ double e_12286 = 0.0;
for (; less(Value(e_12286), m3_12285, 0); (e_12286 = (e_12286 + 1.0))) {
{
Value x_12287 = add(a2_12202, Value((({ double t12363 = (e_12286 + 0.5); (t12363 * (num(b_12203) - num(a2_12202))); }) / num(m3_12285))));
(void)({ const Value t12364 = V3_12284; ({ const Value t12365[] = {Value((num(x_12287) - 0.6)), Value((num(H6_12201) - 0.09)), Value(1.2), Value(0.07), ({ const Value t12366[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_12169))))}; call(css12_12164, undefined, t12366, uint32_t(2)); }), Value(false)}; invoke(t12364, NM(214), SITE(7945), t12365, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t12369 = less(H6_12201, Value(2.6), 1); !t12369 ? Value(t12369) : ({ const Value t12367 = listed({TX(70), TX(53), TX(33), TX(34)}); ({ const Value t12368[] = {land_12168}; invoke(t12367, NM(277), SITE(7946), t12368, uint32_t(1)); }); }); }))) {
{
Value V3_12288 = ({ const Value t12370[] = {Value(27.1)}; call(box10_12162, undefined, t12370, uint32_t(1)); }); Value x_12289 = (truthy(get(p_12167, NM(425), SITE(7950))) ? Value((num(({ Value t12371 = element(get(p_12167, NM(425), SITE(7947)), 0.0); add(t12371, element(get(p_12167, NM(425), SITE(7948)), 1.0)); })) / 2.0)) : get(p_12167, NM(862), SITE(7949))); double l_12290 = (0.75 * num(({ const Value t12372[] = {({ const Value t12373[] = {Value((num(get(K_12155, NM(123), SITE(7951))) * 5.0))}; call(G.cos6_1046, undefined, t12373, uint32_t(1)); })}; call(G.abs5_1044, undefined, t12372, uint32_t(1)); })));
(void)({ const Value t12374 = V3_12288; ({ const Value t12375[] = {Value((num(x_12289) - 0.02)), Value((num(H6_12201) - 0.34)), Value(0.04), Value(0.34), f772(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12374, NM(214), SITE(7952), t12375, uint32_t(6)); }); });
(void)({ const Value t12376 = V3_12288; ({ const Value t12377[] = {Value((num(x_12289) - l_12290)), Value((num(H6_12201) - 0.38)), Value((2.0 * l_12290)), Value(0.05), f772(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12376, NM(214), SITE(7953), t12377, uint32_t(6)); }); });
}
}
Value row7_12213 = Value(array());
if (truthy(get(p_12167, NM(425), SITE(7954)))) {
(void)({ const Value t12378 = row7_12213; ({ const Value t12379[] = {listed({get(G.IN_1051, NM(870), SITE(7955)), Value(function(w789, "", 0, {box10_12162, p_12167, T4_12157, css12_12164, I2_12179, n3_12169, r_12177, heap5_12205, c2_12163, G16_12176}, 2))})}; invoke(t12378, NM(2), SITE(7956), t12379, uint32_t(1)); }); });
}
(void)({ const Value t12380 = row7_12213; ({ const Value t12381[] = {listed({add(get(G.IN_1051, NM(871), SITE(7957)), Value(0.02)), Value(function(w791, "", 0, {box10_12162, p_12167, wood4_12182, T4_12157, css12_12164, n3_12169, G16_12176, seed2_12159, land_12168, K_12155, I2_12179}, 2))})}; invoke(t12380, NM(2), SITE(7958), t12381, uint32_t(1)); }); });
if (!looseEqual(get(p_12167, NM(830), SITE(7959)), null)) {
(void)({ const Value t12382 = row7_12213; ({ const Value t12383[] = {listed({add(get(G.IN_1051, NM(359), SITE(7960)), Value(0.32)), Value(function(w792, "", 0, {box10_12162, p_12167, css12_12164, I2_12179, T4_12157, n3_12169}, 2))}), listed({add(get(G.IN_1051, NM(359), SITE(7961)), Value(0.28)), Value(function(w793, "", 0, {box10_12162, p_12167, css12_12164, I2_12179, T4_12157, n3_12169}, 2))})}; invoke(t12382, NM(2), SITE(7962), t12383, uint32_t(2)); }); });
}
Value kit5_12214 = ({ Obj* t12384 = object(2); copyInto(t12384, K_12155); t12384->put(NM(872), I2_12179); Value{t12384}; });
for (Walk t12385(people9_12161); t12385.next();) { Value f3_12305 = t12385.now();
{
Value g_12306 = ({ const Value t12386[] = {kit5_12214}; call(f3_12305, undefined, t12386, uint32_t(1)); });
if (truthy(g_12306)) {
(void)({ const Value t12387 = row7_12213; ({ const Value t12388[] = {g_12306}; invoke(t12387, NM(2), SITE(7963), t12388, uint32_t(1)); }); });
}
}
}
(void)({ const Value t12389 = row7_12213; ({ const Value t12390[] = {Value(function(w794, "", 2, {}, 2))}; invoke(t12389, NM(67), SITE(7964), t12390, uint32_t(1)); }); });
for (Walk t12391(row7_12213); t12391.next();) { Value e_12309 = t12391.now();
(void)({ const Value t12392 = e_12309; const Value t12393 = element(t12392, Value(1.0)); call(t12393, t12392, nullptr, uint32_t(0)); });
}
if (less(n3_12169, Value(0.9), 0)) {
{
(void)({ const double t12395 = (({ double t12394 = (num(al_12178) * num(q2_12170)); (t12394 * (1.0 - num(n3_12169))); }) * 0.13); set(c2_12163, NM(45), Value(t12395), SITE(7965)); t12395; });
(void)({ const Value t12398 = ({ const Value t12396[] = {({ const Value t12397[] = {get(L3_12166, NM(274), SITE(7966)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc16_12165, undefined, t12397, uint32_t(3)); })}; call(css12_12164, undefined, t12396, uint32_t(1)); }); set(c2_12163, NM(25), t12398, SITE(7967)); t12398; });
for (Walk t12399(W8_12171); t12399.next();) { const Value t12400 = listOf(t12399.now()); Value x_12310 = element(t12400, 0.0); Value y_12311 = element(t12400, 1.0); Value w_12312 = element(t12400, 2.0); Value h4_12313 = element(t12400, 3.0);
{
(void)({ const Value t12401 = c2_12163; invoke(t12401, NM(159), SITE(7968), nullptr, uint32_t(0)); });
{ double e_12314 = 0.15;
for (; less(Value(e_12314), w_12312, 0); (void)(e_12314 = (e_12314 + 2.6))) {
{
(void)({ const Value t12403 = c2_12163; ({ const Value t12404[] = {({ const Value t12405 = B12_12156; ({ const Value t12406[] = {add(x_12310, Value(e_12314))}; invoke(t12405, NM(83), SITE(7969), t12406, uint32_t(1)); }); }), ({ const Value t12407 = B12_12156; ({ const Value t12408[] = {y_12311, x_12310}; invoke(t12407, NM(241), SITE(7970), t12408, uint32_t(2)); }); })}; invoke(t12403, NM(166), SITE(7971), t12404, uint32_t(2)); }); });
(void)({ const Value t12409 = c2_12163; ({ const Value t12410[] = {({ const Value t12411 = B12_12156; ({ const Value t12412[] = {add(add(x_12310, Value(e_12314)), Value(0.7))}; invoke(t12411, NM(83), SITE(7972), t12412, uint32_t(1)); }); }), ({ const Value t12413 = B12_12156; ({ const Value t12414[] = {y_12311, x_12310}; invoke(t12413, NM(241), SITE(7973), t12414, uint32_t(2)); }); })}; invoke(t12409, NM(165), SITE(7974), t12410, uint32_t(2)); }); });
(void)({ const Value t12415 = c2_12163; ({ const Value t12416[] = {({ const Value t12417 = B12_12156; ({ const Value t12418[] = {({ Value t12419 = add(add(x_12310, Value(e_12314)), Value(0.7)); add(t12419, Value((num(h4_12313) * 0.4))); })}; invoke(t12417, NM(83), SITE(7975), t12418, uint32_t(1)); }); }), ({ const Value t12420 = B12_12156; ({ const Value t12421[] = {add(y_12311, h4_12313), x_12310}; invoke(t12420, NM(241), SITE(7976), t12421, uint32_t(2)); }); })}; invoke(t12415, NM(165), SITE(7977), t12416, uint32_t(2)); }); });
(void)({ const Value t12422 = c2_12163; ({ const Value t12423[] = {({ const Value t12424 = B12_12156; ({ const Value t12425[] = {({ Value t12426 = add(x_12310, Value(e_12314)); add(t12426, Value((num(h4_12313) * 0.4))); })}; invoke(t12424, NM(83), SITE(7978), t12425, uint32_t(1)); }); }), ({ const Value t12427 = B12_12156; ({ const Value t12428[] = {add(y_12311, h4_12313), x_12310}; invoke(t12427, NM(241), SITE(7979), t12428, uint32_t(2)); }); })}; invoke(t12422, NM(165), SITE(7980), t12423, uint32_t(2)); }); });
}
} }
(void)({ const Value t12429 = c2_12163; invoke(t12429, NM(161), SITE(7981), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t12430 = c2_12163; invoke(t12430, NM(38), SITE(7982), nullptr, uint32_t(0)); });
}
}
for (Walk t12431(({ const Value t12436 = W8_12171; invoke(t12436, NM(51), SITE(7983), nullptr, uint32_t(0)); })); t12431.next();) { const Value t12432 = listOf(t12431.now()); Value i_12315 = element(t12432, 0.0); const Value t12433 = listOf(element(t12432, 1.0)); Value x_12316 = element(t12433, 0.0); Value y_12317 = element(t12433, 1.0); Value w_12318 = element(t12433, 2.0); Value h4_12319 = element(t12433, 3.0); Value t12434 = element(t12433, 4.0); if (t12434.undef()) t12434 = ({ const Value t12435[] = {Value(1.0), Value(Jround((num(w_12318) / 2.1)))}; call(G.max6_1043, undefined, t12435, uint32_t(2)); }); Value m3_12320 = t12434;
{
(void)({ const Value t12437 = B12_12156; ({ const Value t12438[] = {x_12316, y_12317, w_12318, h4_12319, null}; invoke(t12437, NM(214), SITE(7984), t12438, uint32_t(5)); }); });
(void)({ const Value t12439 = B12_12156; ({ const Value t12440[] = {({ const Value t12441 = global(NM(154), SITE(7985)); ({ const Value t12442[] = {made(SHAPE(11), {Value((num(m3_12320) - 1.0))}), Value(function(w795, "", 2, {x_12316, w_12318, m3_12320, y_12317, h4_12319}, 2))}; invoke(t12441, NM(100), SITE(7986), t12442, uint32_t(2)); }); }), ({ const Value t12443[] = {Value(1.0), Value((0.05 * num(get(B12_12156, NM(235), SITE(7987)))))}; call(G.max6_1043, undefined, t12443, uint32_t(2)); }), Value(0.85)}; invoke(t12439, NM(246), SITE(7988), t12440, uint32_t(3)); }); });
if ((less(q2_12170, Value(0.3), 1) && less(({ const Value t12444[] = {i_12315, Value(60.0)}; call(r_12177, undefined, t12444, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_12323 = add(add(x_12316, Value(((double(i32((num(({ const Value t12445[] = {i_12315, Value(61.0)}; call(r_12177, undefined, t12445, uint32_t(2)); })) * num(m3_12320))) | i32(0.0)) * num(w_12318)) / num(m3_12320)))), Value(0.1));
(void)({ const Value t12446 = B12_12156; ({ const Value t12447[] = {s2_12323, add(y_12317, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t12448 = T4_12157; ({ const Value t12449[] = {(less(({ const Value t12450[] = {i_12315, Value(62.0)}; call(r_12177, undefined, t12450, uint32_t(2)); }), Value(0.5), 0) ? get(T4_12157, NM(867), SITE(7989)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t12448, NM(633), SITE(7990), t12449, uint32_t(1)); }); })}; invoke(t12446, NM(214), SITE(7991), t12447, uint32_t(5)); }); });
(void)({ const Value t12451 = B12_12156; ({ const Value t12452[] = {add(s2_12323, Value(0.08)), add(y_12317, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t12453 = T4_12157; ({ const Value t12454[] = {element(G16_12176, double(i32((num(({ const Value t12455[] = {i_12315, Value(63.0)}; call(r_12177, undefined, t12455, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t12453, NM(633), SITE(7992), t12454, uint32_t(1)); }); }), Value(false)}; invoke(t12451, NM(214), SITE(7993), t12452, uint32_t(6)); }); });
}
}
}
}
Value o_12183 = ({ const Value t12459 = ({ Value t12457; t12457 = ({ const Value t12458 = live3_12160; if (t12458.none()) goto L12456; get(t12458, NM(371), SITE(7994)); }); L12456: t12457; }); truthy(t12459) ? t12459 : Value(0.0); });
if (equal(kind3_12175, TX(643))) {
{
double w_12324 = (num(dw_12173) / 2.0);
for (Walk t12460(listed({Value((-1.0)), Value(1.0)})); t12460.next();) { Value s2_12325 = t12460.now();
{
Value x_12326 = ({ Value t12461 = add(dx_12172, Value((less(s2_12325, Value(0.0), 1) ? w_12324 : 0.0))); add(t12461, Value((((num(s2_12325) * num(o_12183)) * w_12324) * 0.86))); });
(void)({ const Value t12462 = B12_12156; ({ const Value t12463[] = {x_12326, Value(0.0), Value(w_12324), dh_12174, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t12462, NM(214), SITE(7995), t12463, uint32_t(7)); }); });
(void)({ const Value t12464 = B12_12156; ({ const Value t12465[] = {listed({listed({listed({add(x_12326, Value((less(s2_12325, Value(0.0), 0) ? (w_12324 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_12326, Value((less(s2_12325, Value(0.0), 0) ? (w_12324 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t12464, NM(246), SITE(7996), t12465, uint32_t(3)); }); });
}
}
(void)({ const Value t12466 = B12_12156; ({ const Value t12467[] = {Value((num(dx_12172) - 0.06)), dh_12174, add(dw_12173, Value(0.12)), Value(0.14), ({ const Value t12468 = T4_12157; ({ const Value t12469[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12468, NM(633), SITE(7997), t12469, uint32_t(1)); }); })}; invoke(t12466, NM(214), SITE(7998), t12467, uint32_t(5)); }); });
}
} else {
if (equal(kind3_12175, TX(655))) {
{
(void)({ const Value t12470 = c2_12163; invoke(t12470, NM(31), SITE(7999), nullptr, uint32_t(0)); });
(void)({ const Value t12471 = al_12178; set(c2_12163, NM(45), t12471, SITE(8000)); t12471; });
(void)({ const Value t12472 = c2_12163; invoke(t12472, NM(159), SITE(8001), nullptr, uint32_t(0)); });
(void)({ const Value t12473 = c2_12163; ({ const Value t12474[] = {({ const Value t12475 = B12_12156; ({ const Value t12476[] = {dx_12172}; invoke(t12475, NM(83), SITE(8002), t12476, uint32_t(1)); }); }), ({ const Value t12477 = B12_12156; ({ const Value t12478[] = {dh_12174, dx_12172}; invoke(t12477, NM(241), SITE(8003), t12478, uint32_t(2)); }); }), Value((num(dw_12173) * num(get(B12_12156, NM(235), SITE(8004))))), Value((num(dh_12174) * num(get(B12_12156, NM(235), SITE(8005)))))}; invoke(t12473, NM(214), SITE(8006), t12474, uint32_t(4)); }); });
(void)({ const Value t12479 = c2_12163; invoke(t12479, NM(290), SITE(8007), nullptr, uint32_t(0)); });
(void)({ const Value t12480 = B12_12156; ({ const Value t12481[] = {dx_12172, Value(0.0), dw_12173, dh_12174, f772(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12480, NM(214), SITE(8008), t12481, uint32_t(5)); }); });
(void)({ const Value t12482 = B12_12156; ({ const Value t12483[] = {add(dx_12172, Value(0.3)), Value(0.06), Value((num(dw_12173) - 0.6)), Value((num(dh_12174) - 0.34)), f772(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12482, NM(214), SITE(8009), t12483, uint32_t(5)); }); });
(void)({ const Value t12484 = B12_12156; ({ const Value t12485[] = {add(dx_12172, Value((num(dw_12173) / 2.0))), Value(1.62), Value(0.2), ({ const Value t12486[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_12164, undefined, t12486, uint32_t(2)); })}; invoke(t12484, NM(231), SITE(8010), t12485, uint32_t(4)); }); });
(void)({ const Value t12487 = B12_12156; ({ const Value t12488[] = {dx_12172, Value(0.0), dw_12173, Value(0.07), f772(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12487, NM(214), SITE(8011), t12488, uint32_t(6)); }); });
(void)({ const Value t12489 = B12_12156; ({ const Value t12490[] = {dx_12172, Value((num(dh_12174) - 0.12)), dw_12173, Value(0.08), ({ const Value t12491[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_12164, undefined, t12491, uint32_t(2)); }), Value(false)}; invoke(t12489, NM(214), SITE(8012), t12490, uint32_t(6)); }); });
if (less(o_12183, Value(0.004), 1)) {
for (Walk t12492(({ const Value t12498 = ({ Value t12494; t12494 = ({ const Value t12496 = ({ const Value t12495 = live3_12160; if (t12495.none()) goto L12493; get(t12495, NM(873), SITE(8013)); }); if (t12496.none()) goto L12493; const Value t12497 = get(t12496, NM(874), SITE(8014)); if (t12497.none()) goto L12493; call(t12497, t12496, nullptr, uint32_t(0)); }); L12493: t12494; }); truthy(t12498) ? t12498 : Value(array()); })); t12492.next();) { Value f3_12328 = t12492.now();
(void)({ const Value t12501 = ({ const Value t12499[] = {({ Obj* t12500 = object(2); copyInto(t12500, K_12155); t12500->put(NM(872), I2_12179); Value{t12500}; })}; call(f3_12328, undefined, t12499, uint32_t(1)); }); const Value t12502 = element(t12501, Value(1.0)); call(t12502, t12501, nullptr, uint32_t(0)); });
}
}
double w_12327 = (num(dw_12173) / 2.0);
for (Walk t12503(listed({Value((-1.0)), Value(1.0)})); t12503.next();) { Value s2_12329 = t12503.now();
{
Value x_12330 = ({ Value t12505 = add(dx_12172, Value((less(s2_12329, Value(0.0), 1) ? w_12327 : 0.0))); add(t12505, Value(((num(s2_12329) * num(({ const Value t12504[] = {o_12183, Value(0.0), Value(1.0)}; call(G.ease3_1050, undefined, t12504, uint32_t(3)); }))) * w_12327))); });
(void)({ const Value t12506 = B12_12156; ({ const Value t12507[] = {x_12330, Value(0.0), Value(w_12327), dh_12174, ({ const Value t12508 = T4_12157; ({ const Value t12509[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t12508, NM(633), SITE(8015), t12509, uint32_t(1)); }); })}; invoke(t12506, NM(214), SITE(8016), t12507, uint32_t(5)); }); });
(void)({ const Value t12510 = B12_12156; ({ const Value t12511[] = {x_12330, Value(1.0), Value(w_12327), Value(0.16), ({ const Value t12512[] = {({ const Value t12513 = T4_12157; ({ const Value t12514[] = {get(T4_12157, NM(867), SITE(8017))}; invoke(t12513, NM(633), SITE(8018), t12514, uint32_t(1)); }); })}; call(css12_12164, undefined, t12512, uint32_t(1)); }), Value(false)}; invoke(t12510, NM(214), SITE(8019), t12511, uint32_t(6)); }); });
(void)({ const Value t12515 = B12_12156; ({ const Value t12516[] = {listed({listed({listed({add(x_12330, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_12330, Value(w_12327))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_12330, Value(w_12327))) - 0.1)), Value((num(dh_12174) - 0.14))}), listed({add(x_12330, Value(0.1)), Value((num(dh_12174) - 0.14))}), listed({add(x_12330, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t12515, NM(246), SITE(8020), t12516, uint32_t(3)); }); });
(void)({ const Value t12517 = B12_12156; ({ const Value t12518[] = {add(x_12330, Value((w_12327 / 2.0))), Value(1.66), Value(0.21), ({ const Value t12519 = T4_12157; ({ const Value t12520[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t12519, NM(633), SITE(8021), t12520, uint32_t(1)); }); })}; invoke(t12517, NM(231), SITE(8022), t12518, uint32_t(4)); }); });
(void)({ const Value t12521 = B12_12156; ({ const Value t12522[] = {add(x_12330, Value((w_12327 / 2.0))), Value(1.66), Value(0.16), ({ const Value t12523[] = {({ const Value t12524[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_12169}; call(mixc16_12165, undefined, t12524, uint32_t(3)); }), Value(0.95)}; call(css12_12164, undefined, t12523, uint32_t(2)); })}; invoke(t12521, NM(231), SITE(8023), t12522, uint32_t(4)); }); });
}
}
(void)({ const Value t12525 = c2_12163; invoke(t12525, NM(38), SITE(8024), nullptr, uint32_t(0)); });
(void)({ const Value t12526 = B12_12156; ({ const Value t12527[] = {Value((num(dx_12172) - 0.06)), dh_12174, add(dw_12173, Value(0.12)), Value(0.1), ({ const Value t12528 = T4_12157; ({ const Value t12529[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t12528, NM(633), SITE(8025), t12529, uint32_t(1)); }); })}; invoke(t12526, NM(214), SITE(8026), t12527, uint32_t(5)); }); });
}
} else {
{
double w_12331 = (num(dw_12173) * (1.0 - (0.8 * num(({ const Value t12530[] = {o_12183, Value(0.0), Value(1.0)}; call(G.ease3_1050, undefined, t12530, uint32_t(3)); }))))); Value D22_12332 = ({ const Value t12531 = get(R3_12158, NM(851), SITE(8027)); truthy(t12531) ? t12531 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_12333 = ({ const Value t12532 = T4_12157; ({ const Value t12533[] = {D22_12332}; invoke(t12532, NM(633), SITE(8028), t12533, uint32_t(1)); }); });
(void)({ const Value t12534 = B12_12156; ({ const Value t12535[] = {listed({listed({dx_12172, Value(0.0)}), listed({add(dx_12172, Value(w_12331)), Value((0.1 * num(o_12183)))}), listed({add(dx_12172, Value(w_12331)), Value((num(dh_12174) - (0.1 * num(o_12183))))}), listed({dx_12172, dh_12174})}), null}; invoke(t12534, NM(278), SITE(8029), t12535, uint32_t(2)); }); });
(void)({ const Value t12536 = B12_12156; ({ const Value t12537[] = {dx_12172, Value(0.0), Value(w_12331), Value(0.7), f3_12333}; invoke(t12536, NM(214), SITE(8030), t12537, uint32_t(5)); }); });
(void)({ const Value t12538 = B12_12156; ({ const Value t12539[] = {dx_12172, Value((num(dh_12174) - 0.16)), Value(w_12331), Value(0.16), f3_12333, Value(false)}; invoke(t12538, NM(214), SITE(8031), t12539, uint32_t(6)); }); });
(void)({ const Value t12540 = B12_12156; ({ const Value t12541[] = {dx_12172, Value(0.0), Value((w_12331 * 0.13)), dh_12174, f3_12333, Value(false)}; invoke(t12540, NM(214), SITE(8032), t12541, uint32_t(6)); }); });
(void)({ const Value t12542 = B12_12156; ({ const Value t12543[] = {add(dx_12172, Value((w_12331 * 0.87))), Value(0.0), Value((w_12331 * 0.13)), dh_12174, f3_12333, Value(false)}; invoke(t12542, NM(214), SITE(8033), t12543, uint32_t(6)); }); });
(void)({ const Value t12544 = B12_12156; ({ const Value t12545[] = {add(dx_12172, Value((w_12331 * 0.92))), Value(1.02), Value(0.05), ({ const Value t12546 = T4_12157; ({ const Value t12547[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t12546, NM(633), SITE(8034), t12547, uint32_t(1)); }); })}; invoke(t12544, NM(231), SITE(8035), t12545, uint32_t(4)); }); });
(void)({ const Value t12548 = B12_12156; ({ const Value t12549[] = {Value((num(dx_12172) - 0.07)), Value(0.0), Value(0.07), dh_12174, f3_12333, Value(false)}; invoke(t12548, NM(214), SITE(8036), t12549, uint32_t(6)); }); });
(void)({ const Value t12550 = B12_12156; ({ const Value t12551[] = {add(dx_12172, dw_12173), Value(0.0), Value(0.07), dh_12174, f3_12333, Value(false)}; invoke(t12550, NM(214), SITE(8037), t12551, uint32_t(6)); }); });
}
}
}
return undefined;
}
// lanes 30185
Value f804(Value K_12384, Value i_12385, Value slab2_12386, Value mark_12387, Value lines4_12388, Value arrows2_12389, double reach7_12390) { if (missing(reach7_12390)) reach7_12390 = 46.0; 
const Value t12756 = K_12384; needObject(t12756); Value c2_12391 = get(t12756, NM(128), SITE(8167)); Value world_12392 = get(t12756, NM(119), SITE(8168)); Value css12_12393 = get(t12756, NM(233), SITE(8169)); Value PX_12394 = get(t12756, NM(296), SITE(8170)); Value PY_12395 = get(t12756, NM(297), SITE(8171)); Value X02_12396 = get(t12756, NM(117), SITE(8172)); Value X12_12397 = get(t12756, NM(118), SITE(8173));
for (Walk t12757(lines4_12388); t12757.next();) { const Value t12758 = listOf(t12757.now()); Value z_12398 = element(t12758, 0.0); Value al_12399 = element(t12758, 1.0);
{ double X_12400 = (num(get(i_12385, NM(77), SITE(8174))) - reach7_12390);
for (; ({ double t12760 = X_12400; less(Value(t12760), add(get(i_12385, NM(77), SITE(8175)), Value(reach7_12390)), 0); }); (void)(X_12400 = (X_12400 + 4.5))) {
(void)({ const Value t12761[] = {Value(X_12400), Value((X_12400 + 2.4)), Value((num(z_12398) - 0.06)), add(z_12398, Value(0.06)), mark_12387, Value((0.62 * num(al_12399)))}; call(slab2_12386, undefined, t12761, uint32_t(6)); });
} }
}
for (Walk t12762(arrows2_12389); t12762.next();) { Value z_12401 = t12762.now();
for (Walk t12763(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12763.next();) { Value x_12402 = t12763.now();
{
Value X_12403 = add(get(i_12385, NM(77), SITE(8176)), x_12402);
if ((less(X_12403, Value((num(X02_12396) - 3.0)), 0) || less(X_12403, add(X12_12397, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12764 = c2_12391; invoke(t12764, NM(159), SITE(8177), nullptr, uint32_t(0)); });
(void)({ const Value t12765 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12766[] = {Value(function(w806, "", 2, {c2_12391, PX_12394, X_12403, z_12401, PY_12395, world_12392}, 2))}; invoke(t12765, NM(21), SITE(8178), t12766, uint32_t(1)); }); });
(void)({ const Value t12767 = c2_12391; invoke(t12767, NM(164), SITE(8179), nullptr, uint32_t(0)); });
(void)({ const Value t12769 = ({ const Value t12768[] = {mark_12387, Value(0.5)}; call(css12_12393, undefined, t12768, uint32_t(2)); }); set(c2_12391, NM(25), t12769, SITE(8180)); t12769; });
(void)({ const Value t12770 = c2_12391; invoke(t12770, NM(161), SITE(8181), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 30975
Value w860(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value x_12668 = c.fn->held_()[2];  Value K2_12670 = c[0]; Value B12_12671 = c[1]; 
return (truthy(get(look7_12638, NM(893), SITE(8571))) ? ({ const Value t13322 = look7_12638; ({ const Value t13323[] = {K2_12670, B12_12671, look7_12638, P14_12639, x_12668, Value(0.0)}; invoke(t13322, NM(893), SITE(8570), t13323, uint32_t(6)); }); }) : f888(B12_12671, look7_12638, P14_12639, x_12668, 0.0));
}
// function 30979
Value w863(const Call& c) { (void)c;   const Value P14_12639 = c.fn->held_()[0]; const Value css12_12630 = c.fn->held_()[1]; const Value mixc16_12631 = c.fn->held_()[2]; const Value n3_12641 = c.fn->held_()[3]; const Value c2_12628 = c.fn->held_()[4]; const Value look7_12638 = c.fn->held_()[5]; const Value K_12626 = c.fn->held_()[6]; const Value box10_12636 = c.fn->held_()[7]; const Value out10_12637 = c.fn->held_()[8];  Value x_12676 = c[0]; Value q2_12677 = c[1]; 
return ({ double t13326 = (num(x_12676) - 1.0); Value t13327 = add(x_12676, Value(1.0)); f851(24.55, t13326, t13327, Value(function(w864, "", 1, {x_12676, P14_12639, q2_12677, css12_12630, mixc16_12631, n3_12641, c2_12628, look7_12638, K_12626}, 2)), box10_12636, out10_12637, c2_12628); });
}
// function 31562
static Sleeper g913(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12896 = c[0]; 
const Value t14173 = listOf(({ const Value t14172[] = {S37_12896, listed({TX(672), TX(679), TX(39)}), Value(2.0)}; call(G.group_1109, undefined, t14172, uint32_t(3)); })); Value a2_12897 = element(t14173, 0.0); Value b_12898 = element(t14173, 1.0);
(void)(co_await Each{({ const Value t14174 = S37_12896; ({ const Value t14175[] = {({ const Value t14176 = a2_12897; ({ const Value t14177[] = {add(get(S37_12896, NM(7), SITE(8997)), Value(0.5)), get(S37_12896, NM(108), SITE(8998))}; invoke(t14176, NM(918), SITE(8999), t14177, uint32_t(2)); }); }), ({ const Value t14178 = b_12898; ({ const Value t14179[] = {Value((num(get(S37_12896, NM(7), SITE(9000))) - 0.5)), get(S37_12896, NM(108), SITE(9001))}; invoke(t14178, NM(918), SITE(9002), t14179, uint32_t(2)); }); })}; invoke(t14174, NM(270), SITE(9003), t14175, uint32_t(2)); }); })});
(void)({ const double t14180 = (-1.0); set(a2_12897, NM(114), Value(t14180), SITE(9004)); t14180; });
(void)({ const double t14181 = 1.0; set(b_12898, NM(114), Value(t14181), SITE(9005)); t14181; });
(void)({ const Value t14182 = S37_12896; ({ const Value t14183[] = {TX(931), Value((-20.0)), a2_12897}; invoke(t14182, NM(902), SITE(9006), t14183, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14184 = S37_12896; ({ const Value t14185[] = {({ const Value t14186 = a2_12897; ({ const Value t14187[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14186, NM(922), SITE(9007), t14187, uint32_t(3)); }); }), ({ const Value t14188 = b_12898; ({ const Value t14189[] = {TX(935), Value(1.0), made(SHAPE(104), {TX(702)})}; invoke(t14188, NM(922), SITE(9008), t14189, uint32_t(3)); }); })}; invoke(t14184, NM(270), SITE(9009), t14185, uint32_t(2)); }); })});
{ double i_12899 = 0.0;
for (; (i_12899 < 4.0); (i_12899 = (i_12899 + 1.0))) {
{
(void)(co_await Each{({ const Value t14191 = S37_12896; ({ const Value t14192[] = {({ const Value t14193 = a2_12897; ({ const Value t14194[] = {(truthy(double(i32(i_12899) & i32(1.0))) ? TX(731) : TX(674)), ({ const Value t14195 = S37_12896; ({ const Value t14196[] = {Value(3.0), Value(6.0)}; invoke(t14195, NM(115), SITE(9010), t14196, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14193, NM(922), SITE(9011), t14194, uint32_t(3)); }); }), ({ const Value t14197 = b_12898; ({ const Value t14198[] = {(truthy(double(i32(i_12899) & i32(1.0))) ? TX(674) : TX(58)), ({ const Value t14199 = S37_12896; ({ const Value t14200[] = {Value(3.0), Value(6.0)}; invoke(t14199, NM(115), SITE(9012), t14200, uint32_t(2)); }); }), made(SHAPE(104), {TX(702)})}; invoke(t14197, NM(922), SITE(9013), t14198, uint32_t(3)); }); })}; invoke(t14191, NM(270), SITE(9014), t14192, uint32_t(2)); }); })});
if (truthy(({ const Value t14201 = S37_12896; ({ const Value t14202[] = {Value(0.4)}; invoke(t14201, NM(221), SITE(9015), t14202, uint32_t(1)); }); }))) {
(void)({ const Value t14203 = S37_12896; ({ const Value t14204[] = {TX(732), Value((-20.0)), a2_12897}; invoke(t14203, NM(902), SITE(9016), t14204, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t14205 = a2_12897; ({ const Value t14206[] = {TX(674), Value(3.0), made(SHAPE(104), {TX(702)})}; invoke(t14205, NM(922), SITE(9017), t14206, uint32_t(3)); }); })});
(void)({ const Value t14207 = S37_12896; ({ const Value t14208[] = {TX(936), Value((-20.0)), a2_12897}; invoke(t14207, NM(902), SITE(9018), t14208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14209 = S37_12896; ({ const Value t14210[] = {({ const Value t14211 = a2_12897; ({ const Value t14212[] = {Value(1.0)}; invoke(t14211, NM(924), SITE(9019), t14212, uint32_t(1)); }); }), ({ const Value t14213 = b_12898; ({ const Value t14214[] = {Value((-1.0))}; invoke(t14213, NM(924), SITE(9020), t14214, uint32_t(1)); }); })}; invoke(t14209, NM(270), SITE(9021), t14210, uint32_t(2)); }); })});
co_return undefined;
}
Value w913(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g913(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 32391
Value w1057(const Call& c) { (void)c;     Value S37_13191 = c[0]; 
return ({ const Value t15958 = S37_13191; ({ const Value t15959[] = {Value(3.0), Value(4.0)}; invoke(t15958, NM(919), SITE(10244), t15959, uint32_t(2)); }); });
}
// function 32524
Value w1083(const Call& c) { (void)c;   const Value S37_13244 = c.fn->held_()[0];   
return ({ const Value t16334 = S37_13244; ({ const Value t16335[] = {({ const Value t16336 = S37_13244; ({ const Value t16337[] = {TX(718), made(SHAPE(212), {TX(993), TX(1056), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t16336, NM(909), SITE(10469), t16337, uint32_t(2)); }); }), TX(12)}; invoke(t16334, NM(920), SITE(10470), t16335, uint32_t(2)); }); });
}
// function 32644
Value w1098(const Call& c) { (void)c;   const Value S37_13279 = c.fn->held_()[0]; const Value v_13282 = c.fn->held_()[1];  Value r_13283 = c[0]; Value i_13284 = c[1]; 
return ({ const Value t16526 = Value(function(w1099, "", 0, {S37_13279, i_13284, r_13283, v_13282}, 0)); call(t16526, undefined, nullptr, uint32_t(0)); });
}
// function 33797
static Sleeper g1231(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13572 = c[0]; 
Value a2_13573 = ({ const Value t18998 = S37_13572; ({ const Value t18999[] = {({ Obj* t19000 = object(6); copyInto(t19000, ({ const Value t19001 = S37_13572; ({ const Value t19002[] = {TX(672)}; invoke(t19001, NM(909), SITE(12314), t19002, uint32_t(1)); }); })); t19000->put(NM(130), TX(1161)); t19000->put(NM(131), TX(1161)); t19000->put(NM(140), Value(0.0)); t19000->put(NM(141), Value(0.0)); t19000->put(NM(143), Value(0.0)); Value{t19000}; }), TX(12)}; invoke(t18998, NM(920), SITE(12315), t18999, uint32_t(2)); }); }); Value c2_13574 = listed({({ const Value t19003 = S37_13572; ({ const Value t19004[] = {({ const Value t19005 = S37_13572; invoke(t19005, NM(953), SITE(12316), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19003, NM(920), SITE(12317), t19004, uint32_t(2)); }); }), ({ const Value t19006 = S37_13572; ({ const Value t19007[] = {({ const Value t19008 = S37_13572; invoke(t19008, NM(953), SITE(12318), nullptr, uint32_t(0)); }), TX(12)}; invoke(t19006, NM(920), SITE(12319), t19007, uint32_t(2)); }); })});
(void)({ const Value t19009 = element(c2_13574, 0.0); const Value t19011 = get(t19009, NM(7), SITE(12320)); const double t19012 = (num(t19011) - 5.0); set(t19009, NM(7), Value(t19012), SITE(12321)); t19012; });
(void)({ const Value t19013 = element(c2_13574, 1.0); const Value t19015 = get(t19013, NM(7), SITE(12322)); const double t19016 = (num(t19015) - 7.0); set(t19013, NM(7), Value(t19016), SITE(12323)); t19016; });
(void)({ const Value t19017 = S37_13572; ({ const Value t19018[] = {TX(1053), Value((-8.0)), element(c2_13574, 0.0)}; invoke(t19017, NM(902), SITE(12324), t19018, uint32_t(3)); }); });
(void)({ const Value t19019 = S37_13572; ({ const Value t19020[] = {TX(1162), Value((-12.0)), a2_13573}; invoke(t19019, NM(902), SITE(12325), t19020, uint32_t(3)); }); });
Value hide_13575 = ({ const Value t19021 = S37_13572; ({ const Value t19022[] = {Value(0.5)}; invoke(t19021, NM(221), SITE(12326), t19022, uint32_t(1)); }); });
(void)({ const Value t19023 = S37_13572; ({ const Value t19024[] = {({ const Value t19025 = S37_13572; ({ Arr* t19026 = array(1); spread(t19026, ({ const Value t19027 = c2_13574; ({ const Value t19028[] = {Value(function(w1232, "", 2, {S37_13572}, 2))}; invoke(t19027, NM(16), SITE(12327), t19028, uint32_t(1)); }); })); const Value t19026r = invoke(t19025, NM(270), SITE(12328), t19026->a, uint32_t(t19026->n)); keep(t19026); t19026r; }); })}; invoke(t19023, NM(317), SITE(12329), t19024, uint32_t(1)); }); });
if (truthy(hide_13575)) {
{
(void)(co_await Each{({ const Value t19029 = a2_13573; ({ const Value t19030[] = {Value((num(get(S37_13572, NM(7), SITE(12330))) - 1.0)), get(S37_13572, NM(108), SITE(12331)), made(SHAPE(181), {Value(4.6)})}; invoke(t19029, NM(918), SITE(12332), t19030, uint32_t(3)); }); })});
Value b_13578 = ({ const Value t19031 = S37_13572; ({ const Value t19032[] = {TX(930), Value((num(get(S37_13572, NM(7), SITE(12333))) - 0.4)), Value((num(get(S37_13572, NM(108), SITE(12334))) - 0.1))}; invoke(t19031, NM(927), SITE(12335), t19032, uint32_t(3)); }); });
(void)({ const bool t19033 = true; set(a2_13573, NM(952), Value(t19033), SITE(12336)); t19033; });
(void)(co_await Each{({ const Value t19034 = S37_13572; ({ const Value t19035[] = {Value(4.5)}; invoke(t19034, NM(856), SITE(12337), t19035, uint32_t(1)); }); })});
(void)({ const Value t19036 = c2_13574; ({ const Value t19037[] = {Value(function(w1233, "", 2, {}, 2))}; invoke(t19036, NM(21), SITE(12338), t19037, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19038 = S37_13572; ({ Arr* t19039 = array(1); spread(t19039, ({ const Value t19040 = c2_13574; ({ const Value t19041[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19040, NM(16), SITE(12339), t19041, uint32_t(1)); }); })); const Value t19039r = invoke(t19038, NM(270), SITE(12340), t19039->a, uint32_t(t19039->n)); keep(t19039); t19039r; }); })});
(void)({ const Value t19042 = S37_13572; ({ const Value t19043[] = {TX(1016), Value((-10.0)), b_13578}; invoke(t19042, NM(902), SITE(12341), t19043, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19044 = S37_13572; ({ const Value t19045[] = {Value(1.4)}; invoke(t19044, NM(856), SITE(12342), t19045, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19046 = S37_13572; ({ Arr* t19047 = array(1); spread(t19047, ({ const Value t19048 = c2_13574; ({ const Value t19049[] = {Value(function(w1235, "", 2, {b_13578, S37_13572}, 2))}; invoke(t19048, NM(16), SITE(12343), t19049, uint32_t(1)); }); })); const Value t19047r = invoke(t19046, NM(270), SITE(12344), t19047->a, uint32_t(t19047->n)); keep(t19047); t19047r; }); })});
(void)({ const bool t19050 = false; set(a2_13573, NM(952), Value(t19050), SITE(12345)); t19050; });
(void)({ const bool t19051 = true; set(b_13578, NM(928), Value(t19051), SITE(12346)); t19051; });
(void)({ const Value t19053 = ({ const Value t19052 = TX(790); set(a2_13573, NM(113), t19052, SITE(12347)); t19052; }); set(a2_13573, NM(458), t19053, SITE(12348)); t19053; });
(void)(co_await Each{({ const Value t19054 = S37_13572; ({ const Value t19055[] = {Value(1.6)}; invoke(t19054, NM(856), SITE(12349), t19055, uint32_t(1)); }); })});
(void)({ const double t19056 = 0.0; set(a2_13573, NM(458), Value(t19056), SITE(12350)); t19056; });
(void)(co_await Each{({ const Value t19057[] = {S37_13572, element(c2_13574, 0.0), a2_13573}; call(G.cuff_6064, undefined, t19057, uint32_t(3)); })});
(void)(co_await Each{({ const Value t19058 = S37_13572; ({ const Value t19059[] = {({ const Value t19060 = a2_13573; ({ const Value t19061[] = {Value((-1.0)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t19060, NM(924), SITE(12351), t19061, uint32_t(2)); }); }), ({ const Value t19062 = element(c2_13574, 0.0); ({ const Value t19063[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19062, NM(924), SITE(12352), t19063, uint32_t(2)); }); }), ({ const Value t19064 = element(c2_13574, 1.0); ({ const Value t19065[] = {Value((-1.0)), made(SHAPE(181), {Value(1.1)})}; invoke(t19064, NM(924), SITE(12353), t19065, uint32_t(2)); }); })}; invoke(t19058, NM(270), SITE(12354), t19059, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t19066 = S37_13572; ({ const Value t19067[] = {({ const Value t19068 = a2_13573; ({ const Value t19069[] = {Value(1.0), made(SHAPE(181), {Value(4.6)})}; invoke(t19068, NM(924), SITE(12355), t19069, uint32_t(2)); }); })}; invoke(t19066, NM(317), SITE(12356), t19067, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19070 = S37_13572; ({ const Value t19071[] = {Value(4.0)}; invoke(t19070, NM(856), SITE(12357), t19071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19072 = element(c2_13574, 1.0); ({ const Value t19073[] = {TX(1040), Value(4.0)}; invoke(t19072, NM(922), SITE(12358), t19073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19074 = element(c2_13574, 0.0); ({ const Value t19075[] = {TX(735), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t19074, NM(922), SITE(12359), t19075, uint32_t(3)); }); })});
(void)({ const Value t19076 = S37_13572; ({ const Value t19077[] = {TX(1067), Value((-14.0)), element(c2_13574, 0.0)}; invoke(t19076, NM(902), SITE(12360), t19077, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19078 = S37_13572; ({ Arr* t19079 = array(1); spread(t19079, ({ const Value t19080 = c2_13574; ({ const Value t19081[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19080, NM(16), SITE(12361), t19081, uint32_t(1)); }); })); const Value t19079r = invoke(t19078, NM(270), SITE(12362), t19079->a, uint32_t(t19079->n)); keep(t19079); t19079r; }); })});
}
}
co_return undefined;
}
Value w1231(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1231(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 33850
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13594 = c[0]; Value kind3_13595 = c[1]; 
Value me_13596 = get(S37_13594, NM(846), SITE(12395)); Value z_13597 = ({ Value t19133 = get(me_13596, NM(108), SITE(12396)); add(t19133, Value((truthy(({ const Value t19131 = G.RIGHT_1114; ({ const Value t19132[] = {get(get(S37_13594, NM(939), SITE(12397)), NM(78), SITE(12398))}; invoke(t19131, NM(277), SITE(12399), t19132, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_13598 = add(get(me_13596, NM(7), SITE(12400)), Value(0.25));
(void)({ const Value t19134 = S37_13594; ({ const Value t19135[] = {TX(1127), Value((-13.0)), me_13596}; invoke(t19134, NM(902), SITE(12401), t19135, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19136 = S37_13594; ({ const Value t19137[] = {Value(0.75)}; invoke(t19136, NM(856), SITE(12402), t19137, uint32_t(1)); }); })});
Value a2_13599 = ({ const Value t19141 = ({ const Value t19138 = S37_13594; ({ const Value t19139[] = {({ Obj* t19140 = object(2); copyInto(t19140, G.DRIVER_1080); t19140->put(NM(56), TX(633)); Value{t19140}; }), x_13598, z_13597}; invoke(t19138, NM(448), SITE(12403), t19139, uint32_t(3)); }); }); set(S37_13594, NM(95), t19141, SITE(12404)); t19141; });
(void)({ const double t19142 = 1.0; set(a2_13599, NM(114), Value(t19142), SITE(12405)); t19142; });
(void)({ const Value t19143 = S37_13594; ({ const Value t19144[] = {TX(1066), Value((-13.0)), me_13596, Value(0.7)}; invoke(t19143, NM(902), SITE(12406), t19144, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19145 = S37_13594; ({ const Value t19146[] = {Value(1.0)}; invoke(t19145, NM(856), SITE(12407), t19146, uint32_t(1)); }); })});
if (equal(kind3_13595, TX(1163))) {
{
(void)(co_await Each{({ const Value t19147 = a2_13599; ({ const Value t19148[] = {get(G.WC_1085, NM(861), SITE(12408)), get(G.Z_1127, NM(341), SITE(12409))}; invoke(t19147, NM(918), SITE(12410), t19148, uint32_t(2)); }); })});
(void)({ const Value t19149 = S37_13594; ({ const Value t19150[] = {TX(1127), Value((-22.0)), a2_13599}; invoke(t19149, NM(902), SITE(12411), t19150, uint32_t(3)); }); });
(void)({ const bool t19151 = true; set(a2_13599, NM(952), Value(t19151), SITE(12412)); t19151; });
(void)({ const Value t19152 = S37_13594; ({ const Value t19153[] = {TX(1164), Value((-24.0)), made(SHAPE(197), {get(G.WC_1085, NM(861), SITE(12413)), Value(25.0)}), Value(9.0)}; invoke(t19152, NM(902), SITE(12414), t19153, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19154 = S37_13594; ({ const Value t19155[] = {({ const Value t19156 = S37_13594; ({ const Value t19157[] = {Value(15.0), Value(26.0)}; invoke(t19156, NM(115), SITE(12415), t19157, uint32_t(2)); }); })}; invoke(t19154, NM(856), SITE(12416), t19155, uint32_t(1)); }); })});
(void)({ const Value t19158 = S37_13594; ({ const Value t19159[] = {TX(1165), Value((-20.0)), a2_13599}; invoke(t19158, NM(902), SITE(12417), t19159, uint32_t(3)); }); });
(void)({ const bool t19160 = false; set(a2_13599, NM(952), Value(t19160), SITE(12418)); t19160; });
(void)(co_await Each{({ const Value t19161 = a2_13599; ({ const Value t19162[] = {TX(686), Value(1.8), made(SHAPE(183), {Value((-1.0))})}; invoke(t19161, NM(922), SITE(12419), t19162, uint32_t(3)); }); })});
}
} else {
{
Value T4_13600 = ({ const Value t19163 = get(S37_13594, NM(873), SITE(12420)); ({ const Value t19164[] = {S37_13594, x_13598}; invoke(t19163, NM(959), SITE(12421), t19164, uint32_t(2)); }); }); Value left_13601 = (truthy(T4_13600) ? Value(({ Value t19165 = get(a2_13599, NM(7), SITE(12422)); less(t19165, get(T4_13600, NM(7), SITE(12423)), 0); })) : Value(1.0)); Value X_13602 = (truthy(T4_13600) ? ({ Value t19166 = get(T4_13600, NM(7), SITE(12424)); add(t19166, Value((truthy(left_13601) ? (-G.SEAT_1083) : G.SEAT_1083))); }) : get(a2_13599, NM(7), SITE(12425))); Value back5_13603 = Value(function(w1243, "back5", 0, {S37_13594}, 2));
(void)(co_await Each{({ const Value t19167 = a2_13599; ({ const Value t19168[] = {X_13602, Value((G.TZ_1084 - 0.04)), made(SHAPE(246), {back5_13603})}; invoke(t19167, NM(918), SITE(12426), t19168, uint32_t(3)); }); })});
if (!truthy(get(S37_13594, NM(533), SITE(12427)))) {
{
(void)({ const double t19169 = (truthy(left_13601) ? 1.0 : (-1.0)); set(a2_13599, NM(114), Value(t19169), SITE(12428)); t19169; });

(void)({ const Value t19171 = ({ const Value t19170 = (truthy(T4_13600) ? TX(866) : TX(629)); set(a2_13599, NM(113), t19170, SITE(12429)); t19170; }); set(a2_13599, NM(458), t19171, SITE(12430)); t19171; });
(void)({ const bool t19172 = true; set(S37_13594, NM(960), Value(t19172), SITE(12431)); t19172; });
Value cup4_13605 = ({ const Value t19173 = S37_13594; ({ const Value t19174[] = {TX(623), (truthy(T4_13600) ? ({ Value t19175 = get(T4_13600, NM(7), SITE(12432)); add(t19175, Value((truthy(left_13601) ? (-0.2) : 0.2))); }) : add(get(a2_13599, NM(7), SITE(12433)), Value(0.4))), Value((G.TZ_1084 - 0.06)), made(SHAPE(247), {Value((truthy(T4_13600) ? 0.77 : 0.0))})}; invoke(t19173, NM(927), SITE(12434), t19174, uint32_t(4)); }); });
if (truthy(T4_13600)) {
{
(void)(co_await Each{f1244(TX(866), Value(3.0), undefined, S37_13594, a2_13599)});
while (!truthy(get(S37_13594, NM(533), SITE(12435)))) {
{
Value t_13610 = get(S37_13594, NM(122), SITE(12436)); Value L3_13611 = listed({TX(866), TX(866), TX(1009), TX(1009), TX(1166), TX(1010), TX(866), (less(t_13610, Value(110.0), 1) ? TX(1011) : TX(866)), (less(t_13610, Value(200.0), 1) ? TX(1011) : TX(1009))}); Value p_13612 = ({ const Value t19176 = S37_13594; ({ const Value t19177[] = {L3_13611}; invoke(t19176, NM(919), SITE(12437), t19177, uint32_t(1)); }); });
(void)({ const bool t19178 = equal(p_13612, TX(1009)); set(cup4_13605, NM(952), Value(t19178), SITE(12438)); t19178; });
(void)(co_await Each{({ Value t19183 = (equal(p_13612, TX(1011)) ? ({ const Value t19179 = S37_13594; ({ const Value t19180[] = {Value(18.0), Value(40.0)}; invoke(t19179, NM(115), SITE(12439), t19180, uint32_t(2)); }); }) : ({ const Value t19181 = S37_13594; ({ const Value t19182[] = {Value(5.0), Value(12.0)}; invoke(t19181, NM(115), SITE(12440), t19182, uint32_t(2)); }); })); f1244(p_13612, t19183, made(SHAPE(107), {(equal(p_13612, TX(1009)) ? TX(623) : (equal(p_13612, TX(1166)) ? TX(676) : (equal(p_13612, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), (equal(p_13612, TX(1166)) ? TX(1167) : ({ 0.0; undefined; }))}), S37_13594, a2_13599); })});
(void)({ const bool t19184 = false; set(cup4_13605, NM(952), Value(t19184), SITE(12441)); t19184; });
}
}
}
} else {
while (!truthy(get(S37_13594, NM(533), SITE(12442)))) {
(void)(co_await Each{f1244(TX(629), Value(8.0), undefined, S37_13594, a2_13599)});
}
}
(void)({ const bool t19185 = true; set(cup4_13605, NM(928), Value(t19185), SITE(12443)); t19185; });
(void)({ const double t19186 = 0.0; set(a2_13599, NM(458), Value(t19186), SITE(12444)); t19186; });
(void)({ const Value t19187 = TX(61); set(a2_13599, NM(113), t19187, SITE(12445)); t19187; });
(void)({ const bool t19188 = false; set(S37_13594, NM(960), Value(t19188), SITE(12446)); t19188; });
(void)(co_await Each{({ const Value t19189 = a2_13599; ({ const Value t19190[] = {TX(730), Value(1.9)}; invoke(t19189, NM(922), SITE(12447), t19190, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t19191 = true; set(S37_13594, NM(961), Value(t19191), SITE(12448)); t19191; });
(void)(co_await Each{({ const Value t19192 = a2_13599; ({ const Value t19193[] = {x_13598, z_13597}; invoke(t19192, NM(918), SITE(12449), t19193, uint32_t(2)); }); })});
(void)({ const double t19194 = 1.0; set(a2_13599, NM(114), Value(t19194), SITE(12450)); t19194; });
(void)({ const Value t19195 = S37_13594; ({ const Value t19196[] = {TX(1127), Value((-13.0)), me_13596}; invoke(t19195, NM(902), SITE(12451), t19196, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19197 = S37_13594; ({ const Value t19198[] = {Value(0.8)}; invoke(t19197, NM(856), SITE(12452), t19198, uint32_t(1)); }); })});
(void)({ const bool t19199 = true; set(a2_13599, NM(928), Value(t19199), SITE(12453)); t19199; });
(void)({ const Value t19200 = S37_13594; ({ const Value t19201[] = {TX(1066), Value((-12.0)), me_13596, Value(0.15)}; invoke(t19200, NM(902), SITE(12454), t19201, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19202 = S37_13594; ({ const Value t19203[] = {Value(0.5)}; invoke(t19202, NM(856), SITE(12455), t19203, uint32_t(1)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34502
Value w1313(const Call& c) { (void)c;     Value a2_13803 = c[0]; 
return ({ const Value t20441 = a2_13803; ({ const Value t20442[] = {Value((-1.0))}; invoke(t20441, NM(924), SITE(13226), t20442, uint32_t(1)); }); });
}
// function 34647
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13869 = c[0]; 
Value o_13870 = ({ const Value t20740 = S37_13869; ({ const Value t20741[] = {({ const Value t20742 = S37_13869; ({ const Value t20743[] = {TX(718), TX(672), TX(721)}; invoke(t20742, NM(919), SITE(13410), t20743, uint32_t(3)); }); }), TX(12)}; invoke(t20740, NM(920), SITE(13411), t20741, uint32_t(2)); }); }); Value d_13871 = ({ const Value t20744 = S37_13869; ({ const Value t20745[] = {({ const Value t20746 = S37_13869; ({ const Value t20747[] = {TX(956), TX(1134), TX(1269)}; invoke(t20746, NM(919), SITE(13412), t20747, uint32_t(3)); }); }), o_13870, made(SHAPE(184), {Value(false)})}; invoke(t20744, NM(921), SITE(13413), t20745, uint32_t(3)); }); }); Value b_13872 = ({ const Value t20748 = S37_13869; ({ const Value t20749[] = {TX(945), Value(0.0), Value((num(get(S37_13869, NM(108), SITE(13414))) - 0.04)), made(SHAPE(189), {TX(962)})}; invoke(t20748, NM(927), SITE(13415), t20749, uint32_t(4)); }); });
(void)({ const bool t20750 = true; set(b_13872, NM(952), Value(t20750), SITE(13416)); t20750; });
(void)(co_await Each{({ const Value t20751 = o_13870; ({ const Value t20752[] = {Value((num(get(S37_13869, NM(7), SITE(13417))) - 3.0)), get(S37_13869, NM(108), SITE(13418)), G.slow2_1121}; invoke(t20751, NM(918), SITE(13419), t20752, uint32_t(3)); }); })});
(void)({ const double t20753 = 1.0; set(o_13870, NM(114), Value(t20753), SITE(13420)); t20753; });
{ double i_13873 = 0.0;
for (; ({ double t20757 = i_13873; less(Value(t20757), ({ const Value t20755 = S37_13869; ({ const Value t20756[] = {Value(2.0), Value(3.0)}; invoke(t20755, NM(919), SITE(13421), t20756, uint32_t(2)); }); }), 0); }); (i_13873 = (i_13873 + 1.0))) {
{
(void)({ const Value t20758 = add(get(o_13870, NM(7), SITE(13422)), Value(0.3)); set(b_13872, NM(7), t20758, SITE(13423)); t20758; });
(void)({ const double t20759 = 1.1; set(b_13872, NM(635), Value(t20759), SITE(13424)); t20759; });
(void)({ const bool t20760 = false; set(b_13872, NM(952), Value(t20760), SITE(13425)); t20760; });
Value to_13874 = ({ Value t20763 = get(S37_13869, NM(7), SITE(13426)); add(t20763, ({ const Value t20761 = S37_13869; ({ const Value t20762[] = {Value(1.6), Value(3.2)}; invoke(t20761, NM(115), SITE(13427), t20762, uint32_t(2)); }); })); }); Value high4_13875 = ({ const Value t20764 = S37_13869; ({ const Value t20765[] = {Value(1.6), Value(2.6)}; invoke(t20764, NM(115), SITE(13428), t20765, uint32_t(2)); }); });
(void)({ const bool t20766 = true; set(d_13871, NM(923), Value(t20766), SITE(13429)); t20766; });
(void)(co_await Each{({ const Value t20767 = o_13870; ({ const Value t20768[] = {TX(935), Value(0.5)}; invoke(t20767, NM(922), SITE(13430), t20768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20769 = S37_13869; ({ const Value t20770[] = {({ const Value t20771[] = {S37_13869, b_13872, to_13874, Value(0.0), high4_13875}; call(G.lob_6070, undefined, t20771, uint32_t(5)); }), ({ const Value t20772 = d_13871; ({ const Value t20773[] = {Value((num(to_13874) - 1.0)), Value((num(get(S37_13869, NM(108), SITE(13431))) - 0.1)), made(SHAPE(181), {Value(Jmax(1.2, ({ double t20775 = (num(to_13874) - num(get(d_13871, NM(7), SITE(13432)))); (t20775 / num(({ const Value t20774[] = {Value(1.1), Value(0.0), high4_13875}; call(G.flight_1124, undefined, t20774, uint32_t(3)); }))); })))})}; invoke(t20772, NM(918), SITE(13433), t20773, uint32_t(3)); }); })}; invoke(t20769, NM(270), SITE(13434), t20770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20776 = d_13871; ({ const Value t20777[] = {Value((num(to_13874) - 0.3)), Value((num(get(S37_13869, NM(108), SITE(13435))) - 0.1))}; invoke(t20776, NM(918), SITE(13436), t20777, uint32_t(2)); }); })});
(void)({ const double t20778 = 0.9; set(d_13871, NM(761), Value(t20778), SITE(13437)); t20778; });
(void)(co_await Each{({ const Value t20779 = S37_13869; ({ const Value t20780[] = {Value(0.6)}; invoke(t20779, NM(856), SITE(13438), t20780, uint32_t(1)); }); })});
(void)({ const double t20781 = 0.0; set(d_13871, NM(761), Value(t20781), SITE(13439)); t20781; });
(void)({ const bool t20782 = true; set(b_13872, NM(952), Value(t20782), SITE(13440)); t20782; });
(void)(co_await Each{({ const Value t20783 = d_13871; ({ const Value t20784[] = {add(get(o_13870, NM(7), SITE(13441)), Value(0.7)), Value((num(get(S37_13869, NM(108), SITE(13442))) - 0.1)), made(SHAPE(181), {Value(2.4)})}; invoke(t20783, NM(918), SITE(13443), t20784, uint32_t(3)); }); })});
(void)({ const double t20785 = (-1.0); set(d_13871, NM(114), Value(t20785), SITE(13444)); t20785; });
(void)(co_await Each{({ const Value t20786 = o_13870; ({ const Value t20787[] = {TX(789), Value(1.6)}; invoke(t20786, NM(922), SITE(13445), t20787, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20788 = true; set(b_13872, NM(928), Value(t20788), SITE(13446)); t20788; });
(void)({ const bool t20789 = false; set(d_13871, NM(923), Value(t20789), SITE(13447)); t20789; });
(void)(co_await Each{({ const Value t20790 = o_13870; ({ const Value t20791[] = {Value((-1.0)), G.slow2_1121}; invoke(t20790, NM(924), SITE(13448), t20791, uint32_t(2)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34825
Value w1346(const Call& c) { (void)c;   const Value S37_13914 = c.fn->held_()[0];  Value a2_13921 = c[0]; Value k_13922 = c[1]; 
return ({ const Value t21124 = a2_13921; ({ const Value t21125[] = {({ const Value t21126 = S37_13914; ({ const Value t21127[] = {TX(682), TX(470), TX(762), TX(925)}; invoke(t21126, NM(919), SITE(13651), t21127, uint32_t(4)); }); }), ({ const Value t21128 = S37_13914; ({ const Value t21129[] = {Value(3.0), Value(6.0)}; invoke(t21128, NM(115), SITE(13652), t21129, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(k_13922) ? ({ 0.0; undefined; }) : ({ const Value t21130 = S37_13914; ({ const Value t21131[] = {({ 0.0; undefined; }), TX(1211)}; invoke(t21130, NM(919), SITE(13653), t21131, uint32_t(2)); }); }))})}; invoke(t21124, NM(922), SITE(13654), t21125, uint32_t(3)); }); });
}
// function 34973
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13976 = c[0]; 
Value T4_13977 = ({ const Value t21532 = get(S37_13976, NM(873), SITE(13900)); ({ const Value t21533[] = {S37_13976, get(S37_13976, NM(7), SITE(13901))}; invoke(t21532, NM(959), SITE(13902), t21533, uint32_t(2)); }); });
if (!truthy(T4_13977)) {
co_return undefined;
}
Value v_13978 = ({ const Value t21534 = S37_13976; ({ const Value t21535[] = {({ Obj* t21536 = object(6); copyInto(t21536, ({ const Value t21537 = S37_13976; ({ const Value t21538[] = {TX(672)}; invoke(t21537, NM(909), SITE(13903), t21538, uint32_t(1)); }); })); t21536->put(NM(143), Value(0.0)); t21536->put(NM(139), Value(0.0)); t21536->put(NM(142), Value(0.0)); t21536->put(NM(135), Value(0.84)); t21536->put(NM(970), Value(1.0)); Value{t21536}; }), TX(9), Value((G.TZ_1084 + 0.1))}; invoke(t21534, NM(920), SITE(13904), t21535, uint32_t(3)); }); }); const Value t21540 = listOf(({ const Value t21539[] = {T4_13977}; call(G.seats_1115, undefined, t21539, uint32_t(1)); })); Value p_13979 = element(t21540, 0.0); Value q2_13980 = element(t21540, 1.0);
(void)({ const Value t21541 = ({ 0.0; undefined; }); set(v_13978, NM(57), t21541, SITE(13905)); t21541; });
(void)(co_await Each{({ const Value t21542 = v_13978; ({ const Value t21543[] = {element(q2_13980, 0.0), element(q2_13980, 1.0), made(SHAPE(181), {Value(0.5)})}; invoke(t21542, NM(918), SITE(13906), t21543, uint32_t(3)); }); })});
(void)({ const Value t21544 = element(q2_13980, 2.0); set(v_13978, NM(114), t21544, SITE(13907)); t21544; });
(void)({ const Value t21546 = ({ const Value t21545 = TX(866); set(v_13978, NM(113), t21545, SITE(13908)); t21545; }); set(v_13978, NM(458), t21546, SITE(13909)); t21546; });
(void)(co_await Each{({ const Value t21547 = S37_13976; ({ const Value t21548[] = {Value(6.0)}; invoke(t21547, NM(856), SITE(13910), t21548, uint32_t(1)); }); })});
Value a2_13981 = ({ const Value t21549 = S37_13976; ({ const Value t21550[] = {({ const Value t21551 = S37_13976; ({ const Value t21552[] = {TX(39), TX(689), TX(721)}; invoke(t21551, NM(919), SITE(13911), t21552, uint32_t(3)); }); }), TX(12)}; invoke(t21549, NM(920), SITE(13912), t21550, uint32_t(2)); }); });
(void)({ const Value t21553 = ({ 0.0; undefined; }); set(a2_13981, NM(57), t21553, SITE(13913)); t21553; });
(void)(co_await Each{({ const Value t21554 = a2_13981; ({ const Value t21555[] = {Value((num(get(T4_13977, NM(7), SITE(13914))) - 2.4)), Value(24.3), G.slow2_1121}; invoke(t21554, NM(918), SITE(13915), t21555, uint32_t(3)); }); })});
(void)({ const double t21556 = 1.0; set(a2_13981, NM(114), Value(t21556), SITE(13916)); t21556; });
(void)(co_await Each{({ const Value t21557 = a2_13981; ({ const Value t21558[] = {TX(682), Value(2.4)}; invoke(t21557, NM(922), SITE(13917), t21558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21559 = a2_13981; ({ const Value t21560[] = {element(p_13979, 0.0), element(p_13979, 1.0), G.slow2_1121}; invoke(t21559, NM(918), SITE(13918), t21560, uint32_t(3)); }); })});
(void)({ const Value t21561 = element(p_13979, 2.0); set(a2_13981, NM(114), t21561, SITE(13919)); t21561; });
(void)({ const Value t21563 = ({ const Value t21562 = TX(866); set(a2_13981, NM(113), t21562, SITE(13920)); t21562; }); set(a2_13981, NM(458), t21563, SITE(13921)); t21563; });
(void)(co_await Each{({ const Value t21564 = a2_13981; ({ const Value t21565[] = {TX(1010), Value(4.0)}; invoke(t21564, NM(922), SITE(13922), t21565, uint32_t(2)); }); })});
Value k_13982 = ({ const Value t21566 = S37_13976; ({ const Value t21567[] = {TX(1271), Value((num(get(T4_13977, NM(7), SITE(13923))) - 0.3)), Value((G.TZ_1084 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1272)})}; invoke(t21566, NM(927), SITE(13924), t21567, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21568 = S37_13976; ({ const Value t21569[] = {Value(2.0)}; invoke(t21568, NM(856), SITE(13925), t21569, uint32_t(1)); }); })});
double t_13983 = 0.0;
while ((t_13983 < 1.0)) {
{
(void)(t_13983 = ({ double t21570 = t_13983; (t21570 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t21572 = ({ double t21571 = (num(get(T4_13977, NM(7), SITE(13926))) - 0.3); (t21571 + (0.55 * Jmin(1.0, t_13983))); }); set(k_13982, NM(7), Value(t21572), SITE(13927)); t21572; });
}
}
(void)(co_await Each{({ const Value t21573 = S37_13976; ({ const Value t21574[] = {Value(2.0)}; invoke(t21573, NM(856), SITE(13928), t21574, uint32_t(1)); }); })});
(void)({ const bool t21575 = true; set(k_13982, NM(952), Value(t21575), SITE(13929)); t21575; });
(void)(co_await Each{({ const Value t21576 = v_13978; ({ const Value t21577[] = {TX(1009), Value(6.0), made(SHAPE(107), {TX(694), TX(1272)})}; invoke(t21576, NM(922), SITE(13930), t21577, uint32_t(3)); }); })});
(void)({ const double t21578 = 0.0; set(v_13978, NM(458), Value(t21578), SITE(13931)); t21578; });
(void)({ const Value t21579 = TX(61); set(v_13978, NM(113), t21579, SITE(13932)); t21579; });
(void)({ const bool t21580 = true; set(k_13982, NM(928), Value(t21580), SITE(13933)); t21580; });
Value g_13984 = ({ const Value t21581 = S37_13976; ({ const Value t21582[] = {TX(89), add(get(T4_13977, NM(7), SITE(13934)), Value(0.1)), Value((G.TZ_1084 - 0.07)), made(SHAPE(270), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t21581, NM(927), SITE(13935), t21582, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21583 = v_13978; ({ const Value t21584[] = {TX(908), Value(2.4)}; invoke(t21583, NM(922), SITE(13936), t21584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21585 = v_13978; ({ const Value t21586[] = {add(element(get(S37_13976, NM(322), SITE(13937)), 1.0), Value(3.0)), Value((G.TZ_1084 + 0.3)), made(SHAPE(181), {Value(0.8)})}; invoke(t21585, NM(918), SITE(13938), t21586, uint32_t(3)); }); })});
(void)({ const bool t21587 = true; set(v_13978, NM(928), Value(t21587), SITE(13939)); t21587; });
(void)(co_await Each{({ const Value t21588 = a2_13981; ({ const Value t21589[] = {TX(866), Value(4.0)}; invoke(t21588, NM(922), SITE(13940), t21589, uint32_t(2)); }); })});
(void)({ const double t21590 = 0.0; set(a2_13981, NM(458), Value(t21590), SITE(13941)); t21590; });
(void)(co_await Each{({ const Value t21591 = a2_13981; ({ const Value t21592[] = {TX(180), Value(2.0)}; invoke(t21591, NM(922), SITE(13942), t21592, uint32_t(2)); }); })});
(void)({ const bool t21593 = true; set(g_13984, NM(928), Value(t21593), SITE(13943)); t21593; });
(void)(co_await Each{({ const Value t21594 = a2_13981; ({ const Value t21595[] = {TX(682), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21594, NM(922), SITE(13944), t21595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21596 = a2_13981; ({ const Value t21597[] = {TX(790), Value(3.0)}; invoke(t21596, NM(922), SITE(13945), t21597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21598 = a2_13981; ({ const Value t21599[] = {Value((-1.0)), G.slow2_1121}; invoke(t21598, NM(924), SITE(13946), t21599, uint32_t(2)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44246
Value w1578(const Call& c) { (void)c;     Value q2_15239 = c[0]; 
return get(q2_15239, NM(128), SITE(16656));
}
// small11 47842
double f1724(double a2_16603, double b_16604, Value seed2_16590, Value r_16591, double i_16592, Box* n3_16596) { 
return (a2_16603 / (1.0 - (f1723(0.0, 1.0, seed2_16590, r_16591, i_16592, n3_16596) * (1.0 - (a2_16603 / b_16604)))));
}
// function 48368
Value w1736(const Call& c) { (void)c;   const Value z_16728 = c.fn->held_()[0]; const Value f3_16621 = c.fn->held_()[1]; const Value dz_16622 = c.fn->held_()[2]; const Value r_16723 = c.fn->held_()[3]; const double id_16747 = num(c.fn->held_()[4]); const double seed2_16748 = num(c.fn->held_()[5]); const Value stay_16635 = c.fn->held_()[6]; const Value X_16745 = c.fn->held_()[7]; const double m3_16729 = num(c.fn->held_()[8]); const Value carX_16628 = c.fn->held_()[9]; const double at14_16742 = num(c.fn->held_()[10]); const double dr_16733 = num(c.fn->held_()[11]); const Value s2_16623 = c.fn->held_()[12]; const double come_16746 = num(c.fn->held_()[13]); const Value yh_16620 = c.fn->held_()[14]; const Value box10_16617 = c.fn->held_()[15]; const double soon2_16640 = num(c.fn->held_()[16]); const Value right_16618 = c.fn->held_()[17]; const Value here3_16626 = c.fn->held_()[18]; const double clear2_16633 = num(c.fn->held_()[19]); const Value L3_16616 = c.fn->held_()[20]; const Value H6_16629 = c.fn->held_()[21]; const Value K_16614 = c.fn->held_()[22]; const Value cx_16631 = c.fn->held_()[23]; const Value rain2_16634 = c.fn->held_()[24]; Box* SPOT2_16649 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16644 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16625 = c.fn->held_()[27]; const Value c2_16615 = c.fn->held_()[28];  Value q2_16765 = c[0]; Value n3_16766 = c[1]; 
if (less(element(q2_16765, 2.0), Value(0.0), 1)) {
(void)f1735(q2_16765, n3_16766, z_16728, f3_16621, dz_16622, r_16723, id_16747, seed2_16748, stay_16635, X_16745, m3_16729, carX_16628, at14_16742, dr_16733, s2_16623, come_16746, yh_16620, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, SPOT2_16649, drawn2_16644, time_16625, c2_16615);
}
return undefined;
}
// star 51914
Value f1769(Value p_17041, Value s2_17042) { Globals& G = *now_; if (missing(s2_17042)) s2_17042 = Value(object()); 
Value R3_17043 = ({ const Value t29331[] = {Value(17.0)}; call(G.rng_1562, undefined, t29331, uint32_t(1)); }); Value steel_17044 = ({ const Value t29332 = p_17041; ({ const Value t29333[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1656)}), listed({Value(0.4), TX(1657)}), listed({Value(1.0), TX(1658)})}; invoke(t29332, NM(236), SITE(19165), t29333, uint32_t(7)); }); });
{ Box* q2_17045 = box(Value(0.0));
for (bool t29334 = false;; t29334 = true) { if (t29334) { q2_17045 = box(q2_17045->v); (q2_17045->v = Value((num(q2_17045->v) + 1.0)));
 } if (!less(q2_17045->v, Value(9.0), 0)) break;
(void)({ const Value t29335 = p_17041; ({ const Value t29336[] = {Value(0.0), Value(0.0), Value(function(w1770, "", 1, {Value(reinterpret_cast<uint64_t>(q2_17045), 0), steel_17044, s2_17042, R3_17043}, 2)), Value((({ Value t29337 = q2_17045->v; (num(t29337) * num(G.TAU29_1560)); }) / 9.0))}; invoke(t29335, NM(431), SITE(19166), t29336, uint32_t(4)); }); });
} }
(void)({ const Value t29338 = p_17041; ({ const Value t29339[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t29340 = p_17041; ({ const Value t29341[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1659)}), listed({Value(1.0), TX(1656)})}; invoke(t29340, NM(236), SITE(19167), t29341, uint32_t(6)); }); })}; invoke(t29338, NM(112), SITE(19168), t29339, uint32_t(4)); }); });
(void)({ const Value t29342 = p_17041; ({ const Value t29343[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1660), Value(0.013)}; invoke(t29342, NM(112), SITE(19169), t29343, uint32_t(6)); }); });
{ Box* n3_17054 = box(Value(0.0));
for (bool t29344 = false;; t29344 = true) { if (t29344) { n3_17054 = box(n3_17054->v); (n3_17054->v = Value((num(n3_17054->v) + 1.0)));
 } if (!less(n3_17054->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_17054->v), 9.0) > 3.0) || less(n3_17054->v, Value(9.0), 1))) {
(void)({ const Value t29345 = p_17041; ({ const Value t29346[] = {({ const Value t29348 = ({ const Value t29347[] = {Value(0.011)}; call(G.hex2_1568, undefined, t29347, uint32_t(1)); }); ({ const Value t29349[] = {Value(function(w1771, "", 1, {Value(reinterpret_cast<uint64_t>(n3_17054), 0)}, 2))}; invoke(t29348, NM(16), SITE(19170), t29349, uint32_t(1)); }); }), TX(1661), G.INK4_1561, Value(0.002)}; invoke(t29345, NM(221), SITE(19171), t29346, uint32_t(4)); }); });
}
} }
(void)({ const Value t29350[] = {p_17041, ({ const Value t29351 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t29352[] = {Value(function(w1772, "", 1, {}, 2))}; invoke(t29351, NM(16), SITE(19172), t29352, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1569, undefined, t29350, uint32_t(3)); });
(void)({ const Value t29353 = p_17041; ({ const Value t29354[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t29355 = p_17041; ({ const Value t29356[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1662)}), listed({Value(1.0), TX(1663)})}; invoke(t29355, NM(236), SITE(19173), t29356, uint32_t(6)); }); })}; invoke(t29353, NM(112), SITE(19174), t29354, uint32_t(4)); }); });
{ double n3_17059 = 0.0;
for (; (n3_17059 < 12.0); (n3_17059 = (n3_17059 + 1.0))) {
{
double a2_17060 = ({ Value t29358 = call(R3_17043, undefined, nullptr, uint32_t(0)); (num(t29358) * num(G.TAU29_1560)); });
(void)({ const Value t29359 = p_17041; ({ const Value t29360[] = {listed({listed({Value((std::cos(a2_17060) * 0.165)), Value((std::sin(a2_17060) * 0.165))}), listed({Value((std::cos((a2_17060 + 0.1)) * (0.18 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_17060 + 0.1)) * (0.18 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1664), Value(0.003)}; invoke(t29359, NM(183), SITE(19175), t29360, uint32_t(3)); }); });
}
} }
(void)({ const Value t29361 = p_17041; ({ const Value t29362[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1665), Value(0.0), Value(0.01)}; invoke(t29361, NM(126), SITE(19176), t29362, uint32_t(7)); }); });
(void)({ const Value t29363 = p_17041; ({ const Value t29364[] = {TX(1666), Value(0.0), TX(1665), Value(0.009)}; invoke(t29363, NM(217), SITE(19177), t29364, uint32_t(4)); }); });
if ((({ Value t29365 = get(p_17041, NM(135), SITE(19178)); (num(t29365) * num(get(G.Pen2_1496, NM(108), SITE(19179)))); }) > 190.0)) {
(void)({ const Value t29366 = p_17041; ({ const Value t29367[] = {TX(1667), Value(0.0), Value((-0.124)), Value(0.04), TX(1668), TX(11), Value(600.0)}; invoke(t29366, NM(122), SITE(19180), t29367, uint32_t(7)); }); });
}
(void)({ const Value t29368 = p_17041; ({ const Value t29369[] = {Value(0.0), Value(0.0), Value(function(w1773, "", 1, {}, 2)), Value((-0.3))}; invoke(t29368, NM(431), SITE(19181), t29369, uint32_t(4)); }); });
if (!equal(get(s2_17042, NM(1274), SITE(19182)), Value(0.0))) {
{
(void)({ const Value t29370 = p_17041; ({ const Value t29371[] = {Value(0.3), Value((-0.42)), Value(function(w1774, "", 1, {}, 2)), Value((-0.35))}; invoke(t29370, NM(431), SITE(19183), t29371, uint32_t(4)); }); });
(void)({ const Value t29372 = p_17041; ({ const Value t29373[] = {Value((-0.235)), Value((-0.5)), Value(function(w1775, "", 1, {}, 2)), Value(0.5)}; invoke(t29372, NM(431), SITE(19184), t29373, uint32_t(4)); }); });
(void)({ const Value t29374 = p_17041; ({ const Value t29375[] = {Value(0.13), Value((-0.6)), Value(function(w1776, "", 1, {}, 2)), Value((-0.3))}; invoke(t29374, NM(431), SITE(19185), t29375, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1769(const Call& c) { (void)c;  return Value(f1769(c[0], c[1])); }
// starSide 51963
Value f1777(Value p_17066, Value s2_17067) { Globals& G = *now_; if (missing(s2_17067)) s2_17067 = Value(object()); 
Value hot3_17068 = ({ const Value t29423 = get(s2_17067, NM(1275), SITE(19204)); truthy(t29423) ? t29423 : Value(0.0); });
(void)({ const Value t29424 = p_17066; ({ const Value t29425[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1679), G.INK4_1561, Value(0.06)}; invoke(t29424, NM(126), SITE(19205), t29425, uint32_t(7)); }); });
(void)({ const Value t29426 = p_17066; ({ const Value t29427[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1635), G.INK4_1561, Value(0.02)}; invoke(t29426, NM(126), SITE(19206), t29427, uint32_t(7)); }); });
(void)({ const Value t29428 = p_17066; ({ const Value t29429[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1670), Value(0.075)}; invoke(t29428, NM(255), SITE(19207), t29429, uint32_t(3)); }); });
for (Walk t29430(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t29430.next();) { Value a2_17083 = t29430.now();
if ((less(a2_17083, Value(8.0), 0) || equal(a2_17083, Value(8.0)))) {
(void)f1778(((num(a2_17083) * num(G.TAU29_1560)) / 9.0), p_17066, hot3_17068, s2_17067);
}
}
for (Walk t29431(listed({Value(4.0), Value(3.0)})); t29431.next();) { Value a2_17084 = t29431.now();
(void)f1778(((num(a2_17084) * num(G.TAU29_1560)) / 9.0), p_17066, hot3_17068, s2_17067);
}
for (Walk t29432(listed({Value(2.0)})); t29432.next();) { Value a2_17085 = t29432.now();
(void)f1778(((num(a2_17085) * num(G.TAU29_1560)) / 9.0), p_17066, hot3_17068, s2_17067);
}
(void)({ const Value t29433 = p_17066; ({ const Value t29434[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t29435 = p_17066; ({ const Value t29436[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1663)}), listed({Value(0.6), TX(1657)}), listed({Value(1.0), TX(1625)})}; invoke(t29435, NM(236), SITE(19208), t29436, uint32_t(7)); }); })}; invoke(t29433, NM(221), SITE(19209), t29434, uint32_t(2)); }); });
(void)({ const Value t29437 = p_17066; ({ const Value t29438[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK4_1561, Value(0.006)}; invoke(t29437, NM(183), SITE(19210), t29438, uint32_t(3)); }); });
(void)({ const Value t29439 = p_17066; ({ const Value t29440[] = {Value(0.46), Value(0.0), Value(function(w1780, "", 1, {}, 2)), Value((-0.12))}; invoke(t29439, NM(431), SITE(19211), t29440, uint32_t(4)); }); });
if (!equal(get(s2_17067, NM(1274), SITE(19212)), Value(0.0))) {
{
(void)({ const Value t29441 = p_17066; ({ const Value t29442[] = {Value((-0.02)), Value((-0.54)), Value(function(w1781, "", 1, {hot3_17068}, 2))}; invoke(t29441, NM(431), SITE(19213), t29442, uint32_t(3)); }); });
if (less(hot3_17068, Value(0.5), 0)) {
(void)({ const Value t29443 = p_17066; ({ const Value t29444[] = {Value(0.1), Value((-0.4)), Value(function(w1782, "", 1, {}, 2)), Value((-0.75))}; invoke(t29443, NM(431), SITE(19214), t29444, uint32_t(4)); }); });
} else {
(void)({ const Value t29445 = p_17066; ({ const Value t29446[] = {Value(0.1), Value((-0.4)), Value(function(w1783, "", 1, {}, 2)), Value(0.0)}; invoke(t29445, NM(431), SITE(19215), t29446, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1777(const Call& c) { (void)c;  return Value(f1777(c[0], c[1])); }
// lane3 53056
Value f1853(double l_17624, double n3_17620, Value world_17525) { 
return ((l_17624 < n3_17620) ? Value(function(w1854, "", 0, {Value(l_17624)}, 2)) : Value(function(w1855, "", 1, {world_17525, Value(l_17624), Value(n3_17620)}, 2)));
}
// function 53234
Value w1898(const Call& c) { (void)c;   const Value blind_17760 = c.fn->held_()[0]; const Value K0_17840 = c.fn->held_()[1]; const Value S37_17740 = c.fn->held_()[2];  Value q2_17844 = c[0]; Value i_17845 = c[1]; 
return Value(((f1897(q2_17844, K0_17840, S37_17740) && !f1895(q2_17844)) && !truthy(element(blind_17760, i_17845))));
}
// function 53387
Value w1930(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_17965 = c.fn->held_()[0]; const Value z_17980 = c.fn->held_()[1]; const Value dz_17966 = c.fn->held_()[2]; const Value PX_17958 = c.fn->held_()[3]; const Value X_17981 = c.fn->held_()[4]; const Value PY_17959 = c.fn->held_()[5]; const Value world_17960 = c.fn->held_()[6]; const Value mixc16_17962 = c.fn->held_()[7]; const Value L3_17963 = c.fn->held_()[8]; const Value kind3_17971 = c.fn->held_()[9]; const Value smear_17970 = c.fn->held_()[10]; const Value css12_17961 = c.fn->held_()[11]; const Value c2_17957 = c.fn->held_()[12]; const double high4_17982 = num(c.fn->held_()[13]); const double arm3_17983 = num(c.fn->held_()[14]); const Value BLACK22_17967 = c.fn->held_()[15]; const Value now4_17976 = c.fn->held_()[16];   
double m3_17984 = (num(f3_17965) / num(add(z_17980, dz_17966))); Value x_17985 = ({ const Value t30958[] = {X_17981, z_17980}; call(PX_17958, undefined, t30958, uint32_t(2)); }); Value y_17986 = ({ const Value t30959[] = {({ const Value t30960 = world_17960; ({ const Value t30961[] = {X_17981}; invoke(t30960, NM(40), SITE(20168), t30961, uint32_t(1)); }); }), z_17980}; call(PY_17959, undefined, t30959, uint32_t(2)); }); Value steel_17987 = ({ const Value t30962[] = {({ const Value t30963 = L3_17963; ({ const Value t30964[] = {(equal(kind3_17971, TX(1333)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t30963, NM(267), SITE(20169), t30964, uint32_t(1)); }); }), get(L3_17963, NM(78), SITE(20170)), Value(0.25)}; call(mixc16_17962, undefined, t30962, uint32_t(3)); }); double soft9_17988 = ((num(smear_17970) * m3_17984) * 0.25); double S37_17989 = 1.35; double w_17990 = ((0.3 * m3_17984) * S37_17989); double h4_17991 = ((0.86 * m3_17984) * S37_17989);
(void)({ const Value t30966 = ({ const Value t30965[] = {steel_17987, Value(0.95)}; call(css12_17961, undefined, t30965, uint32_t(2)); }); set(c2_17957, NM(158), t30966, SITE(20171)); t30966; });
(void)({ const double t30967 = Jmax(1.4, (0.13 * m3_17984)); set(c2_17957, NM(162), Value(t30967), SITE(20172)); t30967; });
(void)({ const Value t30968 = c2_17957; invoke(t30968, NM(159), SITE(20173), nullptr, uint32_t(0)); });
(void)({ const Value t30969 = c2_17957; ({ const Value t30970[] = {x_17985, y_17986}; invoke(t30969, NM(166), SITE(20174), t30970, uint32_t(2)); }); });
(void)({ const Value t30971 = c2_17957; ({ const Value t30972[] = {x_17985, Value((num(y_17986) - (high4_17982 * m3_17984)))}; invoke(t30971, NM(165), SITE(20175), t30972, uint32_t(2)); }); });
if (truthy(arm3_17983)) {
{
(void)({ const Value t30973 = c2_17957; ({ const Value t30974[] = {add(x_17985, Value((arm3_17983 * m3_17984))), Value((num(y_17986) - ((high4_17982 + 0.15) * m3_17984)))}; invoke(t30973, NM(165), SITE(20176), t30974, uint32_t(2)); }); });
}
}
(void)({ const Value t30975 = c2_17957; invoke(t30975, NM(163), SITE(20177), nullptr, uint32_t(0)); });
bool flat10_17992 = equal(kind3_17971, TX(162)); Value hx7_17993 = add(x_17985, Value((({ const double t30976 = arm3_17983; truthy(t30976) ? t30976 : 0.0; }) * m3_17984))); double hy2_17994 = (num(y_17986) - (high4_17982 * m3_17984)); double W8_17995 = (flat10_17992 ? h4_17991 : w_17990); double Hh_17996 = (flat10_17992 ? w_17990 : h4_17991);
(void)({ const double t30978 = (1.0 - (0.5 * num(({ const Value t30977[] = {Value((soft9_17988 / 20.0))}; call(G.clamp11_1609, undefined, t30977, uint32_t(1)); })))); set(c2_17957, NM(45), Value(t30978), SITE(20178)); t30978; });
(void)({ const Value t30983 = ({ const Value t30979[] = {({ const Value t30980[] = {({ const Value t30981 = L3_17963; ({ const Value t30982[] = {((equal(get(get(world_17960, NM(78), SITE(20179)), NM(49), SITE(20180)), TX(34)) || equal(get(get(world_17960, NM(78), SITE(20181)), NM(49), SITE(20182)), TX(33))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t30981, NM(267), SITE(20183), t30982, uint32_t(1)); }); }), BLACK22_17967, Value((0.1 + (0.3 * num(get(L3_17963, NM(203), SITE(20184))))))}; call(mixc16_17962, undefined, t30980, uint32_t(3)); })}; call(css12_17961, undefined, t30979, uint32_t(1)); }); set(c2_17957, NM(25), t30983, SITE(20185)); t30983; });
double X02_17997 = ((num(hx7_17993) - (W8_17995 / 2.0)) - (soft9_17988 / 2.0)); double Y02_17998 = (hy2_17994 - ((truthy(arm3_17983) ? 0.1 : 1.0) * Hh_17996));
(void)({ const Value t30984 = c2_17957; ({ const Value t30985[] = {Value(X02_17997), Value(Y02_17998), Value((W8_17995 + soft9_17988)), Value(Hh_17996)}; invoke(t30984, NM(44), SITE(20186), t30985, uint32_t(4)); }); });
double r_17999 = Jmax(1.3, (w_17990 * 0.34));
(void)({ const Value t30986 = (flat10_17992 ? listed({TX(43), TX(44), TX(45)}) : listed({TX(45), TX(44), TX(43)})); ({ const Value t30987[] = {Value(function(w1931, "", 2, {Value(flat10_17992), Value(X02_17997), Value(soft9_17988), Value(W8_17995), hx7_17993, Value(Y02_17998), Value(Hh_17996), css12_17961, mixc16_17962, BLACK22_17967, c2_17957, Value(r_17999), L3_17963, now4_17976}, 2))}; invoke(t30986, NM(21), SITE(20187), t30987, uint32_t(1)); }); });
(void)({ const double t30988 = 1.0; set(c2_17957, NM(45), Value(t30988), SITE(20188)); t30988; });
return undefined;
}
// sea 55419
bool f1987(Box* w_18578, Box* f3_18594, Value seaAt_18685, Box* s2_18596, Value world_18575, Box* L3_18630, Box* here3_18601, Box* c2_18573, Box* yh_18606, Box* bot_18607, Value box10_18574, Box* sunEl_18613, Box* right_18608, Box* k_18593, Box* pale2_18667, Box* view10_18611, Value st4_18576, Box* sky2_18612, Box* PX_18609, Box* PY_18610, Box* dz_18586, Box* time_18588, Box* WX_18631, Box* H0_18603, Box* carX_18604) { 
double wide4_18961 = (((num(w_18578->v) * 0.5) * 2400.0) / num(f3_18594->v)); Value own__18962 = seaAt_18685; Value mid5_18964 = ({ const Value t33696[] = {s2_18596->v}; call(own__18962, undefined, t33696, uint32_t(1)); }); Value R3_18965 = f1988(1.0, own__18962, s2_18596, wide4_18961); Value Q2_18966 = f1988((-1.0), own__18962, s2_18596, wide4_18961);
if (((!truthy(mid5_18964) && equal(R3_18965, null)) && equal(Q2_18966, null))) {
return false;
}
return f1989(world_18575, s2_18596, L3_18630, here3_18601, c2_18573, yh_18606, bot_18607, box10_18574, w_18578, sunEl_18613, right_18608, k_18593, pale2_18667, view10_18611, f3_18594, st4_18576, sky2_18612, PX_18609, PY_18610, dz_18586, time_18588, WX_18631, H0_18603, carX_18604);
}
// wires 56616
Value f2059(double z_19522, bool pole2_19523, Value world_18575, Box* s2_18596, Box* right_18608, Box* carX_18604, Box* dz_18586, Box* f3_18594, Value box10_18574, Box* tone3_18672, Box* L3_18630, Box* airy2_18670, Box* smear_18673, Value st4_18576, Box* PX_18609, Box* RG_18587, Box* land_18591, Box* PY_18610, Box* c2_18573, Box* ground5_18665, Box* here3_18601, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (truthy(get(get(world_18575, NM(78), SITE(22578)), NM(848), SITE(22579)))) {
return undefined;
}
Value w0_19524 = ({ const Value t35083 = world_18575; ({ const Value t35084[] = {s2_18596->v}; invoke(t35083, NM(408), SITE(22580), t35084, uint32_t(1)); }); }); Value w1_19525 = ({ const Value t35085 = world_18575; ({ const Value t35086[] = {add(s2_18596->v, Value((({ double t35087 = (num(right_18608->v) - num(carX_18604->v)); (t35087 * num(add(Value(z_19522), dz_18586->v))); }) / num(f3_18594->v))))}; invoke(t35085, NM(408), SITE(22581), t35086, uint32_t(1)); }); }); Value use_19526 = ({ const Value t35088 = listed({w0_19524, w1_19525}); ({ const Value t35089[] = {Value(function(w2060, "", 1, {Value(pole2_19523)}, 2))}; invoke(t35088, NM(355), SITE(22582), t35089, uint32_t(1)); }); });
if (!truthy(use_19526)) {
return undefined;
}
double gap3_19527 = (pole2_19523 ? 46.0 : 300.0); double m3_19528 = (num(f3_18594->v) / num(add(Value(z_19522), dz_18586->v))); double tall2_19529 = (pole2_19523 ? 8.5 : 44.0); double i0_19530 = (std::floor(((num(s2_18596->v) - ((num(carX_18604->v) - num(get(box10_18574, NM(7), SITE(22583)))) / m3_19528)) / gap3_19527)) - 1.0); double i1_19531 = (std::ceil((num(add(s2_18596->v, Value(((num(right_18608->v) - num(carX_18604->v)) / m3_19528)))) / gap3_19527)) + 1.0); Value col_19532 = ({ const Value t35090[] = {({ const Value t35091[] = {({ const Value t35092[] = {f2236(Value(z_19522), ({ const Value t35093 = L3_18630->v; ({ const Value t35094[] = {(pole2_19523 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t35093, NM(267), SITE(22584), t35094, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22585)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22586))))))}; call(G.mixc2_1629, undefined, t35092, uint32_t(3)); }), get(L3_18630->v, NM(274), SITE(22587)), Value((f2234(Value(z_19522), st4_18576, here3_18601) * 0.5))}; call(G.mixc2_1629, undefined, t35091, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t35095[] = {Value(((num(smear_18673->v) * m3_19528) / 10.0))}; call(G.clamp4_222, undefined, t35095, uint32_t(1)); }))))))}; call(G.css2_1628, undefined, t35090, uint32_t(2)); });

(void)({ const Value t35096 = col_19532; set(c2_18573->v, NM(158), t35096, SITE(22588)); t35096; });
(void)({ const double t35097 = (pole2_19523 ? 1.1 : 0.8); set(c2_18573->v, NM(162), Value(t35097), SITE(22589)); t35097; });
{ double i_19544 = i0_19530; Value o_19545 = f2062((i0_19530 - 1.0), world_18575, gap3_19527, PX_18609, z_19522, RG_18587, st4_18576, land_18591, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, pole2_19523, yh_18606, H0_18603); Value a2_19546 = f2062(i0_19530, world_18575, gap3_19527, PX_18609, z_19522, RG_18587, st4_18576, land_18591, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, pole2_19523, yh_18606, H0_18603); Value b_19547 = undefined;
for (; (i_19544 < i1_19531); (i_19544 = (i_19544 + 1.0)), (void)(o_19545 = a2_19546), (void)(a2_19546 = b_19547)) {
{
(void)(b_19547 = f2062((i_19544 + 1.0), world_18575, gap3_19527, PX_18609, z_19522, RG_18587, st4_18576, land_18591, PY_18610, carX_18604, s2_18596, f3_18594, dz_18586, pole2_19523, yh_18606, H0_18603));
if ((!truthy(element(a2_19546, 3.0)) || (!truthy(element(o_19545, 3.0)) && !truthy(element(b_19547, 3.0))))) {
continue;
}
double A4_19548 = (tall2_19529 * m3_19528);
(void)({ const Value t35099 = c2_18573->v; invoke(t35099, NM(159), SITE(22590), nullptr, uint32_t(0)); });
if (pole2_19523) {
{
(void)({ const Value t35100 = c2_18573->v; ({ const Value t35101[] = {element(a2_19546, 0.0), element(a2_19546, 1.0)}; invoke(t35100, NM(166), SITE(22591), t35101, uint32_t(2)); }); });
(void)({ const Value t35102 = c2_18573->v; ({ const Value t35103[] = {element(a2_19546, 0.0), Value((num(element(a2_19546, 1.0)) - A4_19548))}; invoke(t35102, NM(165), SITE(22592), t35103, uint32_t(2)); }); });
(void)({ const Value t35104 = c2_18573->v; ({ const Value t35105[] = {Value((num(element(a2_19546, 0.0)) - 3.5)), Value((num(element(a2_19546, 1.0)) - (A4_19548 * 0.93)))}; invoke(t35104, NM(166), SITE(22593), t35105, uint32_t(2)); }); });
(void)({ const Value t35106 = c2_18573->v; ({ const Value t35107[] = {add(element(a2_19546, 0.0), Value(3.5)), Value((num(element(a2_19546, 1.0)) - (A4_19548 * 0.93)))}; invoke(t35106, NM(165), SITE(22594), t35107, uint32_t(2)); }); });
}
} else {
{
double u_19549 = (A4_19548 / 44.0);
(void)({ const Value t35108 = c2_18573->v; ({ const Value t35109[] = {Value((num(element(a2_19546, 0.0)) - (3.4 * u_19549))), add(element(a2_19546, 1.0), Value(2.0))}; invoke(t35108, NM(166), SITE(22595), t35109, uint32_t(2)); }); });
(void)({ const Value t35110 = c2_18573->v; ({ const Value t35111[] = {Value((num(element(a2_19546, 0.0)) - (0.7 * u_19549))), Value((num(element(a2_19546, 1.0)) - (30.0 * u_19549)))}; invoke(t35110, NM(165), SITE(22596), t35111, uint32_t(2)); }); });
(void)({ const Value t35112 = c2_18573->v; ({ const Value t35113[] = {element(a2_19546, 0.0), Value((num(element(a2_19546, 1.0)) - (44.0 * u_19549)))}; invoke(t35112, NM(165), SITE(22597), t35113, uint32_t(2)); }); });
(void)({ const Value t35114 = c2_18573->v; ({ const Value t35115[] = {add(element(a2_19546, 0.0), Value((0.7 * u_19549))), Value((num(element(a2_19546, 1.0)) - (30.0 * u_19549)))}; invoke(t35114, NM(165), SITE(22598), t35115, uint32_t(2)); }); });
(void)({ const Value t35116 = c2_18573->v; ({ const Value t35117[] = {add(element(a2_19546, 0.0), Value((3.4 * u_19549))), add(element(a2_19546, 1.0), Value(2.0))}; invoke(t35116, NM(165), SITE(22599), t35117, uint32_t(2)); }); });
for (Walk t35118(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t35118.next();) { const Value t35119 = listOf(t35118.now()); Value y_19550 = element(t35119, 0.0); Value q2_19551 = element(t35119, 1.0);
{
(void)({ const Value t35120 = c2_18573->v; ({ const Value t35121[] = {Value(({ Value t35122 = element(a2_19546, 0.0); (num(t35122) - (num(q2_19551) * u_19549)); })), Value(({ Value t35123 = element(a2_19546, 1.0); (num(t35123) - (num(y_19550) * u_19549)); }))}; invoke(t35120, NM(166), SITE(22600), t35121, uint32_t(2)); }); });
(void)({ const Value t35124 = c2_18573->v; ({ const Value t35125[] = {({ Value t35126 = element(a2_19546, 0.0); add(t35126, Value((num(q2_19551) * u_19549))); }), Value(({ Value t35127 = element(a2_19546, 1.0); (num(t35127) - (num(y_19550) * u_19549)); }))}; invoke(t35124, NM(165), SITE(22601), t35125, uint32_t(2)); }); });
}
}
{ double e_19552 = 0.0;
for (; (e_19552 < 4.0); (e_19552 = (e_19552 + 1.0))) {
{
double y02_19553 = (e_19552 * 7.4); double y12_19554 = (y02_19553 + 7.4);
(void)({ const Value t35129 = c2_18573->v; ({ const Value t35130[] = {Value(({ Value t35131 = element(a2_19546, 0.0); (num(t35131) - (f2063(y02_19553) * u_19549)); })), Value((num(element(a2_19546, 1.0)) - (y02_19553 * u_19549)))}; invoke(t35129, NM(166), SITE(22602), t35130, uint32_t(2)); }); });
(void)({ const Value t35132 = c2_18573->v; ({ const Value t35133[] = {({ Value t35134 = element(a2_19546, 0.0); add(t35134, Value((f2063(y12_19554) * u_19549))); }), Value((num(element(a2_19546, 1.0)) - (y12_19554 * u_19549)))}; invoke(t35132, NM(165), SITE(22603), t35133, uint32_t(2)); }); });
(void)({ const Value t35135 = c2_18573->v; ({ const Value t35136[] = {({ Value t35137 = element(a2_19546, 0.0); add(t35137, Value((f2063(y02_19553) * u_19549))); }), Value((num(element(a2_19546, 1.0)) - (y02_19553 * u_19549)))}; invoke(t35135, NM(166), SITE(22604), t35136, uint32_t(2)); }); });
(void)({ const Value t35138 = c2_18573->v; ({ const Value t35139[] = {Value(({ Value t35140 = element(a2_19546, 0.0); (num(t35140) - (f2063(y12_19554) * u_19549)); })), Value((num(element(a2_19546, 1.0)) - (y12_19554 * u_19549)))}; invoke(t35138, NM(165), SITE(22605), t35139, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t35141 = c2_18573->v; invoke(t35141, NM(163), SITE(22606), nullptr, uint32_t(0)); });
if (!truthy(element(b_19547, 3.0))) {
continue;
}
(void)({ const Value t35142 = c2_18573->v; invoke(t35142, NM(31), SITE(22607), nullptr, uint32_t(0)); });
(void)({ const double t35143 = 0.55; set(c2_18573->v, NM(45), Value(t35143), SITE(22608)); t35143; });
(void)({ const double t35144 = 0.7; set(c2_18573->v, NM(162), Value(t35144), SITE(22609)); t35144; });
(void)({ const Value t35145 = c2_18573->v; invoke(t35145, NM(159), SITE(22610), nullptr, uint32_t(0)); });
for (Walk t35146((pole2_19523 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t35146.next();) { Value y_19557 = t35146.now();
{
double sag_19558 = ((pole2_19523 ? 0.5 : 7.5) * m3_19528); double ya_19559 = ({ Value t35147 = element(a2_19546, 1.0); (num(t35147) - (A4_19548 * num(y_19557))); }); double yb_19560 = ({ Value t35148 = element(b_19547, 1.0); (num(t35148) - (A4_19548 * num(y_19557))); });
(void)({ const Value t35149 = c2_18573->v; ({ const Value t35150[] = {element(a2_19546, 0.0), Value(ya_19559)}; invoke(t35149, NM(166), SITE(22611), t35150, uint32_t(2)); }); });
(void)({ const Value t35151 = c2_18573->v; ({ const Value t35152[] = {Value((num(({ Value t35153 = element(a2_19546, 0.0); add(t35153, element(b_19547, 0.0)); })) / 2.0)), Value((((ya_19559 + yb_19560) / 2.0) + (2.0 * sag_19558))), element(b_19547, 0.0), Value(yb_19560)}; invoke(t35151, NM(212), SITE(22612), t35152, uint32_t(4)); }); });
}
}
(void)({ const Value t35154 = c2_18573->v; invoke(t35154, NM(163), SITE(22613), nullptr, uint32_t(0)); });
(void)({ const Value t35155 = c2_18573->v; invoke(t35155, NM(38), SITE(22614), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 57497
Value w2113(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36643 = c2_18573->v; invoke(t36643, NM(161), SITE(23485), nullptr, uint32_t(0)); });
}
// tone 58491
Value w2185(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20417 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20413 = c.fn->held_()[2]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20412 = c.fn->held_()[4]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18576 = c.fn->held_()[7]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value q3_20442 = c[0]; 
return ({ const Value t37883[] = {f2181(q3_20442, kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.hexOf2_1690, undefined, t37883, uint32_t(1)); });
}
// PY 55011
double f2217(Value H6_20716, Value z_20717, Box* yh_18606, Box* H0_18603, Box* f3_18594, Box* dz_18586) { 
return (num(yh_18606->v) - ({ double t38512 = ((num(H6_20716) - num(H0_18603->v)) * num(f3_18594->v)); (t38512 / num(add(z_20717, dz_18586->v))); }));
}
Value w2217(const Call& c) { (void)c; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2217(c[0], c[1], yh_18606, H0_18603, f3_18594, dz_18586)); }
// own9 55705
Value f2290(Value k2_20986, Value R3_20946, Box* land_18591, Box* n3_20940, Box* f3_18594, double i0_20943) { 
return ({ Value t38873 = get(R3_20946, NM(459), SITE(24795)); element(t38873, ({ const Value t38871 = land_18591->v; ({ const Value t38872[] = {n3_20940->v, f3_18594->v, add(Value(i0_20943), k2_20986)}; invoke(t38871, NM(1380), SITE(24796), t38872, uint32_t(3)); }); })); });
}
// function 58537
Value w2319(const Call& c) { (void)c;   Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_21130 = c.fn->held_()[1]; const Value laneZ3_18818 = c.fn->held_()[2]; const Value world_18575 = c.fn->held_()[3]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_18574 = c.fn->held_()[7]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18576 = c.fn->held_()[28]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2176(o_21130, f2317(o_21130, world_18575), undefined, world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, PY_18610, vel_18582, headlamp_18825, glare_18647, thick_18649, c2_18573, L3_18630, time_18588, own8_18581, mo_18580, veh_18823, carX_18604, s2_18596, yh_18606, H0_18603, need3_18638, bore2_18637, SOFT8_18633, onGround_18636, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, near13_18715, clearOf_18722, kit__18679, eye4_18602, note2_18677, rests_18577, facing_18617, w_18578);
}
// function 62032
Value w2393(const Call& c) { (void)c;   const Value x_21533 = c.fn->held_()[0];  const Value t39798 = listOf(c[0]); Value a2_21535 = element(t39798, 0.0); Value r_21536 = element(t39798, 1.0); 
return listed({Value((num(a2_21535) - num(x_21533))), r_21536});
}
// stucco 64651
Value f2528(Value P14_22476, double w_22477, double s2_22478, bool big3_22479) { Globals& G = *now_; 
Value q2_22481 = ({ Value t41765 = G.STUCCO_1996; element(t41765, double(i32((num(f2529(1.0, s2_22478)) * 5.0)) | i32(0.0))); }); Value t_22482 = ({ Value t41766 = G.ROOFS3_1997; element(t41766, double(i32((num(f2529(2.0, s2_22478)) * 4.0)) | i32(0.0))); }); bool two7_22483 = (big3_22479 || less(f2529(3.0, s2_22478), Value(0.5), 0)); double H6_22484 = (two7_22483 ? 6.0 : 3.1); double g_22485 = 5.6;
(void)({ const Value t41767 = P14_22476; ({ const Value t41768[] = {Value(0.0), Value((-0.3)), Value((w_22477 - g_22485)), Value((H6_22484 + 0.3)), q2_22481}; invoke(t41767, NM(82), SITE(26670), t41768, uint32_t(5)); }); });
(void)f2530(0.0, H6_22484, (w_22477 - g_22485), 1.5, 2.0, P14_22476, t_22482);
(void)({ const Value t41769 = P14_22476; ({ const Value t41770[] = {Value((w_22477 - g_22485)), Value((-0.3)), Value(g_22485), Value(3.2), q2_22481}; invoke(t41769, NM(82), SITE(26671), t41770, uint32_t(5)); }); });
(void)f2530(((w_22477 - g_22485) - 0.2), 2.9, (g_22485 + 0.2), 1.2, 1.5, P14_22476, t_22482);
(void)({ const Value t41771 = P14_22476; ({ const Value t41772[] = {Value(((w_22477 - g_22485) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t41771, NM(82), SITE(26672), t41772, uint32_t(5)); }); });
(void)({ const Value t41773 = P14_22476; ({ const Value t41774[] = {({ const Value t41775 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t41776[] = {Value(function(w2533, "", 1, {Value(w_22477), Value(g_22485)}, 2))}; invoke(t41775, NM(16), SITE(26673), t41776, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t41773, NM(246), SITE(26674), t41774, uint32_t(3)); }); });
(void)({ const Value t41777 = P14_22476; ({ const Value t41778[] = {Value((w_22477 - 0.4)), Value(2.4), Value(2.0)}; invoke(t41777, NM(257), SITE(26675), t41778, uint32_t(3)); }); });
double n3_22487 = Jmax(1.0, double(i32((((w_22477 - g_22485) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_22498 = 0.0;
for (; (f3_22498 < (two7_22483 ? 2.0 : 1.0)); (f3_22498 = (f3_22498 + 1.0))) {
(void)({ const Value t41780 = P14_22476; ({ const Value t41781[] = {Value((0.9 + (truthy(f3_22498) ? 0.0 : 2.2))), Value((0.9 + (f3_22498 * 2.9))), Value((truthy(f3_22498) ? (n3_22487 + 1.0) : n3_22487)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_22478 * 3.0) + f3_22498)), made(SHAPE(30), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t41780, NM(254), SITE(26676), t41781, uint32_t(10)); }); });
} }
(void)({ const Value t41782 = P14_22476; ({ const Value t41783[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t41784 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t41784, double(i32((num(f2529(5.0, s2_22478)) * 2.0)) | i32(0.0))); })}; invoke(t41782, NM(245), SITE(26677), t41783, uint32_t(2)); }); });
if (less(f2529(6.0, s2_22478), Value(0.4), 0)) {
(void)({ const Value t41785 = P14_22476; ({ const Value t41786[] = {listed({listed({listed({Value(((w_22477 - g_22485) - 1.2)), Value((H6_22484 + 1.4))}), listed({Value(((w_22477 - g_22485) - 1.2)), Value((H6_22484 + 2.0))})})}), get(P14_22476, NM(239), SITE(26678)), Value(1.0)}; invoke(t41785, NM(246), SITE(26679), t41786, uint32_t(3)); }); });
}
return undefined;
}
// r 69260
Value f2575(Value n3_22839, Value sd_22811, Value zr_22808, Box* g_22830) { Globals& G = *now_; 
return ({ const Value t42592[] = {sd_22811, ({ Value t42593 = add(Value(1920.0), n3_22839); add(t42593, Value(Jmod(num(zr_22808), 97.0))); }), g_22830->v}; call(G.hash_226, undefined, t42592, uint32_t(3)); });
}
Value w2575(const Call& c) { (void)c; const Value sd_22811 = c.fn->held_()[0]; const Value zr_22808 = c.fn->held_()[1]; Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2575(c[0], sd_22811, zr_22808, g_22830)); }
// function 70822
Value w2619(const Call& c) { (void)c;   const double x_23106 = num(c.fn->held_()[0]); const double w_23108 = num(c.fn->held_()[1]); const double y_23107 = num(c.fn->held_()[2]); const double h4_23109 = num(c.fn->held_()[3]);  Value a2_23115 = c[0]; 
return listed({listed({Value((x_23106 + (num(a2_23115) * w_23108))), Value((y_23107 + (h4_23109 * 0.1)))}), listed({Value((x_23106 + ((num(a2_23115) * w_23108) * 1.15))), Value((y_23107 + (h4_23109 * (0.7 - ((num(a2_23115) * num(a2_23115)) * 0.5)))))})});
}
// door4 71619
Value f2630(double a2_23157, Value P14_23134, Value mat5_23136, Value col_23140) { 
return ({ const Value t43342 = P14_23134; ({ const Value t43343[] = {Value(a2_23157), Value(0.0), Value(1.0), Value(2.1), ({ const Value t43344[] = {(f2627(col_23140) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_23136, undefined, t43344, uint32_t(1)); })}; invoke(t43342, NM(82), SITE(27626), t43343, uint32_t(5)); }); });
}
// r 73279
Value f2720(Value e_23858, Value sd_23847, Value n3_23833, Box* i_23851) { Globals& G = *now_; 
return ({ const Value t44670[] = {sd_23847, add(Value((1920.0 + (num(n3_23833) * 20.0))), e_23858), i_23851->v}; call(G.hash_226, undefined, t44670, uint32_t(3)); });
}
Value w2720(const Call& c) { (void)c; const Value sd_23847 = c.fn->held_()[0]; const Value n3_23833 = c.fn->held_()[1]; Box* i_23851 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2720(c[0], sd_23847, n3_23833, i_23851)); }
// function 73385
Value w2731(const Call& c) { (void)c;   const Value c2_23876 = c.fn->held_()[0];  Value p_23941 = c[0]; Value i_23942 = c[1]; 
return ({ const Value t44817 = c2_23876; const Value t44818 = element(t44817, (truthy(i_23942) ? TX(102) : TX(103))); ({ const Value t44819[] = {element(p_23941, 0.0), element(p_23941, 1.0)}; call(t44818, t44817, t44819, uint32_t(2)); }); });
}
// function 75993
Value w2823(const Call& c) { (void)c;     Value __24824 = c[0]; Value e_24825 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_24825) * 3.3))}), listed({Value(20.0), Value((num(e_24825) * 3.3))})});
}
// function 76069
Value w2833(const Call& c) { (void)c;   const double X_24915 = num(c.fn->held_()[0]); const Value wide4_24912 = c.fn->held_()[1];  Value q2_24921 = c[0]; 
return Value(((equal(get(q2_24921, NM(56), SITE(29791)), TX(172)) && less(get(q2_24921, NM(108), SITE(29792)), Value(90.0), 0)) && ({ double t47018 = std::fabs(((X_24915 + 11.0) - num(get(q2_24921, NM(77), SITE(29793))))); less(Value(t47018), add(({ const Value t47017 = element(wide4_24912, get(q2_24921, NM(85), SITE(29794))); truthy(t47017) ? t47017 : Value(9.0); }), Value(11.0)), 0); })));
}
// over12 77434
Value f2852(Value K_25090, Value n3_25091, Value z_25092, Value i0_25093, Value N8_25094, Value x02_25095, Value dx_25096, Value SP_25097, Value Y_25098) { Globals& G = *now_; 
(void)({ const Value t47295 = G.view4_2198; ({ const Value t47296[] = {K_25090, n3_25091, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098}; invoke(t47295, NM(479), SITE(29972), t47296, uint32_t(9)); }); });
(void)f2697(K_25090, z_25092, i0_25093, N8_25094, dx_25096, G.backhouse_2381);
Value A3_25099 = ({ Value t47297 = get(K_25090, NM(372), SITE(29973)); element(t47297, get(K_25090, NM(373), SITE(29974))); }); Value B12_25100 = ({ Value t47298 = get(K_25090, NM(372), SITE(29975)); element(t47298, get(K_25090, NM(375), SITE(29976))); });
if (truthy(({ const bool t47299 = less(z_25092, Value(7000.0), 3); !t47299 ? Value(t47299) : f2853(TX(2021), A3_25099, B12_25100); }))) {
(void)f2841(K_25090, n3_25091, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098);
}
if (truthy(({ const bool t47300 = equal(z_25092, Value(1800.0)); !t47300 ? Value(t47300) : f2853(TX(2022), A3_25099, B12_25100); }))) {
(void)f2837(K_25090);
}
if (truthy(({ const bool t47301 = less(z_25092, Value(260.0), 2); !t47301 ? Value(t47301) : f2853(TX(2023), A3_25099, B12_25100); }))) {
(void)f2848(K_25090, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098);
}
if (truthy(({ const bool t47302 = (equal(z_25092, Value(95.0)) || equal(z_25092, Value(68.0))); !t47302 ? Value(t47302) : f2853(TX(2024), A3_25099, B12_25100); }))) {
(void)f2750(K_25090, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098, undefined);
}
if (truthy(({ const bool t47303 = (((equal(z_25092, Value(1800.0)) || equal(z_25092, Value(900.0))) || equal(z_25092, Value(480.0))) || equal(z_25092, Value(260.0))); !t47303 ? Value(t47303) : f2853(TX(1783), A3_25099, B12_25100); }))) {
(void)({ const Value t47304[] = {K_25090, z_25092, i0_25093, N8_25094, x02_25095, dx_25096, SP_25097, Y_25098}; call(G.skyline3_6293, undefined, t47304, uint32_t(8)); });
}
return undefined;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 77480
Value f2858(Value e_25144, Value i_25136, Value n3_25137) { Globals& G = *now_; 
return ({ const Value t47397[] = {i_25136, e_25144, n3_25137}; call(G.hash_226, undefined, t47397, uint32_t(3)); });
}
Value w2858(const Call& c) { (void)c; const Value i_25136 = c.fn->held_()[0]; const Value n3_25137 = c.fn->held_()[1]; return Value(f2858(c[0], i_25136, n3_25137)); }
// herder 78368
Value f2882(Value K_25311, Value X_25312, Value z_25313, Value i_25314, double dir_25315, Value walk5_25316) { Globals& G = *now_; if (missing(dir_25315)) dir_25315 = 1.0; 
double s2_25317 = (equal(walk5_25316, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25316)) * 0.06)); Value q2_25318 = ({ Value t47834 = listed({listed({Value(186.0), Value(52.0), Value(44.0)}), listed({Value(160.0), Value(44.0), Value(62.0)}), listed({Value(66.0), Value(74.0), Value(140.0)})}); element(t47834, Jmod(double(i32(num(i_25314)) & i32(255.0)), 3.0)); });
(void)({ const Value t47835 = K_25311; ({ const Value t47836[] = {X_25312, z_25313, ({ Obj* t47837 = object(5); copyInto(t47837, ({ const Value t47838 = K_25311; ({ const Value t47839[] = {i_25314}; invoke(t47838, NM(353), SITE(30211), t47839, uint32_t(1)); }); })); t47837->put(NM(131), TX(2041)); t47837->put(NM(114), Value(dir_25315)); t47837->put(NM(111), walk5_25316); t47837->put(NM(135), Value(1.04)); Value{t47837}; })}; invoke(t47835, NM(125), SITE(30212), t47836, uint32_t(3)); }); });
Value P14_25319 = ({ const Value t47840[] = {K_25311, X_25312, z_25313, Value(dir_25315), listed({listed({Value(((-0.24) - s2_25317)), Value(0.5)}), listed({Value((-0.2)), Value(1.46)}), listed({Value(0.1), Value(1.54)}), listed({Value(0.24), Value(1.3)}), listed({Value((0.26 + s2_25317)), Value(0.56)})}), q2_25318}; call(G.cloth_2375, undefined, t47840, uint32_t(6)); });
if (less(get(P14_25319, NM(235), SITE(30213)), Value(5.0), 1)) {
(void)({ const Value t47841 = P14_25319; ({ const Value t47842[] = {listed({listed({listed({Value((-0.2)), Value(0.8)}), listed({Value(0.24), Value(0.86)})}), listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.24), Value(1.14)})}), listed({listed({Value(0.0), Value(0.54)}), listed({Value(0.0), Value(1.5)})})}), ({ const Value t47843 = K_25311; ({ const Value t47844[] = {listed({Value(44.0), Value(34.0), Value(44.0)}), Value(0.4)}; invoke(t47843, NM(233), SITE(30214), t47844, uint32_t(2)); }); }), Value(0.7)}; invoke(t47841, NM(246), SITE(30215), t47842, uint32_t(3)); }); });
}
(void)({ const Value t47845 = P14_25319; ({ const Value t47846[] = {listed({listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.36), Value(1.7)})})}), ({ const Value t47847 = K_25311; ({ const Value t47848[] = {({ const Value t47849 = K_25311; ({ const Value t47850[] = {({ const Value t47851 = get(K_25311, NM(171), SITE(30216)); ({ const Value t47852[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t47851, NM(267), SITE(30217), t47852, uint32_t(1)); }); }), get(get(K_25311, NM(171), SITE(30218)), NM(78), SITE(30219)), Value(0.2)}; invoke(t47849, NM(234), SITE(30220), t47850, uint32_t(3)); }); })}; invoke(t47847, NM(233), SITE(30221), t47848, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P14_25319, NM(235), SITE(30222))))))}; invoke(t47845, NM(246), SITE(30223), t47846, uint32_t(3)); }); });
return undefined;
}
// function 83993
Value w2959(const Call& c) { (void)c;   const Value c2_26048 = c.fn->held_()[0];   
return ({ const Value t49362 = c2_26048; invoke(t49362, NM(161), SITE(31136), nullptr, uint32_t(0)); });
}
// spanishhouse 84163
Value f2970(Value K_26212, Value P14_26213, Value r_26214, Value mat5_26215, Value i_26216, Value W8_26217, Value X_26218) { Globals& G = *now_; 
const Value t49645 = K_26212; needObject(t49645); Value L3_26219 = get(t49645, NM(171), SITE(31250)); Value w_26220 = add(W8_26217, Value(0.03)); double kind3_26221 = double(i32((num(({ const Value t49646[] = {Value(1.0)}; call(r_26214, undefined, t49646, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two7_26222 = (!(kind3_26221 == 3.0) && less(({ const Value t49647[] = {Value(2.0)}; call(r_26214, undefined, t49647, uint32_t(1)); }), Value(0.72), 0)); double h4_26223 = (two7_26222 ? 6.6 : 3.8); Value wall4_26224 = ({ const Value t49648[] = {({ Value t49650 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t49650, double(i32((num(({ const Value t49649[] = {Value(3.0)}; call(r_26214, undefined, t49649, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49648, uint32_t(1)); }); Value wood4_26225 = ({ const Value t49651[] = {({ Value t49653 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t49653, double(i32((num(({ const Value t49652[] = {Value(4.0)}; call(r_26214, undefined, t49652, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49651, uint32_t(1)); }); Value tile_26226 = ({ const Value t49654[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_26215, undefined, t49654, uint32_t(1)); }); bool big3_26227 = less(get(P14_26213, NM(235), SITE(31251)), Value(4.0), 1); Value sh3_26228 = ({ const Value t49655[] = {({ Value t49657 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t49657, double(i32((num(({ const Value t49656[] = {Value(5.0)}; call(r_26214, undefined, t49656, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49655, uint32_t(1)); });
if ((kind3_26221 == 4.0)) {
{
(void)({ const Value t49658 = P14_26213; ({ const Value t49659[] = {Value(0.0), Value(0.0), w_26220, Value(3.0), wall4_26224}; invoke(t49658, NM(82), SITE(31252), t49659, uint32_t(5)); }); });
(void)({ const Value t49660 = P14_26213; ({ const Value t49661[] = {Value((-0.05)), Value(2.9), add(w_26220, Value(0.1)), Value(0.35), tile_26226}; invoke(t49660, NM(82), SITE(31253), t49661, uint32_t(5)); }); });
double x_26229 = (num(w_26220) * 0.5);
(void)({ const Value t49662 = P14_26213; ({ const Value t49663[] = {listed({listed({Value((x_26229 - 1.3)), Value(0.0)}), listed({Value((x_26229 - 1.3)), Value(2.3)}), listed({Value((x_26229 - 1.2)), Value(3.6), Value(x_26229), Value(3.7)}), listed({Value((x_26229 + 1.2)), Value(3.6), Value((x_26229 + 1.3)), Value(2.3)}), listed({Value((x_26229 + 1.3)), Value(0.0)})}), wall4_26224}; invoke(t49662, NM(481), SITE(31254), t49663, uint32_t(2)); }); });
(void)({ const Value t49664 = P14_26213; ({ const Value t49665[] = {listed({listed({Value((x_26229 - 0.95)), Value(0.0)}), listed({Value((x_26229 - 0.95)), Value(2.2)}), listed({Value((x_26229 - 0.9)), Value(3.1), Value(x_26229), Value(3.15)}), listed({Value((x_26229 + 0.9)), Value(3.1), Value((x_26229 + 0.95)), Value(2.2)}), listed({Value((x_26229 + 0.95)), Value(0.0)})}), ({ const Value t49666[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_26215, undefined, t49666, uint32_t(1)); })}; invoke(t49664, NM(481), SITE(31255), t49665, uint32_t(2)); }); });
(void)({ const Value t49667 = P14_26213; ({ const Value t49668[] = {({ const Value t49669 = global(NM(154), SITE(31256)); ({ const Value t49670[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2971, "", 2, {Value(x_26229)}, 2))}; invoke(t49669, NM(100), SITE(31257), t49670, uint32_t(2)); }); }), ({ const Value t49671[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_26215, undefined, t49671, uint32_t(1)); }), Value(1.0)}; invoke(t49667, NM(246), SITE(31258), t49668, uint32_t(3)); }); });
{ double e_26232 = 0.0;
for (; (e_26232 < 7.0); (e_26232 = (e_26232 + 1.0))) {
(void)({ const Value t49673 = P14_26213; ({ const Value t49674[] = {({ const Value t49675[] = {Value(({ double t49676 = (num(i_26216) * 7.0); (t49676 + e_26232); })), Value((0.7 + ((e_26232 * num(w_26220)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t49677[] = {Value((30.0 + e_26232))}; call(r_26214, undefined, t49677, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_2255, undefined, t49675, uint32_t(7)); }), ({ const Value t49678[] = {(truthy(Jmod(e_26232, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_26215, undefined, t49678, uint32_t(1)); }), Value(false)}; invoke(t49673, NM(245), SITE(31259), t49674, uint32_t(3)); }); });
} }
(void)({ double t49680 = (num(w_26220) * 0.16); f2912(K_26212, P14_26213, Value(t49680), Value(8.0), i_26216, ({ const Value t49679[] = {G.LEAF2_2539}; call(mat5_26215, undefined, t49679, uint32_t(1)); }), TX(2059)); });
}
} else {
{
(void)({ const Value t49681 = P14_26213; ({ const Value t49682[] = {Value(0.0), Value(0.0), w_26220, Value(h4_26223), wall4_26224}; invoke(t49681, NM(82), SITE(31260), t49682, uint32_t(5)); }); });
if (less(({ const Value t49683[] = {Value(6.0)}; call(r_26214, undefined, t49683, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_26233 = 0.0;
for (; ({ double t49685 = e_26233; (t49685 < ((num(w_26220) / 1.6) - 1.0)); }); (e_26233 = (e_26233 + 1.0))) {
(void)({ const Value t49686 = P14_26213; ({ const Value t49687[] = {Value((0.2 + (e_26233 * 1.6))), Value(h4_26223), Value(0.8), Value(0.6), wall4_26224}; invoke(t49686, NM(82), SITE(31261), t49687, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t49688 = P14_26213; ({ const Value t49689[] = {listed({listed({Value((-0.4)), Value((h4_26223 - 0.1))}), listed({Value(0.8), Value((h4_26223 + 1.9))}), listed({Value((num(w_26220) - 0.8)), Value((h4_26223 + 1.9))}), listed({add(w_26220, Value(0.4)), Value((h4_26223 - 0.1))})}), (less(({ const Value t49691[] = {Value(7.0)}; call(r_26214, undefined, t49691, uint32_t(1)); }), Value(0.6), 0) ? tile_26226 : ({ const Value t49690[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_26215, undefined, t49690, uint32_t(1)); }))}; invoke(t49688, NM(245), SITE(31262), t49689, uint32_t(2)); }); });
}
if (big3_26227) {
{ double e_26234 = 0.0;
for (; (e_26234 < 5.0); (e_26234 = (e_26234 + 1.0))) {
(void)({ const Value t49693 = P14_26213; ({ const Value t49694[] = {({ const Value t49695[] = {Value(({ double t49696 = (num(i_26216) * 9.0); (t49696 + e_26234); })), Value((num(w_26220) * num(({ const Value t49697[] = {Value((40.0 + e_26234))}; call(r_26214, undefined, t49697, uint32_t(1)); })))), Value((h4_26223 * num(({ const Value t49698[] = {Value((45.0 + e_26234))}; call(r_26214, undefined, t49698, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_2255, undefined, t49695, uint32_t(7)); }), ({ const Value t49699[] = {K_26212, Value(0.06)}; call(G.dark2_2545, undefined, t49699, uint32_t(2)); }), Value(false)}; invoke(t49693, NM(245), SITE(31263), t49694, uint32_t(3)); }); });
} }
}
if ((kind3_26221 == 1.0)) {
{ double e_26235 = 0.0;
for (; (e_26235 < 3.0); (e_26235 = (e_26235 + 1.0))) {
{
double x_26236 = ((num(w_26220) * (e_26235 + 0.5)) / 3.0);
(void)({ const Value t49701 = P14_26213; ({ const Value t49702[] = {listed({listed({Value((x_26236 - 1.0)), Value(0.0)}), listed({Value((x_26236 - 1.0)), Value(1.9)}), listed({Value((x_26236 - 1.0)), Value(2.8), Value(x_26236), Value(2.85)}), listed({Value((x_26236 + 1.0)), Value(2.8), Value((x_26236 + 1.0)), Value(1.9)}), listed({Value((x_26236 + 1.0)), Value(0.0)})}), ({ const Value t49703 = K_26212; ({ const Value t49704[] = {({ const Value t49705 = K_26212; ({ const Value t49706[] = {({ const Value t49707 = L3_26219; ({ const Value t49708[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t49707, NM(267), SITE(31264), t49708, uint32_t(1)); }); }), G.WARM16_2536, Value((0.6 * num(get(L3_26219, NM(203), SITE(31265)))))}; invoke(t49705, NM(234), SITE(31266), t49706, uint32_t(3)); }); })}; invoke(t49703, NM(233), SITE(31267), t49704, uint32_t(1)); }); })}; invoke(t49701, NM(481), SITE(31268), t49702, uint32_t(2)); }); });
}
} }
} else {
{
double x_26237 = (num(w_26220) * (0.2 + (0.1 * num(({ const Value t49709[] = {Value(8.0)}; call(r_26214, undefined, t49709, uint32_t(1)); })))));
(void)({ const Value t49710 = P14_26213; ({ const Value t49711[] = {Value((x_26237 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood4_26225}; invoke(t49710, NM(82), SITE(31269), t49711, uint32_t(5)); }); });
if (less(({ const Value t49712[] = {Value(9.0)}; call(r_26214, undefined, t49712, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_26238 = (num(w_26220) * 0.5); double b_26239 = (num(w_26220) * 0.4);
(void)({ const Value t49713 = P14_26213; ({ const Value t49714[] = {Value(a2_26238), Value(0.5), Value(b_26239), Value(1.8), ({ const Value t49715[] = {K_26212, ({ const Value t49716[] = {Value(10.0)}; call(r_26214, undefined, t49716, uint32_t(1)); })}; call(G.glass_2551, undefined, t49715, uint32_t(2)); })}; invoke(t49713, NM(82), SITE(31270), t49714, uint32_t(5)); }); });
(void)({ const Value t49717 = P14_26213; ({ const Value t49718[] = {listed({listed({Value((a2_26238 - 0.2)), Value(2.5)}), listed({Value((a2_26238 - 0.5)), Value(2.0)}), listed({Value(((a2_26238 + b_26239) + 0.5)), Value(2.0)}), listed({Value(((a2_26238 + b_26239) + 0.2)), Value(2.5)})}), ({ const Value t49719[] = {({ Value t49721 = G.SHADE_2475; element(t49721, double(i32((num(({ const Value t49720[] = {Value(11.0)}; call(r_26214, undefined, t49720, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_26215, undefined, t49719, uint32_t(1)); })}; invoke(t49717, NM(245), SITE(31271), t49718, uint32_t(2)); }); });
(void)({ const Value t49722 = P14_26213; ({ const Value t49723[] = {({ Value t49725 = listed({TX(2077), TX(2078), TX(2079), TX(2080), TX(2081), TX(2082), TX(2083)}); element(t49725, double(i32((num(({ const Value t49724[] = {Value(12.0)}; call(r_26214, undefined, t49724, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_26238 + (b_26239 / 2.0))), Value(2.66), Value(0.5), ({ const Value t49726[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_26215, undefined, t49726, uint32_t(1)); })}; invoke(t49722, NM(37), SITE(31272), t49723, uint32_t(5)); }); });
}
} else {
for (Walk t49727(listed({Value(0.52), Value(0.78)})); t49727.next();) { Value q2_26240 = t49727.now();
{
(void)({ const Value t49728 = P14_26213; ({ const Value t49729[] = {Value((num(w_26220) * num(q2_26240))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t49730[] = {K_26212, ({ const Value t49731[] = {i_26216, Value(double(i32((num(q2_26240) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t49731, uint32_t(2)); })}; call(G.pane3_2240, undefined, t49730, uint32_t(2)); })}; invoke(t49728, NM(82), SITE(31273), t49729, uint32_t(5)); }); });
(void)({ const Value t49732 = P14_26213; ({ const Value t49733[] = {Value(((num(w_26220) * num(q2_26240)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh3_26228}; invoke(t49732, NM(82), SITE(31274), t49733, uint32_t(5)); }); });
(void)({ const Value t49734 = P14_26213; ({ const Value t49735[] = {Value(((num(w_26220) * num(q2_26240)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh3_26228}; invoke(t49734, NM(82), SITE(31275), t49735, uint32_t(5)); }); });
}
}
}
}
}
if (two7_26222) {
{
for (Walk t49736(listed({Value(0.18), Value(0.46), Value(0.74)})); t49736.next();) { Value q2_26241 = t49736.now();
{
(void)({ const Value t49737 = P14_26213; ({ const Value t49738[] = {Value((num(w_26220) * num(q2_26241))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t49739[] = {K_26212, ({ const Value t49740[] = {i_26216, Value(double(i32((num(q2_26241) * 20.0)) | i32(0.0)))}; call(G.hash_226, undefined, t49740, uint32_t(2)); })}; call(G.pane3_2240, undefined, t49739, uint32_t(2)); })}; invoke(t49737, NM(82), SITE(31276), t49738, uint32_t(5)); }); });
if (big3_26227) {
{
(void)({ const Value t49741 = P14_26213; ({ const Value t49742[] = {Value(((num(w_26220) * num(q2_26241)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh3_26228}; invoke(t49741, NM(82), SITE(31277), t49742, uint32_t(5)); }); });
(void)({ const Value t49743 = P14_26213; ({ const Value t49744[] = {Value(((num(w_26220) * num(q2_26241)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh3_26228}; invoke(t49743, NM(82), SITE(31278), t49744, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t49745[] = {Value(13.0)}; call(r_26214, undefined, t49745, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26242 = 0.3; double b_26243 = (num(w_26220) - 0.3);
(void)({ const Value t49746 = P14_26213; ({ const Value t49747[] = {listed({listed({listed({Value(a2_26242), Value(3.3)}), listed({Value(a2_26242), Value(3.0)})}), listed({listed({Value(b_26243), Value(3.3)}), listed({Value(b_26243), Value(3.0)})})}), wood4_26225, Value(2.0)}; invoke(t49746, NM(246), SITE(31279), t49747, uint32_t(3)); }); });
(void)({ const Value t49748 = P14_26213; ({ const Value t49749[] = {Value(a2_26242), Value(3.1), Value((b_26243 - a2_26242)), Value(0.24), wood4_26225}; invoke(t49748, NM(82), SITE(31280), t49749, uint32_t(5)); }); });
(void)({ const Value t49750 = P14_26213; ({ const Value t49751[] = {({ Arr* t49752 = array(2); t49752->push(listed({listed({Value(a2_26242), Value(4.2)}), listed({Value(b_26243), Value(4.2)})})); spread(t49752, ({ const Value t49753 = global(NM(154), SITE(31281)); ({ const Value t49754[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2972, "", 2, {Value(a2_26242), Value(b_26243)}, 2))}; invoke(t49753, NM(100), SITE(31282), t49754, uint32_t(2)); }); })); Value{t49752}; }), wood4_26225, Value(1.0)}; invoke(t49750, NM(246), SITE(31283), t49751, uint32_t(3)); }); });
(void)({ const Value t49755 = P14_26213; ({ const Value t49756[] = {({ const Value t49757 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t49758[] = {Value(function(w2973, "", 1, {Value(a2_26242), Value(b_26243)}, 2))}; invoke(t49757, NM(16), SITE(31284), t49758, uint32_t(1)); }); }), wood4_26225, Value(Jmax(1.2, (0.13 * num(get(P14_26213, NM(235), SITE(31285))))))}; invoke(t49755, NM(246), SITE(31286), t49756, uint32_t(3)); }); });
(void)({ const Value t49759 = P14_26213; ({ const Value t49760[] = {listed({listed({Value((a2_26242 - 0.3)), Value(5.9)}), listed({Value(a2_26242), Value(6.5)}), listed({Value(b_26243), Value(6.5)}), listed({Value((b_26243 + 0.3)), Value(5.9)})}), wood4_26225}; invoke(t49759, NM(245), SITE(31287), t49760, uint32_t(2)); }); });
if (less(({ const Value t49761[] = {Value(14.0)}; call(r_26214, undefined, t49761, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_26247 = 0.0;
for (; (e_26247 < 4.0); (e_26247 = (e_26247 + 1.0))) {
(void)({ const Value t49763 = P14_26213; ({ const Value t49764[] = {({ const Value t49765[] = {add(i_26216, Value(e_26247)), Value(((a2_26242 + 1.0) + ((e_26247 * ((b_26243 - a2_26242) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t49765, uint32_t(7)); }), ({ const Value t49766[] = {(truthy(double(i32(e_26247) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_26215, undefined, t49766, uint32_t(1)); }), Value(false)}; invoke(t49763, NM(245), SITE(31288), t49764, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t49767[] = {Value(15.0)}; call(r_26214, undefined, t49767, uint32_t(1)); }), Value(0.4), 0) && less(get(L3_26219, NM(203), SITE(31289)), Value(0.8), 0))) {
(void)({ const Value t49768[] = {K_26212, add(X_26218, Value((num(w_26220) * 0.4))), i_26216, made(SHAPE(4), {(less(({ const Value t49769[] = {Value(16.0)}; call(r_26214, undefined, t49769, uint32_t(1)); }), Value(0.4), 0) ? TX(866) : TX(61)), Value((less(({ const Value t49770[] = {Value(17.0)}; call(r_26214, undefined, t49770, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_2576, undefined, t49768, uint32_t(4)); });
}
(void)({ const Value t49771[] = {K_26212, P14_26213, listed({listed({Value((num(w_26220) * 0.34)), Value(2.7)})}), G.WARM16_2536, Value(1.0), Value(2.2)}; call(G.lampRow_2292, undefined, t49771, uint32_t(6)); });
return undefined;
}
Value w2970(const Call& c) { (void)c;  return Value(f2970(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// visit3 87240
Value f3006(Value s2_26541, Value v_26542, Value len2_26543, bool own8_26544, Value o_26545, Box* A3_26498, Value n3_26507, Value q2_26504, Box* S37_26505, Value held5_26510, Value eager_26508, Value mine5_26509, Value under12_26512, Value asks_26511) { Globals& G = *now_; 
double h4_26546 = (num(len2_26543) / 2.0); double u2_26547 = std::fabs(num(v_26542)); Value far7_26548 = (own8_26544 ? ({ const Value t50783[] = {Value(u2_26547), Value(({ Value t50785 = get(A3_26498->v, NM(95), SITE(31915)); (num(t50785) * Jsign(num(({ const Value t50784 = v_26542; truthy(t50784) ? t50784 : Value(1.0); })))); }))}; call(G.reach4_2657, undefined, t50783, uint32_t(2)); }) : Value((((u2_26547 * 2.3) + ((u2_26547 * u2_26547) / 16.0)) + 17.0)));
{ double k_26549 = 0.0;
for (; less(Value(k_26549), n3_26507, 0); (k_26549 = (k_26549 + 1.0))) {
{
double d_26550 = (num(({ Value t50787 = get(q2_26504, NM(1585), SITE(31916)); element(t50787, k_26549); })) - num(s2_26541)); bool slow5_26551 = (u2_26547 < 0.7); Value dirs_26552 = (own8_26544 ? (slow5_26551 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(Jsign(num(v_26542)))})) : listed({get(o_26545, NM(114), SITE(31917))}));
if ((std::fabs(d_26550) < (h4_26546 + ((own8_26544 || (((d_26550 * num(get(o_26545, NM(114), SITE(31918)))) < 0.0) && less(({ Value t50788 = get(S37_26505->v, NM(112), SITE(31919)); element(t50788, k_26549); }), Value(0.0), 1))) ? 1.6 : 0.3)))) {
{
(void)({ const double t50789 = 1.0; put(held5_26510, Value(k_26549), Value(t50789)); t50789; });
(void)({ const double t50790 = 0.0; put(eager_26508, Value(k_26549), Value(t50790)); t50790; });
if (own8_26544) {
(void)({ const double t50791 = 1.0; put(mine5_26509, Value(k_26549), Value(t50791)); t50791; });
} else {
(void)({ const Value t50792 = element(under12_26512, k_26549); ({ const Value t50793[] = {o_26545}; invoke(t50792, NM(232), SITE(31920), t50793, uint32_t(1)); }); });
}
continue;
}
}
for (Walk t50794(dirs_26552); t50794.next();) { Value g_26554 = t50794.now();
{
double x_26555 = ((d_26550 * num(g_26554)) - h4_26546);
if (((x_26555 > 0.0) && less(Value(x_26555), (slow5_26551 ? Value((own8_26544 ? 9.0 : 22.0)) : far7_26548), 0))) {
{
double t_26556 = (own8_26544 ? (x_26555 / Jmax((u2_26547 + (Jmax(0.0, num(get(A3_26498->v, NM(95), SITE(31921)))) * 0.5)), 1.2)) : ((std::sqrt(((u2_26547 * u2_26547) + (5.0 * x_26555))) - u2_26547) / 2.5));
if (own8_26544) {
{
(void)({ const double t50795 = 1.0; put(mine5_26509, Value(k_26549), Value(t50795)); t50795; });
(void)({ double t50797 = k_26549; ({ const double t50796 = Jmin(num(element(eager_26508, k_26549)), t_26556); put(eager_26508, Value(t50797), Value(t50796)); t50796; }); });
}
} else {
(void)({ const Value t50798 = asks_26511; ({ const Value t50799[] = {listed({Value(t_26556), Value(k_26549), o_26545})}; invoke(t50798, NM(2), SITE(31922), t50799, uint32_t(1)); }); });
}
}
}
}
}
double past_26553 = (std::fabs(d_26550) - h4_26546);
if (((own8_26544 && less(({ Value t50800 = get(S37_26505->v, NM(112), SITE(31923)); element(t50800, k_26549); }), Value(0.5), 1)) && ((past_26553 < 2.6) || ((u2_26547 < 2.0) && (past_26553 < 5.0))))) {
{
(void)({ const double t50801 = 1.0; put(mine5_26509, Value(k_26549), Value(t50801)); t50801; });
(void)({ double t50803 = k_26549; ({ const double t50802 = Jmin(num(element(eager_26508, k_26549)), 2.0); put(eager_26508, Value(t50803), Value(t50802)); t50802; }); });
}
}
}
} }
return undefined;
}
// t 89647
Value f3140(Value q2_27312, Value K_27303, Value U2_27305) { 
return ({ const Value t52365 = K_27303; ({ const Value t52366[] = {({ const Value t52367 = U2_27305; ({ const Value t52368[] = {q2_27312}; invoke(t52367, NM(633), SITE(32943), t52368, uint32_t(1)); }); })}; invoke(t52365, NM(233), SITE(32944), t52366, uint32_t(1)); }); });
}
// at14 94418
double f3382(double i_29146, double n3_29142, double R3_29141) { 
double q2_29147 = (((i_29146 / n3_29142) * 2.0) - 1.0);
return ((Jsign(q2_29147) * Jpow(std::fabs(q2_29147), 1.9)) * R3_29141);
}
// function 94777
Value w3415(const Call& c) { (void)c;     Value q2_29454 = c[0]; 
return ({ const Value t57075 = get(q2_29454, NM(1558), SITE(35822)); truthy(t57075) ? t57075 : Value(0.0); });
}
// function 95248
Value w3453(const Call& c) { (void)c;     Value v_29762 = c[0]; 
return Value((num(v_29762) * 0.7));
}
// lanterngate 96596
Value f3583(Value K_30637, Value i_30638, Value T4_30639) { Globals& G = *now_; 
Value P14_30640 = ({ const Value t60200[] = {K_30637, T4_30639}; call(G.at6_3072, undefined, t60200, uint32_t(2)); }); Value s2_30641 = get(i_30638, NM(106), SITE(37331));
(void)f3550(K_30637, P14_30640, 0.0, 11.6, made(SHAPE(554), {Value(1.0), TX(2310), TX(2311), s2_30641}));
for (Walk t60201(listed({Value((-1.0)), Value(1.0)})); t60201.next();) { Value d_30643 = t60201.now();
{
(void)({ const Value t60202[] = {K_30637, P14_30640, Value((num(d_30643) * 9.0)), Value(2.4)}; call(G.lantern_3066, undefined, t60202, uint32_t(4)); });
}
}
Value t_30642 = ({ const Value t60203[] = {K_30637}; call(G.hourOf_2954, undefined, t60203, uint32_t(1)); });
if ((less(t_30642, Value(6.0), 1) && less(t_30642, Value(22.0), 0))) {
{
{ double e_30644 = 0.0;
for (; (e_30644 < 5.0); (e_30644 = (e_30644 + 1.0))) {
(void)({ const Value t60205[] = {K_30637, get(i_30638, NM(77), SITE(37332)), Value(({ double t60206 = (num(get(i_30638, NM(108), SITE(37333))) - 0.7); (t60206 - (0.2 * Jmod(e_30644, 3.0))); })), Value(({ double t60207 = (num(s2_30641) * 5.0); (t60207 + e_30644); })), Value(24.0), Value((0.7 + (0.1 * e_30644))), ((Jmod(e_30644, 3.0) == 0.0) ? made(SHAPE(553), {TX(2312)}) : Value(object()))}; call(G.goes_3076, undefined, t60205, uint32_t(7)); });
} }
(void)({ const Value t60208[] = {K_30637, add(get(i_30638, NM(77), SITE(37334)), Value(7.0)), Value((num(get(i_30638, NM(108), SITE(37335))) - 0.7)), Value(2.0), s2_30641, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3074, undefined, t60208, uint32_t(7)); });
}
}
return undefined;
}
Value w3583(const Call& c) { (void)c;  return Value(f3583(c[0], c[1], c[2])); }
// dress5 99249
Value f3640(Value K_31142, Value o_31143, Value z_31144, Value H6_31145) { Globals& G = *now_; 
if (!truthy(({ const Value t61626 = G.DRESSED3_3137; ({ const Value t61627[] = {get(o_31143, NM(135), SITE(38041))}; invoke(t61626, NM(57), SITE(38042), t61627, uint32_t(1)); }); }))) {
return undefined;
}
Value x_31146 = ({ const Value t61628 = K_31142; ({ const Value t61629[] = {get(o_31143, NM(77), SITE(38043)), z_31144}; invoke(t61628, NM(296), SITE(38044), t61629, uint32_t(2)); }); }); double m3_31147 = ({ Value t61630 = get(K_31142, NM(181), SITE(38045)); (num(t61630) / num(add(z_31144, get(K_31142, NM(285), SITE(38046))))); }); Value y_31148 = ({ const Value t61631 = K_31142; ({ const Value t61632[] = {({ const Value t61633[] = {get(o_31143, NM(77), SITE(38047))}; call(H6_31145, undefined, t61633, uint32_t(1)); }), z_31144}; invoke(t61631, NM(297), SITE(38048), t61632, uint32_t(2)); }); }); const Value t61634 = K_31142; needObject(t61634); Value c2_31149 = get(t61634, NM(128), SITE(38049)); Value L3_31150 = get(t61634, NM(171), SITE(38050)); Value time_31151 = get(t61634, NM(123), SITE(38051));
if (((less(x_31146, Value((num(get(get(K_31142, NM(82), SITE(38052)), NM(7), SITE(38053))) - (9.0 * m3_31147))), 0) || less(x_31146, add(get(K_31142, NM(300), SITE(38054)), Value((9.0 * m3_31147))), 1)) || (m3_31147 < 4.0))) {
return undefined;
}
double id_31152 = double(i32(std::fabs(num(({ const Value t61635 = get(o_31143, NM(49), SITE(38055)); !t61635.none() ? t61635 : Value(Jround(num(get(o_31143, NM(77), SITE(38056))))); })))) | i32(0.0));
(void)({ const Value t61636 = c2_31149; invoke(t61636, NM(31), SITE(38057), nullptr, uint32_t(0)); });
(void)({ const Value t61637 = c2_31149; ({ const Value t61638[] = {x_31146, y_31148}; invoke(t61637, NM(180), SITE(38058), t61638, uint32_t(2)); }); });
(void)({ const Value t61639 = c2_31149; ({ const Value t61640[] = {Value((-std::atan((({ Value t61643 = ({ const Value t61641[] = {add(get(o_31143, NM(77), SITE(38059)), Value(1.0))}; call(H6_31145, undefined, t61641, uint32_t(1)); }); (num(t61643) - num(({ const Value t61642[] = {Value((num(get(o_31143, NM(77), SITE(38060))) - 1.0))}; call(H6_31145, undefined, t61642, uint32_t(1)); }))); }) / 2.0))))}; invoke(t61639, NM(556), SITE(38061), t61640, uint32_t(1)); }); });
Value P14_31154 = ({ const Value t61644[] = {K_31142, Value(0.0), Value(0.0), Value(m3_31147), ({ const Value t61645 = K_31142; ({ const Value t61646[] = {get(K_31142, NM(48), SITE(38062)), Value(0.7)}; invoke(t61645, NM(233), SITE(38063), t61646, uint32_t(2)); }); }), get(o_31143, NM(114), SITE(38064))}; call(G.pen6_2956, undefined, t61644, uint32_t(6)); }); Value on13_31156 = (truthy(get(o_31143, NM(854), SITE(38065))) ? Value(0.0) : ({ const Value t61647[] = {K_31142}; call(G.eve3_2965, undefined, t61647, uint32_t(1)); }));
(void)({ const double t61648 = 0.8; set(c2_31149, NM(162), Value(t61648), SITE(38066)); t61648; });
if (equal(get(o_31143, NM(135), SITE(38067)), TX(2309))) {
{
(void)({ const Value t61649 = P14_31154; ({ const Value t61650[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_31156, Value(0.05), 1) ? ({ const Value t61651 = K_31142; ({ const Value t61652[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_31156))))}; invoke(t61651, NM(233), SITE(38068), t61652, uint32_t(2)); }); }) : f3642(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_31142))}; invoke(t61649, NM(82), SITE(38069), t61650, uint32_t(5)); }); });
if (less(on13_31156, Value(0.1), 1)) {
(void)({ const Value t61653[] = {K_31142, ({ const Value t61654 = P14_31154; ({ const Value t61655[] = {Value(0.0)}; invoke(t61654, NM(83), SITE(38070), t61655, uint32_t(1)); }); }), ({ const Value t61656 = P14_31154; ({ const Value t61657[] = {Value(1.86)}; invoke(t61656, NM(241), SITE(38071), t61657, uint32_t(1)); }); }), Value((1.1 * m3_31147)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_31156)))}; call(G.glow2_2242, undefined, t61653, uint32_t(6)); });
}
(void)({ const Value t61658 = P14_31154; ({ const Value t61659[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t61660 = K_31142; ({ const Value t61661[] = {(less(f3641(1.0, id_31152), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_31156))))}; invoke(t61660, NM(233), SITE(38072), t61661, uint32_t(2)); }); }), Value(false)}; invoke(t61658, NM(82), SITE(38073), t61659, uint32_t(6)); }); });
}
} else {
if (equal(get(o_31143, NM(135), SITE(38074)), TX(2361))) {
{
Value q2_31160 = element(G.LINER_3136, Jmod(id_31152, 4.0));
(void)({ const Value t61662 = P14_31154; ({ const Value t61663[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3642(q2_31160, MISSING, K_31142), Value(false)}; invoke(t61662, NM(82), SITE(38075), t61663, uint32_t(6)); }); });
(void)({ const Value t61664 = P14_31154; ({ const Value t61665[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3642(q2_31160, MISSING, K_31142), Value(false)}; invoke(t61664, NM(82), SITE(38076), t61665, uint32_t(6)); }); });
(void)({ const Value t61666 = P14_31154; ({ const Value t61667[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3642(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_31142)}; invoke(t61666, NM(82), SITE(38077), t61667, uint32_t(5)); }); });
(void)({ const Value t61668 = P14_31154; ({ const Value t61669[] = {add(element(listed({TX(2362), TX(2363), TX(2364), TX(2365), TX(2366)}), Jmod(id_31152, 5.0)), TX(2367)), Value((less(get(o_31143, NM(114), SITE(38078)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t61670 = K_31142; ({ const Value t61671[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_31156))))}; invoke(t61670, NM(233), SITE(38079), t61671, uint32_t(2)); }); })}; invoke(t61668, NM(37), SITE(38080), t61669, uint32_t(5)); }); });
if (less(on13_31156, Value(0.05), 1)) {
{
Value lit6_31161 = ({ const Value t61672 = K_31142; ({ const Value t61673[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_31156)))}; invoke(t61672, NM(233), SITE(38081), t61673, uint32_t(2)); }); });
for (Walk t61674(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t61674.next();) { const Value t61675 = listOf(t61674.now()); Value a2_31162 = element(t61675, 0.0); Value b_31163 = element(t61675, 1.0);
(void)({ const Value t61676 = P14_31154; ({ const Value t61677[] = {a2_31162, Value(1.36), Value((num(b_31163) - num(a2_31162))), Value(1.04), lit6_31161, Value(false)}; invoke(t61676, NM(82), SITE(38082), t61677, uint32_t(6)); }); });
}
for (Walk t61678(listed({Value((-0.28)), Value(0.37)})); t61678.next();) { Value a2_31164 = t61678.now();
(void)({ const Value t61679 = P14_31154; ({ const Value t61680[] = {a2_31164, Value(0.56), Value(0.57), Value(1.94), lit6_31161, Value(false)}; invoke(t61679, NM(82), SITE(38083), t61680, uint32_t(6)); }); });
}
{ double e_31165 = 0.0;
for (; (e_31165 < 6.0); (e_31165 = (e_31165 + 1.0))) {
if (less(f3641((10.0 + e_31165), id_31152), Value(0.7), 0)) {
{
Value x2_31166 = ({ Value t61682 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t61682, e_31165); }); Value q3_31167 = ({ const Value t61683 = K_31142; ({ const Value t61684[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_31156)))}; invoke(t61683, NM(233), SITE(38084), t61684, uint32_t(2)); }); });
(void)({ const Value t61685 = P14_31154; ({ const Value t61686[] = {x2_31166, Value(1.84), Value(0.13), q3_31167, Value(false)}; invoke(t61685, NM(231), SITE(38085), t61686, uint32_t(5)); }); });
(void)({ const Value t61687 = P14_31154; ({ const Value t61688[] = {listed({listed({Value((num(x2_31166) - 0.24)), Value(1.36)}), listed({Value((num(x2_31166) - 0.17)), Value(1.68)}), listed({add(x2_31166, Value(0.17)), Value(1.68)}), listed({add(x2_31166, Value(0.24)), Value(1.36)})}), q3_31167, Value(false)}; invoke(t61687, NM(245), SITE(38086), t61688, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_31143, NM(135), SITE(38087)), TX(2368))) {
{
Value q2_31168 = element(G.LINER_3136, Jmod(id_31152, 5.0));
(void)({ const Value t61689 = P14_31154; ({ const Value t61690[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3642(q2_31168, MISSING, K_31142), Value(false)}; invoke(t61689, NM(82), SITE(38088), t61690, uint32_t(6)); }); });
(void)({ const Value t61691 = P14_31154; ({ const Value t61692[] = {element(listed({TX(2369), TX(2370), TX(2371), TX(2372), TX(2373)}), Jmod(id_31152, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3642(G.WHITE23_2945, 0.05, K_31142)}; invoke(t61691, NM(37), SITE(38089), t61692, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_31143, NM(135), SITE(38090)), TX(2252)) || equal(get(o_31143, NM(135), SITE(38091)), TX(2256))) || equal(get(o_31143, NM(135), SITE(38092)), TX(2346)))) {
{
if ((m3_31147 > 7.0)) {
(void)({ const Value t61693 = P14_31154; ({ const Value t61694[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3642(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_31142), Value(false)}; invoke(t61693, NM(82), SITE(38093), t61694, uint32_t(6)); }); });
}
if (((equal(get(o_31143, NM(135), SITE(38094)), TX(2346)) && !truthy(get(o_31143, NM(540), SITE(38095)))) && less(f3641(1.0, id_31152), Value(0.62), 0))) {
{
Value u_31169 = f3641(2.0, id_31152);
if (less(u_31169, Value(0.3), 0)) {
{
{ double e_31170 = 0.0;
for (; (e_31170 < 4.0); (e_31170 = (e_31170 + 1.0))) {
(void)({ const Value t61696 = P14_31154; ({ const Value t61697[] = {Value(((-1.6) + (e_31170 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t61698[] = {Value(id_31152), Value(e_31170)}; call(G.hash_226, undefined, t61698, uint32_t(2)); }))))), f3642(({ Value t61699 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t61699, Jmod(e_31170, 3.0)); }), MISSING, K_31142)}; invoke(t61696, NM(82), SITE(38096), t61697, uint32_t(5)); }); });
} }
}
} else {
if (less(u_31169, Value(0.55), 0)) {
{
(void)({ const Value t61700 = P14_31154; ({ const Value t61701[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3642(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_31142)}; invoke(t61700, NM(245), SITE(38097), t61701, uint32_t(2)); }); });
}
} else {
if (less(u_31169, Value(0.8), 0)) {
{
(void)({ const Value t61702 = P14_31154; ({ const Value t61703[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3642(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_31142), Value(1.3)}; invoke(t61702, NM(246), SITE(38098), t61703, uint32_t(3)); }); });
(void)({ const Value t61704 = P14_31154; ({ const Value t61705[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3642(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_31142)}; invoke(t61704, NM(82), SITE(38099), t61705, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t61706 = P14_31154; ({ const Value t61707[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3642(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_31142)}; invoke(t61706, NM(82), SITE(38100), t61707, uint32_t(5)); }); });
(void)({ const Value t61708 = P14_31154; ({ const Value t61709[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t61710 = K_31142; ({ const Value t61711[] = {G.BLACK20_2948, Value(0.3)}; invoke(t61710, NM(233), SITE(38101), t61711, uint32_t(2)); }); }), Value(0.7)}; invoke(t61708, NM(246), SITE(38102), t61709, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_31143, NM(135), SITE(38103)), TX(2374))) {
{
Value a2_31171 = ({ const Value t61712 = K_31142; ({ const Value t61713[] = {add(TX(2375), Value(Jmod(id_31152, 40.0))), Value(1.4)}; invoke(t61712, NM(363), SITE(38104), t61713, uint32_t(2)); }); });
(void)({ const Value t61714 = c2_31149; invoke(t61714, NM(159), SITE(38105), nullptr, uint32_t(0)); });
{ double e_31172 = 0.0;
for (; (e_31172 < 4.0); (e_31172 = (e_31172 + 1.0))) {
{
double u_31173 = Jmod((Jmod(num(add(a2_31171, Value((e_31172 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t61716 = c2_31149; ({ const Value t61717[] = {({ const Value t61718 = P14_31154; ({ const Value t61719[] = {Value((((-3.4) + (u_31173 * 1.2)) + e_31172))}; invoke(t61718, NM(83), SITE(38106), t61719, uint32_t(1)); }); }), ({ const Value t61720 = P14_31154; ({ const Value t61721[] = {Value(1.6)}; invoke(t61720, NM(241), SITE(38107), t61721, uint32_t(1)); }); })}; invoke(t61716, NM(166), SITE(38108), t61717, uint32_t(2)); }); });
(void)({ const Value t61722 = c2_31149; ({ const Value t61723[] = {({ const Value t61724 = P14_31154; ({ const Value t61725[] = {Value((((-2.4) + u_31173) + e_31172))}; invoke(t61724, NM(83), SITE(38109), t61725, uint32_t(1)); }); }), ({ const Value t61726 = P14_31154; ({ const Value t61727[] = {Value(2.4)}; invoke(t61726, NM(241), SITE(38110), t61727, uint32_t(1)); }); }), ({ const Value t61728 = P14_31154; ({ const Value t61729[] = {Value((((-2.2) + (u_31173 * 1.2)) + e_31172))}; invoke(t61728, NM(83), SITE(38111), t61729, uint32_t(1)); }); }), ({ const Value t61730 = P14_31154; ({ const Value t61731[] = {Value(3.3)}; invoke(t61730, NM(241), SITE(38112), t61731, uint32_t(1)); }); })}; invoke(t61722, NM(212), SITE(38113), t61723, uint32_t(4)); }); });
}
} }
(void)({ const Value t61732 = f3642(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_31142); set(c2_31149, NM(158), t61732, SITE(38114)); t61732; });
(void)({ const double t61733 = 1.4; set(c2_31149, NM(162), Value(t61733), SITE(38115)); t61733; });
(void)({ const Value t61734 = c2_31149; invoke(t61734, NM(163), SITE(38116), nullptr, uint32_t(0)); });
}
} else {
{
Value pic2_31174 = element(G.BAND_2952, Jmod(id_31152, 7.0));
(void)({ const Value t61735 = P14_31154; ({ const Value t61736[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3642(({ const Value t61737 = K_31142; ({ const Value t61738[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic2_31174, Value(0.3)}; invoke(t61737, NM(234), SITE(38117), t61738, uint32_t(3)); }); }), 0.1, K_31142)}; invoke(t61735, NM(82), SITE(38118), t61736, uint32_t(5)); }); });
(void)({ const Value t61739 = P14_31154; ({ const Value t61740[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3642(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_31142), Value(false)}; invoke(t61739, NM(481), SITE(38119), t61740, uint32_t(3)); }); });
(void)({ const Value t61741 = P14_31154; ({ const Value t61742[] = {Value(1.7), Value(2.5), Value(0.56), f3642(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_31142), Value(false)}; invoke(t61741, NM(231), SITE(38120), t61742, uint32_t(5)); }); });
(void)({ const Value t61743 = P14_31154; ({ const Value t61744[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3642(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_31142), Value(false)}; invoke(t61743, NM(245), SITE(38121), t61744, uint32_t(3)); }); });
if (less(on13_31156, Value(0.05), 1)) {
{
Value cols_31175 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_31176 = std::floor((num(time_31151) * 1.6));
for (Walk t61745(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t61745.next();) { const Value t61746 = listOf(t61745.now()); Value yy_31177 = element(t61746, 0.0); Value a2_31178 = element(t61746, 1.0); Value b_31179 = element(t61746, 2.0); Value n3_31180 = element(t61746, 3.0); Value s2_31181 = element(t61746, 4.0);
(void)({ const Value t61747[] = {K_31142, P14_31154, ({ const Value t61748 = global(NM(154), SITE(38122)); ({ const Value t61749[] = {made(SHAPE(11), {n3_31180}), Value(function(w3643, "", 2, {a2_31178, b_31179, n3_31180, yy_31177}, 2))}; invoke(t61748, NM(100), SITE(38123), t61749, uint32_t(2)); }); }), element(cols_31175, Jmod(num(add(s2_31181, Value(k_31176))), 4.0)), on13_31156, Value(1.3)}; call(G.lampRow_2292, undefined, t61747, uint32_t(6)); });
}
(void)({ const Value t61750 = c2_31149; invoke(t61750, NM(31), SITE(38124), nullptr, uint32_t(0)); });
(void)({ const Value t61751 = c2_31149; ({ const Value t61752[] = {Value(1.0), Value(0.22)}; invoke(t61751, NM(155), SITE(38125), t61752, uint32_t(2)); }); });
(void)({ const Value t61753[] = {K_31142, Value(0.0), Value(0.0), Value((7.0 * m3_31147)), element(cols_31175, Jmod(k_31176, 4.0)), Value((0.5 * num(on13_31156)))}; call(G.glow2_2242, undefined, t61753, uint32_t(6)); });
(void)({ const Value t61754 = c2_31149; invoke(t61754, NM(38), SITE(38126), nullptr, uint32_t(0)); });
(void)({ const Value t61755[] = {K_31142, P14_31154, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols_31175, Jmod((k_31176 + 2.0), 4.0)), Value(1.3), on13_31156}; call(G.tube4_2243, undefined, t61755, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t61756 = c2_31149; invoke(t61756, NM(38), SITE(38127), nullptr, uint32_t(0)); });
return undefined;
}
Value w3640(const Call& c) { (void)c;  return Value(f3640(c[0], c[1], c[2], c[3])); }
// sum5 100868
Value f3652(Value q2_31266) { 
return ({ Value t61876 = ({ Value t61875 = element(q2_31266, 0.0); add(t61875, element(q2_31266, 1.0)); }); add(t61876, element(q2_31266, 2.0)); });
}
// band5 102334
Value f3775(Value o0_32294, double y02_32295, Value o1_32296, double y12_32297, Value col_32298, Value R3_32271, Value p_32291, Value q2_32292, Value at__32263, Value L3_32261) { 
return ({ Value t63430 = f3773(p_32291, ({ const Value t63426[] = {p_32291}; call(o0_32294, undefined, t63426, uint32_t(1)); }), Value(y02_32295), at__32263); Value t63431 = f3773(q2_32292, ({ const Value t63427[] = {q2_32292}; call(o0_32294, undefined, t63427, uint32_t(1)); }), Value(y02_32295), at__32263); Value t63432 = f3773(q2_32292, ({ const Value t63428[] = {q2_32292}; call(o1_32296, undefined, t63428, uint32_t(1)); }), Value(y12_32297), at__32263); f3774(t63430, t63431, t63432, f3773(p_32291, ({ const Value t63429[] = {p_32291}; call(o1_32296, undefined, t63429, uint32_t(1)); }), Value(y12_32297), at__32263), col_32298, L3_32261); });
}
// g 104837
Value w3856(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32849 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_32850 = c.fn->held_()[1];  Value e_32855 = restArgs(c, 0); 
return Value((0.08 * (num(({ Arr* t64205 = array(4); t64205->push(i_32849->v); t64205->push(j_32850); t64205->push(Value(661.0)); spread(t64205, e_32855); const Value t64205r = call(G.hash_226, undefined, t64205->a, uint32_t(t64205->n)); keep(t64205); t64205r; })) - 0.5)));
}
// function 107293
Value w3939(const Call& c) { (void)c;     Value s2_33509 = c[0]; 
return listed({get(s2_33509, NM(224), SITE(40241)), (truthy(get(s2_33509, NM(249), SITE(40245))) ? get(get(s2_33509, NM(249), SITE(40242)), NM(225), SITE(40243)) : get(s2_33509, NM(225), SITE(40244)))});
}
// go4 107399
Value f3952(Value s2_33549) { 
if (truthy(get(s2_33549, NM(1722), SITE(40424)))) {
return get(s2_33549, NM(1722), SITE(40425));
}
Value u_33550 = get(s2_33549, NM(1290), SITE(40426)); Value d_33551 = (truthy(u_33550) ? (equal(get(u_33550, NM(1714), SITE(40428)), TX(2415)) ? f3952(u_33550) : get(u_33550, NM(96), SITE(40427))) : Value(0.0));
(void)({ const Value t65675 = ({ const Value t65674 = d_33551; truthy(t65674) ? t65674 : Value(1e-9); }); set(s2_33549, NM(1722), t65675, SITE(40429)); t65675; });
(void)({ const Value t65676 = s2_33549; const Value t65678 = get(t65676, NM(96), SITE(40430)); const Value t65679 = add(t65678, d_33551); set(t65676, NM(96), t65679, SITE(40431)); t65679; });
return get(s2_33549, NM(1722), SITE(40432));
}
// function 107692
Value w4011(const Call& c) { (void)c;   const Value w_33827 = c.fn->held_()[0];  Value v_33847 = c[0]; 
return Value(less(v_33847, Value((num(w_33827) * 1.1)), 1));
}
// function 107828
Value w4035(const Call& c) { (void)c;     Value a2_33988 = c[0]; Value q2_33989 = c[1]; 
return listed({Value(({ Value t66326 = element(a2_33988, 0.0); Jmin(num(t66326), num(element(q2_33989, 0.0))); })), Value(({ Value t66327 = element(a2_33988, 1.0); Jmin(num(t66327), num(element(q2_33989, 1.0))); })), Value(({ Value t66328 = element(a2_33988, 2.0); Jmax(num(t66328), num(element(q2_33989, 2.0))); })), Value(({ Value t66329 = element(a2_33988, 3.0); Jmax(num(t66329), num(element(q2_33989, 3.0))); }))});
}
// function 107844
Value w4046(const Call& c) { (void)c;   const Value p_34011 = c.fn->held_()[0];  Value e_34013 = c[0]; 
return Value(equal(element(e_34013, 0.0), p_34011));
}
// H6 108189
Value f4088(Value x_34311, double b_34312, Value ground5_34288, Value off3_34287, Value sg_34291, Value M7_34292, Value cols_34293, Value sc_34283, Value out10_34285) { 
Value p_34313 = f4086(x_34311, cols_34293, sc_34283, M7_34292, sg_34291, out10_34285);
return ({ const Value t66750[] = {p_34313, ({ Value t66752 = ({ const Value t66751[] = {p_34313}; call(off3_34287, undefined, t66751, uint32_t(1)); }); add(t66752, Value((num(sg_34291) * b_34312))); }), Value((num(M7_34292) - (num(sg_34291) * num(x_34311))))}; call(ground5_34288, undefined, t66750, uint32_t(3)); });
}
// list 109374
Value w4167(const Call& c) { (void)c;   const Value w_34741 = c.fn->held_()[0];  Value a2_34756 = c[0]; Value b_34757 = c[1]; Value kind3_34758 = c[2]; 
return (truthy(({ const Value t67653 = kind3_34758; !truthy(t67653) ? t67653 : Value(!equal(kind3_34758, TX(172))); })) ? Value(array()) : ({ const Value t67651 = w_34741; ({ const Value t67652[] = {a2_34756, b_34757, TX(172)}; invoke(t67651, NM(74), SITE(41967), t67652, uint32_t(3)); }); }));
}
// at14 109816
Value f4222(Value X_35162, double h4_35163, Value A3_35153, Value m3_35156, double o_35159, Value e_35158) { 
Value p_35164 = ({ const Value t68428 = get(A3_35153, NM(1433), SITE(42377)); ({ const Value t68429[] = {add(get(m3_35156, NM(77), SITE(42378)), X_35162), Value(o_35159), Value(h4_35163)}; invoke(t68428, NM(826), SITE(42379), t68429, uint32_t(3)); }); });
return listed({Value(({ Value t68430 = element(p_35164, 0.0); (num(t68430) - num(element(e_35158, 0.0))); })), Value(({ Value t68431 = element(p_35164, 1.0); (num(t68431) - num(element(e_35158, 1.0))); })), Value(({ Value t68432 = element(p_35164, 2.0); (num(t68432) - num(element(e_35158, 2.0))); }))});
}
// draw 112983
Value w4370(const Call& c) { (void)c;   const Value o_36002 = c.fn->held_()[0]; const Value wear4_36009 = c.fn->held_()[1]; const Value p_36008 = c.fn->held_()[2]; const Value K_36003 = c.fn->held_()[3];  Value c2_36030 = c[0]; Value k_36031 = c[1]; 
return ({ Value t69566 = ({ Obj* t69562 = object(24); copyInto(t69562, get(o_36002, NM(112), SITE(43103))); t69562->put(NM(543), wear4_36009); t69562->put(NM(135), get(o_36002, NM(56), SITE(43104))); t69562->put(NM(555), get(o_36002, NM(555), SITE(43105))); t69562->put(NM(77), Value(0.0)); t69562->put(NM(114), Value(1.0)); t69562->put(NM(542), Value(1.0)); t69562->put(NM(284), Value(function(w4371, "tone", 1, {}, 2))); t69562->put(NM(48), f4368(p_36008, 0.5)); t69562->put(NM(558), TX(1559)); t69562->put(NM(188), f4368(p_36008, 0.3)); t69562->put(NM(161), ({ const Value t69564 = ({ const bool t69563 = equal(get(o_36002, NM(56), SITE(43106)), TX(1969)); !t69563 ? Value(t69563) : get(o_36002, NM(1790), SITE(43107)); }); truthy(t69564) ? t69564 : p_36008; })); t69562->put(NM(561), ({ const Value t69565 = get(o_36002, NM(1790), SITE(43108)); truthy(t69565) ? t69565 : p_36008; })); t69562->put(NM(203), TX(2500)); t69562->put(NM(266), TX(2501)); t69562->put(NM(4), Value(1.1)); t69562->put(NM(247), Value(false)); t69562->put(NM(535), Value(false)); t69562->put(NM(574), Value(false)); t69562->put(NM(572), Value(false)); t69562->put(NM(530), Value(0.0)); t69562->put(NM(123), Value(0.0)); t69562->put(NM(326), Value(0.0)); t69562->put(NM(93), Value(true)); Value{t69562}; }); Value t69567 = Value(function(w4372, "", 1, {K_36003, k_36031}, 2)); Value t69568 = Value(function(w4373, "", 1, {k_36031}, 2)); double t69569 = (100.0 * num(k_36031)); f479(c2_36030, t69566, t69567, t69568, t69569, Value(function(w4374, "", 0, {}, 2))); });
}
// uS 113308
Value f4420(Value x_36315, Value y_36316, double kS_36114, double S37_36106, double sideY_36115, double TT_36108) { 
return listed({Value((((3.0 * kS_36114) + (num(x_36315) * kS_36114)) / S37_36106)), Value((((sideY_36115 - 3.0) - (num(y_36316) * kS_36114)) / TT_36108))});
}
// function 113357
Value w4433(const Call& c) { Globals& G = *now_; (void)c;   const Value back0_36354 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1]; const Value E2_36100 = c.fn->held_()[2]; const double M7_36352 = num(c.fn->held_()[3]); const Value W8_36343 = c.fn->held_()[4]; const Value TOP13_36353 = c.fn->held_()[5]; const Value O2_36342 = c.fn->held_()[6]; Box* topH_36146 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value base10_36346 = c.fn->held_()[8]; Box* hem_36351 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value roof4_36347 = c.fn->held_()[10]; const Value bay4_36348 = c.fn->held_()[11];  Value u_36405 = c[0]; 
Value z_36406 = add(back0_36354, Value((num(u_36405) * (num(len2_36112) - num(back0_36354))))); const Value t70696 = listOf(f4432(z_36406, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)); Value t_36407 = element(t70696, 0.0); Value b_36408 = element(t70696, 1.0); Value pl_36409 = ({ const Value t70697[] = {get(E2_36100, NM(445), SITE(43735)), Value((num(z_36406) / num(len2_36112)))}; call(G.line4_3621, undefined, t70697, uint32_t(2)); }); double d_36410 = Jmin(3.2, ((num(t_36407) - num(b_36408)) * 0.25)); Value l_36411 = Value(array());
{ double k_36413 = 0.0;
for (; (k_36413 <= M7_36352); (k_36413 = (k_36413 + 1.0))) {
{
Value y_36414 = (truthy(get(E2_36100, NM(1802), SITE(43737))) ? Value(({ double t70702 = ({ Value t70700 = add(b_36408, Value((k_36413 * 0.1))); Jmax(num(t70700), num(({ Value t70699 = get(E2_36100, NM(1802), SITE(43736)); element(t70699, k_36413); }))); }); Jmin(t70702, ({ double t70701 = (num(t_36407) - d_36410); (t70701 - ((M7_36352 - k_36413) * 0.1)); })); })) : add(b_36408, Value((({ double t70703 = ((num(t_36407) - d_36410) - num(b_36408)); (t70703 * k_36413); }) / M7_36352))));
(void)({ const Value t70704 = l_36411; ({ const Value t70705[] = {listed({f4431((num(f4425(y_36414, E2_36100)) * num(pl_36409)), y_36414, z_36406, E2_36100), y_36414, z_36406})}; invoke(t70704, NM(2), SITE(43738), t70705, uint32_t(1)); }); });
}
} }
Value we_36412 = element(element(l_36411, M7_36352), 0.0);
for (Walk t70706(TOP13_36353); t70706.next();) { Value q2_36415 = t70706.now();
(void)({ const Value t70707 = l_36411; ({ const Value t70708[] = {listed({Value((num(we_36412) * num(q2_36415))), Value((num(t_36407) - (d_36410 * Jpow(num(q2_36415), 5.0)))), z_36406})}; invoke(t70707, NM(2), SITE(43739), t70708, uint32_t(1)); }); });
}
return l_36411;
}
// function 113541
Value w4484(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value ring6_36356 = c.fn->held_()[1]; const Value nor_36359 = c.fn->held_()[2];  const Value t70955 = listOf(c[0]); Value a2_36603 = element(t70955, 0.0); Value b_36604 = element(t70955, 1.0); 
return made(SHAPE(633), {({ const Value t70956[] = {element(element(ring6_36356, a2_36603), b_36604)}; call(q2_36598, undefined, t70956, uint32_t(1)); }), ({ const Value t70957[] = {element(element(nor_36359, a2_36603), b_36604)}; call(q2_36598, undefined, t70957, uint32_t(1)); })});
}
// tail2 116112
Value f4589(Value P14_37216, double top2_37217, Value o_37218) { Globals& G = *now_; if (missing(o_37218)) o_37218 = Value(object()); 
Value fr_37219 = ({ const Value t71670[] = {Value((-num(({ const Value t71671 = get(o_37218, NM(4), SITE(44165)); !t71671.none() ? t71671 : Value(124.0); })))), Value((top2_37217 - 16.0)), ({ const Value t71672 = get(o_37218, NM(4), SITE(44166)); !t71672.none() ? t71672 : Value(124.0); }), Value(top2_37217), Value(2.0)}; call(G.bx_3628, undefined, t71670, uint32_t(5)); }); double y_37220 = (top2_37217 - 34.0);
(void)({ const Value t71673 = P14_37216; ({ const Value t71674[] = {({ const Value t71675[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37217 - 16.0)), Value(1.0)}; call(G.bx_3628, undefined, t71675, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71673, NM(96), SITE(44167), t71674, uint32_t(2)); }); });
(void)({ const Value t71676 = P14_37216; ({ const Value t71677[] = {({ const Value t71678[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37217 - 16.0)), Value(1.0)}; call(G.bx_3628, undefined, t71678, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71676, NM(1805), SITE(44168), t71677, uint32_t(4)); }); });
(void)({ const Value t71679 = P14_37216; ({ const Value t71680[] = {({ const Value t71681[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_37217 - 14.0))}; call(G.bx_3628, undefined, t71681, uint32_t(4)); }), TX(2510)}; invoke(t71679, NM(96), SITE(44169), t71680, uint32_t(2)); }); });
(void)({ const Value t71682 = P14_37216; ({ const Value t71683[] = {fr_37219, TX(2510)}; invoke(t71682, NM(181), SITE(44170), t71683, uint32_t(2)); }); });
(void)({ const Value t71684 = P14_37216; ({ const Value t71685[] = {fr_37219, Value((top2_37217 - 16.0)), Value(top2_37217), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71684, NM(236), SITE(44171), t71685, uint32_t(4)); }); });
(void)({ const Value t71686 = P14_37216; ({ const Value t71687[] = {({ const Value t71688[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3628, undefined, t71688, uint32_t(5)); }), TX(2532)}; invoke(t71686, NM(181), SITE(44172), t71687, uint32_t(2)); }); });
(void)({ const Value t71689 = P14_37216; ({ const Value t71690[] = {({ const Value t71691[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3628, undefined, t71691, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t71689, NM(236), SITE(44173), t71690, uint32_t(4)); }); });
if (!equal(get(o_37218, NM(1158), SITE(44174)), Value(0.0))) {
{ double x_37221 = 4.0;
for (; (x_37221 < 110.0); (void)(x_37221 = (x_37221 + 26.0))) {
(void)({ const Value t71693 = P14_37216; ({ const Value t71694[] = {({ const Value t71695[] = {listed({Value(x_37221), Value(43.0)}), listed({Value((x_37221 + 12.0)), Value(43.0)}), listed({Value((x_37221 + 18.0)), Value(54.0)}), listed({Value((x_37221 + 6.0)), Value(54.0)})}; call(G.pp_3627, undefined, t71695, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t71693, NM(96), SITE(44175), t71694, uint32_t(3)); }); });
} }
}
(void)({ const Value t71696 = P14_37216; ({ const Value t71697[] = {({ const Value t71698[] = {Value(76.0), Value((y_37220 - 1.0)), Value(123.0), Value((y_37220 + 15.0)), Value(2.0)}; call(G.bx_3628, undefined, t71698, uint32_t(5)); }), TX(2510)}; invoke(t71696, NM(96), SITE(44176), t71697, uint32_t(2)); }); });
(void)({ const Value t71699[] = {P14_37216, listed({listed({Value(79.0), Value((y_37220 + 1.0))}), listed({Value(121.0), Value((y_37220 + 1.0))}), listed({Value(121.0), Value((y_37220 + 13.0))}), listed({Value(79.0), Value((y_37220 + 13.0))})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t71699, uint32_t(6)); });
(void)({ const Value t71700 = P14_37216; ({ const Value t71701[] = {({ const Value t71702[] = {listed({Value(108.0), Value((y_37220 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_37220 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_37220 - 1.0)), Value(1.0)})}; call(G.pp_3627, undefined, t71702, uint32_t(3)); }), TX(45)}; invoke(t71700, NM(96), SITE(44177), t71701, uint32_t(2)); }); });
(void)({ const Value t71703[] = {P14_37216, Value((y_37220 + 7.0)), ({ const Value t71704 = get(o_37218, NM(573), SITE(44178)); truthy(t71704) ? t71704 : TX(1830); }), ({ const Value t71705 = get(o_37218, NM(1819), SITE(44179)); !t71705.none() ? t71705 : Value((-44.0)); })}; call(G.plate4_6677, undefined, t71703, uint32_t(4)); });
(void)({ const Value t71706 = P14_37216; ({ const Value t71707[] = {({ const Value t71708[] = {Value(18.0), Value(y_37220), Value(46.0), Value((y_37220 + 14.0)), Value(1.0)}; call(G.bx_3628, undefined, t71708, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t71706, NM(181), SITE(44180), t71707, uint32_t(3)); }); });
return undefined;
}
// function 131808
Value w4641(const Call& c) { Globals& G = *now_; (void)c;     const Value t72524 = listOf(c[0]); Value t_37537 = element(t72524, 1.0); 
return ({ const Value t72525[] = {Value(toStr(t_37537))}; call(G.widthOf_4004, undefined, t72525, uint32_t(1)); });
}
// put6 132134
Value f4653(double X2_37585, double z2_37586, Value o_37587, Value side7_37565, Value w_37548, Value out10_37553, double id_37581, double dir_37577) { Globals& G = *now_; 
double near13_37588 = (less(side7_37565, Value(0.0), 0) ? (z2_37586 - 30.0) : (((30.0 - num(({ const Value t72570[] = {({ const Value t72571 = w_37548; ({ const Value t72572[] = {Value(X2_37585)}; invoke(t72571, NM(116), SITE(44592), t72572, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t72570, uint32_t(1)); }))) + z2_37586) - 35.6));
(void)({ const Value t72573 = out10_37553; ({ const Value t72574[] = {({ Obj* t72575 = object(7); t72575->put(NM(83), Value(X2_37585)); t72575->put(NM(84), side7_37565); t72575->put(NM(108), Value(z2_37586)); t72575->put(NM(112), Value((num(side7_37565) * near13_37588))); t72575->put(NM(110), Value(id_37581)); t72575->put(NM(114), Value(dir_37577)); copyInto(t72575, o_37587); Value{t72575}; })}; invoke(t72573, NM(2), SITE(44593), t72574, uint32_t(1)); }); });
return undefined;
}
// prop 138281
Value f4717(Value c2_38102, Value a2_38103, Value k_38104) { Globals& G = *now_; 
bool left_38105 = (equal(get(a2_38103, NM(57), SITE(45288)), TX(2620)) || equal(get(a2_38103, NM(57), SITE(45289)), TX(1405))); Value x_38106 = (left_38105 ? get(a2_38103, NM(1141), SITE(45290)) : get(a2_38103, NM(1828), SITE(45291))); Value y_38107 = (left_38105 ? get(a2_38103, NM(1142), SITE(45292)) : get(a2_38103, NM(607), SITE(45293))); double d_38108 = ((G.Fc_4255 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t73617 = (less(k_38104, Value(14.0), 0) ? 1.0 : 1.2); set(c2_38102, NM(162), Value(t73617), SITE(45294)); t73617; });
(void)({ const Value t73618 = get(get(a2_38103, NM(91), SITE(45295)), NM(48), SITE(45296)); set(c2_38102, NM(158), t73618, SITE(45297)); t73618; });
(void)({ const Value t73621 = ({ const Value t73620 = ({ Value t73619 = made(SHAPE(677), {TX(366), TX(366), get(get(a2_38103, NM(91), SITE(45298)), NM(143), SITE(45299)), TX(2625), TX(2626), TX(2627), TX(2628)}); element(t73619, get(a2_38103, NM(57), SITE(45300))); }); truthy(t73620) ? t73620 : TX(2629); }); set(c2_38102, NM(25), t73621, SITE(45301)); t73621; });
(void)({ const Value t73622 = c2_38102; invoke(t73622, NM(159), SITE(45302), nullptr, uint32_t(0)); });
if (equal(get(a2_38103, NM(57), SITE(45303)), TX(623))) {
{
(void)({ const Value t73623 = c2_38102; ({ const Value t73624[] = {Value((num(x_38106) - (0.045 * num(k_38104)))), Value((num(y_38107) - (0.1 * num(k_38104)))), Value((0.09 * num(k_38104))), Value((0.11 * num(k_38104)))}; invoke(t73623, NM(214), SITE(45304), t73624, uint32_t(4)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45305)), TX(2630))) {
(void)({ double t73625 = (num(y_38107) - (0.04 * num(k_38104))); f4716(c2_38102, x_38106, t73625, (0.12 * num(k_38104)), 0.3); });
}
if (equal(get(a2_38103, NM(57), SITE(45306)), TX(694))) {
{
double w_38109 = (0.28 * num(k_38104)); double h4_38110 = (0.33 * num(k_38104)); Value t_38111 = add(y_38107, Value((0.05 * num(k_38104))));
(void)({ const Value t73626 = c2_38102; ({ const Value t73627[] = {Value((num(x_38106) - (w_38109 * 0.5))), t_38111, Value(w_38109), Value(h4_38110)}; invoke(t73626, NM(214), SITE(45307), t73627, uint32_t(4)); }); });
(void)({ const Value t73628 = c2_38102; ({ const Value t73629[] = {Value((num(x_38106) - (w_38109 * 0.28))), t_38111}; invoke(t73628, NM(166), SITE(45308), t73629, uint32_t(2)); }); });
(void)({ const Value t73630 = c2_38102; ({ const Value t73631[] = {Value((num(x_38106) - (w_38109 * 0.2))), y_38107}; invoke(t73630, NM(165), SITE(45309), t73631, uint32_t(2)); }); });
(void)({ const Value t73632 = c2_38102; ({ const Value t73633[] = {add(x_38106, Value((w_38109 * 0.2))), y_38107}; invoke(t73632, NM(165), SITE(45310), t73633, uint32_t(2)); }); });
(void)({ const Value t73634 = c2_38102; ({ const Value t73635[] = {add(x_38106, Value((w_38109 * 0.28))), t_38111}; invoke(t73634, NM(165), SITE(45311), t73635, uint32_t(2)); }); });
(void)({ const Value t73636 = c2_38102; ({ const Value t73637[] = {Value((num(x_38106) - (w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.22)))}; invoke(t73636, NM(166), SITE(45312), t73637, uint32_t(2)); }); });
(void)({ const Value t73638 = c2_38102; ({ const Value t73639[] = {add(x_38106, Value((w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.8)))}; invoke(t73638, NM(165), SITE(45313), t73639, uint32_t(2)); }); });
(void)({ const Value t73640 = c2_38102; ({ const Value t73641[] = {add(x_38106, Value((w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.22)))}; invoke(t73640, NM(166), SITE(45314), t73641, uint32_t(2)); }); });
(void)({ const Value t73642 = c2_38102; ({ const Value t73643[] = {Value((num(x_38106) - (w_38109 * 0.32))), add(t_38111, Value((h4_38110 * 0.8)))}; invoke(t73642, NM(165), SITE(45315), t73643, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45316)), TX(2620))) {
{
(void)({ const Value t73644 = c2_38102; ({ const Value t73645[] = {x_38106, add(y_38107, Value((0.11 * num(k_38104)))), Value((0.145 * num(k_38104))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73644, NM(175), SITE(45317), t73645, uint32_t(5)); }); });
(void)({ const Value t73646 = c2_38102; ({ const Value t73647[] = {add(x_38106, Value(((d_38108 * 0.02) * num(k_38104)))), add(y_38107, Value((0.06 * num(k_38104))))}; invoke(t73646, NM(166), SITE(45318), t73647, uint32_t(2)); }); });
(void)({ const Value t73648 = c2_38102; ({ const Value t73649[] = {add(x_38106, Value(((d_38108 * 0.14) * num(k_38104)))), add(y_38107, Value((0.07 * num(k_38104))))}; invoke(t73648, NM(165), SITE(45319), t73649, uint32_t(2)); }); });
(void)({ const Value t73650 = c2_38102; ({ const Value t73651[] = {add(x_38106, Value(((d_38108 * 0.02) * num(k_38104)))), add(y_38107, Value((0.15 * num(k_38104))))}; invoke(t73650, NM(166), SITE(45320), t73651, uint32_t(2)); }); });
(void)({ const Value t73652 = c2_38102; ({ const Value t73653[] = {add(x_38106, Value(((d_38108 * 0.14) * num(k_38104)))), add(y_38107, Value((0.14 * num(k_38104))))}; invoke(t73652, NM(165), SITE(45321), t73653, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45322)), TX(1405))) {
{
(void)({ const Value t73654 = c2_38102; ({ const Value t73655[] = {x_38106, add(y_38107, Value((0.15 * num(k_38104)))), Value((0.19 * num(k_38104))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73654, NM(175), SITE(45323), t73655, uint32_t(5)); }); });
(void)({ const Value t73656 = c2_38102; ({ const Value t73657[] = {add(x_38106, Value((0.06 * num(k_38104)))), add(y_38107, Value((0.15 * num(k_38104))))}; invoke(t73656, NM(166), SITE(45324), t73657, uint32_t(2)); }); });
(void)({ const Value t73658 = c2_38102; ({ const Value t73659[] = {x_38106, add(y_38107, Value((0.15 * num(k_38104)))), Value((0.06 * num(k_38104))), Value(0.0), Value(G.TAU62_4201)}; invoke(t73658, NM(175), SITE(45325), t73659, uint32_t(5)); }); });
{ double n3_38112 = 0.0;
for (; (n3_38112 < 5.0); (n3_38112 = (n3_38112 + 1.0))) {
{
double e_38113 = ((({ double t73661 = n3_38112; (t73661 * G.TAU62_4201); }) / 5.0) + 0.3);
(void)({ const Value t73662 = c2_38102; ({ const Value t73663[] = {add(x_38106, Value(((std::cos(e_38113) * 0.06) * num(k_38104)))), add(y_38107, Value(((0.15 + (std::sin(e_38113) * 0.06)) * num(k_38104))))}; invoke(t73662, NM(166), SITE(45326), t73663, uint32_t(2)); }); });
(void)({ const Value t73664 = c2_38102; ({ const Value t73665[] = {add(x_38106, Value(((std::cos(e_38113) * 0.17) * num(k_38104)))), add(y_38107, Value(((0.15 + (std::sin(e_38113) * 0.17)) * num(k_38104))))}; invoke(t73664, NM(165), SITE(45327), t73665, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_38103, NM(57), SITE(45328)), TX(2631))) {
{
double X_38114 = (num(x_38106) - ((d_38108 * 0.22) * num(k_38104)));
(void)({ const Value t73666 = c2_38102; ({ const Value t73667[] = {Value((X_38114 - (0.08 * num(k_38104)))), Value((num(y_38107) - (0.02 * num(k_38104)))), Value((0.16 * num(k_38104))), Value((0.44 * num(k_38104))), Value((0.05 * num(k_38104)))}; invoke(t73666, NM(1508), SITE(45329), t73667, uint32_t(5)); }); });
(void)({ const Value t73668 = c2_38102; ({ const Value t73669[] = {Value(X_38114), Value((num(y_38107) - (0.02 * num(k_38104))))}; invoke(t73668, NM(166), SITE(45330), t73669, uint32_t(2)); }); });
(void)({ const Value t73670 = c2_38102; ({ const Value t73671[] = {Value(X_38114), Value((num(y_38107) - (0.08 * num(k_38104))))}; invoke(t73670, NM(165), SITE(45331), t73671, uint32_t(2)); }); });
(void)({ const Value t73672 = c2_38102; ({ const Value t73673[] = {Value((X_38114 + ((d_38108 * 0.1) * num(k_38104)))), Value((num(y_38107) - (0.16 * num(k_38104)))), add(x_38106, Value(((d_38108 * 0.06) * num(k_38104)))), Value((num(y_38107) - (0.02 * num(k_38104))))}; invoke(t73672, NM(212), SITE(45332), t73673, uint32_t(4)); }); });
(void)({ const Value t73674 = c2_38102; ({ const Value t73675[] = {add(x_38106, Value(((d_38108 * 0.22) * num(k_38104)))), Value((num(y_38107) - (0.01 * num(k_38104))))}; invoke(t73674, NM(165), SITE(45333), t73675, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45334)), TX(626))) {
{
(void)({ const Value t73676 = c2_38102; ({ const Value t73677[] = {Value((num(x_38106) - ((d_38108 * 0.3) * num(k_38104)))), Value((num(y_38107) - (0.42 * num(k_38104))))}; invoke(t73676, NM(166), SITE(45335), t73677, uint32_t(2)); }); });
(void)({ const Value t73678 = c2_38102; ({ const Value t73679[] = {add(x_38106, Value(((d_38108 * 0.34) * num(k_38104)))), add(y_38107, Value((0.5 * num(k_38104))))}; invoke(t73678, NM(165), SITE(45336), t73679, uint32_t(2)); }); });
(void)({ const Value t73680 = c2_38102; ({ const Value t73681[] = {add(x_38106, Value(((d_38108 * 0.14) * num(k_38104)))), add(y_38107, Value((0.55 * num(k_38104))))}; invoke(t73680, NM(166), SITE(45337), t73681, uint32_t(2)); }); });
(void)({ const Value t73682 = c2_38102; ({ const Value t73683[] = {add(x_38106, Value(((d_38108 * 0.54) * num(k_38104)))), add(y_38107, Value((0.55 * num(k_38104))))}; invoke(t73682, NM(165), SITE(45338), t73683, uint32_t(2)); }); });
}
}
if (equal(get(a2_38103, NM(57), SITE(45339)), TX(59))) {
(void)({ const Value t73684 = c2_38102; ({ const Value t73685[] = {Value((num(x_38106) - (0.025 * num(k_38104)))), Value((num(y_38107) - (0.08 * num(k_38104)))), Value((0.05 * num(k_38104))), Value((0.14 * num(k_38104)))}; invoke(t73684, NM(214), SITE(45340), t73685, uint32_t(4)); }); });
}
if (!equal(get(a2_38103, NM(57), SITE(45341)), TX(626))) {
(void)({ const Value t73686 = c2_38102; invoke(t73686, NM(161), SITE(45342), nullptr, uint32_t(0)); });
}
(void)({ const Value t73687 = c2_38102; invoke(t73687, NM(163), SITE(45343), nullptr, uint32_t(0)); });
return undefined;
}
// bag 140905
Value w4732(const Call& c) { Globals& G = *now_; (void)c;     Value x_38209 = c[0]; Value w_38210 = c[1]; const Value t73857 = c[2]; needObject(t73857); Value k_38211 = get(t73857, NM(135), SITE(45410)); Value X_38212 = get(t73857, NM(83), SITE(45411)); Value Y_38213 = get(t73857, NM(241), SITE(45412)); Value light4_38214 = get(t73857, NM(271), SITE(45413)); 
if ((((!less(get(get(w_38210, NM(128), SITE(45414)), NM(395), SITE(45415)), Value(1993.0), 3) || !equal(get(get(w_38210, NM(128), SITE(45416)), NM(56), SITE(45417)), TX(2525))) || !equal(get(w_38210, NM(56), SITE(45418)), TX(2633))) || less(({ Value t73859; t73859 = ({ const Value t73860 = get(w_38210, NM(1080), SITE(45419)); if (t73860.none()) goto L73858; get(t73860, NM(1830), SITE(45420)); }); L73858: t73859; }), Value(25.0), 0))) {
return undefined;
}
double u_38215 = (num(get(w_38210, NM(122), SITE(45421))) - 0.015);
if ((u_38215 < 0.0)) {
return undefined;
}
Value f3_38216 = ((u_38215 < 0.035) ? ({ const Value t73861[] = {Value((u_38215 / 0.035))}; call(G.ease10_4284, undefined, t73861, uint32_t(1)); }) : ({ const Value t73862[] = {Value(1.0), Value(0.42), ({ const Value t73863[] = {Value(((u_38215 - 0.1) / 1.1))}; call(G.ease10_4284, undefined, t73863, uint32_t(1)); })}; call(G.mix14_4283, undefined, t73862, uint32_t(3)); })); double R3_38217 = ((33.0 * num(k_38211)) * std::sqrt(num(f3_38216))); Value sag_38218 = ({ const Value t73864[] = {Value(((u_38215 - 0.12) / 1.2))}; call(G.ease10_4284, undefined, t73864, uint32_t(1)); }); Value c2_38219 = ({ const Value t73865 = light4_38214; ({ const Value t73866[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t73865, NM(267), SITE(45422), t73866, uint32_t(1)); }); }); Value d_38220 = ({ const Value t73867 = light4_38214; ({ const Value t73868[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t73867, NM(267), SITE(45423), t73868, uint32_t(1)); }); }); double rx_38221 = (R3_38217 * (1.0 + (0.06 * num(sag_38218)))); double ry_38222 = (R3_38217 * (1.0 - (0.38 * num(sag_38218)))); Value cy_38223 = add(Y_38213, Value(((13.0 * num(k_38211)) * num(sag_38218))));
if ((R3_38217 < 2.0)) {
return undefined;
}
(void)({ const Value t73869 = x_38209; invoke(t73869, NM(31), SITE(45424), nullptr, uint32_t(0)); });
(void)({ const Value t73870 = x_38209; invoke(t73870, NM(159), SITE(45425), nullptr, uint32_t(0)); });
double N8_38224 = 26.0;
{ double i_38226 = 0.0;
for (; (i_38226 <= N8_38224); (i_38226 = (i_38226 + 1.0))) {
{
double a2_38227 = ({ double t73872 = (i_38226 / N8_38224); (t73872 * G.TAU63_4285); }); double q2_38228 = (1.0 + (num(sag_38218) * ((0.05 * std::sin(((a2_38227 * 5.0) + (num(element(get(w_38210, NM(106), SITE(45426)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_38227 * 9.0) + 2.0))))));
(void)({ const Value t73873 = x_38209; const Value t73874 = element(t73873, (truthy(i_38226) ? TX(102) : TX(103))); ({ const Value t73875[] = {add(X_38212, Value(((std::cos(a2_38227) * rx_38221) * q2_38228))), add(cy_38223, Value(((std::sin(a2_38227) * ry_38222) * q2_38228)))}; call(t73874, t73873, t73875, uint32_t(2)); }); });
}
} }
(void)({ const Value t73876 = x_38209; invoke(t73876, NM(164), SITE(45427), nullptr, uint32_t(0)); });
Value g_38225 = ({ const Value t73877 = x_38209; ({ const Value t73878[] = {Value((num(X_38212) - (R3_38217 * 0.25))), Value((num(cy_38223) - (ry_38222 * 0.3))), Value((R3_38217 * 0.1)), X_38212, cy_38223, Value((R3_38217 * 1.12))}; invoke(t73877, NM(42), SITE(45428), t73878, uint32_t(6)); }); });
(void)({ const Value t73879 = g_38225; ({ const Value t73880[] = {Value(0.0), ({ const Value t73881[] = {({ const Value t73882 = c2_38219; ({ const Value t73883[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t73882, NM(16), SITE(45429), t73883, uint32_t(1)); }); })}; call(G.css8_4293, undefined, t73881, uint32_t(1)); })}; invoke(t73879, NM(43), SITE(45430), t73880, uint32_t(2)); }); });
(void)({ const Value t73884 = g_38225; ({ const Value t73885[] = {Value(0.6), ({ const Value t73886[] = {({ const Value t73887 = c2_38219; ({ const Value t73888[] = {Value(function(w4734, "", 1, {}, 2))}; invoke(t73887, NM(16), SITE(45431), t73888, uint32_t(1)); }); })}; call(G.css8_4293, undefined, t73886, uint32_t(1)); })}; invoke(t73884, NM(43), SITE(45432), t73885, uint32_t(2)); }); });
(void)({ const Value t73889 = g_38225; ({ const Value t73890[] = {Value(1.0), ({ const Value t73891[] = {({ const Value t73892 = d_38220; ({ const Value t73893[] = {Value(function(w4735, "", 1, {}, 2))}; invoke(t73892, NM(16), SITE(45433), t73893, uint32_t(1)); }); })}; call(G.css8_4293, undefined, t73891, uint32_t(1)); })}; invoke(t73889, NM(43), SITE(45434), t73890, uint32_t(2)); }); });
(void)({ const Value t73894 = g_38225; set(x_38209, NM(25), t73894, SITE(45435)); t73894; });
(void)({ const Value t73895 = x_38209; invoke(t73895, NM(161), SITE(45436), nullptr, uint32_t(0)); });
(void)({ const Value t73896 = TX(2637); set(x_38209, NM(158), t73896, SITE(45437)); t73896; });
(void)({ const double t73897 = Jmax(1.0, (0.2 * num(k_38211))); set(x_38209, NM(162), Value(t73897), SITE(45438)); t73897; });
(void)({ const Value t73898 = x_38209; invoke(t73898, NM(163), SITE(45439), nullptr, uint32_t(0)); });
(void)({ const Value t73899 = x_38209; invoke(t73899, NM(290), SITE(45440), nullptr, uint32_t(0)); });
(void)({ const Value t73903 = ({ const Value t73900[] = {({ const Value t73901 = d_38220; ({ const Value t73902[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t73901, NM(16), SITE(45441), t73902, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4293, undefined, t73900, uint32_t(2)); }); set(x_38209, NM(158), t73903, SITE(45442)); t73903; });
(void)({ const double t73904 = Jmax(0.7, (0.16 * num(k_38211))); set(x_38209, NM(162), Value(t73904), SITE(45443)); t73904; });
(void)({ const Value t73905 = x_38209; invoke(t73905, NM(159), SITE(45444), nullptr, uint32_t(0)); });
(void)({ const Value t73906 = x_38209; ({ const Value t73907[] = {X_38212, cy_38223, Value((rx_38221 * 0.78)), Value((ry_38222 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4285)}; invoke(t73906, NM(160), SITE(45445), t73907, uint32_t(7)); }); });
{ double i_38233 = 0.0;
for (; (i_38233 < 8.0); (i_38233 = (i_38233 + 1.0))) {
{
double a2_38234 = (({ double t73909 = (i_38233 / 8.0); (t73909 * G.TAU63_4285); }) + 0.3); double r_38235 = (0.3 + (0.25 * num(({ const Value t73910[] = {Value((i_38233 + 4.0))}; call(G.rand_4288, undefined, t73910, uint32_t(1)); }))));
(void)({ const Value t73911 = x_38209; ({ const Value t73912[] = {add(X_38212, Value(((std::cos(a2_38234) * rx_38221) * 0.96))), add(cy_38223, Value(((std::sin(a2_38234) * ry_38222) * 0.96)))}; invoke(t73911, NM(166), SITE(45446), t73912, uint32_t(2)); }); });
(void)({ const Value t73913 = x_38209; ({ const Value t73914[] = {add(X_38212, Value(((std::cos((a2_38234 + 0.12)) * rx_38221) * 0.7))), add(cy_38223, Value(((std::sin((a2_38234 + 0.12)) * ry_38222) * 0.7))), add(X_38212, Value(((std::cos(a2_38234) * rx_38221) * num(({ const Value t73915[] = {Value(0.86), Value(r_38235), sag_38218}; call(G.mix14_4283, undefined, t73915, uint32_t(3)); }))))), add(cy_38223, Value(((std::sin(a2_38234) * ry_38222) * num(({ const Value t73916[] = {Value(0.86), Value(r_38235), sag_38218}; call(G.mix14_4283, undefined, t73916, uint32_t(3)); })))))}; invoke(t73913, NM(212), SITE(45447), t73914, uint32_t(4)); }); });
}
} }
(void)({ const Value t73917 = x_38209; invoke(t73917, NM(163), SITE(45448), nullptr, uint32_t(0)); });
(void)({ const Value t73918 = x_38209; invoke(t73918, NM(38), SITE(45449), nullptr, uint32_t(0)); });
return undefined;
}
// function 154758
Value w5095(const Call& c) { (void)c;     Value x_39579 = c[0]; 
return get(x_39579, NM(115), SITE(48658));
}
// function 155124
Value w5130(const Call& c) { (void)c;   const Value car3_39716 = c.fn->held_()[0];  Value x_39729 = c[0]; 
return Value(!equal(x_39729, car3_39716));
}
// today2 155605
Value f5177(Value s2_39882) { Globals& G = *now_; 
Value refs_39883 = ({ const Value t78804[] = {s2_39882}; call(G.refsOf_4856, undefined, t78804, uint32_t(1)); }); Value car3_39884 = ({ const Value t78811 = ({ const Value t78810 = ({ const Value t78809 = get(s2_39882, NM(2027), SITE(50101)); truthy(t78809) ? t78809 : element(({ const Value t78807 = ({ const Value t78805 = get(s2_39882, NM(1391), SITE(50102)); ({ const Value t78806[] = {Value(function(w5178, "", 1, {s2_39882}, 2))}; invoke(t78805, NM(52), SITE(50103), t78806, uint32_t(1)); }); }); ({ const Value t78808[] = {Value(function(w5179, "", 2, {}, 2))}; invoke(t78807, NM(67), SITE(50104), t78808, uint32_t(1)); }); }), 0.0); }); truthy(t78810) ? t78810 : element(get(s2_39882, NM(1391), SITE(50105)), 0.0); }); truthy(t78811) ? t78811 : null; }); Value days_39885 = Value(array()); Value asks_39886 = Value(array());
Value rows3_39887 = ({ const Value t78818 = ({ const Value t78816 = ({ const Value t78814 = ({ const Value t78812 = f5080(s2_39882); ({ const Value t78813[] = {Value(function(w5180, "", 1, {s2_39882}, 2))}; invoke(t78812, NM(16), SITE(50106), t78813, uint32_t(1)); }); }); ({ const Value t78815[] = {global(NM(501), SITE(50107))}; invoke(t78814, NM(52), SITE(50108), t78815, uint32_t(1)); }); }); ({ const Value t78817[] = {Value(function(w5181, "", 1, {refs_39883, s2_39882}, 2))}; invoke(t78816, NM(16), SITE(50109), t78817, uint32_t(1)); }); }); ({ const Value t78819[] = {Value(function(w5190, "", 2, {}, 2))}; invoke(t78818, NM(67), SITE(50110), t78819, uint32_t(1)); }); });
for (Walk t78820(listed({TX(2962), TX(2961)})); t78820.next();) { Value day17_39919 = t78820.now();
{
Value l2_39920 = ({ const Value t78821 = rows3_39887; ({ const Value t78822[] = {Value(function(w5191, "", 1, {day17_39919}, 2))}; invoke(t78821, NM(52), SITE(50111), t78822, uint32_t(1)); }); }); Value row7_39921 = Value(function(w5192, "row7", 1, {s2_39882}, 2)); Value can5_39922 = ({ const Value t78823 = l2_39920; ({ const Value t78824[] = {Value(function(w5193, "", 1, {}, 2))}; invoke(t78823, NM(52), SITE(50112), t78824, uint32_t(1)); }); });
(void)({ const Value t78825 = days_39885; ({ const Value t78826[] = {made(SHAPE(823), {day17_39919, (equal(day17_39919, TX(2962)) ? ({ const Value t78827 = get(s2_39882, NM(2025), SITE(50113)); truthy(t78827) ? t78827 : get(s2_39882, NM(2026), SITE(50114)); }) : get(s2_39882, NM(2026), SITE(50115))), (truthy(element(can5_39922, 0.0)) ? f5192(element(can5_39922, 0.0), s2_39882) : null), ({ const Value t78830 = (truthy(element(can5_39922, 0.0)) ? ({ const Value t78828 = l2_39920; ({ const Value t78829[] = {Value(function(w5194, "", 1, {can5_39922}, 2))}; invoke(t78828, NM(52), SITE(50116), t78829, uint32_t(1)); }); }) : l2_39920); ({ const Value t78831[] = {row7_39921}; invoke(t78830, NM(16), SITE(50117), t78831, uint32_t(1)); }); }), (!truthy(lengthOf(refs_39883, SITE(50121))) ? TX(3623) : (truthy(({ Value t78836; t78836 = ({ const Value t78837 = element(l2_39920, 0.0); if (t78837.none()) goto L78835; get(t78837, NM(854), SITE(50120)); }); L78835: t78836; })) ? ({ const Value t78833 = ({ const Value t78832[] = {get(element(l2_39920, 0.0), NM(854), SITE(50118))}; call(G.low6_4679, undefined, t78832, uint32_t(1)); }); ({ const Value t78834[] = {regex(TX(3624), ""), TX(2)}; invoke(t78833, NM(1537), SITE(50119), t78834, uint32_t(2)); }); }) : TX(3625)))})}; invoke(t78825, NM(2), SITE(50122), t78826, uint32_t(1)); }); });
}
}
if (truthy(get(s2_39882, NM(769), SITE(50123)))) {
(void)({ const Value t78838 = asks_39886; ({ const Value t78839[] = {made(SHAPE(824), {TX(866), get(get(s2_39882, NM(769), SITE(50124)), NM(1939), SITE(50125)), get(get(s2_39882, NM(769), SITE(50126)), NM(37), SITE(50127)), get(element(get(({ const Value t78840 = G.V2_4869; ({ const Value t78841[] = {s2_39882}; invoke(t78840, NM(1901), SITE(50128), t78841, uint32_t(1)); }); }), NM(1956), SITE(50129)), 0.0), NM(1953), SITE(50130))})}; invoke(t78838, NM(2), SITE(50131), t78839, uint32_t(1)); }); });
}
if (truthy(({ const Value t78842 = lengthOf(get(s2_39882, NM(1927), SITE(50132)), SITE(50133)); !truthy(t78842) ? t78842 : lengthOf(get(s2_39882, NM(1391), SITE(50134)), SITE(50135)); }))) {
(void)({ const Value t78843 = asks_39886; ({ const Value t78844[] = {({ Obj* t78845 = object(2); t78845->put(NM(56), TX(3626)); copyInto(t78845, ({ const Value t78848 = get(({ const Value t78846 = G.V2_4869; ({ const Value t78847[] = {s2_39882}; invoke(t78846, NM(1901), SITE(50136), t78847, uint32_t(1)); }); }), NM(1956), SITE(50137)); ({ const Value t78849[] = {Value(function(w5195, "", 1, {}, 2))}; invoke(t78848, NM(355), SITE(50138), t78849, uint32_t(1)); }); })); Value{t78845}; })}; invoke(t78843, NM(2), SITE(50139), t78844, uint32_t(1)); }); });
}
Value sat_39888 = element(days_39885, 1.0); bool none2_39889 = (!truthy(lengthOf(get(s2_39882, NM(1391), SITE(50140)), SITE(50141))) && !truthy(get(s2_39882, NM(2027), SITE(50142)))); Value l_39890 = f5062(s2_39882); Value lines4_39891 = ({ const Value t78852 = ({ Arr* t78850 = array(2); t78850->push((truthy(lengthOf(get(l_39890, NM(2090), SITE(50147)), SITE(50148))) ? glue({lengthOf(get(l_39890, NM(2090), SITE(50143)), SITE(50144)), TX(2948), (less(lengthOf(get(l_39890, NM(2090), SITE(50145)), SITE(50146)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3627)}) : TX(2))); spread(t78850, ({ const Value t78851[] = {s2_39882}; call(G.weekText_4804, undefined, t78851, uint32_t(1)); })); Value{t78850}; }); ({ const Value t78853[] = {global(NM(501), SITE(50149))}; invoke(t78852, NM(52), SITE(50150), t78853, uint32_t(1)); }); }); Value rest5_39892 = (less(lengthOf(lines4_39891, SITE(50152)), Value(2.0), 1) ? listed({element(lines4_39891, 0.0), glue({({ const Value t78854[] = {({ const Value t78855[] = {({ const Value t78857 = ({ const Value t78856[] = {s2_39882}; call(G.weekSum_4803, undefined, t78856, uint32_t(1)); }); ({ const Value t78858[] = {Value(function(w5196, "", 1, {}, 2))}; invoke(t78857, NM(16), SITE(50151), t78858, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t78855, uint32_t(1)); })}; call(G.plus_4683, undefined, t78854, uint32_t(1)); }), TX(3628)})}) : lines4_39891); Value next3_39893 = ({ const Value t78859[] = {(({ Value t78860 = get(s2_39882, NM(1901), SITE(50153)); less(t78860, Value(G.WEEKS_4598), 3); }) ? TX(3629) : TX(3630)), listed({TX(2892)}), ({ Obj* t78861 = object(2); t78861->put(NM(1133), ({ const Value t78862 = rest5_39892; ({ const Value t78863[] = {TX(1864)}; invoke(t78862, NM(17), SITE(50154), t78863, uint32_t(1)); }); })); copyInto(t78861, ({ const Value t78864[] = {({ const Value t78865[] = {({ const Value t78867 = ({ const Value t78866[] = {s2_39882}; call(G.weekSum_4803, undefined, t78866, uint32_t(1)); }); ({ const Value t78868[] = {Value(function(w5197, "", 1, {}, 2))}; invoke(t78867, NM(16), SITE(50155), t78868, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t78865, uint32_t(1)); })}; call(G.net3_4805, undefined, t78864, uint32_t(1)); })); Value{t78861}; })}; call(G.ch_4861, undefined, t78859, uint32_t(3)); });
Value lost2_39894 = ({ const Value t78874 = get(sat_39888, NM(2007), SITE(50156)); !truthy(t78874) ? t78874 : ({ Value t78870; t78870 = ({ const Value t78873 = ({ const Value t78871 = rows3_39887; ({ const Value t78872[] = {Value(function(w5198, "", 1, {sat_39888}, 2))}; invoke(t78871, NM(355), SITE(50157), t78872, uint32_t(1)); }); }); if (t78873.none()) goto L78869; get(t78873, NM(2157), SITE(50158)); }); L78869: t78870; }); });
Value main_39895 = (less(get(s2_39882, NM(885), SITE(50168)), Value(0.0), 0) ? ({ Obj* t78875 = object(2); copyInto(t78875, ({ const Value t78876[] = {TX(3631), listed({TX(3023)})}; call(G.go_4862, undefined, t78876, uint32_t(2)); })); t78875->put(NM(1133), TX(3632)); Value{t78875}; }) : (none2_39889 ? ({ Obj* t78877 = object(2); copyInto(t78877, ({ const Value t78878[] = {TX(3633), listed({TX(3634)})}; call(G.go_4862, undefined, t78878, uint32_t(2)); })); t78877->put(NM(1133), glue({lengthOf(get(s2_39882, NM(1730), SITE(50159)), SITE(50160)), TX(3635)})); Value{t78877}; }) : (truthy(({ const Value t78884 = ({ const bool t78883 = !truthy(get(sat_39888, NM(860), SITE(50166))); !t78883 ? Value(t78883) : get(sat_39888, NM(2007), SITE(50167)); }); !truthy(t78884) ? t78884 : Value(!truthy(lost2_39894)); })) ? ({ Obj* t78879 = object(2); copyInto(t78879, ({ const Value t78880[] = {get(get(sat_39888, NM(2007), SITE(50161)), NM(1954), SITE(50162)), get(get(sat_39888, NM(2007), SITE(50163)), NM(504), SITE(50164))}; call(G.go_4862, undefined, t78880, uint32_t(2)); })); t78879->put(NM(1133), (truthy(({ const Value t78881 = rows3_39887; ({ const Value t78882[] = {Value(function(w5199, "", 1, {}, 2))}; invoke(t78881, NM(55), SITE(50165), t78882, uint32_t(1)); }); })) ? TX(3636) : TX(2961))); Value{t78879}; }) : next3_39893)));
Value best2_39896 = ({ const Value t78885[] = {s2_39882}; call(G.place6_4847, undefined, t78885, uint32_t(1)); }); Value work2_39897 = ({ const Value t78892 = ({ const Value t78890 = get(({ const Value t78888 = get(({ const Value t78886 = G.V2_4869; ({ const Value t78887[] = {s2_39882}; invoke(t78886, NM(1901), SITE(50169), t78887, uint32_t(1)); }); }), NM(1956), SITE(50170)); ({ const Value t78889[] = {Value(function(w5200, "", 1, {}, 2))}; invoke(t78888, NM(355), SITE(50171), t78889, uint32_t(1)); }); }), NM(1953), SITE(50172)); ({ const Value t78891[] = {Value(function(w5201, "", 1, {}, 2))}; invoke(t78890, NM(52), SITE(50173), t78891, uint32_t(1)); }); }); ({ const Value t78893[] = {Value(function(w5202, "", 1, {s2_39882}, 2))}; invoke(t78892, NM(16), SITE(50174), t78893, uint32_t(1)); }); });
Value id_39898 = ({ const Value t78894 = G.TALE_4871; ({ const Value t78895[] = {s2_39882}; invoke(t78894, NM(1988), SITE(50175), t78895, uint32_t(1)); }); }); Value tale3_39899 = ({ const Value t78899 = id_39898; !truthy(t78899) ? t78899 : ({ Obj* t78896 = object(3); copyInto(t78896, ({ const Value t78897 = G.TALE_4871; ({ const Value t78898[] = {s2_39882, id_39898}; invoke(t78897, NM(37), SITE(50176), t78898, uint32_t(2)); }); })); t78896->put(NM(1947), Value(equal(get(get(s2_39882, NM(1984), SITE(50177)), NM(1947), SITE(50178)), id_39898))); t78896->put(NM(1901), get(s2_39882, NM(1901), SITE(50179))); Value{t78896}; }); });
return made(SHAPE(825), {tale3_39899, ({ const Value t78900 = G.TALE_4871; ({ const Value t78901[] = {s2_39882}; invoke(t78900, NM(1896), SITE(50180), t78901, uint32_t(1)); }); }), car3_39884, (!truthy(car3_39884) ? TX(2) : (equal(get(s2_39882, NM(2027), SITE(50191)), car3_39884) ? TX(3637) : (({ Value t78914 = get(car3_39884, NM(924), SITE(50190)); less(t78914, ({ const Value t78913[] = {s2_39882}; call(G.stamp2_4718, undefined, t78913, uint32_t(1)); }), 1); }) ? TX(3638) : (truthy(get(car3_39884, NM(1915), SITE(50189))) ? TX(3639) : (((less(get(car3_39884, NM(1840), SITE(50186)), Value(0.0), 2) || less(get(car3_39884, NM(1847), SITE(50187)), Value(0.0), 2)) || less(get(car3_39884, NM(1919), SITE(50188)), Value(0.0), 2)) ? TX(3640) : (truthy(lengthOf(({ const Value t78912[] = {car3_39884}; call(G.lastRuns_4711, undefined, t78912, uint32_t(1)); }), SITE(50185))) ? glue({TX(3641), ({ const Value t78902[] = {({ const Value t78903[] = {car3_39884}; call(G.expected_4712, undefined, t78903, uint32_t(1)); })}; call(G.sec5_4606, undefined, t78902, uint32_t(1)); }), TX(3249)}) : ({ const Value t78911 = element(({ const Value t78906 = ({ const Value t78904 = listed({Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t78905[] = {Value(function(w5203, "", 1, {car3_39884}, 2))}; invoke(t78904, NM(52), SITE(50181), t78905, uint32_t(1)); }); }); ({ const Value t78907[] = {Value(function(w5204, "", 1, {car3_39884}, 2))}; invoke(t78906, NM(16), SITE(50182), t78907, uint32_t(1)); }); }), 0.0); truthy(t78911) ? t78911 : (truthy(({ Value t78909; t78909 = ({ const Value t78910 = get(car3_39884, NM(1913), SITE(50183)); if (t78910.none()) goto L78908; lengthOf(t78910, SITE(50184)); }); L78908: t78909; })) ? TX(3642) : TX(3643)); }))))))), ({ const Value t78915 = asks_39886; ({ const Value t78916[] = {Value(function(w5205, "", 1, {s2_39882}, 2))}; invoke(t78915, NM(16), SITE(50192), t78916, uint32_t(1)); }); }), days_39885, work2_39897, get(s2_39882, NM(1928), SITE(50193)), (({ Value t78921 = ({ Value t78918; t78918 = ({ const Value t78919 = get(s2_39882, NM(2089), SITE(50196)); if (t78919.none()) goto L78917; get(t78919, NM(4), SITE(50197)); }); L78917: t78918; }); less(t78921, Value((num(({ const Value t78920[] = {s2_39882}; call(G.stamp2_4718, undefined, t78920, uint32_t(1)); })) - 1.0)), 3); }) ? get(get(s2_39882, NM(2089), SITE(50194)), NM(122), SITE(50195)) : TX(2)), main_39895, (truthy(({ const Value t78925 = ({ const bool t78924 = equal(main_39895, next3_39893); !t78924 ? Value(t78924) : lost2_39894; }); !truthy(t78925) ? t78925 : Value(!truthy(get(sat_39888, NM(860), SITE(50204)))); })) ? ({ Obj* t78922 = object(2); copyInto(t78922, ({ const Value t78923[] = {get(get(sat_39888, NM(2007), SITE(50198)), NM(1954), SITE(50199)), get(get(sat_39888, NM(2007), SITE(50200)), NM(504), SITE(50201))}; call(G.go_4862, undefined, t78923, uint32_t(2)); })); t78922->put(NM(1133), TX(3644)); Value{t78922}; }) : ((equal(main_39895, next3_39893) || (none2_39889 && !truthy(lengthOf(get(s2_39882, NM(1730), SITE(50202)), SITE(50203))))) ? null : next3_39893)), listed({listed({TX(3634), glue({lengthOf(get(s2_39882, NM(1730), SITE(50205)), SITE(50206)), TX(3645)}), TX(3646)}), listed({TX(3647), TX(3648), TX(3649)}), listed({TX(663), (truthy(best2_39896) ? element(({ const Value t78926 = best2_39896; ({ const Value t78927[] = {TX(197)}; invoke(t78926, NM(20), SITE(50207), t78927, uint32_t(1)); }); }), 0.0) : TX(3650)), TX(3651)}), listed({TX(3023), (truthy(get(s2_39882, NM(1960), SITE(50210))) ? ({ const Value t78928[] = {Value((-num(get(get(s2_39882, NM(1960), SITE(50208)), NM(12), SITE(50209)))))}; call(G.money_4604, undefined, t78928, uint32_t(1)); }) : TX(3652)), TX(3653)}), listed({TX(3620), glue({TX(3654), ({ const Value t78934 = ({ Value t78930; t78930 = ({ const Value t78933 = ({ const Value t78931 = get(s2_39882, NM(2036), SITE(50211)); ({ const Value t78932[] = {Value((-1.0))}; invoke(t78931, NM(53), SITE(50212), t78932, uint32_t(1)); }); }); if (t78933.none()) goto L78929; get(t78933, NM(4), SITE(50213)); }); L78929: t78930; }); !t78934.none() ? t78934 : Value(1.0); })}), TX(3655)})})});
}
// function 155626
Value w5203(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39884 = c.fn->held_()[0];  Value d_39935 = c[0]; 
return lengthOf(({ const Value t79005[] = {car3_39884, d_39935}; call(G.lastRuns_4711, undefined, t79005, uint32_t(2)); }), SITE(50285));
}
// car3 156300
Value f5224(Value more7_40001, Value p2_39988, Value i_39975, double at14_39990, double g_39991, double S37_39979, Value coat3_39976, Value A3_39978) { if (missing(more7_40001)) more7_40001 = Value(object()); 
return ({ const Value t79289 = p2_39988; ({ const Value t79290[] = {i_39975, Value(at14_39990), Value(g_39991), Value(S37_39979), ({ Obj* t79291 = object(3); t79291->put(NM(1021), coat3_39976); t79291->put(NM(1085), Value((((({ Value t79292 = get(p2_39988, NM(135), SITE(50505)); (num(t79292) * num(lengthOf(A3_39978, SITE(50506)))); }) * S37_39979) > 90.0) ? 2.0 : 1.0))); copyInto(t79291, more7_40001); Value{t79291}; })}; invoke(t79289, NM(930), SITE(50507), t79290, uint32_t(5)); }); });
}
// function 157967
Value w5370(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40579 = c[0]; 
for (Walk t80424(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t80424.next();) { const Value t80425 = listOf(t80424.now()); Value a2_40580 = element(t80425, 0.0); Value b_40581 = element(t80425, 1.0); Value r_40582 = element(t80425, 2.0); Value n3_40583 = element(t80425, 3.0);
{
{ double q3_40584 = 0.0;
for (; less(Value(q3_40584), n3_40583, 0); (q3_40584 = (q3_40584 + 1.0))) {
(void)({ const Value t80427 = p2_40579; ({ const Value t80428[] = {a2_40580, b_40581, Value(function(w5371, "", 1, {r_40582}, 2)), Value((({ double t80429 = q3_40584; (t80429 * num(G.TAU71_4945)); }) / num(n3_40583)))}; invoke(t80427, NM(431), SITE(51200), t80428, uint32_t(4)); }); });
} }
(void)({ const Value t80430 = p2_40579; ({ const Value t80431[] = {a2_40580, b_40581, r_40582, TX(3984), TX(3874), Value(0.006)}; invoke(t80430, NM(112), SITE(51201), t80431, uint32_t(6)); }); });
(void)({ const Value t80432 = p2_40579; ({ const Value t80433[] = {a2_40580, b_40581, Value((num(r_40582) * 0.3)), TX(3985), Value(0.0)}; invoke(t80432, NM(112), SITE(51202), t80433, uint32_t(5)); }); });
}
}
return undefined;
}
// garden2 158198
Value f5396(Value p_40639, double w_40640, double h4_40641, Value s2_40642, Value t_40643) { Globals& G = *now_; 
Value d_40644 = ({ const Value t80627[] = {({ const Value t80628 = get(s2_40642, NM(102), SITE(51293)); !t80628.none() ? t80628 : Value(14.0); })}; call(G.dayOf4_4888, undefined, t80627, uint32_t(1)); }); Value wet7_40645 = ({ const Value t80629 = get(s2_40642, NM(488), SITE(51294)); truthy(t80629) ? t80629 : Value(0.0); }); Value up6_40647 = ({ const Value t80630[] = {({ const Value t80631[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_40644}; call(G.mixc14_4989, undefined, t80631, uint32_t(3)); }), ({ const Value t80632 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t80633[] = {Value(function(w5399, "", 1, {d_40644}, 2))}; invoke(t80632, NM(16), SITE(51295), t80633, uint32_t(1)); }); }), Value((truthy(wet7_40645) ? 0.7 : 0.0))}; call(G.mixc14_4989, undefined, t80630, uint32_t(3)); }); Value lo_40648 = ({ const Value t80634[] = {({ const Value t80635[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_40644}; call(G.mixc14_4989, undefined, t80635, uint32_t(3)); }), ({ const Value t80636 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t80637[] = {Value(function(w5400, "", 1, {d_40644}, 2))}; invoke(t80636, NM(16), SITE(51296), t80637, uint32_t(1)); }); }), Value((truthy(wet7_40645) ? 0.7 : 0.0))}; call(G.mixc14_4989, undefined, t80634, uint32_t(3)); }); Value z_40649 = get(s2_40642, NM(1346), SITE(51297));
(void)({ const Value t80638 = p_40639; ({ const Value t80639[] = {Value(0.0), Value(0.0), Value(w_40640), Value(h4_40641), Value(function(w5401, "", 1, {Value(w_40640), Value(h4_40641), lo_40648, up6_40647, wet7_40645, z_40649, t_40643, s2_40642, d_40644}, 2))}; invoke(t80638, NM(290), SITE(51298), t80639, uint32_t(5)); }); });
for (Walk t80640(listed({Value(1.0), Value(2.0)})); t80640.next();) { Value a2_40677 = t80640.now();
(void)({ const Value t80641 = p_40639; ({ const Value t80642[] = {Value((((w_40640 * num(a2_40677)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_40641), TX(4030), Value(0.0)}; invoke(t80641, NM(126), SITE(51299), t80642, uint32_t(6)); }); });
}
for (Walk t80643(listed({Value(1.0), Value(2.0), Value(3.0)})); t80643.next();) { Value b_40678 = t80643.now();
(void)({ const Value t80644 = p_40639; ({ const Value t80645[] = {Value(0.0), Value(({ double t80646 = ((h4_40641 * num(b_40678)) / 4.0); (t80646 - (equal(b_40678, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_40640), Value((equal(b_40678, Value(2.0)) ? 0.04 : 0.022)), TX(4030), Value(0.0)}; invoke(t80644, NM(126), SITE(51300), t80645, uint32_t(6)); }); });
}
(void)({ const Value t80647 = p_40639; ({ const Value t80648[] = {listed({listed({Value(0.05), Value((h4_40641 * 0.95))}), listed({Value(0.16), Value((h4_40641 * 0.6))})}), TX(4057), Value(0.04)}; invoke(t80647, NM(183), SITE(51301), t80648, uint32_t(3)); }); });
return undefined;
}
// function 160851
Value w5587(const Call& c) { (void)c;     Value p2_41237 = c[0]; 
return f1769(p2_41237, undefined);
}
// function 161704
Value w5795(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41941 = c.fn->held_()[0]; const Value t_41948 = c.fn->held_()[1];  Value p2_41957 = c[0]; 
return (equal(what_41941, TX(2728)) ? ({ const Value t83807[] = {p2_41957, made(SHAPE(851), {Value(less(t_41948, Value(2.3), 1))})}; call(G.clutch_1518, undefined, t83807, uint32_t(2)); }) : (equal(what_41941, TX(2726)) ? ({ const Value t83808 = p2_41957; ({ const Value t83809[] = {Value(0.0), Value((-0.1)), Value(function(w5796, "", 1, {t_41948}, 2))}; invoke(t83808, NM(431), SITE(53124), t83809, uint32_t(3)); }); }) : ({ const Value t83810[] = {p2_41957, t_41948}; call(G.gears_1555, undefined, t83810, uint32_t(2)); })));
}
// function 161773
Value w5813(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42021 = c.fn->held_()[0]; const Value hx7_42028 = c.fn->held_()[1]; const Value hy2_42027 = c.fn->held_()[2];  Value p_42029 = c[0]; 
if (truthy(({ const Value t83912[] = {t_42021, Value(0.75), Value(3.12)}; call(G.on8_5147, undefined, t83912, uint32_t(3)); }))) {
(void)({ const Value t83913 = p_42029; ({ const Value t83914[] = {Value((num(hx7_42028) - 0.02)), Value((num(hy2_42027) - 0.05)), Value(function(w5814, "", 1, {t_42021}, 2)), Value((less(t_42021, Value(2.1), 0) ? ({ double t83916 = (0.14 * std::sin((num(t_42021) * 16.0))); (t83916 * num(({ const Value t83915[] = {t_42021, Value(1.2), Value(1.4)}; call(G.S21_5146, undefined, t83915, uint32_t(3)); }))); }) : 0.0)), Value((truthy(({ const Value t83917[] = {t_42021, Value(2.05), Value(2.3)}; call(G.on8_5147, undefined, t83917, uint32_t(3)); })) ? Jmax(0.12, std::fabs(std::cos((((num(t_42021) - 2.05) / 0.25) * M_PI)))) : 1.0)), Value(1.0)}; invoke(t83913, NM(431), SITE(53184), t83914, uint32_t(6)); }); });
}
return undefined;
}
// round12 164383
Value f5892(Value c2_42372, Value d_42373) { Globals& G = *now_; 
const Value t84501 = c2_42372; needObject(t84501); Value P14_42374 = get(t84501, NM(633), SITE(53572)); Value G16_42375 = get(t84501, NM(425), SITE(53573)); Value q2_42376 = ({ Value t84502 = G.SELLERS_5240; element(t84502, get(d_42373, NM(100), SITE(53574))); }); Value a2_42377 = ({ const Value t84503[] = {P14_42374}; call(G.spot4_5242, undefined, t84503, uint32_t(1)); }); Value f3_42378 = get(G16_42375, NM(359), SITE(53575)); Value e_42379 = ({ const Value t84504[] = {G16_42375}; call(G.pipe5_5235, undefined, t84504, uint32_t(1)); }); Value y_42380 = ({ const Value t84505[] = {TX(2880), add(a2_42377, Value(0.1))}; construct(G.Way2_4929, t84505, uint32_t(2)); }); Value X_42381 = add(({ Value t84506 = get(f3_42378, NM(7), SITE(53576)); add(t84506, get(f3_42378, NM(126), SITE(53577))); }), Value(0.2));
(void)({ const Value t84513 = ({ const Value t84511 = ({ const Value t84509 = ({ const Value t84507 = y_42380; ({ const Value t84508[] = {Value((-1.0))}; invoke(t84507, NM(644), SITE(53578), t84508, uint32_t(1)); }); }); ({ const Value t84510[] = {TX(762), Value(0.7)}; invoke(t84509, NM(922), SITE(53579), t84510, uint32_t(2)); }); }); ({ const Value t84512[] = {X_42381, Value(1.1)}; invoke(t84511, NM(918), SITE(53580), t84512, uint32_t(2)); }); }); ({ const Value t84514[] = {Value((-1.0))}; invoke(t84513, NM(644), SITE(53581), t84514, uint32_t(1)); }); });
Value kick_42382 = add(get(y_42380, NM(122), SITE(53582)), Value(0.45));
(void)({ const Value t84531 = ({ const Value t84529 = ({ const Value t84527 = ({ const Value t84525 = ({ const Value t84523 = ({ const Value t84521 = ({ const Value t84519 = ({ const Value t84517 = ({ const Value t84515 = y_42380; ({ const Value t84516[] = {TX(765), Value(1.2)}; invoke(t84515, NM(922), SITE(53583), t84516, uint32_t(2)); }); }); ({ const Value t84518[] = {TX(61), Value(0.5)}; invoke(t84517, NM(922), SITE(53584), t84518, uint32_t(2)); }); }); ({ const Value t84520[] = {TX(789), Value(2.2)}; invoke(t84519, NM(922), SITE(53585), t84520, uint32_t(2)); }); }); ({ const Value t84522[] = {get(G16_42375, NM(128), SITE(53586)), Value(1.2)}; invoke(t84521, NM(918), SITE(53587), t84522, uint32_t(2)); }); }); ({ const Value t84524[] = {Value((-1.0))}; invoke(t84523, NM(644), SITE(53588), t84524, uint32_t(1)); }); }); ({ const Value t84526[] = {TX(788), Value(1.7)}; invoke(t84525, NM(922), SITE(53589), t84526, uint32_t(2)); }); }); ({ const Value t84528[] = {add(get(e_42379, NM(7), SITE(53590)), Value(0.35)), Value(1.3)}; invoke(t84527, NM(918), SITE(53591), t84528, uint32_t(2)); }); }); ({ const Value t84530[] = {Value((-1.0))}; invoke(t84529, NM(644), SITE(53592), t84530, uint32_t(1)); }); }); ({ const Value t84532[] = {TX(789), Value(2.3)}; invoke(t84531, NM(922), SITE(53593), t84532, uint32_t(2)); }); });
Value back5_42383 = get(y_42380, NM(122), SITE(53594));
(void)({ const Value t84541 = ({ const Value t84539 = ({ const Value t84537 = ({ const Value t84535 = ({ const Value t84533 = y_42380; ({ const Value t84534[] = {TX(61), Value(0.6)}; invoke(t84533, NM(922), SITE(53595), t84534, uint32_t(2)); }); }); ({ const Value t84536[] = {a2_42377, Value(1.6)}; invoke(t84535, NM(918), SITE(53596), t84536, uint32_t(2)); }); }); ({ const Value t84538[] = {Value(1.0)}; invoke(t84537, NM(644), SITE(53597), t84538, uint32_t(1)); }); }); ({ const Value t84540[] = {TX(941), Value(3.4)}; invoke(t84539, NM(922), SITE(53598), t84540, uint32_t(2)); }); }); invoke(t84541, NM(75), SITE(53599), nullptr, uint32_t(0)); });
Value A3_42384 = add(kick_42382, Value(1.6)); Value B12_42385 = add(A3_42384, Value(3.0)); Value C5_42386 = add(B12_42385, Value(2.7)); Value D9_42387 = add(C5_42386, Value(2.7)); Value len2_42388 = add(D9_42387, Value(3.2)); double sill3_42389 = Jmax(0.5, num(add(get(G16_42375, NM(528), SITE(53600)), Value(0.28))));
return made(SHAPE(885), {len2_42388, listed({A3_42384, B12_42385, C5_42386, D9_42387}), Value(function(w5893, "view", 1, {A3_42384, B12_42385, f3_42378, G16_42375, C5_42386, Value(sill3_42389), D9_42387, e_42379, P14_42374}, 2)), listed({listed({add(kick_42382, Value(0.5)), get(q2_42376, NM(909), SITE(53601)), get(q2_42376, NM(49), SITE(53602))})}), ({ Arr* t84542 = array(4); t84542->push(listed({Value(0.1), TX(4399), Value(0.0), Value(0.5), len2_42388})); t84542->push(listed({kick_42382, TX(4417), Value(0.0), Value(0.6)})); spread(t84542, (truthy(get(q2_42376, NM(2270), SITE(53603))) ? listed({listed({kick_42382, TX(1222), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t84542, (truthy(get(q2_42376, NM(524), SITE(53604))) ? listed({listed({kick_42382, TX(967), Value(0.0), Value(0.5), add(kick_42382, Value(1.2))})}) : Value(array()))); Value{t84542}; }), Value(function(w5894, "at", 1, {D9_42387, y_42380, back5_42383, a2_42377, q2_42376, kick_42382, c2_42372, G16_42375, d_42373, A3_42384, B12_42385, f3_42378}, 0))});
}
// street8 164547
Value f5930(Value c2_42516, Value d_42517) { Globals& G = *now_; 
const Value t84816 = c2_42516; needObject(t84816); Value P14_42518 = get(t84816, NM(633), SITE(53835)); Value G16_42519 = get(t84816, NM(425), SITE(53836)); Value e_42520 = ({ const Value t84821 = ({ Value t84818; t84818 = ({ const Value t84820 = get(({ Value t84819 = G.ART_1315; element(t84819, get(G16_42519, NM(110), SITE(53837))); }), NM(1049), SITE(53838)); if (t84820.none()) goto L84817; element(t84820, 0.0); }); L84817: t84818; }); truthy(t84821) ? t84821 : made(SHAPE(79), {get(G16_42519, NM(534), SITE(53839)), Value(0.3)}); }); Value a2_42521 = ({ const Value t84822[] = {P14_42518, Value(1.9)}; call(G.spot5_5264, undefined, t84822, uint32_t(2)); }); Value b_42522 = ({ const Value t84824 = get(d_42517, NM(552), SITE(53840)); truthy(t84824) ? t84824 : ({ const Value t84823[] = {get(d_42517, NM(419), SITE(53841))}; call(G.HOST_5219, undefined, t84823, uint32_t(1)); }); }); double cut3_42523 = 1.9; double len2_42524 = 6.4;
return made(SHAPE(894), {Value(len2_42524), listed({Value(cut3_42523)}), listed({Value(0.62)}), Value((len2_42524 - 0.1)), Value(function(w5931, "view", 1, {Value(cut3_42523), e_42520, G16_42519, a2_42521}, 2)), listed({listed({Value((cut3_42523 + 0.9)), TX(4339), TX(4411)})}), listed({listed({Value((cut3_42523 + 0.3)), TX(4379), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(965), Value(0.0), Value(0.1)})}), Value(function(w5932, "at", 1, {a2_42521, b_42522, Value(cut3_42523), e_42520}, 0))});
}
// function 169030
Value w5992(const Call& c) { (void)c;   const Value f3_42784 = c.fn->held_()[0]; const Value o_42783 = c.fn->held_()[1];  Value p4_42806 = c[0]; 
return f5984(p4_42806, f3_42784, o_42783);
}
// ADDED 20
Value w6108(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_193;
}
// of 66
Value w6122(const Call& c) { (void)c; Value self = c.self;    Value kind3_43192 = c[0]; Value v_43193 = c[1]; 
const Value t87406 = listOf(element(get(self, NM(554), SITE(56515)), kind3_43192)); Value k_43194 = element(t87406, 0.0); Value t87407 = element(t87406, 2.0); if (t87407.undef()) t87407 = Value(0.0); Value p_43195 = t87407;
return add(Value((num(v_43193) * num(k_43194))), p_43195);
}
// berth 656
Value w6191(const Call& c) { Globals& G = *now_; (void)c;     Value w_43401 = c[0]; 
return ((!truthy(get(G.low_60, NM(2365), SITE(57119))) || !truthy(call(G.there_61, undefined, nullptr, uint32_t(0)))) ? ({ const Value t88001[] = {w_43401}; call(G.flanks_72, undefined, t88001, uint32_t(1)); }) : (truthy(call(G.eights_70, undefined, nullptr, uint32_t(0))) ? listed({Value((G.COL_69 + 3.0)), Value((({ double t88002 = (num(w_43401) - num(call(G.eights_70, undefined, nullptr, uint32_t(0)))); (t88002 + G.COL_69); }) + 3.0))}) : (truthy(call(G.roomy_65, undefined, nullptr, uint32_t(0))) ? (truthy(({ const bool t88003 = !truthy(get(G.EYE_75, NM(1784), SITE(57117))); !t88003 ? Value(t88003) : get(G.HUD_63, NM(218), SITE(57118)); })) ? listed({Value(6.0), Value(((2.0 * num(call(G.slim_67, undefined, nullptr, uint32_t(0)))) + 34.0))}) : listed({add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)), (truthy(get(G.EYE_75, NM(1784), SITE(57116))) ? Value(14.0) : add(call(G.slim_67, undefined, nullptr, uint32_t(0)), Value(20.0)))})) : listed({({ const Value t88004[] = {Value((num(w_43401) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t88004, uint32_t(3)); }), Value(0.0)}))));
}
// wear 657
Value w6192(const Call& c) { Globals& G = *now_; (void)c;     Value x_43402 = c[0]; Value name_43403 = c[1]; Value l_43404 = c[2]; Value y_43405 = c[3]; Value w_43406 = c[4]; Value v_43407 = c[5]; 
Value c2_43408 = (less(v_43407, Value(60.0), 1) ? get(G.C_30, NM(857), SITE(57120)) : (less(v_43407, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(57121)) : get(G.C_30, NM(1097), SITE(57122))));
(void)({ const Value t88005[] = {x_43402, name_43403, l_43404, Value((num(y_43405) - 18.2)), Value(11.5), TX(5097)}; call(G.label_52, undefined, t88005, uint32_t(6)); });
(void)({ double t88007 = (num(y_43405) - 4.5); Value t88008 = ({ const Value t88006[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t88006, uint32_t(2)); }); f4(x_43402, Value(std::ceil(num(v_43407))), l_43404, Value(t88007), t88008, (equal(c2_43408, get(G.C_30, NM(857), SITE(57124))) ? get(G.C_30, NM(37), SITE(57123)) : c2_43408), TX(12)); });
(void)({ const Value t88009 = TX(5098); set(x_43402, NM(25), t88009, SITE(57125)); t88009; });
(void)({ const Value t88010 = x_43402; ({ const Value t88011[] = {l_43404, y_43405, w_43406, Value(2.0)}; invoke(t88010, NM(44), SITE(57126), t88011, uint32_t(4)); }); });
(void)({ const Value t88012 = c2_43408; set(x_43402, NM(25), t88012, SITE(57127)); t88012; });
(void)({ const Value t88013 = x_43402; ({ const Value t88014[] = {l_43404, y_43405, Value((num(w_43406) * num(({ const Value t88015[] = {Value((num(v_43407) / 100.0))}; call(G.clamp_34, undefined, t88015, uint32_t(1)); })))), Value(2.0)}; invoke(t88013, NM(44), SITE(57128), t88014, uint32_t(4)); }); });
(void)({ const Value t88016 = get(G.C_30, NM(37), SITE(57129)); set(x_43402, NM(25), t88016, SITE(57130)); t88016; });
(void)({ const Value t88017 = x_43402; ({ const Value t88018[] = {Value((num(add(l_43404, Value((num(w_43406) * num(({ const Value t88019[] = {Value((num(v_43407) / 100.0))}; call(G.clamp_34, undefined, t88019, uint32_t(1)); })))))) - 1.0)), Value((num(y_43405) - 1.5)), Value(2.0), Value(5.0)}; invoke(t88017, NM(44), SITE(57131), t88018, uint32_t(4)); }); });
return undefined;
}
// function 715
Value w6206(const Call& c) { (void)c;   const double dot3_43442 = num(c.fn->held_()[0]); const double minus_43443 = num(c.fn->held_()[1]); const double n3_43441 = num(c.fn->held_()[2]); const double fs_43439 = num(c.fn->held_()[3]); const Value cw_43435 = c.fn->held_()[4]; const Value x_43430 = c.fn->held_()[5];  const Value t88101 = listOf(c[0]); Value unit3_43444 = element(t88101, 2.0); Value dec_43445 = element(t88101, 3.0); Value top2_43446 = element(t88101, 4.0); Value t88102 = element(t88101, 7.0); if (t88102.undef()) t88102 = Value(0.0); Value low9_43447 = t88102; 

return Value(Jmin(fs_43439, ({ double t88106 = ((num(cw_43435) - num(get(({ const Value t88103 = x_43430; ({ const Value t88104[] = {unit3_43444}; invoke(t88103, NM(26), SITE(57218), t88104, uint32_t(1)); }); }), NM(27), SITE(57219)))) - 11.0); (t88106 / ({ Value t88105 = f6207(top2_43446, dec_43445, dot3_43442, minus_43443, n3_43441); Jmax(num(t88105), num(f6207(low9_43447, dec_43445, dot3_43442, minus_43443, n3_43441))); })); })));
}
// disc 4471
Value w6528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45530 = c[0]; Value py2_45531 = c[1]; Value r_45532 = c[2]; Value c2_45533 = c[3]; 
if (truthy(({ const Value t92687 = c2_45533; !truthy(t92687) ? t92687 : Value(equal(get(self, NM(700), SITE(60105)), c2_45533)); }))) {
{
(void)({ const Value t92688 = self; ({ const Value t92689[] = {px3_45530, py2_45531, r_45532, TX(5405), TX(5406)}; invoke(t92688, NM(683), SITE(60106), t92689, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t92697 = ({ const Value t92693 = get(self, NM(2537), SITE(60107)); truthy(t92693) ? t92693 : ({ const Value t92692 = get(self, NM(32), SITE(60108)); !truthy(t92692) ? t92692 : ({ const Value t92690 = self; ({ const Value t92691[] = {px3_45530, py2_45531}; invoke(t92690, NM(479), SITE(60109), t92691, uint32_t(2)); }); }); }); }); truthy(t92697) ? t92697 : Value(((equal(Value(kindOf(c2_45533)), TX(100)) && less(r_45532, Value(4.0), 0)) && (less(get(({ const Value t92694[] = {c2_45533}; call(G.hue_111, undefined, t92694, uint32_t(1)); }), NM(183), SITE(60110)), Value(0.88), 1) || (less(get(({ const Value t92695[] = {c2_45533}; call(G.hue_111, undefined, t92695, uint32_t(1)); }), NM(77), SITE(60111)), Value(0.5), 1) && less(get(({ const Value t92696[] = {c2_45533}; call(G.hue_111, undefined, t92696, uint32_t(1)); }), NM(183), SITE(60112)), Value(0.3), 1))))); }))) {
(void)({ const Value t92698[] = {px3_45530, py2_45531, r_45532, (equal(Value(kindOf(c2_45533)), TX(100)) ? ({ const Value t92699 = self; ({ const Value t92700[] = {c2_45533}; invoke(t92699, NM(128), SITE(60113), t92700, uint32_t(1)); }); }) : c2_45533)}; call(superGet(HOMECLASS, NM(231), false, self), self, t92698, uint32_t(4)); });
}
return undefined;
}
// max 4736
Value w6560(const Call& c) { (void)c;     Value r_45638 = c[0]; Value lim9_45639 = c[1]; 
return Value((std::ceil(((num(r_45638) * Jmax(1.05, (num(lim9_45639) * 1.04))) / 2000.0)) * 2000.0));
}
// function 5739
Value w6637(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46076 = c.fn->held_()[0]; const Value S37_46074 = c.fn->held_()[1]; const Value p_46073 = c.fn->held_()[2];  Value i_46078 = c[0]; Value f3_46079 = c[1]; 
if (truthy(({ const Value t94597 = v_46076; ({ const Value t94598[] = {Value((num(f3_46079) * num(get(S37_46074, NM(288), SITE(61312)))))}; invoke(t94597, NM(204), SITE(61313), t94598, uint32_t(1)); }); }))) {
(void)({ const Value t94599 = self; ({ const Value t94600[] = {p_46073, f3_46079, (({ double t94601 = (num(f3_46079) * num(get(S37_46074, NM(288), SITE(61314)))); less(Value(t94601), get(S37_46074, NM(1097), SITE(61315)), 3); }) ? TX(5846) : TX(5902))}; invoke(t94599, NM(1602), SITE(61316), t94600, uint32_t(3)); }); });
}
return undefined;
}
// function 6084
Value w6682(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46245 = c.fn->held_()[0]; const Value S37_46243 = c.fn->held_()[1]; const Value p_46242 = c.fn->held_()[2];  Value i_46246 = c[0]; Value f3_46247 = c[1]; 
if (truthy(({ const Value t95092 = v_46245; ({ const Value t95093[] = {Value((num(f3_46247) * num(get(S37_46243, NM(288), SITE(61635)))))}; invoke(t95092, NM(204), SITE(61636), t95093, uint32_t(1)); }); }))) {
(void)({ const Value t95094 = self; ({ const Value t95095[] = {p_46242, f3_46247, (({ double t95097 = (num(f3_46247) * num(get(S37_46243, NM(288), SITE(61639)))); less(Value(t95097), get(S37_46243, NM(1097), SITE(61640)), 3); }) ? TX(6244) : (({ double t95096 = (num(f3_46247) * num(get(S37_46243, NM(288), SITE(61637)))); (t95096 > (num(get(S37_46243, NM(1097), SITE(61638))) * 0.78)); }) ? TX(6239) : TX(6242)))}; invoke(t95094, NM(1602), SITE(61641), t95095, uint32_t(3)); }); });
}
return undefined;
}
// function 6270
Value w6703(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46323 = c.fn->held_()[0]; const double x_46332 = num(c.fn->held_()[1]); const Value g_46328 = c.fn->held_()[2]; const Value G16_46327 = c.fn->held_()[3];  const Value t95384 = listOf(c[0]); Value n3_46334 = element(t95384, 0.0); Value s2_46335 = element(t95384, 1.0); Value q2_46336 = element(t95384, 2.0); Value i_46337 = c[1]; 
double y_46338 = ((-51.0) + (num(i_46337) * 32.5));
(void)({ const Value t95385 = p_46323; ({ const Value t95386[] = {n3_46334, Value((x_46332 - 27.0)), Value(y_46338), Value(7.6), g_46328, made(SHAPE(1187), {TX(5618), TX(12), Value(500.0), Value(29.0)})}; invoke(t95385, NM(37), SITE(61843), t95386, uint32_t(6)); }); });
(void)({ const Value t95387 = p_46323; ({ const Value t95388[] = {s2_46335, Value((x_46332 + 27.0)), Value(y_46338), Value(8.4), G16_46327, made(SHAPE(1187), {TX(5618), TX(9), Value(700.0), Value(22.0)})}; invoke(t95387, NM(37), SITE(61844), t95388, uint32_t(6)); }); });
(void)({ const Value t95389 = p_46323; ({ const Value t95390[] = {Value((x_46332 - 27.0)), Value((y_46338 + 8.0)), Value(54.0), Value(5.0), TX(6292)}; invoke(t95389, NM(214), SITE(61845), t95390, uint32_t(5)); }); });
(void)({ const Value t95391 = p_46323; ({ const Value t95392[] = {Value((x_46332 - 27.0)), Value((y_46338 + 8.0)), Value((54.0 * num(({ const Value t95393[] = {q2_46336}; call(G.clamp2_98, undefined, t95393, uint32_t(1)); })))), Value(5.0), G16_46327}; invoke(t95391, NM(214), SITE(61846), t95392, uint32_t(5)); }); });
return undefined;
}
// function 7661
Value w6854(const Call& c) { (void)c;     Value c2_47021 = c[0]; 
return Value(((!truthy(get(c2_47021, NM(539), SITE(63332))) && less(get(c2_47021, NM(126), SITE(63333)), Value(2.6), 1)) && !equal(get(c2_47021, NM(135), SITE(63334)), TX(6352))));
}
// function 8061
Value w6904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t97628 = self; ({ const Value t97629[] = {(truthy(get(global(NM(5), SITE(64002)), NM(952), SITE(64003))) ? TX(6444) : TX(6445))}; invoke(t97628, NM(2035), SITE(64004), t97629, uint32_t(1)); }); });
(void)({ const double t97630 = 0.0; set(self, NM(1271), Value(t97630), SITE(64005)); t97630; });
if (truthy(get(global(NM(5), SITE(64006)), NM(952), SITE(64007)))) {
(void)({ const Value t97631 = self; ({ const Value t97632[] = {Value(true)}; invoke(t97631, NM(2318), SITE(64008), t97632, uint32_t(1)); }); });
}
return undefined;
}
// function 8079
Value w6907(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_47292 = c[0]; 
return ({ const Value t97637 = self; ({ const Value t97638[] = {TX(6446), v_47292}; invoke(t97637, NM(2035), SITE(64012), t97638, uint32_t(2)); }); });
}
// learn 8263
Value w6934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_47358 = c[0]; 
Value f3_47359 = get(self, NM(457), SITE(64284));
(void)({ const Value t97907 = f3_47359; ({ const Value t97908[] = {d_47358}; invoke(t97907, NM(2), SITE(64285), t97908, uint32_t(1)); }); });
if (less(lengthOf(f3_47359, SITE(64286)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_47360 = ({ const Value t97910 = ({ const Value t97909 = f3_47359; invoke(t97909, NM(211), SITE(64287), nullptr, uint32_t(0)); }); ({ const Value t97911[] = {Value(function(w6935, "", 2, {}, 2))}; invoke(t97910, NM(67), SITE(64288), t97911, uint32_t(1)); }); });
if (({ Value t97912 = lengthOf(f3_47359, SITE(64289)); less(t97912, Value(G.N_207), 1); })) {
(void)({ const Value t97913 = f3_47359; invoke(t97913, NM(242), SITE(64290), nullptr, uint32_t(0)); });
}
return element(l_47360, 1.0);
}
// event 8719
Value w6991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_47552 = c[0]; Value t98312 = c[1]; if (t98312.undef()) t98312 = Value(0.0); Value a2_47553 = t98312; 
Value t_47554 = ({ const Value t98313 = get(self, NM(122), SITE(64560)); truthy(t98313) ? t98313 : Value(object()); });
if ((equal(e_47552, Value(1.0)) && (less(get(t_47554, NM(2646), SITE(64561)), Value(0.5), 1) || less(get(t_47554, NM(236), SITE(64562)), Value(0.12), 1)))) {
(void)({ const Value t98314 = self; ({ const Value t98315[] = {({ const Value t98316[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t98317 = get(t_47554, NM(236), SITE(64563)); truthy(t98317) ? t98317 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_222, undefined, t98316, uint32_t(3)); })}; invoke(t98314, NM(858), SITE(64564), t98315, uint32_t(1)); }); });
} else {
if (equal(e_47552, Value(24.0))) {
(void)({ const Value t98318 = self; ({ const Value t98319[] = {Value(3.4)}; invoke(t98318, NM(858), SITE(64565), t98319, uint32_t(1)); }); });
} else {
if ((equal(e_47552, Value(5.0)) || equal(e_47552, Value(6.0)))) {
(void)({ const Value t98320 = self; ({ const Value t98321[] = {Value(2.8)}; invoke(t98320, NM(858), SITE(64566), t98321, uint32_t(1)); }); });
} else {
if (equal(e_47552, Value(20.0))) {
(void)({ const Value t98322 = self; ({ const Value t98323[] = {Value(2.2)}; invoke(t98322, NM(858), SITE(64567), t98323, uint32_t(1)); }); });
} else {
if (equal(e_47552, Value(3.0))) {
(void)({ const Value t98324 = self; ({ const Value t98325[] = {Value(1.0)}; invoke(t98324, NM(858), SITE(64568), t98325, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_47553; undefined; });
return undefined;
}
// ball 9635
Value w7054(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48022 = c[0]; Value x_48023 = c[1]; Value y_48024 = c[2]; Value r_48025 = c[3]; Value col_48026 = c[4]; Value a2_48027 = c[5]; Value n3_48028 = c[6]; 
Value M7_48029 = ({ const Value t99156 = c2_48022; invoke(t99156, NM(215), SITE(65284), nullptr, uint32_t(0)); }); double k_48030 = ({ Value t99157 = get(M7_48029, NM(95), SITE(65285)); Jhypot(num(t99157), num(get(M7_48029, NM(96), SITE(65286)))); }); Value X_48031 = ({ double t99159 = ({ double t99158 = (num(get(M7_48029, NM(95), SITE(65287))) * num(x_48023)); (t99158 + (num(get(M7_48029, NM(128), SITE(65288))) * num(y_48024))); }); add(Value(t99159), get(M7_48029, NM(216), SITE(65289))); }); Value Y_48032 = ({ double t99161 = ({ double t99160 = (num(get(M7_48029, NM(96), SITE(65290))) * num(x_48023)); (t99160 + (num(get(M7_48029, NM(217), SITE(65291))) * num(y_48024))); }); add(Value(t99161), get(M7_48029, NM(181), SITE(65292))); }); double R3_48033 = (num(r_48025) * k_48030); double A3_48034 = (num(a2_48027) * num(get(c2_48022, NM(45), SITE(65293))));
if (truthy(({ const Value t99165 = ({ const Value t99162 = G.last_345; !truthy(t99162) ? t99162 : Value((std::fabs((num(n3_48028) - num(get(G.last_345, NM(115), SITE(65294))))) == 1.0)); }); !truthy(t99165) ? t99165 : Value(({ Value t99164 = ({ Value t99163 = G.list_344; element(t99163, (num(lengthOf(G.list_344, SITE(65295))) - 1.0)); }); equal(t99164, get(G.last_345, NM(554), SITE(65296))); })); }))) {
{
Value q3_48036 = get(G.last_345, NM(554), SITE(65297)); Value l_48037 = get(G.last_345, NM(183), SITE(65298));
(void)({ const Value t99166 = l_48037; ({ const Value t99167[] = {listed({X_48031, Y_48032, Value(R3_48033)})}; invoke(t99166, NM(2), SITE(65299), t99167, uint32_t(1)); }); });
Value a0_48038 = element(l_48037, 0.0); Value b0_48039 = element(l_48037, 0.0);
for (Walk t99168(l_48037); t99168.next();) { Value p_48040 = t99168.now();
if (({ Value t99169 = element(p_48040, 2.0); less(t99169, element(a0_48038, 2.0), 0); })) {
(void)(a0_48038 = p_48040);
}
}
for (Walk t99170(l_48037); t99170.next();) { Value p_48041 = t99170.now();
if (({ double t99177 = ({ double t99173 = ({ Value t99171 = element(p_48041, 0.0); (num(t99171) - num(element(a0_48038, 0.0))); }); Jhypot(t99173, ({ Value t99172 = element(p_48041, 1.0); (num(t99172) - num(element(a0_48038, 1.0))); })); }); (t99177 > ({ double t99176 = ({ Value t99174 = element(b0_48039, 0.0); (num(t99174) - num(element(a0_48038, 0.0))); }); Jhypot(t99176, ({ Value t99175 = element(b0_48039, 1.0); (num(t99175) - num(element(a0_48038, 1.0))); })); })); })) {
(void)(b0_48039 = p_48041);
}
}
(void)({ const Value t99178 = element(a0_48038, 0.0); put(q3_48036, Value(0.0), t99178); t99178; });
(void)({ const Value t99179 = element(a0_48038, 1.0); put(q3_48036, Value(1.0), t99179); t99179; });
(void)({ const double t99181 = ({ Value t99180 = element(b0_48039, 0.0); (num(t99180) - num(element(a0_48038, 0.0))); }); put(q3_48036, Value(2.0), Value(t99181)); t99181; });
(void)({ const double t99183 = ({ Value t99182 = element(b0_48039, 1.0); (num(t99182) - num(element(a0_48038, 1.0))); }); put(q3_48036, Value(3.0), Value(t99183)); t99183; });
(void)({ const Value t99184 = element(a0_48038, 2.0); put(q3_48036, Value(4.0), t99184); t99184; });
(void)({ const double t99186 = ({ Value t99185 = element(a0_48038, 2.0); Jmax(num(t99185), num(element(b0_48039, 2.0))); }); put(q3_48036, Value(5.0), Value(t99186)); t99186; });
(void)({ const double t99187 = Jmax(num(element(q3_48036, 7.0)), A3_48034); put(q3_48036, Value(7.0), Value(t99187)); t99187; });
(void)({ const Value t99188 = n3_48028; set(G.last_345, NM(115), t99188, SITE(65300)); t99188; });
return undefined;
}
}
Value q2_48035 = listed({X_48031, Y_48032, Value(0.0), Value(((-2.0) * R3_48033)), Value(R3_48033), Value((R3_48033 * 1.6)), col_48026, Value(A3_48034)});
(void)({ const Value t99189 = G.list_344; ({ const Value t99190[] = {q2_48035}; invoke(t99189, NM(2), SITE(65301), t99190, uint32_t(1)); }); });
(void)(G.last_345 = made(SHAPE(1227), {n3_48028, q2_48035, listed({listed({X_48031, Y_48032, Value(R3_48033)})})}));
return undefined;
}
// inside2 9986
Value w7071(const Call& c) { (void)c;     Value l_48093 = c[0]; Value x_48094 = c[1]; Value y_48095 = c[2]; 
bool q2_48096 = false;
{ double i_48097 = 0.0; double j_48098 = (num(lengthOf(l_48093, SITE(65328))) - 1.0);
for (; ({ double t99242 = i_48097; less(Value(t99242), lengthOf(l_48093, SITE(65329)), 0); }); (void)(j_48098 = ({ const double t99240 = i_48097; i_48097 = (t99240 + 1.0); t99240; }))) {
if ((({ bool t99243 = less(element(element(l_48093, i_48097), 1.0), y_48095, 1); !(t99243 == less(element(element(l_48093, j_48098), 1.0), y_48095, 1)); }) && less(x_48094, ({ double t99248 = ({ double t99247 = ({ double t99245 = ({ Value t99244 = element(element(l_48093, j_48098), 0.0); (num(t99244) - num(element(element(l_48093, i_48097), 0.0))); }); (t99245 * (num(y_48095) - num(element(element(l_48093, i_48097), 1.0)))); }); (t99247 / ({ Value t99246 = element(element(l_48093, j_48098), 1.0); (num(t99246) - num(element(element(l_48093, i_48097), 1.0))); })); }); add(Value(t99248), element(element(l_48093, i_48097), 0.0)); }), 0))) {
(void)(q2_48096 = !q2_48096);
}
} }
return Value(q2_48096);
}
// function 13859
Value w7342(const Call& c) { (void)c;   const Value r_49566 = c.fn->held_()[0];  Value q2_49605 = c[0]; 
return Value(({ double t102842 = (num(element(q2_49605, 1.0)) - 10.0); (t102842 - (11.0 * num(({ const Value t102841[] = {Value(60.0), Value(Jround(num(element(q2_49605, 0.0))))}; call(r_49566, undefined, t102841, uint32_t(2)); })))); }));
}
// boxship 15425
Value w7419(const Call& c) { Globals& G = *now_; (void)c;     Value K_50237 = c[0]; Value i_50238 = c[1]; Value T4_50239 = c[2]; 
Value A3_50240 = ({ const Value t104872[] = {K_50237, i_50238, T4_50239, Value(4.2), Value(2400.0)}; call(G.afloat_576, undefined, t104872, uint32_t(5)); });
if ((!truthy(A3_50240) || ({ double t104874 = std::fabs((({ Value t104873 = get(A3_50240, NM(83), SITE(69251)); (num(t104873) - num(get(get(K_50237, NM(82), SITE(69252)), NM(7), SITE(69253)))); }) - 200.0)); (t104874 > (1100.0 + (240.0 * num(get(A3_50240, NM(235), SITE(69254)))))); }))) {
return undefined;
}
Value P14_50241 = ({ Value t104875 = get(A3_50240, NM(830), SITE(69255)); f126(K_50237, t104875, made(SHAPE(183), {get(A3_50240, NM(114), SITE(69256))})); }); double len2_50242 = 366.0; Value col_50243 = ({ Value t104878 = listed({listed({Value(46.0), Value(88.0), Value(120.0)}), listed({Value(148.0), Value(50.0), Value(46.0)}), listed({Value(52.0), Value(96.0), Value(76.0)}), listed({Value(60.0), Value(62.0), Value(72.0)})}); element(t104878, double(i32((num(({ const Value t104876 = T4_50239; ({ const Value t104877[] = {Value(4.0)}; invoke(t104876, NM(126), SITE(69257), t104877, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }); Value BOX6_50244 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104879[] = {P14_50241, Value(len2_50242), Value(17.0), col_50243, listed({Value(128.0), Value(50.0), Value(44.0)})}; call(G.hull2_574, undefined, t104879, uint32_t(5)); });
(void)({ const Value t104880[] = {K_50237, P14_50241, Value((-183.0)), Value(120.0), Value(1.2)}; call(G.wake2_575, undefined, t104880, uint32_t(5)); });
{ double e_50245 = 0.0;
for (; (e_50245 < 21.0); (e_50245 = (e_50245 + 1.0))) {
{
double a2_50246 = ((-168.0) + (e_50245 * 15.4));
if (((e_50245 == 4.0) || (e_50245 == 14.0))) {
{
(void)({ const Value t104882 = P14_50241; ({ const Value t104883[] = {Value(a2_50246), Value(17.0), Value(13.0), Value(((e_50245 == 14.0) ? 42.0 : 34.0)), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104882, NM(82), SITE(69258), t104883, uint32_t(5)); }); });
if ((e_50245 == 14.0)) {
{
(void)({ const Value t104884 = P14_50241; ({ const Value t104885[] = {Value((a2_50246 - 4.0)), Value(52.0), Value(21.0), Value(4.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t104884, NM(82), SITE(69259), t104885, uint32_t(5)); }); });
(void)({ const Value t104886 = P14_50241; ({ const Value t104887[] = {Value((a2_50246 + 1.0)), Value(22.0), Value(3.0), Value(7.0), Value(4.0), Value(4.2), Value(2.0), Value(1.5), get(i_50238, NM(106), SITE(69260))}; invoke(t104886, NM(254), SITE(69261), t104887, uint32_t(9)); }); });
(void)({ const Value t104888 = P14_50241; ({ const Value t104889[] = {Value((a2_50246 - 3.0)), Value(53.0), Value(6.0), Value(1.0), Value(3.4), Value(0.0), Value(2.6), Value(1.6), add(get(i_50238, NM(106), SITE(69262)), Value(1.0))}; invoke(t104888, NM(254), SITE(69263), t104889, uint32_t(9)); }); });
}
}
continue;
}
}
double hh_50247 = (5.0 + double(i32((num(({ const Value t104890 = T4_50239; ({ const Value t104891[] = {Value(5.0), Value(e_50245)}; invoke(t104890, NM(126), SITE(69264), t104891, uint32_t(2)); }); })) * 5.0)) | i32(0.0)));
{ double q2_50248 = 0.0;
for (; (q2_50248 < hh_50247); (q2_50248 = (q2_50248 + 1.0))) {
(void)({ const Value t104893 = P14_50241; ({ const Value t104894[] = {Value(a2_50246), Value((17.4 + (q2_50248 * 2.6))), Value(14.0), Value(2.6), element(BOX6_50244, double(i32((num(({ const Value t104895 = T4_50239; ({ const Value t104896[] = {Value(6.0), Value(({ double t104897 = (e_50245 * 11.0); (t104897 + q2_50248); }))}; invoke(t104895, NM(126), SITE(69265), t104896, uint32_t(2)); }); })) * 6.0)) | i32(0.0))), Value(less(get(A3_50240, NM(235), SITE(69266)), Value(1.6), 1))}; invoke(t104893, NM(82), SITE(69267), t104894, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t104898 = P14_50241; ({ const Value t104899[] = {Value(180.0), Value(30.0), Value(2.0), G.WHITE2_393, Value(0.9)}; invoke(t104898, NM(257), SITE(69268), t104899, uint32_t(5)); }); });
(void)({ const Value t104900 = P14_50241; ({ const Value t104901[] = {Value((-178.0)), Value(26.0), Value(1.8), G.WHITE2_393, Value(0.9)}; invoke(t104900, NM(257), SITE(69269), t104901, uint32_t(5)); }); });
(void)({ const Value t104902[] = {K_50237, P14_50241, Value((-183.0)), Value(183.0), Value(6.0)}; call(G.mirror_405, undefined, t104902, uint32_t(5)); });
for (Walk t104903(listed({Value(212.0), Value((-205.0))})); t104903.next();) { Value d_50249 = t104903.now();
{
(void)({ const Value t104904 = P14_50241; ({ const Value t104905[] = {listed({listed({Value((num(d_50249) - 14.0)), Value(0.0)}), listed({Value((num(d_50249) - 14.0)), Value(3.0)}), listed({add(d_50249, Value(9.0)), Value(3.0)}), listed({add(d_50249, Value(14.0)), Value(4.4)}), listed({add(d_50249, Value(12.0)), Value(0.0)})}), listed({Value(52.0), Value(60.0), Value(66.0)})}; invoke(t104904, NM(245), SITE(69270), t104905, uint32_t(2)); }); });
(void)({ const Value t104906 = P14_50241; ({ const Value t104907[] = {Value((num(d_50249) - 1.0)), Value(3.0), Value(9.0), Value(4.6), listed({Value(206.0), Value(74.0), Value(52.0)})}; invoke(t104906, NM(82), SITE(69271), t104907, uint32_t(5)); }); });
(void)({ const Value t104908 = P14_50241; ({ const Value t104909[] = {add(d_50249, Value(1.0)), Value(7.6), Value(5.0), Value(2.8), listed({Value(222.0), Value(220.0), Value(212.0)})}; invoke(t104908, NM(82), SITE(69272), t104909, uint32_t(5)); }); });
(void)({ const Value t104910 = P14_50241; ({ const Value t104911[] = {listed({listed({listed({Value((num(d_50249) - 2.0)), Value(3.0)}), listed({Value((num(d_50249) - 2.0)), Value(12.0)})})}), get(P14_50241, NM(239), SITE(69273)), Value(0.8)}; invoke(t104910, NM(246), SITE(69274), t104911, uint32_t(3)); }); });
}
}
(void)({ const Value t104912 = P14_50241; ({ const Value t104913[] = {listed({listed({listed({Value(200.0), Value(5.0)}), listed({Value(186.0), Value(15.0)})}), listed({listed({Value((-191.0)), Value(5.0)}), listed({Value((-184.0)), Value(14.0)})})}), get(P14_50241, NM(239), SITE(69275)), Value(0.7)}; invoke(t104912, NM(246), SITE(69276), t104913, uint32_t(3)); }); });
return undefined;
}
// function 15655
Value w7432(const Call& c) { (void)c;     Value e_50364 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_50364)}), listed({Value(12.8), add(Value(12.8), e_50364)})});
}
// warm 17337
Value w7573(const Call& c) { (void)c;     Value e_51290 = c[0]; 
return Value(((less(get(e_51290, NM(332), SITE(70981)), Value(0.3), 0) && less(get(e_51290, NM(333), SITE(70982)), Value(84.0), 1)) && less(get(e_51290, NM(333), SITE(70983)), Value(304.0), 0)));
}
// bed 17811
Value w7600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51342 = c[0]; Value a2_51343 = c[1]; Value w_51344 = c[2]; Value n3_51345 = c[3]; Value cols_51346 = c[4]; Value t107766 = c[5]; if (t107766.undef()) t107766 = Value(0.0); Value b_51347 = t107766; Value t107767 = c[6]; if (t107767.undef()) t107767 = Value(0.6); Value h4_51348 = t107767; 
(void)({ const Value t107768 = P14_51342; ({ const Value t107769[] = {({ Arr* t107770 = array(3); t107770->push(listed({a2_51343, b_51347})); spread(t107770, ({ const Value t107771 = global(NM(154), SITE(71022)); ({ const Value t107772[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w7601, "", 2, {a2_51343, w_51344, b_51347, h4_51348}, 2))}; invoke(t107771, NM(100), SITE(71023), t107772, uint32_t(2)); }); })); t107770->push(listed({add(a2_51343, w_51344), b_51347})); Value{t107770}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t107768, NM(245), SITE(71024), t107769, uint32_t(2)); }); });
{ double e_51351 = 0.0;
for (; less(Value(e_51351), n3_51345, 0); (e_51351 = (e_51351 + 1.0))) {
{
double u_51352 = (0.08 + (0.84 * num(({ const Value t107774[] = {Value(e_51351), n3_51345}; call(G.hash_226, undefined, t107774, uint32_t(2)); }))));
(void)({ const Value t107775 = P14_51342; ({ const Value t107776[] = {add(a2_51343, Value((num(w_51344) * u_51352))), add(add(b_51347, Value(((num(h4_51348) * (0.3 + (0.55 * num(({ const Value t107777[] = {Value(e_51351), n3_51345, Value(2.0)}; call(G.hash_226, undefined, t107777, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_51352))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t107778[] = {Value(e_51351), n3_51345, Value(3.0)}; call(G.hash_226, undefined, t107778, uint32_t(3)); }))))), element(cols_51346, ({ double t107779 = e_51351; Jmod(t107779, num(lengthOf(cols_51346, SITE(71025)))); })), Value(false)}; invoke(t107775, NM(231), SITE(71026), t107776, uint32_t(5)); }); });
}
} }
return undefined;
}
// fishvan 17925
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value K_51411 = c[0]; Value q2_51412 = c[1]; Value T4_51413 = c[2]; 
Value P14_51414 = f126(K_51411, T4_51413, undefined);
(void)({ const Value t107949 = T4_51413; ({ const Value t107950[] = {get(T4_51413, NM(7), SITE(71126)), get(T4_51413, NM(8), SITE(71127)), Value(3.0)}; invoke(t107949, NM(315), SITE(71128), t107950, uint32_t(3)); }); });
(void)({ const Value t107951 = P14_51414; ({ const Value t107952[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t107951, NM(245), SITE(71129), t107952, uint32_t(2)); }); });
for (Walk t107953(listed({Value((-2.0)), Value(1.9)})); t107953.next();) { Value a2_51415 = t107953.now();
(void)({ const Value t107954 = P14_51414; ({ const Value t107955[] = {a2_51415, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t107954, NM(231), SITE(71130), t107955, uint32_t(4)); }); });
}
(void)({ const Value t107956 = P14_51414; ({ const Value t107957[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t107958 = K_51411; ({ const Value t107959[] = {({ const Value t107960 = K_51411; ({ const Value t107961[] = {({ const Value t107962 = get(K_51411, NM(171), SITE(71131)); ({ const Value t107963[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t107962, NM(267), SITE(71132), t107963, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t107964 = get(K_51411, NM(171), SITE(71133)); ({ const Value t107965[] = {({ const Value t107966 = T4_51413; ({ const Value t107967[] = {Value(2.0)}; invoke(t107966, NM(126), SITE(71134), t107967, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107964, NM(101), SITE(71135), t107965, uint32_t(4)); }); }))))}; invoke(t107960, NM(234), SITE(71136), t107961, uint32_t(3)); }); })}; invoke(t107958, NM(233), SITE(71137), t107959, uint32_t(1)); }); })}; invoke(t107956, NM(82), SITE(71138), t107957, uint32_t(5)); }); });
(void)({ const Value t107968[] = {P14_51414, K_51411, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_51412, NM(110), SITE(71139))}; call(G.inside3_650, undefined, t107968, uint32_t(7)); });
(void)({ const Value t107969[] = {P14_51414, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_646, undefined, t107969, uint32_t(9)); });
(void)({ const Value t107970 = P14_51414; ({ const Value t107971[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t107970, NM(82), SITE(71140), t107971, uint32_t(5)); }); });
(void)({ const Value t107972 = P14_51414; ({ const Value t107973[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t107972, NM(82), SITE(71141), t107973, uint32_t(5)); }); });
(void)({ const Value t107974 = P14_51414; ({ const Value t107975[] = {TX(6596), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t107974, NM(37), SITE(71142), t107975, uint32_t(5)); }); });
if ((less(get(get(K_51411, NM(171), SITE(71143)), NM(352), SITE(71144)), Value((-8.0)), 1) && less(get(get(K_51411, NM(120), SITE(71145)), NM(103), SITE(71146)), Value(0.4), 0))) {
{ double e_51416 = 0.0;
for (; (e_51416 < 4.0); (e_51416 = (e_51416 + 1.0))) {
(void)({ const Value t107977[] = {K_51411, q2_51412, Value(((-2.0) + (e_51416 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_51416) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51416 > 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51416)}; call(G.one2_644, undefined, t107977, uint32_t(5)); });
} }
}
return undefined;
}
// cyclists 17976
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value K_51435 = c[0]; Value q2_51436 = c[1]; Value T4_51437 = c[2]; 
if (((less(get(get(K_51435, NM(171), SITE(71182)), NM(352), SITE(71183)), Value((-3.0)), 0) || less(get(get(K_51435, NM(120), SITE(71184)), NM(103), SITE(71185)), Value(0.3), 1)) || less(get(get(K_51435, NM(120), SITE(71186)), NM(104), SITE(71187)), Value(3.0), 0))) {
return undefined;
}
Value g_51438 = ({ const Value t108036[] = {K_51435, Value(110.0), Value(4.4), Value((num(({ const Value t108037 = T4_51437; ({ const Value t108038[] = {Value(1.0)}; invoke(t108037, NM(126), SITE(71188), t108038, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108036, uint32_t(4)); });
{ double e_51439 = 0.0;
for (; ({ double t108042 = e_51439; (t108042 < (3.0 + double(i32((num(({ const Value t108040 = T4_51437; ({ const Value t108041[] = {Value(2.0)}; invoke(t108040, NM(126), SITE(71189), t108041, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_51439 = (e_51439 + 1.0))) {
(void)({ const Value t108043[] = {K_51435, q2_51436, Value(({ Value t108046 = ({ Value t108044 = get(q2_51436, NM(77), SITE(71190)); add(t108044, get(g_51438, NM(7), SITE(71191))); }); (num(t108046) - (({ Value t108045 = get(g_51438, NM(114), SITE(71192)); (num(t108045) * e_51439); }) * 3.4)); })), get(g_51438, NM(114), SITE(71193)), ({ Value t108047 = get(g_51438, NM(80), SITE(71194)); add(t108047, Value(e_51439)); }), Value(({ double t108048 = e_51439; (t108048 + double(i32(num(get(q2_51436, NM(110), SITE(71195)))) & i32(3.0))); }))}; call(G.cyc_645, undefined, t108043, uint32_t(6)); });
} }
return undefined;
}
// fleamarket 18293
Value w7640(const Call& c) { Globals& G = *now_; (void)c;     Value K_51618 = c[0]; Value q2_51619 = c[1]; Value T4_51620 = c[2]; 
Value P14_51621 = f126(K_51618, T4_51620, undefined);
{ double e_51622 = 0.0;
for (; (e_51622 < 4.0); (e_51622 = (e_51622 + 1.0))) {
{
double a2_51623 = ((e_51622 - 1.5) * 4.0);
(void)({ const Value t108514[] = {P14_51621, Value((a2_51623 - 1.4)), Value(2.8)}; call(G.table_648, undefined, t108514, uint32_t(3)); });
{ double u_51624 = 0.0;
for (; (u_51624 < 6.0); (u_51624 = (u_51624 + 1.0))) {
(void)({ const Value t108516 = P14_51621; ({ const Value t108517[] = {Value(((a2_51623 - 1.3) + (u_51624 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t108518[] = {get(q2_51619, NM(110), SITE(71474)), Value(e_51622), Value(u_51624)}; call(G.hash_226, undefined, t108518, uint32_t(3)); }))))), ({ Value t108520 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t108520, double(i32((num(({ const Value t108519[] = {get(q2_51619, NM(110), SITE(71475)), Value(u_51624), Value(e_51622)}; call(G.hash_226, undefined, t108519, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t108516, NM(82), SITE(71476), t108517, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_51622) & i32(1.0)))) {
(void)({ const Value t108521[] = {P14_51621, Value(a2_51623), Value(2.6), Value(1.5), ({ Value t108522 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t108522, double(i32(e_51622) >> (u32(1.0) & 31))); })}; call(G.umbrella_647, undefined, t108521, uint32_t(5)); });
}
(void)({ const Value t108523 = P14_51621; ({ const Value t108524[] = {listed({listed({listed({Value((a2_51623 + 1.8)), Value(0.0)}), listed({Value((a2_51623 + 1.8)), Value(1.7)}), listed({Value((a2_51623 + 3.0)), Value(1.7)}), listed({Value((a2_51623 + 3.0)), Value(0.0)})})}), get(P14_51621, NM(239), SITE(71477)), Value(0.9)}; invoke(t108523, NM(246), SITE(71478), t108524, uint32_t(3)); }); });
{ double u_51625 = 0.0;
for (; (u_51625 < 4.0); (u_51625 = (u_51625 + 1.0))) {
(void)({ const Value t108526 = P14_51621; ({ const Value t108527[] = {Value(((a2_51623 + 1.9) + (u_51625 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t108528 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t108528, u_51625); }), Value(false)}; invoke(t108526, NM(82), SITE(71479), t108527, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t108529[] = {K_51618}; call(G.out_642, undefined, t108529, uint32_t(1)); }))) {
{ double e_51626 = 0.0;
for (; (e_51626 < 7.0); (e_51626 = (e_51626 + 1.0))) {
(void)({ const Value t108531[] = {K_51618, q2_51619, Value(((-7.0) + (e_51626 * 2.3))), made(SHAPE(187), {Value((truthy(double(i32(e_51626) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51626 == 3.0) ? TX(72) : ({ 0.0; undefined; }))}), Value(e_51626)}; call(G.one2_644, undefined, t108531, uint32_t(5)); });
} }
}
return undefined;
}
// rnd 20835
Value w7744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109409 = get(self, NM(830), SITE(71993)); invoke(t109409, NM(1269), SITE(71994), nullptr, uint32_t(0)); });
}
// dress 21315
Value w7785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52136 = c[0]; Value k0_52137 = c[1]; Value e_52138 = c[2]; Value q2_52139 = c[3]; 
Value D9_52140 = ({ const Value t109833 = get(q2_52139, NM(1443), SITE(72461)); truthy(t109833) ? t109833 : Value(object()); });
(void)({ const Value t109835 = ({ const Value t109834 = element(G.VOICE_765, k0_52137); truthy(t109834) ? t109834 : Value(0.0); }); set(o_52136, NM(902), t109835, SITE(72462)); t109835; });
(void)({ const double t109836 = 760.0; set(o_52136, NM(337), Value(t109836), SITE(72463)); t109836; });
(void)({ const Value t109842 = ({ const Value t109837[] = {Value((num(({ const Value t109841 = ({ Value t109839; t109839 = ({ const Value t109840 = element(G.CAN_757, k0_52137); if (t109840.none()) goto L109838; element(t109840, 0.0); }); L109838: t109839; }); truthy(t109841) ? t109841 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_222, undefined, t109837, uint32_t(3)); }); set(o_52136, NM(2721), t109842, SITE(72464)); t109842; });
(void)({ const double t109843 = 2.8; set(o_52136, NM(600), Value(t109843), SITE(72465)); t109843; });
(void)({ const double t109844 = 0.95; set(o_52136, NM(303), Value(t109844), SITE(72466)); t109844; });
(void)({ const double t109845 = 6.0; set(o_52136, NM(84), Value(t109845), SITE(72467)); t109845; });
(void)({ const Value t109849 = ({ Value t109848 = element(e_52138, 2.0); element(t109848, std::floor(({ Value t109847 = ({ const Value t109846 = self; invoke(t109846, NM(1269), SITE(72468), nullptr, uint32_t(0)); }); (num(t109847) * num(lengthOf(element(e_52138, 2.0), SITE(72469)))); }))); }); set(o_52136, NM(267), t109849, SITE(72470)); t109849; });
(void)({ const bool t109850 = true; set(o_52136, NM(1460), Value(t109850), SITE(72471)); t109850; });
if (({ Value t109853 = ({ const Value t109851 = self; invoke(t109851, NM(1269), SITE(72472), nullptr, uint32_t(0)); }); less(t109853, ({ const Value t109852 = get(D9_52140, NM(577), SITE(72473)); truthy(t109852) ? t109852 : Value(0.0); }), 0); })) {
(void)({ const Value t109857 = ({ Value t109856 = get(q2_52139, NM(2722), SITE(72474)); element(t109856, std::floor(({ Value t109855 = ({ const Value t109854 = self; invoke(t109854, NM(1269), SITE(72475), nullptr, uint32_t(0)); }); (num(t109855) * num(lengthOf(get(q2_52139, NM(2722), SITE(72476)), SITE(72477)))); }))); }); set(o_52136, NM(577), t109857, SITE(72478)); t109857; });
}
if (({ Value t109860 = ({ const Value t109858 = self; invoke(t109858, NM(1269), SITE(72479), nullptr, uint32_t(0)); }); less(t109860, ({ const Value t109859 = get(D9_52140, NM(579), SITE(72480)); truthy(t109859) ? t109859 : Value(0.0); }), 0); })) {
(void)({ const double t109862 = (1.0 + std::floor((num(({ const Value t109861 = self; invoke(t109861, NM(1269), SITE(72481), nullptr, uint32_t(0)); })) * 3.0))); set(o_52136, NM(579), Value(t109862), SITE(72482)); t109862; });
}
if ((({ Value t109865 = ({ const Value t109863 = self; invoke(t109863, NM(1269), SITE(72483), nullptr, uint32_t(0)); }); less(t109865, ({ const Value t109864 = get(D9_52140, NM(581), SITE(72484)); truthy(t109864) ? t109864 : Value(0.0); }), 0); }) && !truthy(({ const Value t109866 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t109867[] = {k0_52137}; invoke(t109866, NM(277), SITE(72485), t109867, uint32_t(1)); }); })))) {
(void)({ const bool t109868 = true; set(o_52136, NM(581), Value(t109868), SITE(72486)); t109868; });
}
if ((((({ Value t109871 = ({ const Value t109869 = self; invoke(t109869, NM(1269), SITE(72487), nullptr, uint32_t(0)); }); less(t109871, ({ const Value t109870 = get(D9_52140, NM(2723), SITE(72488)); truthy(t109870) ? t109870 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_52137)), TX(1754))) && !equal(k0_52137, Value(12.0))) && !equal(k0_52137, Value(1.0)))) {
(void)({ const bool t109872 = true; set(o_52136, NM(580), Value(t109872), SITE(72489)); t109872; });
}
return undefined;
}
// function 21571
Value w7811(const Call& c) { (void)c;   const Value T4_52277 = c.fn->held_()[0];  Value a2_52289 = c[0]; Value b_52290 = c[1]; 
return Value(({ double t110310 = ({ double t110308 = ({ double t110307 = (truthy(get(a2_52289, NM(578), SITE(72943))) ? 0.0 : 10000.0); (t110307 + std::fabs(({ Value t110306 = get(a2_52289, NM(77), SITE(72944)); (num(t110306) - num(get(T4_52277, NM(77), SITE(72945)))); }))); }); (t110308 - (truthy(get(b_52290, NM(578), SITE(72946))) ? 0.0 : 10000.0)); }); (t110310 - std::fabs(({ Value t110309 = get(b_52290, NM(77), SITE(72947)); (num(t110309) - num(get(T4_52277, NM(77), SITE(72948)))); }))); }));
}
// same 21784
Value w7834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52404 = c[0]; Value b_52405 = c[1]; Value limit_52406 = c[2]; 
{ Value x_52407 = a2_52404;
for (; less(x_52407, b_52405, 0); (void)(x_52407 = add(x_52407, Value(40.0)))) {
if (!equal(get(({ const Value t110571 = get(get(self, NM(830), SITE(73262)), NM(80), SITE(73263)); ({ const Value t110572[] = {x_52407}; invoke(t110571, NM(53), SITE(73264), t110572, uint32_t(1)); }); }), NM(468), SITE(73265)), limit_52406)) {
return Value(false);
}
} }
return Value(true);
}
// late 22890
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52997 = c[0]; 
return ({ Value t111950 = ({ const Value t111947 = o_52997; Value t111946 = get(t111947, NM(1645), SITE(74632)); if (t111946.none()) { t111946 = Value((2.1 + (1.3 * num(({ const Value t111948 = get(self, NM(830), SITE(74634)); invoke(t111948, NM(1269), SITE(74635), nullptr, uint32_t(0)); }))))); set(t111947, NM(1645), t111946, SITE(74633)); } t111946; }); add(t111950, (less(get(o_52997, NM(58), SITE(74636)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t111949[] = {o_52997}; call(G.tailOf_791, undefined, t111949, uint32_t(1)); })) : Value(0.0))); });
}
// way 22998
Value w7953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53048 = c[0]; Value t_53049 = c[1]; Value me_53050 = c[2]; Value W8_53051 = c[3]; Value t112120 = c[4]; if (t112120.undef()) t112120 = Value(false); Value ask2_53052 = t112120; 
Value S37_53053 = get(self, NM(601), SITE(74839));
(void)({ const Value t112121 = (less(get(o_53048, NM(114), SITE(74840)), Value(0.0), 1) ? o_53048 : null); set(S37_53053, NM(295), t112121, SITE(74841)); t112121; });
Value r_53054 = ({ const Value t112122 = self; ({ const Value t112123[] = {o_53048, t_53049, me_53050, W8_53051, ask2_53052}; invoke(t112122, NM(2775), SITE(74842), t112123, uint32_t(5)); }); });
(void)({ const Value t112124 = null; set(S37_53053, NM(295), t112124, SITE(74843)); t112124; });
return r_53054;
}
// pour 24932
Value w8083(const Call& c) { Globals& G = *now_; (void)c;     Value t_53791 = c[0]; 
Value a2_53792 = ({ const Value t114641[] = {t_53791, Value(0.0), Value(0.7)}; call(G.ease2_856, undefined, t114641, uint32_t(3)); });
return made(SHAPE(1364), {Value(0.06), ({ const Value t114642[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_53792}; call(G.mid2_858, undefined, t114642, uint32_t(3)); }), ({ const Value t114643[] = {G.E_860, listed({Value(0.16), Value(0.16)}), a2_53792}; call(G.mid2_858, undefined, t114643, uint32_t(3)); }), Value(0.16)});
}
// wai 25005
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value t_53840 = c[0]; 
return made(SHAPE(1392), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t114732[] = {t_53840, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_857, undefined, t114732, uint32_t(4)); })))), Value((0.1 * num(({ const Value t114733[] = {t_53840, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_857, undefined, t114733, uint32_t(4)); }))))});
}
// balance 25039
Value w8148(const Call& c) { Globals& G = *now_; (void)c;     Value t_53865 = c[0]; 
return made(SHAPE(890), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t114779[] = {Value((num(t_53865) * 3.0))}; call(G.sin2_846, undefined, t114779, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t114780[] = {Value((num(t_53865) * 3.0))}; call(G.sin2_846, undefined, t114780, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t114781[] = {Value((num(t_53865) * 3.0))}; call(G.sin2_846, undefined, t114781, uint32_t(1)); })))), Value(0.88)});
}
// pump 25059
Value w8161(const Call& c) { Globals& G = *now_; (void)c;     Value t_53880 = c[0]; 
double u_53881 = (0.5 + (0.5 * num(({ const Value t114801[] = {Value((num(t_53880) * 9.0))}; call(G.sin2_846, undefined, t114801, uint32_t(1)); }))));
return made(SHAPE(1407), {Value((0.28 + (0.14 * u_53881))), Value(0.87), listed({Value(0.36), Value(((-0.2) - (0.2 * u_53881)))}), listed({Value(0.1), Value((-0.42))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// N0 29749
bool f8335(Value S37_54537) { 
return less(get(get(S37_54537, NM(939), SITE(78622)), NM(203), SITE(78623)), Value(0.6), 1);
}
// hand 29792
static Sleeper g8342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54556 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116204 = S37_54556; ({ const Value t116205[] = {({ const Value t116206 = S37_54556; ({ const Value t116207[] = {Value(12.0), Value(70.0)}; invoke(t116206, NM(115), SITE(78672), t116207, uint32_t(2)); }); })}; invoke(t116204, NM(856), SITE(78673), t116205, uint32_t(1)); }); })});
if (truthy(get(self, NM(2818), SITE(78674)))) {
continue;
}
Value a2_54557 = ({ const Value t116208 = S37_54556; ({ const Value t116209[] = {({ Obj* t116210 = object(5); copyInto(t116210, ({ const Value t116211 = S37_54556; ({ const Value t116212[] = {({ const Value t116213 = S37_54556; ({ const Value t116214[] = {TX(718), TX(886), TX(672)}; invoke(t116213, NM(919), SITE(78675), t116214, uint32_t(3)); }); })}; invoke(t116211, NM(909), SITE(78676), t116212, uint32_t(1)); }); })); t116210->put(NM(57), ({ 0.0; undefined; })); t116210->put(NM(143), Value(0.0)); t116210->put(NM(667), Value(0.0)); t116210->put(NM(654), TX(1327)); Value{t116210}; }), get(get(self, NM(221), SITE(78677)), NM(79), SITE(78678)), add(get(G.IN_1051, NM(533), SITE(78679)), Value(0.1))}; invoke(t116208, NM(448), SITE(78680), t116209, uint32_t(3)); }); });
(void)({ const bool t116215 = true; set(a2_54557, NM(431), Value(t116215), SITE(78681)); t116215; });
if (truthy(({ const Value t116216 = S37_54556; ({ const Value t116217[] = {Value(0.65)}; invoke(t116216, NM(221), SITE(78682), t116217, uint32_t(1)); }); }))) {
{
(void)({ const Value t116218 = TX(51); set(a2_54557, NM(57), t116218, SITE(78683)); t116218; });
(void)({ const Value t116219 = TX(929); set(a2_54557, NM(458), t116219, SITE(78684)); t116219; });
(void)({ const Value t116220 = TX(428); set(a2_54557, NM(149), t116220, SITE(78685)); t116220; });
{ Value i_54558 = ({ const Value t116222 = S37_54556; ({ const Value t116223[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t116222, NM(919), SITE(78686), t116223, uint32_t(3)); }); });
for (; truthy(({ const double t116224 = num(i_54558); i_54558 = Value((t116224 - 1.0)); t116224; })); ) {
{
Value q2_54559 = ({ const Value t116225 = self; ({ const Value t116226[] = {S37_54556}; invoke(t116225, NM(826), SITE(78687), t116226, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116227 = a2_54557; ({ const Value t116228[] = {get(q2_54559, NM(7), SITE(78688)), get(q2_54559, NM(108), SITE(78689)), made(SHAPE(1421), {Value(true), Value(true)})}; invoke(t116227, NM(918), SITE(78690), t116228, uint32_t(3)); }); })});
(void)({ const Value t116229 = ({ 0.0; undefined; }); set(a2_54557, NM(57), t116229, SITE(78691)); t116229; });
(void)({ const double t116230 = 0.0; set(a2_54557, NM(458), Value(t116230), SITE(78692)); t116230; });
{ Value n3_54560 = ({ const Value t116232 = S37_54556; ({ const Value t116233[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t116232, NM(919), SITE(78693), t116233, uint32_t(3)); }); });
for (; truthy(({ const double t116234 = num(n3_54560); n3_54560 = Value((t116234 - 1.0)); t116234; })); ) {
{
(void)(co_await Each{({ const Value t116235 = a2_54557; ({ const Value t116236[] = {TX(180), ({ const Value t116237 = S37_54556; ({ const Value t116238[] = {Value(1.0), Value(2.0)}; invoke(t116237, NM(115), SITE(78694), t116238, uint32_t(2)); }); })}; invoke(t116235, NM(922), SITE(78695), t116236, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116239 = a2_54557; ({ const Value t116240[] = {TX(470), ({ const Value t116241 = S37_54556; ({ const Value t116242[] = {Value(0.8), Value(1.6)}; invoke(t116241, NM(115), SITE(78696), t116242, uint32_t(2)); }); })}; invoke(t116239, NM(922), SITE(78697), t116240, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t116243 = TX(626); set(a2_54557, NM(57), t116243, SITE(78698)); t116243; });
{ Value i_54561 = ({ const Value t116245 = S37_54556; ({ const Value t116246[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t116245, NM(919), SITE(78699), t116246, uint32_t(3)); }); });
for (; truthy(({ const double t116247 = num(i_54561); i_54561 = Value((t116247 - 1.0)); t116247; })); ) {
{
Value q2_54562 = ({ const Value t116248 = self; ({ const Value t116249[] = {S37_54556}; invoke(t116248, NM(826), SITE(78700), t116249, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116250 = a2_54557; ({ const Value t116251[] = {get(q2_54562, NM(7), SITE(78701)), get(q2_54562, NM(108), SITE(78702)), made(SHAPE(1422), {Value(true), Value(0.8)})}; invoke(t116250, NM(918), SITE(78703), t116251, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t116252 = a2_54557; ({ const Value t116253[] = {TX(627), ({ const Value t116254 = S37_54556; ({ const Value t116255[] = {Value(4.0), Value(9.0)}; invoke(t116254, NM(115), SITE(78704), t116255, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t116252, NM(922), SITE(78705), t116253, uint32_t(3)); }); })});
}
} }
(void)({ const Value t116256 = ({ 0.0; undefined; }); set(a2_54557, NM(57), t116256, SITE(78706)); t116256; });
}
}
(void)(co_await Each{({ const Value t116257 = a2_54557; ({ const Value t116258[] = {get(get(self, NM(221), SITE(78707)), NM(79), SITE(78708)), add(get(G.IN_1051, NM(533), SITE(78709)), Value(0.1)), made(SHAPE(1420), {Value(true)})}; invoke(t116257, NM(918), SITE(78710), t116258, uint32_t(3)); }); })});
(void)({ const bool t116259 = true; set(a2_54557, NM(928), Value(t116259), SITE(78711)); t116259; });
}
} }
co_return undefined;
}
Value w8342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30124
Value w8345(const Call& c) { (void)c;   const Value s2_54569 = c.fn->held_()[0];  Value i_54570 = c[0]; 
return ({ const Value t116334[] = {({ const Value t116335 = s2_54569; ({ const Value t116336[] = {i_54570, add(i_54570, Value(2.0))}; invoke(t116335, NM(211), SITE(78760), t116336, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(78759)), undefined, t116334, uint32_t(2)); });
}
// function 35394
static Sleeper g8489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55065 = c[0]; 
Value a2_55066 = ({ const Value t118255 = S37_55065; ({ const Value t118256[] = {TX(907), TX(687)}; invoke(t118255, NM(920), SITE(80376), t118256, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118257 = a2_55066; ({ const Value t118258[] = {get(S37_55065, NM(7), SITE(80377)), get(S37_55065, NM(108), SITE(80378))}; invoke(t118257, NM(918), SITE(80379), t118258, uint32_t(2)); }); })});
Value b_55067 = ({ const Value t118259 = S37_55065; ({ const Value t118260[] = {TX(930), add(get(S37_55065, NM(7), SITE(80380)), Value(0.7)), Value((num(get(S37_55065, NM(108), SITE(80381))) - 0.05))}; invoke(t118259, NM(927), SITE(80382), t118260, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118261 = a2_55066; ({ const Value t118262[] = {TX(180), Value(3.0)}; invoke(t118261, NM(922), SITE(80383), t118262, uint32_t(2)); }); })});
(void)({ const double t118263 = 1.0; set(a2_55066, NM(145), Value(t118263), SITE(80384)); t118263; });
(void)({ const Value t118264 = TX(75); set(a2_55066, NM(146), t118264, SITE(80385)); t118264; });
(void)(co_await Each{({ const Value t118265 = a2_55066; ({ const Value t118266[] = {TX(60), Value(1.2)}; invoke(t118265, NM(922), SITE(80386), t118266, uint32_t(2)); }); })});
if (truthy(({ const Value t118267 = S37_55065; ({ const Value t118268[] = {Value(0.25)}; invoke(t118267, NM(221), SITE(80387), t118268, uint32_t(1)); }); }))) {
{
(void)({ const Value t118269 = S37_55065; ({ const Value t118270[] = {TX(967), Value((-14.0)), b_55067}; invoke(t118269, NM(902), SITE(80388), t118270, uint32_t(3)); }); });
(void)({ const double t118271 = 1.0; set(b_55067, NM(945), Value(t118271), SITE(80389)); t118271; });
(void)(co_await Each{({ const Value t118272 = a2_55066; ({ const Value t118273[] = {TX(926), Value(2.0)}; invoke(t118272, NM(922), SITE(80390), t118273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118274 = a2_55066; ({ const Value t118275[] = {TX(788), Value(3.0)}; invoke(t118274, NM(922), SITE(80391), t118275, uint32_t(2)); }); })});
(void)({ const double t118276 = 0.0; set(b_55067, NM(945), Value(t118276), SITE(80392)); t118276; });
}
}
(void)(co_await Each{({ const Value t118277 = a2_55066; invoke(t118277, NM(924), SITE(80393), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36263
static Sleeper g8567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55296 = c[0]; 
Value l_55297 = Value(array());
{ double i_55299 = 0.0;
for (; (i_55299 < 4.0); (i_55299 = (i_55299 + 1.0))) {
{
Value a2_55300 = ({ const Value t120005 = S37_55296; ({ const Value t120006[] = {({ const Value t120007 = S37_55296; ({ const Value t120008[] = {TX(672), TX(886), TX(944), TX(671), TX(39), TX(718)}; invoke(t120007, NM(919), SITE(81623), t120008, uint32_t(6)); }); }), TX(12)}; invoke(t120005, NM(920), SITE(81624), t120006, uint32_t(2)); }); });
(void)({ const Value t120009 = a2_55300; const Value t120011 = get(t120009, NM(7), SITE(81625)); const double t120012 = (num(t120011) - (i_55299 * 0.8)); set(t120009, NM(7), Value(t120012), SITE(81626)); t120012; });
(void)({ const Value t120013 = l_55297; ({ const Value t120014[] = {a2_55300}; invoke(t120013, NM(2), SITE(81627), t120014, uint32_t(1)); }); });
}
} }
Value f3_55298 = ({ const Value t120015 = S37_55296; ({ const Value t120016[] = {({ const Value t120017 = S37_55296; ({ const Value t120018[] = {TX(672), TX(718)}; invoke(t120017, NM(919), SITE(81628), t120018, uint32_t(2)); }); }), TX(12)}; invoke(t120015, NM(920), SITE(81629), t120016, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120019 = S37_55296; ({ Arr* t120020 = array(2); t120020->push(({ const Value t120021 = f3_55298; ({ const Value t120022[] = {add(get(S37_55296, NM(7), SITE(81630)), Value(2.4)), get(S37_55296, NM(108), SITE(81631))}; invoke(t120021, NM(918), SITE(81632), t120022, uint32_t(2)); }); })); spread(t120020, ({ const Value t120023 = l_55297; ({ const Value t120024[] = {Value(function(w8568, "", 2, {S37_55296}, 2))}; invoke(t120023, NM(16), SITE(81633), t120024, uint32_t(1)); }); })); const Value t120020r = invoke(t120019, NM(270), SITE(81634), t120020->a, uint32_t(t120020->n)); keep(t120020); t120020r; }); })});
(void)({ const double t120025 = (-1.0); set(f3_55298, NM(114), Value(t120025), SITE(81635)); t120025; });
(void)({ const Value t120026 = l_55297; ({ const Value t120027[] = {Value(function(w8569, "", 1, {}, 2))}; invoke(t120026, NM(21), SITE(81636), t120027, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t120028 = S37_55296; ({ Arr* t120029 = array(2); t120029->push(({ const Value t120030 = f3_55298; ({ const Value t120031[] = {TX(620), Value(5.0), made(SHAPE(104), {TX(624)})}; invoke(t120030, NM(922), SITE(81637), t120031, uint32_t(3)); }); })); spread(t120029, ({ const Value t120032 = l_55297; ({ const Value t120033[] = {Value(function(w8570, "", 1, {S37_55296}, 2))}; invoke(t120032, NM(16), SITE(81638), t120033, uint32_t(1)); }); })); const Value t120029r = invoke(t120028, NM(270), SITE(81639), t120029->a, uint32_t(t120029->n)); keep(t120029); t120029r; }); })});
(void)({ const Value t120034 = S37_55296; ({ const Value t120035[] = {TX(1212), Value((-24.0)), f3_55298}; invoke(t120034, NM(902), SITE(81640), t120035, uint32_t(3)); }); });
if (truthy(({ const Value t120036 = S37_55296; ({ const Value t120037[] = {Value(0.4)}; invoke(t120036, NM(221), SITE(81641), t120037, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t120038 = element(l_55297, 0.0); ({ const Value t120039[] = {TX(1016), Value(2.0)}; invoke(t120038, NM(922), SITE(81642), t120039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120040 = f3_55298; ({ const Value t120041[] = {TX(792), Value(2.0)}; invoke(t120040, NM(922), SITE(81643), t120041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120042 = f3_55298; ({ const Value t120043[] = {TX(620), Value(3.0), made(SHAPE(104), {TX(624)})}; invoke(t120042, NM(922), SITE(81644), t120043, uint32_t(3)); }); })});
(void)({ const Value t120044 = S37_55296; ({ const Value t120045[] = {TX(1212), Value((-24.0)), f3_55298}; invoke(t120044, NM(902), SITE(81645), t120045, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t120046 = f3_55298; ({ const Value t120047[] = {TX(816), Value(1.6)}; invoke(t120046, NM(922), SITE(81646), t120047, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120048 = S37_55296; ({ Arr* t120049 = array(2); t120049->push(({ const Value t120050 = f3_55298; ({ const Value t120051[] = {Value(1.0)}; invoke(t120050, NM(924), SITE(81647), t120051, uint32_t(1)); }); })); spread(t120049, ({ const Value t120052 = l_55297; ({ const Value t120053[] = {Value(function(w8571, "", 1, {}, 2))}; invoke(t120052, NM(16), SITE(81648), t120053, uint32_t(1)); }); })); const Value t120049r = invoke(t120048, NM(270), SITE(81649), t120049->a, uint32_t(t120049->n)); keep(t120049); t120049r; }); })});
co_return undefined;
}
Value w8567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// go 37037
static Sleeper g8590(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55365 = c[0]; Value z_55366 = c[1]; Value t120242 = c[2]; if (t120242.undef()) t120242 = Value(object()); Value o_55367 = t120242; 
if (({ Value t120243 = z_55366; equal(t120243, ({ 0.0; undefined; })); })) {
{
(void)(z_55366 = get(self, NM(108), SITE(81795)));
if (truthy(({ const Value t120245 = get(self, NM(431), SITE(81796)); !truthy(t120245) ? t120245 : Value(({ Value t120244 = get(o_55367, NM(431), SITE(81797)); equal(t120244, ({ 0.0; undefined; })); })); }))) {
(void)(o_55367 = ({ Obj* t120246 = object(2); copyInto(t120246, o_55367); t120246->put(NM(431), Value(true)); Value{t120246}; }));
}
}
}
double v_55368 = ({ Value t120250 = ({ const Value t120248 = get(o_55367, NM(899), SITE(81798)); truthy(t120248) ? t120248 : (truthy(get(o_55367, NM(336), SITE(81800))) ? Value(3.6) : ({ const Value t120247 = get(self, NM(948), SITE(81799)); truthy(t120247) ? t120247 : Value(1.25); })); }); (num(t120250) * (truthy(({ const Value t120249 = get(self, NM(135), SITE(81801)); !truthy(t120249) ? t120249 : Value(less(get(self, NM(135), SITE(81802)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_55367, NM(638), SITE(81803)))) {
(void)({ const bool t120251 = true; set(self, NM(638), Value(t120251), SITE(81804)); t120251; });
}
Value mine5_55369 = ({ const Value t120252 = Value(object()); set(self, NM(2736), t120252, SITE(81805)); t120252; });
(void)({ const Value t120253 = listed({x_55365, z_55366}); set(self, NM(1463), t120253, SITE(81806)); t120253; });
Value L3_55370 = get(get(self, NM(601), SITE(81807)), NM(873), SITE(81808));
if (((({ Value t120254 = get(self, NM(80), SITE(81809)); equal(t120254, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(431), SITE(81810)))) && !truthy(get(self, NM(936), SITE(81811))))) {
{
if ((({ Value t120255 = get(self, NM(7), SITE(81812)); less(t120255, Value((num(element(get(L3_55370, NM(322), SITE(81813)), 0.0)) - 0.5)), 0); }) || ({ Value t120256 = get(self, NM(7), SITE(81814)); less(t120256, add(element(get(L3_55370, NM(322), SITE(81815)), 1.0), Value(0.5)), 1); }))) {
{ double n3_55373 = 0.0;
for (; truthy(({ const bool t120262 = (n3_55373 < 12.0); !t120262 ? Value(t120262) : ({ const Value t120261 = ({ const Value t120258 = get(get(self, NM(601), SITE(81816)), NM(183), SITE(81817)); ({ const Value t120259[] = {Value(function(w8591, "", 1, {self}, 2))}; invoke(t120258, NM(55), SITE(81818), t120259, uint32_t(1)); }); }); truthy(t120261) ? t120261 : ({ const Value t120260[] = {L3_55370, self, get(self, NM(7), SITE(81819)), get(self, NM(108), SITE(81820)), made(SHAPE(1439), {Value(false)})}; call(G.touch_6092, undefined, t120260, uint32_t(5)); }); }); })); (n3_55373 = (n3_55373 + 1.0))) {
(void)({ const Value t120263 = self; const Value t120265 = get(t120263, NM(7), SITE(81821)); const Value t120266 = add(t120265, Value(((({ Value t120267 = get(self, NM(7), SITE(81822)); less(t120267, element(get(L3_55370, NM(322), SITE(81823)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t120263, NM(7), t120266, SITE(81824)); t120266; });
} }
}
}
}
Value W8_55371 = ({ const Value t120268 = L3_55370; ({ const Value t120269[] = {get(self, NM(7), SITE(81825)), get(self, NM(108), SITE(81826)), x_55365, z_55366, self, get(o_55367, NM(431), SITE(81827))}; invoke(t120268, NM(80), SITE(81828), t120269, uint32_t(6)); }); }); double last4_55372 = (num(lengthOf(W8_55371, SITE(81829))) - 1.0);
{ double n3_55375 = 0.0;
for (; (n3_55375 <= last4_55372); (n3_55375 = (n3_55375 + 1.0))) {
{
const Value t120271 = listOf(element(W8_55371, n3_55375)); Value X_55376 = element(t120271, 0.0); Value Y_55377 = element(t120271, 1.0); Value into2_55378 = element(t120271, 2.0); bool seen2_55379 = false; Value best2_55380 = Value(1000000000.0); Value slow5_55381 = Value(0.0); double free4_55382 = 0.0; double tries_55383 = 0.0;
if (truthy(({ const bool t120273 = ({ bool t120272 = !!truthy(into2_55378); !(t120272 == !!truthy(get(self, NM(431), SITE(81830)))); }); !t120273 ? Value(t120273) : get(get(self, NM(873), SITE(81831)), NM(917), SITE(81832)); }))) {
{
(void)(co_await Each{({ const Value t120274 = self; ({ const Value t120275[] = {Value(!!truthy(into2_55378))}; invoke(t120274, NM(1858), SITE(81833), t120275, uint32_t(1)); }); })});
if (!equal(get(self, NM(2736), SITE(81834)), mine5_55369)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2736), SITE(81835)), mine5_55369)) {
co_return undefined;
}
double dx_55384 = ({ Value t120277 = X_55376; (num(t120277) - num(get(self, NM(7), SITE(81836)))); }); double dz_55385 = ({ Value t120278 = Y_55377; (num(t120278) - num(get(self, NM(108), SITE(81837)))); }); Value d_55386 = ({ const Value t120279[] = {Value(dx_55384), Value(dz_55385)}; call(G.hypot5_1165, undefined, t120279, uint32_t(2)); });
if ((((((((n3_55375 == last4_55372) && !truthy(into2_55378)) && !truthy(get(self, NM(431), SITE(81838)))) && !seen2_55379) && less(d_55386, Value(1.6), 0)) && !truthy(get(o_55367, NM(2834), SITE(81839)))) && !equal(get(self, NM(56), SITE(81840)), TX(633)))) {
{
(void)(seen2_55379 = true);
(void)({ const Value t120280 = ({ Value t120282 = X_55376; f1476(L3_55370, self, t120282, Y_55377, undefined); }); const Value t120281 = listOf(t120280); X_55376 = element(t120281, 0.0); Y_55377 = element(t120281, 1.0); t120280; });
continue;
}
}
if (less(d_55386, Value((((((n3_55375 < last4_55372) && !truthy(into2_55378)) && !truthy(get(self, NM(431), SITE(81841)))) && !truthy(element(element(W8_55371, (n3_55375 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t120283 = !!truthy(into2_55378); set(self, NM(431), Value(t120283), SITE(81842)); t120283; });
break;
}
}
Value dt_55387 = (co_await Rest{undefined}); Value q2_55388 = ({ const Value t120284[] = {d_55386, Value((v_55368 * num(dt_55387)))}; call(G.min8_1162, undefined, t120284, uint32_t(2)); });
if (less(get(self, NM(2700), SITE(81843)), Value(0.0), 1)) {
{
(void)({ const Value t120285 = self; const Value t120287 = get(t120285, NM(2700), SITE(81844)); const double t120288 = (num(t120287) - num(dt_55387)); set(t120285, NM(2700), Value(t120288), SITE(81845)); t120288; });
continue;
}
}
Value ux_55389 = Value((dx_55384 / num(d_55386))); Value uz_55390 = Value((dz_55385 / num(d_55386)));
if ((!truthy(get(self, NM(431), SITE(81846))) && !truthy(into2_55378))) {
{
if (less(d_55386, Value((num(best2_55380) - 0.25)), 0)) {
{
(void)(best2_55380 = d_55386);
(void)(slow5_55381 = Value(0.0));
}
} else {
(void)(slow5_55381 = add(slow5_55381, dt_55387));
}
if (less(slow5_55381, Value(11.0), 1)) {
{
(void)(free4_55382 = 1.6);
(void)(slow5_55381 = Value(0.0));
(tries_55383 = (tries_55383 + 1.0));
}
}
(void)(free4_55382 = ({ double t120289 = free4_55382; (t120289 - (num(dt_55387) * v_55368)); }));
Value to_55391 = (truthy(get(L3_55370, NM(403), SITE(81847))) ? listed({ux_55389, uz_55390}) : ((free4_55382 > 0.0) ? ({ const Value t120292 = ({ const bool t120291 = (tries_55383 < 3.0); !t120291 ? Value(t120291) : ({ const Value t120290[] = {L3_55370, self, X_55376, Y_55377, made(SHAPE(61), {Value(v_55368)}), made(SHAPE(1440), {Value(true)})}; call(G.ahead_6094, undefined, t120290, uint32_t(6)); }); }); truthy(t120292) ? t120292 : listed({ux_55389, uz_55390}); }) : ({ const Value t120293[] = {L3_55370, self, X_55376, Y_55377, made(SHAPE(61), {Value(v_55368)}), made(SHAPE(1441), {Value((less(slow5_55381, Value(9.0), 1) ? 0.3 : (less(slow5_55381, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6094, undefined, t120293, uint32_t(6)); })));
if (!truthy(to_55391)) {
{
(void)({ const Value t120294 = self; invoke(t120294, NM(523), SITE(81848), nullptr, uint32_t(0)); });
(void)({ const Value t120295 = null; set(self, NM(983), t120295, SITE(81849)); t120295; });
continue;
}
}
(void)({ const Value t120296 = to_55391; const Value t120297 = listOf(t120296); ux_55389 = element(t120297, 0.0); uz_55390 = element(t120297, 1.0); t120296; });
Value nx_55392 = ({ Value t120299 = get(self, NM(7), SITE(81850)); add(t120299, Value(({ Value t120298 = ux_55389; (num(t120298) * num(add(q2_55388, Value(0.15)))); }))); }); Value nz_55393 = ({ Value t120301 = get(self, NM(108), SITE(81851)); add(t120301, Value(({ Value t120300 = uz_55390; (num(t120300) * num(add(q2_55388, Value(0.15)))); }))); }); Value g_55394 = ({ const Value t120311 = ({ const Value t120302 = L3_55370; ({ const Value t120303[] = {nx_55392, nz_55393, get(self, NM(7), SITE(81852)), get(self, NM(108), SITE(81853))}; invoke(t120302, NM(941), SITE(81854), t120303, uint32_t(4)); }); }); truthy(t120311) ? t120311 : ({ const bool t120310 = (!truthy(({ const Value t120304 = L3_55370; ({ const Value t120305[] = {x_55365, z_55366}; invoke(t120304, NM(981), SITE(81855), t120305, uint32_t(2)); }); })) && !truthy(({ const Value t120306 = L3_55370; ({ const Value t120307[] = {get(self, NM(7), SITE(81856)), get(self, NM(108), SITE(81857))}; invoke(t120306, NM(981), SITE(81858), t120307, uint32_t(2)); }); }))); !t120310 ? Value(t120310) : ({ const Value t120308 = L3_55370; ({ const Value t120309[] = {nx_55392, nz_55393}; invoke(t120308, NM(981), SITE(81859), t120309, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t120317 = g_55394; !truthy(t120317) ? t120317 : Value(({ Value t120316 = ({ const Value t120313 = add(({ const Value t120312 = get(self, NM(1444), SITE(81860)); truthy(t120312) ? t120312 : Value(0.0); }), dt_55387); set(self, NM(1444), t120313, SITE(81861)); t120313; }); less(t120316, Value((truthy(({ const Value t120315 = get(g_55394, NM(58), SITE(81862)); !truthy(t120315) ? t120315 : ({ const Value t120314 = get(g_55394, NM(928), SITE(81863)); truthy(t120314) ? t120314 : Value(less(get(g_55394, NM(122), SITE(81864)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t120318 = self; invoke(t120318, NM(523), SITE(81865), nullptr, uint32_t(0)); });
(void)(slow5_55381 = Value(0.0));
if (truthy(({ const bool t120323 = less(get(g_55394, NM(167), SITE(81866)), Value(0.1), 1); t120323 ? Value(t120323) : ({ const Value t120322 = ({ const Value t120320 = get(g_55394, NM(58), SITE(81867)); !truthy(t120320) ? t120320 : ({ const Value t120319 = get(g_55394, NM(928), SITE(81868)); truthy(t120319) ? t120319 : Value(less(get(g_55394, NM(122), SITE(81869)), Value(0.0), 0)); }); }); !truthy(t120322) ? t120322 : Value(less(({ const Value t120321 = get(self, NM(1637), SITE(81870)); truthy(t120321) ? t120321 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t120325 = add(({ const Value t120324 = get(self, NM(1637), SITE(81871)); truthy(t120324) ? t120324 : Value(0.0); }), Value(1.0)); set(self, NM(1637), t120325, SITE(81872)); t120325; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t120326 = self; ({ const Value t120327[] = {x_55365, z_55366, o_55367}; invoke(t120326, NM(918), SITE(81873), t120327, uint32_t(3)); }); })});
(void)({ const double t120328 = 0.0; set(self, NM(1637), Value(t120328), SITE(81874)); t120328; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t120332 = ({ const Value t120329[] = {Value(0.0), Value(({ Value t120331 = ({ const Value t120330 = get(self, NM(1444), SITE(81875)); truthy(t120330) ? t120330 : Value(0.0); }); (num(t120331) - (num(dt_55387) * 0.5)); }))}; call(G.max8_1163, undefined, t120329, uint32_t(2)); }); set(self, NM(1444), t120332, SITE(81876)); t120332; });
(void)({ const Value t120333 = self; const Value t120335 = get(t120333, NM(7), SITE(81877)); const Value t120336 = add(t120335, Value((num(ux_55389) * num(q2_55388)))); set(t120333, NM(7), t120336, SITE(81878)); t120336; });
(void)({ const Value t120337 = self; const Value t120339 = get(t120337, NM(108), SITE(81879)); const Value t120340 = add(t120339, Value((num(uz_55390) * num(q2_55388)))); set(t120337, NM(108), t120340, SITE(81880)); t120340; });
if ((less(({ const Value t120341[] = {ux_55389}; call(G.abs7_1164, undefined, t120341, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t120342[] = {Value(dx_55384)}; call(G.abs7_1164, undefined, t120342, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t120343 = (less(ux_55389, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120343), SITE(81881)); t120343; });
}
(void)({ const Value t120344 = listed({Value((num(ux_55389) * v_55368)), Value((num(uz_55390) * v_55368))}); set(self, NM(983), t120344, SITE(81882)); t120344; });
(void)({ const Value t120345 = self; ({ const Value t120346[] = {q2_55388, Value(v_55368)}; invoke(t120345, NM(1722), SITE(81883), t120346, uint32_t(2)); }); });
if (truthy(({ Value t120348; t120348 = ({ const Value t120349 = o_55367; const Value t120350 = get(t120349, NM(944), SITE(81884)); if (t120350.none()) goto L120347; call(t120350, t120349, nullptr, uint32_t(0)); }); L120347: t120348; }))) {
{
(void)({ const Value t120351 = self; invoke(t120351, NM(523), SITE(81885), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t120352 = self; invoke(t120352, NM(523), SITE(81886), nullptr, uint32_t(0)); });
(void)({ const bool t120353 = false; set(self, NM(638), Value(t120353), SITE(81887)); t120353; });
co_return undefined;
}
Value w8590(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8590(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// follow 37553
Value w8652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55561 = c[0]; Value dt_55562 = c[1]; 
Value o_55563 = get(a2_55561, NM(957), SITE(82403)); Value L3_55564 = get(self, NM(873), SITE(82404));
if (truthy(get(o_55563, NM(928), SITE(82405)))) {
{
(void)({ const bool t120955 = true; set(a2_55561, NM(928), Value(t120955), SITE(82406)); t120955; });
return undefined;
}
}
(void)({ const Value t120956 = get(o_55563, NM(952), SITE(82407)); set(a2_55561, NM(952), t120956, SITE(82408)); t120956; });
(void)({ const Value t120957 = get(o_55563, NM(431), SITE(82409)); set(a2_55561, NM(431), t120957, SITE(82410)); t120957; });
if (truthy(get(o_55563, NM(952), SITE(82411)))) {
{
(void)({ const Value t120958 = get(o_55563, NM(7), SITE(82412)); set(a2_55561, NM(7), t120958, SITE(82413)); t120958; });
(void)({ const Value t120959 = get(o_55563, NM(108), SITE(82414)); set(a2_55561, NM(108), t120959, SITE(82415)); t120959; });
return undefined;
}
}
if (truthy(get(a2_55561, NM(923), SITE(82416)))) {
return undefined;
}
if (less(get(a2_55561, NM(2700), SITE(82417)), Value(0.0), 1)) {
{
(void)({ const Value t120960 = a2_55561; const Value t120962 = get(t120960, NM(2700), SITE(82418)); const double t120963 = (num(t120962) - num(dt_55562)); set(t120960, NM(2700), Value(t120963), SITE(82419)); t120963; });
return undefined;
}
}
const Value t120965 = listOf(({ const Value t120964 = f1462(a2_55561); truthy(t120964) ? t120964 : listed({Value(0.3), Value(0.1)}); })); Value w_55565 = element(t120965, 0.0); Value h4_55566 = element(t120965, 1.0); double far7_55567 = ({ double t120970 = Jsign(num(({ const Value t120966 = get(a2_55561, NM(938), SITE(82420)); truthy(t120966) ? t120966 : Value(1.0); }))); (t120970 * num(({ const Value t120967[] = {({ const Value t120968[] = {({ const Value t120969 = get(a2_55561, NM(938), SITE(82421)); truthy(t120969) ? t120969 : Value(1.0); })}; call(G.abs7_1164, undefined, t120968, uint32_t(1)); }), add(w_55565, Value(0.32))}; call(G.max8_1163, undefined, t120967, uint32_t(2)); }))); });
Value X_55568 = ({ Value t120971 = get(o_55563, NM(7), SITE(82422)); add(t120971, Value((num((truthy(get(a2_55561, NM(958), SITE(82425))) ? Value((-num(get(o_55563, NM(114), SITE(82423))))) : get(o_55563, NM(114), SITE(82424)))) * far7_55567))); }); Value Z6_55569 = ({ const Value t120972[] = {({ const Value t120973[] = {Value(9.9), get(o_55563, NM(108), SITE(82426))}; call(G.min8_1162, undefined, t120973, uint32_t(2)); }), Value(((num(get(o_55563, NM(108), SITE(82427))) - 0.24) - num(h4_55566)))}; call(G.max8_1163, undefined, t120972, uint32_t(2)); });

if (truthy(({ const bool t120975 = (!truthy(get(L3_55564, NM(403), SITE(82428))) && !truthy(get(o_55563, NM(431), SITE(82429)))); !t120975 ? Value(t120975) : ({ Value t120974 = X_55568; f8653(t120974, Z6_55569, L3_55564, a2_55561, w_55565, h4_55566); }); }))) {
{
for (Walk t120976(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t120978 = X_55568; (num(t120978) - num(get(o_55563, NM(7), SITE(82430)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t120979 = X_55568; (num(t120979) - num(get(o_55563, NM(7), SITE(82431)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t120976.next();) { const Value t120977 = listOf(t120976.now()); Value u_55577 = element(t120977, 0.0); Value v_55578 = element(t120977, 1.0);
if ((less(add(Z6_55569, v_55578), Value(9.7), 1) && !truthy(({ Value t120980 = add(X_55568, u_55577); f8653(t120980, add(Z6_55569, v_55578), L3_55564, a2_55561, w_55565, h4_55566); })))) {
{
(void)(X_55568 = add(X_55568, u_55577));
(void)(Z6_55569 = add(Z6_55569, v_55578));
break;
}
}
}
}
}
double d_55571 = ({ Value t120981 = X_55568; (num(t120981) - num(get(a2_55561, NM(7), SITE(82432)))); }); double dz_55572 = ({ Value t120982 = Z6_55569; (num(t120982) - num(get(a2_55561, NM(108), SITE(82433)))); }); Value D9_55573 = ({ const Value t120983[] = {Value(d_55571), Value(dz_55572)}; call(G.hypot5_1165, undefined, t120983, uint32_t(2)); });
Value D02_55574 = D9_55573;
if (((less(D9_55573, Value(1.3), 1) && !truthy(get(o_55563, NM(431), SITE(82434)))) && !truthy(get(L3_55564, NM(403), SITE(82435))))) {
{
Value W8_55579 = ({ const Value t120984 = L3_55564; ({ const Value t120985[] = {get(a2_55561, NM(7), SITE(82436)), get(a2_55561, NM(108), SITE(82437)), X_55568, Z6_55569, a2_55561}; invoke(t120984, NM(80), SITE(82438), t120985, uint32_t(5)); }); }); Value q2_55580 = ({ const Value t120990 = ({ const bool t120989 = less(({ const Value t120986[] = {Value(({ Value t120987 = element(element(W8_55579, 0.0), 0.0); (num(t120987) - num(get(a2_55561, NM(7), SITE(82439)))); })), Value(({ Value t120988 = element(element(W8_55579, 0.0), 1.0); (num(t120988) - num(get(a2_55561, NM(108), SITE(82440)))); }))}; call(G.hypot5_1165, undefined, t120986, uint32_t(2)); }), Value(0.15), 0); !t120989 ? Value(t120989) : element(W8_55579, 1.0); }); truthy(t120990) ? t120990 : element(W8_55579, 0.0); });
(void)(d_55571 = ({ Value t120991 = element(q2_55580, 0.0); (num(t120991) - num(get(a2_55561, NM(7), SITE(82441)))); }));
(void)(dz_55572 = ({ Value t120992 = element(q2_55580, 1.0); (num(t120992) - num(get(a2_55561, NM(108), SITE(82442)))); }));
(void)(D9_55573 = ({ const Value t120994 = ({ const Value t120993[] = {Value(d_55571), Value(dz_55572)}; call(G.hypot5_1165, undefined, t120993, uint32_t(2)); }); truthy(t120994) ? t120994 : Value(0.01); }));
}
}
if ((less(D9_55573, Value(0.12), 1) || (({ Value t120995 = get(o_55563, NM(111), SITE(82443)); !equal(t120995, ({ 0.0; undefined; })); }) && less(D9_55573, Value(0.02), 1)))) {
{
Value v_55581 = ({ const Value t120996[] = {Value((num(D02_55574) * 2.2)), Value(0.5), Value((truthy(get(o_55563, NM(336), SITE(82444))) ? 4.4 : 2.0))}; call(G.clamp6_1168, undefined, t120996, uint32_t(3)); }); Value q2_55582 = ({ const Value t120997[] = {D9_55573, Value((num(v_55581) * num(dt_55562)))}; call(G.min8_1162, undefined, t120997, uint32_t(2)); }); Value to_55583 = (truthy(({ const Value t121007 = ({ const Value t121006 = get(L3_55564, NM(403), SITE(82449)); truthy(t121006) ? t121006 : get(o_55563, NM(431), SITE(82450)); }); truthy(t121007) ? t121007 : Value(less(D02_55574, Value(9.0), 1)); })) ? listed({Value(({ double t120998 = d_55571; (t120998 / num(D9_55573)); })), Value(({ double t120999 = dz_55572; (t120999 / num(D9_55573)); }))}) : ({ const Value t121005 = ({ const Value t121000[] = {L3_55564, a2_55561, ({ Value t121001 = get(a2_55561, NM(7), SITE(82445)); add(t121001, Value(d_55571)); }), ({ Value t121002 = get(a2_55561, NM(108), SITE(82446)); add(t121002, Value(dz_55572)); }), made(SHAPE(61), {v_55581}), made(SHAPE(1441), {Value((less(get(a2_55561, NM(382), SITE(82447)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_6094, undefined, t121000, uint32_t(6)); }); truthy(t121005) ? t121005 : ((less(D02_55574, Value(2.6), 1) && less(get(a2_55561, NM(382), SITE(82448)), Value(9.0), 1)) ? listed({Value(({ double t121003 = d_55571; (t121003 / num(D9_55573)); })), Value(({ double t121004 = dz_55572; (t121004 / num(D9_55573)); }))}) : null); }));
(void)({ const Value t121012 = (truthy(to_55583) ? ({ const Value t121008[] = {Value(0.0), Value(({ Value t121010 = ({ const Value t121009 = get(a2_55561, NM(382), SITE(82451)); truthy(t121009) ? t121009 : Value(0.0); }); (num(t121010) - (num(dt_55562) * 0.5)); }))}; call(G.max8_1163, undefined, t121008, uint32_t(2)); }) : add(({ const Value t121011 = get(a2_55561, NM(382), SITE(82452)); truthy(t121011) ? t121011 : Value(0.0); }), dt_55562)); set(a2_55561, NM(382), t121012, SITE(82453)); t121012; });
Value x12_55584 = (truthy(to_55583) ? ({ Value t121014 = get(a2_55561, NM(7), SITE(82454)); add(t121014, Value(({ Value t121013 = element(to_55583, 0.0); (num(t121013) * num(add(q2_55582, Value(0.1)))); }))); }) : Value(0.0)); Value z1_55585 = (truthy(to_55583) ? ({ Value t121016 = get(a2_55561, NM(108), SITE(82455)); add(t121016, Value(({ Value t121015 = element(to_55583, 1.0); (num(t121015) * num(add(q2_55582, Value(0.1)))); }))); }) : Value(0.0));
if (truthy(({ const Value t121032 = ({ const bool t121024 = !truthy(to_55583); t121024 ? Value(t121024) : ({ const Value t121023 = ({ const Value t121020 = ({ const Value t121017 = get(L3_55564, NM(544), SITE(82456)); !truthy(t121017) ? t121017 : Value(!truthy(get(a2_55561, NM(431), SITE(82457)))); }); !truthy(t121020) ? t121020 : ({ const Value t121018 = L3_55564; ({ const Value t121019[] = {x12_55584, z1_55585}; invoke(t121018, NM(2847), SITE(82458), t121019, uint32_t(2)); }); }); }); !truthy(t121023) ? t121023 : Value(!truthy(({ const Value t121021 = L3_55564; ({ const Value t121022[] = {get(a2_55561, NM(7), SITE(82459)), get(a2_55561, NM(108), SITE(82460))}; invoke(t121021, NM(2847), SITE(82461), t121022, uint32_t(2)); }); }))); }); }); truthy(t121032) ? t121032 : ({ const bool t121031 = (!truthy(get(a2_55561, NM(431), SITE(82462))) && less(D02_55574, Value(5.0), 0)); !t121031 ? Value(t121031) : ({ const Value t121025 = L3_55564; ({ const Value t121026[] = {({ Value t121028 = get(a2_55561, NM(7), SITE(82463)); add(t121028, Value(({ Value t121027 = element(to_55583, 0.0); (num(t121027) * num(add(q2_55582, Value(0.1)))); }))); }), ({ Value t121030 = get(a2_55561, NM(108), SITE(82464)); add(t121030, Value(({ Value t121029 = element(to_55583, 1.0); (num(t121029) * num(add(q2_55582, Value(0.1)))); }))); }), get(a2_55561, NM(7), SITE(82465)), get(a2_55561, NM(108), SITE(82466))}; invoke(t121025, NM(941), SITE(82467), t121026, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t121033 = a2_55561; invoke(t121033, NM(523), SITE(82468), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t121034 = a2_55561; const Value t121036 = get(t121034, NM(7), SITE(82469)); const Value t121037 = add(t121036, Value((num(element(to_55583, 0.0)) * num(q2_55582)))); set(t121034, NM(7), t121037, SITE(82470)); t121037; });
(void)({ const Value t121038 = a2_55561; const Value t121040 = get(t121038, NM(108), SITE(82471)); const Value t121041 = add(t121040, Value((num(element(to_55583, 1.0)) * num(q2_55582)))); set(t121038, NM(108), t121041, SITE(82472)); t121041; });
if ((less(({ const Value t121042[] = {Value(d_55571)}; call(G.abs7_1164, undefined, t121042, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t121043[] = {element(to_55583, 0.0)}; call(G.abs7_1164, undefined, t121043, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t121044 = (less(element(to_55583, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_55561, NM(114), Value(t121044), SITE(82473)); t121044; });
}
(void)({ const Value t121045 = listed({Value((num(element(to_55583, 0.0)) * num(v_55581))), Value((num(element(to_55583, 1.0)) * num(v_55581)))}); set(a2_55561, NM(983), t121045, SITE(82474)); t121045; });
(void)({ const Value t121046 = a2_55561; ({ const Value t121047[] = {q2_55582, v_55581}; invoke(t121046, NM(1722), SITE(82475), t121047, uint32_t(2)); }); });
(void)({ const double t121048 = 0.0; set(a2_55561, NM(761), Value(t121048), SITE(82476)); t121048; });
}
} else {
{
(void)({ const Value t121049 = a2_55561; invoke(t121049, NM(523), SITE(82477), nullptr, uint32_t(0)); });
if (({ Value t121050 = get(o_55563, NM(111), SITE(82478)); !equal(t121050, ({ 0.0; undefined; })); })) {
(void)({ const Value t121051 = get(o_55563, NM(114), SITE(82479)); set(a2_55561, NM(114), t121051, SITE(82480)); t121051; });
}
}
}
return undefined;
}
// function 38037
Value w8735(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55865 = c[0]; 
return ({ const Value t121820 = self; ({ const Value t121821[] = {a2_55865}; invoke(t121820, NM(852), SITE(83229), t121821, uint32_t(1)); }); });
}
// hang 38779
Value w8837(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56515 = c[0]; Value x_56516 = c[1]; Value y_56517 = c[2]; Value m3_56518 = c[3]; Value d_56519 = c[4]; Value o_56520 = c[5]; 
double k_56521 = Jmax(num(m3_56518), 0.55);
(void)({ const Value t122939 = ({ const Value t122936 = o_56520; ({ const Value t122937[] = {({ Value t122938 = G.HUES_1193; element(t122938, double(i32((num(get(o_56520, NM(990), SITE(83952))) * 5.0)) | i32(0.0))); })}; invoke(t122936, NM(173), SITE(83953), t122937, uint32_t(1)); }); }); set(c2_56515, NM(25), t122939, SITE(83954)); t122939; });
(void)({ const Value t122940 = c2_56515; invoke(t122940, NM(159), SITE(83955), nullptr, uint32_t(0)); });
(void)({ const Value t122941 = c2_56515; ({ const Value t122942[] = {add(x_56516, Value(((num(d_56519) * 2.0) * k_56521))), Value((num(y_56517) - (2.3 * k_56521)))}; invoke(t122941, NM(166), SITE(83956), t122942, uint32_t(2)); }); });
(void)({ const Value t122943 = c2_56515; ({ const Value t122944[] = {Value((num(x_56516) - ((num(d_56519) * 2.6) * k_56521))), Value((num(y_56517) - (3.5 * k_56521)))}; invoke(t122943, NM(165), SITE(83957), t122944, uint32_t(2)); }); });
(void)({ const Value t122945 = c2_56515; ({ const Value t122946[] = {Value((num(x_56516) - ((num(d_56519) * 1.5) * k_56521))), Value((num(y_56517) - (2.3 * k_56521)))}; invoke(t122945, NM(165), SITE(83958), t122946, uint32_t(2)); }); });
(void)({ const Value t122947 = c2_56515; invoke(t122947, NM(164), SITE(83959), nullptr, uint32_t(0)); });
(void)({ const Value t122948 = c2_56515; invoke(t122948, NM(161), SITE(83960), nullptr, uint32_t(0)); });
(void)({ const Value t122949 = get(o_56520, NM(239), SITE(83961)); set(c2_56515, NM(158), t122949, SITE(83962)); t122949; });
(void)({ const double t122950 = 0.7; set(c2_56515, NM(162), Value(t122950), SITE(83963)); t122950; });
(void)({ const Value t122951 = c2_56515; invoke(t122951, NM(159), SITE(83964), nullptr, uint32_t(0)); });
(void)({ const Value t122952 = c2_56515; ({ const Value t122953[] = {add(x_56516, Value(((num(d_56519) * 0.3) * k_56521))), Value((num(y_56517) - (2.4 * k_56521)))}; invoke(t122952, NM(166), SITE(83965), t122953, uint32_t(2)); }); });
(void)({ const Value t122954 = c2_56515; ({ const Value t122955[] = {add(x_56516, Value(((num(d_56519) * 0.5) * k_56521))), Value((num(y_56517) - (0.3 * k_56521)))}; invoke(t122954, NM(165), SITE(83966), t122955, uint32_t(2)); }); });
(void)({ const Value t122956 = c2_56515; ({ const Value t122957[] = {Value((num(x_56516) - ((num(d_56519) * 0.1) * k_56521))), Value((num(y_56517) - (0.2 * k_56521)))}; invoke(t122956, NM(165), SITE(83967), t122957, uint32_t(2)); }); });
(void)({ const Value t122958 = c2_56515; ({ const Value t122959[] = {add(x_56516, Value(((num(d_56519) * 0.1) * k_56521))), Value((num(y_56517) - (2.4 * k_56521)))}; invoke(t122958, NM(165), SITE(83968), t122959, uint32_t(2)); }); });
(void)({ const Value t122960 = c2_56515; invoke(t122960, NM(163), SITE(83969), nullptr, uint32_t(0)); });
(void)({ const double t122961 = Jmax(1.0, (0.32 * k_56521)); set(c2_56515, NM(162), Value(t122961), SITE(83970)); t122961; });
(void)({ const Value t122962 = c2_56515; invoke(t122962, NM(159), SITE(83971), nullptr, uint32_t(0)); });
(void)({ const Value t122963 = c2_56515; ({ const Value t122964[] = {Value((num(x_56516) - ((num(d_56519) * 1.2) * k_56521))), Value((num(y_56517) - (0.55 * k_56521)))}; invoke(t122963, NM(166), SITE(83972), t122964, uint32_t(2)); }); });
(void)({ const Value t122965 = c2_56515; ({ const Value t122966[] = {add(x_56516, Value(((num(d_56519) * 0.5) * k_56521))), Value((num(y_56517) - (0.75 * k_56521)))}; invoke(t122965, NM(165), SITE(83973), t122966, uint32_t(2)); }); });
(void)({ const Value t122967 = c2_56515; invoke(t122967, NM(163), SITE(83974), nullptr, uint32_t(0)); });
return undefined;
}
// television 46201
Value w9085(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1536;
}
// dirt2 46604
Value w9176(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_57647 = c[0]; 
return Value(equal(get(({ const Value t125365 = self; ({ const Value t125366[] = {X_57647}; invoke(t125365, NM(91), SITE(85392), t125366, uint32_t(1)); }); }), NM(56), SITE(85393)), TX(28)));
}
// function 46765
Value w9206(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_57773 = c.fn->held_()[0]; const Value k_57774 = c.fn->held_()[1]; Box* n3_57775 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t125562 = c[0]; if (t125562.undef()) t125562 = Value(0.0); Value a2_57776 = t125562; Value t125563 = c[1]; if (t125563.undef()) t125563 = Value(1.0); Value b_57777 = t125563; 
return add(a2_57776, Value(({ double t125565 = (num(b_57777) - num(a2_57776)); (t125565 * num(({ const Value t125564[] = {seed2_57773, k_57774, (n3_57775->v = Value((num(n3_57775->v) + 1.0)))}; call(G.hash_226, undefined, t125564, uint32_t(3)); }))); })));
}
// tiles 49462
Value w9367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58851 = c[0]; Value e_58852 = c[1]; Value c2_58853 = c[2]; Value P14_58854 = c[3]; Value t_58855 = c[4]; 
(void)({ const Value t128149 = ({ const Value t128148[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P14_58854, undefined, t128148, uint32_t(1)); }); set(c2_58853, NM(25), t128149, SITE(87236)); t128149; });
{ double i_58856 = 0.0;
for (; (i_58856 < 5.0); (i_58856 = (i_58856 + 1.0))) {
{
(void)({ const Value t128151 = c2_58853; invoke(t128151, NM(31), SITE(87237), nullptr, uint32_t(0)); });
(void)({ const Value t128152 = c2_58853; ({ const Value t128153[] = {Value(({ double t128155 = ((-i_58856) * 0.9); (t128155 + (0.5 * std::sin(({ double t128154 = (num(t_58855) * 2.0); (t128154 + (i_58856 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t128156 = (num(t_58855) * 1.7); (t128156 + (i_58856 * 1.3)); }))))}; invoke(t128152, NM(180), SITE(87238), t128153, uint32_t(2)); }); });
(void)({ const Value t128157 = c2_58853; ({ const Value t128158[] = {Value(({ double t128159 = (num(t_58855) * (4.0 + i_58856)); (t128159 + i_58856); }))}; invoke(t128157, NM(556), SITE(87239), t128158, uint32_t(1)); }); });
(void)({ const Value t128160 = c2_58853; invoke(t128160, NM(159), SITE(87240), nullptr, uint32_t(0)); });
(void)({ const Value t128161 = c2_58853; ({ const Value t128162[] = {Value((-0.2)), Value((-0.06))}; invoke(t128161, NM(166), SITE(87241), t128162, uint32_t(2)); }); });
(void)({ const Value t128163 = c2_58853; ({ const Value t128164[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t128163, NM(212), SITE(87242), t128164, uint32_t(4)); }); });
(void)({ const Value t128165 = c2_58853; ({ const Value t128166[] = {Value(0.2), Value(0.02)}; invoke(t128165, NM(165), SITE(87243), t128166, uint32_t(2)); }); });
(void)({ const Value t128167 = c2_58853; ({ const Value t128168[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t128167, NM(212), SITE(87244), t128168, uint32_t(4)); }); });
(void)({ const Value t128169 = c2_58853; invoke(t128169, NM(164), SITE(87245), nullptr, uint32_t(0)); });
(void)({ const Value t128170 = c2_58853; invoke(t128170, NM(161), SITE(87246), nullptr, uint32_t(0)); });
(void)({ const Value t128171 = c2_58853; invoke(t128171, NM(38), SITE(87247), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 49726
Value w9387(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_58894 = c.fn->held_()[0]; const double side7_58912 = num(c.fn->held_()[1]); const Value st4_58902 = c.fn->held_()[2]; const Value P14_58899 = c.fn->held_()[3]; const bool white2_58909 = truthy(c.fn->held_()[4]); const Value snow2_58910 = c.fn->held_()[5];   
(void)({ const Value t128554 = c2_58894; ({ const Value t128555[] = {Value(((side7_58912 * num(({ const Value t128556[] = {st4_58902, Value(0.3), Value(0.42)}; call(G.ease_225, undefined, t128556, uint32_t(3)); }))) * 1.45))}; invoke(t128554, NM(556), SITE(87510), t128555, uint32_t(1)); }); });
(void)({ const Value t128557 = self; ({ const Value t128558[] = {c2_58894, ({ const Value t128559[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_58899, undefined, t128559, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t128557, NM(2922), SITE(87511), t128558, uint32_t(4)); }); });
if (white2_58909) {
{
(void)({ const Value t128560 = snow2_58910; set(c2_58894, NM(25), t128560, SITE(87512)); t128560; });
(void)({ const Value t128561 = c2_58894; ({ const Value t128562[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t128561, NM(44), SITE(87513), t128562, uint32_t(4)); }); });
}
}
return undefined;
}
// bend 50236
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_59189 = c[0]; Value i_59190 = c[1]; Value name_59191 = c[2]; 
Value b_59192 = get(self, NM(2268), SITE(88113));
if ((less(b_59192, Value(0.035), 0) && less(b_59192, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_59193 = get(self, NM(123), SITE(88114)); double wave_59194 = ({ double t129271 = (0.72 + (0.38 * std::sin(num(({ double t129269 = ({ double t129268 = (num(x_59189) * 0.013); (t129268 + (num(t_59193) * (less(b_59192, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t129269), get(get(self, NM(770), SITE(88115)), NM(236), SITE(88116))); }))))); (t129271 + (0.14 * std::sin(({ double t129270 = (num(t_59193) * 5.1); (t129270 + (num(i_59190) * 2.3)); })))); });
return Value(({ double t129273 = ((num(b_59192) * 0.62) * wave_59194); (t129273 * num(({ const Value t129272 = element(G.STIFF_1483, name_59191); !t129272.none() ? t129272 : Value(0.8); }))); }));
}
// function 50332
Value w9440(const Call& c) { (void)c;     Value p_59272 = c[0]; 
return ({ const Value t129434 = ({ const Value t129432 = p_59272; ({ const Value t129433[] = {TX(1)}; invoke(t129432, NM(20), SITE(88285), t129433, uint32_t(1)); }); }); ({ const Value t129435[] = {Value(function(w9441, "", 1, {}, 2))}; invoke(t129434, NM(16), SITE(88286), t129435, uint32_t(1)); }); });
}
// all6 50518
Value f9459(Value l_59458, Value c2_59417) { Globals& G = *now_; 
(void)({ const Value t129766 = c2_59417; invoke(t129766, NM(159), SITE(88557), nullptr, uint32_t(0)); });
for (Walk t129767(l_59458); t129767.next();) { const Value t129768 = listOf(t129767.now()); Value x_59459 = element(t129768, 0.0); Value y_59460 = element(t129768, 1.0); Value rx_59461 = element(t129768, 2.0); Value ry_59462 = element(t129768, 3.0); Value p_59463 = element(t129768, 4.0);
{
double u_59464 = (num(rx_59461) * 0.45); double d_59465 = (num(ry_59462) * 0.3);
(void)({ const Value t129769 = c2_59417; ({ const Value t129770[] = {add(x_59459, rx_59461), y_59460}; invoke(t129769, NM(166), SITE(88558), t129770, uint32_t(2)); }); });
(void)({ const Value t129771 = c2_59417; ({ const Value t129772[] = {x_59459, y_59460, rx_59461, ry_59462, Value((-num(p_59463))), Value(0.0), Value(G.TAU27_1480)}; invoke(t129771, NM(160), SITE(88559), t129772, uint32_t(7)); }); });
(void)({ const Value t129773 = c2_59417; ({ const Value t129774[] = {Value((num(x_59459) - (u_59464 * 0.2))), add(y_59460, Value(d_59465))}; invoke(t129773, NM(166), SITE(88560), t129774, uint32_t(2)); }); });
(void)({ const Value t129775 = c2_59417; ({ const Value t129776[] = {Value((num(x_59459) - (num(rx_59461) * 0.75))), add(y_59460, Value(d_59465)), Value(u_59464), Value((num(ry_59462) * 0.62)), Value((-num(p_59463))), Value(0.0), Value(G.TAU27_1480)}; invoke(t129775, NM(160), SITE(88561), t129776, uint32_t(7)); }); });
(void)({ const Value t129777 = c2_59417; ({ const Value t129778[] = {add(add(x_59459, Value((num(rx_59461) * 0.7))), Value(u_59464)), Value((num(y_59460) - d_59465))}; invoke(t129777, NM(166), SITE(88562), t129778, uint32_t(2)); }); });
(void)({ const Value t129779 = c2_59417; ({ const Value t129780[] = {add(x_59459, Value((num(rx_59461) * 0.7))), Value((num(y_59460) - d_59465)), Value(u_59464), Value((num(ry_59462) * 0.55)), Value((-num(p_59463))), Value(0.0), Value(G.TAU27_1480)}; invoke(t129779, NM(160), SITE(88563), t129780, uint32_t(7)); }); });
}
}
return undefined;
}
// ease5 51022
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value u_60022 = c[0]; 
(void)(u_60022 = ({ const Value t130661[] = {u_60022}; call(G.clamp8_1489, undefined, t130661, uint32_t(1)); }));
return Value(({ double t130663 = ({ Value t130662 = u_60022; (num(t130662) * num(u_60022)); }); (t130663 * (3.0 - (2.0 * num(u_60022)))); }));
}
// extras 51884
Value w9595(const Call& c) { (void)c;      
return undefined;
}
// open2 60490
Value w9923(const Call& c) { (void)c;     Value e_62182 = c[0]; 
return Value((less(get(e_62182, NM(332), SITE(92492)), Value(0.25), 0) && less(get(e_62182, NM(203), SITE(92493)), Value(0.6), 0)));
}
// function 61110
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value e_62466 = c[0]; 
return ({ const Value t136305 = ({ const Value t136304[] = {e_62466}; call(G.open3_1842, undefined, t136304, uint32_t(1)); }); !truthy(t136305) ? t136305 : Value(less(get(get(e_62466, NM(120), SITE(92794)), NM(40), SITE(92795)), Value(1450.0), 1)); });
}
// species 61845
Value w10074(const Call& c) { (void)c;     Value r_62803 = c[0]; Value d_62804 = c[1]; Value H6_62805 = c[2]; 
return (less(r_62803, Value(0.55), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62803, Value(0.74), 0) ? listed({TX(105), Value(7.0), Value(15.0)}) : (less(r_62803, Value(0.88), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// area 62072
Value w10099(const Call& c) { (void)c;   const Value c2_62879 = c.fn->held_()[0]; const Value X_62880 = c.fn->held_()[1]; const Value Y_62881 = c.fn->held_()[2]; const Value ink_62877 = c.fn->held_()[3]; const Value x_62874 = c.fn->held_()[4]; const Value m3_62876 = c.fn->held_()[5]; const Value dir_62878 = c.fn->held_()[6]; const Value y_62875 = c.fn->held_()[7];  Value l_62884 = c[0]; Value f3_62885 = c[1]; Value t137218 = c[2]; if (t137218.undef()) t137218 = Value(true); Value s2_62886 = t137218; 
(void)({ const Value t137219 = c2_62879; invoke(t137219, NM(159), SITE(93347), nullptr, uint32_t(0)); });
{ double i_62887 = 0.0;
for (; ({ double t137221 = i_62887; less(Value(t137221), lengthOf(l_62884, SITE(93348)), 0); }); (i_62887 = (i_62887 + 1.0))) {
(void)({ const Value t137222 = c2_62879; const Value t137223 = element(t137222, (truthy(i_62887) ? TX(102) : TX(103))); ({ const Value t137224[] = {f10097(element(element(l_62884, i_62887), 0.0), x_62874, m3_62876, dir_62878), Value(f10098(element(element(l_62884, i_62887), 1.0), y_62875, m3_62876))}; call(t137223, t137222, t137224, uint32_t(2)); }); });
} }
(void)({ const Value t137225 = c2_62879; invoke(t137225, NM(164), SITE(93349), nullptr, uint32_t(0)); });
(void)({ const Value t137226 = f3_62885; set(c2_62879, NM(25), t137226, SITE(93350)); t137226; });
(void)({ const Value t137227 = c2_62879; invoke(t137227, NM(161), SITE(93351), nullptr, uint32_t(0)); });
if (truthy(s2_62886)) {
{
(void)({ const Value t137228 = ink_62877; set(c2_62879, NM(158), t137228, SITE(93352)); t137228; });
(void)({ const Value t137229 = c2_62879; invoke(t137229, NM(163), SITE(93353), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sleeper 63274
Value w10189(const Call& c) { Globals& G = *now_; (void)c;     Value K_63443 = c[0]; Value P14_63444 = c[1]; Value a2_63445 = c[2]; Value seed2_63446 = c[3]; 
Value o_63447 = ({ const Value t138919 = K_63443; ({ const Value t138920[] = {seed2_63446}; invoke(t138919, NM(353), SITE(94372), t138920, uint32_t(1)); }); }); const Value t138921 = K_63443; needObject(t138921); Value c2_63448 = get(t138921, NM(128), SITE(94373)); Value L3_63449 = get(t138921, NM(171), SITE(94374)); Value w_63451 = get(P14_63444, NM(235), SITE(94375)); double breath_63452 = (0.012 * std::sin(num(add(Value((num(get(K_63443, NM(123), SITE(94376))) * 1.5)), seed2_63446)))); Value wood4_63454 = ({ const Value t138922 = K_63443; ({ const Value t138923[] = {({ const Value t138924 = K_63443; ({ const Value t138925[] = {({ const Value t138926 = L3_63449; ({ const Value t138927[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t138926, NM(267), SITE(94377), t138927, uint32_t(1)); }); }), get(L3_63449, NM(78), SITE(94378)), Value(0.1)}; invoke(t138924, NM(234), SITE(94379), t138925, uint32_t(3)); }); })}; invoke(t138922, NM(233), SITE(94380), t138923, uint32_t(1)); }); });
(void)({ const Value t138928 = P14_63444; ({ const Value t138929[] = {listed({listed({listed({f10191((-0.42), a2_63445), Value(0.0)}), listed({f10191((-0.2), a2_63445), Value(0.46)}), listed({f10191((-0.52), a2_63445), Value(1.12)})}), listed({listed({f10191((-0.2), a2_63445), Value(0.46)}), listed({f10191(0.2, a2_63445), Value(0.52)}), listed({f10191(0.02, a2_63445), Value(0.0)})})}), wood4_63454, Value(Jmax(1.3, (0.06 * num(w_63451))))}; invoke(t138928, NM(246), SITE(94381), t138929, uint32_t(3)); }); });
(void)({ const Value t138930 = P14_63444; ({ const Value t138931[] = {listed({listed({listed({f10191(0.78, a2_63445), Value(0.0)}), listed({f10191(0.78, a2_63445), Value(0.62)})}), listed({listed({f10191(0.5, a2_63445), Value(0.6)}), listed({f10191(1.5, a2_63445), Value(0.6)})}), listed({listed({f10191(1.4, a2_63445), Value(0.0)}), listed({f10191(1.4, a2_63445), Value(0.62)})})}), wood4_63454, Value(Jmax(1.2, (0.05 * num(w_63451))))}; invoke(t138930, NM(246), SITE(94382), t138931, uint32_t(3)); }); });
(void)({ Value t138932 = listed({listed({f10191((-0.12), a2_63445), Value(0.58)}), listed({f10191(0.34, a2_63445), Value(0.74)}), listed({f10191(0.86, a2_63445), Value(0.7)}), listed({f10191(0.98, a2_63445), Value(0.86)})}); f10192(t138932, f10190(get(o_63447, NM(131), SITE(94383)), K_63443, L3_63449), 0.13, c2_63448, P14_63444, w_63451); });
(void)({ Value t138933 = listed({listed({f10191((-0.14), a2_63445), Value(0.6)}), listed({f10191((-0.34), a2_63445), Value((1.06 + breath_63452))})}); f10192(t138933, f10190(get(o_63447, NM(130), SITE(94384)), K_63443, L3_63449), 0.24, c2_63448, P14_63444, w_63451); });
(void)({ Value t138934 = listed({listed({f10191((-0.32), a2_63445), Value((1.0 + breath_63452))}), listed({f10191((-0.08), a2_63445), Value((0.8 + breath_63452))}), listed({f10191(0.06, a2_63445), Value((0.82 + breath_63452))})}); f10192(t138934, f10190(get(o_63447, NM(130), SITE(94385)), K_63443, L3_63449), 0.08, c2_63448, P14_63444, w_63451); });
(void)({ const Value t138935 = P14_63444; ({ const Value t138936[] = {f10191((-0.4), a2_63445), Value((1.27 + breath_63452)), Value(0.115), f10190(get(o_63447, NM(133), SITE(94386)), K_63443, L3_63449), Value(true)}; invoke(t138935, NM(231), SITE(94387), t138936, uint32_t(5)); }); });
(void)({ const Value t138937 = P14_63444; ({ const Value t138938[] = {({ const Value t138939 = listed({listed({f10191((-0.56), a2_63445), Value(1.42)}), listed({f10191((-0.5), a2_63445), Value(1.5)}), listed({f10191((-0.3), a2_63445), Value(1.44)}), listed({f10191((-0.24), a2_63445), Value(1.3)}), listed({f10191((-0.14), a2_63445), Value(1.22)}), listed({f10191((-0.2), a2_63445), Value(1.17)}), listed({f10191((-0.36), a2_63445), Value(1.32)})}); ({ const Value t138940[] = {Value(function(w10193, "", 1, {Value(breath_63452)}, 2))}; invoke(t138939, NM(16), SITE(94388), t138940, uint32_t(1)); }); }), f10190(({ Value t138941 = G.HATS2_1930; element(t138941, Jmod(num(seed2_63446), 4.0)); }), K_63443, L3_63449)}; invoke(t138937, NM(245), SITE(94389), t138938, uint32_t(2)); }); });
(void)({ const Value t138942 = TX(666); set(c2_63448, NM(157), t138942, SITE(94390)); t138942; });
(void)({ const Value t138943 = TX(1342); set(c2_63448, NM(156), t138943, SITE(94391)); t138943; });
return undefined;
}
// group5 63907
Value w10275(const Call& c) { (void)c;     Value l_63884 = c[0]; 
return ({ const Value t139919 = global(NM(50), SITE(95013)); ({ const Value t139920[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_63884})}; invoke(t139919, NM(427), SITE(95014), t139920, uint32_t(2)); }); });
}
// kit3 65699
Value w10378(const Call& c) { Globals& G = *now_; (void)c;     Value K_64207 = c[0]; Value T4_64208 = c[1]; Value o_64209 = c[2]; 
return ({ const Value t140389 = global(NM(50), SITE(95275)); ({ const Value t140390[] = {f126(({ const Value t140391[] = {K_64207}; call(G.wintry_2041, undefined, t140391, uint32_t(1)); }), T4_64208, o_64209), made(SHAPE(421), {K_64207})}; invoke(t140389, NM(427), SITE(95276), t140390, uint32_t(2)); }); });
}
// hidden 65715
Value w10384(const Call& c) { (void)c;     Value K_64228 = c[0]; Value X_64229 = c[1]; Value z_64230 = c[2]; Value H6_64231 = c[3]; 
Value eye4_64232 = (truthy(({ Value t140430 = ({ const Value t140426 = K_64228; ({ const Value t140427[] = {Value(0.0), Value(100.0)}; invoke(t140426, NM(297), SITE(95303), t140427, uint32_t(2)); }); }); (num(t140430) - num(({ const Value t140428 = K_64228; ({ const Value t140429[] = {Value(1.0), Value(100.0)}; invoke(t140428, NM(297), SITE(95304), t140429, uint32_t(2)); }); }))); })) ? ({ Value t140425 = ({ const Value t140412 = get(K_64228, NM(119), SITE(95294)); ({ const Value t140413[] = {X_64229}; invoke(t140412, NM(40), SITE(95295), t140413, uint32_t(1)); }); }); add(t140425, Value(({ double t140424 = ({ Value t140418 = get(K_64228, NM(612), SITE(95296)); (num(t140418) - num(({ const Value t140414 = K_64228; ({ const Value t140415[] = {({ const Value t140416 = get(K_64228, NM(119), SITE(95297)); ({ const Value t140417[] = {get(K_64228, NM(77), SITE(95298))}; invoke(t140416, NM(40), SITE(95299), t140417, uint32_t(1)); }); }), Value(100.0)}; invoke(t140414, NM(297), SITE(95300), t140415, uint32_t(2)); }); }))); }); (t140424 / ({ Value t140423 = ({ const Value t140419 = K_64228; ({ const Value t140420[] = {Value(1.0), Value(100.0)}; invoke(t140419, NM(297), SITE(95301), t140420, uint32_t(2)); }); }); (num(t140423) - num(({ const Value t140421 = K_64228; ({ const Value t140422[] = {Value(0.0), Value(100.0)}; invoke(t140421, NM(297), SITE(95302), t140422, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_64233 = 0.0;
{ double e_64234 = 56.0;
for (; ({ double t140432 = e_64234; (t140432 < (num(z_64230) - 20.0)); }); (void)(e_64234 = (e_64234 * 1.12))) {
{
double r_64235 = ({ Value t140434 = ({ double t140433 = e_64234; add(Value(t140433), get(K_64228, NM(285), SITE(95305))); }); (num(t140434) / num(add(z_64230, get(K_64228, NM(285), SITE(95306))))); });
(void)(up6_64233 = ({ double t140437 = up6_64233; Jmax(t140437, (num(add(Value(((num(({ const Value t140435 = get(K_64228, NM(78), SITE(95307)); ({ const Value t140436[] = {X_64229, Value(e_64234)}; invoke(t140435, NM(53), SITE(95308), t140436, uint32_t(2)); }); })) - num(eye4_64232)) / r_64235)), eye4_64232)) - num(H6_64231))); }));
}
} }
return Value(up6_64233);
}
// function 66543
Value w10464(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64756 = c.fn->held_()[0]; const Value T4_64758 = c.fn->held_()[1]; const Value i_64757 = c.fn->held_()[2];   
Value P14_64759 = ({ const Value t141921[] = {K_64756, T4_64758}; call(G.kit3_2042, undefined, t141921, uint32_t(2)); }); Value log_64760 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t141922 = P14_64759; ({ const Value t141923[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_64760, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t141922, NM(151), SITE(96210), t141923, uint32_t(9)); }); });
(void)({ const Value t141924 = P14_64759; ({ const Value t141925[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_64760, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t141924, NM(253), SITE(96211), t141925, uint32_t(8)); }); });
(void)({ const Value t141926 = P14_64759; ({ const Value t141927[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t141928 = K_64756; ({ const Value t141929[] = {({ const Value t141930 = K_64756; ({ const Value t141931[] = {({ const Value t141932 = get(K_64756, NM(171), SITE(96212)); ({ const Value t141933[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t141932, NM(267), SITE(96213), t141933, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t141934 = get(K_64756, NM(171), SITE(96214)); ({ const Value t141935[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t141934, NM(101), SITE(96215), t141935, uint32_t(4)); }); }))))}; invoke(t141930, NM(234), SITE(96216), t141931, uint32_t(3)); }); })}; invoke(t141928, NM(233), SITE(96217), t141929, uint32_t(1)); }); })}; invoke(t141926, NM(245), SITE(96218), t141927, uint32_t(2)); }); });
(void)({ const Value t141936 = P14_64759; ({ const Value t141937[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_64760, Value(1.4)}; invoke(t141936, NM(246), SITE(96219), t141937, uint32_t(3)); }); });
(void)({ const Value t141938 = P14_64759; ({ const Value t141939[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t141938, NM(82), SITE(96220), t141939, uint32_t(5)); }); });
(void)({ const Value t141940 = P14_64759; ({ const Value t141941[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_64757, NM(106), SITE(96221))}; invoke(t141940, NM(254), SITE(96222), t141941, uint32_t(9)); }); });
(void)({ const Value t141942 = P14_64759; ({ const Value t141943[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t141942, NM(260), SITE(96223), t141943, uint32_t(7)); }); });
(void)({ const Value t141944 = P14_64759; ({ const Value t141945[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t141944, NM(246), SITE(96224), t141945, uint32_t(3)); }); });
for (Walk t141946(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t141946.next();) { const Value t141947 = listOf(t141946.now()); Value a2_64761 = element(t141947, 0.0); Value h4_64762 = element(t141947, 1.0);
(void)({ const Value t141948 = P14_64759; ({ const Value t141949[] = {a2_64761, Value((-1.0)), h4_64762, TX(105), Value(double(i32(num(a2_64761)) & i32(7.0)))}; invoke(t141948, NM(261), SITE(96225), t141949, uint32_t(5)); }); });
}
return undefined;
}
// wash3 68439
Value w10682(const Call& c) { (void)c;     Value K_65980 = c[0]; Value P14_65981 = c[1]; Value l_65982 = c[2]; Value col_65983 = c[3]; Value t145034 = c[4]; if (t145034.undef()) t145034 = Value(0.5); Value al_65984 = t145034; 
double v_65985 = (num(get(get(K_65980, NM(171), SITE(98156)), NM(203), SITE(98157))) * num(al_65984));
if ((v_65985 < 0.02)) {
return undefined;
}
Value c2_65986 = get(K_65980, NM(128), SITE(98158));
double a0_65987 = 1000000000.0; double a1_65988 = (-1000000000.0);
for (Walk t145035(l_65982); t145035.next();) { const Value t145036 = listOf(t145035.now()); Value b_65990 = element(t145036, 1.0);
{
(void)(a0_65987 = Jmin(a0_65987, Jmax(0.0, num(b_65990))));
(void)(a1_65988 = Jmax(a1_65988, num(b_65990)));
}
}
Value g_65989 = ({ const Value t145037 = c2_65986; ({ const Value t145038[] = {Value(0.0), ({ const Value t145039 = P14_65981; ({ const Value t145040[] = {Value(a0_65987)}; invoke(t145039, NM(241), SITE(98159), t145040, uint32_t(1)); }); }), Value(0.0), ({ const Value t145041 = P14_65981; ({ const Value t145042[] = {Value(a1_65988)}; invoke(t145041, NM(241), SITE(98160), t145042, uint32_t(1)); }); })}; invoke(t145037, NM(265), SITE(98161), t145038, uint32_t(4)); }); });
(void)({ const Value t145043 = g_65989; ({ const Value t145044[] = {Value(0.0), ({ const Value t145045 = K_65980; ({ const Value t145046[] = {col_65983, Value(v_65985)}; invoke(t145045, NM(233), SITE(98162), t145046, uint32_t(2)); }); })}; invoke(t145043, NM(43), SITE(98163), t145044, uint32_t(2)); }); });
(void)({ const Value t145047 = g_65989; ({ const Value t145048[] = {Value(0.5), ({ const Value t145049 = K_65980; ({ const Value t145050[] = {col_65983, Value((v_65985 * 0.55))}; invoke(t145049, NM(233), SITE(98164), t145050, uint32_t(2)); }); })}; invoke(t145047, NM(43), SITE(98165), t145048, uint32_t(2)); }); });
(void)({ const Value t145051 = g_65989; ({ const Value t145052[] = {Value(1.0), ({ const Value t145053 = K_65980; ({ const Value t145054[] = {col_65983, Value((v_65985 * 0.22))}; invoke(t145053, NM(233), SITE(98166), t145054, uint32_t(2)); }); })}; invoke(t145051, NM(43), SITE(98167), t145052, uint32_t(2)); }); });
(void)({ const Value t145055 = P14_65981; ({ const Value t145056[] = {l_65982}; invoke(t145055, NM(244), SITE(98168), t145056, uint32_t(1)); }); });
(void)({ const Value t145057 = g_65989; set(c2_65986, NM(25), t145057, SITE(98169)); t145057; });
(void)({ const Value t145058 = c2_65986; invoke(t145058, NM(161), SITE(98170), nullptr, uint32_t(0)); });
return undefined;
}
// canalpalace 68717
Value w10704(const Call& c) { Globals& G = *now_; (void)c;     Value K_66150 = c[0]; Value i_66151 = c[1]; Value T4_66152 = c[2]; 
Value P14_66153 = ({ const Value t145499[] = {K_66150, T4_66152}; call(G.kit4_2084, undefined, t145499, uint32_t(2)); }); Value d_66154 = get(get(K_66150, NM(171), SITE(98421)), NM(203), SITE(98422)); Value W8_66155 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_66156 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t145500 = P14_66153; ({ const Value t145501[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t145500, NM(82), SITE(98423), t145501, uint32_t(5)); }); });
(void)({ const Value t145502 = P14_66153; ({ const Value t145503[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_66151, NM(106), SITE(98424))}; invoke(t145502, NM(254), SITE(98425), t145503, uint32_t(9)); }); });
(void)({ const Value t145504 = P14_66153; ({ const Value t145505[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t145504, NM(82), SITE(98426), t145505, uint32_t(5)); }); });
(void)({ const Value t145506[] = {K_66150, P14_66153, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_2089, undefined, t145506, uint32_t(5)); });
(void)({ const Value t145507 = P14_66153; ({ const Value t145508[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_66156}; invoke(t145507, NM(82), SITE(98427), t145508, uint32_t(5)); }); });
(void)({ const Value t145509 = P14_66153; ({ const Value t145510[] = {({ const Value t145511 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t145512[] = {Value(function(w10705, "", 1, {}, 2))}; invoke(t145511, NM(16), SITE(98428), t145512, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t145509, NM(246), SITE(98429), t145510, uint32_t(3)); }); });
(void)({ const Value t145513 = P14_66153; ({ const Value t145514[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W8_66155}; invoke(t145513, NM(82), SITE(98430), t145514, uint32_t(5)); }); });
{ double e_66161 = 0.0;
for (; (e_66161 < 4.0); (e_66161 = (e_66161 + 1.0))) {
(void)({ const Value t145516 = P14_66153; ({ const Value t145517[] = {listed({listed({Value((37.0 + (e_66161 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_66161 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_66161 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_66161 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_66161 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t145516, NM(245), SITE(98431), t145517, uint32_t(3)); }); });
} }
(void)({ const Value t145518 = P14_66153; ({ const Value t145519[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W8_66155}; invoke(t145518, NM(82), SITE(98432), t145519, uint32_t(5)); }); });
(void)({ const Value t145520 = P14_66153; ({ const Value t145521[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t145522 = P14_66153; ({ const Value t145523[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t145522, NM(249), SITE(98433), t145523, uint32_t(1)); }); })}; invoke(t145520, NM(245), SITE(98434), t145521, uint32_t(2)); }); });
(void)({ const Value t145524[] = {K_66150, P14_66153, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_2089, undefined, t145524, uint32_t(5)); });
(void)({ const Value t145525 = P14_66153; ({ const Value t145526[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W8_66155}; invoke(t145525, NM(82), SITE(98435), t145526, uint32_t(5)); }); });
(void)({ const Value t145527 = P14_66153; ({ const Value t145528[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t145527, NM(82), SITE(98436), t145528, uint32_t(5)); }); });
{ double e_66162 = 0.0;
for (; (e_66162 < 13.0); (e_66162 = (e_66162 + 1.0))) {
{
double a2_66163 = ((-32.6) + (e_66162 * 4.7));
(void)({ const Value t145530 = P14_66153; ({ const Value t145531[] = {listed({listed({Value(a2_66163), Value(1.0)}), listed({Value(a2_66163), Value(5.4)}), listed({Value((a2_66163 + 1.7)), Value(7.6)}), listed({Value((a2_66163 + 3.4)), Value(5.4)}), listed({Value((a2_66163 + 3.4)), Value(1.0)})}), ({ const Value t145532 = K_66150; ({ const Value t145533[] = {({ const Value t145534 = K_66150; ({ const Value t145535[] = {({ const Value t145536 = get(K_66150, NM(171), SITE(98437)); ({ const Value t145537[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t145536, NM(267), SITE(98438), t145537, uint32_t(1)); }); }), G.WARM4_394, Value((0.74 * num(({ const Value t145538 = get(K_66150, NM(171), SITE(98439)); ({ const Value t145539[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145538, NM(101), SITE(98440), t145539, uint32_t(4)); }); }))))}; invoke(t145534, NM(234), SITE(98441), t145535, uint32_t(3)); }); })}; invoke(t145532, NM(233), SITE(98442), t145533, uint32_t(1)); }); }), Value(false)}; invoke(t145530, NM(245), SITE(98443), t145531, uint32_t(3)); }); });
if (truthy(Jmod(e_66162, 2.0))) {
(void)({ const Value t145540 = P14_66153; ({ const Value t145541[] = {listed({listed({Value((a2_66163 + 0.4)), Value(11.0)}), listed({Value((a2_66163 + 0.4)), Value(14.4)}), listed({Value((a2_66163 + 1.7)), Value(16.4)}), listed({Value((a2_66163 + 3.0)), Value(14.4)}), listed({Value((a2_66163 + 3.0)), Value(11.0)})}), ({ const Value t145542 = K_66150; ({ const Value t145543[] = {({ const Value t145544 = K_66150; ({ const Value t145545[] = {({ const Value t145546 = get(K_66150, NM(171), SITE(98444)); ({ const Value t145547[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t145546, NM(267), SITE(98445), t145547, uint32_t(1)); }); }), G.WARM4_394, Value((0.6 * num(({ const Value t145548 = get(K_66150, NM(171), SITE(98446)); ({ const Value t145549[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t145548, NM(101), SITE(98447), t145549, uint32_t(4)); }); }))))}; invoke(t145544, NM(234), SITE(98448), t145545, uint32_t(3)); }); })}; invoke(t145542, NM(233), SITE(98449), t145543, uint32_t(1)); }); })}; invoke(t145540, NM(245), SITE(98450), t145541, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t145550 = P14_66153; ({ const Value t145551[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t145550, NM(246), SITE(98451), t145551, uint32_t(3)); }); });
{ double e_66164 = 0.0;
for (; (e_66164 < 21.0); (e_66164 = (e_66164 + 1.0))) {
(void)({ const Value t145553 = P14_66153; ({ const Value t145554[] = {listed({listed({Value(((-34.0) + (e_66164 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_66164 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_66164 * 3.0))), Value(19.0)})}), W8_66155, Value(false)}; invoke(t145553, NM(245), SITE(98452), t145554, uint32_t(3)); }); });
} }
(void)({ const Value t145555[] = {K_66150, P14_66153, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_2089, undefined, t145555, uint32_t(5)); });
(void)({ const Value t145556[] = {K_66150, P14_66153, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_2094, undefined, t145556, uint32_t(5)); });
(void)({ const Value t145557 = P14_66153; ({ const Value t145558[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W8_66155}; invoke(t145557, NM(245), SITE(98453), t145558, uint32_t(2)); }); });
(void)({ const Value t145559 = P14_66153; ({ const Value t145560[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W8_66155}; invoke(t145559, NM(82), SITE(98454), t145560, uint32_t(5)); }); });
{ double e_66165 = 0.0;
for (; (e_66165 < 3.0); (e_66165 = (e_66165 + 1.0))) {
(void)({ const Value t145562 = P14_66153; ({ const Value t145563[] = {listed({listed({Value((8.8 + (e_66165 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_66165 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_66165 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_66165 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_66165 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t145562, NM(245), SITE(98455), t145563, uint32_t(3)); }); });
} }
(void)({ const Value t145564 = P14_66153; ({ const Value t145565[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t145566 = P14_66153; ({ const Value t145567[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t145566, NM(249), SITE(98456), t145567, uint32_t(1)); }); })}; invoke(t145564, NM(245), SITE(98457), t145565, uint32_t(2)); }); });
{ double e_66166 = 0.0;
for (; (e_66166 < 8.0); (e_66166 = (e_66166 + 1.0))) {
(void)({ const Value t145569 = P14_66153; ({ const Value t145570[] = {listed({listed({listed({Value(((-46.0) + (e_66166 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_66166 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_66166) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t145569, NM(246), SITE(98458), t145570, uint32_t(3)); }); });
} }
Value g_66157 = ({ const Value t145571[] = {K_66150, Value(30.0), Value(0.8), Value((num(({ const Value t145572 = T4_66152; ({ const Value t145573[] = {Value(4.0)}; invoke(t145572, NM(126), SITE(98459), t145573, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t145571, uint32_t(4)); }); double x_66158 = ((-8.0) + (num(get(g_66157, NM(7), SITE(98460))) * 0.8)); Value s2_66159 = ({ const Value t145574 = get(g_66157, NM(114), SITE(98461)); truthy(t145574) ? t145574 : Value(1.0); });
(void)({ const Value t145575 = P14_66153; ({ const Value t145576[] = {listed({listed({Value((x_66158 - (5.6 * num(s2_66159)))), Value(2.0)}), listed({Value((x_66158 - (5.0 * num(s2_66159)))), Value(0.9)}), listed({Value((x_66158 + (4.6 * num(s2_66159)))), Value(0.9)}), listed({Value((x_66158 + (5.8 * num(s2_66159)))), Value(2.6)}), listed({Value((x_66158 + (5.2 * num(s2_66159)))), Value(1.5)}), listed({Value((x_66158 - (4.6 * num(s2_66159)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t145575, NM(245), SITE(98462), t145576, uint32_t(2)); }); });
if (truthy(({ const bool t145578 = less(get(P14_66153, NM(235), SITE(98463)), Value(1.6), 1); !t145578 ? Value(t145578) : ({ const Value t145577[] = {K_66150}; call(G.day8_2085, undefined, t145577, uint32_t(1)); }); }))) {
{
(void)({ const Value t145579 = K_66150; ({ const Value t145580[] = {({ Value t145582 = get(i_66151, NM(77), SITE(98464)); add(t145582, Value(({ double t145581 = (x_66158 - (4.2 * num(s2_66159))); (t145581 * num(get(P14_66153, NM(114), SITE(98465)))); }))); }), Value((num(get(i_66151, NM(108), SITE(98466))) - 1.0)), made(SHAPE(1667), {s2_66159, TX(7831), TX(7886), Value(2.0), TX(6625)})}; invoke(t145579, NM(125), SITE(98467), t145580, uint32_t(3)); }); });
}
}
(void)({ const Value t145583[] = {K_66150, i_66151, Value((num(get(i_66151, NM(108), SITE(98468))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-28.0)), made(SHAPE(183), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(183), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1288), {Value(1.0), TX(959)})})})}; call(G.people4_2087, undefined, t145583, uint32_t(4)); });
for (Walk t145584(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t145584.next();) { Value a2_66167 = t145584.now();
(void)({ const Value t145585[] = {P14_66153, a2_66167, Value(0.0), Value(11.0), Value(double(i32(num(a2_66167)) & i32(15.0)))}; call(G.palm_1773, undefined, t145585, uint32_t(5)); });
}
return undefined;
}
// night3 69323
Value w10741(const Call& c) { (void)c;     Value e_66402 = c[0]; 
return Value(less(get(e_66402, NM(203), SITE(98872)), Value(0.75), 1));
}
// function 70544
Value w10905(const Call& c) { (void)c;   const Value K_67078 = c.fn->held_()[0]; const Value q2_67079 = c.fn->held_()[1];   
(void)({ const Value t147308 = K_67078; ({ const Value t147309[] = {add(get(q2_67079, NM(77), SITE(99397)), Value(7.0)), get(q2_67079, NM(108), SITE(99398)), ({ Obj* t147310 = object(4); copyInto(t147310, ({ const Value t147311 = K_67078; ({ const Value t147312[] = {get(q2_67079, NM(110), SITE(99399))}; invoke(t147311, NM(353), SITE(99400), t147312, uint32_t(1)); }); })); t147310->put(NM(135), Value(0.74)); t147310->put(NM(57), TX(934)); t147310->put(NM(114), Value((-1.0))); Value{t147310}; })}; invoke(t147308, NM(125), SITE(99401), t147309, uint32_t(3)); }); });
return undefined;
}
// X 70974
double f10958(double e_67384, double n3_67376, Value T4_67375) { 
return (((e_67384 - ((n3_67376 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t148212 = T4_67375; ({ const Value t148213[] = {Value((20.0 + e_67384))}; invoke(t148212, NM(126), SITE(99972), t148213, uint32_t(1)); }); }))));
}
// function 72113
Value w11044(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67866 = c.fn->held_()[0]; const Value g_67865 = c.fn->held_()[1];  Value k_67879 = c[0]; Value j_67880 = c[1]; Value t_67881 = c[2]; 
(void)({ const Value t149870[] = {k_67879, j_67880, t_67881, w_67866}; call(G.bank3_2205, undefined, t149870, uint32_t(4)); });
(void)({ const Value t149871[] = {k_67879, j_67880, t_67881}; call(g_67865, undefined, t149871, uint32_t(3)); });
return undefined;
}
// hand7 72316
Value f11078(double x_67963, double y_67964, double k_67965, Value q2_67966, Value P14_67960, Value S37_67959, Value mat5_67961) { 
(void)({ const Value t150052 = P14_67960; ({ const Value t150053[] = {listed({listed({listed({Value(x_67963), Value((y_67964 + (0.55 * k_67965)))}), listed({Value(x_67963), Value((y_67964 + (0.8 * k_67965)))})})}), get(S37_67959, NM(239), SITE(101224)), Value(1.4)}; invoke(t150052, NM(246), SITE(101225), t150053, uint32_t(3)); }); });
{ double e_67967 = 0.0;
for (; (e_67967 < 3.0); (e_67967 = (e_67967 + 1.0))) {
(void)({ const Value t150055 = P14_67960; ({ const Value t150056[] = {listed({listed({Value(((x_67963 - (0.3 * k_67965)) + (e_67967 * 0.02))), Value(((y_67964 + (0.42 * k_67965)) - ((e_67967 * 0.22) * k_67965)))}), listed({Value((x_67963 - (0.24 * k_67965))), Value(((y_67964 + (0.2 * k_67965)) - ((e_67967 * 0.22) * k_67965)))}), listed({Value(x_67963), Value(((y_67964 + (0.1 * k_67965)) - ((e_67967 * 0.22) * k_67965)))}), listed({Value((x_67963 + (0.24 * k_67965))), Value(((y_67964 + (0.2 * k_67965)) - ((e_67967 * 0.22) * k_67965)))}), listed({Value((x_67963 + (0.3 * k_67965))), Value(((y_67964 + (0.42 * k_67965)) - ((e_67967 * 0.22) * k_67965)))}), listed({Value(x_67963), Value(((y_67964 + (0.56 * k_67965)) - ((e_67967 * 0.22) * k_67965)))})}), ({ const Value t150057[] = {q2_67966}; call(mat5_67961, undefined, t150057, uint32_t(1)); }), Value((e_67967 < 2.0))}; invoke(t150055, NM(245), SITE(101226), t150056, uint32_t(3)); }); });
} }
return undefined;
}
// oranges 72577
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68087 = c[0]; 
const Value t150461 = S37_68087; needObject(t150461); Value P14_68088 = get(t150461, NM(633), SITE(101464)); Value mat5_68089 = get(t150461, NM(240), SITE(101465));
(void)({ const Value t150462 = P14_68088; ({ const Value t150463[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t150464[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_68089, undefined, t150464, uint32_t(1)); })}; invoke(t150462, NM(82), SITE(101466), t150463, uint32_t(5)); }); });
for (Walk t150465(listed({Value((-1.1)), Value(0.9)})); t150465.next();) { Value a2_68090 = t150465.now();
{
(void)({ const Value t150466 = P14_68088; ({ const Value t150467[] = {a2_68090, Value(0.36), Value(0.36), get(S37_68087, NM(239), SITE(101467)), Value(false)}; invoke(t150466, NM(231), SITE(101468), t150467, uint32_t(5)); }); });
(void)({ const Value t150468 = P14_68088; ({ const Value t150469[] = {a2_68090, Value(0.36), Value(0.28), ({ const Value t150470[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_68089, undefined, t150470, uint32_t(1)); }), Value(false)}; invoke(t150468, NM(231), SITE(101469), t150469, uint32_t(5)); }); });
}
}
(void)({ const Value t150471 = P14_68088; ({ const Value t150472[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_68087, NM(621), SITE(101470)), get(S37_68087, NM(546), SITE(101471))}; invoke(t150471, NM(246), SITE(101472), t150472, uint32_t(3)); }); });
(void)({ const Value t150473 = S37_68087; ({ const Value t150474[] = {Value(function(w11117, "", 0, {S37_68087}, 2))}; invoke(t150473, NM(1034), SITE(101473), t150474, uint32_t(1)); }); });
(void)({ const Value t150475[] = {S37_68087, listed({Value((-0.6))})}; call(G.buyers_2219, undefined, t150475, uint32_t(2)); });
(void)({ const Value t150476[] = {S37_68087, Value(0.0), ({ const Value t150477 = S37_68087; ({ const Value t150478[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150477, NM(919), SITE(101474), t150478, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.5)})}; call(G.sunshade_6264, undefined, t150476, uint32_t(4)); });
(void)({ const Value t150479 = S37_68087; ({ const Value t150480[] = {Value(0.0), Value(2.0)}; invoke(t150479, NM(1548), SITE(101475), t150480, uint32_t(2)); }); });
return undefined;
}
// bigmarket 74370
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K_68885 = c[0]; Value i_68886 = c[1]; Value T4_68887 = c[2]; 
const Value t152626 = T4_68887; needObject(t152626); Value r_68888 = get(t152626, NM(126), SITE(102805)); Value P14_68889 = ({ const Value t152627[] = {K_68885, i_68886, T4_68887, Value(22.0)}; call(G.street2_2290, undefined, t152627, uint32_t(4)); }); Value mat5_68890 = ({ const Value t152628[] = {K_68885}; call(G.near6_2238, undefined, t152628, uint32_t(1)); }); const Value t152629 = K_68885; needObject(t152629); Value c2_68891 = get(t152629, NM(128), SITE(102806)); Value L3_68892 = get(t152629, NM(171), SITE(102807));
(void)({ const double t152630 = 0.9; set(c2_68891, NM(162), Value(t152630), SITE(102808)); t152630; });
(void)({ const Value t152631 = P14_68889; ({ const Value t152632[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t152633[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_68890, undefined, t152633, uint32_t(1)); })}; invoke(t152631, NM(481), SITE(102809), t152632, uint32_t(2)); }); });
(void)({ const Value t152634 = P14_68889; ({ const Value t152635[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t152636 = K_68885; ({ const Value t152637[] = {({ const Value t152638 = K_68885; ({ const Value t152639[] = {({ const Value t152640 = L3_68892; ({ const Value t152641[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t152640, NM(267), SITE(102810), t152641, uint32_t(1)); }); }), G.WARM12_2232, Value((0.5 * num(get(L3_68892, NM(203), SITE(102811)))))}; invoke(t152638, NM(234), SITE(102812), t152639, uint32_t(3)); }); })}; invoke(t152636, NM(233), SITE(102813), t152637, uint32_t(1)); }); })}; invoke(t152634, NM(82), SITE(102814), t152635, uint32_t(5)); }); });
{ double e_68893 = 0.0;
for (; (e_68893 < 9.0); (e_68893 = (e_68893 + 1.0))) {
(void)({ const Value t152643 = P14_68889; ({ const Value t152644[] = {Value(((-18.0) + (e_68893 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t152645[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_68890, undefined, t152645, uint32_t(1)); })}; invoke(t152643, NM(82), SITE(102815), t152644, uint32_t(5)); }); });
} }
(void)({ const Value t152646 = P14_68889; ({ const Value t152647[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t152648[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_68890, undefined, t152648, uint32_t(1)); })}; invoke(t152646, NM(82), SITE(102816), t152647, uint32_t(5)); }); });
(void)({ const Value t152649 = P14_68889; ({ const Value t152650[] = {TX(8044), Value(0.0), Value(8.85), Value(1.5), ({ const Value t152651 = K_68885; ({ const Value t152652[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t152651, NM(233), SITE(102817), t152652, uint32_t(2)); }); })}; invoke(t152649, NM(37), SITE(102818), t152650, uint32_t(5)); }); });
{ double e_68894 = 0.0;
for (; (e_68894 < 8.0); (e_68894 = (e_68894 + 1.0))) {
{
double a2_68895 = ((-17.0) + (e_68894 * 4.4)); Value q2_68896 = ({ const Value t152654[] = {({ Value t152655 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t152655, Jmod(e_68894, 4.0)); })}; call(mat5_68890, undefined, t152654, uint32_t(1)); });
(void)({ const Value t152656 = P14_68889; ({ const Value t152657[] = {listed({listed({Value(a2_68895), Value(2.6)}), listed({Value((a2_68895 + 0.5)), Value(3.3)}), listed({Value((a2_68895 + 3.3)), Value(3.3)}), listed({Value((a2_68895 + 3.8)), Value(2.6)})}), q2_68896}; invoke(t152656, NM(245), SITE(102819), t152657, uint32_t(2)); }); });
(void)({ const Value t152658 = P14_68889; ({ const Value t152659[] = {Value((a2_68895 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t152660[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_68890, undefined, t152660, uint32_t(1)); })}; invoke(t152658, NM(82), SITE(102820), t152659, uint32_t(5)); }); });
{ double k_68897 = 0.0;
for (; (k_68897 < 5.0); (k_68897 = (k_68897 + 1.0))) {
(void)({ const Value t152662 = P14_68889; ({ const Value t152663[] = {Value(((a2_68895 + 0.7) + (k_68897 * 0.55))), Value(0.95), Value(0.26), ({ const Value t152664[] = {({ Value t152666 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t152666, Jmod(({ double t152665 = e_68894; (t152665 + k_68897); }), 4.0)); })}; call(mat5_68890, undefined, t152664, uint32_t(1)); }), Value(false)}; invoke(t152662, NM(231), SITE(102821), t152663, uint32_t(5)); }); });
} }
if (less(get(L3_68892, NM(203), SITE(102822)), Value(0.01), 1)) {
(void)({ const Value t152667[] = {K_68885, P14_68889, listed({listed({Value((a2_68895 + 1.8)), Value(2.5)})}), G.WARM12_2232, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t152667, uint32_t(6)); });
}
}
} }
{ double e_68898 = 0.0;
for (; (e_68898 < 5.0); (e_68898 = (e_68898 + 1.0))) {
(void)({ const Value t152669[] = {K_68885, Value(({ double t152672 = ({ double t152670 = (num(get(i_68886, NM(77), SITE(102823))) - 15.0); (t152670 + (e_68898 * 7.0)); }); (t152672 + (2.0 * num(({ const Value t152671[] = {Value(e_68898)}; call(r_68888, undefined, t152671, uint32_t(1)); })))); })), Value((num(get(i_68886, NM(108), SITE(102824))) - 1.6)), Value(({ double t152673 = Jmod(num(get(i_68886, NM(106), SITE(102825))), 50.0); (t152673 + e_68898); })), made(SHAPE(187), {Value((truthy(double(i32(e_68898) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_68898, 2.0)) ? ({ 0.0; undefined; }) : TX(623))})}; call(G.farmer_2285, undefined, t152669, uint32_t(5)); });
} }
return undefined;
}
// stool 74499
Value w11249(const Call& c) { (void)c;     Value P14_68982 = c[0]; Value a2_68983 = c[1]; Value q2_68984 = c[2]; 
(void)({ const Value t152906 = P14_68982; ({ const Value t152907[] = {listed({listed({Value((num(a2_68983) - 0.16)), Value(0.0)}), listed({Value((num(a2_68983) - 0.12)), Value(0.34)}), listed({add(a2_68983, Value(0.12)), Value(0.34)}), listed({add(a2_68983, Value(0.16)), Value(0.0)})}), q2_68984, Value(false)}; invoke(t152906, NM(245), SITE(102971), t152907, uint32_t(3)); }); });
(void)({ const Value t152908 = P14_68982; ({ const Value t152909[] = {Value((num(a2_68983) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_68984, Value(false)}; invoke(t152908, NM(82), SITE(102972), t152909, uint32_t(6)); }); });
return undefined;
}
// roof 75315
Value w11306(const Call& c) { Globals& G = *now_; (void)c;     Value K_69438 = c[0]; Value i_69439 = c[1]; Value B12_69440 = c[2]; Value T4_69441 = c[3]; Value box10_69442 = c[4]; 
Value P14_69443 = ({ const Value t154203[] = {K_69438, ({ const Value t154204 = B12_69440; ({ const Value t154205[] = {Value(0.0)}; invoke(t154204, NM(83), SITE(103909), t154205, uint32_t(1)); }); }), ({ const Value t154206 = B12_69440; ({ const Value t154207[] = {Value(0.0)}; invoke(t154206, NM(241), SITE(103910), t154207, uint32_t(1)); }); }), get(B12_69440, NM(235), SITE(103911)), get(T4_69441, NM(239), SITE(103912))}; call(G.pen5_2241, undefined, t154203, uint32_t(5)); }); Value F6_69444 = ({ const Value t154208[] = {Value(22.0)}; call(box10_69442, undefined, t154208, uint32_t(1)); }); double y_69445 = 4.9; const Value t154209 = K_69438; needObject(t154209); Value c2_69447 = get(t154209, NM(128), SITE(103913)); Value L3_69448 = get(t154209, NM(171), SITE(103914)); Value acc_69449 = ({ const Value t154210 = K_69438; ({ const Value t154211[] = {({ const Value t154212 = T4_69441; ({ const Value t154213[] = {get(T4_69441, NM(867), SITE(103915))}; invoke(t154212, NM(633), SITE(103916), t154213, uint32_t(1)); }); })}; invoke(t154210, NM(233), SITE(103917), t154211, uint32_t(1)); }); });
for (Walk t154214(listed({Value((-11.5)), Value(11.5)})); t154214.next();) { Value a2_69451 = t154214.now();
(void)({ const Value t154215 = P14_69443; ({ const Value t154216[] = {Value((num(a2_69451) - 0.3)), Value(0.0), Value(0.6), Value(y_69445), f11307(listed({Value(206.0), Value(202.0), Value(190.0)}), K_69438, T4_69441)}; invoke(t154215, NM(82), SITE(103918), t154216, uint32_t(5)); }); });
}
(void)({ const Value t154217 = c2_69447; invoke(t154217, NM(159), SITE(103919), nullptr, uint32_t(0)); });
(void)({ const Value t154218 = c2_69447; ({ const Value t154219[] = {({ const Value t154220 = B12_69440; ({ const Value t154221[] = {Value((-13.0))}; invoke(t154220, NM(83), SITE(103920), t154221, uint32_t(1)); }); }), ({ const Value t154222 = B12_69440; ({ const Value t154223[] = {Value(y_69445)}; invoke(t154222, NM(241), SITE(103921), t154223, uint32_t(1)); }); })}; invoke(t154218, NM(166), SITE(103922), t154219, uint32_t(2)); }); });
(void)({ const Value t154224 = c2_69447; ({ const Value t154225[] = {({ const Value t154226 = B12_69440; ({ const Value t154227[] = {Value(13.0)}; invoke(t154226, NM(83), SITE(103923), t154227, uint32_t(1)); }); }), ({ const Value t154228 = B12_69440; ({ const Value t154229[] = {Value(y_69445)}; invoke(t154228, NM(241), SITE(103924), t154229, uint32_t(1)); }); })}; invoke(t154224, NM(165), SITE(103925), t154225, uint32_t(2)); }); });
(void)({ const Value t154230 = c2_69447; ({ const Value t154231[] = {({ const Value t154232 = F6_69444; ({ const Value t154233[] = {Value(13.0)}; invoke(t154232, NM(83), SITE(103926), t154233, uint32_t(1)); }); }), ({ const Value t154234 = F6_69444; ({ const Value t154235[] = {Value(y_69445)}; invoke(t154234, NM(241), SITE(103927), t154235, uint32_t(1)); }); })}; invoke(t154230, NM(165), SITE(103928), t154231, uint32_t(2)); }); });
(void)({ const Value t154236 = c2_69447; ({ const Value t154237[] = {({ const Value t154238 = F6_69444; ({ const Value t154239[] = {Value((-13.0))}; invoke(t154238, NM(83), SITE(103929), t154239, uint32_t(1)); }); }), ({ const Value t154240 = F6_69444; ({ const Value t154241[] = {Value(y_69445)}; invoke(t154240, NM(241), SITE(103930), t154241, uint32_t(1)); }); })}; invoke(t154236, NM(165), SITE(103931), t154237, uint32_t(2)); }); });
(void)({ const Value t154242 = c2_69447; invoke(t154242, NM(164), SITE(103932), nullptr, uint32_t(0)); });
(void)({ const Value t154249 = ({ const Value t154243 = K_69438; ({ const Value t154244[] = {({ const Value t154245 = K_69438; ({ const Value t154246[] = {({ const Value t154247 = T4_69441; ({ const Value t154248[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t154247, NM(633), SITE(103933), t154248, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_69448, NM(203), SITE(103934)))))}; invoke(t154245, NM(234), SITE(103935), t154246, uint32_t(3)); }); })}; invoke(t154243, NM(233), SITE(103936), t154244, uint32_t(1)); }); }); set(c2_69447, NM(25), t154249, SITE(103937)); t154249; });
(void)({ const Value t154250 = c2_69447; invoke(t154250, NM(161), SITE(103938), nullptr, uint32_t(0)); });
(void)({ const Value t154251 = P14_69443; ({ const Value t154252[] = {Value((-13.6)), Value((y_69445 - 0.1)), Value(27.2), Value(1.3), f11307(listed({Value(226.0), Value(222.0), Value(208.0)}), K_69438, T4_69441)}; invoke(t154251, NM(82), SITE(103939), t154252, uint32_t(5)); }); });
(void)({ const Value t154253 = P14_69443; ({ const Value t154254[] = {Value((-13.6)), Value((y_69445 + 0.1)), Value(27.2), Value(0.5), acc_69449, Value(false)}; invoke(t154253, NM(82), SITE(103940), t154254, uint32_t(6)); }); });
(void)({ const Value t154255 = P14_69443; ({ const Value t154256[] = {({ const Value t154262 = ({ Value t154258; t154258 = ({ const Value t154259 = get(get(get(K_69438, NM(119), SITE(103941)), NM(78), SITE(103942)), NM(3024), SITE(103943)); if (t154259.none()) goto L154257; element(t154259, get(({ const Value t154260 = get(K_69438, NM(119), SITE(103944)); ({ const Value t154261[] = {get(i_69439, NM(77), SITE(103945))}; invoke(t154260, NM(87), SITE(103946), t154261, uint32_t(1)); }); }), NM(89), SITE(103947))); }); L154257: t154258; }); truthy(t154262) ? t154262 : TX(8082); }), Value(0.0), Value((y_69445 + (truthy(({ Value t154264; t154264 = ({ const Value t154265 = get(get(get(K_69438, NM(119), SITE(103948)), NM(78), SITE(103949)), NM(3024), SITE(103950)); if (t154265.none()) goto L154263; element(t154265, get(({ const Value t154266 = get(K_69438, NM(119), SITE(103951)); ({ const Value t154267[] = {get(i_69439, NM(77), SITE(103952))}; invoke(t154266, NM(87), SITE(103953), t154267, uint32_t(1)); }); }), NM(89), SITE(103954))); }); L154263: t154264; })) ? 0.22 : 0.16))), Value((truthy(({ Value t154269; t154269 = ({ const Value t154270 = get(get(get(K_69438, NM(119), SITE(103955)), NM(78), SITE(103956)), NM(3024), SITE(103957)); if (t154270.none()) goto L154268; element(t154270, get(({ const Value t154271 = get(K_69438, NM(119), SITE(103958)); ({ const Value t154272[] = {get(i_69439, NM(77), SITE(103959))}; invoke(t154271, NM(87), SITE(103960), t154272, uint32_t(1)); }); }), NM(89), SITE(103961))); }); L154268: t154269; })) ? 0.4 : 0.62)), ({ const Value t154273 = K_69438; ({ const Value t154274[] = {G.WHITE12_2231, Value(0.96)}; invoke(t154273, NM(233), SITE(103962), t154274, uint32_t(2)); }); })}; invoke(t154255, NM(37), SITE(103963), t154256, uint32_t(5)); }); });
(void)({ const Value t154275[] = {K_69438, P14_69443, listed({listed({listed({Value((-13.6)), Value((y_69445 + 1.22))}), listed({Value(13.6), Value((y_69445 + 1.22))})})}), ({ Value t154277 = G.NEON3_2236; element(t154277, ({ Value t154276 = listed({TX(43), TX(45), TX(2066)}); element(t154276, Jmod(num(get(i_69439, NM(106), SITE(103964))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2243, undefined, t154275, uint32_t(5)); });
if (less(get(L3_69448, NM(203), SITE(103965)), Value(0.01), 1)) {
{
(void)({ const Value t154281 = ({ const Value t154278 = K_69438; ({ const Value t154279[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t154280[] = {get(L3_69448, NM(203), SITE(103966)), Value(0.0), Value(0.5)}; call(G.ease_225, undefined, t154280, uint32_t(3)); }))))}; invoke(t154278, NM(233), SITE(103967), t154279, uint32_t(2)); }); }); set(c2_69447, NM(25), t154281, SITE(103968)); t154281; });
{ double e_69452 = (-10.0);
for (; (e_69452 <= 10.0); (void)(e_69452 = (e_69452 + 4.0))) {
(void)({ const Value t154283 = c2_69447; ({ const Value t154284[] = {({ const Value t154285 = B12_69440; ({ const Value t154286[] = {Value(e_69452)}; invoke(t154285, NM(83), SITE(103969), t154286, uint32_t(1)); }); }), ({ const Value t154287 = B12_69440; ({ const Value t154288[] = {Value((y_69445 - 0.16))}; invoke(t154287, NM(241), SITE(103970), t154288, uint32_t(1)); }); }), Value((1.8 * num(get(B12_69440, NM(235), SITE(103971))))), Value(1.7)}; invoke(t154283, NM(44), SITE(103972), t154284, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 77560
Value w11446(const Call& c) { (void)c;   const Value raw_70477 = c.fn->held_()[0]; const Value j_70483 = c.fn->held_()[1];  Value q2_70484 = c[0]; 
return Value(less(({ const Value t157044[] = {j_70483}; call(raw_70477, undefined, t157044, uint32_t(1)); }), q2_70484, 0));
}
// pace2 78393
Value w11517(const Call& c) { Globals& G = *now_; (void)c;     Value K_70989 = c[0]; Value T4_70990 = c[1]; Value v_70991 = c[2]; Value far7_70992 = c[3]; Value t158738 = c[4]; if (t158738.undef()) t158738 = Value(3.0); Value n3_70993 = t158738; 
double u_70994 = (({ double t158745 = ({ double t158744 = ({ double t158743 = ({ double t158742 = (num(get(K_70989, NM(123), SITE(106566))) * num(v_70991)); (t158742 + ({ double t158741 = (num(far7_70992) * 2.0); (t158741 * num(({ const Value t158739 = T4_70990; ({ const Value t158740[] = {n3_70993}; invoke(t158739, NM(126), SITE(106567), t158740, uint32_t(1)); }); }))); })); }); Jmod(t158743, (num(far7_70992) * 2.0)); }); (t158744 + (num(far7_70992) * 2.0)); }); Jmod(t158745, (num(far7_70992) * 2.0)); }) - num(far7_70992));
return listed({Value(u_70994), ({ const Value t158746[] = {Value(std::fabs(u_70994)), far7_70992, Value((num(far7_70992) * 0.85))}; call(G.ease_225, undefined, t158746, uint32_t(3)); })});
}
// woolmules 78607
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K_71162 = c[0]; Value q2_71163 = c[1]; Value T4_71164 = c[2]; 
double dir_71165 = (less(({ const Value t159179 = T4_71164; ({ const Value t159180[] = {Value(1.0)}; invoke(t159179, NM(126), SITE(106885), t159180, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159182 = listOf(({ const Value t159181[] = {K_71162, T4_71164, Value(0.9), Value(36.0)}; call(G.pace2_2378, undefined, t159181, uint32_t(4)); })); Value u_71166 = element(t159182, 0.0); Value a2_71167 = element(t159182, 1.0); Value f3_71168 = get(T4_71164, NM(161), SITE(106886));
(void)({ const Value t159183[] = {K_71162, a2_71167, Value(function(w11543, "", 0, {K_71162, q2_71163, Value(dir_71165), u_71166, T4_71164, f3_71168}, 2))}; call(G.faded_2379, undefined, t159183, uint32_t(3)); });
return undefined;
}
// species 79651
Value w11604(const Call& c) { (void)c;     Value r_71347 = c[0]; 
return (less(r_71347, Value(0.66), 0) ? listed({TX(1742), Value(0.4), Value(0.9)}) : (less(r_71347, Value(0.78), 0) ? listed({TX(8103), Value(5.0), Value(11.0)}) : (less(r_71347, Value(0.92), 0) ? listed({TX(2037), Value(2.0), Value(4.0)}) : listed({TX(110), Value(0.5), Value(1.6)}))));
}
// reeflight 82242
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_72207 = c[0]; Value i_72208 = c[1]; Value T4_72209 = c[2]; 
Value P14_72210 = ({ const Value t161446[] = {K_72207, i_72208, T4_72209}; call(G.float_2481, undefined, t161446, uint32_t(3)); }); Value q2_72211 = ({ const Value t161447 = T4_72209; ({ const Value t161448[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t161447, NM(240), SITE(108105), t161448, uint32_t(1)); }); }); const Value t161449 = K_72207; needObject(t161449); Value L3_72212 = get(t161449, NM(171), SITE(108106)); Value time_72213 = get(t161449, NM(123), SITE(108107));
(void)({ const Value t161450 = P14_72210; ({ const Value t161451[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_72211, Value(1.1)}; invoke(t161450, NM(246), SITE(108108), t161451, uint32_t(3)); }); });
(void)({ const Value t161452 = P14_72210; ({ const Value t161453[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t161454 = T4_72209; ({ const Value t161455[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t161454, NM(240), SITE(108109), t161455, uint32_t(1)); }); })}; invoke(t161452, NM(82), SITE(108110), t161453, uint32_t(5)); }); });
(void)({ const Value t161456 = P14_72210; ({ const Value t161457[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t161458 = K_72207; ({ const Value t161459[] = {({ const Value t161460 = K_72207; ({ const Value t161461[] = {({ const Value t161462 = L3_72212; ({ const Value t161463[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t161462, NM(267), SITE(108111), t161463, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_72212, NM(203), SITE(108112)))))}; invoke(t161460, NM(234), SITE(108113), t161461, uint32_t(3)); }); })}; invoke(t161458, NM(233), SITE(108114), t161459, uint32_t(1)); }); })}; invoke(t161456, NM(82), SITE(108115), t161457, uint32_t(5)); }); });
(void)({ const Value t161464 = P14_72210; ({ const Value t161465[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_72211}; invoke(t161464, NM(245), SITE(108116), t161465, uint32_t(2)); }); });
double a2_72214 = Jpow(Jmax(0.0, std::sin(num(({ double t161466 = (num(time_72213) * 0.9); add(Value(t161466), get(i_72208, NM(106), SITE(108117))); })))), 10.0);
(void)({ const Value t161467[] = {K_72207, ({ const Value t161468 = P14_72210; ({ const Value t161469[] = {Value(0.0)}; invoke(t161468, NM(83), SITE(108118), t161469, uint32_t(1)); }); }), ({ const Value t161470 = P14_72210; ({ const Value t161471[] = {Value(30.0)}; invoke(t161470, NM(241), SITE(108119), t161471, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_72214))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_72214)) * num(get(L3_72212, NM(203), SITE(108120)))))}; call(G.glow2_2242, undefined, t161467, uint32_t(6)); });
return undefined;
}
// function 82264
Value w11808(const Call& c) { (void)c;     Value x_72224 = c[0]; 
return listed({listed({x_72224, Value(2.3)}), listed({add(x_72224, Value(0.3)), Value(3.4)}), listed({x_72224, Value(4.3)})});
}
// function 82396
Value w11820(const Call& c) { (void)c;     Value x_72302 = c[0]; 
return listed({listed({x_72302, Value(19.6)}), listed({x_72302, Value(22.0)})});
}
// doyOf2 83724
Value w11931(const Call& c) { (void)c;     Value K_73068 = c[0]; 
return Value(Jmod(num(({ Value t164252 = get(get(K_73068, NM(119), SITE(109914)), NM(351), SITE(109915)); add(t164252, Value((num(get(get(K_73068, NM(121), SITE(109916)), NM(122), SITE(109917))) / 24.0))); })), 365.0));
}
// levOf 83837
Value w11954(const Call& c) { (void)c;     Value K_73197 = c[0]; Value X_73198 = c[1]; 
return ({ Value t164455 = ({ const Value t164452 = ({ const Value t164451 = ({ Value t164444; t164444 = ({ const Value t164446 = get(({ Value t164445 = get(K_73197, NM(372), SITE(109989)); element(t164445, get(K_73197, NM(373), SITE(109990))); }), NM(421), SITE(109991)); if (t164446.none()) goto L164443; get(t164446, NM(422), SITE(109992)); }); L164443: t164444; }); truthy(t164451) ? t164451 : ({ Value t164448; t164448 = ({ const Value t164450 = get(({ Value t164449 = get(K_73197, NM(372), SITE(109993)); element(t164449, get(K_73197, NM(375), SITE(109994))); }), NM(421), SITE(109995)); if (t164450.none()) goto L164447; get(t164450, NM(422), SITE(109996)); }); L164447: t164448; }); }); truthy(t164452) ? t164452 : Value(0.0); }); add(t164455, Value(Jmax(0.0, (num(({ const Value t164453 = get(K_73197, NM(119), SITE(109997)); ({ const Value t164454[] = {X_73198}; invoke(t164453, NM(40), SITE(109998), t164454, uint32_t(1)); }); })) - 5.5)))); });
}
// D9 85049
double f12022(Value x_73707) { Globals& G = *now_; 
double a2_73708 = std::fabs(num(x_73707));
return ((a2_73708 < 183.0) ? 57.0 : ({ double t166134 = (57.0 * (1.0 - num(({ const Value t166132[] = {Value(a2_73708), Value(183.0), Value(2100.0)}; call(G.ease_225, undefined, t166132, uint32_t(3)); })))); (t166134 + (6.0 * num(({ const Value t166133[] = {Value(a2_73708), Value(1500.0), Value(2100.0)}; call(G.ease_225, undefined, t166133, uint32_t(3)); })))); }));
}
// t 85414
Value f12060(Value x_73968, Value y_73969) { 
return listed({Value(({ double t167003 = (num(x_73968) * 0.998); (t167003 - (num(y_73969) * 0.05)); })), add(add(y_73969, Value((num(x_73968) * 0.05))), Value(3.4))});
}
// beach3 86222
Value w12149(const Call& c) { Globals& G = *now_; (void)c;     Value X_74424 = c[0]; Value z_74425 = c[1]; Value base10_74426 = c[2]; Value k_74427 = c[3]; Value sd_74428 = c[4]; 
Value shore5_74429 = add(({ const Value t168251[] = {sd_74428, X_74424}; call(G.SHORE_2246, undefined, t168251, uint32_t(2)); }), Value(6.0)); Value n3_74430 = ({ const Value t168252[] = {sd_74428, k_74427, X_74424, Value(((num(z_74425) * 0.42) + 230.0)), Value(((num(z_74425) * 0.15) + 70.0)), Value(((num(z_74425) * 0.05) + 22.0))}; call(G.N32_2623, undefined, t168252, uint32_t(6)); });
if (less(z_74425, shore5_74429, 0)) {
return ({ Value t168257 = ({ const Value t168253[] = {Value((num(base10_74426) - 0.6)), ({ const Value t168254[] = {Value(Jmax(2.3, (num(base10_74426) - 3.2))), Value(0.9), ({ const Value t168255[] = {z_74425, Value(58.0), shore5_74429}; call(G.ease_225, undefined, t168255, uint32_t(3)); })}; call(G.mix3_223, undefined, t168254, uint32_t(3)); }), ({ const Value t168256[] = {z_74425, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t168256, uint32_t(3)); })}; call(G.mix3_223, undefined, t168253, uint32_t(3)); }); add(t168257, Value((0.25 * num(n3_74430)))); });
}
return Value(((less(z_74425, Value(1500.0), 1) && less(({ const Value t168258[] = {sd_74428, k_74427, X_74424, z_74425, Value(0.3)}; call(G.key_2624, undefined, t168258, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_74425))) : (-8.0)));
}
// chess 88330
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75193 = c[0]; 
(void)({ const Value t169594 = B12_75193; ({ const Value t169595[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2690, 2.0)}; invoke(t169594, NM(82), SITE(112776), t169595, uint32_t(5)); }); });
(void)({ const Value t169596 = B12_75193; ({ const Value t169597[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2690, 1.0)}; invoke(t169596, NM(82), SITE(112777), t169597, uint32_t(5)); }); });
{ double i_75194 = 0.0;
for (; (i_75194 < 6.0); (i_75194 = (i_75194 + 1.0))) {
(void)({ const Value t169599 = B12_75193; ({ const Value t169600[] = {Value(((-0.38) + (i_75194 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_75194, 3.0)))), ((i_75194 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t169599, NM(82), SITE(112778), t169600, uint32_t(6)); }); });
} }
for (Walk t169601(listed({Value((-1.0)), Value(1.0)})); t169601.next();) { Value s2_75195 = t169601.now();
(void)({ const Value t169602 = B12_75193; ({ const Value t169603[] = {Value(((num(s2_75195) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2690, 1.0)}; invoke(t169602, NM(82), SITE(112779), t169603, uint32_t(5)); }); });
}
return undefined;
}
// football 88620
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75346 = c[0]; 
(void)({ const Value t170029 = E2_75346; ({ const Value t170030[] = {TX(8493), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t170029, NM(448), SITE(113047), t170030, uint32_t(5)); }); });
(void)({ Value t170034 = get(get(E2_75346, NM(988), SITE(113049)), NM(128), SITE(113050)); ({ const Value t170033 = ({ const Value t170031 = E2_75346; ({ const Value t170032[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t170031, NM(173), SITE(113048), t170032, uint32_t(1)); }); }); set(t170034, NM(158), t170033, SITE(113051)); t170033; }); });
if (less(get(E2_75346, NM(923), SITE(113052)), Value(0.25), 0)) {
return undefined;
}
double t_75347 = (num(get(E2_75346, NM(122), SITE(113053))) * 0.5); double bx2_75348 = ((6.0 * std::sin((t_75347 * 0.9))) + (1.5 * std::sin((t_75347 * 2.3)))); Value b_75349 = ({ const Value t170035[] = {get(E2_75346, NM(122), SITE(113054)), Value(1.7)}; call(G.flight2_2725, undefined, t170035, uint32_t(2)); });
{ double k_75350 = 0.0;
for (; (k_75350 < 7.0); (k_75350 = (k_75350 + 1.0))) {
{
double T4_75351 = ((t_75347 - 0.25) - (0.13 * k_75350)); Value x_75352 = ((k_75350 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_75347)))) : ({ const Value t170037[] = {Value(({ double t170038 = (((6.0 * std::sin((T4_75351 * 0.9))) + (1.5 * std::sin((T4_75351 * 2.3)))) * (0.6 + (0.1 * k_75350))); (t170038 + ((k_75350 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp4_222, undefined, t170037, uint32_t(3)); })); double v_75353 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_75351 * 0.9))) + (1.7 * std::cos((T4_75351 * 2.3)))); bool go4_75354 = ((std::fabs(v_75353) > 0.5) && (k_75350 < 6.0));
(void)({ const Value t170039 = E2_75346; ({ const Value t170040[] = {Value((1.0 + k_75350)), x_75352, made(SHAPE(1854), {Value(go4_75354), (go4_75354 ? Value(({ double t170041 = (num(get(E2_75346, NM(122), SITE(113055))) * 5.0); (t170041 + k_75350); })) : ({ 0.0; undefined; })), (go4_75354 ? ({ 0.0; undefined; }) : TX(60)), Value(((k_75350 == 6.0) ? (-1.0) : ((v_75353 > 0.0) ? 1.0 : (-1.0)))), ((k_75350 == 6.0) ? TX(8494) : (truthy(double(i32(k_75350) & i32(1.0))) ? TX(6541) : TX(2131))), (truthy(double(i32(k_75350) & i32(1.0))) ? TX(2130) : TX(7842)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_75350, 3.0) - 1.0) * 1.0))}; invoke(t170039, NM(909), SITE(113056), t170040, uint32_t(5)); }); });
}
} }
(void)({ const Value t170042[] = {E2_75346, Value(bx2_75348), Value((0.12 + (num(get(b_75349, NM(182), SITE(113057))) * 0.5))), G.WHITE17_2703, Value(0.12)}; call(G.ball3_2728, undefined, t170042, uint32_t(5)); });
return undefined;
}
// ground 88917
Value w12420(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75474 = c.fn->held_()[0]; const Value d_75475 = c.fn->held_()[1];  Value X_75480 = c[0]; 
return Value((num(({ const Value t170276 = w_75474; ({ const Value t170277[] = {({ const Value t170278[] = {X_75480, get(d_75475, NM(77), SITE(113232)), get(d_75475, NM(75), SITE(113233))}; call(G.clamp4_222, undefined, t170278, uint32_t(3)); })}; invoke(t170276, NM(40), SITE(113234), t170277, uint32_t(1)); }); })) - 0.35));
}
// height 89625
Value w12448(const Call& c) { (void)c;      
return Value(0.0);
}
// round7 90678
Value w12476(const Call& c) { Globals& G = *now_; (void)c;     Value c2_75614 = c[0]; Value r_75615 = c[1]; 
(void)({ const Value t170513 = c2_75614; invoke(t170513, NM(159), SITE(113421), nullptr, uint32_t(0)); });
(void)({ const Value t170514 = c2_75614; ({ const Value t170515[] = {Value(0.0), Value(0.0), r_75615, Value(0.0), Value(G.TAU48_2785)}; invoke(t170514, NM(175), SITE(113422), t170515, uint32_t(5)); }); });
return undefined;
}
// lit4 91032
Value w12481(const Call& c) { Globals& G = *now_; (void)c;     Value K_75636 = c[0]; Value q2_75637 = c[1]; Value t170542 = c[2]; if (t170542.undef()) t170542 = Value(0.8); Value k_75638 = t170542; Value t170543 = c[3]; if (t170543.undef()) t170543 = null; Value tint4_75639 = t170543; Value t170544 = c[4]; if (t170544.undef()) t170544 = Value(1.0); Value a2_75640 = t170544; 
return ({ const Value t170545 = K_75636; ({ const Value t170546[] = {({ const Value t170547 = K_75636; ({ const Value t170548[] = {G.BLACK17_2811, (truthy(tint4_75639) ? ({ const Value t170549 = q2_75637; ({ const Value t170550[] = {Value(function(w12482, "", 2, {tint4_75639}, 2))}; invoke(t170549, NM(16), SITE(113439), t170550, uint32_t(1)); }); }) : q2_75637), k_75638}; invoke(t170547, NM(234), SITE(113440), t170548, uint32_t(3)); }); }), a2_75640}; invoke(t170545, NM(233), SITE(113441), t170546, uint32_t(2)); }); });
}
// chaRow 94262
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77091 = c[0]; 
Value l_77092 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_77093 = (5.0 + Jmod(num(s2_77091), 3.0)); double p_77094 = (3.0 * num(({ const Value t174119[] = {s2_77091, Value(7.0)}; call(G.hash_226, undefined, t174119, uint32_t(2)); })));
{ double i_77095 = 0.0;
for (; (i_77095 <= 44.0); (i_77095 = (i_77095 + 1.0))) {
{
double a2_77096 = (M_PI * (1.0 - (i_77095 / 44.0))); double k_77097 = ({ double t174122 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_77093 * a2_77096) + p_77094))))) + (0.035 * (num(({ const Value t174121[] = {s2_77091, Value(i_77095)}; call(G.hash_226, undefined, t174121, uint32_t(2)); })) - 0.5))); (t174122 + (truthy(double(i32(i_77095) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_77098 = std::cos(a2_77096);
(void)({ const Value t174123 = l_77092; ({ const Value t174124[] = {listed({Value((((Jsign(q2_77098) * Jpow(std::fabs(q2_77098), 0.85)) * 0.72) * k_77097)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_77096), 0.72)) * k_77097)))})}; invoke(t174123, NM(2), SITE(115431), t174124, uint32_t(1)); }); });
}
} }
(void)({ const Value t174125 = l_77092; ({ const Value t174126[] = {listed({Value(0.54), Value(0.0)})}; invoke(t174125, NM(2), SITE(115432), t174126, uint32_t(1)); }); });
return l_77092;
}
// function 94303
Value w12752(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_77120 = c.fn->held_()[0]; const Value f3_77119 = c.fn->held_()[1];  Value set__77121 = c[0]; Value h4_77122 = c[1]; Value all6_77123 = c[2]; 
(void)(G.POOL3_2999 = all6_77123);
return ({ const Value t174153[] = {n3_77120, f3_77119}; call(set__77121, undefined, t174153, uint32_t(2)); });
}
// function 95488
Value w12802(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77381 = c.fn->held_()[0]; const Value P14_77382 = c.fn->held_()[1]; const Value G16_77385 = c.fn->held_()[2]; const double w_77391 = num(c.fn->held_()[3]); const double n3_77388 = num(c.fn->held_()[4]); const Value X_77386 = c.fn->held_()[5];   
return ({ const Value t174606[] = {K_77381, P14_77382, Value(0.0), Value((num(G16_77385) * w_77391)), Value((n3_77388 + 1.0)), X_77386, f12801(1.0, n3_77388)}; call(G.pencil_3043, undefined, t174606, uint32_t(7)); });
}
// H6 97121
Value f12859(Value X_77715, Value K_77701, Value z_77706) { 
return ({ const Value t175283 = K_77701; ({ const Value t175284[] = {add(({ const Value t175285 = get(K_77701, NM(78), SITE(116012)); ({ const Value t175286[] = {X_77715, z_77706}; invoke(t175285, NM(53), SITE(116013), t175286, uint32_t(2)); }); }), Value(1.3)), z_77706}; invoke(t175283, NM(297), SITE(116014), t175284, uint32_t(2)); }); });
}
// toriipath 97286
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value K_77826 = c[0]; Value i_77827 = c[1]; Value T4_77828 = c[2]; 
Value P14_77829 = ({ const Value t175580[] = {K_77826, T4_77828}; call(G.at6_3072, undefined, t175580, uint32_t(2)); }); Value s2_77830 = get(i_77827, NM(106), SITE(116150)); Value f3_77831 = ({ const Value t175581[] = {K_77826}; call(G.near6_2238, undefined, t175581, uint32_t(1)); }); double n3_77832 = 26.0; double dir_77833 = (less(({ const Value t175582 = T4_77828; ({ const Value t175583[] = {Value(1.0)}; invoke(t175582, NM(126), SITE(116151), t175583, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t175584[] = {K_77826, P14_77829, listed({listed({Value((-20.0)), Value(20.0), TX(2330)}), listed({Value((-13.0)), Value(24.0), TX(2330)}), listed({Value((-5.0)), Value(21.0), TX(2330)}), listed({Value(4.0), Value(25.0), TX(2330)}), listed({Value(12.0), Value(22.0), TX(2330)}), listed({Value(20.0), Value(19.0), TX(2330)})}), s2_77830}; call(G.trees_3077, undefined, t175584, uint32_t(4)); });

(void)({ const Value t175585 = P14_77829; ({ const Value t175586[] = {({ Arr* t175587 = array(4); t175587->push(listed({Value((num(element(f12876(Value(0.0), dir_77833), 0.0)) - (dir_77833 * 3.0))), Value((-1.0))})); spread(t175587, ({ const Value t175588 = global(NM(154), SITE(116152)); ({ const Value t175589[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12877, "", 2, {Value(dir_77833)}, 2))}; invoke(t175588, NM(100), SITE(116153), t175589, uint32_t(2)); }); })); t175587->push(listed({add(element(f12876(Value(1.0), dir_77833), 0.0), Value((dir_77833 * 4.0))), Value(10.6)})); t175587->push(listed({add(element(f12876(Value(1.0), dir_77833), 0.0), Value((dir_77833 * 9.0))), Value(8.0), add(element(f12876(Value(1.0), dir_77833), 0.0), Value((dir_77833 * 13.0))), Value((-1.0))})); Value{t175587}; }), ({ const Value t175590[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_77831, undefined, t175590, uint32_t(1)); })}; invoke(t175585, NM(481), SITE(116154), t175586, uint32_t(2)); }); });
(void)({ const Value t175591 = P14_77829; ({ const Value t175592[] = {listed({({ const Value t175593 = global(NM(154), SITE(116155)); ({ const Value t175594[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12878, "", 2, {Value(dir_77833)}, 2))}; invoke(t175593, NM(100), SITE(116156), t175594, uint32_t(2)); }); })}), ({ const Value t175595[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_77831, undefined, t175595, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_77829, NM(235), SITE(116157))))))}; invoke(t175591, NM(246), SITE(116158), t175592, uint32_t(3)); }); });
{ double e_77840 = n3_77832;
for (; (e_77840 >= 0.0); (e_77840 = (e_77840 - 1.0))) {
{
const Value t175597 = listOf(f12876(Value((e_77840 / n3_77832)), dir_77833)); Value x_77841 = element(t175597, 0.0); Value y_77842 = element(t175597, 1.0); Value h4_77843 = ({ const Value t175598[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_77840 / n3_77832)))}; call(G.mix3_223, undefined, t175598, uint32_t(3)); });
(void)({ const Value t175599 = get(K_77826, NM(128), SITE(116159)); invoke(t175599, NM(31), SITE(116160), nullptr, uint32_t(0)); });
(void)({ const Value t175600 = get(K_77826, NM(128), SITE(116161)); ({ const Value t175601[] = {Value(0.0), Value(({ double t175602 = (-num(y_77842)); (t175602 * num(get(P14_77829, NM(235), SITE(116162)))); }))}; invoke(t175600, NM(180), SITE(116163), t175601, uint32_t(2)); }); });
(void)({ const Value t175603[] = {K_77826, P14_77829, x_77841, h4_77843, ((Jmod(e_77840, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2950), made(SHAPE(1910), {Value(1.0)})}; call(G.torii_2976, undefined, t175603, uint32_t(6)); });
(void)({ const Value t175604 = get(K_77826, NM(128), SITE(116164)); invoke(t175604, NM(38), SITE(116165), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t175605[] = {K_77826, P14_77829, Value((num(element(f12876(Value(0.0), dir_77833), 0.0)) - (dir_77833 * 4.4))), Value(1.0)}; call(G.foxes_3098, undefined, t175605, uint32_t(4)); });
if (less(({ const Value t175606[] = {K_77826}; call(G.eve3_2965, undefined, t175606, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t175607(listed({Value(0.1), Value(0.35), Value(0.6)})); t175607.next();) { Value u_77844 = t175607.now();
{
const Value t175608 = listOf(f12876(u_77844, dir_77833)); Value x_77845 = element(t175608, 0.0); Value y_77846 = element(t175608, 1.0);
(void)({ const Value t175609[] = {K_77826, ({ const Value t175610 = P14_77829; ({ const Value t175611[] = {x_77845}; invoke(t175610, NM(83), SITE(116166), t175611, uint32_t(1)); }); }), ({ const Value t175612 = P14_77829; ({ const Value t175613[] = {add(y_77846, Value(2.4))}; invoke(t175612, NM(241), SITE(116167), t175613, uint32_t(1)); }); }), Value((4.0 * num(get(P14_77829, NM(235), SITE(116168))))), G.WARM22_2946, Value((0.4 * num(({ const Value t175614[] = {K_77826}; call(G.eve3_2965, undefined, t175614, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t175609, uint32_t(6)); });
}
}
}
if (less(get(get(K_77826, NM(171), SITE(116169)), NM(263), SITE(116170)), Value(0.3), 1)) {
(void)({ const Value t175615[] = {K_77826, ({ Value t175616 = get(i_77827, NM(77), SITE(116171)); add(t175616, element(f12876(Value(0.0), dir_77833), 0.0)); }), Value((num(get(i_77827, NM(108), SITE(116172))) - 0.4)), Value(2.0), s2_77830, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3074, undefined, t175615, uint32_t(7)); });
}
return undefined;
}
// oysterrafts 97564
Value w12898(const Call& c) { Globals& G = *now_; (void)c;     Value K_78036 = c[0]; Value i_78037 = c[1]; Value T4_78038 = c[2]; 
{ double e_78041 = 0.0;
for (; (e_78041 < 5.0); (e_78041 = (e_78041 + 1.0))) {
for (Walk t176220(listed({Value(0.0), Value(1.0)})); t176220.next();) { Value k_78042 = t176220.now();
{
Value z2_78043 = ({ Value t176221 = get(i_78037, NM(108), SITE(116476)); add(t176221, Value((16.0 * num(k_78042)))); }); Value P15_78044 = ({ const Value t176222[] = {K_78036, ({ const Value t176223 = K_78036; ({ const Value t176224[] = {Value(({ double t176226 = ({ double t176225 = (num(get(i_78037, NM(77), SITE(116477))) - 60.0); (t176225 + (e_78041 * 27.0)); }); (t176226 + (num(k_78042) * 12.0)); })), z2_78043}; invoke(t176223, NM(296), SITE(116478), t176224, uint32_t(2)); }); }), Value((num(({ const Value t176227 = K_78036; ({ const Value t176228[] = {Value(0.0), z2_78043}; invoke(t176227, NM(297), SITE(116479), t176228, uint32_t(2)); }); })) - 0.1)), Value(({ Value t176229 = get(K_78036, NM(181), SITE(116480)); (num(t176229) / num(add(z2_78043, get(K_78036, NM(285), SITE(116481))))); })), get(T4_78038, NM(48), SITE(116482))}; call(G.pen6_2956, undefined, t176222, uint32_t(5)); });
(void)({ const Value t176230 = P15_78044; ({ const Value t176231[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t176232 = T4_78038; ({ const Value t176233[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t176232, NM(240), SITE(116483), t176233, uint32_t(1)); }); })}; invoke(t176230, NM(82), SITE(116484), t176231, uint32_t(5)); }); });
(void)({ const Value t176234 = P15_78044; ({ const Value t176235[] = {({ const Value t176236 = global(NM(154), SITE(116485)); ({ const Value t176237[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12899, "", 2, {}, 2))}; invoke(t176236, NM(100), SITE(116486), t176237, uint32_t(2)); }); }), ({ const Value t176238 = T4_78038; ({ const Value t176239[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t176238, NM(240), SITE(116487), t176239, uint32_t(1)); }); }), Value(1.0)}; invoke(t176234, NM(246), SITE(116488), t176235, uint32_t(3)); }); });
}
}
} }
double z_78039 = (num(get(i_78037, NM(108), SITE(116489))) - 6.0); Value P14_78040 = ({ const Value t176240[] = {K_78036, ({ const Value t176241 = K_78036; ({ const Value t176242[] = {add(get(i_78037, NM(77), SITE(116490)), Value(8.0)), Value(z_78039)}; invoke(t176241, NM(296), SITE(116491), t176242, uint32_t(2)); }); }), ({ const Value t176243 = K_78036; ({ const Value t176244[] = {Value(0.0), Value(z_78039)}; invoke(t176243, NM(297), SITE(116492), t176244, uint32_t(2)); }); }), Value(({ Value t176245 = get(K_78036, NM(181), SITE(116493)); (num(t176245) / num(add(Value(z_78039), get(K_78036, NM(285), SITE(116494))))); })), get(T4_78038, NM(48), SITE(116495))}; call(G.pen6_2956, undefined, t176240, uint32_t(5)); });
(void)({ const Value t176246[] = {K_78036, P14_78040, get(i_78037, NM(106), SITE(116496)), get(T4_78038, NM(240), SITE(116497))}; call(G.boat3_3092, undefined, t176246, uint32_t(4)); });
if (less(get(get(K_78036, NM(171), SITE(116498)), NM(263), SITE(116499)), Value(0.3), 1)) {
(void)get(K_78036, NM(125), SITE(116500));
}
return undefined;
}
// function 97754
Value w12917(const Call& c) { (void)c;     Value __78169 = c[0]; Value e_78170 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_78170) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_78170) * 3.0))), Value(1.5)})});
}
// h4 102490
Value f13284(Value v_80137) { Globals& G = *now_; 
return ({ const Value t180968 = element(G.HUE3_3297, v_80137); truthy(t180968) ? t180968 : get(G.HUE3_3297, NM(1685), SITE(119298)); });
}
// bags 103619
Value w13387(const Call& c) { (void)c;   const Value K_80777 = c.fn->held_()[0]; const Value a2_80778 = c.fn->held_()[1]; const Value b_80779 = c.fn->held_()[2]; const Value g_80780 = c.fn->held_()[3]; const Value S37_80783 = c.fn->held_()[4];  Value A3_80849 = c[0]; Value B12_80850 = c[1]; 
return f13376(A3_80849, B12_80850, 0.66, Value(function(w13388, "", 3, {K_80777}, 2)), a2_80778, b_80779, g_80780, S37_80783);
}
// function 105817
Value w13532(const Call& c) { (void)c;   const Value s2_81569 = c.fn->held_()[0];  Value q2_81573 = c[0]; 
return Value(((!truthy(get(q2_81573, NM(76), SITE(121140))) && less(s2_81569, get(q2_81573, NM(77), SITE(121141)), 1)) && less(s2_81569, get(q2_81573, NM(75), SITE(121142)), 0)));
}
// function 106886
Value w13769(const Call& c) { (void)c;   const double o0_82793 = num(c.fn->held_()[0]);  Value e_82796 = c[0]; 
return listed({Value(({ double t186184 = ({ double t186183 = (num(get(e_82796, NM(77), SITE(122401))) - o0_82793); Jhypot(t186183, num(get(e_82796, NM(108), SITE(122402)))); }); (t186184 + (equal(get(get(e_82796, NM(217), SITE(122403)), NM(56), SITE(122404)), TX(1078)) ? 400.0 : 0.0)); })), e_82796});
}
// function 110185
Value w13930(const Call& c) { (void)c;   const double mid5_83375 = num(c.fn->held_()[0]);  Value K_83378 = c[0]; 
return f3441(K_83378, mid5_83375, 1700.0);
}
// levelAt 110358
Value w13936(const Call& c) { Globals& G = *now_; (void)c;     Value d_83390 = c[0]; 
return Value((less(d_83390, element(element(G.LEVELS2_3570, 1.0), 0.0), 1) ? 0.0 : (less(d_83390, element(element(G.LEVELS2_3570, 2.0), 0.0), 1) ? 1.0 : (less(d_83390, element(element(G.LEVELS2_3570, 3.0), 0.0), 1) ? 2.0 : 3.0))));
}
// function 110454
Value w13946(const Call& c) { (void)c;     Value q2_83427 = c[0]; 
return q2_83427;
}
// inBri 110721
Value f13994(Value s2_83698, Value bri_83672) { 
return ({ const Value t188230 = bri_83672; ({ const Value t188231[] = {Value(function(w13995, "", 1, {s2_83698}, 2))}; invoke(t188230, NM(355), SITE(124055), t188231, uint32_t(1)); }); });
}
// function 111038
Value w14064(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value S37_83952 = c.fn->held_()[0]; const Value p_83951 = c.fn->held_()[1]; const Value at14_83943 = c.fn->held_()[2]; const Value b_83948 = c.fn->held_()[3]; const Value S03_83945 = c.fn->held_()[4];  Value u_83954 = c[0]; 
Value z_83955 = ({ const Value t188501[] = {element(S37_83952, 0.0), element(S37_83952, 1.0), u_83954}; call(G.mix3_223, undefined, t188501, uint32_t(3)); }); Value g_83956 = ({ const Value t188502 = self; ({ const Value t188503[] = {p_83951, Value((-1.0)), Value((num(z_83955) - 30.0)), get(p_83951, NM(77), SITE(124384))}; invoke(t188502, NM(1166), SITE(124385), t188503, uint32_t(4)); }); });
return made(SHAPE(2009), {({ const Value t188504[] = {p_83951, Value((30.0 - num(z_83955))), Value(({ Value t188505 = get(b_83948, NM(171), SITE(124386)); Jmax(num(t188505), num(add(g_83956, Value(0.14)))); }))}; call(at14_83943, undefined, t188504, uint32_t(3)); }), g_83956, z_83955, Value(({ double t188506 = (num(get(p_83951, NM(77), SITE(124387))) - num(S03_83945)); (t188506 + Jmod(num(S03_83945), 4000.0)); }))});
}
// function 111250
Value w14110(const Call& c) { (void)c;   Box* X_84194 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84195 = c[0]; 
return Value((({ Value t189034 = add(X_84194->v, Value(1.8)); less(t189034, get(q2_84195, NM(77), SITE(124766)), 1); }) && ({ Value t189035 = X_84194->v; less(t189035, add(get(q2_84195, NM(75), SITE(124767)), Value(0.1)), 0); })));
}
// terrace 111860
Value w14189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84776 = c[0]; Value out10_84777 = c[1]; 
Value c2_84778 = get(i_84776, NM(1729), SITE(126152)); Value L3_84779 = ({ const Value t190202[] = {Value(60.0)}; construct(G.Heap_3588, t190202, uint32_t(1)); }); Value sg_84780 = get(i_84776, NM(84), SITE(126153)); Value F6_84781 = get(i_84776, NM(188), SITE(126154)); double x02_84782 = (num(({ Value t190203 = get(i_84776, NM(394), SITE(126155)); add(t190203, get(c2_84778, NM(222), SITE(126156))); })) - 0.5); Value x12_84783 = add(({ Value t190204 = get(i_84776, NM(394), SITE(126157)); add(t190204, get(c2_84778, NM(223), SITE(126158))); }), Value(0.5)); Value p0_84784 = ({ const Value t190205 = self; ({ const Value t190206[] = {get(i_84776, NM(83), SITE(126159)), out10_84777}; invoke(t190205, NM(173), SITE(126160), t190206, uint32_t(2)); }); }); Value C5_84785 = ({ const Value t190207 = self; ({ const Value t190208[] = {get(({ const Value t190209 = self; ({ const Value t190210[] = {get(i_84776, NM(83), SITE(126161)), ({ const Value t190211 = self; ({ const Value t190212[] = {p0_84784, get(i_84776, NM(394), SITE(126162))}; invoke(t190211, NM(3098), SITE(126163), t190212, uint32_t(2)); }); }), F6_84781, sg_84780}; invoke(t190209, NM(1706), SITE(126164), t190210, uint32_t(4)); }); }), NM(128), SITE(126165))}; invoke(t190207, NM(281), SITE(126166), t190208, uint32_t(1)); }); });
Value land_84787 = Value(function(w14191, "land", 2, {out10_84777, sg_84780, self}, 2)); Value pt_84788 = Value(function(w14192, "pt", 3, {out10_84777, self}, 2)); Value W8_84789 = Value(function(w14193, "W8", 2, {}, 2));
double n3_84791 = 6.0; double near13_84792 = (num(get(i_84776, NM(83), SITE(126167))) - 1.6); Value far7_84793 = add(get(i_84776, NM(83), SITE(126168)), Value(7.0));
{ double e_84819 = 0.0;
for (; (e_84819 < n3_84791); (e_84819 = (e_84819 + 1.0))) {
{
Value a2_84820 = ({ const Value t190214[] = {Value(x02_84782), x12_84783, Value((e_84819 / n3_84791))}; call(G.mix3_223, undefined, t190214, uint32_t(3)); }); Value b_84821 = ({ const Value t190215[] = {Value(x02_84782), x12_84783, Value(((e_84819 + 1.0) / n3_84791))}; call(G.mix3_223, undefined, t190215, uint32_t(3)); });
(void)({ Value t190216 = listed({Value(near13_84792), a2_84820, F6_84781}); Value t190217 = listed({Value(near13_84792), b_84821, F6_84781}); Value t190218 = listed({far7_84793, b_84821, F6_84781}); f14194(t190216, t190217, t190218, listed({far7_84793, a2_84820, F6_84781}), 1.03, L3_84779, pt_84788, C5_84785, W8_84789); });
(void)({ Value t190219 = f14196(Value(near13_84792), a2_84820, (-1.0), Value(0.0), F6_84781, land_84787); Value t190220 = f14196(Value(near13_84792), b_84821, (-1.0), Value(0.0), F6_84781, land_84787); Value t190221 = listed({Value(near13_84792), b_84821, F6_84781}); f14194(t190219, t190220, t190221, listed({Value(near13_84792), a2_84820, F6_84781}), 0.9, L3_84779, pt_84788, C5_84785, W8_84789); });
}
} }
for (Walk t190222(listed({listed({Value(x02_84782), Value((-1.0))}), listed({x12_84783, Value(1.0)})})); t190222.next();) { const Value t190223 = listOf(t190222.now()); Value x_84822 = element(t190223, 0.0); Value d_84823 = element(t190223, 1.0);
{
Value a2_84824 = f14196(Value(near13_84792), x_84822, 0.0, d_84823, F6_84781, land_84787); Value b_84825 = f14196(far7_84793, x_84822, 0.0, d_84823, F6_84781, land_84787);
(void)({ Value t190224 = listed({far7_84793, x_84822, F6_84781}); Value t190225 = listed({Value(near13_84792), x_84822, F6_84781}); f14194(a2_84824, b_84825, t190224, t190225, (less(d_84823, Value(0.0), 0) ? 0.84 : 0.98), L3_84779, pt_84788, C5_84785, W8_84789); });
Value q2_84826 = f14196(Value(near13_84792), x_84822, (-1.0), Value(0.0), F6_84781, land_84787);
(void)({ Value t190226 = listed({Value(near13_84792), x_84822, F6_84781}); f14194(q2_84826, a2_84824, t190226, listed({Value(near13_84792), x_84822, F6_84781}), 0.88, L3_84779, pt_84788, C5_84785, W8_84789); });
}
}
(void)({ const Value t190230 = ({ const Value t190227 = get(self, NM(312), SITE(126169)); ({ const Value t190228[] = {TX(1763), ({ const Value t190229 = L3_84779; invoke(t190229, NM(629), SITE(126170), nullptr, uint32_t(0)); })}; invoke(t190227, NM(1733), SITE(126171), t190228, uint32_t(2)); }); }); set(i_84776, NM(253), t190230, SITE(126172)); t190230; });
return undefined;
}
// back 114588
Value w14370(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85616 = c[0]; 
(void)({ const Value t192212 = P14_85616; ({ const Value t192213[] = {TX(8871), Value(0.5), TX(2505), Value(0.7)}; invoke(t192212, NM(183), SITE(127657), t192213, uint32_t(4)); }); });
(void)({ const Value t192214[] = {P14_85616, TX(8872)}; call(G.line5_3651, undefined, t192214, uint32_t(2)); });
(void)({ const Value t192215 = P14_85616; ({ const Value t192216[] = {({ const Value t192217[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3628, undefined, t192217, uint32_t(4)); }), TX(2510), Value(0.8)}; invoke(t192215, NM(181), SITE(127658), t192216, uint32_t(3)); }); });
(void)({ const Value t192218[] = {P14_85616, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8873), Value(false), Value(4.0)}; call(G.lam_6673, undefined, t192218, uint32_t(5)); });
(void)({ const Value t192219 = P14_85616; ({ const Value t192220[] = {({ const Value t192221[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3628, undefined, t192221, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192219, NM(181), SITE(127659), t192220, uint32_t(3)); }); });
(void)({ const Value t192222 = P14_85616; ({ const Value t192223[] = {TX(1421), ({ const Value t192224[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3628, undefined, t192224, uint32_t(5)); })}; invoke(t192222, NM(257), SITE(127660), t192223, uint32_t(2)); }); });
(void)({ const Value t192225 = P14_85616; ({ const Value t192226[] = {({ const Value t192227[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3629, undefined, t192227, uint32_t(4)); }), TX(45), Value(0.9)}; invoke(t192225, NM(96), SITE(127661), t192226, uint32_t(3)); }); });
return undefined;
}
// function 115532
Value w14438(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85781 = c.fn->held_()[0]; const Value back5_85782 = c.fn->held_()[1]; const Value hats_85785 = c.fn->held_()[2];  const Value t193282 = listOf(c[0]); Value x_85786 = element(t193282, 0.0); Value y_85787 = element(t193282, 1.0); Value col_85788 = element(t193282, 2.0); Value i_85789 = c[1]; 
if (truthy(get(get(P14_85781, NM(112), SITE(127952)), NM(540), SITE(127953)))) {
return undefined;
}
(void)({ Value t193283 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_85789); Value t193284 = ({ 0.0; undefined; }); f4578(P14_85781, x_85786, y_85787, 1.0, col_85788, t193283, t193284, Value(!truthy(back5_85782))); });
Value h4_85790 = element(hats_85785, i_85789);
(void)({ const Value t193285 = P14_85781; ({ const Value t193286[] = {({ const Value t193287[] = {x_85786, add(y_85787, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3629, undefined, t193287, uint32_t(4)); }), h4_85790}; invoke(t193285, NM(181), SITE(127954), t193286, uint32_t(2)); }); });
(void)({ const Value t193288 = P14_85781; ({ const Value t193289[] = {glue({TX(1643), Value((num(x_85786) - 8.6)), TX(1), add(y_85787, Value(5.0)), TX(2526), Value((num(x_85786) - 8.0)), TX(1), add(y_85787, Value(15.0)), TX(197), add(x_85786, Value(8.0)), TX(1), add(y_85787, Value(15.0)), TX(197), add(x_85786, Value(8.6)), TX(1), add(y_85787, Value(5.0)), TX(2503)}), h4_85790}; invoke(t193288, NM(181), SITE(127955), t193289, uint32_t(2)); }); });
(void)({ const Value t193290 = P14_85781; ({ const Value t193291[] = {glue({TX(1643), Value((num(x_85786) - 8.6)), TX(1), add(y_85787, Value(5.0)), TX(2526), Value((num(x_85786) - 8.0)), TX(1), add(y_85787, Value(15.0)), TX(197), add(x_85786, Value(8.0)), TX(1), add(y_85787, Value(15.0)), TX(197), add(x_85786, Value(8.6)), TX(1), add(y_85787, Value(5.0)), TX(2503)}), add(y_85787, Value(5.0)), add(y_85787, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193290, NM(236), SITE(127956), t193291, uint32_t(4)); }); });
return undefined;
}
// first 116221
Value w14496(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85905 = c[0]; 
(void)({ const Value t194018 = P14_85905; ({ const Value t194019[] = {TX(8968), Value(2.6), TX(2549), Value(1.0)}; invoke(t194018, NM(183), SITE(128148), t194019, uint32_t(4)); }); });
(void)({ const Value t194020 = P14_85905; ({ const Value t194021[] = {TX(8969), Value(1.6), TX(2549), Value(1.0)}; invoke(t194020, NM(183), SITE(128149), t194021, uint32_t(4)); }); });
(void)({ const Value t194022 = P14_85905; ({ const Value t194023[] = {({ const Value t194024[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3628, undefined, t194024, uint32_t(4)); }), TX(2510)}; invoke(t194022, NM(96), SITE(128150), t194023, uint32_t(2)); }); });
return undefined;
}
// back 116691
Value w14526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85973 = c[0]; 
(void)({ const Value t194422 = P14_85973; ({ const Value t194423[] = {TX(8995), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194422, NM(181), SITE(128278), t194423, uint32_t(2)); }); });
for (Walk t194424(listed({Value(40.0), Value(84.0)})); t194424.next();) { Value x_85976 = t194424.now();
(void)({ const Value t194425 = P14_85973; ({ const Value t194426[] = {glue({TX(1643), x_85976, TX(8996), Value((num(x_85976) - 4.0)), TX(8997), add(x_85976, Value(5.0)), TX(8998), x_85976, TX(8999)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t194425, NM(1805), SITE(128279), t194426, uint32_t(4)); }); });
}
double y02_85974 = 98.0; double y12_85975 = 254.0;
{ double i_85977 = 0.0;
for (; (i_85977 < 6.0); (i_85977 = (i_85977 + 1.0))) {
{
Value y_85978 = ({ const Value t194428[] = {Value(y02_85974), Value(y12_85975), Value((i_85977 / 6.0))}; call(G.I_3626, undefined, t194428, uint32_t(3)); }); Value d_85979 = ({ const Value t194429[] = {Value((-114.0)), add(y_85978, Value(1.5)), Value(114.0), add(y_85978, Value(24.0)), Value(1.0)}; call(G.bx_3628, undefined, t194429, uint32_t(5)); });
(void)({ const Value t194430 = P14_85973; ({ const Value t194431[] = {d_85979, (truthy(Jmod(i_85977, 2.0)) ? TX(1446) : TX(1355))}; invoke(t194430, NM(181), SITE(128280), t194431, uint32_t(2)); }); });
(void)({ const Value t194432 = P14_85973; ({ const Value t194433[] = {d_85979, y_85978, add(y_85978, Value(24.0)), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194432, NM(236), SITE(128281), t194433, uint32_t(4)); }); });
}
} }
for (Walk t194434(listed({Value(0.0), Value(78.0), Value(114.0)})); t194434.next();) { Value x_85980 = t194434.now();
(void)({ const Value t194435 = P14_85973; ({ const Value t194436[] = {({ const Value t194437[] = {Value((num(x_85980) - (truthy(x_85980) ? 4.0 : 0.0))), Value(y02_85974), add(x_85980, Value(4.0)), Value(y12_85975), Value(1.0)}; call(G.bx_3628, undefined, t194437, uint32_t(5)); }), TX(2562)}; invoke(t194435, NM(96), SITE(128282), t194436, uint32_t(2)); }); });
}
for (Walk t194438(listed({Value(40.0)})); t194438.next();) { Value x_85981 = t194438.now();
{
(void)({ const Value t194439 = P14_85973; ({ const Value t194440[] = {({ const Value t194441[] = {x_85981, Value(176.0), Value(16.0)}; call(G.ov_3629, undefined, t194441, uint32_t(3)); }), TX(2562)}; invoke(t194439, NM(96), SITE(128283), t194440, uint32_t(2)); }); });
(void)({ const Value t194442 = P14_85973; ({ const Value t194443[] = {({ const Value t194444[] = {x_85981, Value(176.0), Value(10.0)}; call(G.ov_3629, undefined, t194444, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194442, NM(96), SITE(128284), t194443, uint32_t(2)); }); });
(void)({ const Value t194445 = P14_85973; ({ const Value t194446[] = {({ const Value t194447[] = {x_85981, Value(176.0), Value(4.0)}; call(G.ov_3629, undefined, t194447, uint32_t(3)); }), TX(2562)}; invoke(t194445, NM(96), SITE(128285), t194446, uint32_t(2)); }); });
}
}
(void)f4602(P14_85973, 96.0, made(SHAPE(2063), {Value(116.0), TX(39)}));
{ double x_85982 = 12.0;
for (; (x_85982 < 110.0); (void)(x_85982 = (x_85982 + 24.0))) {
(void)({ const Value t194449 = P14_85973; ({ const Value t194450[] = {({ const Value t194451[] = {Value(x_85982), Value(91.0), Value(2.6)}; call(G.ov_3629, undefined, t194451, uint32_t(3)); }), ((Jmod(x_85982, 48.0) == 12.0) ? TX(1426) : TX(45))}; invoke(t194449, NM(96), SITE(128286), t194450, uint32_t(2)); }); });
} }
return undefined;
}
// rigbox 117002
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value h4_86042 = c[0]; Value more7_86043 = c[1]; 
return f4579(({ Obj* t194727 = object(9); t194727->put(NM(135), Value(0.2)); t194727->put(NM(445), G.BOX5_3650); t194727->put(NM(122), G.DUAL_3714); t194727->put(NM(655), Value(260.0)); t194727->put(NM(423), Value(80.0)); t194727->put(NM(1290), Value(26.0)); t194727->put(NM(77), ({ const Value t194728[] = {Value(129.5), h4_86042, Value(114.0), Value(2.0)}; call(G.TR_3709, undefined, t194728, uint32_t(4)); })); t194727->put(NM(532), Value(function(w14546, "nose", 1, {}, 0))); copyInto(t194727, more7_86043); Value{t194727}; }));
}
// lid 118250
Value w14637(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86290 = c[0]; 
(void)({ const Value t196340 = P14_86290; ({ const Value t196341[] = {({ const Value t196342[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx_3628, undefined, t196342, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196340, NM(181), SITE(128917), t196341, uint32_t(3)); }); });
return undefined;
}
// k 119814
Value f14739(Value q2_86645, Value x_86643) { Globals& G = *now_; 
return ({ const Value t198909[] = {Value((num(x_86643) * (0.94 + ((num(q2_86645) - 21.0) * 0.0019))))}; call(G.n2_3755, undefined, t198909, uint32_t(1)); });
}
// function 121196
Value w14808(const Call& c) { (void)c;   const Value a2_87100 = c.fn->held_()[0]; const Value n3_87107 = c.fn->held_()[1];  Value p_87113 = c[0]; Value i_87114 = c[1]; 
Value q2_87115 = element(a2_87100, Jmax(0.0, (num(i_87114) - 1.0))); Value v_87116 = element(a2_87100, ({ double t201678 = (num(n3_87107) - 1.0); Jmin(t201678, num(add(i_87114, Value(1.0)))); })); double l_87117 = ({ const double t201682 = ({ double t201681 = ({ Value t201679 = element(v_87116, 0.0); (num(t201679) - num(element(q2_87115, 0.0))); }); Jhypot(t201681, ({ Value t201680 = element(v_87116, 1.0); (num(t201680) - num(element(q2_87115, 1.0))); })); }); truthy(t201682) ? t201682 : 1.0; });
return listed({Value((({ Value t201683 = element(v_87116, 0.0); (num(t201683) - num(element(q2_87115, 0.0))); }) / l_87117)), Value((({ Value t201684 = element(v_87116, 1.0); (num(t201684) - num(element(q2_87115, 1.0))); }) / l_87117))});
}
// bonnet 121674
Value w14826(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87234 = c[0]; 
Value b_87235 = ({ const Value t202631[] = {TX(10249)}; call(G.shut_3784, undefined, t202631, uint32_t(1)); });
(void)({ const Value t202632 = P14_87234; ({ const Value t202633[] = {b_87235, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t202632, NM(236), SITE(131047), t202633, uint32_t(4)); }); });
(void)({ const Value t202634 = P14_87234; ({ const Value t202635[] = {({ const Value t202636[] = {TX(10250)}; call(G.run4_3785, undefined, t202636, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t202634, NM(183), SITE(131048), t202635, uint32_t(4)); }); });
(void)({ const Value t202637 = P14_87234; ({ const Value t202638[] = {({ const Value t202639[] = {TX(10251)}; call(G.run4_3785, undefined, t202639, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202637, NM(183), SITE(131049), t202638, uint32_t(4)); }); });
(void)({ const Value t202640 = P14_87234; ({ const Value t202641[] = {({ const Value t202642[] = {TX(10252)}; call(G.run4_3785, undefined, t202642, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202640, NM(183), SITE(131050), t202641, uint32_t(4)); }); });
for (Walk t202643(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t202643.next();) { Value y_87236 = t202643.now();
(void)({ const Value t202644 = P14_87234; ({ const Value t202645[] = {glue({TX(10253), y_87236, TX(10254)}), Value(0.45), TX(1424), Value(0.8)}; invoke(t202644, NM(183), SITE(131051), t202645, uint32_t(4)); }); });
}
return undefined;
}
// rear 123913
Value w14916(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87675 = c[0]; 
Value D9_87676 = ({ const Value t206955[] = {G.B19_3847}; call(G.sym_3833, undefined, t206955, uint32_t(1)); });
(void)({ const Value t206956 = P14_87675; ({ const Value t206957[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t206956, NM(539), SITE(132520), t206957, uint32_t(3)); }); });
(void)({ const Value t206958[] = {P14_87675, Value(128.0), Value(12.0), Value(25.0)}; call(G.under7_3839, undefined, t206958, uint32_t(4)); });
(void)({ const Value t206959 = P14_87675; ({ const Value t206960[] = {TX(11075), TX(2531)}; invoke(t206959, NM(181), SITE(132521), t206960, uint32_t(2)); }); });
(void)({ const Value t206961 = P14_87675; ({ const Value t206962[] = {D9_87676}; invoke(t206961, NM(181), SITE(132522), t206962, uint32_t(1)); }); });
(void)({ const Value t206963[] = {P14_87675, D9_87676, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3837, undefined, t206963, uint32_t(5)); });
(void)({ const Value t206964[] = {P14_87675, D9_87676, Value(60.0), Value(63.4), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t206964, uint32_t(7)); });
(void)({ const Value t206965[] = {P14_87675, D9_87676, Value(34.0), Value(42.0), Value(54.0), TX(1416), Value(0.34)}; call(G.band4_3838, undefined, t206965, uint32_t(7)); });
Value W8_87677 = TX(11076);
(void)({ const Value t206966[] = {P14_87675, W8_87677, TX(11077), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t206966, uint32_t(6)); });
(void)({ const Value t206967 = P14_87675; ({ const Value t206968[] = {W8_87677, Value(0.45), TX(2505), Value(0.6)}; invoke(t206967, NM(183), SITE(132523), t206968, uint32_t(4)); }); });
(void)({ const Value t206969 = P14_87675; ({ const Value t206970[] = {({ const Value t206971[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3835, undefined, t206971, uint32_t(4)); }), TX(1424)}; invoke(t206969, NM(181), SITE(132524), t206970, uint32_t(2)); }); });
(void)({ const Value t206972 = P14_87675; ({ const Value t206973[] = {TX(11078), Value(1.2), TX(1424), Value(1.0)}; invoke(t206972, NM(183), SITE(132525), t206973, uint32_t(4)); }); });
(void)({ const Value t206974 = P14_87675; ({ const Value t206975[] = {TX(11079), Value(0.8), TX(1424), Value(1.0)}; invoke(t206974, NM(183), SITE(132526), t206975, uint32_t(4)); }); });
(void)({ const Value t206976 = P14_87675; ({ const Value t206977[] = {TX(11080), Value(0.4), TX(2505), Value(0.5)}; invoke(t206976, NM(183), SITE(132527), t206977, uint32_t(4)); }); });
(void)({ const Value t206978 = P14_87675; ({ const Value t206979[] = {TX(11081), Value(0.5), TX(2505), Value(0.7)}; invoke(t206978, NM(1805), SITE(132528), t206979, uint32_t(4)); }); });
(void)({ const Value t206980 = P14_87675; ({ const Value t206981[] = {TX(11082), Value(0.55), TX(2505), Value(0.85)}; invoke(t206980, NM(1805), SITE(132529), t206981, uint32_t(4)); }); });
(void)({ const Value t206982 = P14_87675; ({ const Value t206983[] = {TX(11083), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.42)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t206982, NM(1806), SITE(132530), t206983, uint32_t(4)); }); });
Value H6_87678 = ({ const Value t206984[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_3836, undefined, t206984, uint32_t(5)); });
(void)({ const Value t206985 = P14_87675; ({ const Value t206986[] = {H6_87678, TX(1416), Value(0.7)}; invoke(t206985, NM(181), SITE(132531), t206986, uint32_t(3)); }); });
(void)({ const Value t206987 = P14_87675; ({ const Value t206988[] = {H6_87678, Value(0.4), TX(2505), Value(0.7)}; invoke(t206987, NM(183), SITE(132532), t206988, uint32_t(4)); }); });
(void)({ const Value t206989 = P14_87675; ({ const Value t206990[] = {({ const Value t206991[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_3836, undefined, t206991, uint32_t(5)); }), TX(1424)}; invoke(t206989, NM(181), SITE(132533), t206990, uint32_t(2)); }); });
(void)({ const Value t206992 = P14_87675; ({ const Value t206993[] = {({ const Value t206994[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3835, undefined, t206994, uint32_t(3)); }), TX(2549), Value(0.8)}; invoke(t206992, NM(181), SITE(132534), t206993, uint32_t(3)); }); });
(void)({ const Value t206995 = P14_87675; ({ const Value t206996[] = {TX(11084), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t206995, NM(236), SITE(132535), t206996, uint32_t(4)); }); });
Value L3_87679 = TX(11085);
(void)({ const Value t206997 = P14_87675; ({ const Value t206998[] = {L3_87679, TX(1424)}; invoke(t206997, NM(96), SITE(132536), t206998, uint32_t(2)); }); });
(void)({ const Value t206999 = P14_87675; ({ const Value t207000[] = {TX(46), TX(11086), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t206999, NM(257), SITE(132537), t207000, uint32_t(3)); }); });
(void)({ const Value t207001 = P14_87675; ({ const Value t207002[] = {TX(1857), TX(11087), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t207001, NM(257), SITE(132538), t207002, uint32_t(3)); }); });
(void)({ const Value t207003 = P14_87675; ({ const Value t207004[] = {TX(2524), TX(11088), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t207003, NM(257), SITE(132539), t207004, uint32_t(3)); }); });
for (Walk t207005(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t207005.next();) { Value y_87683 = t207005.now();
(void)({ const Value t207006 = P14_87675; ({ const Value t207007[] = {glue({TX(1643), Value((less(y_87683, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_87683, TX(2502), Value((66.0 + ((92.8 - num(y_87683)) * 0.66))), TX(1), y_87683}), Value(0.3), TX(8814), Value(0.55)}; invoke(t207006, NM(1805), SITE(132540), t207007, uint32_t(4)); }); });
}
(void)({ const Value t207008 = P14_87675; ({ const Value t207009[] = {TX(11089), Value(0.25), TX(2532), Value(0.8)}; invoke(t207008, NM(1805), SITE(132541), t207009, uint32_t(4)); }); });
(void)({ const Value t207010 = P14_87675; ({ const Value t207011[] = {L3_87679, Value(0.45), TX(2505), Value(0.8)}; invoke(t207010, NM(1805), SITE(132542), t207011, uint32_t(4)); }); });
(void)({ const Value t207012 = P14_87675; ({ const Value t207013[] = {TX(11090), Value(0.5), TX(2505), Value(0.75)}; invoke(t207012, NM(1805), SITE(132543), t207013, uint32_t(4)); }); });
Value S37_87680 = TX(11091);
(void)({ const Value t207014 = P14_87675; ({ const Value t207015[] = {S37_87680, TX(2510)}; invoke(t207014, NM(96), SITE(132544), t207015, uint32_t(2)); }); });
(void)({ const Value t207016 = P14_87675; ({ const Value t207017[] = {S37_87680, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t207016, NM(1806), SITE(132545), t207017, uint32_t(4)); }); });
(void)({ const Value t207018 = P14_87675; ({ const Value t207019[] = {S37_87680, Value(0.4), TX(2505), Value(0.8)}; invoke(t207018, NM(1805), SITE(132546), t207019, uint32_t(4)); }); });
Value N8_87681 = TX(11092);
(void)({ const Value t207020 = P14_87675; ({ const Value t207021[] = {N8_87681, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t207020, NM(236), SITE(132547), t207021, uint32_t(4)); }); });
(void)({ const Value t207022 = P14_87675; ({ const Value t207023[] = {N8_87681, Value(0.35), TX(2505), Value(0.4)}; invoke(t207022, NM(183), SITE(132548), t207023, uint32_t(4)); }); });
(void)({ const Value t207024 = P14_87675; ({ const Value t207025[] = {({ const Value t207026[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t207026, uint32_t(5)); }), TX(1424)}; invoke(t207024, NM(181), SITE(132549), t207025, uint32_t(2)); }); });
(void)({ const Value t207027 = P14_87675; ({ const Value t207028[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t207027, NM(573), SITE(132550), t207028, uint32_t(4)); }); });
Value U2_87682 = ({ const Value t207029[] = {TX(11093)}; call(G.sym_3833, undefined, t207029, uint32_t(1)); });
(void)({ const Value t207030 = P14_87675; ({ const Value t207031[] = {U2_87682, TX(2510)}; invoke(t207030, NM(181), SITE(132551), t207031, uint32_t(2)); }); });
(void)({ const Value t207032 = P14_87675; ({ const Value t207033[] = {U2_87682, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t207032, NM(236), SITE(132552), t207033, uint32_t(4)); }); });
(void)({ const Value t207034 = P14_87675; ({ const Value t207035[] = {TX(11094), TX(1424)}; invoke(t207034, NM(181), SITE(132553), t207035, uint32_t(2)); }); });
return undefined;
}
// draw 124684
Value w14944(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87826 = c[0]; 
(void)({ const Value t208286 = P14_87826; ({ const Value t208287[] = {({ const Value t208288[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3835, undefined, t208288, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208286, NM(183), SITE(133050), t208287, uint32_t(4)); }); });
(void)({ const Value t208289 = P14_87826; ({ const Value t208290[] = {({ const Value t208291[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3835, undefined, t208291, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t208289, NM(183), SITE(133051), t208290, uint32_t(4)); }); });
for (Walk t208292(listed({Value(1.0), Value((-1.0))})); t208292.next();) { Value s2_87827 = t208292.now();
{
Value S37_87828 = glue({TX(1643), Value((num(s2_87827) * 3.0)), TX(11370), Value((num(s2_87827) * 7.0)), TX(11371), Value((num(s2_87827) * 12.0)), TX(11372), Value((num(s2_87827) * 18.4)), TX(11373), Value((num(s2_87827) * 18.8)), TX(11374), Value((num(s2_87827) * 12.0)), TX(11375), Value((num(s2_87827) * 7.0)), TX(11376), Value((num(s2_87827) * 3.0)), TX(11377)});
(void)({ const Value t208293 = P14_87826; ({ const Value t208294[] = {S37_87828, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t208293, NM(181), SITE(133052), t208294, uint32_t(2)); }); });
(void)({ const Value t208295 = P14_87826; ({ const Value t208296[] = {glue({TX(1643), Value((num(s2_87827) * 4.0)), TX(11378), Value((num(s2_87827) * 8.0)), TX(11379), Value((num(s2_87827) * 12.0)), TX(11380), Value((num(s2_87827) * 17.6)), TX(11381)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t208295, NM(183), SITE(133053), t208296, uint32_t(4)); }); });
(void)({ const Value t208297 = P14_87826; ({ const Value t208298[] = {S37_87828, Value(0.3), TX(1424), Value(0.7)}; invoke(t208297, NM(183), SITE(133054), t208298, uint32_t(4)); }); });
}
}
(void)({ const Value t208299 = P14_87826; ({ const Value t208300[] = {({ const Value t208301[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3835, undefined, t208301, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t208299, NM(181), SITE(133055), t208300, uint32_t(2)); }); });
(void)({ const Value t208302 = P14_87826; ({ const Value t208303[] = {({ const Value t208304[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3835, undefined, t208304, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208302, NM(183), SITE(133056), t208303, uint32_t(4)); }); });
(void)({ const Value t208305 = P14_87826; ({ const Value t208306[] = {({ const Value t208307[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3835, undefined, t208307, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t208305, NM(183), SITE(133057), t208306, uint32_t(4)); }); });
(void)({ const Value t208308 = P14_87826; ({ const Value t208309[] = {({ const Value t208310[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3835, undefined, t208310, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t208308, NM(236), SITE(133058), t208309, uint32_t(4)); }); });
return undefined;
}
// pump 126832
Value w15041(const Call& c) { (void)c;     Value t_88388 = c[0]; 
return Value(!!truthy(get(t_88388, NM(2522), SITE(134513))));
}
// bonnet 129529
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89089 = c[0]; 
Value d_89090 = ({ const Value t216933[] = {TX(13068)}; call(G.shut_3784, undefined, t216933, uint32_t(1)); });
(void)({ const Value t216934 = P14_89089; ({ const Value t216935[] = {d_89090}; invoke(t216934, NM(181), SITE(136325), t216935, uint32_t(1)); }); });
(void)({ const Value t216936 = P14_89089; ({ const Value t216937[] = {d_89090, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216936, NM(236), SITE(136326), t216937, uint32_t(4)); }); });
(void)({ const Value t216938 = P14_89089; ({ const Value t216939[] = {({ const Value t216940[] = {TX(13069)}; call(G.run4_3785, undefined, t216940, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216938, NM(183), SITE(136327), t216939, uint32_t(4)); }); });
(void)({ const Value t216941 = P14_89089; ({ const Value t216942[] = {({ const Value t216943[] = {TX(13070)}; call(G.run4_3785, undefined, t216943, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216941, NM(183), SITE(136328), t216942, uint32_t(4)); }); });
return undefined;
}
// draw 130190
Value w15167(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89262 = c[0]; 
Value c2_89263 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t218174[] = {P14_89262, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_89263}; call(G.spoke2_3794, undefined, t218174, uint32_t(5)); });
(void)({ const Value t218175[] = {P14_89262, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_89263}; call(G.spoke2_3794, undefined, t218175, uint32_t(5)); });
(void)({ const Value t218176[] = {P14_89262, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_89263}; call(G.spoke2_3794, undefined, t218176, uint32_t(5)); });
for (Walk t218177(listed({TX(13302), TX(13303), TX(13236)})); t218177.next();) { Value s2_89264 = t218177.now();
(void)({ const Value t218178 = P14_89262; ({ const Value t218179[] = {s2_89264, Value(0.5), TX(1575), Value(0.1)}; invoke(t218178, NM(183), SITE(136773), t218179, uint32_t(4)); }); });
}
(void)({ const Value t218180[] = {P14_89262, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3793, undefined, t218180, uint32_t(4)); });
for (Walk t218181(listed({Value(1.0), Value((-1.0))})); t218181.next();) { Value s2_89265 = t218181.now();
{
Value q2_89266 = glue({TX(1643), Value((num(s2_89265) * 8.2)), TX(13304), Value((num(s2_89265) * 12.8)), TX(13305), Value((num(s2_89265) * 13.0)), TX(13306), Value((num(s2_89265) * 8.4)), TX(12664)});
(void)({ const Value t218182 = P14_89262; ({ const Value t218183[] = {q2_89266, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t218182, NM(181), SITE(136774), t218183, uint32_t(2)); }); });
(void)({ const Value t218184 = P14_89262; ({ const Value t218185[] = {glue({TX(1643), Value((num(s2_89265) * 9.2)), TX(13307), Value((num(s2_89265) * 12.0)), TX(11381)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t218184, NM(183), SITE(136775), t218185, uint32_t(4)); }); });
}
}
(void)({ const Value t218186 = P14_89262; ({ const Value t218187[] = {({ const Value t218188[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3786, undefined, t218188, uint32_t(3)); }), c2_89263}; invoke(t218186, NM(181), SITE(136776), t218187, uint32_t(2)); }); });
(void)({ const Value t218189 = P14_89262; ({ const Value t218190[] = {({ const Value t218191[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3786, undefined, t218191, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t218189, NM(183), SITE(136777), t218190, uint32_t(4)); }); });
{ double i_89267 = 0.0;
for (; (i_89267 < 6.0); (i_89267 = (i_89267 + 1.0))) {
{
double t_89268 = (((i_89267 * M_PI) / 3.0) + 0.52);
(void)({ const Value t218193 = P14_89262; ({ const Value t218194[] = {({ const Value t218195[] = {Value((std::cos(t_89268) * 4.2)), Value((std::sin(t_89268) * 4.2)), Value(0.5)}; call(G.ov2_3786, undefined, t218195, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t218193, NM(181), SITE(136778), t218194, uint32_t(2)); }); });
}
} }
(void)({ const Value t218196 = P14_89262; ({ const Value t218197[] = {({ const Value t218198[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3786, undefined, t218198, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t218196, NM(236), SITE(136779), t218197, uint32_t(4)); }); });
(void)({ const Value t218199 = P14_89262; ({ const Value t218200[] = {({ const Value t218201[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3786, undefined, t218201, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t218199, NM(183), SITE(136780), t218200, uint32_t(4)); }); });
(void)({ const Value t218202 = P14_89262; ({ const Value t218203[] = {({ const Value t218204[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3786, undefined, t218204, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t218202, NM(181), SITE(136781), t218203, uint32_t(2)); }); });
(void)({ const Value t218205 = P14_89262; ({ const Value t218206[] = {({ const Value t218207[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3786, undefined, t218207, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t218205, NM(181), SITE(136782), t218206, uint32_t(2)); }); });
return undefined;
}
// between4 130497
Value w15192(const Call& c) { Globals& G = *now_; (void)c;     Value x02_89433 = c[0]; Value y02_89434 = c[1]; Value x12_89435 = c[2]; Value y12_89436 = c[3]; Value t218763 = c[4]; if (t218763.undef()) t218763 = Value(0.0); Value b_89437 = t218763; 
return get((G.lane2_3966 = made(SHAPE(2084), {x02_89433, x12_89435, y02_89434, y12_89436, b_89437, glue({({ const Value t218764[] = {x02_89433, y02_89434, x12_89435, y12_89436, b_89437}; call(G.two5_3965, undefined, t218764, uint32_t(5)); }), TX(2502), ({ const Value t218765[] = {Value((-num(x12_89435)))}; call(G.N5_3952, undefined, t218765, uint32_t(1)); }), TX(1), ({ const Value t218766[] = {y12_89436}; call(G.N5_3952, undefined, t218766, uint32_t(1)); }), TX(8818), ({ const Value t218767[] = {Value((((-num(add(x02_89433, x12_89435))) / 2.0) - num(b_89437)))}; call(G.N5_3952, undefined, t218767, uint32_t(1)); }), TX(1), ({ const Value t218768[] = {Value((num(add(y02_89434, y12_89436)) / 2.0))}; call(G.N5_3952, undefined, t218768, uint32_t(1)); }), TX(197), ({ const Value t218769[] = {Value((-num(x02_89433)))}; call(G.N5_3952, undefined, t218769, uint32_t(1)); }), TX(1), ({ const Value t218770[] = {y02_89434}; call(G.N5_3952, undefined, t218770, uint32_t(1)); }), TX(2503)})})), NM(217), SITE(136983));
}
// function 133066
Value w15484(const Call& c) { (void)c;     Value i_90919 = c[0]; 
return Value(equal(get(i_90919, NM(56), SITE(139401)), TX(56)));
}
// shows 133151
Value w15490(const Call& c) { (void)c;     Value q2_90941 = c[0]; Value A3_90942 = c[1]; 
Value o_90943 = get(q2_90941, NM(112), SITE(139434)); Value e_90944 = get(A3_90942, NM(805), SITE(139435)); Value a2_90945 = get(q2_90941, NM(95), SITE(139436)); double back5_90946 = ({ double t222253 = (({ Value t222251 = element(e_90944, 0.0); (num(t222251) - num(get(q2_90941, NM(7), SITE(139437)))); }) * (-std::sin(num(a2_90945)))); (t222253 + (({ Value t222252 = element(e_90944, 2.0); (num(t222252) - num(get(q2_90941, NM(108), SITE(139438)))); }) * std::cos(num(a2_90945)))); });
return Value(((back5_90946 > (((-num(get(get(q2_90941, NM(221), SITE(139439)), NM(58), SITE(139440)))) / 2.0) - 0.5)) && (!truthy(o_90943) || ({ Value t222261 = get(q2_90941, NM(115), SITE(139441)); equal(t222261, Value((num(({ const Value t222260 = ({ Value t222255; t222255 = ({ const Value t222259 = ({ const Value t222258 = ({ const Value t222256 = get(get(A3_90942, NM(1668), SITE(139442)), NM(1391), SITE(139443)); ({ const Value t222257[] = {element(get(o_90943, NM(3304), SITE(139444)), 0.0)}; invoke(t222256, NM(176), SITE(139445), t222257, uint32_t(1)); }); }); if (t222258.none()) goto L222254; get(t222258, NM(531), SITE(139446)); }); if (t222259.none()) goto L222254; lengthOf(t222259, SITE(139447)); }); L222254: t222255; }); truthy(t222260) ? t222260 : Value(1.0); })) - 1.0))); }))));
}
// function 133935
Value w15554(const Call& c) { Globals& G = *now_; (void)c;     Value o_91354 = c[0]; 
return ({ const Value t223296[] = {o_91354, Value(0.84)}; call(G.put4_4109, undefined, t223296, uint32_t(2)); });
}
// behind_ 134004
Value w15564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91366 = c[0]; Value L3_91367 = c[1]; Value s2_91368 = c[2]; Value tar5_91369 = c[3]; Value visible_91370 = c[4]; 
if (truthy(({ const Value t223371 = get(get(K_91366, NM(120), SITE(140420)), NM(249), SITE(140421)); truthy(t223371) ? t223371 : ({ Value t223369; t223369 = ({ const Value t223370 = get(get(self, NM(4), SITE(140422)), NM(1746), SITE(140423)); if (t223370.none()) goto L223368; get(t223370, NM(249), SITE(140424)); }); L223368: t223369; }); }))) {
return made(SHAPE(1420), {Value(1.0)});
}
const Value t223374 = listOf(({ const Value t223372 = get(self, NM(4), SITE(140425)); ({ const Value t223373[] = {s2_91368}; invoke(t223372, NM(400), SITE(140426), t223373, uint32_t(1)); }); })); Value a2_91371 = element(t223374, 0.0); Value b_91372 = element(t223374, 1.0); Value t_91373 = element(t223374, 2.0); Value RG_91374 = get(get(get(self, NM(4), SITE(140427)), NM(78), SITE(140428)), NM(392), SITE(140429)); Value F6_91376 = get(get(get(self, NM(312), SITE(140430)), NM(3273), SITE(140431)), NM(3317), SITE(140432)); Value snow2_91377 = listed({Value((num(element(F6_91376, 0.0)) * 255.0)), Value((num(element(F6_91376, 1.0)) * 255.0)), Value((num(element(F6_91376, 2.0)) * 255.0))}); double mist5_91378 = (0.75 * (1.0 - num(({ const Value t223375[] = {visible_91370, Value(80.0), Value(1500.0)}; call(G.ease_225, undefined, t223375, uint32_t(3)); })))); Value mixc16_91380 = get(K_91366, NM(234), SITE(140433)); Value g_91381 = ({ const Value t223376[] = {f15565(element(RG_91374, a2_91371), K_91366), f15565(element(RG_91374, b_91372), K_91366), t_91373}; call(mixc16_91380, undefined, t223376, uint32_t(3)); });
return made(SHAPE(2155), {({ const Value t223377[] = {({ const Value t223378 = L3_91367; ({ const Value t223379[] = {Value(0.0), Value(16.0)}; invoke(t223378, NM(321), SITE(140434), t223379, uint32_t(2)); }); }), get(L3_91367, NM(274), SITE(140435)), Value((mist5_91378 * 0.6))}; call(mixc16_91380, undefined, t223377, uint32_t(3)); }), ({ const Value t223380 = get(L3_91367, NM(274), SITE(140436)); invoke(t223380, NM(211), SITE(140437), nullptr, uint32_t(0)); }), f15566(({ const Value t223381[] = {({ const Value t223382 = L3_91367; ({ const Value t223383[] = {g_91381}; invoke(t223382, NM(267), SITE(140438), t223383, uint32_t(1)); }); }), snow2_91377, Value((0.94 * num(element(F6_91376, 3.0))))}; call(mixc16_91380, undefined, t223381, uint32_t(3)); }), (0.08 + (mist5_91378 * 0.8)), K_91366, L3_91367), f15566(({ const Value t223384[] = {({ const Value t223385 = L3_91367; ({ const Value t223386[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t223385, NM(267), SITE(140439), t223386, uint32_t(1)); }); }), snow2_91377, Value(({ double t223387 = (0.8 * num(tar5_91369)); (t223387 * (less(element(F6_91376, 3.0), Value(0.0), 1) ? 1.0 : 0.0)); }))}; call(mixc16_91380, undefined, t223384, uint32_t(3)); }), (0.05 + (mist5_91378 * 0.7)), K_91366, L3_91367)});
}
// function 134500
Value w15621(const Call& c) { Globals& G = *now_; (void)c;   const Value K_91639 = c.fn->held_()[0]; const Value seen2_91643 = c.fn->held_()[1];  Value q2_91660 = c[0]; 
return ({ const bool t224415 = ({ double t224412 = ({ Value t224411 = ({ Value t224410 = get(q2_91660, NM(77), SITE(141348)); add(t224410, Value((G.PIECE_3563 * 1.5))); }); (num(t224411) - num(get(K_91639, NM(77), SITE(141349)))); }); (t224412 > (num(seen2_91643) * 0.82)); }); !t224415 ? Value(t224415) : ({ const Value t224413 = get(q2_91660, NM(440), SITE(141350)); ({ const Value t224414[] = {Value(function(w15622, "", 1, {}, 2))}; invoke(t224413, NM(55), SITE(141351), t224414, uint32_t(1)); }); }); });
}
// function 134753
Value w15641(const Call& c) { (void)c;     Value l2_91857 = c[0]; 
return Value(equal(get(l2_91857, NM(56), SITE(141836)), TX(180)));
}
// top 134918
Value w15661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_91980 = c[0]; 
const Value t225135 = listOf(get(self, NM(48), SITE(141972))); Value a2_91981 = element(t225135, 0.0); Value b_91982 = element(t225135, 1.0); Value c2_91983 = element(t225135, 2.0);
if ((({ Value t225136 = element(b_91982, 0.0); (num(t225136) - num(element(a2_91981, 0.0))); }) < 1.0)) {
return ({ const Value t225137[] = {element(b_91982, 1.0), element(c2_91983, 1.0), Value(({ double t225139 = (num(u_91980) - num(element(b_91982, 0.0))); (t225139 / ({ Value t225138 = element(c2_91983, 0.0); (num(t225138) - num(element(b_91982, 0.0))); })); }))}; call(G.mix11_4125, undefined, t225137, uint32_t(3)); });
}
return (less(u_91980, element(b_91982, 0.0), 0) ? ({ const Value t225140[] = {element(a2_91981, 1.0), element(b_91982, 1.0), Value(({ double t225142 = (num(u_91980) - num(element(a2_91981, 0.0))); (t225142 / ({ Value t225141 = element(b_91982, 0.0); (num(t225141) - num(element(a2_91981, 0.0))); })); }))}; call(G.mix11_4125, undefined, t225140, uint32_t(3)); }) : ({ const Value t225143[] = {element(b_91982, 1.0), element(c2_91983, 1.0), Value(({ double t225145 = (num(u_91980) - num(element(b_91982, 0.0))); (t225145 / ({ Value t225144 = element(c2_91983, 0.0); (num(t225144) - num(element(b_91982, 0.0))); })); }))}; call(G.mix11_4125, undefined, t225143, uint32_t(3)); }));
}
// function 135814
Value w15747(const Call& c) { (void)c;   const double w_92332 = num(c.fn->held_()[0]);  const Value t226422 = listOf(c[0]); Value u_92333 = element(t226422, 0.0); Value v_92334 = element(t226422, 1.0); 
return listed({Value((num(u_92333) - (w_92332 * 0.16))), add(v_92334, Value((w_92332 * 0.16)))});
}
// crossed 137730
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value o_92990 = c[0]; Value u_92991 = c[1]; 
(void)({ const Value t228505[] = {o_92990, Value(G.STAND2_4228), Value((-3.0)), Value(8.0), TX(941), TX(941)}; call(G.pose2_4244, undefined, t228505, uint32_t(6)); });
(void)({ const Value t228506 = o_92990; const Value t228507 = Value(2.0); const Value t228508 = element(t228506, t228507); const Value t228509 = add(t228508, Value(({ double t228510 = (std::sin((num(u_92991) * 3.0)) * 2.0); (t228510 * G.D5_4202); }))); put(t228506, t228507, t228509); t228509; });
return undefined;
}
// sit 137858
Value w15927(const Call& c) { Globals& G = *now_; (void)c;     Value o_93048 = c[0]; Value u_93049 = c[1]; 
(void)({ const Value t228662[] = {o_93048, Value(0.16), Value((-14.0)), Value((8.0 + ({ double t228663 = (9.0 * std::sin((num(u_93049) * 3.4))); (t228663 * ((less(u_93049, Value(0.5), 1) && less(u_93049, Value(1.8), 0)) ? 1.0 : 0.0)); }))), TX(13722), TX(13722)}; call(G.pose2_4244, undefined, t228662, uint32_t(6)); });
(void)({ const double t228664 = 0.62; put(o_93048, Value(3.0), Value(t228664)); t228664; });
(void)({ const double t228665 = G.AN_4224; put(o_93048, Value(4.0), Value(t228665)); t228665; });
(void)({ const double t228666 = (34.0 * G.D5_4202); put(o_93048, Value(5.0), Value(t228666)); t228666; });
(void)({ const double t228667 = 0.44; put(o_93048, Value(6.0), Value(t228667)); t228667; });
(void)({ const double t228668 = G.AN_4224; put(o_93048, Value(7.0), Value(t228668)); t228668; });
(void)({ const double t228669 = (6.0 * G.D5_4202); put(o_93048, Value(8.0), Value(t228669)); t228669; });
return undefined;
}
// fx 138072
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93113 = c[0]; Value r_93114 = c[1]; 
return ({ Value t228880 = G.Fx_4252; add(t228880, Value(({ double t228879 = ({ double t228878 = (num(f3_93113) * G.Fc_4255); (t228878 - (num(r_93114) * G.Fs_4256)); }); (t228879 * num(G.Fk_4254)); }))); });
}
// clocks 141077
Value w16135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_94537 = c[0]; 
Value i_94538 = get(self, NM(930), SITE(147905));
if (!truthy(({ Value t233057; t233057 = ({ const Value t233058 = element(G.ENDS_3971, i_94538); if (t233058.none()) goto L233056; get(t233058, NM(1451), SITE(147906)); }); L233056: t233057; }))) {
return listed({Value(0.0), Value(0.0)});
}
Value k_94539 = ({ const Value t233059[] = {box10_94537}; call(G.scaleOf_4299, undefined, t233059, uint32_t(1)); }); Value m3_94540 = ({ const Value t233060[] = {i_94538, box10_94537, k_94539}; call(G.aside4_4157, undefined, t233060, uint32_t(3)); }); Value D9_94541 = ({ const Value t233061[] = {i_94538, get(element(G.ENDS_3971, i_94538), NM(1451), SITE(147907))}; call(G.chief_194, undefined, t233061, uint32_t(2)); }); Value l_94542 = ({ const Value t233063 = ({ const Value t233062[] = {i_94538}; call(G.reach_186, undefined, t233062, uint32_t(1)); }); truthy(t233063) ? t233063 : listed({get(D9_94541, NM(7), SITE(147908)), get(D9_94541, NM(7), SITE(147909))}); });
return listed({Value(f16136(({ Value t233065 = element(l_94542, 0.0); Jmin(num(t233065), ({ Value t233064 = get(D9_94541, NM(7), SITE(147910)); (num(t233064) - num(get(D9_94541, NM(126), SITE(147911)))); })); }), box10_94537, m3_94540, k_94539)), Value(f16136(({ Value t233067 = element(l_94542, 1.0); Jmax(num(t233067), num(({ Value t233066 = get(D9_94541, NM(7), SITE(147912)); add(t233066, get(D9_94541, NM(126), SITE(147913))); }))); }), box10_94537, m3_94540, k_94539))});
}
// broken 141305
Value w16170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94658 = c[0]; Value rival_94659 = c[1]; Value dt_94660 = c[2]; Value s2_94661 = c[3]; 
Value sc_94662 = get(self, NM(1989), SITE(148340)); Value a2_94663 = ({ Value t233439 = G.ART_1315; element(t233439, get(self, NM(56), SITE(148341))); }); Value g_94664 = get(sc_94662, NM(3158), SITE(148342)); Value W8_94665 = ({ const Value t233441 = self; Value t233440 = get(t233441, NM(1440), SITE(148343)); if (!truthy(t233440)) { t233440 = construct(get(self, NM(3522), SITE(148345)), nullptr, uint32_t(0)); set(t233441, NM(1440), t233440, SITE(148344)); } t233440; }); Value l_94666 = Value(array());
if (truthy(({ const Value t233442 = get(sc_94662, NM(422), SITE(148346)); !truthy(t233442) ? t233442 : g_94664; }))) {
{
Value coat3_94677 = get(({ const Value t233443[] = {get(self, NM(56), SITE(148347))}; call(G.worn_1268, undefined, t233443, uint32_t(1)); }), NM(128), SITE(148348)); Value k_94678 = add(add(get(self, NM(56), SITE(148349)), TX(488)), coat3_94677);
if (!equal(({ Value t233445; t233445 = ({ const Value t233446 = get(W8_94665, NM(128), SITE(148350)); if (t233446.none()) goto L233444; get(t233446, NM(49), SITE(148351)); }); L233444: t233445; }), k_94678)) {
(void)({ const Value t233447 = W8_94665; ({ const Value t233448[] = {({ Obj* t233449 = object(2); copyInto(t233449, ({ Value t233450 = get(self, NM(56), SITE(148352)); Value t233451 = get(sc_94662, NM(56), SITE(148353)); f16171(t233450, t233451, get(sc_94662, NM(395), SITE(148354)), coat3_94677, k_94678); })); t233449->put(NM(1916), Value(({ Value t233453 = get(get(sc_94662, NM(128), SITE(148355)), NM(1916), SITE(148356)); (num(t233453) - (num(({ Value t233452 = get(g_94664, NM(532), SITE(148357)); add(t233452, get(g_94664, NM(534), SITE(148358))); })) / 2.0)); }))); Value{t233449}; })}; invoke(t233447, NM(930), SITE(148359), t233448, uint32_t(1)); }); });
}
(void)({ const Value t233454 = W8_94665; ({ const Value t233455[] = {sc_94662, Value(({ Value t233460 = ({ Value t233457 = get(sc_94662, NM(222), SITE(148360)); add(t233457, Value((num(({ Value t233456 = get(g_94664, NM(532), SITE(148361)); add(t233456, get(g_94664, NM(534), SITE(148362))); })) / 2.0))); }); (num(t233460) - ({ Value t233459 = ({ const Value t233458 = get(t_94658, NM(1755), SITE(148363)); truthy(t233458) ? t233458 : Value(0.0); }); (num(t233459) - (num(lengthOf(a2_94663, SITE(148364))) / 2.0)); })); })), dt_94660}; invoke(t233454, NM(2467), SITE(148365), t233455, uint32_t(3)); }); });
(void)({ const Value t233461 = l_94666; ({ const Value t233462[] = {listed({W8_94665, made(SHAPE(2237), {s2_94661, Value(0.0)})})}; invoke(t233461, NM(2), SITE(148366), t233462, uint32_t(1)); }); });
}
}
Value V3_94668 = ({ const Value t233464 = self; Value t233463 = get(t233464, NM(3524), SITE(148367)); if (!truthy(t233463)) { t233463 = construct(get(self, NM(3522), SITE(148369)), nullptr, uint32_t(0)); set(t233464, NM(3524), t233463, SITE(148368)); } t233463; });
if (truthy(({ const Value t233468 = ({ const Value t233466 = rival_94659; !truthy(t233466) ? t233466 : Value(({ Value t233465 = get(rival_94659, NM(1931), SITE(148370)); !equal(t233465, ({ 0.0; undefined; })); })); }); !truthy(t233468) ? t233468 : Value(({ Value t233467 = get(rival_94659, NM(1755), SITE(148371)); less(t233467, get(rival_94659, NM(1931), SITE(148372)), 3); })); }))) {
{
Value i_94679 = get(rival_94659, NM(56), SITE(148373)); Value A3_94680 = element(G.ART_1315, i_94679); Value k_94681 = add(i_94679, get(rival_94659, NM(64), SITE(148374)));
if (!equal(({ Value t233470; t233470 = ({ const Value t233471 = get(V3_94668, NM(128), SITE(148375)); if (t233471.none()) goto L233469; get(t233471, NM(49), SITE(148376)); }); L233469: t233470; }), k_94681)) {
(void)({ const Value t233472 = V3_94668; ({ const Value t233473[] = {({ Obj* t233474 = object(2); copyInto(t233474, ({ Value t233478 = (equal(i_94679, Value(5.0)) ? TX(8799) : (less(lengthOf(A3_94680, SITE(148377)), Value(2.6), 0) ? TX(1226) : TX(2525))); f16171(i_94679, t233478, Value(2000.0), ({ Value t233476; t233476 = ({ const Value t233477 = get(rival_94659, NM(1021), SITE(148378)); if (t233477.none()) goto L233475; get(t233477, NM(128), SITE(148379)); }); L233475: t233476; }), k_94681); })); t233474->put(NM(1916), Value((num(lengthOf(A3_94680, SITE(148380))) * 0.22))); Value{t233474}; })}; invoke(t233472, NM(930), SITE(148381), t233473, uint32_t(1)); }); });
}
Value v_94682 = ({ const Value t233482 = ({ Value t233480; t233480 = ({ const Value t233481 = get(self, NM(3525), SITE(148382)); if (t233481.none()) goto L233479; get(t233481, NM(167), SITE(148383)); }); L233479: t233480; }); truthy(t233482) ? t233482 : Value(0.0); });
if (!truthy(get(V3_94668, NM(101), SITE(148384)))) {
{
(void)({ const Value t233483 = V3_94668; ({ const Value t233484[] = {made(SHAPE(2238), {TX(1110), Value(Jmax(20.0, (num(v_94682) * 3.6))), add(i_94679, Value(1.0))})}; invoke(t233483, NM(932), SITE(148385), t233484, uint32_t(1)); }); });
(void)({ const double t233486 = ({ Value t233485 = get(rival_94659, NM(1755), SITE(148386)); (num(t233485) - (num(lengthOf(A3_94680, SITE(148387))) / 2.0)); }); set(V3_94668, NM(100), Value(t233486), SITE(148388)); t233486; });
}
}
(void)({ const Value t233487 = V3_94668; ({ const Value t233488[] = {Value(({ double t233490 = ({ Value t233489 = get(rival_94659, NM(1755), SITE(148389)); (num(t233489) - (num(lengthOf(A3_94680, SITE(148390))) / 2.0)); }); (t233490 - num(get(V3_94668, NM(100), SITE(148391)))); })), v_94682}; invoke(t233487, NM(480), SITE(148392), t233488, uint32_t(2)); }); });
(void)({ const Value t233491 = V3_94668; ({ const Value t233492[] = {dt_94660}; invoke(t233491, NM(397), SITE(148393), t233492, uint32_t(1)); }); });
(void)({ const Value t233493 = V3_94668; set(rival_94659, NM(1440), t233493, SITE(148394)); t233493; });
(void)({ const Value t233494 = l_94666; ({ const Value t233495[] = {listed({V3_94668, made(SHAPE(2237), {add(s2_94661, get(V3_94668, NM(100), SITE(148395))), Value((-3.7))})})}; invoke(t233494, NM(2), SITE(148396), t233495, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_94668, NM(101), SITE(148397)))) {
(void)({ const Value t233496 = V3_94668; invoke(t233496, NM(178), SITE(148398), nullptr, uint32_t(0)); });
}
}
return l_94666;
}
// pre 141956
Value w16220(const Call& c) { (void)c;     Value id_94938 = c[0]; 
return (truthy(id_94938) ? glue({TX(13821), id_94938, TX(2801)}) : TX(13822));
}
// done2 142354
Value w16284(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over21_95079 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_95075 = c.fn->held_()[1]; const Value f3_95078 = c.fn->held_()[2];  Value keep4_95081 = c[0]; 
if (truthy(over21_95079->v)) {
return undefined;
}
(void)(over21_95079->v = Value(true));
if (truthy(keep4_95081)) {
(void)f4756(c2_95075, get(f3_95078, NM(495), SITE(149822)));
}
(void)({ const Value t234949 = f3_95078; invoke(t234949, NM(1282), SITE(149823), nullptr, uint32_t(0)); });
(void)({ const Value t234950 = self; ({ const Value t234951[] = {get(self, NM(110), SITE(149824))}; invoke(t234950, NM(371), SITE(149825), t234951, uint32_t(1)); }); });
(void)({ Value t234953; t234953 = ({ const Value t234954 = get(self, NM(3526), SITE(149826)); const Value t234955 = get(t234954, NM(2072), SITE(149827)); if (t234955.none()) goto L234952; call(t234955, t234954, nullptr, uint32_t(0)); }); L234952: t234953; });
return undefined;
}
// beds 143640
Value w16412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_95463 = get(self, NM(3579), SITE(151368));
if (!truthy(({ const Value t236526 = self; invoke(t236526, NM(120), SITE(151369), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2285), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_95464 = ({ Value t236528 = ({ const Value t236527[] = {Value(((-21.0) + (2.5 * num(S37_95463))))}; call(G.db_4384, undefined, t236527, uint32_t(1)); }); (num(t236528) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3578), SITE(151370))) * 1.6))))); }); Value idle5_95465 = ({ const Value t236529[] = {Value((1.25 - (({ Value t236532 = get(self, NM(122), SITE(151371)); (num(t236532) - ({ Value t236531 = ({ const Value t236530 = get(self, NM(3595), SITE(151372)); truthy(t236530) ? t236530 : Value(0.0); }); Jmax(num(t236531), num(get(get(self, NM(939), SITE(151373)), NM(3591), SITE(151374)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4383, undefined, t236529, uint32_t(2)); });
return made(SHAPE(2285), {Value((({ double t236534 = ({ double t236533 = (many4_95464 * (0.45 + (0.75 * num(get(self, NM(3582), SITE(151375)))))); (t236533 * (1.0 - (0.86 * num(get(self, NM(3583), SITE(151376)))))); }); (t236534 * (1.0 - (0.95 * num(get(self, NM(2138), SITE(151377)))))); }) * num(idle5_95465))), Value(({ double t236535 = ((many4_95464 * 0.5) * num(get(self, NM(3583), SITE(151378)))); (t236535 * (truthy(get(self, NM(2138), SITE(151379))) ? 0.0 : 1.0)); })), Value(({ double t236539 = ({ double t236538 = ((many4_95464 * 0.8) * num(({ const Value t236536[] = {Value(((num(get(self, NM(3584), SITE(151380))) - 2.0) / 3.0))}; call(G.lim2_4383, undefined, t236536, uint32_t(1)); }))); (t236538 * num(({ const Value t236537[] = {Value((num(get(self, NM(2138), SITE(151381))) * 1.5))}; call(G.lim2_4383, undefined, t236537, uint32_t(1)); }))); }); (t236539 * (truthy(get(self, NM(2138), SITE(151382))) ? 1.0 : 0.0)); })), Value(({ double t236546 = (less(S37_95463, Value(1.0), 1) ? ({ double t236544 = ({ double t236543 = ({ double t236542 = Jpow(num(({ const Value t236540[] = {Value(((num(get(self, NM(3582), SITE(151383))) - 0.32) * 1.6))}; call(G.lim2_4383, undefined, t236540, uint32_t(1)); })), 1.3); (t236542 * (truthy(({ const Value t236541 = get(self, NM(2138), SITE(151384)); truthy(t236541) ? t236541 : get(self, NM(3583), SITE(151385)); })) ? 0.0 : 1.0)); }); (t236543 * (0.4 + (0.6 * num(get(self, NM(1041), SITE(151386)))))); }); (t236544 * (less(S37_95463, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t236546 * num(({ const Value t236545[] = {Value((-3.0))}; call(G.db_4384, undefined, t236545, uint32_t(1)); }))); }))});
}
// function 143772
Value w16469(const Call& c) { (void)c;     Value e_95550 = c[0]; 
return Value((({ double t237061 = ({ Value t237058 = ({ Value t237055 = ({ const Value t237051 = e_95550; ({ const Value t237052[] = {TX(52)}; invoke(t237051, NM(53), SITE(151688), t237052, uint32_t(1)); }); }); add(t237055, Value((0.4 * num(({ const Value t237053 = e_95550; ({ const Value t237054[] = {Value(600.0)}; invoke(t237053, NM(197), SITE(151689), t237054, uint32_t(1)); }); }))))); }); (num(t237058) * num(({ const Value t237056 = e_95550; ({ const Value t237057[] = {Value((-1.0)), Value(4.0)}; invoke(t237056, NM(377), SITE(151690), t237057, uint32_t(2)); }); }))); }); (t237061 * num(add(Value(0.35), ({ const Value t237059 = e_95550; ({ const Value t237060[] = {Value(45.0), Value(215.0)}; invoke(t237059, NM(395), SITE(151691), t237060, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143858
Value w16547(const Call& c) { Globals& G = *now_; (void)c;     Value e_95628 = c[0]; 
return Value((({ Value t237576 = (equal(get(e_95628, NM(78), SITE(151938)), TX(35)) ? Value(({ Value t237567 = ({ const Value t237563 = e_95628; ({ const Value t237564[] = {TX(205), TX(1799)}; invoke(t237563, NM(53), SITE(151932), t237564, uint32_t(2)); }); }); (num(t237567) * num(({ const Value t237565 = e_95628; ({ const Value t237566[] = {Value(140.0), Value(225.0)}; invoke(t237565, NM(395), SITE(151933), t237566, uint32_t(2)); }); }))); })) : (equal(get(e_95628, NM(78), SITE(151937)), TX(653)) ? Value(({ Value t237572 = ({ const Value t237568 = e_95628; ({ const Value t237569[] = {TX(3334)}; invoke(t237568, NM(53), SITE(151934), t237569, uint32_t(1)); }); }); (num(t237572) * num(({ const Value t237570 = e_95628; ({ const Value t237571[] = {Value(170.0), Value(280.0)}; invoke(t237570, NM(395), SITE(151935), t237571, uint32_t(2)); }); }))); })) : (equal(get(e_95628, NM(78), SITE(151936)), TX(53)) ? ({ const Value t237573[] = {e_95628, TX(14023), TX(14024), TX(14030)}; call(G.at12_4391, undefined, t237573, uint32_t(4)); }) : ({ const Value t237574[] = {e_95628, TX(810), TX(1909), TX(7713), TX(6714)}; call(G.at12_4391, undefined, t237574, uint32_t(5)); })))); (num(t237576) * num(({ const Value t237575[] = {e_95628, Value(1.8), Value(4.0)}; call(G.airy_4396, undefined, t237575, uint32_t(3)); }))); }) * 0.7));
}
// function 143911
Value w16597(const Call& c) { (void)c;     Value e_95678 = c[0]; 
return Value((truthy(get(e_95678, NM(419), SITE(152113))) ? 0.35 : 0.0));
}
// function 144031
Value w16659(const Call& c) { (void)c;     Value e_95748 = c[0]; 
return Value((({ Value t238241 = ({ Value t238239 = ({ const Value t238235 = e_95748; ({ const Value t238236[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t238235, NM(395), SITE(152233), t238236, uint32_t(3)); }); }); add(t238239, Value((0.8 * num(({ const Value t238237 = e_95748; ({ const Value t238238[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t238237, NM(395), SITE(152234), t238238, uint32_t(3)); }); }))))); }); (num(t238241) * num(({ Value t238240 = get(e_95748, NM(263), SITE(152235)); add(t238240, Value((0.5 * num(get(e_95748, NM(326), SITE(152236)))))); }))); }) * 1.1));
}
// function 144098
Value w16722(const Call& c) { (void)c;     Value e_95811 = c[0]; 
return Value((({ Value t238673 = ({ const Value t238669 = e_95811; ({ const Value t238670[] = {TX(8154), TX(182), TX(52), TX(3334)}; invoke(t238669, NM(53), SITE(152477), t238670, uint32_t(4)); }); }); (num(t238673) * num(({ const Value t238671 = e_95811; ({ const Value t238672[] = {Value(3.0), Value(9.0)}; invoke(t238671, NM(377), SITE(152478), t238672, uint32_t(2)); }); }))); }) * 1.1));
}
// do 144560
Value w16847(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_96085 = c.fn->held_()[0]; const Value C5_96067 = c.fn->held_()[1]; const Value L3_96088 = c.fn->held_()[2]; const Value rate_96087 = c.fn->held_()[3];   
return ({ const Value t239954 = get(self, NM(112), SITE(153486)); ({ const Value t239955[] = {made(SHAPE(2297), {k_96085, TX(13987), get(C5_96067, NM(77), SITE(153487)), get(C5_96067, NM(108), SITE(153488)), Value(25.0), Value(({ Value t239959 = ({ const Value t239956 = self; ({ const Value t239957[] = {L3_96088, get(C5_96067, NM(77), SITE(153489)), get(C5_96067, NM(108), SITE(153490)), Value(25.0)}; invoke(t239956, NM(3691), SITE(153491), t239957, uint32_t(4)); }); }); (num(t239959) - (0.8 * num(({ const Value t239958 = self; invoke(t239958, NM(1269), SITE(153492), nullptr, uint32_t(0)); })))); })), rate_96087})}; invoke(t239954, NM(890), SITE(153493), t239955, uint32_t(1)); }); });
}
// function 146184
Value w17010(const Call& c) { (void)c;   const Value w_96774 = c.fn->held_()[0];  Value n3_96775 = c[0]; 
return glue({element(w_96774, 1.0), TX(115), element(w_96774, 2.0), TX(2801), n3_96775});
}
// function 146401
Value w17065(const Call& c) { (void)c;   const double low9_96917 = num(c.fn->held_()[0]);  Value c2_96935 = c[0]; 
return Value(less(get(c2_96935, NM(1041), SITE(156147)), Value((low9_96917 + 0.101)), 2));
}
// duo 146509
Value w17102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_97011 = c[0]; Value t243056 = c[1]; if (t243056.undef()) t243056 = Value(1.0); Value chance_97012 = t243056; 
if ((less(lengthOf(({ const Value t243057 = global(NM(50), SITE(156328)); ({ const Value t243058[] = {get(self, NM(939), SITE(156329))}; invoke(t243057, NM(442), SITE(156330), t243058, uint32_t(1)); }); }), SITE(156331)), Value(2.0), 0) || less(({ const Value t243059 = self; invoke(t243059, NM(1269), SITE(156332), nullptr, uint32_t(0)); }), chance_97012, 1))) {
return Value(false);
}
Value o_97013 = get(self, NM(2162), SITE(156333)); Value H6_97014 = get(self, NM(1896), SITE(156334)); Value day17_97015 = ({ const Value t243060 = global(NM(511), SITE(156335)); invoke(t243060, NM(939), SITE(156336), nullptr, uint32_t(0)); }); Value n3_97016 = ({ const Value t243062 = ({ const Value t243061 = element(G.DUO_4458, moment2_97011); truthy(t243061) ? t243061 : Value(array()); }); ({ const Value t243063[] = {Value(function(w17103, "", 1, {o_97013, day17_97015, H6_97014, self}, 2))}; invoke(t243062, NM(52), SITE(156337), t243063, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_97016, SITE(156338)))) {
return Value(false);
}
Value k_97017 = element(n3_97016, std::floor(({ Value t243065 = ({ const Value t243064 = self; invoke(t243064, NM(1269), SITE(156339), nullptr, uint32_t(0)); }); (num(t243065) * num(lengthOf(n3_97016, SITE(156340)))); }))); Value seq_97018 = ({ const Value t243073 = ({ Arr* t243066 = array(2); spread(t243066, ({ const Value t243068 = ({ Value t243067 = get(get(self, NM(167), SITE(156341)), NM(127), SITE(156342)); element(t243067, add(TX(14135), k_97017)); }); ({ const Value t243069[] = {Value(function(w17104, "", 1, {}, 2))}; invoke(t243068, NM(16), SITE(156343), t243069, uint32_t(1)); }); })); spread(t243066, ({ const Value t243071 = ({ Value t243070 = element(get(self, NM(167), SITE(156344)), o_97013); element(t243070, add(TX(14135), k_97017)); }); ({ const Value t243072[] = {Value(function(w17105, "", 1, {o_97013}, 2))}; invoke(t243071, NM(16), SITE(156345), t243072, uint32_t(1)); }); })); Value{t243066}; }); ({ const Value t243074[] = {Value(function(w17106, "", 2, {}, 2))}; invoke(t243073, NM(67), SITE(156346), t243074, uint32_t(1)); }); });
if (truthy(({ const Value t243075 = seq_97018; ({ const Value t243076[] = {Value(function(w17107, "", 1, {self}, 2))}; invoke(t243075, NM(55), SITE(156347), t243076, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t243077 = day17_97015; put(H6_97014, add(TX(14135), k_97017), t243077); t243077; });
(void)({ const Value t243078 = self; invoke(t243078, NM(638), SITE(156348), nullptr, uint32_t(0)); });
for (Walk t243079(seq_97018); t243079.next();) { const Value t243080 = listOf(t243079.now()); Value w_97026 = element(t243080, 0.0); Value c2_97027 = element(t243080, 1.0);
(void)({ const Value t243081 = self; ({ const Value t243082[] = {listed({Value(0.22), c2_97027}), Value(false), w_97026}; invoke(t243081, NM(890), SITE(156349), t243082, uint32_t(3)); }); });
}
return Value(true);
}
// function 146534
Value w17113(const Call& c) { (void)c;     Value a2_97042 = c[0]; Value b_97043 = c[1]; 
return add(a2_97042, b_97043);
}
// function 146828
Value w17139(const Call& c) { (void)c;     Value a2_97132 = c[0]; 
return listed({a2_97132, get(a2_97132, NM(7), SITE(156776))});
}
// wander 147867
Value w17200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97577 = c[0]; Value dt_97578 = c[1]; Value t244876 = c[2]; if (t244876.undef()) t244876 = Value(object()); const Value t244877 = t244876; needObject(t244877); Value t244878 = get(t244877, NM(1704), SITE(157870)); if (t244878.undef()) t244878 = Value(200.0); Value finish2_97579 = t244878; Value t244879 = get(t244877, NM(790), SITE(157871)); if (t244879.undef()) t244879 = Value(true); Value live3_97580 = t244879; Value t244880 = get(t244877, NM(2318), SITE(157872)); if (t244880.undef()) t244880 = null; Value send2_97581 = t244880; 
Value c2_97582 = get(self, NM(1035), SITE(157873));
if (!truthy(({ Value t244882; t244882 = ({ const Value t244883 = c2_97582; if (t244883.none()) goto L244881; get(t244883, NM(1758), SITE(157874)); }); L244881: t244882; }))) {
return Value(array());
}
(void)({ const Value t244884 = c2_97582; ({ const Value t244885[] = {dt_97578, made(SHAPE(2380), {({ const Value t244886 = get(t_97577, NM(1756), SITE(157875)); truthy(t244886) ? t244886 : Value(0.0); }), ({ const Value t244887 = get(t_97577, NM(1755), SITE(157876)); truthy(t244887) ? t244887 : Value(0.0); }), ({ const Value t244888 = get(t_97577, NM(1402), SITE(157877)); truthy(t244888) ? t244888 : Value(0.0); }), get(get(self, NM(3519), SITE(157878)), NM(102), SITE(157879)), finish2_97579, live3_97580})}; invoke(t244884, NM(397), SITE(157880), t244885, uint32_t(2)); }); });
Value S37_97583 = ({ const Value t244890 = self; Value t244889 = get(t244890, NM(2039), SITE(157881)); if (!truthy(t244889)) { t244889 = Value(object()); set(t244890, NM(2039), t244889, SITE(157882)); } t244889; }); double v_97584 = (truthy(get(c2_97582, NM(923), SITE(157883))) ? 1.0 : 0.0);
if (truthy(({ const Value t244891 = send2_97581; !truthy(t244891) ? t244891 : Value(!equal(element(S37_97583, 125.0), Value(v_97584))); }))) {
{
(void)({ const double t244892 = v_97584; put(S37_97583, Value(125.0), Value(t244892)); t244892; });
(void)({ const Value t244893[] = {Value(125.0), Value(v_97584)}; call(send2_97581, undefined, t244893, uint32_t(2)); });
}
}
return ({ const Value t244894 = get(c2_97582, NM(1218), SITE(157884)); ({ const Value t244895[] = {Value(0.0)}; invoke(t244894, NM(318), SITE(157885), t244895, uint32_t(1)); }); });
}
// place_ 147897
Value w17206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244916 = ({ Value t244915 = G.SITES_3322; element(t244915, get(self, NM(49), SITE(157902))); }); truthy(t244916) ? t244916 : get(G.SITES_3322, NM(447), SITE(157903)); });
}
// lie 147922
Value w17213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97595 = c[0]; Value pos_97596 = c[1]; 
if (truthy(get(self, NM(3775), SITE(157937)))) {
(void)({ const Value t244959 = get(self, NM(3775), SITE(157938)); set(w_97595, NM(1746), t244959, SITE(157939)); t244959; });
} else {
(void)eraseName(w_97595, NM(1746));
}
(void)({ const Value t244962 = (truthy(get(self, NM(3774), SITE(157941))) ? ({ const Value t244960 = self; ({ const Value t244961[] = {w_97595}; invoke(t244960, NM(2475), SITE(157940), t244961, uint32_t(1)); }); }) : null); set(w_97595, NM(981), t244962, SITE(157942)); t244962; });
Value id_97597 = ({ const Value t244963 = get(self, NM(3775), SITE(157943)); truthy(t244963) ? t244963 : TX(2); });
return Value((Jround((num(({ Value t244965 = f3866(w_97595, pos_97596, ({ const Value t244964[] = {w_97595}; call(G.siteOf_3331, undefined, t244964, uint32_t(1)); })); add(t244965, Value((equal(id_97597, TX(3335)) ? 300.0 : (equal(id_97597, TX(3334)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// P14 148560
Value f17306(Value q2_98158, Value y_98159, Value finish2_98115, double m3_98135, double foot8_98134, Value box10_98119, Value K_98117, Value s2_98121, Value k_98116) { 
return listed({({ Value t246149 = f17300(finish2_98115, box10_98119, K_98117, s2_98121, k_98116); add(t246149, Value((num(q2_98158) * m3_98135))); }), Value((foot8_98134 - (num(y_98159) * m3_98135)))});
}
// constructor 148921
Value w17339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246541 = self; invoke(t246541, NM(178), SITE(159354), nullptr, uint32_t(0)); });
return self;
}
// ask 151634
Value w17581(const Call& c) { (void)c;      
return listed({TX(14454), listed({listed({TX(1229), TX(14455), TX(14456)}), listed({TX(2783), TX(14457), TX(14458)})})});
}
// with 151667
Value w17593(const Call& c) { (void)c;      
return made(SHAPE(2443), {TX(14496)});
}
// lines 151747
Value w17619(const Call& c) { (void)c;     Value x_99178 = c[0]; 
return ({ Arr* t249390 = array(9); t249390->push(listed({TX(2), glue({TX(14583), (truthy(get(get(x_99178, NM(181), SITE(162479)), NM(1194), SITE(162480))) ? TX(14584) : TX(14585))})})); spread(t249390, (truthy(get(get(x_99178, NM(181), SITE(162481)), NM(1194), SITE(162482))) ? listed({listed({TX(1392), TX(1358)}), listed({TX(2), TX(14586)}), listed({TX(2453), TX(14587), TX(180)}), listed({TX(2), TX(14588)}), listed({TX(2453), TX(14589), TX(180)}), listed({TX(2), TX(14590)}), listed({TX(1392), TX(192)})}) : Value(array()))); t249390->push(listed({TX(2973), TX(14591), TX(14592)})); t249390->push(listed({TX(2973), (truthy(({ const Value t249391 = get(get(get(x_99178, NM(77), SITE(162483)), NM(1926), SITE(162484)), NM(1929), SITE(162485)); truthy(t249391) ? t249391 : get(get(get(x_99178, NM(77), SITE(162486)), NM(1926), SITE(162487)), NM(1932), SITE(162488)); })) ? TX(14593) : TX(14594)), TX(14595)})); t249390->push(listed({TX(2776), TX(14596), TX(14595)})); t249390->push(listed({TX(2), TX(14597), TX(14598)})); t249390->push(listed({TX(2776), TX(14599), TX(14595)})); t249390->push(listed({TX(1392), TX(14600)})); t249390->push(listed({TX(2), TX(14601)})); Value{t249390}; });
}
// none 152217
Value w17754(const Call& c) { (void)c;     Value x_99309 = c[0]; 
(void)({ const Value t249496 = TX(2965); set(get(get(x_99309, NM(77), SITE(162640)), NM(1984), SITE(162641)), NM(75), t249496, SITE(162642)); t249496; });
return TX(15130);
}
// function 152432
Value w17829(const Call& c) { (void)c;     Value x_99380 = c[0]; 
return Value(equal(get(x_99380, NM(1337), SITE(162797)), Value(1.0)));
}
// ready6 153056
Value w17930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99581 = c[0]; Value car3_99582 = c[1]; 
return Value((((((({ Value t249871 = get(car3_99582, NM(924), SITE(162995)); less(t249871, ({ const Value t249870[] = {s2_99581}; call(G.stamp2_4718, undefined, t249870, uint32_t(1)); }), 2); }) && !truthy(get(car3_99582, NM(1915), SITE(162996)))) && less(get(car3_99582, NM(1840), SITE(162997)), Value(0.0), 1)) && less(get(car3_99582, NM(1847), SITE(162998)), Value(0.0), 1)) && less(get(car3_99582, NM(1919), SITE(162999)), Value(0.0), 1)) && less(get(car3_99582, NM(6), SITE(163000)), Value(25.0), 1)));
}
// stamp2 153058
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99584 = c[0]; 
return ({ double t249874 = ({ double t249873 = (num(get(s2_99584, NM(395), SITE(163002))) - 1.0); (t249873 * G.WEEKS_4598); }); add(Value(t249874), get(s2_99584, NM(1901), SITE(163003))); });
}
// function 153147
Value w17946(const Call& c) { (void)c;     const Value t249916 = listOf(c[0]); Value n3_99612 = element(t249916, 0.0); Value name_99613 = element(t249916, 1.0); Value note2_99614 = element(t249916, 2.0); Value price2_99615 = element(t249916, 3.0); Value joke_99616 = element(t249916, 4.0); Value too_99617 = element(t249916, 5.0); 
return made(SHAPE(2464), {n3_99612, name_99613, note2_99614, price2_99615, Value(!!truthy(joke_99616)), listed({TX(2525), too_99617}), Value(true)});
}
// plain10 153177
Value w17964(const Call& c) { (void)c;     Value car3_99638 = c[0]; Value x_99639 = c[1]; 
return Value(({ Value t249975 = ({ const Value t249973 = get(x_99639, NM(236), SITE(163060)); !t249973.none() ? t249973 : Value(1.0); }); less(t249975, Value((0.35 - ((0.3 * num(({ const Value t249974 = get(car3_99638, NM(1973), SITE(163061)); truthy(t249974) ? t249974 : Value(0.0); }))) / 100.0))), 3); }));
}
// text 153601
Value w18034(const Call& c) { Globals& G = *now_; (void)c;     Value r_99734 = c[0]; 
return glue({({ const Value t250154[] = {({ const Value t250155[] = {r_99734}; call(G.he_4676, undefined, t250155, uint32_t(1)); })}; call(G.cap3_4678, undefined, t250154, uint32_t(1)); }), TX(15392), ({ const Value t250156[] = {r_99734}; call(G.he_4676, undefined, t250156, uint32_t(1)); }), TX(15393)});
}
// ok 153622
Value w18094(const Call& c) { (void)c;      
return Value(true);
}
// set 154091
Value w18150(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99942 = c[0]; Value id_99943 = c[1]; Value k_99944 = c[2]; Value v_99945 = c[3]; 
Value e_99946 = get(s2_99942, NM(2035), SITE(163713)); Value c2_99947 = (truthy(e_99946) ? ({ const Value t250850[] = {s2_99942}; call(G.carOf_4815, undefined, t250850, uint32_t(1)); }) : ({ const Value t250851[] = {s2_99942, id_99943}; call(G.own7_4719, undefined, t250851, uint32_t(2)); }));
(void)({ const Value t250852[] = {({ const Value t250858 = ({ const Value t250854 = ({ const Value t250853 = c2_99947; !truthy(t250853) ? t250853 : Value((!truthy(e_99946) || equal(get(e_99946, NM(1756), SITE(163714)), TX(3316)))); }); !truthy(t250854) ? t250854 : Value(!truthy(get(c2_99947, NM(1952), SITE(163715)))); }); !truthy(t250858) ? t250858 : Value(!truthy(({ Value t250856; t250856 = ({ const Value t250857 = e_99946; if (t250857.none()) goto L250855; get(t250857, NM(1034), SITE(163716)); }); L250855: t250856; }))); }), TX(15515)}; call(G.need2_4791, undefined, t250852, uint32_t(2)); });
Value l_99948 = element(({ const Value t250859[] = {c2_99947}; call(G.tuneLimits_4830, undefined, t250859, uint32_t(1)); }), k_99944);
(void)({ const Value t250860[] = {({ const Value t250863 = l_99948; !truthy(t250863) ? t250863 : ({ const Value t250861 = listed({TX(4516), TX(4902)}); ({ const Value t250862[] = {k_99944}; invoke(t250861, NM(277), SITE(163717), t250862, uint32_t(1)); }); }); }), TX(15516)}; call(G.need2_4791, undefined, t250860, uint32_t(2)); });
(void)({ const Value t250867 = ({ Obj* t250864 = object(2); copyInto(t250864, get(c2_99947, NM(179), SITE(163718))); { const Name k_ = nameOf(k_99944); t250864->put(k_, ({ const Value t250865[] = {({ const Value t250866[] = {Value(num(v_99945)), element(l_99948, 0.0), element(l_99948, 1.0)}; call(G.clamp29_4600, undefined, t250866, uint32_t(3)); })}; call(G.r2_4601, undefined, t250865, uint32_t(1)); })); } Value{t250864}; }); set(c2_99947, NM(179), t250867, SITE(163719)); t250867; });
if (truthy(({ Value t250869; t250869 = ({ const Value t250870 = e_99946; if (t250870.none()) goto L250868; get(t250870, NM(2053), SITE(163720)); }); L250868: t250869; }))) {
(void)({ const Value t250874 = ({ const Value t250871[] = {e_99946, ({ const Value t250872[] = {c2_99947, get(e_99946, NM(1337), SITE(163721)), ({ const Value t250873[] = {e_99946}; call(G.groundOf_4705, undefined, t250873, uint32_t(1)); })}; call(G.expected_4712, undefined, t250872, uint32_t(3)); })}; call(G.clampDial_4831, undefined, t250871, uint32_t(2)); }); set(e_99946, NM(2054), t250874, SITE(163722)); t250874; });
}
return undefined;
}
// weekSum 154545
Value w18207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100084 = c[0]; 
Value n3_100085 = get(f5062(s2_100084), NM(2024), SITE(164209));
return ({ const Value t251466 = listed({listed({TX(3603), Value((num(n3_100085) * num(({ const Value t251463[] = {s2_100084}; call(G.shiftPay_4717, undefined, t251463, uint32_t(1)); }))))}), listed({TX(3023), Value((truthy(get(s2_100084, NM(1960), SITE(164213))) ? (-Jround(({ Value t251465 = get(get(s2_100084, NM(1960), SITE(164210)), NM(12), SITE(164211)); Jmin(num(t251465), num(({ const Value t251464[] = {get(s2_100084, NM(1960), SITE(164212))}; call(G.weekly_4806, undefined, t251464, uint32_t(1)); }))); }))) : 0.0))}), listed({TX(3568), Value(((-20.0) * Jmax(0.0, (num(lengthOf(get(s2_100084, NM(1391), SITE(164214)), SITE(164215))) - 1.0))))})}); ({ const Value t251467[] = {Value(function(w18208, "", 1, {}, 2))}; invoke(t251466, NM(52), SITE(164216), t251467, uint32_t(1)); }); });
}
// RANK 155595
Value w18260(const Call& c) { (void)c;     Value q2_100192 = c[0]; 
return (truthy(get(q2_100192, NM(1448), SITE(164403))) ? Value(3.0) : (equal(get(q2_100192, NM(193), SITE(164402)), TX(3227)) ? Value(12.0) : (truthy(get(q2_100192, NM(236), SITE(164401))) ? Value(9.0) : ({ const Value t251682 = ({ Value t251681 = made(SHAPE(2487), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t251681, get(q2_100192, NM(56), SITE(164400))); }); !t251682.none() ? t251682 : Value(0.0); }))));
}
// thing 155908
Value w18420(const Call& c) { (void)c;     Value s2_100503 = c[0]; Value n3_100504 = c[1]; Value t_100505 = c[2]; 
(void)({ const Value t253101 = ({ const Value t253100 = get(s2_100503, NM(1984), SITE(165882)); Value t253099 = get(t253100, NM(1361), SITE(165880)); if (!truthy(t253099)) { t253099 = Value(array()); set(t253100, NM(1361), t253099, SITE(165881)); } t253099; }); ({ const Value t253102[] = {made(SHAPE(1205), {n3_100504, t_100505})}; invoke(t253101, NM(2), SITE(165883), t253102, uint32_t(1)); }); });
return undefined;
}
// place 155964
Value w18444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100546 = c[0]; 
Value t_100547 = ({ const Value t253184 = get(self, NM(3526), SITE(165977)); invoke(t253184, NM(3519), SITE(165978), nullptr, uint32_t(0)); }); Value v_100548 = ({ Value t253186; t253186 = ({ const Value t253187 = get(self, NM(3526), SITE(165979)); const Value t253188 = get(t253187, NM(3518), SITE(165980)); if (t253188.none()) goto L253185; call(t253188, t253187, nullptr, uint32_t(0)); }); L253185: t253186; }); Value k_100549 = get(self, NM(1379), SITE(165981));
if (!truthy(v_100548)) {
return undefined;
}
(void)({ const Value t253189 = t_100547; invoke(t253189, NM(371), SITE(165982), nullptr, uint32_t(0)); });
(void)({ const bool t253190 = true; set(k_100549, NM(321), Value(t253190), SITE(165983)); t253190; });
(void)({ const Value t253191 = v_100548; ({ const Value t253192[] = {({ const Value t253196 = ({ Value t253194; t253194 = ({ const Value t253195 = get(run9_100546, NM(929), SITE(165984)); if (t253195.none()) goto L253193; get(t253195, NM(1746), SITE(165985)); }); L253193: t253194; }); truthy(t253196) ? t253196 : null; })}; invoke(t253191, NM(1746), SITE(165986), t253192, uint32_t(1)); }); });
(void)({ const bool t253197 = !!truthy(get(run9_100546, NM(2128), SITE(165987))); set(v_100548, NM(2128), Value(t253197), SITE(165988)); t253197; });
(void)({ const Value t253199 = ({ const Value t253198 = get(run9_100546, NM(909), SITE(165989)); truthy(t253198) ? t253198 : TX(2); }); set(v_100548, NM(909), t253199, SITE(165990)); t253199; });
(void)({ const Value t253200 = t_100547; ({ const Value t253201[] = {({ Obj* t253202 = object(3); copyInto(t253202, get(run9_100546, NM(321), SITE(165991))); t253202->put(NM(4), Value(3.0)); t253202->put(NM(78), ({ const Value t253203 = self; ({ const Value t253204[] = {({ Value t253206; t253206 = ({ const Value t253207 = get(run9_100546, NM(929), SITE(165992)); if (t253207.none()) goto L253205; get(t253207, NM(78), SITE(165993)); }); L253205: t253206; })}; invoke(t253203, NM(504), SITE(165994), t253204, uint32_t(1)); }); })); Value{t253202}; })}; invoke(t253200, NM(2821), SITE(165995), t253201, uint32_t(1)); }); });
if (!truthy(({ Value t253209; t253209 = ({ const Value t253210 = get(run9_100546, NM(321), SITE(165996)); if (t253210.none()) goto L253208; get(t253210, NM(4), SITE(165997)); }); L253208: t253209; }))) {
return undefined;
}
Value warm15_100550 = get(({ const Value t253211 = get(t_100547, NM(119), SITE(165998)); ({ const Value t253212[] = {get(t_100547, NM(1755), SITE(165999)), Value(14.0)}; invoke(t253211, NM(53), SITE(166000), t253212, uint32_t(2)); }); }), NM(104), SITE(166001)); Value w_100551 = ((equal(get(get(run9_100546, NM(321), SITE(166004)), NM(4), SITE(166005)), TX(3225)) && !less(warm15_100550, Value(16.0), 1)) ? TX(3221) : get(get(run9_100546, NM(321), SITE(166002)), NM(4), SITE(166003))); Value n3_100552 = ({ const Value t253213 = G.WEATHERS_1442; ({ const Value t253214[] = {w_100551}; invoke(t253213, NM(357), SITE(166006), t253214, uint32_t(1)); }); });
if (less(n3_100552, Value(0.0), 3)) {
{
(void)({ const Value t253215 = t_100547; ({ const Value t253216[] = {TX(14222), n3_100552}; invoke(t253215, NM(448), SITE(166007), t253216, uint32_t(2)); }); });
(void)({ const Value t253217 = get(t_100547, NM(2242), SITE(166008)); ({ const Value t253218[] = {n3_100552, Value(true)}; invoke(t253217, NM(448), SITE(166009), t253218, uint32_t(2)); }); });
}
}
return undefined;
}
// sum5 156085
bool f18461(Value k_100605, bool yes_100606, double need3_100607, Value n3_100595, double q2_100596) { 
if (yes_100606) {
(void)({ const Value t253442 = add(({ const Value t253441 = element(n3_100595, k_100605); truthy(t253441) ? t253441 : Value(0.0); }), Value(q2_100596)); put(n3_100595, k_100605, t253442); t253442; });
}
return less(element(n3_100595, k_100605), Value(need3_100607), 3);
}
// LIVE 156917
Value w18547(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4915;
}
// function 157088
Value w18567(const Call& c) { Globals& G = *now_; (void)c;   const Value r_100869 = c.fn->held_()[0]; const Value i_100868 = c.fn->held_()[1]; const Value w_100867 = c.fn->held_()[2]; const Value paper2_100831 = c.fn->held_()[3];  Value p2_100870 = c[0]; 
(void)({ const Value t254128 = get(p2_100870, NM(7), SITE(167084)); invoke(t254128, NM(159), SITE(167085), nullptr, uint32_t(0)); });
{ double q2_100871 = 0.0;
for (; (q2_100871 <= 22.0); (q2_100871 = (q2_100871 + 1.0))) {
{
double e_100872 = ({ double t254130 = (q2_100871 / 22.0); (t254130 * num(G.TAU69_4905)); }); double m3_100873 = (num(r_100869) * ({ double t254131 = (1.0 + (0.022 * std::sin(num(add(Value((q2_100871 * 5.1)), i_100868))))); (t254131 + (truthy(double(i32(q2_100871) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t254132 = get(p2_100870, NM(7), SITE(167086)); ({ const Value t254133[] = {Value((std::cos(e_100872) * m3_100873)), Value(Jmax(((-num(get(w_100867, NM(126), SITE(167087)))) + 0.004), (std::sin(e_100872) * m3_100873)))}; invoke(t254132, NM(165), SITE(167088), t254133, uint32_t(2)); }); });
}
} }
(void)({ const Value t254134 = get(p2_100870, NM(7), SITE(167089)); invoke(t254134, NM(164), SITE(167090), nullptr, uint32_t(0)); });
(void)({ Value t254138 = get(p2_100870, NM(7), SITE(167092)); ({ const Value t254137 = ({ const Value t254135 = p2_100870; ({ Arr* t254136 = array(5); t254136->push(Value((-num(r_100869)))); t254136->push(r_100869); t254136->push(r_100869); t254136->push(Value((-num(r_100869)))); spread(t254136, (truthy(paper2_100831) ? listed({listed({Value(0.0), TX(16230)}), listed({Value(0.35), TX(210)}), listed({Value(1.0), TX(5779)})}) : listed({listed({Value(0.0), TX(5722)}), listed({Value(0.6), TX(4477)}), listed({Value(1.0), TX(1562)})}))); const Value t254136r = invoke(t254135, NM(236), SITE(167091), t254136->a, uint32_t(t254136->n)); keep(t254136); t254136r; }); }); set(t254138, NM(25), t254137, SITE(167093)); t254137; }); });
(void)({ const Value t254139 = get(p2_100870, NM(7), SITE(167094)); invoke(t254139, NM(161), SITE(167095), nullptr, uint32_t(0)); });
(void)({ const Value t254140 = p2_100870; ({ const Value t254141[] = {Value(1.0), Value(0.008)}; invoke(t254140, NM(239), SITE(167096), t254141, uint32_t(2)); }); });
{ double q2_100874 = 0.0;
for (; (q2_100874 < 7.0); (q2_100874 = (q2_100874 + 1.0))) {
{
Value e_100875 = add(Value((q2_100874 * 0.9)), i_100868);
(void)({ const Value t254143 = p2_100870; ({ const Value t254144[] = {listed({listed({Value(((std::cos(num(e_100875)) * num(r_100869)) * 0.25)), Value(((std::sin(num(e_100875)) * num(r_100869)) * 0.25))}), listed({Value(((std::cos(num(add(e_100875, Value(0.25)))) * num(r_100869)) * 0.82)), Value(((std::sin(num(add(e_100875, Value(0.25)))) * num(r_100869)) * 0.82))})}), (truthy(paper2_100831) ? TX(16231) : TX(16232)), Value(0.009)}; invoke(t254143, NM(183), SITE(167097), t254144, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 157117
Value w18571(const Call& c) { (void)c;     Value p_100890 = c[0]; 
return element(p_100890, 0.0);
}
// constructor 157199
Value w18574(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t254244[] = {null}; superCall(self, c.fn, t254244, uint32_t(1), fresh); });
(void)({ const double t254245 = 1.0; set(get(self, NM(1659), SITE(167164)), NM(2469), Value(t254245), SITE(167165)); t254245; });
return self;
}
// S15 157403
Value w18605(const Call& c) { Globals& G = *now_; (void)c;     Value t_100974 = c[0]; Value a2_100975 = c[1]; Value b_100976 = c[2]; 
return ({ const Value t254391[] = {Value(({ double t254392 = (num(t_100974) - num(a2_100975)); (t254392 / (num(b_100976) - num(a2_100975))); }))}; call(G.ease13_4920, undefined, t254391, uint32_t(1)); });
}
// BEAM 157494
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BEAM2_4959);
}
// function 158280
Value w18719(const Call& c) { (void)c;     Value c2_101215 = c[0]; 
return ({ const Value t254994 = get(get(c2_101215, NM(633), SITE(167719)), NM(258), SITE(167720)); ({ const Value t254995[] = {Value(function(w18720, "", 2, {c2_101215}, 2))}; invoke(t254994, NM(21), SITE(167721), t254995, uint32_t(1)); }); });
}
// function 158292
Value w18724(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101222 = c.fn->held_()[0];  Value p_101223 = c[0]; 
return ({ const Value t255023[] = {p_101223, get(c2_101222, NM(122), SITE(167740)), get(c2_101222, NM(77), SITE(167741))}; call(G.stove_4971, undefined, t255023, uint32_t(3)); });
}
// raised2 158474
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value G16_101327 = c[0]; 
return ({ Obj* t255233 = object(5); copyInto(t255233, G16_101327); t255233->put(NM(2181), ({ Value t255234 = get(G16_101327, NM(2181), SITE(167950)); add(t255234, Value(G.DECK3_4958)); })); t255233->put(NM(428), ({ Value t255235 = get(G16_101327, NM(428), SITE(167951)); add(t255235, Value(G.DECK3_4958)); })); t255233->put(NM(528), ({ Value t255236 = get(G16_101327, NM(528), SITE(167952)); add(t255236, Value(G.DECK3_4958)); })); t255233->put(NM(359), get(G16_101327, NM(359), SITE(167953))); Value{t255233}; });
}
// function 159226
Value w18894(const Call& c) { (void)c;     Value c2_101549 = c[0]; 
if (truthy(({ const Value t255820 = ({ const Value t255818 = listed({TX(1966), TX(3316)}); ({ const Value t255819[] = {get(get(c2_101549, NM(633), SITE(168413)), NM(929), SITE(168414))}; invoke(t255818, NM(277), SITE(168415), t255819, uint32_t(1)); }); }); truthy(t255820) ? t255820 : get(get(c2_101549, NM(77), SITE(168416)), NM(488), SITE(168417)); }))) {
return undefined;
}
{ Box* n3_101550 = box(Value(0.0));
for (bool t255821 = false;; t255821 = true) { if (t255821) { n3_101550 = box(n3_101550->v); (n3_101550->v = Value((num(n3_101550->v) + 1.0)));
 } if (!less(n3_101550->v, Value(4.0), 0)) break;
{
Value u_101551 = ({ Value t255822 = get(c2_101549, NM(122), SITE(168418)); f58(t255822, 0.08, num(n3_101550->v), Value(4.0), undefined); });
(void)({ const Value t255823 = get(c2_101549, NM(221), SITE(168419)); ({ const Value t255824[] = {({ const Value t255825 = c2_101549; ({ const Value t255826[] = {add(get(get(c2_101549, NM(633), SITE(168420)), NM(12), SITE(168421)), Value(0.55))}; invoke(t255825, NM(83), SITE(168422), t255826, uint32_t(1)); }); }), Value(({ Value t255828 = get(get(c2_101549, NM(2206), SITE(168423)), NM(88), SITE(168424)); (num(t255828) - ({ double t255827 = (1.95 + (num(u_101551) * 1.5)); (t255827 * num(get(get(c2_101549, NM(2206), SITE(168425)), NM(135), SITE(168426)))); })); })), Value(function(w18895, "", 1, {u_101551, c2_101549, Value(reinterpret_cast<uint64_t>(n3_101550), 0)}, 2))}; invoke(t255823, NM(53), SITE(168427), t255824, uint32_t(3)); }); });
}
} }
return undefined;
}
// key6 159826
Value w18940(const Call& c) { (void)c;     Value s2_101668 = c[0]; 
return ({ const Value t256243 = listed({get(s2_101668, NM(2174), SITE(168670)), get(s2_101668, NM(2226), SITE(168671)), get(s2_101668, NM(2227), SITE(168672)), get(s2_101668, NM(3941), SITE(168673)), get(s2_101668, NM(3942), SITE(168674)), get(s2_101668, NM(2223), SITE(168675))}); invoke(t256243, NM(17), SITE(168676), nullptr, uint32_t(0)); });
}
// function 159880
Value w18952(const Call& c) { (void)c;     Value c2_101704 = c[0]; 
return ({ const Value t256325 = c2_101704; ({ const Value t256326[] = {TX(3786), Value(function(w18953, "", 1, {c2_101704}, 2))}; invoke(t256325, NM(2212), SITE(168714), t256326, uint32_t(2)); }); });
}
// function 160232
Value w19033(const Call& c) { (void)c;      
return Value(1.0);
}
// close2 161373
Value w19173(const Call& c) { (void)c;     Value G16_102272 = c[0]; 
return Value(({ double t257833 = (Jmax(3.9, num(get(G16_102272, NM(58), SITE(169694)))) + 4.5); (t257833 / (({ Value t257832 = get(G16_102272, NM(58), SITE(169695)); Jmax(num(t257832), (num(get(G16_102272, NM(428), SITE(169696))) * 1.72)); }) + 1.75)); }));
}
// function 161414
Value w19180(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102294 = c.fn->held_()[0]; const Value col_102297 = c.fn->held_()[1]; const Value to_102295 = c.fn->held_()[2]; const Value y_102296 = c.fn->held_()[3];  Value p_102298 = c[0]; 
double hx7_102299 = (num(({ Value t257871 = get(m3_102294, NM(7), SITE(169719)); add(t257871, Value(({ Value t257870 = ({ Value t257868 = element(get(get(m3_102294, NM(633), SITE(169720)), NM(90), SITE(169721)), 0.0); add(t257868, Value((std::sin(((num(get(get(m3_102294, NM(633), SITE(169722)), NM(639), SITE(169723))) * 0.6) + 0.04)) * 0.52))); }); (num(t257870) * num(({ const Value t257869 = get(m3_102294, NM(135), SITE(169724)); truthy(t257869) ? t257869 : Value(1.0); }))); }))); })) - 0.02); double hy2_102300 = (num(({ double t257874 = ({ double t257873 = (num(({ const Value t257872 = get(m3_102294, NM(634), SITE(169725)); truthy(t257872) ? t257872 : Value(0.9); })) - 0.02); (t257873 + (std::cos(((num(get(get(m3_102294, NM(633), SITE(169726)), NM(639), SITE(169727))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t257874), element(get(get(m3_102294, NM(633), SITE(169728)), NM(90), SITE(169729)), 1.0)); })) - 0.09); Value X_102301 = get(p_102298, NM(7), SITE(169730));
for (Walk t257875(listed({listed({G.INK3_1492, Value(0.028)}), listed({col_102297, Value(0.016)})})); t257875.next();) { const Value t257876 = listOf(t257875.now()); Value c2_102302 = element(t257876, 0.0); Value w_102303 = element(t257876, 1.0);
{
(void)({ const Value t257877 = c2_102302; set(X_102301, NM(158), t257877, SITE(169731)); t257877; });
(void)({ const Value t257880 = ({ const Value t257878 = p_102298; ({ const Value t257879[] = {w_102303}; invoke(t257878, NM(4), SITE(169732), t257879, uint32_t(1)); }); }); set(X_102301, NM(162), t257880, SITE(169733)); t257880; });
(void)({ const Value t257881 = X_102301; invoke(t257881, NM(159), SITE(169734), nullptr, uint32_t(0)); });
(void)({ const Value t257882 = X_102301; ({ const Value t257883[] = {Value(hx7_102299), Value(hy2_102300)}; invoke(t257882, NM(166), SITE(169735), t257883, uint32_t(2)); }); });
(void)({ const Value t257884 = X_102301; ({ const Value t257885[] = {Value((hx7_102299 - 0.1)), Value(0.25), Value((num(get(m3_102294, NM(7), SITE(169736))) - 0.15)), Value(0.02), Value((num(get(m3_102294, NM(7), SITE(169737))) - 0.7)), Value(0.012)}; invoke(t257884, NM(213), SITE(169738), t257885, uint32_t(6)); }); });
(void)({ const Value t257886 = X_102301; ({ const Value t257887[] = {Value((num(get(m3_102294, NM(7), SITE(169739))) - 1.4)), Value(0.0), add(to_102295, Value(0.5)), Value(0.02), to_102295, y_102296}; invoke(t257886, NM(213), SITE(169740), t257887, uint32_t(6)); }); });
(void)({ const Value t257888 = X_102301; invoke(t257888, NM(163), SITE(169741), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nuts 161573
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value p_102312 = c[0]; Value x_102313 = c[1]; Value y_102314 = c[2]; Value t_102315 = c[3]; Value t257892 = c[4]; if (t257892.undef()) t257892 = Value(0.054); Value r_102316 = t257892; Value one8_102317 = c[5]; 
if (truthy(one8_102317)) {
{
if (less(t_102315, Value(0.8), 0)) {
(void)({ const Value t257893 = p_102312; ({ const Value t257894[] = {x_102313, y_102314, Value(0.02), TX(3758), Value(0.8)}; invoke(t257893, NM(112), SITE(169742), t257894, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_102318 = 0.0;
for (; (n3_102318 < 5.0); (n3_102318 = (n3_102318 + 1.0))) {
if (less(t_102315, Value(({ double t257896 = (n3_102318 + 1.0); (t257896 * G.NUT_5148); })), 0)) {
{
double a2_102319 = ((({ double t257897 = n3_102318; (t257897 * num(G.TAU76_5145)); }) / 5.0) + 0.3);
(void)({ const Value t257898 = p_102312; ({ const Value t257899[] = {add(x_102313, Value((std::cos(a2_102319) * num(r_102316)))), add(y_102314, Value((std::sin(a2_102319) * num(r_102316)))), Value(0.012), TX(3758), Value(0.6)}; invoke(t257898, NM(112), SITE(169743), t257899, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// standBack 161939
Value w19189(const Call& c) { (void)c;     Value t_102339 = c[0]; Value c2_102340 = c[1]; Value far7_102341 = c[2]; Value d_102342 = c[3]; 
Value from3_102343 = add(far7_102341, Value((num(d_102342) * 0.55))); Value to_102344 = add(far7_102341, Value((num(d_102342) * 1.35)));
return ({ Value t257920 = get(c2_102340, NM(909), SITE(169768)); Value t257921 = listed({listed({Value(8.7), from3_102343, TX(4082)}), listed({Value(9.0), from3_102343, TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), to_102344, TX(662)}), listed({Value(10.7), to_102344, TX(662)}), listed({Value(11.4), to_102344, (equal(get(c2_102340, NM(909), SITE(169769)), TX(2884)) ? TX(791) : TX(941))})}); f5322(t_102339, t257920, t257921, made(SHAPE(183), {Value((-num(d_102342)))})); });
}
// onlooker 161943
Value w19190(const Call& c) { (void)c;     Value t_102345 = c[0]; Value c2_102346 = c[1]; Value d_102347 = c[2]; Value t257922 = c[3]; if (t257922.undef()) t257922 = Value(({ Value t257923 = get(get(c2_102346, NM(425), SITE(169770)), NM(128), SITE(169771)); (num(t257923) - (num(d_102347) * 0.9)); })); Value x_102348 = t257922; 
return ({ Value t257924 = (equal(get(c2_102346, NM(909), SITE(169772)), TX(2886)) ? TX(944) : TX(3315)); Value t257925 = (less(t_102345, Value(7.1), 0) ? listed({listed({Value(0.0), x_102348, TX(941)})}) : listed({listed({Value(7.1), x_102348, TX(941)}), listed({Value(8.9), x_102348, TX(61), Value(object())}), listed({Value(9.6), Value((num(x_102348) - (num(d_102347) * 0.6))), TX(662)}), listed({Value(11.3), Value((num(x_102348) - (num(d_102347) * 0.6))), TX(974)})})); f5322(t_102345, t257924, t257925, made(SHAPE(872), {d_102347, Value(1.0)})); });
}
// function 162349
Value w19235(const Call& c) { (void)c;     Value c2_102436 = c[0]; 
return ({ const Value t258084 = get(get(c2_102436, NM(425), SITE(169884)), NM(930), SITE(169885)); !truthy(t258084) ? t258084 : Value(less(get(get(c2_102436, NM(425), SITE(169886)), NM(58), SITE(169887)), Value(5.0), 0)); });
}
// function 162539
Value w19294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102606 = c[0]; 
const Value t258540 = c2_102606; needObject(t258540); Value P14_102607 = get(t258540, NM(633), SITE(170255)); Value g_102608 = ({ const Value t258541[] = {get(c2_102606, NM(910), SITE(170256)), Value((num(get(P14_102607, NM(12), SITE(170257))) - 0.5))}; construct(G.Way2_4929, t258541, uint32_t(2)); }); Value h4_102609 = ({ const Value t258542[] = {TX(2886), get(P14_102607, NM(447), SITE(170258))}; construct(G.Way2_4929, t258542, uint32_t(2)); }); Value a2_102610 = get(P14_102607, NM(3956), SITE(170259));
(void)({ const Value t258545 = ({ const Value t258543 = g_102608; ({ const Value t258544[] = {a2_102610, Value(1.35)}; invoke(t258543, NM(918), SITE(170260), t258544, uint32_t(2)); }); }); ({ const Value t258546[] = {Value(1.0)}; invoke(t258545, NM(644), SITE(170261), t258546, uint32_t(1)); }); });
Value t0_102611 = get(g_102608, NM(122), SITE(170262));
(void)({ const Value t258555 = ({ const Value t258553 = ({ const Value t258551 = ({ const Value t258549 = ({ const Value t258547 = g_102608; ({ const Value t258548[] = {TX(58), Value(3.0)}; invoke(t258547, NM(922), SITE(170263), t258548, uint32_t(2)); }); }); ({ const Value t258550[] = {TX(926), Value(0.8)}; invoke(t258549, NM(922), SITE(170264), t258550, uint32_t(2)); }); }); ({ const Value t258552[] = {TX(747), Value(3.0)}; invoke(t258551, NM(922), SITE(170265), t258552, uint32_t(2)); }); }); ({ const Value t258554[] = {Value((num(get(P14_102607, NM(12), SITE(170266))) - 0.5)), Value(1.35)}; invoke(t258553, NM(918), SITE(170267), t258554, uint32_t(2)); }); }); ({ const Value t258556[] = {Value(1.0)}; invoke(t258555, NM(75), SITE(170268), t258556, uint32_t(1)); }); });
(void)({ const Value t258565 = ({ const Value t258563 = ({ const Value t258561 = ({ const Value t258559 = ({ const Value t258557 = h4_102609; ({ const Value t258558[] = {Value((num(t0_102611) - 0.3))}; invoke(t258557, NM(935), SITE(170269), t258558, uint32_t(1)); }); }); ({ const Value t258560[] = {Value((-1.0))}; invoke(t258559, NM(644), SITE(170270), t258560, uint32_t(1)); }); }); ({ const Value t258562[] = {TX(941), Value(3.0)}; invoke(t258561, NM(922), SITE(170271), t258562, uint32_t(2)); }); }); ({ const Value t258564[] = {TX(920), Value(4.2), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258563, NM(922), SITE(170272), t258564, uint32_t(3)); }); }); invoke(t258565, NM(75), SITE(170273), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t258566[] = {g_102608, h4_102609}; call(G.long2_5176, undefined, t258566, uint32_t(2)); }), listed({listed({add(t0_102611, Value(0.2)), TX(3315), TX(16682)}), listed({add(t0_102611, Value(3.2)), TX(2886), TX(16707)})}), Value(array()), Value(function(w19295, "at", 1, {h4_102609, g_102608}, 2))});
}
// function 162547
Value w19296(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102613 = c[0]; 
const Value t258571 = c2_102613; needObject(t258571); Value P14_102614 = get(t258571, NM(633), SITE(170276)); Value G16_102615 = get(t258571, NM(425), SITE(170277)); double d_102616 = (truthy(get(G16_102615, NM(555), SITE(170278))) ? (-1.0) : 1.0); double x_102617 = (truthy(get(G16_102615, NM(555), SITE(170282))) ? (num(get(G16_102615, NM(1916), SITE(170279))) - 0.55) : ({ double t258572 = (num(get(G16_102615, NM(532), SITE(170280))) - 0.15); Jmin(t258572, num(add(get(G16_102615, NM(1916), SITE(170281)), Value(0.62)))); })); Value w_102618 = ({ const Value t258573[] = {TX(2886), get(P14_102614, NM(447), SITE(170283))}; construct(G.Way2_4929, t258573, uint32_t(2)); });
(void)({ const Value t258576 = ({ const Value t258574 = w_102618; ({ const Value t258575[] = {Value(x_102617)}; invoke(t258574, NM(918), SITE(170284), t258575, uint32_t(1)); }); }); ({ const Value t258577[] = {Value((-d_102616))}; invoke(t258576, NM(644), SITE(170285), t258577, uint32_t(1)); }); });
Value t0_102619 = get(w_102618, NM(122), SITE(170286));
(void)({ const Value t258584 = ({ const Value t258582 = ({ const Value t258580 = ({ const Value t258578 = w_102618; ({ const Value t258579[] = {TX(4364), Value(4.0), made(SHAPE(107), {TX(4530), TX(4072)})}; invoke(t258578, NM(922), SITE(170287), t258579, uint32_t(3)); }); }); ({ const Value t258581[] = {TX(61), Value(1.6)}; invoke(t258580, NM(922), SITE(170288), t258581, uint32_t(2)); }); }); ({ const Value t258583[] = {get(P14_102614, NM(447), SITE(170289))}; invoke(t258582, NM(918), SITE(170290), t258583, uint32_t(1)); }); }); invoke(t258584, NM(75), SITE(170291), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102618, NM(122), SITE(170292)), listed({listed({add(t0_102619, Value(3.0)), TX(2886), TX(16708)})}), Value(array()), Value(function(w19297, "at", 1, {w_102618, Value(x_102617), Value(d_102616), G16_102615, t0_102619}, 2))});
}
// seeded 162667
Value w19342(const Call& c) { (void)c;     Value n3_102704 = c[0]; 
Box* s2_102705 = box(Value(({ const double t258737 = Jmod(((num(n3_102704) * 48271.0) + 11.0), 2147483647.0); truthy(t258737) ? t258737 : 1.0; })));
{ double i_102706 = 0.0;
for (; (i_102706 < 5.0); (i_102706 = (i_102706 + 1.0))) {
(void)(s2_102705->v = Value(Jmod((num(s2_102705->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w19343, "", 0, {Value(reinterpret_cast<uint64_t>(s2_102705), 0)}, 2));
}
// tick 163288
Value w19409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259404 = c[0]; if (t259404.undef()) t259404 = Value(array()); Value alive2_102908 = t259404; 
Value c2_102909 = get(self, NM(1992), SITE(171019));
if (!truthy(c2_102909)) {
{
(void)({ const Value t259405 = get(self, NM(1358), SITE(171020)); invoke(t259405, NM(178), SITE(171021), nullptr, uint32_t(0)); });
(void)({ const Value t259406 = Value(object()); set(self, NM(1444), t259406, SITE(171022)); t259406; });
return undefined;
}
}
if (equal(({ Value t259408; t259408 = ({ const Value t259409 = get(self, NM(1993), SITE(171023)); if (t259409.none()) goto L259407; get(t259409, NM(3634), SITE(171024)); }); L259407: t259408; }), c2_102909)) {
(void)({ const Value t259410 = get(get(self, NM(1993), SITE(171025)), NM(627), SITE(171026)); ({ const Value t259411[] = {Value(({ Value t259412 = get(self, NM(627), SITE(171027)); (num(t259412) * num(get(self, NM(3720), SITE(171028)))); })), get(c2_102909, NM(3625), SITE(171029)), Value((less(get(self, NM(3720), SITE(171030)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t259410, NM(3627), SITE(171031), t259411, uint32_t(3)); }); });
}
(void)({ const Value t259413 = get(c2_102909, NM(3625), SITE(171032)); set(self, NM(820), t259413, SITE(171033)); t259413; });
if (truthy(({ const Value t259414 = get(get(self, NM(1358), SITE(171034)), NM(177), SITE(171035)); !truthy(t259414) ? t259414 : Value(!truthy(get(self, NM(2077), SITE(171036)))); }))) {
(void)({ const Value t259416 = ({ const Value t259415[] = {Value(function(w19410, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2338), SITE(171037)), undefined, t259415, uint32_t(2)); }); set(self, NM(2077), t259416, SITE(171038)); t259416; });
}
for (Walk t259417(({ Arr* t259418 = array(1); spread(t259418, get(self, NM(1358), SITE(171039))); Value{t259418}; })); t259417.next();) { Value v_102910 = t259417.now();
{
if (truthy(get(v_102910, NM(928), SITE(171040)))) {
{
(void)({ const Value t259419 = get(self, NM(1358), SITE(171041)); ({ const Value t259420[] = {v_102910}; invoke(t259419, NM(496), SITE(171042), t259420, uint32_t(1)); }); });
continue;
}
}
Value own8_102911 = get(get(v_102910, NM(112), SITE(171043)), NM(957), SITE(171044)); Value a2_102912 = get(c2_102909, NM(3625), SITE(171045));
if (truthy(({ const Value t259423 = own8_102911; !truthy(t259423) ? t259423 : Value(!truthy(({ const Value t259421 = alive2_102908; ({ const Value t259422[] = {own8_102911}; invoke(t259421, NM(277), SITE(171046), t259422, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t259425 = ({ const Value t259424 = get(own8_102911, NM(3971), SITE(171047)); truthy(t259424) ? t259424 : get(v_102910, NM(75), SITE(171048)); }); truthy(t259425) ? t259425 : Value(less(get(v_102910, NM(100), SITE(171049)), a2_102912, 1)); }))) {
(void)({ const Value t259426 = self; ({ const Value t259427[] = {v_102910, Value((truthy(get(own8_102911, NM(3971), SITE(171050))) ? 0.05 : 0.12))}; invoke(t259426, NM(913), SITE(171051), t259427, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t259428 = get(v_102910, NM(100), SITE(171052)); less(t259428, add(a2_102912, Value(0.02)), 1); }) && ({ double t259431 = std::fabs(num(({ const Value t259429 = self; ({ const Value t259430[] = {v_102910}; invoke(t259429, NM(1192), SITE(171053), t259430, uint32_t(1)); }); }))); (t259431 > G.LATE5_5202); }))) {
{
(void)({ const Value t259432 = null; set(get(v_102910, NM(845), SITE(171054)), NM(3655), t259432, SITE(171055)); t259432; });
{ try {
(void)({ const Value t259434 = get(v_102910, NM(845), SITE(171056)); invoke(t259434, NM(944), SITE(171057), nullptr, uint32_t(0)); });
(void)({ const Value t259435 = get(v_102910, NM(236), SITE(171058)); invoke(t259435, NM(3562), SITE(171059), nullptr, uint32_t(0)); });
}
 catch (Thrown& t259433) { (void)t259433; 
} }
(void)({ const Value t259436 = self; ({ const Value t259437[] = {c2_102909, v_102910}; invoke(t259436, NM(1188), SITE(171060), t259437, uint32_t(2)); }); });
}
}
if (truthy(get(v_102910, NM(75), SITE(171061)))) {
{
double e_102913 = ({ double t259442 = ({ Value t259441 = ({ const Value t259438 = v_102910; invoke(t259438, NM(75), SITE(171062), nullptr, uint32_t(0)); }); (num(t259441) - num(({ const Value t259440 = ({ const Value t259439 = get(c2_102909, NM(3969), SITE(171063)); truthy(t259439) ? t259439 : get(c2_102909, NM(3970), SITE(171064)); }); truthy(t259440) ? t259440 : Value(0.0); }))); }); (t259442 - (num(get(v_102910, NM(857), SITE(171065))) / 2.0)); });
if ((e_102913 < 0.05)) {
{
Value s2_102914 = add(a2_102912, Value(Jmax(0.0, e_102913)));
(void)({ const Value t259443 = get(get(v_102910, NM(236), SITE(171066)), NM(627), SITE(171067)); ({ const Value t259444[] = {a2_102912}; invoke(t259443, NM(3626), SITE(171068), t259444, uint32_t(1)); }); });
(void)({ const Value t259445 = get(get(v_102910, NM(236), SITE(171069)), NM(627), SITE(171070)); ({ const Value t259446[] = {get(v_102910, NM(474), SITE(171071)), a2_102912}; invoke(t259445, NM(3650), SITE(171072), t259446, uint32_t(2)); }); });
(void)({ const Value t259447 = get(get(v_102910, NM(236), SITE(171073)), NM(627), SITE(171074)); ({ const Value t259448[] = {get(v_102910, NM(474), SITE(171075)), s2_102914}; invoke(t259447, NM(3650), SITE(171076), t259448, uint32_t(2)); }); });
(void)({ const Value t259449 = get(get(v_102910, NM(236), SITE(171077)), NM(627), SITE(171078)); ({ const Value t259450[] = {Value(0.0), add(s2_102914, get(v_102910, NM(857), SITE(171079)))}; invoke(t259449, NM(3651), SITE(171080), t259450, uint32_t(2)); }); });
{ try {
(void)({ const Value t259452 = get(v_102910, NM(845), SITE(171081)); ({ const Value t259453[] = {add(add(s2_102914, get(v_102910, NM(857), SITE(171082))), Value(0.02))}; invoke(t259452, NM(944), SITE(171083), t259453, uint32_t(1)); }); });
}
 catch (Thrown& t259451) { (void)t259451; 
} }
(void)({ const Value t259454 = get(self, NM(1358), SITE(171084)); ({ const Value t259455[] = {v_102910}; invoke(t259454, NM(496), SITE(171085), t259455, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 163844
Value w19497(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_103090 = c.fn->held_()[0];  Value p2_103155 = c[0]; 
return f5321(p2_103155, get(self, NM(122), SITE(172161)), s2_103090);
}
// function 164043
Value w19534(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_103266 = c.fn->held_()[0];  Value id_103274 = c[0]; 
Value l_103275 = element(G.BY_5167, id_103274);
if (truthy(l_103275)) {
(void)({ Value t260802 = get(self, NM(2088), SITE(172432)); ({ const Value t260801 = element(l_103275, 3.0); set(t260802, NM(2317), t260801, SITE(172433)); t260801; }); });
}
(void)({ Value t260804; t260804 = ({ const Value t260805 = app_103266; const Value t260806 = get(t260805, NM(2286), SITE(172434)); if (t260806.none()) goto L260803; ({ const Value t260807[] = {get(self, NM(360), SITE(172435)), id_103274}; call(t260806, t260805, t260807, uint32_t(2)); }); }); L260803: t260804; });
return undefined;
}
// spot4 164375
Value w19602(const Call& c) { (void)c;     Value P14_103449 = c[0]; 
return Value(({ Value t261263 = add(get(P14_103449, NM(126), SITE(172865)), Value(0.3)); Jmin(num(t261263), (num(get(P14_103449, NM(300), SITE(172866))) - 1.6)); }));
}
// title 164717
Value w19652(const Call& c) { Globals& G = *now_; (void)c;     Value d_103570 = c[0]; 
return made(SHAPE(2611), {glue({get(d_103570, NM(2058), SITE(173004)), TX(16842), get(d_103570, NM(395), SITE(173005))}), listed({({ const Value t261457[] = {d_103570, made(SHAPE(2691), {TX(3335), Value(17.7), Value(0.0), Value(function(w19653, "play", 1, {d_103570}, 2))})}; call(G.at13_5272, undefined, t261457, uint32_t(2)); })})});
}
// step 165907
Value w19815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104151 = c[0]; 
if ((!looseEqual(get(self, NM(1313), SITE(174125)), null) && ({ Value t263135 = ({ const Value t263131 = self; const Value t263133 = get(t263131, NM(1313), SITE(174126)); const Value t263134 = add(t263133, dt_104151); set(t263131, NM(1313), t263134, SITE(174127)); t263134; }); less(t263135, Value(G.SIGNED_5352), 1); }))) {
return ({ const Value t263136 = self; ({ const Value t263137[] = {TX(3013)}; invoke(t263136, NM(2798), SITE(174128), t263137, uint32_t(1)); }); });
}
(void)({ const Value t263138 = self; const Value t263140 = get(t263138, NM(830), SITE(174129)); const Value t263141 = add(t263140, dt_104151); set(t263138, NM(830), t263141, SITE(174130)); t263141; });
Value id_104152 = get(self, NM(101), SITE(174131)); Value was_104153 = get(self, NM(122), SITE(174132));
if (truthy(id_104152)) {
{
Value t_104157 = add(get(self, NM(122), SITE(174133)), dt_104151);
if (equal(id_104152, TX(3014))) {
{
(void)({ const Value t263142 = self; invoke(t263142, NM(1840), SITE(174134), nullptr, uint32_t(0)); });
Value live3_104159 = ({ const Value t263144 = get(self, NM(1916), SITE(174135)); !truthy(t263144) ? t263144 : ({ const Value t263143 = get(get(self, NM(3526), SITE(174136)), NM(932), SITE(174137)); invoke(t263143, NM(2101), SITE(174138), nullptr, uint32_t(0)); }); });
if (truthy(get(self, NM(336), SITE(174139)))) {
(void)({ const Value t263145 = self; const Value t263147 = get(t263145, NM(2136), SITE(174140)); const Value t263148 = add(t263147, dt_104151); set(t263145, NM(2136), t263148, SITE(174141)); t263148; });
} else {
if (truthy((truthy(live3_104159) ? ({ const Value t263149 = get(get(self, NM(3526), SITE(174142)), NM(932), SITE(174143)); invoke(t263149, NM(1450), SITE(174144), nullptr, uint32_t(0)); }) : Value(({ Value t263150 = t_104157; less(t263150, Value((G.START4_5312 + 0.45)), 1); }))))) {
{
(void)({ const bool t263151 = true; set(self, NM(336), Value(t263151), SITE(174145)); t263151; });
(void)({ const double t263152 = 0.0; set(self, NM(2136), Value(t263152), SITE(174146)); t263152; });
(void)({ const double t263154 = ({ Value t263153 = t_104157; Jmax(num(t263153), G.START4_5312); }); set(self, NM(3999), Value(t263154), SITE(174147)); t263154; });
(void)({ const Value t263156 = (t_104157 = Value(({ Value t263155 = t_104157; Jmax(num(t263155), G.START4_5312); }))); set(self, NM(122), t263156, SITE(174148)); t263156; });
}
} else {
if (truthy(({ const Value t263159 = ({ const Value t263158 = live3_104159; !truthy(t263158) ? t263158 : Value(({ Value t263157 = t_104157; less(t263157, Value((G.START4_5312 + 0.42)), 1); })); }); !truthy(t263159) ? t263159 : Value(less(get(self, NM(1444), SITE(174149)), Value(3.0), 0)); }))) {
{
(void)({ const Value t263160 = self; const Value t263162 = get(t263160, NM(1444), SITE(174150)); const Value t263163 = add(t263162, dt_104151); set(t263160, NM(1444), t263163, SITE(174151)); t263163; });
(void)(t_104157 = Value((G.START4_5312 + 0.42)));
}
}
}
}
}
}
(void)({ const Value t263164 = t_104157; set(self, NM(122), t263164, SITE(174152)); t263164; });
Value snd_104158 = get(get(self, NM(3526), SITE(174153)), NM(902), SITE(174154));
while ((({ Value t263165 = get(self, NM(3622), SITE(174155)); less(t263165, lengthOf(element(G.CUES_5355, id_104152), SITE(174156)), 0); }) && ({ Value t263168 = element(({ Value t263166 = element(G.CUES_5355, id_104152); element(t263166, get(self, NM(3622), SITE(174157))); }), 0.0); less(t263168, ({ Value t263167 = t_104157; add(t263167, Value(G.AHEAD2_5201)); }), 2); }))) {
{
const Value t263174 = listOf(({ Value t263173 = element(G.CUES_5355, id_104152); element(t263173, ({ const Value t263169 = self; const double t263171 = num(get(t263169, NM(3622), SITE(174158))); const double t263172 = (t263171 + 1.0); set(t263169, NM(3622), Value(t263172), SITE(174159)); t263171; })); })); Value at14_104160 = element(t263174, 0.0); Value k_104161 = element(t263174, 1.0); Value dB_104162 = element(t263174, 2.0); Value side7_104163 = element(t263174, 3.0); Value behind6_104164 = element(t263174, 4.0);
if (truthy(snd_104158)) {
{
(void)({ const Value t263175 = (truthy(behind6_104164) ? TX(2848) : TX(4086)); set(snd_104158, NM(419), t263175, SITE(174160)); t263175; });
(void)({ const Value t263176 = snd_104158; ({ const Value t263177[] = {k_104161, dB_104162, side7_104163, Value(function(w19816, "", 0, {at14_104160, self}, 2)), null, made(SHAPE(2710), {behind6_104164})}; invoke(t263176, NM(890), SITE(174161), t263177, uint32_t(6)); }); });
}
}
}
}
if (({ bool t263179 = less(was_104153, element(G.END_5350, id_104152), 0); !(t263179 == ({ Value t263178 = t_104157; less(t263178, element(G.END_5350, id_104152), 0); })); })) {
(void)({ const Value t263180 = self; invoke(t263180, NM(1954), SITE(174162), nullptr, uint32_t(0)); });
}
}
}
for (Walk t263181(listed({TX(3014), TX(3012), TX(3013)})); t263181.next();) { Value k_104165 = t263181.now();
{
Value a2_104166 = ({ const Value t263182 = element(get(self, NM(3592), SITE(174163)), k_104165); truthy(t263182) ? t263182 : Value(0.0); }); double to_104167 = (equal(k_104165, id_104152) ? 1.0 : 0.0);
(void)({ Value t263185 = get(self, NM(3592), SITE(174164)); ({ const Value t263184 = ((std::fabs((to_104167 - num(a2_104166))) < 0.004) ? Value(to_104167) : add(a2_104166, Value(({ double t263183 = (to_104167 - num(a2_104166)); (t263183 * (1.0 - std::exp(((-num(dt_104151)) * 7.0)))); })))); put(t263185, k_104165, t263184); t263184; }); });
}
}
Value c2_104154 = get(self, NM(1343), SITE(174165)); Value g_104155 = ({ const Value t263186 = self; invoke(t263186, NM(1463), SITE(174166), nullptr, uint32_t(0)); }); double q2_104156 = (1.0 - std::exp(((-num(dt_104151)) * 3.4)));
for (Keys t263187(g_104155); t263187.next();) { Value k_104168 = t263187.now();
(void)({ const Value t263191 = ((std::fabs(({ Value t263190 = element(g_104155, k_104168); (num(t263190) - num(element(c2_104154, k_104168))); })) < 0.0008) ? element(g_104155, k_104168) : ({ Value t263189 = element(c2_104154, k_104168); add(t263189, Value((({ Value t263188 = element(g_104155, k_104168); (num(t263188) - num(element(c2_104154, k_104168))); }) * q2_104156))); })); put(c2_104154, k_104168, t263191); t263191; });
}
(void)({ Value t263194 = get(self, NM(1125), SITE(174169)); ({ const double t263193 = Jmin(1.0, num(({ Value t263192 = get(get(self, NM(1125), SITE(174167)), NM(588), SITE(174168)); add(t263192, Value((num(dt_104151) / 0.45))); }))); set(t263194, NM(588), Value(t263193), SITE(174170)); t263193; }); });
(void)({ const Value t263195 = self; invoke(t263195, NM(4005), SITE(174171), nullptr, uint32_t(0)); });
return undefined;
}
// function 166466
Value w19866(const Call& c) { Globals& G = *now_; (void)c;     Value p_104505 = c[0]; 
(void)({ const Value t264032 = p_104505; ({ const Value t264033[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5339, G.INK17_5340, Value(0.0052)}; invoke(t264032, NM(175), SITE(174973), t264033, uint32_t(7)); }); });
(void)({ const Value t264034 = p_104505; ({ const Value t264035[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU82_5339, TX(2625), Value(0.003)}; invoke(t264034, NM(175), SITE(174974), t264035, uint32_t(7)); }); });
(void)({ const Value t264036 = p_104505; ({ const Value t264037[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(7000), Value(0.005)}; invoke(t264036, NM(183), SITE(174975), t264037, uint32_t(3)); }); });
return undefined;
}
// put 166876
Value w19934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104723 = c[0]; 
Value say5_104724 = glue({(truthy(lengthOf(get(d_104723, NM(2047), SITE(175284)), SITE(175285))) ? add(({ const Value t264501 = ({ const Value t264499 = get(d_104723, NM(2047), SITE(175281)); ({ const Value t264500[] = {Value(function(w19935, "", 1, {d_104723}, 2))}; invoke(t264499, NM(16), SITE(175282), t264500, uint32_t(1)); }); }); ({ const Value t264502[] = {TX(2680)}; invoke(t264501, NM(17), SITE(175283), t264502, uint32_t(1)); }); }), TX(2762)) : TX(2)), TX(17179), ({ const Value t264503 = d_104723; ({ const Value t264504[] = {get(d_104723, NM(939), SITE(175286))}; invoke(t264503, NM(885), SITE(175287), t264504, uint32_t(1)); }); })});
(void)({ const Value t264505 = get(self, NM(82), SITE(175288)); ({ const Value t264506[] = {TX(4822), say5_104724}; invoke(t264505, NM(2356), SITE(175289), t264506, uint32_t(2)); }); });
if (({ Value t264510 = ({ Value t264508; t264508 = ({ const Value t264509 = get(self, NM(217), SITE(175290)); if (t264509.none()) goto L264507; get(t264509, NM(193), SITE(175291)); }); L264507: t264508; }); equal(t264510, get(d_104723, NM(193), SITE(175292))); })) {
{
(void)({ const Value t264511 = d_104723; set(self, NM(217), t264511, SITE(175293)); t264511; });
(void)({ const Value t264512 = self; invoke(t264512, NM(2278), SITE(175294), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t264513 = self; ({ const Value t264514[] = {d_104723, ({ Value t264516 = get(d_104723, NM(100), SITE(175295)); f5979(t264516, ({ const Value t264515[] = {get(d_104723, NM(2047), SITE(175296))}; call(G.slipsOf_5385, undefined, t264515, uint32_t(1)); })); }), lengthOf(get(d_104723, NM(2047), SITE(175297)), SITE(175298))}; invoke(t264513, NM(1188), SITE(175299), t264514, uint32_t(3)); }); });
return undefined;
}
// function 166929
Value w19942(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_104747 = c.fn->held_()[0];  Value p2_104748 = c[0]; 
(void)({ const Value t264601 = p2_104748; ({ const Value t264602[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t264601, NM(315), SITE(175360), t264602, uint32_t(4)); }); });
(void)({ const Value t264603 = p2_104748; ({ const Value t264604[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6199)}; invoke(t264603, NM(221), SITE(175361), t264604, uint32_t(2)); }); });
(void)({ const Value t264605 = p2_104748; ({ const Value t264606[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t264607 = p2_104748; ({ const Value t264608[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17190)}), listed({Value(0.5), TX(17191)}), listed({Value(1.0), TX(17192)})}; invoke(t264607, NM(236), SITE(175362), t264608, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t264605, NM(126), SITE(175363), t264606, uint32_t(7)); }); });
(void)({ const Value t264609 = p2_104748; ({ const Value t264610[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17193), G.INK18_5366, Value(0.0), Value(0.0016)}; invoke(t264609, NM(126), SITE(175364), t264610, uint32_t(8)); }); });
(void)({ const Value t264611 = p2_104748; ({ const Value t264612[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w19943, "", 1, {q2_104747}, 2))}; invoke(t264611, NM(290), SITE(175365), t264612, uint32_t(5)); }); });
(void)({ const Value t264613 = p2_104748; ({ const Value t264614[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1707), Value(0.003)}; invoke(t264613, NM(183), SITE(175366), t264614, uint32_t(3)); }); });
(void)({ const Value t264615 = p2_104748; ({ const Value t264616[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13740), Value(0.003)}; invoke(t264615, NM(183), SITE(175367), t264616, uint32_t(3)); }); });
return undefined;
}
// cup3 167516
Value w20023(const Call& c) { (void)c;     Value p_105124 = c[0]; Value a2_105125 = c[1]; Value y_105126 = c[2]; Value c2_105127 = c[3]; 
return ({ const Value t265445 = p_105124; ({ const Value t265446[] = {a2_105125, y_105126, Value(function(w20024, "", 1, {c2_105127}, 2))}; invoke(t265445, NM(431), SITE(175904), t265446, uint32_t(3)); }); });
}
// pumpAt 167532
Value w20027(const Call& c) { Globals& G = *now_; (void)c;     Value p_105145 = c[0]; Value a2_105146 = c[1]; Value n3_105147 = c[2]; Value t265477 = c[3]; if (t265477.undef()) t265477 = Value((G.BACK6_5417 - 0.06)); Value y_105148 = t265477; 
return ({ const Value t265478 = p_105145; ({ const Value t265479[] = {a2_105146, y_105148, Value(function(w20028, "", 1, {n3_105147}, 2))}; invoke(t265478, NM(431), SITE(175912), t265479, uint32_t(3)); }); });
}
// one8 167641
Value f20041(Value p_105222, double w_105218, double h4_105219, Value k_105216, Value q2_105215) { 
return ({ const Value t265707 = p_105222; ({ const Value t265708[] = {Value((w_105218 / 2.0)), Value((h4_105219 - (0.06 * num(k_105216)))), Value(function(w20042, "", 1, {q2_105215}, 2))}; invoke(t265707, NM(53), SITE(176008), t265708, uint32_t(3)); }); });
}
// live 168161
Value w20118(const Call& c) { Globals& G = *now_; (void)c;     Value p_105433 = c[0]; Value t_105434 = c[1]; 
(void)({ const Value t266264[] = {p_105433, Value(1.9), TX(721), ({ Obj* t266265 = object(3); t266265->put(NM(122), t_105434); t266265->put(NM(114), Value(1.0)); copyInto(t266265, (less(t_105434, Value(1.8), 0) ? made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t266266[] = {Value((num(t_105434) * 11.0))}; call(G.sin9_5418, undefined, t266266, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_105434, Value(5.4), 0) ? made(SHAPE(551), {TX(731)}) : made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.34), Value((0.02 + ({ double t266268 = (0.05 * Jmax(0.0, num(({ const Value t266267[] = {Value(((num(t_105434) - 5.4) * 6.0))}; call(G.sin9_5418, undefined, t266267, uint32_t(1)); })))); (t266268 * (less(t_105434, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t266265}; })}; call(G.man2_5423, undefined, t266264, uint32_t(4)); });
(void)({ const Value t266269[] = {p_105433, Value(5.0), Value(0.6)}; call(G.bar2_5442, undefined, t266269, uint32_t(3)); });
(void)({ const Value t266270[] = {p_105433, Value(2.55)}; call(G.till_5443, undefined, t266270, uint32_t(2)); });
(void)({ const Value t266271 = p_105433; ({ const Value t266272[] = {Value(4.1), Value(0.99), Value(function(w20119, "", 1, {}, 2))}; invoke(t266271, NM(431), SITE(176252), t266272, uint32_t(3)); }); });
return undefined;
}
// function 168397
Value w20161(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105531 = c[0]; 
(void)({ const Value t266575 = p2_105531; ({ const Value t266576[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17384), G.INK20_5413, Value(0.01)}; invoke(t266575, NM(126), SITE(176355), t266576, uint32_t(7)); }); });
(void)({ const Value t266577 = p2_105531; ({ const Value t266578[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4111), Value(0.0)}; invoke(t266577, NM(126), SITE(176356), t266578, uint32_t(6)); }); });
return undefined;
}
// live 168488
Value w20175(const Call& c) { Globals& G = *now_; (void)c;     Value p_105566 = c[0]; Value t_105567 = c[1]; 
Value C5_105568 = listed({TX(16544), TX(4073), TX(17450), TX(17449), TX(1738), TX(17283), TX(17451), TX(17452)}); Value H6_105569 = listed({TX(17453), TX(6165), TX(4319), TX(4471), TX(17454), TX(17358)}); Value K_105570 = listed({TX(4472), TX(17455), TX(3834), TX(17456), TX(17457)}); Value A3_105571 = listed({TX(959), TX(950), TX(470), TX(2201), TX(60), TX(791), TX(974), TX(58), TX(988), TX(2201), TX(60), TX(731)});
{ double r_105572 = 1.0;
for (; (r_105572 >= 0.0); (r_105572 = (r_105572 - 1.0))) {
{ double i_105573 = 0.0;
for (; (i_105573 < 12.0); (i_105573 = (i_105573 + 1.0))) {
{
double n3_105574 = ({ double t266706 = (r_105572 * 12.0); (t266706 + i_105573); }); double a2_105575 = ({ double t266709 = ({ double t266707 = (2.35 + (i_105573 * 0.57)); (t266707 + (truthy(r_105572) ? 0.28 : 0.0)); }); (t266709 + (0.1 * (num(({ const Value t266708[] = {Value(n3_105574), Value(1.0)}; call(G.hash_226, undefined, t266708, uint32_t(2)); })) - 0.5))); }); double z_105576 = std::floor(({ Value t266712 = add(t_105567, Value((9.0 * num(({ const Value t266710[] = {Value(n3_105574), Value(2.0)}; call(G.hash_226, undefined, t266710, uint32_t(2)); }))))); (num(t266712) / (1.6 + (1.5 * num(({ const Value t266711[] = {Value(n3_105574), Value(3.0)}; call(G.hash_226, undefined, t266711, uint32_t(2)); }))))); })); Value act5_105577 = element(A3_105571, double(i32(({ Value t266714 = ({ const Value t266713[] = {Value(n3_105574), Value(z_105576), Value(4.0)}; call(G.hash_226, undefined, t266713, uint32_t(3)); }); (num(t266714) * num(lengthOf(A3_105571, SITE(176399)))); })) | i32(0.0))); Value g_105578 = add(t_105567, Value((7.0 * num(({ const Value t266715[] = {Value(n3_105574), Value(5.0)}; call(G.hash_226, undefined, t266715, uint32_t(2)); }))))); bool girl_105579 = less(({ const Value t266716[] = {Value(n3_105574), Value(6.0)}; call(G.hash_226, undefined, t266716, uint32_t(2)); }), Value(0.5), 0);
Value o_105580 = (equal(act5_105577, TX(2201)) ? made(SHAPE(883), {made(SHAPE(608), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t266717[] = {Value((num(g_105578) * 4.0))}; call(G.sin9_5418, undefined, t266717, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t266718[] = {Value((num(g_105578) * 4.0))}; call(G.sin9_5418, undefined, t266718, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(551), {act5_105577}));
(void)({ const Value t266719[] = {p_105566, Value(a2_105575), TX(944), ({ Obj* t266720 = object(11); t266720->put(NM(122), g_105578); t266720->put(NM(135), Value((0.6 + (0.1 * num(({ const Value t266721[] = {Value(n3_105574), Value(7.0)}; call(G.hash_226, undefined, t266721, uint32_t(2)); })))))); t266720->put(NM(114), Value((less(({ const Value t266722[] = {Value(n3_105574), Value(z_105576), Value(8.0)}; call(G.hash_226, undefined, t266722, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t266720->put(NM(130), element(C5_105568, double(i32((num(({ const Value t266723[] = {Value(n3_105574), Value(9.0)}; call(G.hash_226, undefined, t266723, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t266720->put(NM(131), (less(({ const Value t266724[] = {Value(n3_105574), Value(10.0)}; call(G.hash_226, undefined, t266724, uint32_t(2)); }), Value(0.5), 0) ? TX(17458) : TX(17344))); t266720->put(NM(132), element(H6_105569, double(i32((num(({ const Value t266725[] = {Value(n3_105574), Value(11.0)}; call(G.hash_226, undefined, t266725, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t266720->put(NM(133), element(K_105570, double(i32((num(({ const Value t266726[] = {Value(n3_105574), Value(12.0)}; call(G.hash_226, undefined, t266726, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t266720->put(NM(534), Value(((girl_105579 && less(({ const Value t266727[] = {Value(n3_105574), Value(13.0)}; call(G.hash_226, undefined, t266727, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t266720->put(NM(152), Value((girl_105579 ? 1.0 : 0.0))); copyInto(t266720, o_105580); t266720->put(NM(315), Value(0.0)); Value{t266720}; }), Value((truthy(r_105572) ? 0.17 : 0.0))}; call(G.man2_5423, undefined, t266719, uint32_t(5)); });
(void)({ const Value t266728 = p_105566; ({ const Value t266729[] = {Value(a2_105575), Value(0.2), Value(0.3), Value(0.03)}; invoke(t266728, NM(315), SITE(176400), t266729, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t266730[] = {p_105566, Value(1.72), TX(17459), ({ Obj* t266731 = object(4); t266731->put(NM(122), t_105567); t266731->put(NM(114), Value(((less(t_105567, Value(3.0), 1) && less(t_105567, Value(5.4), 0)) ? 1.0 : (-1.0)))); t266731->put(NM(113), TX(941)); copyInto(t266731, (less(t_105567, Value(5.4), 1) ? made(SHAPE(883), {made(SHAPE(1392), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t266731}; })}; call(G.man2_5423, undefined, t266730, uint32_t(4)); });
return undefined;
}
// function 169644
Value w20341(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106107 = c[0]; 
{ double i_106108 = 0.0;
for (; (i_106108 < 30.0); (i_106108 = (i_106108 + 1.0))) {
{
(void)({ const Value t268054 = p2_106107; ({ const Value t268055[] = {listed({listed({Value((i_106108 * 0.075)), Value(0.025)}), listed({Value(((i_106108 * 0.075) + 0.055)), Value(0.025)})}), TX(4044), Value(0.009)}; invoke(t268054, NM(255), SITE(177085), t268055, uint32_t(3)); }); });
(void)({ const Value t268056 = p2_106107; ({ const Value t268057[] = {Value(((i_106108 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1636), Value(0.005)}; invoke(t268056, NM(112), SITE(177086), t268057, uint32_t(6)); }); });
}
} }
for (Walk t268058(listed({Value(0.42), Value(1.17), Value(1.92)})); t268058.next();) { Value x_106109 = t268058.now();
(void)({ const Value t268059 = p2_106107; ({ const Value t268060[] = {listed({listed({x_106109, Value(0.02)}), listed({add(x_106109, Value(0.03)), Value((-0.03))}), listed({x_106109, Value((-0.045))}), listed({Value((num(x_106109) - 0.03)), Value((-0.03))})}), TX(17598), G.INK21_5468, Value(0.002)}; invoke(t268059, NM(221), SITE(177087), t268060, uint32_t(4)); }); });
}
return undefined;
}
// function 169743
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value p_106143 = c[0]; Value t_106144 = c[1]; 
double u_106145 = (Jmod(num(t_106144), 9.0) / 1.1);
if ((u_106145 < 1.0)) {
(void)({ const Value t268188[] = {p_106143, made(SHAPE(1043), {Value(6.0), Value(2.0)}), ({ const Value t268189[] = {Value((-3.0)), Value(9.0), Value(u_106145)}; call(G.mix39_5470, undefined, t268189, uint32_t(3)); }), Value(1.0), made(SHAPE(1045), {Value((num(t_106144) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5427, undefined, t268188, uint32_t(6)); });
}
return undefined;
}
// live 169914
Value w20386(const Call& c) { Globals& G = *now_; (void)c;     Value p_106205 = c[0]; Value t_106206 = c[1]; Value q3_106207 = c[2]; 
(void)({ const Value t268416 = q3_106207; ({ const Value t268417[] = {p_106205, t_106206, TX(2973), Value(1.65), made(SHAPE(551), {TX(60)})}; invoke(t268416, NM(1977), SITE(177232), t268417, uint32_t(5)); }); });
(void)({ const Value t268418 = p_106205; ({ const Value t268419[] = {Value(3.2), Value(0.0), Value(function(w20387, "", 1, {}, 2))}; invoke(t268418, NM(431), SITE(177233), t268419, uint32_t(3)); }); });
(void)({ const Value t268420[] = {p_106205, t_106206, Value(3.22), Value(0.86)}; call(G.steam3_5431, undefined, t268420, uint32_t(4)); });
(void)({ const Value t268421 = q3_106207; ({ const Value t268422[] = {p_106205, t_106206, TX(2776), Value(4.05), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268421, NM(1977), SITE(177234), t268422, uint32_t(5)); }); });
Value a2_106208 = ({ const Value t268423 = q3_106207; ({ const Value t268424[] = {p_106205, t_106206, TX(14614), Value(6.7), made(SHAPE(2796), {Value((-1.0)), TX(17754), TX(17754), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t268423, NM(1977), SITE(177235), t268424, uint32_t(6)); }); });
if (!equal(a2_106208, null)) {
{
(void)({ const Value t268425 = p_106205; ({ const Value t268426[] = {a2_106208, Value(0.0), Value(function(w20389, "", 1, {}, 2))}; invoke(t268425, NM(431), SITE(177236), t268426, uint32_t(3)); }); });
}
}
return undefined;
}
// lightout 169974
Value w20399(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(6.4), Value(0.55), listed({Value(84.0), Value(92.0), Value(120.0)}), listed({listed({Value(5.2), Value(1.4), Value(1.8), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)}), listed({Value(4.2), Value(0.5), Value(2.4), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(17665), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20400, "back", 3, {}, 2)), Value(function(w20401, "live", 3, {}, 2)), Value(function(w20402, "over", 1, {}, 2))});
}
// function 170535
Value w20491(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106493 = c.fn->held_()[0];  Value p_106494 = c[0]; Value w_106495 = c[1]; Value h4_106496 = c[2]; 
(void)({ const Value t269197[] = {p_106494, w_106495, h4_106496, ({ Obj* t269198 = object(3); t269198->put(NM(8), Value(0.3)); t269198->put(NM(135), Value(0.34)); copyInto(t269198, (equal(get(q2_106493, NM(919), SITE(177577)), TX(2957)) ? made(SHAPE(2828), {listed({TX(17855), TX(17856)}), TX(17857)}) : made(SHAPE(2829), {listed({TX(17858), TX(17859)}), listed({TX(17860), TX(17861)}), TX(17862), TX(17863), TX(17864), listed({Value(0.86), Value(0.1)})}))); Value{t269198}; })}; call(G.FAR13_5519, undefined, t269197, uint32_t(4)); });
return undefined;
}
// sitdown 170572
Value w20500(const Call& c) { (void)c;     Value q2_106526 = c[0]; 
return made(SHAPE(1036), {Value(2.7), Value(0.5), listed({Value(104.0), Value(110.0), Value(146.0)}), listed({listed({Value(1.0), Value(0.4), Value(1.2), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.7)})}), listed({listed({Value(1.2), TX(17665), Value((-18.0)), Value(0.8), Value(0.9)})}), Value(function(w20501, "back", 3, {}, 2)), Value(function(w20502, "live", 3, {}, 2)), Value(function(w20504, "over", 1, {}, 2))});
}
// waltnear 170888
Value w20567(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106737 = c[0]; 
return ({ const Value t269801[] = {Value(1.8), Value(0.0), Value(function(w20568, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(3937), Value((-20.0)), Value(0.5)})}), Value(function(w20569, "live", 3, {}, 2)), Value(function(w20574, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269801, uint32_t(4)); });
}
// bolts 171032
Value w20596(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106828 = c[0]; 
return ({ const Value t270020[] = {Value(0.9), Value(0.0), Value(function(w20597, "", 3, {}, 2)), made(SHAPE(2835), {(less(({ Value t270022; t270022 = ({ const Value t270023 = get(q2_106828, NM(302), SITE(177965)); if (t270023.none()) goto L270021; get(t270023, NM(115), SITE(177966)); }); L270021: t270022; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t270025; t270025 = ({ const Value t270026 = get(q2_106828, NM(302), SITE(177967)); if (t270026.none()) goto L270024; get(t270026, NM(115), SITE(177968)); }); L270024: t270025; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t270028; t270028 = ({ const Value t270029 = get(q2_106828, NM(302), SITE(177969)); if (t270029.none()) goto L270027; get(t270029, NM(115), SITE(177970)); }); L270027: t270028; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(17716), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(6955), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4408), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4408), Value((-8.0)), Value(0.5)})})), Value(function(w20598, "live", 3, {}, 2)), (less(({ Value t270031; t270031 = ({ const Value t270032 = get(q2_106828, NM(302), SITE(177971)); if (t270032.none()) goto L270030; get(t270032, NM(115), SITE(177972)); }); L270030: t270031; }), Value(20.0), 1) ? null : Value(function(w20601, "", 3, {}, 2)))})}; call(G.FLAT2_5511, undefined, t270020, uint32_t(4)); });
}
// function 171140
Value w20621(const Call& c) { Globals& G = *now_; (void)c;     Value p_106905 = c[0]; Value w_106906 = c[1]; Value h4_106907 = c[2]; 
(void)({ const Value t270198[] = {p_106905, w_106906, h4_106907, TX(4729), TX(18037)}; call(G.night10_5432, undefined, t270198, uint32_t(5)); });
(void)({ const Value t270199 = p_106905; ({ const Value t270200[] = {Value((-0.1)), Value((-0.1)), add(w_106906, Value(0.2)), Value((num(h4_106907) * 0.3)), TX(17814), Value(0.0)}; invoke(t270199, NM(126), SITE(178037), t270200, uint32_t(6)); }); });
return undefined;
}
// subtract 171235
Value w20642(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106970 = c[0]; 
return ({ const Value t270339[] = {Value(0.56), Value(0.0), Value(function(w20643, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20644, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270339, uint32_t(4)); });
}
// open 171794
Value w20736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(G.Runs_4881, NM(1516), SITE(178866)))) {
{
(void)({ const Value t271122 = get(G.Runs_4881, NM(1516), SITE(178867)); set(self, NM(1516), t271122, SITE(178868)); t271122; });
(void)({ const Value t271123 = TX(2); set(G.Runs_4881, NM(1516), t271123, SITE(178869)); t271123; });
}
}
(void)({ const Value t271126 = ({ const Value t271124 = get(get(self, NM(3526), SITE(178870)), NM(1519), SITE(178871)); ({ const Value t271125[] = {TX(4802), null}; invoke(t271124, NM(176), SITE(178872), t271125, uint32_t(2)); }); }); set(self, NM(77), t271126, SITE(178873)); t271126; });
if (truthy(({ const Value t271128 = get(self, NM(77), SITE(178874)); !truthy(t271128) ? t271128 : Value(({ Value t271127 = get(get(self, NM(77), SITE(178875)), NM(167), SITE(178876)); !equal(t271127, Value(G.VERSION_4597)); })); }))) {
(void)({ const Value t271129 = f5174(get(self, NM(77), SITE(178877))); set(self, NM(77), t271129, SITE(178878)); t271129; });
}
if (truthy(get(self, NM(77), SITE(178879)))) {
(void)f5168(get(self, NM(77), SITE(178880)));
}
(void)({ const Value t271130 = self; invoke(t271130, NM(900), SITE(178881), nullptr, uint32_t(0)); });
(void)({ const Value t271131 = listed({TX(2892)}); set(self, NM(53), t271131, SITE(178882)); t271131; });
if (truthy(({ Value t271133; t271133 = ({ const Value t271135 = ({ const Value t271134 = get(self, NM(77), SITE(178883)); if (t271134.none()) goto L271132; get(t271134, NM(2035), SITE(178884)); }); if (t271135.none()) goto L271132; get(t271135, NM(1290), SITE(178885)); }); L271132: t271133; }))) {
{
(void)eraseName(get(get(self, NM(77), SITE(178886)), NM(2035), SITE(178887)), NM(1290));
(void)({ const Value t271137 = ({ Value t271136 = get(self, NM(77), SITE(178888)); f5124(t271136, made(SHAPE(2866), {null, Value(0.0)})); }); set(self, NM(77), t271137, SITE(178889)); t271137; });
(void)({ const Value t271138 = self; invoke(t271138, NM(31), SITE(178890), nullptr, uint32_t(0)); });
(void)({ const Value t271139 = TX(18122); set(self, NM(1516), t271139, SITE(178891)); t271139; });
}
}
(void)({ const Value t271140 = null; set(self, NM(301), t271140, SITE(178892)); t271140; });
(void)({ const Value t271141 = self; invoke(t271141, NM(2103), SITE(178893), nullptr, uint32_t(0)); });
(void)({ const Value t271142 = get(self, NM(4026), SITE(178894)); invoke(t271142, NM(933), SITE(178895), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(77), SITE(178896)))) {
(void)({ const Value t271143 = self; invoke(t271143, NM(1876), SITE(178897), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(509), SITE(178898)), NM(101), SITE(178899)))) {
(void)({ const Value t271144 = get(self, NM(509), SITE(178900)); invoke(t271144, NM(833), SITE(178901), nullptr, uint32_t(0)); });
}
if (truthy(get(get(self, NM(2340), SITE(178902)), NM(101), SITE(178903)))) {
(void)({ const Value t271145 = get(self, NM(2340), SITE(178904)); invoke(t271145, NM(833), SITE(178905), nullptr, uint32_t(0)); });
}
(void)({ const Value t271146 = self; invoke(t271146, NM(307), SITE(178906), nullptr, uint32_t(0)); });
return undefined;
}
// steps_ 172175
Value w20794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107288 = c[0]; 
return glue({TX(18173), ({ const Value t271726[] = {get(g_107288, NM(1939), SITE(179585))}; call(G.h3_5544, undefined, t271726, uint32_t(1)); }), TX(18174), ({ const Value t271729 = ({ const Value t271727 = get(g_107288, NM(626), SITE(179586)); ({ const Value t271728[] = {Value(function(w20795, "", 1, {}, 2))}; invoke(t271727, NM(16), SITE(179587), t271728, uint32_t(1)); }); }); ({ const Value t271730[] = {TX(2)}; invoke(t271729, NM(17), SITE(179588), t271730, uint32_t(1)); }); }), TX(18175)});
}
// function 172229
Value w20821(const Call& c) { Globals& G = *now_; (void)c;     Value l_107351 = c[0]; 
return glue({TX(17044), ({ const Value t271953 = ({ const Value t271952[] = {l_107351}; call(G.h3_5544, undefined, t271952, uint32_t(1)); }); ({ const Value t271954[] = {regex(TX(18225), "g"), TX(18226)}; invoke(t271953, NM(1537), SITE(179814), t271954, uint32_t(2)); }); }), TX(4801)});
}
// function 172259
Value w20839(const Call& c) { (void)c;     Value c2_107387 = c[0]; 
return Value(equal(({ Value t272114; t272114 = ({ const Value t272115 = get(c2_107387, NM(922), SITE(179958)); if (t272115.none()) goto L272113; element(t272115, 0.0); }); L272113: t272114; }), TX(3335)));
}
// function 172339
Value w20872(const Call& c) { (void)c;     Value c2_107479 = c[0]; 
return ({ const Value t272309 = ({ const Value t272308 = get(c2_107479, NM(2059), SITE(180185)); truthy(t272308) ? t272308 : Value(array()); }); ({ const Value t272310[] = {Value(function(w20873, "", 2, {}, 2))}; invoke(t272309, NM(472), SITE(180186), t272310, uint32_t(1)); }); });
}
// function 172344
Value w20876(const Call& c) { (void)c;     Value c2_107487 = c[0]; 
return get(c2_107487, NM(1962), SITE(180201));
}
// function 173149
Value w20983(const Call& c) { Globals& G = *now_; (void)c;     Value e_107658 = c[0]; 
if (!truthy(call(G.ended_5626, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_107659 = !truthy(get(({ const Value t273114[] = {TX(4762)}; call(G.__5557, undefined, t273114, uint32_t(1)); }), NM(952), SITE(180915)));
if (truthy(({ const bool t273117 = up6_107659; !t273117 ? Value(t273117) : ({ const Value t273115 = get(e_107658, NM(3548), SITE(180916)); ({ const Value t273116[] = {TX(18465)}; invoke(t273115, NM(3549), SITE(180917), t273116, uint32_t(1)); }); }); }))) {
{
(void)f6038(false);
(void)(G.swallow_5628 = ({ const Value t273118 = global(NM(1028), SITE(180918)); invoke(t273118, NM(939), SITE(180919), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t273119 = get(e_107658, NM(3548), SITE(180920)); ({ const Value t273120[] = {TX(18466)}; invoke(t273119, NM(3549), SITE(180921), t273120, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_107660 = ({ const Value t273121 = get(e_107658, NM(3548), SITE(180922)); ({ const Value t273122[] = {TX(18467)}; invoke(t273121, NM(3549), SITE(180923), t273122, uint32_t(1)); }); });
if (truthy(({ const Value t273123 = pedal2_107660; !truthy(t273123) ? t273123 : Value(!up6_107659); }))) {
return undefined;
}
(void)f6038(!up6_107659);
(void)({ const Value t273124 = e_107658; invoke(t273124, NM(2357), SITE(180924), nullptr, uint32_t(0)); });
if (truthy(pedal2_107660)) {
(void)({ const Value t273125 = e_107658; invoke(t273125, NM(3572), SITE(180925), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5627 = ({ const Value t273126 = global(NM(1028), SITE(180926)); invoke(t273126, NM(939), SITE(180927), nullptr, uint32_t(0)); }));
}
return undefined;
}
// pedals 173237
Value w20986(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5630 = ({ const Value t273133 = global(NM(1028), SITE(180936)); invoke(t273133, NM(939), SITE(180937), nullptr, uint32_t(0)); }));
(void)({ const Value t273134 = G.host3_5565; ({ const Value t273135[] = {TX(4748), made(SHAPE(1058), {(truthy(G.reined_5631) ? Value(0.0) : (truthy(({ Value t273137; t273137 = ({ const Value t273138 = G.aided_5629; if (t273138.none()) goto L273136; get(t273138, NM(97), SITE(180940)); }); L273136: t273137; })) ? get(G.aided_5629, NM(1866), SITE(180938)) : get(G.S36_5584, NM(1866), SITE(180939)))), Value(({ Value t273143 = get(G.S36_5584, NM(535), SITE(180941)); Value t273144 = ({ const Value t273142 = ({ Value t273140; t273140 = ({ const Value t273141 = G.aided_5629; if (t273141.none()) goto L273139; get(t273141, NM(535), SITE(180942)); }); L273139: t273140; }); truthy(t273142) ? t273142 : Value(0.0); }); Jmax(Jmax(num(t273143), num(t273144)), num(G.reined_5631)); })), get(G.S36_5584, NM(1919), SITE(180943))})}; invoke(t273134, NM(2318), SITE(180944), t273135, uint32_t(2)); }); });
return undefined;
}
// level 174227
Value w21147(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18583), ({ const Value t273947 = ({ const Value t273945 = G.LEVELS3_4009; ({ const Value t273946[] = {Value(function(w21148, "", 2, {}, 2))}; invoke(t273945, NM(16), SITE(181775), t273946, uint32_t(1)); }); }); ({ const Value t273948[] = {TX(2)}; invoke(t273947, NM(17), SITE(181776), t273948, uint32_t(1)); }); }), TX(2694), (truthy(lengthOf(({ const Value t273950[] = {get(G.S36_5584, NM(422), SITE(181780)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t273950, uint32_t(2)); }), SITE(181781))) ? glue({TX(18584), get(G.S36_5584, NM(422), SITE(181777)), TX(18585), get(({ Value t273949 = G.LEVELS3_4009; element(t273949, get(G.S36_5584, NM(422), SITE(181778))); }), NM(64), SITE(181779)), TX(18586)}) : TX(2)), TX(18587)});
}
// function 174982
Value w21332(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274886[] = {Value(false)}; call(G.horn2_5700, undefined, t274886, uint32_t(1)); });
}
// function 175004
Value w21345(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.cycMic_5769, undefined, nullptr, uint32_t(0));
}
// function 175009
Value w21351(const Call& c) { Globals& G = *now_; (void)c;      
return f6061(G.last5_5781, undefined);
}
// function 175010
Value w21352(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t274903 = !equal(get(G.S36_5584, NM(1019), SITE(182607)), TX(38)); !t274903 ? Value(t274903) : call(G.togDemo_5770, undefined, nullptr, uint32_t(0)); });
}
// page 175040
Value w21357(const Call& c) { Globals& G = *now_; (void)c;     Value d_108018 = c[0]; 
if (!truthy(get(G.S36_5584, NM(2337), SITE(182625)))) {
return undefined;
}
if (truthy(({ const Value t274931 = G.sheet9_5780; !truthy(t274931) ? t274931 : Value(!equal(G.sheet9_5780, TX(2974))); }))) {
{
Value k_108019 = ({ const Value t274932 = G.PAGES2_5784; ({ const Value t274933[] = {Value(function(w21358, "", 1, {}, 2))}; invoke(t274932, NM(16), SITE(182626), t274933, uint32_t(1)); }); });
(void)f6061(element(k_108019, ({ Value t274937 = ({ Value t274936 = add(({ const Value t274934 = k_108019; ({ const Value t274935[] = {G.sheet9_5780}; invoke(t274934, NM(357), SITE(182627), t274935, uint32_t(1)); }); }), d_108018); add(t274936, lengthOf(k_108019, SITE(182628))); }); Jmod(num(t274937), num(lengthOf(k_108019, SITE(182629)))); })), Value(true));
(void)({ const Value t274938[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274938, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_5780)) {
{
Value v_108021 = ({ const Value t274942 = ({ Arr* t274939 = array(1); spread(t274939, ({ const Value t274940 = global(NM(5), SITE(182630)); ({ const Value t274941[] = {TX(18945)}; invoke(t274940, NM(2372), SITE(182631), t274941, uint32_t(1)); }); })); Value{t274939}; }); ({ const Value t274943[] = {Value(function(w21359, "", 1, {}, 2))}; invoke(t274942, NM(16), SITE(182632), t274943, uint32_t(1)); }); });
(void)f6068(element(v_108021, ({ Value t274947 = ({ Value t274946 = add(({ const Value t274944 = v_108021; ({ const Value t274945[] = {(truthy(get(G.S36_5584, NM(1784), SITE(182634))) ? TX(4802) : get(G.S36_5584, NM(322), SITE(182633)))}; invoke(t274944, NM(357), SITE(182635), t274945, uint32_t(1)); }); }), d_108018); add(t274946, lengthOf(v_108021, SITE(182636))); }); Jmod(num(t274947), num(lengthOf(v_108021, SITE(182637)))); })), undefined);
(void)({ const Value t274948[] = {null}; call(G.point_5845, undefined, t274948, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f27, "tunnelwall.js:21 put6"},
{(const void*)f44, "townfolk.js:50 h4"},
{(const void*)f55, "townfolk.js:67 arm3"},
{(const void*)f190, "germanyview.js:10 timber"}, {(const void*)w190, "germanyview.js:10 timber"},
{(const void*)w266, "window.js:20 function"},
{(const void*)f323, "road.js:122 put6"}, {(const void*)w323, "road.js:122 put6"},
{(const void*)w332, "road.js:129 function"},
{(const void*)w357, "road.js:157 function"},
{(const void*)f419, "road.js:186 blind"}, {(const void*)w419, "road.js:186 blind"},
{(const void*)w423, "road.js:190 function"},
{(const void*)f458, "roadfine.js:28 glasses"},
{(const void*)w597, "figure.js:211 cash"},
{(const void*)w637, "figure.js:215 gongs"},
{(const void*)w674, "fauna.js:189 function"},
{(const void*)w694, "fauna.js:275 function"},
{(const void*)w708, "wildkin.js:17 ring"},
{(const void*)w768, "stationroom.js:70 drawRoom"},
{(const void*)f804, "roadstop.js:27 lanes"},
{(const void*)w860, "restplace.js:40 function"},
{(const void*)w863, "restplace.js:41 function"},
{(const void*)g913, "stationlocal.js:58 function"}, {(const void*)w913, "stationlocal.js:58 function"},
{(const void*)w1057, "stationlocal.js:146 n"},
{(const void*)w1083, "stationlocal.js:161 function"},
{(const void*)w1098, "stationwild.js:12 function"},
{(const void*)g1231, "stationwild.js:64 function"}, {(const void*)w1231, "stationwild.js:64 function"},
{(const void*)g1242, "stationrest.js:10 trip"}, {(const void*)w1242, "stationrest.js:10 trip"},
{(const void*)w1313, "stationrest.js:71 function"},
{(const void*)g1331, "stationmoonrest.js:17 function"}, {(const void*)w1331, "stationmoonrest.js:17 function"},
{(const void*)w1346, "stationmoonrest.js:32 function"},
{(const void*)g1371, "stationmoonrest.js:46 function"}, {(const void*)w1371, "stationmoonrest.js:46 function"},
{(const void*)w1578, "carart.js:1196 function"},
{(const void*)f1724, "clouds.js:100 small11"},
{(const void*)w1736, "clouds.js:220 function"},
{(const void*)f1769, "shopwrecks.js:14 star"}, {(const void*)w1769, "shopwrecks.js:14 star"},
{(const void*)f1777, "shopwrecks.js:34 starSide"}, {(const void*)w1777, "shopwrecks.js:34 starSide"},
{(const void*)f1853, "roadpaint.js:36 lane3"},
{(const void*)w1898, "roadpaint.js:73 function"},
{(const void*)w1930, "roadpaint.js:106 function"},
{(const void*)f1987, "roadview.js:241 sea"},
{(const void*)f2059, "roadview.js:432 wires"},
{(const void*)w2113, "roadview.js:531 function"},
{(const void*)w2185, "roadview.js:681 tone"},
{(const void*)f2217, "roadview.js:160 PY"}, {(const void*)w2217, "roadview.js:160 PY"},
{(const void*)f2290, "roadview.js:294 own9"},
{(const void*)w2319, "roadview.js:689 function"},
{(const void*)w2393, "tow.js:9 function"},
{(const void*)f2528, "nevadaland.js:168 stucco"},
{(const void*)f2575, "nevadacity.js:154 r"}, {(const void*)w2575, "nevadacity.js:154 r"},
{(const void*)w2619, "africalittles.js:104 function"},
{(const void*)f2630, "africaview.js:87 door4"},
{(const void*)f2720, "asiaview.js:109 r"}, {(const void*)w2720, "asiaview.js:109 r"},
{(const void*)w2731, "asiaview.js:121 function"},
{(const void*)w2823, "asiaplaces.js:125 function"},
{(const void*)w2833, "asiaplaces.js:139 function"},
{(const void*)f2852, "africaplaces.js:61 over12"}, {(const void*)w2852, "africaplaces.js:61 over12"},
{(const void*)f2858, "africaplaces.js:76 r"}, {(const void*)w2858, "africaplaces.js:76 r"},
{(const void*)f2882, "africaplaces.js:196 herder"},
{(const void*)w2959, "floridaplaces.js:73 function"},
{(const void*)f2970, "floridaplaces.js:102 spanishhouse"}, {(const void*)w2970, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3006, "moonlock.js:43 visit3"},
{(const void*)f3140, "mooncity.js:131 t"},
{(const void*)f3382, "japankit.js:128 at14"},
{(const void*)w3415, "japankit.js:184 function"},
{(const void*)w3453, "japantokyo.js:105 function"},
{(const void*)f3583, "japansights.js:50 lanterngate"}, {(const void*)w3583, "japansights.js:50 lanterngate"},
{(const void*)f3640, "japancars.js:21 dress5"}, {(const void*)w3640, "japancars.js:21 dress5"},
{(const void*)f3652, "stamps.js:71 sum5"},
{(const void*)f3775, "bridges.js:15 band5"},
{(const void*)w3856, "sites.js:337 g"},
{(const void*)w3939, "form3.js:68 function"},
{(const void*)f3952, "form3.js:84 go4"},
{(const void*)w4011, "form3.js:122 function"},
{(const void*)w4035, "form3.js:165 function"},
{(const void*)w4046, "form3.js:171 function"},
{(const void*)f4088, "houses.js:32 H6"},
{(const void*)w4167, "meet.js:10 list"},
{(const void*)f4222, "meet.js:114 at14"},
{(const void*)w4370, "solid.js:12 draw"},
{(const void*)f4420, "solid.js:57 uS"},
{(const void*)w4433, "solid.js:64 function"},
{(const void*)w4484, "solid.js:83 function"},
{(const void*)f4589, "traffic.js:336 tail2"},
{(const void*)w4641, "rows.js:8 function"},
{(const void*)f4653, "moonview.js:32 put6"},
{(const void*)f4717, "scene.js:239 prop"},
{(const void*)w4732, "crash.js:141 bag"},
{(const void*)w5095, "career.js:717 function"},
{(const void*)w5130, "career.js:799 function"},
{(const void*)f5177, "career.js:921 today2"},
{(const void*)w5203, "career.js:931 function"},
{(const void*)f5224, "shopcal.js:10 car3"},
{(const void*)w5370, "shopollie.js:62 function"},
{(const void*)f5396, "shopollie.js:88 garden2"},
{(const void*)w5587, "shopshed.js:138 function"},
{(const void*)w5795, "shopacts.js:56 function"},
{(const void*)w5813, "shopacts.js:84 function"},
{(const void*)f5892, "shopdeal.js:63 round12"},
{(const void*)f5930, "shopbig.js:13 street8"},
{(const void*)w5992, "storynear.js:75 function"},
{(const void*)w6108, "clocks.js:1 ADDED"},
{(const void*)w6122, "units.js:19 of"},
{(const void*)w6191, "draw.js:170 berth"},
{(const void*)w6192, "draw.js:173 wear"},
{(const void*)w6206, "draw.js:188 function"},
{(const void*)w6528, "dials.js:146 disc"},
{(const void*)w6560, "dials.js:204 max"},
{(const void*)w6637, "dials.js:383 function"},
{(const void*)w6682, "dials.js:428 function"},
{(const void*)w6703, "dials.js:453 function"},
{(const void*)w6854, "clocks.js:261 function"},
{(const void*)w6904, "report.js:18 function"},
{(const void*)w6907, "report.js:20 function"},
{(const void*)w6934, "beat.js:11 learn"},
{(const void*)w6991, "motion.js:41 event"},
{(const void*)w7054, "puff.js:14 ball"},
{(const void*)w7071, "leafwork.js:11 inside2"},
{(const void*)w7342, "alpsview.js:82 function"},
{(const void*)w7419, "germanysights.js:53 boxship"},
{(const void*)w7432, "germanysights.js:77 function"},
{(const void*)w7573, "germanyregions.js:7 warm"},
{(const void*)w7600, "germanylittles.js:10 bed"},
{(const void*)w7610, "germanylittles.js:30 fishvan"},
{(const void*)w7614, "germanylittles.js:38 cyclists"},
{(const void*)w7640, "germanylittles.js:87 fleamarket"},
{(const void*)w7744, "roadhorn.js:16 rnd"},
{(const void*)w7785, "roadfast.js:26 dress"},
{(const void*)w7811, "roadfast.js:77 function"},
{(const void*)w7834, "roadclose.js:43 same"},
{(const void*)w7943, "roadhand.js:67 late"},
{(const void*)w7953, "roadhand.js:94 way"},
{(const void*)w8083, "figure.js:53 pour"},
{(const void*)w8129, "figure.js:99 wai"},
{(const void*)w8148, "figure.js:118 balance"},
{(const void*)w8161, "figure.js:132 pump"},
{(const void*)f8335, "stationroom.js:46 N0"},
{(const void*)g8342, "stationroom.js:58 hand"}, {(const void*)w8342, "stationroom.js:58 hand"},
{(const void*)w8345, "roadstop.js:11 function"},
{(const void*)g8489, "stationplays.js:73 function"}, {(const void*)w8489, "stationplays.js:73 function"},
{(const void*)g8567, "stationplays.js:121 function"}, {(const void*)w8567, "stationplays.js:121 function"},
{(const void*)g8590, "stationlife.js:28 go"}, {(const void*)w8590, "stationlife.js:28 go"},
{(const void*)w8652, "stationlife.js:113 follow"},
{(const void*)w8735, "stationlife.js:218 function"},
{(const void*)w8837, "roadsky.js:71 hang"},
{(const void*)w9085, "shopthings.js:1 television"},
{(const void*)w9176, "roadage.js:140 dirt2"},
{(const void*)w9206, "cloudpaint.js:24 function"},
{(const void*)w9367, "wild.js:70 tiles"},
{(const void*)w9387, "wild.js:94 function"},
{(const void*)w9429, "weatherview.js:39 bend"},
{(const void*)w9440, "weatherview.js:63 function"},
{(const void*)f9459, "weatherview.js:93 all6"},
{(const void*)w9488, "shopthings.js:5 ease5"},
{(const void*)w9595, "shopwrecks.js:4 extras"},
{(const void*)w9923, "alpsvillage.js:83 open2"},
{(const void*)w9997, "alpsregions.js:41 function"},
{(const void*)w10074, "alps.js:49 species"},
{(const void*)w10099, "nevadaview.js:12 area"},
{(const void*)w10189, "nevadaview.js:254 sleeper"},
{(const void*)w10275, "nevadaland.js:26 group5"},
{(const void*)w10378, "nevadasights.js:6 kit3"},
{(const void*)w10384, "nevadasights.js:10 hidden"},
{(const void*)w10464, "nevadasights.js:102 function"},
{(const void*)w10682, "nevadacity.js:10 wash3"},
{(const void*)w10704, "nevadacity.js:56 canalpalace"},
{(const void*)w10741, "nevada.js:4 night3"},
{(const void*)w10905, "africalittles.js:68 function"},
{(const void*)f10958, "africaview.js:24 X"},
{(const void*)w11044, "stalls.js:15 function"},
{(const void*)f11078, "africamarket.js:12 hand7"},
{(const void*)w11116, "africamarket.js:41 oranges"},
{(const void*)w11240, "asiaview.js:289 bigmarket"},
{(const void*)w11249, "asiaview.js:300 stool"},
{(const void*)w11306, "asiaview.js:422 roof"},
{(const void*)w11446, "africaplaces.js:94 function"},
{(const void*)w11517, "africaplaces.js:200 pace2"},
{(const void*)w11542, "africaplaces.js:233 woolmules"},
{(const void*)w11604, "africa.js:148 species"},
{(const void*)w11805, "floridaview.js:174 reeflight"},
{(const void*)w11808, "floridaview.js:176 function"},
{(const void*)w11820, "floridaview.js:189 function"},
{(const void*)w11931, "floridaplaces.js:9 doyOf2"},
{(const void*)w11954, "floridaplaces.js:42 levOf"},
{(const void*)f12022, "floridaplaces.js:209 D9"},
{(const void*)f12060, "floridaplaces.js:240 t"},
{(const void*)w12149, "florida.js:11 beach3"},
{(const void*)w12337, "moontown.js:54 chess"},
{(const void*)w12379, "moontown.js:103 football"},
{(const void*)w12420, "mooncity.js:16 ground"},
{(const void*)w12448, "mooncity.js:127 height"},
{(const void*)w12476, "moonsky.js:38 round7"},
{(const void*)w12481, "moonlockview.js:9 lit4"},
{(const void*)w12747, "japankit.js:98 chaRow"},
{(const void*)w12752, "japankit.js:104 function"},
{(const void*)w12802, "japantokyo.js:153 function"},
{(const void*)f12859, "japanplaces.js:25 H6"},
{(const void*)w12875, "japanplaces.js:40 toriipath"},
{(const void*)w12898, "japanplaces.js:63 oysterrafts"},
{(const void*)w12917, "japanplaces.js:79 function"},
{(const void*)f13284, "fans.js:25 h4"},
{(const void*)w13387, "sites.js:143 bags"},
{(const void*)w13532, "moon.js:26 function"},
{(const void*)w13769, "moon.js:221 function"},
{(const void*)w13930, "skyline.js:10 function"},
{(const void*)w13936, "scene.js:8 levelAt"},
{(const void*)w13946, "scene.js:29 function"},
{(const void*)f13994, "scene.js:100 inBri"},
{(const void*)w14064, "scene.js:142 function"},
{(const void*)w14110, "scene.js:182 function"},
{(const void*)w14189, "scene.js:293 terrace"},
{(const void*)w14370, "traffic.js:136 back"},
{(const void*)w14438, "traffic.js:267 function"},
{(const void*)w14496, "traffic.js:360 first"},
{(const void*)w14526, "traffic.js:420 back"},
{(const void*)w14545, "traffic.js:460 rigbox"},
{(const void*)w14637, "traffic.js:612 lid"},
{(const void*)f14739, "eight.js:343 k"},
{(const void*)w14808, "young.js:32 function"},
{(const void*)w14826, "young.js:186 bonnet"},
{(const void*)w14916, "street.js:165 rear"},
{(const void*)w14944, "street.js:422 draw"},
{(const void*)w15041, "tells.js:5 pump"},
{(const void*)w15138, "cars2.js:373 bonnet"},
{(const void*)w15167, "groupc.js:140 draw"},
{(const void*)w15192, "hoods.js:29 between4"},
{(const void*)w15484, "sunmap.js:25 function"},
{(const void*)w15490, "others.js:17 shows"},
{(const void*)w15554, "hall.js:10 function"},
{(const void*)w15564, "view.js:11 behind_"},
{(const void*)w15621, "view.js:90 function"},
{(const void*)w15641, "view.js:141 function"},
{(const void*)w15661, "room.js:22 top"},
{(const void*)w15747, "eight.js:76 function"},
{(const void*)w15907, "scene.js:135 crossed"},
{(const void*)w15927, "scene.js:155 sit"},
{(const void*)w15937, "scene.js:201 fx"},
{(const void*)w16135, "ride.js:46 clocks"},
{(const void*)w16170, "strip.js:27 broken"},
{(const void*)w16220, "profile.js:4 pre"},
{(const void*)w16284, "garage.js:71 done2"},
{(const void*)w16412, "crowd.js:293 beds"},
{(const void*)w16469, "surroundlife.js:58 function"},
{(const void*)w16547, "surroundlife.js:141 function"},
{(const void*)w16597, "surroundlife.js:194 function"},
{(const void*)w16659, "surround.js:48 function"},
{(const void*)w16722, "surround.js:114 function"},
{(const void*)w16847, "surround.js:253 do"},
{(const void*)w17010, "announcer.js:23 function"},
{(const void*)w17065, "announcer.js:79 function"},
{(const void*)w17102, "announcer.js:111 duo"},
{(const void*)w17113, "announcer.js:117 function"},
{(const void*)w17139, "stage.js:60 function"},
{(const void*)w17200, "venue.js:27 wander"},
{(const void*)w17206, "venue.js:37 place_"},
{(const void*)w17213, "venue.js:47 lie"},
{(const void*)f17306, "venue.js:168 P14"},
{(const void*)w17339, "roadaid.js:10 constructor"},
{(const void*)w17581, "story.js:79 ask"},
{(const void*)w17593, "story.js:100 with"},
{(const void*)w17619, "story.js:141 lines"},
{(const void*)w17754, "story.js:372 none"},
{(const void*)w17829, "story.js:511 function"},
{(const void*)w17930, "career.js:246 ready6"},
{(const void*)w17932, "career.js:249 stamp2"},
{(const void*)w17946, "career.js:297 function"},
{(const void*)w17964, "career.js:318 plain10"},
{(const void*)w18034, "career.js:489 text"},
{(const void*)w18094, "career.js:503 ok"},
{(const void*)w18150, "career.js:583 set"},
{(const void*)w18207, "career.js:647 weekSum"},
{(const void*)w18260, "career.js:910 RANK"},
{(const void*)w18420, "career.js:1064 thing"},
{(const void*)w18444, "careerrun.js:30 place"},
{(const void*)f18461, "careerrun.js:62 sum5"},
{(const void*)w18547, "shopmarta.js:1 LIVE"},
{(const void*)w18567, "shopcar.js:35 function"},
{(const void*)w18571, "shopcar.js:40 function"},
{(const void*)w18574, "shopmarta.js:5 constructor"},
{(const void*)w18605, "shopway.js:3 S15"},
{(const void*)w18624, "shopollie.js:1 BEAM"},
{(const void*)w18719, "shopollie.js:103 function"},
{(const void*)w18724, "shopollie.js:104 function"},
{(const void*)w18756, "shopollie.js:136 raised2"},
{(const void*)w18894, "shopdrive.js:66 function"},
{(const void*)w18940, "shophome.js:74 key6"},
{(const void*)w18952, "shophome.js:88 function"},
{(const void*)w19033, "shophome.js:146 function"},
{(const void*)w19173, "shoppaint.js:6 close2"},
{(const void*)w19180, "shoppaint.js:23 function"},
{(const void*)w19184, "shopacts.js:10 nuts"},
{(const void*)w19189, "shopacts.js:166 standBack"},
{(const void*)w19190, "shopacts.js:167 onlooker"},
{(const void*)w19235, "shoplife.js:23 function"},
{(const void*)w19294, "shoplife.js:42 function"},
{(const void*)w19296, "shoplife.js:43 function"},
{(const void*)w19342, "shoplife.js:70 seeded"},
{(const void*)w19409, "shopsound.js:57 tick"},
{(const void*)w19497, "shop.js:93 function"},
{(const void*)w19534, "shopview.js:18 function"},
{(const void*)w19602, "shopdeal.js:58 spot4"},
{(const void*)w19652, "shopbig.js:67 title"},
{(const void*)w19815, "firstevening.js:66 step"},
{(const void*)w19866, "firstevening.js:169 function"},
{(const void*)w19934, "tin.js:70 put"},
{(const void*)w19942, "tin.js:86 function"},
{(const void*)w20023, "weekcard.js:33 cup3"},
{(const void*)w20027, "weekcard.js:37 pumpAt"},
{(const void*)f20041, "weekcard.js:58 one8"},
{(const void*)w20118, "weekcard.js:127 live"},
{(const void*)w20161, "weekcard.js:152 function"},
{(const void*)w20175, "weekcard.js:165 live"},
{(const void*)w20341, "storyart.js:94 function"},
{(const void*)w20356, "storyart.js:100 function"},
{(const void*)w20386, "storyart.js:119 live"},
{(const void*)w20399, "storyart.js:122 lightout"},
{(const void*)w20491, "storyart.js:175 function"},
{(const void*)w20500, "storyart.js:180 sitdown"},
{(const void*)w20567, "storyart.js:204 waltnear"},
{(const void*)w20596, "storyart.js:213 bolts"},
{(const void*)w20621, "storyart.js:221 function"},
{(const void*)w20642, "storyart.js:229 subtract"},
{(const void*)w20736, "careerview.js:75 open"},
{(const void*)w20794, "careerview.js:159 steps_"},
{(const void*)w20821, "careerview.js:189 function"},
{(const void*)w20839, "careerview.js:199 function"},
{(const void*)w20872, "careerview.js:247 function"},
{(const void*)w20876, "careerview.js:250 function"},
{(const void*)w20983, "main.js:173 function"},
{(const void*)w20986, "main.js:200 pedals"},
{(const void*)w21147, "main.js:365 level"},
{(const void*)w21332, "main.js:501 function"},
{(const void*)w21345, "main.js:503 function"},
{(const void*)w21351, "main.js:503 function"},
{(const void*)w21352, "main.js:503 function"},
{(const void*)w21357, "main.js:507 page"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
