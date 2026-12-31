#include "game.hpp"
// function 8559
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7488 = truthy(c.fn->held_()[0]); const Value b_7487 = c.fn->held_()[1]; const Value a2_7486 = c.fn->held_()[2];  Value i_7489 = c[0]; 
return ({ const Value t160 = ({ const Value t152 = G.HARD_252; ({ const Value t153[] = {get(i_7489, NM(56), SITE(95))}; invoke(t152, NM(57), SITE(96), t153, uint32_t(1)); }); }); !truthy(t160) ? t160 : (all6_7488 ? Value((({ Value t154 = get(i_7489, NM(7), SITE(97)); less(t154, add(b_7487, Value(260.0)), 0); }) && ({ Value t157 = ({ Value t156 = get(i_7489, NM(7), SITE(98)); add(t156, ({ const Value t155 = get(i_7489, NM(58), SITE(99)); truthy(t155) ? t155 : Value(0.0); })); }); less(t157, Value((num(a2_7486) - 260.0)), 1); }))) : ({ const Value t158 = listed({a2_7486, b_7487}); ({ const Value t159[] = {Value(function(w13, "", 1, {i_7489}, 2))}; invoke(t158, NM(55), SITE(100), t159, uint32_t(1)); }); })); });
}
// function 9375
Value w30(const Call& c) { (void)c;   const Value side7_7597 = c.fn->held_()[0]; const Value X_7596 = c.fn->held_()[1];  Value q2_7598 = c[0]; 
return Value((equal(get(q2_7598, NM(109), SITE(242)), side7_7597) && (std::fabs((num(get(q2_7598, NM(108), SITE(243))) - num(X_7596))) < 7.0)));
}
// put7 9525
Value f40(double X2_7691, Value m4_7692, Value more7_7693, Value out10_7660, Value side7_7655, double n3_7671, double id_7670, Value w_7651, bool front6_7669, Value q2_7659) { 
double k2_7694 = f39(X2_7691, m4_7692, w_7651, side7_7655, front6_7669, q2_7659);
(void)({ const Value t464 = out10_7660; ({ const Value t465[] = {({ Obj* t466 = object(8); t466->put(NM(108), Value(X2_7691)); t466->put(NM(109), side7_7655); t466->put(NM(133), Value((30.0 + k2_7694))); t466->put(NM(137), Value((num(side7_7655) * k2_7694))); t466->put(NM(140), Value(n3_7671)); t466->put(NM(135), Value(id_7670)); t466->put(NM(139), Value(1.0)); copyInto(t466, more7_7693); Value{t466}; })}; invoke(t464, NM(2), SITE(356), t465, uint32_t(1)); }); });
return undefined;
}
// beginPath 10477
Value w110(const Call& c) { (void)c; Value self = c.self;  Box* subs_8193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_8194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_8195 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_8191 = c.fn->held_()[3];   
(void)(subs_8193->v = Value(array()));
(void)(cur_8194->v = null);
(void)(told5_8195->v = Value(false));
(void)({ const Value t1150 = get(own9_8191, NM(174), SITE(793)); ({ const Value t1151[] = {self}; invoke(t1150, NM(241), SITE(794), t1151, uint32_t(1)); }); });
return undefined;
}
// flood 10680
Value w143(const Call& c) { (void)c;   const Value L3_8321 = c.fn->held_()[0]; Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_8318 = c.fn->held_()[2]; const Value Y_8330 = c.fn->held_()[3]; const Value css12_8319 = c.fn->held_()[4]; const double y_8326 = num(c.fn->held_()[5]); const double m3_8323 = num(c.fn->held_()[6]);  Value l_8386 = c[0]; Value t1331 = c[1]; if (t1331.undef()) t1331 = Value(0.4); Value a2_8387 = t1331; Value t1332 = c[2]; if (t1332.undef()) t1332 = Value(0.0); Value p_8388 = t1332; 
double v_8389 = (num(({ const Value t1333 = L3_8321; ({ const Value t1334[] = {p_8388}; invoke(t1333, NM(279), SITE(901), t1334, uint32_t(1)); }); })) * num(a2_8387));
if ((v_8389 < 0.01)) {
return undefined;
}
(void)({ const Value t1335 = P15_8336->v; ({ const Value t1336[] = {l_8386}; invoke(t1335, NM(259), SITE(902), t1336, uint32_t(1)); }); });
double a0_8390 = 1000000000.0; double a1_8391 = (-1000000000.0);
for (Walk t1337(l_8386); t1337.next();) { const Value t1338 = listOf(t1337.now()); Value b_8393 = element(t1338, 1.0);
{
(void)(a0_8390 = Jmin(a0_8390, num(b_8393)));
(void)(a1_8391 = Jmax(a1_8391, num(b_8393)));
}
}
Value G17_8392 = ({ const Value t1339 = c2_8318; ({ const Value t1340[] = {Value(0.0), Value(f130(Value(a0_8390), y_8326, m3_8323)), Value(0.0), Value(f130(Value(a1_8391), y_8326, m3_8323))}; invoke(t1339, NM(280), SITE(903), t1340, uint32_t(4)); }); });
(void)({ const Value t1341 = G17_8392; ({ const Value t1342[] = {Value(0.0), ({ const Value t1343[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_8389)))}; call(css12_8319, undefined, t1343, uint32_t(2)); })}; invoke(t1341, NM(43), SITE(904), t1342, uint32_t(2)); }); });
(void)({ const Value t1344 = G17_8392; ({ const Value t1345[] = {Value(0.45), ({ const Value t1346[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_8389))}; call(css12_8319, undefined, t1346, uint32_t(2)); })}; invoke(t1344, NM(43), SITE(905), t1345, uint32_t(2)); }); });
(void)({ const Value t1347 = G17_8392; ({ const Value t1348[] = {Value(1.0), ({ const Value t1349[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css12_8319, undefined, t1349, uint32_t(2)); })}; invoke(t1347, NM(43), SITE(906), t1348, uint32_t(2)); }); });
(void)({ const Value t1350 = G17_8392; set(c2_8318, NM(25), t1350, SITE(907)); t1350; });
(void)({ const Value t1351 = c2_8318; invoke(t1351, NM(176), SITE(908), nullptr, uint32_t(0)); });
return undefined;
}
// timber 11838
Value f192(Value K_8921, Value x_8922, Value y_8923, Value m3_8924, Value o_8925) { Globals& G = *now_; 
const Value t2354 = K_8921; needObject(t2354); Value c2_8926 = get(t2354, NM(154), SITE(1582)); Value mat5_8928 = ({ const Value t2356 = get(o_8925, NM(255), SITE(1583)); truthy(t2356) ? t2356 : ({ const Value t2355[] = {K_8921}; call(G.near_492, undefined, t2355, uint32_t(1)); }); }); Value w_8929 = ({ const Value t2357 = get(o_8925, NM(4), SITE(1584)); truthy(t2357) ? t2357 : Value(9.0); }); Value fl_8930 = ({ const Value t2358 = get(o_8925, NM(279), SITE(1585)); truthy(t2358) ? t2358 : Value(2.0); }); double H1_8931 = 2.9; double H6_8932 = (H1_8931 + ((num(fl_8930) - 1.0) * 2.7)); double rise_8933 = (num(w_8929) * (0.5 + (0.1 * num(f193(1.0, o_8925))))); bool all6_8934 = less(m3_8924, Value(3.0), 1); Value P15_8935 = ({ const Value t2359[] = {K_8921, x_8922, y_8923, m3_8924, ({ const Value t2360 = get(o_8925, NM(254), SITE(1586)); truthy(t2360) ? t2360 : get(K_8921, NM(254), SITE(1587)); })}; call(G.pen_493, undefined, t2359, uint32_t(5)); }); Value wall5_8936 = ({ const Value t2361[] = {({ Value t2363 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2363, (({ Value t2362 = get(o_8925, NM(299), SITE(1589)); !equal(t2362, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8925, NM(299), SITE(1588))), 4.0) + 4.0), 4.0) : double(i32((num(f193(2.0, o_8925)) * 4.0)) | i32(0.0)))); })}; call(mat5_8928, undefined, t2361, uint32_t(1)); }); Value wood4_8937 = ({ const Value t2364[] = {({ Value t2366 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2366, (({ Value t2365 = get(o_8925, NM(299), SITE(1591)); !equal(t2365, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8925, NM(299), SITE(1590))), 3.0) + 3.0), 3.0) : double(i32((num(f193(3.0, o_8925)) * 3.0)) | i32(0.0)))); })}; call(mat5_8928, undefined, t2364, uint32_t(1)); }); Value ground5_8938 = ({ const Value t2367[] = {({ Value t2368 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2368, double(i32((num(f193(4.0, o_8925)) * 3.0)) | i32(0.0))); })}; call(mat5_8928, undefined, t2367, uint32_t(1)); });
(void)({ const double t2369 = (all6_8934 ? 1.0 : 0.7); set(c2_8926, NM(177), Value(t2369), SITE(1592)); t2369; });
(void)({ const Value t2370 = P15_8935; ({ const Value t2371[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8931)}), listed({w_8929, Value(H1_8931)}), listed({w_8929, Value((-0.3))})}), ground5_8938}; invoke(t2370, NM(260), SITE(1593), t2371, uint32_t(2)); }); });
(void)({ const Value t2372 = P15_8935; ({ const Value t2373[] = {listed({listed({Value(0.0), Value(H1_8931)}), listed({Value(0.0), Value(H6_8932)}), listed({Value((num(w_8929) / 2.0)), Value((H6_8932 + rise_8933))}), listed({w_8929, Value(H6_8932)}), listed({w_8929, Value(H1_8931)})}), wall5_8936}; invoke(t2372, NM(260), SITE(1594), t2373, uint32_t(2)); }); });
double n3_8939 = Jmax(3.0, Jround((num(w_8929) / 1.9))); double g_8940 = (num(w_8929) / n3_8939); Value l_8941 = Value(array());
{ double b_8948 = H1_8931;
for (; (b_8948 < (H6_8932 + (rise_8933 * 0.8))); (void)(b_8948 = ({ double t2374 = b_8948; (t2374 + ((b_8948 < H6_8932) ? 2.7 : (rise_8933 * 0.42))); }))) {
(void)({ const Value t2376 = l_8941; ({ const Value t2377[] = {listed({listed({Value(f194(b_8948, H6_8932, rise_8933, w_8929)), Value(b_8948)}), listed({Value((num(w_8929) - f194(b_8948, H6_8932, rise_8933, w_8929))), Value(b_8948)})})}; invoke(t2376, NM(2), SITE(1595), t2377, uint32_t(1)); }); });
} }
if (less(m3_8924, Value(0.9), 1)) {
{
{ double e_8949 = 0.0;
for (; (e_8949 <= n3_8939); (e_8949 = (e_8949 + 1.0))) {
{
double a2_8950 = (e_8949 * g_8940); double top3_8951 = Jmin((H6_8932 + (rise_8933 * 0.92)), (H6_8932 + (rise_8933 * (1.0 - ({ double t2379 = std::fabs((a2_8950 - (num(w_8929) / 2.0))); (t2379 / (num(w_8929) / 2.0)); })))));
(void)({ const Value t2380 = l_8941; ({ const Value t2381[] = {listed({listed({Value(a2_8950), Value(H1_8931)}), listed({Value(a2_8950), Value(Jmax(H6_8932, top3_8951))})})}; invoke(t2380, NM(2), SITE(1596), t2381, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_8924, Value(1.7), 1)) {
{ double f3_8952 = 1.0;
for (; less(Value(f3_8952), fl_8930, 0); (f3_8952 = (f3_8952 + 1.0))) {
{
double b_8953 = (H1_8931 + ((f3_8952 - 1.0) * 2.7));
(void)({ const Value t2383 = l_8941; ({ const Value t2384[] = {listed({listed({Value(0.0), Value((b_8953 + 1.9))}), listed({Value(g_8940), Value(b_8953)})}), listed({listed({w_8929, Value((b_8953 + 1.9))}), listed({Value((num(w_8929) - g_8940)), Value(b_8953)})})}; invoke(t2383, NM(2), SITE(1597), t2384, uint32_t(2)); }); });
if ((n3_8939 > 4.0)) {
{
double a2_8954 = ((1.0 + double(i32((num(f193((5.0 + f3_8952), o_8925)) * (n3_8939 - 3.0))) | i32(0.0))) * g_8940);
(void)({ const Value t2385 = l_8941; ({ const Value t2386[] = {listed({listed({Value(a2_8954), Value(b_8953)}), listed({Value((a2_8954 + g_8940)), Value((b_8953 + 1.1))})}), listed({listed({Value((a2_8954 + g_8940)), Value(b_8953)}), listed({Value(a2_8954), Value((b_8953 + 1.1))})})}; invoke(t2385, NM(2), SITE(1598), t2386, uint32_t(2)); }); });
}
}
(void)({ const Value t2387 = l_8941; ({ const Value t2388[] = {listed({listed({Value(0.0), Value((b_8953 + 1.1))}), listed({w_8929, Value((b_8953 + 1.1))})})}; invoke(t2387, NM(2), SITE(1599), t2388, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2389 = P15_8935; ({ const Value t2390[] = {l_8941, wood4_8937, Value((all6_8934 ? (0.2 * num(m3_8924)) : 0.8))}; invoke(t2389, NM(261), SITE(1600), t2390, uint32_t(3)); }); });
(void)({ const Value t2392 = ({ const Value t2391 = get(o_8925, NM(254), SITE(1601)); truthy(t2391) ? t2391 : get(K_8921, NM(254), SITE(1602)); }); set(c2_8926, NM(173), t2392, SITE(1603)); t2392; });
(void)({ const double t2393 = 0.7; set(c2_8926, NM(177), Value(t2393), SITE(1604)); t2393; });
if (less(m3_8924, Value(1.0), 1)) {
{
{ double f3_8955 = 1.0;
for (; less(Value(f3_8955), fl_8930, 0); (f3_8955 = (f3_8955 + 1.0))) {
{ double e_8956 = 0.0;
for (; (e_8956 < n3_8939); (e_8956 = (e_8956 + 1.0))) {
if (truthy(({ const double t2397 = double(i32(({ double t2396 = e_8956; (t2396 + f3_8955); })) & i32(1.0)); truthy(t2397) ? Value(t2397) : Value((n3_8939 < 4.0)); }))) {
(void)({ const Value t2398 = P15_8935; ({ const Value t2399[] = {Value(((e_8956 * g_8940) + (g_8940 * 0.22))), Value(((H1_8931 + ((f3_8955 - 1.0) * 2.7)) + 1.2)), Value((g_8940 * 0.56)), Value(1.1), ({ const Value t2400[] = {K_8921, ({ const Value t2401[] = {get(o_8925, NM(131), SITE(1605)), Value((20.0 + f3_8955)), Value(e_8956)}; call(G.hash_228, undefined, t2401, uint32_t(3)); })}; call(G.pane_494, undefined, t2400, uint32_t(2)); }), Value(all6_8934)}; invoke(t2398, NM(107), SITE(1606), t2399, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2402 = P15_8935; ({ const Value t2403[] = {Value(((num(w_8929) / 2.0) - 0.45)), Value((H6_8932 + (rise_8933 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2404[] = {K_8921, f193(30.0, o_8925)}; call(G.pane_494, undefined, t2404, uint32_t(2)); }), Value(all6_8934)}; invoke(t2402, NM(107), SITE(1607), t2403, uint32_t(6)); }); });
if (all6_8934) {
{
(void)({ const Value t2405 = P15_8935; ({ const Value t2406[] = {Value((num(w_8929) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2407[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_8928, undefined, t2407, uint32_t(1)); })}; invoke(t2405, NM(107), SITE(1608), t2406, uint32_t(5)); }); });
(void)({ const Value t2408 = P15_8935; ({ const Value t2409[] = {Value((num(w_8929) * 0.42)), Value(1.0), Value((num(w_8929) * 0.4)), Value(1.2), ({ const Value t2410[] = {K_8921, f193(31.0, o_8925)}; call(G.pane_494, undefined, t2410, uint32_t(2)); })}; invoke(t2408, NM(107), SITE(1609), t2409, uint32_t(5)); }); });
{ double f3_8957 = 1.0;
for (; less(Value(f3_8957), fl_8930, 0); (f3_8957 = (f3_8957 + 1.0))) {
if (((less(get(K_8921, NM(347), SITE(1610)), Value(0.3), 0) && less(get(get(K_8921, NM(186), SITE(1611)), NM(278), SITE(1612)), Value(0.1), 1)) && less(f193(33.0, o_8925), Value(0.6), 0))) {
{
{ double e_8958 = 0.0;
for (; (e_8958 < n3_8939); (e_8958 = (e_8958 + 1.0))) {
if (truthy(double(i32(({ double t2413 = e_8958; (t2413 + f3_8957); })) & i32(1.0)))) {
(void)({ const Value t2414 = P15_8935; ({ const Value t2415[] = {Value(((e_8958 * g_8940) + (g_8940 * 0.16))), Value(((H1_8931 + ((f3_8957 - 1.0) * 2.7)) + 0.98)), Value((g_8940 * 0.68)), Value(0.24), ({ const Value t2416[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_8928, undefined, t2416, uint32_t(1)); }), Value(false)}; invoke(t2414, NM(107), SITE(1613), t2415, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_8943 = 0.42; double k_8944 = (rise_8933 / (num(w_8929) / 2.0)); Value roof5_8945 = (less(get(K_8921, NM(347), SITE(1616)), Value(0.4), 1) ? ({ const Value t2417[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_8928, undefined, t2417, uint32_t(1)); }) : ({ const Value t2419 = ({ const Value t2418 = get(mat5_8928, NM(277), SITE(1614)); truthy(t2418) ? t2418 : mat5_8928; }); ({ const Value t2420[] = {(truthy(get(o_8925, NM(364), SITE(1615))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2421 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2421, double(i32((num(f193(6.0, o_8925)) * 3.0)) | i32(0.0))); }))}; call(t2419, undefined, t2420, uint32_t(1)); }); }));
(void)({ const double t2422 = (all6_8934 ? 1.0 : 0.7); set(c2_8926, NM(177), Value(t2422), SITE(1617)); t2422; });
(void)({ const Value t2423 = P15_8935; ({ const Value t2424[] = {listed({listed({Value((-0.55)), Value((H6_8932 - (0.55 * k_8944)))}), listed({Value((num(w_8929) / 2.0)), Value((H6_8932 + rise_8933))}), listed({add(w_8929, Value(0.55)), Value((H6_8932 - (0.55 * k_8944)))}), listed({add(w_8929, Value(0.55)), Value(((H6_8932 - (0.55 * k_8944)) + th2_8943))}), listed({Value((num(w_8929) / 2.0)), Value(((H6_8932 + rise_8933) + (th2_8943 * 1.5)))}), listed({Value((-0.55)), Value(((H6_8932 - (0.55 * k_8944)) + th2_8943))})}), roof5_8945}; invoke(t2423, NM(260), SITE(1618), t2424, uint32_t(2)); }); });
if (less(m3_8924, Value(1.2), 1)) {
{
double a2_8959 = (num(w_8929) * 0.7); double b_8960 = (H6_8932 + (rise_8933 * 0.6));
(void)({ const Value t2425 = P15_8935; ({ const Value t2426[] = {Value(a2_8959), Value(b_8960), Value(0.7), Value(1.7), ({ const Value t2427[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_8928, undefined, t2427, uint32_t(1)); })}; invoke(t2425, NM(107), SITE(1619), t2426, uint32_t(5)); }); });
}
}
return undefined;
}
Value w192(const Call& c) { (void)c;  return Value(f192(c[0], c[1], c[2], c[3], c[4])); }
// cathedral 12855
Value f222(Value K_9162, Value T5_9163, Value seed2_9164) { Globals& G = *now_; 
Value P15_9165 = f128(K_9162, ({ const Value t2809[] = {K_9162, ({ Obj* t2810 = object(2); copyInto(t2810, T5_9163); t2810->put(NM(133), ({ const Value t2811 = get(T5_9163, NM(133), SITE(1839)); truthy(t2811) ? t2811 : Value(150.0); })); Value{t2810}; })}; call(G.lit3_547, undefined, t2809, uint32_t(2)); }), undefined); Value s2_9166 = ({ const Value t2812[] = {Value(0.94)}; call(G.stone_548, undefined, t2812, uint32_t(1)); }); Value glass3_9167 = ({ const Value t2813[] = {K_9162}; call(G.windowsLit_546, undefined, t2813, uint32_t(1)); }); Value S210_9168 = ({ const Value t2814[] = {Value(0.8)}; call(G.stone_548, undefined, t2814, uint32_t(1)); });
(void)({ const Value t2819 = ({ const Value t2815 = K_9162; ({ const Value t2816[] = {({ const Value t2817 = K_9162; ({ const Value t2818[] = {get(get(K_9162, NM(186), SITE(1840)), NM(78), SITE(1841)), G.BLACK2_423, Value(0.4)}; invoke(t2817, NM(249), SITE(1842), t2818, uint32_t(3)); }); }), Value(0.5)}; invoke(t2815, NM(248), SITE(1843), t2816, uint32_t(2)); }); }); set(P15_9165, NM(373), t2819, SITE(1844)); t2819; });
(void)f220(K_9162, P15_9165, 6.0, 27.0, 157.0, ({ const Value t2820[] = {Value(0.86)}; call(G.stone_548, undefined, t2820, uint32_t(1)); }));
(void)({ const Value t2821 = P15_9165; ({ const Value t2822[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_9166}; invoke(t2821, NM(107), SITE(1845), t2822, uint32_t(5)); }); });
(void)({ const Value t2823 = P15_9165; ({ const Value t2824[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2825 = P15_9165; ({ const Value t2826[] = {G.LEAD2_540}; invoke(t2825, NM(264), SITE(1846), t2826, uint32_t(1)); }); })}; invoke(t2823, NM(260), SITE(1847), t2824, uint32_t(2)); }); });
if (less(get(P15_9165, NM(250), SITE(1848)), Value(0.8), 1)) {
(void)({ const Value t2827 = P15_9165; ({ const Value t2828[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_9165, NM(250), SITE(1849))))))}; invoke(t2827, NM(261), SITE(1850), t2828, uint32_t(3)); }); });
}
Value l_9169 = Value(array()); Value pin_9170 = Value(array()); Value fly3_9171 = Value(array());
{ double e_9172 = 0.0;
for (; (e_9172 < 13.0); (e_9172 = (e_9172 + 1.0))) {
{
double a2_9173 = (36.0 + (e_9172 * 7.4));
if (((a2_9173 > 71.0) && (a2_9173 < 92.0))) {
continue;
}
(void)({ const Value t2830 = l_9169; ({ const Value t2831[] = {listed({Value((a2_9173 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2830, NM(2), SITE(1851), t2831, uint32_t(1)); }); });
if (less(get(P15_9165, NM(250), SITE(1852)), Value(1.4), 1)) {
(void)({ const Value t2832 = l_9169; ({ const Value t2833[] = {listed({Value((a2_9173 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2832, NM(2), SITE(1853), t2833, uint32_t(1)); }); });
}
(void)({ const Value t2834 = pin_9170; ({ const Value t2835[] = {listed({Value(a2_9173), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2834, NM(2), SITE(1854), t2835, uint32_t(1)); }); });
(void)({ const Value t2836 = fly3_9171; ({ const Value t2837[] = {listed({listed({Value(a2_9173), Value(34.0)}), listed({Value((a2_9173 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_9173 - 0.1)), Value(28.0)}), listed({Value((a2_9173 + 0.2)), Value(38.0)})})}; invoke(t2836, NM(2), SITE(1855), t2837, uint32_t(2)); }); });
}
} }
(void)({ const Value t2838[] = {P15_9165, l_9169, glass3_9167}; call(G.arches_544, undefined, t2838, uint32_t(3)); });
(void)({ const Value t2839 = P15_9165; ({ const Value t2840[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_9166}; invoke(t2839, NM(107), SITE(1856), t2840, uint32_t(5)); }); });
(void)({ const Value t2841 = P15_9165; ({ const Value t2842[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2843 = P15_9165; ({ const Value t2844[] = {G.LEAD2_540}; invoke(t2843, NM(264), SITE(1857), t2844, uint32_t(1)); }); })}; invoke(t2841, NM(260), SITE(1858), t2842, uint32_t(2)); }); });
(void)({ const Value t2845[] = {P15_9165, (truthy(lengthOf(({ const Value t2850 = l_9169; ({ const Value t2851[] = {Value(function(w223, "", 1, {}, 2))}; invoke(t2850, NM(52), SITE(1862), t2851, uint32_t(1)); }); }), SITE(1863))) ? ({ const Value t2846 = l_9169; ({ const Value t2847[] = {Value(function(w224, "", 1, {}, 2))}; invoke(t2846, NM(52), SITE(1859), t2847, uint32_t(1)); }); }) : ({ const Value t2848 = global(NM(169), SITE(1860)); ({ const Value t2849[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w225, "", 2, {}, 2))}; invoke(t2848, NM(125), SITE(1861), t2849, uint32_t(2)); }); })), glass3_9167}; call(G.arches_544, undefined, t2845, uint32_t(3)); });
{ double e_9178 = 0.0;
for (; (e_9178 < 13.0); (e_9178 = (e_9178 + 1.0))) {
{
double a2_9179 = (36.0 + (e_9178 * 7.4));
if (((a2_9179 > 71.0) && (a2_9179 < 92.0))) {
continue;
}
(void)({ const Value t2853 = P15_9165; ({ const Value t2854[] = {Value((a2_9179 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_9166, Value(less(get(P15_9165, NM(250), SITE(1864)), Value(1.2), 1))}; invoke(t2853, NM(107), SITE(1865), t2854, uint32_t(6)); }); });
}
} }
(void)({ const Value t2855 = P15_9165; ({ const Value t2856[] = {fly3_9171, S210_9168, Value(Jmax(1.2, (0.8 * num(get(P15_9165, NM(250), SITE(1866))))))}; invoke(t2855, NM(261), SITE(1867), t2856, uint32_t(3)); }); });
(void)({ const Value t2857[] = {P15_9165, pin_9170, S210_9168}; call(G.spikes_545, undefined, t2857, uint32_t(3)); });
(void)({ const Value t2858 = P15_9165; ({ const Value t2859[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_9166}; invoke(t2858, NM(107), SITE(1868), t2859, uint32_t(5)); }); });
(void)({ const Value t2860 = P15_9165; ({ const Value t2861[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_9166}; invoke(t2860, NM(260), SITE(1869), t2861, uint32_t(2)); }); });
(void)({ const Value t2862[] = {P15_9165, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_9167}; call(G.arches_544, undefined, t2862, uint32_t(3)); });
(void)({ const Value t2863[] = {P15_9165, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_9168}; call(G.spikes_545, undefined, t2863, uint32_t(3)); });
if (less(get(P15_9165, NM(250), SITE(1870)), Value(1.2), 1)) {
{
(void)({ const Value t2864 = P15_9165; ({ const Value t2865[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_9168, Value(1.2)}; invoke(t2864, NM(261), SITE(1871), t2865, uint32_t(3)); }); });
(void)({ const Value t2866 = P15_9165; ({ const Value t2867[] = {Value(82.5), Value(52.0), Value(3.0), glass3_9167}; invoke(t2866, NM(246), SITE(1872), t2867, uint32_t(4)); }); });
}
}
(void)({ const Value t2868 = P15_9165; ({ const Value t2869[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_9166}; invoke(t2868, NM(260), SITE(1873), t2869, uint32_t(2)); }); });
(void)({ const Value t2870 = P15_9165; ({ const Value t2871[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2872 = P15_9165; ({ const Value t2873[] = {G.LEAD2_540}; invoke(t2872, NM(264), SITE(1874), t2873, uint32_t(1)); }); })}; invoke(t2870, NM(260), SITE(1875), t2871, uint32_t(2)); }); });
(void)({ const Value t2874[] = {P15_9165, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_9167}; call(G.arches_544, undefined, t2874, uint32_t(3)); });
(void)({ const Value t2875 = P15_9165; ({ const Value t2876[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_9166}; invoke(t2875, NM(260), SITE(1876), t2876, uint32_t(2)); }); });
(void)({ const Value t2877[] = {P15_9165, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_9167}; call(G.arches_544, undefined, t2877, uint32_t(3)); });
(void)({ const Value t2878[] = {P15_9165, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_9168}; call(G.spikes_545, undefined, t2878, uint32_t(3)); });
(void)({ const Value t2879 = P15_9165; ({ const Value t2880[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_540}; invoke(t2879, NM(260), SITE(1877), t2880, uint32_t(2)); }); });
(void)({ const Value t2881[] = {P15_9165, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_540}; call(G.spikes_545, undefined, t2881, uint32_t(3)); });
(void)f220(K_9162, P15_9165, 0.0, 29.0, 157.0, s2_9166);
(void)({ const Value t2882 = P15_9165; ({ const Value t2883[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_9166}; invoke(t2882, NM(107), SITE(1878), t2883, uint32_t(5)); }); });
(void)({ const Value t2884[] = {P15_9165, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_9168}; call(G.spikes_545, undefined, t2884, uint32_t(3)); });
(void)({ seed2_9164; undefined; });
return undefined;
}
// area5 17657
Value f285(Value l_9655, Value q2_9656, Value c2_9629, Value X_9639, Value Yb_9640, Value x_9625, Value m3_9627, Value y_9626) { 
(void)({ const Value t4053 = c2_9629; invoke(t4053, NM(174), SITE(2593), nullptr, uint32_t(0)); });
{ double i_9657 = 0.0;
for (; ({ double t4055 = i_9657; less(Value(t4055), lengthOf(l_9655, SITE(2594)), 0); }); (i_9657 = (i_9657 + 1.0))) {
(void)({ const Value t4056 = c2_9629; const Value t4057 = element(t4056, (truthy(i_9657) ? TX(106) : TX(107))); ({ const Value t4058[] = {f283(element(element(l_9655, i_9657), 0.0), x_9625, m3_9627), Value(f284(element(element(l_9655, i_9657), 1.0), y_9626, m3_9627))}; call(t4057, t4056, t4058, uint32_t(2)); }); });
} }
(void)({ const Value t4059 = c2_9629; invoke(t4059, NM(179), SITE(2595), nullptr, uint32_t(0)); });
(void)({ const Value t4060 = q2_9656; set(c2_9629, NM(25), t4060, SITE(2596)); t4060; });
(void)({ const Value t4061 = c2_9629; invoke(t4061, NM(176), SITE(2597), nullptr, uint32_t(0)); });
(void)({ const Value t4062 = c2_9629; invoke(t4062, NM(178), SITE(2598), nullptr, uint32_t(0)); });
return undefined;
}
// function 19850
Value w397(const Call& c) { Globals& G = *now_; (void)c;   const Value j_10303 = c.fn->held_()[0]; Box* wished_9877 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_9856 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_10304 = f380(j_10303, journeys9_9863, JOURNEYS_9857, seed2_9853); Value H6_10305 = ({ Arr* t5298 = array(2); spread(t5298, ({ const Value t5299 = l_10304; ({ const Value t5300[] = {wished_9877->v}; invoke(t5299, NM(16), SITE(3389), t5300, uint32_t(1)); }); })); t5298->push(f390(element(f380(add(j_10303, Value(1.0)), journeys9_9863, JOURNEYS_9857, seed2_9853), 0.0), seed2_9853, REG_9856, journeys9_9863, JOURNEYS_9857)); Value{t5298}; }); Value n3_10306 = lengthOf(l_10304, SITE(3390)); Value first3_10308 = ({ const Value t5301 = l_10304; ({ const Value t5302[] = {Value(function(w399, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2))}; invoke(t5301, NM(460), SITE(3391), t5302, uint32_t(1)); }); }); double last4_10309 = (less(first3_10308, Value(0.0), 0) ? (-1.0) : ({ double t5307 = (num(lengthOf(l_10304, SITE(3392))) - 1.0); (t5307 - num(({ const Value t5305 = ({ const Value t5304 = ({ Arr* t5303 = array(1); spread(t5303, l_10304); Value{t5303}; }); invoke(t5304, NM(216), SITE(3393), nullptr, uint32_t(0)); }); ({ const Value t5306[] = {Value(function(w400, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9856), 0)}, 2))}; invoke(t5305, NM(460), SITE(3394), t5306, uint32_t(1)); }); }))); }));
{ double i_10314 = (num(n3_10306) - 1.0);
for (; (i_10314 > Jmax(0.0, last4_10309)); (i_10314 = (i_10314 - 1.0))) {
(void)({ double t5313 = i_10314; ({ const Value t5312 = ({ const Value t5309[] = {element(H6_10305, i_10314), Value(({ Value t5310 = element(H6_10305, (i_10314 + 1.0)); (num(t5310) - f398(element(l_10304, i_10314), REG_9856)); })), ({ Value t5311 = element(H6_10305, (i_10314 + 1.0)); add(t5311, Value(f398(element(l_10304, i_10314), REG_9856))); })}; call(G.clamp4_224, undefined, t5309, uint32_t(3)); }); put(H6_10305, Value(t5313), t5312); t5312; }); });
} }
{ double i_10315 = 1.0;
for (; ({ double t5315 = i_10315; (t5315 <= ((last4_10309 < 0.0) ? (num(n3_10306) - 1.0) : last4_10309)); }); (i_10315 = (i_10315 + 1.0))) {
(void)({ double t5320 = i_10315; ({ const Value t5319 = ({ const Value t5316[] = {element(H6_10305, i_10315), Value(({ Value t5317 = element(H6_10305, (i_10315 - 1.0)); (num(t5317) - f398(element(l_10304, (i_10315 - 1.0)), REG_9856)); })), ({ Value t5318 = element(H6_10305, (i_10315 - 1.0)); add(t5318, Value(f398(element(l_10304, (i_10315 - 1.0)), REG_9856))); })}; call(G.clamp4_224, undefined, t5316, uint32_t(3)); }); put(H6_10305, Value(t5320), t5319); t5319; }); });
} }
return H6_10305;
}
// nameOf2 19860
Value f404(Value t_10320) { Globals& G = *now_; 
return ({ const Value t5329 = element(G.SAME_395, t_10320); truthy(t5329) ? t5329 : t_10320; });
}
// function 21375
Value w500(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10840 = c.fn->held_()[0]; const Value o_10841 = c.fn->held_()[1]; const double m3_10844 = num(c.fn->held_()[2]); const double w_10855 = num(c.fn->held_()[3]); const Value night_2_10859 = c.fn->held_()[4];  Value e_10876 = c[0]; Value i_10877 = c[1]; 
return ({ const Value t6480[] = {c2_10840, o_10841, e_10876, i_10877, Value(m3_10844), Value(w_10855), night_2_10859}; call(G.carried_6319, undefined, t6480, uint32_t(7)); });
}
// bubble 26545
Value w576(const Call& c) { Globals& G = *now_; (void)c;     Value K_11503 = c[0]; const Value t7904 = listOf(c[1]); Value X_11504 = element(t7904, 0.0); Value Y_11505 = element(t7904, 1.0); Value R4_11506 = c[2]; Value col_11507 = c[3]; Value n3_11508 = c[4]; Value dark5_11509 = c[5]; 
const Value t7905 = K_11503; needObject(t7905); Value c2_11510 = get(t7905, NM(154), SITE(5446)); Value w_11511 = get(t7905, NM(4), SITE(5447)); bool big3_11512 = less(w_11511, Value(0.11), 0);
(void)({ const Value t7906 = c2_11510; invoke(t7906, NM(174), SITE(5448), nullptr, uint32_t(0)); });
(void)({ const Value t7907 = c2_11510; ({ const Value t7908[] = {Value((num(X_11504) - (num(R4_11506) * 0.62))), Value((num(Y_11505) - (num(R4_11506) * 0.86)))}; invoke(t7907, NM(181), SITE(5449), t7908, uint32_t(2)); }); });
(void)({ const Value t7909 = c2_11510; ({ const Value t7910[] = {add(X_11504, Value((num(R4_11506) * 0.56))), Value((num(Y_11505) - (num(R4_11506) * 0.9)))}; invoke(t7909, NM(180), SITE(5450), t7910, uint32_t(2)); }); });
(void)({ const Value t7911 = col_11507; set(c2_11510, NM(173), t7911, SITE(5451)); t7911; });
(void)({ const Value t7913 = ({ const Value t7912[] = {Value(0.05), Value((1.1 * num(w_11511)))}; call(G.max2_1007, undefined, t7912, uint32_t(2)); }); set(c2_11510, NM(177), t7913, SITE(5452)); t7913; });
(void)({ const Value t7914 = c2_11510; invoke(t7914, NM(178), SITE(5453), nullptr, uint32_t(0)); });
(void)({ const Value t7915 = c2_11510; invoke(t7915, NM(174), SITE(5454), nullptr, uint32_t(0)); });
(void)({ const Value t7916 = c2_11510; ({ const Value t7917[] = {X_11504, Y_11505, R4_11506, Value(0.0), Value(G.TAU15_1003)}; invoke(t7916, NM(190), SITE(5455), t7917, uint32_t(5)); }); });
(void)({ const Value t7920 = (truthy(dark5_11509) ? TX(365) : glue({TX(89), Value(double(i32((178.0 + (77.0 * num(n3_11508)))) | i32(0.0))), TX(1), Value(double(i32((214.0 + (14.0 * num(n3_11508)))) | i32(0.0))), TX(1), Value(double(i32((232.0 - (42.0 * num(n3_11508)))) | i32(0.0))), TX(1), ({ const Value t7918 = Value((0.15 + (0.16 * num(n3_11508)))); ({ const Value t7919[] = {Value(3.0)}; invoke(t7918, NM(189), SITE(5456), t7919, uint32_t(1)); }); }), TX(21)})); set(c2_11510, NM(25), t7920, SITE(5457)); t7920; });
(void)({ const Value t7921 = c2_11510; invoke(t7921, NM(176), SITE(5458), nullptr, uint32_t(0)); });
(void)({ const Value t7922 = TX(366); set(c2_11510, NM(173), t7922, SITE(5459)); t7922; });
(void)({ const Value t7924 = ({ const Value t7923[] = {Value(0.011), Value((0.8 * num(w_11511)))}; call(G.max2_1007, undefined, t7923, uint32_t(2)); }); set(c2_11510, NM(177), t7924, SITE(5460)); t7924; });
(void)({ const Value t7925 = c2_11510; invoke(t7925, NM(178), SITE(5461), nullptr, uint32_t(0)); });
if (big3_11512) {
{
(void)({ const Value t7926 = c2_11510; invoke(t7926, NM(174), SITE(5462), nullptr, uint32_t(0)); });
(void)({ const Value t7927 = c2_11510; ({ const Value t7928[] = {X_11504, Y_11505, Value((num(R4_11506) * 0.8)), Value(1.75), Value(2.65)}; invoke(t7927, NM(190), SITE(5463), t7928, uint32_t(5)); }); });
(void)({ const Value t7929 = TX(367); set(c2_11510, NM(173), t7929, SITE(5464)); t7929; });
(void)({ const Value t7931 = ({ const Value t7930[] = {Value(0.018), Value((0.9 * num(w_11511)))}; call(G.max2_1007, undefined, t7930, uint32_t(2)); }); set(c2_11510, NM(177), t7931, SITE(5465)); t7931; });
(void)({ const Value t7932 = c2_11510; invoke(t7932, NM(178), SITE(5466), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// jack 27045
Value w639(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8468 = listed({listed({x_11550, y_11551}), listed({add(x_11550, Value(0.3)), Value(0.1)})}); f580(t8468, 0.03, ({ const Value t8467[] = {TX(444)}; call(tint4_11542, undefined, t8467, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// pad 27114
Value w658(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
(void)({ double t8564 = (num(x_11550) - 0.02); double t8565 = (num(y_11551) - 0.06); f579(Value(t8564), Value(t8565), 0.24, 0.17, ({ const Value t8563[] = {TX(462)}; call(tint4_11542, undefined, t8563, uint32_t(1)); }), undefined, area5_11545); });
(void)({ double t8567 = (num(y_11551) - 0.04); f579(x_11550, Value(t8567), 0.2, 0.13, ({ const Value t8566[] = {TX(463)}; call(tint4_11542, undefined, t8566, uint32_t(1)); }), Value(false), area5_11545); });
return undefined;
}
// fowl 28622
Value f716(Value c2_11991, Value name_11992, Value x_11993, Value y_11994, Value m0_11995, Value o_11996) { Globals& G = *now_; if (missing(o_11996)) o_11996 = Value(object()); 
Value q2_11997 = element(G.FOWL_1075, name_11992); double m3_11998 = (num(m0_11995) * num(({ const Value t10244 = get(o_11996, NM(158), SITE(6790)); truthy(t10244) ? t10244 : Value(1.0); }))); Value chick_11999 = ({ const bool t10246 = less(({ const Value t10245 = get(o_11996, NM(158), SITE(6791)); truthy(t10245) ? t10245 : Value(1.0); }), Value(0.5), 0); !t10246 ? Value(t10246) : get(q2_11997, NM(839), SITE(6792)); }); Value H6_12000 = ({ Value t10247 = element(get(q2_11997, NM(197), SITE(6793)), 1.0); add(t10247, element(get(q2_11997, NM(197), SITE(6794)), 2.0)); }); double px3_12001 = (num(H6_12000) * m3_11998); Value id_12002 = ({ const Value t10248[] = {o_11996}; call(G.seedOf_1066, undefined, t10248, uint32_t(1)); }); Value T5_12003 = ({ const Value t10249 = get(o_11996, NM(148), SITE(6795)); !t10249.none() ? t10249 : Value(0.0); }); bool fine_12004 = (px3_12001 > 9.0); bool near13_12005 = (px3_12001 > 17.0); bool close3_12006 = (px3_12001 > 34.0); double lw_12007 = (num(({ const Value t10250 = get(o_11996, NM(4), SITE(6796)); truthy(t10250) ? t10250 : Value(0.8); })) / m3_11998); Value line8_12008 = ({ const Value t10251 = get(o_11996, NM(48), SITE(6797)); truthy(t10251) ? t10251 : G.INK2_1072; }); Value w_12009 = ({ const Value t10252[] = {({ const Value t10253 = get(o_11996, NM(608), SITE(6798)); truthy(t10253) ? t10253 : Value(0.0); })}; call(G.clamp4_224, undefined, t10252, uint32_t(1)); }); Value fly3_12010 = ({ const Value t10254[] = {w_12009, Value(0.15), Value(0.8)}; call(G.ease_227, undefined, t10254, uint32_t(3)); }); bool step4_12011 = (({ Value t10255 = get(o_11996, NM(136), SITE(6799)); !equal(t10255, ({ 0.0; undefined; })); }) && less(w_12009, Value(0.3), 0)); Value sexy_12012 = ({ const Value t10256[] = {id_12002, Value(71.0)}; call(G.hash_228, undefined, t10256, uint32_t(2)); });
Value suit2_12013 = get(o_11996, NM(671), SITE(6800)); Value coat3_12014 = ({ const Value t10264 = ({ const Value t10259 = ({ const Value t10258 = ({ const bool t10257 = !truthy(suit2_12013); !t10257 ? Value(t10257) : get(o_11996, NM(306), SITE(6801)); }); !truthy(t10258) ? t10258 : Value(!truthy(chick_11999)); }); !truthy(t10259) ? t10259 : Value(!truthy(get(o_11996, NM(785), SITE(6802)))); }); !truthy(t10264) ? t10264 : ({ Value t10263 = get(q2_11997, NM(840), SITE(6803)); element(t10263, ({ const Value t10260[] = {Value(({ Value t10262 = ({ const Value t10261[] = {id_12002, Value(41.0)}; call(G.hash_228, undefined, t10261, uint32_t(2)); }); (num(t10262) * num(lengthOf(get(q2_11997, NM(840), SITE(6804)), SITE(6805)))); }))}; call(G.floor_1034, undefined, t10260, uint32_t(1)); })); }); }); Value C6_12015 = (truthy(chick_11999) ? listed({({ const Value t10265 = get(o_11996, NM(176), SITE(6806)); truthy(t10265) ? t10265 : TX(575); }), TX(576), TX(577), ({ const Value t10266 = get(o_11996, NM(176), SITE(6807)); truthy(t10266) ? t10266 : TX(575); })}) : (truthy(coat3_12014) ? ({ const Value t10267 = coat3_12014; ({ const Value t10268[] = {Value(function(w717, "", 1, {o_11996}, 2))}; invoke(t10267, NM(16), SITE(6808), t10268, uint32_t(1)); }); }) : (truthy(({ const Value t10275 = suit2_12013; truthy(t10275) ? t10275 : ({ const bool t10274 = less(lengthOf(get(q2_11997, NM(840), SITE(6816)), SITE(6817)), Value(1.0), 1); !t10274 ? Value(t10274) : get(o_11996, NM(176), SITE(6818)); }); })) ? listed({get(o_11996, NM(176), SITE(6809)), ({ const Value t10269[] = {get(o_11996, NM(176), SITE(6810)), TX(578), Value(0.22)}; call(G.blend3_1040, undefined, t10269, uint32_t(3)); }), ({ const Value t10270[] = {get(o_11996, NM(176), SITE(6811)), TX(578), Value(0.6)}; call(G.blend3_1040, undefined, t10270, uint32_t(3)); }), ({ const Value t10271 = get(o_11996, NM(570), SITE(6812)); truthy(t10271) ? t10271 : get(o_11996, NM(176), SITE(6813)); })}) : ({ const Value t10272 = element(get(q2_11997, NM(840), SITE(6814)), 0.0); ({ const Value t10273[] = {Value(function(w718, "", 1, {o_11996}, 2))}; invoke(t10272, NM(16), SITE(6815), t10273, uint32_t(1)); }); })))); Value base10_12017 = element(C6_12015, 0.0); Value back5_12018 = element(C6_12015, 1.0); Value tipc_12019 = element(C6_12015, 2.0); Value headc_12020 = element(C6_12015, 3.0); Value breast_12021 = ({ const Value t10276 = element(C6_12015, 4.0); truthy(t10276) ? t10276 : element(C6_12015, 0.0); }); Value out10_12022 = ({ const Value t10277[] = {base10_12017, TX(486), Value(0.8)}; call(G.blend3_1040, undefined, t10277, uint32_t(3)); });
const Value t10278 = listOf(get(q2_11997, NM(121), SITE(6819))); Value bx2_12023 = element(t10278, 0.0); Value by0_12024 = element(t10278, 1.0); Value a2_12025 = element(t10278, 2.0); Value b_12026 = element(t10278, 3.0); Value tilt0_12027 = element(t10278, 4.0); double crouch_12028 = (({ Value t10280 = ({ const Value t10279 = get(o_11996, NM(664), SITE(6820)); truthy(t10279) ? t10279 : Value(0.0); }); (num(t10280) * num(element(get(q2_11997, NM(573), SITE(6821)), 1.0))); }) * 0.5); Value flare_12029 = ({ const Value t10281 = get(o_11996, NM(841), SITE(6822)); truthy(t10281) ? t10281 : Value(0.0); }); double by3_12030 = ({ double t10284 = (num(by0_12024) - crouch_12028); (t10284 + (step4_12011 ? ((num(({ const Value t10282[] = {({ const Value t10283[] = {get(o_11996, NM(136), SITE(6823))}; call(G.sin3_1026, undefined, t10283, uint32_t(1)); })}; call(G.abs2_1030, undefined, t10282, uint32_t(1)); })) * 0.012) * num(H6_12000)) : 0.0)); }); Value tilt2_12031 = ({ Value t10290 = ({ Value t10287 = ({ const Value t10285[] = {tilt0_12027, Value((0.04 + (num(({ const Value t10286 = get(o_11996, NM(842), SITE(6824)); truthy(t10286) ? t10286 : Value(0.0); })) * 0.35))), fly3_12010}; call(G.mix3_225, undefined, t10285, uint32_t(3)); }); add(t10287, Value((num(flare_12029) * 0.85))); }); add(t10290, Value((truthy(({ const bool t10289 = step4_12011; !t10289 ? Value(t10289) : get(q2_11997, NM(843), SITE(6826)); })) ? (0.05 * num(({ const Value t10288[] = {get(o_11996, NM(136), SITE(6825))}; call(G.sin3_1026, undefined, t10288, uint32_t(1)); }))) : 0.0))); }); Value ct_12032 = ({ const Value t10291[] = {tilt2_12031}; call(G.cos3_1027, undefined, t10291, uint32_t(1)); }); Value st4_12033 = ({ const Value t10292[] = {tilt2_12031}; call(G.sin3_1026, undefined, t10292, uint32_t(1)); }); Value legs_12035 = ({ const Value t10293 = get(o_11996, NM(92), SITE(6827)); !t10293.none() ? t10293 : Value((less(w_12009, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_12036 = ({ const Value t10294[] = {({ const Value t10295 = get(o_11996, NM(790), SITE(6828)); truthy(t10295) ? t10295 : Value(0.0); })}; call(G.clamp4_224, undefined, t10294, uint32_t(1)); }); Value jerk_12037 = ((((near13_12005 && !step4_12011) && !truthy(eat_12036)) && !truthy(w_12009)) ? ({ const Value t10296[] = {id_12002, ({ const Value t10297[] = {Value(({ double t10298 = (num(T5_12003) * 0.9); (t10298 + (num(id_12002) * 0.3)); }))}; call(G.floor_1034, undefined, t10297, uint32_t(1)); }), Value(72.0)}; call(G.hash_228, undefined, t10296, uint32_t(3)); }) : Value(0.5)); double bob_12038 = (truthy(({ const bool t10303 = step4_12011; !t10303 ? Value(t10303) : get(q2_11997, NM(167), SITE(6830)); })) ? ({ double t10302 = (0.035 * num(H6_12000)); (t10302 * num(({ const Value t10299 = Value(function(w721, "", 1, {}, 2)); ({ const Value t10300[] = {Value(Jmod(({ Value t10301 = get(o_11996, NM(136), SITE(6829)); (num(t10301) / num(G.PI4_1035)); }), 1.0))}; call(t10299, undefined, t10300, uint32_t(1)); }); }))); }) : 0.0); double pick7_12039 = (truthy(eat_12036) ? (0.5 + (0.5 * num(({ const Value t10304[] = {add(Value((num(T5_12003) * 9.0)), id_12002)}; call(G.sin3_1026, undefined, t10304, uint32_t(1)); })))) : 0.0); Value preen_12040 = ((((near13_12005 && !step4_12011) && !truthy(eat_12036)) && !truthy(w_12009)) ? ({ const Value t10305[] = {T5_12003, id_12002, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1065, undefined, t10305, uint32_t(8)); }) : Value(0.0));
Value hx7_12041 = add(element(get(q2_11997, NM(197), SITE(6831)), 0.0), Value(bob_12038)); Value hy2_12042 = Value((num(element(get(q2_11997, NM(197), SITE(6832)), 1.0)) - crouch_12028)); Value ha_12043 = Value(((num(jerk_12037) - 0.5) * 0.3));
const Value t10307 = listOf(({ Value t10306 = element(get(q2_11997, NM(844), SITE(6833)), 0.0); f720(t10306, element(get(q2_11997, NM(844), SITE(6834)), 1.0), bx2_12023, ct_12032, st4_12033, by3_12030); })); Value fx2_12044 = element(t10307, 0.0); Value fy2_12045 = element(t10307, 1.0);
(void)(hx7_12041 = ({ const Value t10308[] = {hx7_12041, fx2_12044, fly3_12010}; call(G.mix3_225, undefined, t10308, uint32_t(3)); }));
(void)(hy2_12042 = ({ const Value t10309[] = {hy2_12042, fy2_12045, fly3_12010}; call(G.mix3_225, undefined, t10309, uint32_t(3)); }));
(void)(ha_12043 = ({ const Value t10310[] = {ha_12043, Value(({ double t10311 = (num(tilt2_12031) * 0.3); (t10311 + (truthy(flare_12029) ? ((-0.35) * num(flare_12029)) : 0.0)); })), fly3_12010}; call(G.mix3_225, undefined, t10310, uint32_t(3)); }));
if (truthy(eat_12036)) {
{
(void)(hx7_12041 = ({ const Value t10312[] = {hx7_12041, ({ Value t10314 = ({ Value t10313 = add(bx2_12023, Value((num(a2_12025) * 0.75))); add(t10313, Value((num(element(get(q2_11997, NM(845), SITE(6835)), 0.0)) * 0.4))); }); add(t10314, Value((0.1 * num(H6_12000)))); }), eat_12036}; call(G.mix3_225, undefined, t10312, uint32_t(3)); }));
(void)(hy2_12042 = ({ const Value t10315[] = {hy2_12042, Value(({ double t10317 = ({ double t10316 = (num(element(get(q2_11997, NM(845), SITE(6836)), 0.0)) * 0.8); (t10316 + (num(element(get(q2_11997, NM(197), SITE(6837)), 2.0)) * 0.6)); }); (t10317 + ((0.1 * num(H6_12000)) * (1.0 - pick7_12039))); })), eat_12036}; call(G.mix3_225, undefined, t10315, uint32_t(3)); }));
(void)(ha_12043 = ({ const Value t10318[] = {ha_12043, Value((-1.15)), eat_12036}; call(G.mix3_225, undefined, t10318, uint32_t(3)); }));
}
}
if (truthy(preen_12040)) {
{
(void)(hx7_12041 = ({ const Value t10319[] = {hx7_12041, add(bx2_12023, Value((num(a2_12025) * 0.15))), preen_12040}; call(G.mix3_225, undefined, t10319, uint32_t(3)); }));
(void)(hy2_12042 = ({ const Value t10320[] = {hy2_12042, Value((by3_12030 + (num(b_12026) * 1.35))), preen_12040}; call(G.mix3_225, undefined, t10320, uint32_t(3)); }));
(void)(ha_12043 = ({ const Value t10321[] = {ha_12043, Value((-0.7)), preen_12040}; call(G.mix3_225, undefined, t10321, uint32_t(3)); }));
}
}
double turned3_12046 = (less(preen_12040, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t10322 = c2_11991; invoke(t10322, NM(31), SITE(6838), nullptr, uint32_t(0)); });
(void)({ const Value t10323 = c2_11991; ({ const Value t10324[] = {x_11993, y_11994}; invoke(t10323, NM(195), SITE(6839), t10324, uint32_t(2)); }); });
if (truthy(get(o_11996, NM(184), SITE(6840)))) {
(void)({ const Value t10325 = c2_11991; ({ const Value t10326[] = {Value((-num(get(o_11996, NM(184), SITE(6841)))))}; invoke(t10325, NM(583), SITE(6842), t10326, uint32_t(1)); }); });
}
(void)({ const Value t10327 = c2_11991; ({ const Value t10328[] = {Value((num(({ const Value t10329 = get(o_11996, NM(139), SITE(6843)); truthy(t10329) ? t10329 : Value(1.0); })) * m3_11998)), Value((-m3_11998))}; invoke(t10327, NM(170), SITE(6844), t10328, uint32_t(2)); }); });
(void)({ const Value t10331 = ({ const Value t10330 = TX(86); set(c2_11991, NM(172), t10330, SITE(6845)); t10330; }); set(c2_11991, NM(171), t10331, SITE(6846)); t10331; });
Value al_12047 = get(c2_11991, NM(45), SITE(6847));
if (truthy(({ const bool t10332 = step4_12011; !t10332 ? Value(t10332) : get(q2_11997, NM(846), SITE(6848)); }))) {
(void)({ const Value t10333 = c2_11991; ({ const Value t10334[] = {Value(0.0), Value((0.035 * num(({ const Value t10335[] = {({ const Value t10336[] = {get(o_11996, NM(136), SITE(6849))}; call(G.sin3_1026, undefined, t10336, uint32_t(1)); })}; call(G.abs2_1030, undefined, t10335, uint32_t(1)); }))))}; invoke(t10333, NM(195), SITE(6850), t10334, uint32_t(2)); }); });
}
const Value t10337 = listOf(get(q2_11997, NM(573), SITE(6851))); Value lx2_12049 = element(t10337, 0.0); Value heel_12050 = element(t10337, 1.0); Value lt_12051 = element(t10337, 2.0); Value lcol_12052 = element(t10337, 3.0); double hipY_12053 = (num(by0_12024) - (num(b_12026) * 0.55)); Value LEG_12054 = (truthy(suit2_12013) ? get(suit2_12013, NM(804), SITE(6852)) : (truthy(chick_11999) ? TX(579) : f719(lcol_12052, o_11996)));
double L3_12056 = ((num(get(q2_11997, NM(183), SITE(6853))) / 2.0) * 0.9); Value f3_12057 = ({ const Value t10338 = get(o_11996, NM(847), SITE(6854)); truthy(t10338) ? t10338 : Value(0.0); }); Value amp_12058 = ({ const Value t10339 = get(o_11996, NM(492), SITE(6855)); !t10339.none() ? t10339 : Value(0.9); }); double rise_12059 = (less(({ const Value t10341[] = {f3_12057}; call(G.cos3_1027, undefined, t10341, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t10340[] = {f3_12057}; call(G.cos3_1027, undefined, t10340, uint32_t(1)); }))) * num(amp_12058))) : 1.0); Value ph1_12060 = ({ const Value t10342[] = {({ Value t10345 = ({ const Value t10343 = get(q2_11997, NM(848), SITE(6856)); truthy(t10343) ? t10343 : Value(0.1); }); add(t10345, Value((num(amp_12058) * (0.12 + (0.85 * num(({ const Value t10344[] = {f3_12057}; call(G.sin3_1026, undefined, t10344, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t10346[] = {f3_12057}; call(G.sin3_1026, undefined, t10346, uint32_t(1)); }))))), flare_12029}; call(G.mix3_225, undefined, t10342, uint32_t(3)); }); Value ph2_12061 = ({ const Value t10347[] = {Value(({ double t10350 = (num(({ const Value t10348 = get(q2_11997, NM(848), SITE(6857)); truthy(t10348) ? t10348 : Value(0.05); })) * 1.2); (t10350 + (num(amp_12058) * (0.05 + (0.95 * num(({ const Value t10349[] = {Value((num(f3_12057) - 0.75))}; call(G.sin3_1026, undefined, t10349, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t10351[] = {Value((num(f3_12057) - 0.9))}; call(G.sin3_1026, undefined, t10351, uint32_t(1)); }))))), flare_12029}; call(G.mix3_225, undefined, t10347, uint32_t(3)); }); Value S110_12062 = ({ double t10352 = (num(a2_12025) * 0.5); f720(Value(t10352), Value((num(b_12026) * 0.45)), bx2_12023, ct_12032, st4_12033, by3_12030); }); Value S210_12063 = ({ double t10353 = ((-num(a2_12025)) * 0.5); f720(Value(t10353), Value((num(b_12026) * 0.3)), bx2_12023, ct_12032, st4_12033, by3_12030); }); Value F6_12064 = ({ double t10354 = ((-num(a2_12025)) * 1.12); f720(Value(t10354), Value((num(b_12026) * 0.1)), bx2_12023, ct_12032, st4_12033, by3_12030); });


if (less(w_12009, Value(0.02), 1)) {
(void)f724(true, L3_12056, rise_12059, S110_12062, a2_12025, flare_12029, ph1_12060, ph2_12061, w_12009, b_12026, F6_12064, q2_11997, S210_12063, c2_11991, near13_12005, back5_12018, fine_12004, tipc_12019, lw_12007, al_12047, line8_12008, o_11996);
}
(void)f723(true, lx2_12049, bx2_12023, b_12026, H6_12000, legs_12035, q2_11997, a2_12025, heel_12050, by3_12030, hipY_12053, step4_12011, o_11996, crouch_12028, LEG_12054, c2_11991, lt_12051, chick_11999, m3_11998, fine_12004, ct_12032, st4_12033);
(void)f725(q2_11997, flare_12029, fly3_12010, a2_12025, b_12026, w_12009, tilt2_12031, c2_11991, name_11992, base10_12017, tipc_12019, back5_12018, near13_12005, lw_12007, bx2_12023, ct_12032, st4_12033, by3_12030, fine_12004, al_12047, line8_12008);
(void)f723(false, lx2_12049, bx2_12023, b_12026, H6_12000, legs_12035, q2_11997, a2_12025, heel_12050, by3_12030, hipY_12053, step4_12011, o_11996, crouch_12028, LEG_12054, c2_11991, lt_12051, chick_11999, m3_11998, fine_12004, ct_12032, st4_12033);
Value N1_12067 = ({ double t10355 = (num(a2_12025) * 0.62); f720(Value(t10355), Value((num(b_12026) * 0.28)), bx2_12023, ct_12032, st4_12033, by3_12030); }); double hr_12068 = ({ Value t10356 = element(get(q2_11997, NM(197), SITE(6858)), 2.0); (num(t10356) * (truthy(chick_11999) ? 1.25 : 1.0)); }); Value ends4_12069 = listed({Value((num(hx7_12041) - ((hr_12068 * 0.3) * turned3_12046))), Value((num(hy2_12042) - (hr_12068 * 0.35)))});
(void)({ const Value t10357 = c2_11991; invoke(t10357, NM(174), SITE(6859), nullptr, uint32_t(0)); });
(void)f728(a2_12025, b_12026, c2_11991, bx2_12023, ct_12032, st4_12033, by3_12030);
(void)f726(q2_11997, eat_12036, fly3_12010, N1_12067, ends4_12069, H6_12000, c2_11991, a2_12025, b_12026, bx2_12023, ct_12032, st4_12033, by3_12030);
(void)({ const Value t10358 = c2_11991; ({ const Value t10359[] = {add(hx7_12041, Value(hr_12068)), hy2_12042}; invoke(t10358, NM(181), SITE(6860), t10359, uint32_t(2)); }); });
(void)({ const Value t10360 = c2_11991; ({ const Value t10361[] = {hx7_12041, hy2_12042, Value(hr_12068), Value(0.0), Value(G.TAU16_1025)}; invoke(t10360, NM(190), SITE(6861), t10361, uint32_t(5)); }); });
(void)f722(2.0, fine_12004, al_12047, c2_11991, line8_12008, lw_12007);
(void)({ const Value t10362 = c2_11991; invoke(t10362, NM(174), SITE(6862), nullptr, uint32_t(0)); });
(void)f728(a2_12025, b_12026, c2_11991, bx2_12023, ct_12032, st4_12033, by3_12030);
(void)({ const Value t10363 = breast_12021; set(c2_11991, NM(25), t10363, SITE(6863)); t10363; });
(void)({ const Value t10364 = c2_11991; invoke(t10364, NM(176), SITE(6864), nullptr, uint32_t(0)); });
(void)({ const Value t10365 = c2_11991; invoke(t10365, NM(174), SITE(6865), nullptr, uint32_t(0)); });
(void)f726(q2_11997, eat_12036, fly3_12010, N1_12067, ends4_12069, H6_12000, c2_11991, a2_12025, b_12026, bx2_12023, ct_12032, st4_12033, by3_12030);
(void)({ const Value t10367 = (truthy(get(q2_11997, NM(696), SITE(6867))) ? headc_12020 : (truthy(({ const Value t10366 = get(q2_11997, NM(849), SITE(6866)); truthy(t10366) ? t10366 : element(C6_12015, 4.0); })) ? headc_12020 : base10_12017)); set(c2_11991, NM(25), t10367, SITE(6868)); t10367; });
(void)({ const Value t10368 = c2_11991; invoke(t10368, NM(176), SITE(6869), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10369 = get(q2_11997, NM(696), SITE(6870)); !truthy(t10369) ? t10369 : Value(fine_12004); }))) {
{
(void)({ const Value t10370 = c2_11991; invoke(t10370, NM(174), SITE(6871), nullptr, uint32_t(0)); });
Value p_12142 = ({ double t10371 = (num(a2_12025) * 0.72); f720(Value(t10371), Value((num(b_12026) * 0.5)), bx2_12023, ct_12032, st4_12033, by3_12030); });
(void)({ const Value t10372 = c2_11991; ({ const Value t10373[] = {element(p_12142, 0.0), element(p_12142, 1.0), Value((num(b_12026) * 0.42)), Value((num(b_12026) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU16_1025)}; invoke(t10372, NM(175), SITE(6872), t10373, uint32_t(7)); }); });
(void)({ const Value t10375 = (truthy(get(q2_11997, NM(777), SITE(6873))) ? base10_12017 : ({ const Value t10374[] = {back5_12018, TX(580), Value(0.15)}; call(G.blend3_1040, undefined, t10374, uint32_t(3)); })); set(c2_11991, NM(25), t10375, SITE(6874)); t10375; });
(void)({ const Value t10376 = c2_11991; invoke(t10376, NM(176), SITE(6875), nullptr, uint32_t(0)); });
}
}
if (fine_12004) {
{
Value G17_12143 = ({ const Value t10377 = c2_11991; ({ const Value t10378[] = {Value(0.0), add(Value(by3_12030), b_12026), Value(0.0), Value((by3_12030 - num(b_12026)))}; invoke(t10377, NM(280), SITE(6876), t10378, uint32_t(4)); }); });
(void)({ const Value t10379 = G17_12143; ({ const Value t10380[] = {Value(0.0), TX(572)}; invoke(t10379, NM(43), SITE(6877), t10380, uint32_t(2)); }); });
(void)({ const Value t10381 = G17_12143; ({ const Value t10382[] = {Value(0.5), TX(503)}; invoke(t10381, NM(43), SITE(6878), t10382, uint32_t(2)); }); });
(void)({ const Value t10383 = G17_12143; ({ const Value t10384[] = {Value(1.0), TX(504)}; invoke(t10383, NM(43), SITE(6879), t10384, uint32_t(2)); }); });
(void)({ const Value t10385 = c2_11991; invoke(t10385, NM(174), SITE(6880), nullptr, uint32_t(0)); });
(void)f728(a2_12025, b_12026, c2_11991, bx2_12023, ct_12032, st4_12033, by3_12030);
(void)({ const Value t10386 = G17_12143; set(c2_11991, NM(25), t10386, SITE(6881)); t10386; });
(void)({ const Value t10387 = c2_11991; invoke(t10387, NM(176), SITE(6882), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10388 = get(q2_11997, NM(777), SITE(6883)); !truthy(t10388) ? t10388 : Value(!truthy(w_12009)); }))) {
{
(void)({ const Value t10389 = c2_11991; invoke(t10389, NM(174), SITE(6884), nullptr, uint32_t(0)); });
(void)({ const Value t10390 = c2_11991; ({ const Value t10391[] = {add(element(N1_12067, 0.0), Value(0.05)), add(element(N1_12067, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU16_1025)}; invoke(t10390, NM(175), SITE(6885), t10391, uint32_t(7)); }); });
(void)({ const Value t10392 = f719(TX(581), o_11996); set(c2_11991, NM(25), t10392, SITE(6886)); t10392; });
(void)({ const Value t10393 = c2_11991; invoke(t10393, NM(176), SITE(6887), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_12009, Value(0.45), 0)) {
{
double k_12144 = (1.0 - (num(w_12009) / 0.45)); Value s1_12145 = ({ double t10394 = (num(a2_12025) * 0.55); f720(Value(t10394), Value((num(b_12026) * 0.35)), bx2_12023, ct_12032, st4_12033, by3_12030); }); Value e_12146 = ({ double t10395 = ((-num(a2_12025)) * 1.18); f720(Value(t10395), Value(((-num(b_12026)) * 0.02)), bx2_12023, ct_12032, st4_12033, by3_12030); }); Value lo_12147 = ({ double t10396 = ((-num(a2_12025)) * 0.1); f720(Value(t10396), Value(((-num(b_12026)) * 0.62)), bx2_12023, ct_12032, st4_12033, by3_12030); }); Value hi_12148 = ({ double t10397 = ((-num(a2_12025)) * 0.1); f720(Value(t10397), Value((num(b_12026) * 0.98)), bx2_12023, ct_12032, st4_12033, by3_12030); });
(void)({ const double t10398 = (num(al_12047) * k_12144); set(c2_11991, NM(45), Value(t10398), SITE(6888)); t10398; });
(void)({ const Value t10399 = c2_11991; invoke(t10399, NM(174), SITE(6889), nullptr, uint32_t(0)); });
(void)({ const Value t10400 = c2_11991; ({ Arr* t10401 = array(1); spread(t10401, s1_12145); const Value t10401r = invoke(t10400, NM(181), SITE(6890), t10401->a, uint32_t(t10401->n)); keep(t10401); t10401r; }); });
(void)({ const Value t10402[] = {c2_11991, element(hi_12148, 0.0), element(hi_12148, 1.0), e_12146}; call(G.curveTo_1076, undefined, t10402, uint32_t(4)); });
(void)({ const Value t10403[] = {c2_11991, element(lo_12147, 0.0), element(lo_12147, 1.0), s1_12145}; call(G.curveTo_1076, undefined, t10403, uint32_t(4)); });
(void)({ const Value t10404 = c2_11991; invoke(t10404, NM(179), SITE(6891), nullptr, uint32_t(0)); });
(void)({ const Value t10405 = back5_12018; set(c2_11991, NM(25), t10405, SITE(6892)); t10405; });
(void)({ const Value t10406 = c2_11991; invoke(t10406, NM(176), SITE(6893), nullptr, uint32_t(0)); });
if (fine_12004) {
{
(void)({ const Value t10407 = c2_11991; invoke(t10407, NM(31), SITE(6894), nullptr, uint32_t(0)); });
(void)({ const Value t10408 = c2_11991; invoke(t10408, NM(305), SITE(6895), nullptr, uint32_t(0)); });
Value d_12149 = f720(Value(((-num(a2_12025)) * 0.55)), Value(0.0), bx2_12023, ct_12032, st4_12033, by3_12030);
(void)({ const Value t10409 = c2_11991; invoke(t10409, NM(174), SITE(6896), nullptr, uint32_t(0)); });
(void)({ const Value t10410 = c2_11991; ({ Arr* t10411 = array(1); spread(t10411, d_12149); const Value t10411r = invoke(t10410, NM(181), SITE(6897), t10411->a, uint32_t(t10411->n)); keep(t10411); t10411r; }); });
(void)({ const Value t10412 = c2_11991; ({ Arr* t10413 = array(1); spread(t10413, ({ double t10414 = ((-num(a2_12025)) * 1.3); f720(Value(t10414), Value((num(b_12026) * 0.7)), bx2_12023, ct_12032, st4_12033, by3_12030); })); const Value t10413r = invoke(t10412, NM(180), SITE(6898), t10413->a, uint32_t(t10413->n)); keep(t10413); t10413r; }); });
(void)({ const Value t10415 = c2_11991; ({ Arr* t10416 = array(1); spread(t10416, ({ double t10417 = ((-num(a2_12025)) * 1.3); f720(Value(t10417), Value(((-num(b_12026)) * 0.7)), bx2_12023, ct_12032, st4_12033, by3_12030); })); const Value t10416r = invoke(t10415, NM(180), SITE(6899), t10416->a, uint32_t(t10416->n)); keep(t10416); t10416r; }); });
(void)({ const Value t10418 = c2_11991; invoke(t10418, NM(179), SITE(6900), nullptr, uint32_t(0)); });
(void)({ const Value t10419 = tipc_12019; set(c2_11991, NM(25), t10419, SITE(6901)); t10419; });
(void)({ const Value t10420 = c2_11991; invoke(t10420, NM(176), SITE(6902), nullptr, uint32_t(0)); });
if (near13_12005) {
{
(void)({ const Value t10421 = TX(582); set(c2_11991, NM(173), t10421, SITE(6903)); t10421; });
(void)({ const double t10422 = lw_12007; set(c2_11991, NM(177), Value(t10422), SITE(6904)); t10422; });
(void)({ const Value t10423 = c2_11991; invoke(t10423, NM(174), SITE(6905), nullptr, uint32_t(0)); });
for (Walk t10424(listed({Value(0.42), Value(0.12), Value((-0.16))})); t10424.next();) { Value v_12150 = t10424.now();
{
Value p_12151 = ({ double t10425 = (num(a2_12025) * 0.3); f720(Value(t10425), Value((num(b_12026) * num(v_12150))), bx2_12023, ct_12032, st4_12033, by3_12030); }); Value r_12152 = ({ double t10426 = ((-num(a2_12025)) * 0.3); f720(Value(t10426), Value((num(b_12026) * (num(v_12150) - 0.12))), bx2_12023, ct_12032, st4_12033, by3_12030); }); Value z_12153 = ({ double t10427 = ((-num(a2_12025)) * 1.05); f720(Value(t10427), Value((num(b_12026) * ((num(v_12150) * 0.25) - 0.02))), bx2_12023, ct_12032, st4_12033, by3_12030); });
(void)({ const Value t10428 = c2_11991; ({ Arr* t10429 = array(1); spread(t10429, p_12151); const Value t10429r = invoke(t10428, NM(181), SITE(6906), t10429->a, uint32_t(t10429->n)); keep(t10429); t10429r; }); });
(void)({ const Value t10430[] = {c2_11991, element(r_12152, 0.0), element(r_12152, 1.0), z_12153}; call(G.curveTo_1076, undefined, t10430, uint32_t(4)); });
}
}
(void)({ const Value t10431 = c2_11991; invoke(t10431, NM(178), SITE(6907), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10432 = c2_11991; invoke(t10432, NM(38), SITE(6908), nullptr, uint32_t(0)); });
(void)f722(0.9, fine_12004, al_12047, c2_11991, line8_12008, lw_12007);
}
}
(void)({ const Value t10433 = al_12047; set(c2_11991, NM(45), t10433, SITE(6909)); t10433; });
}
}
if (truthy(({ const Value t10434 = get(q2_11997, NM(850), SITE(6910)); !truthy(t10434) ? t10434 : Value(near13_12005); }))) {
{
(void)({ const Value t10435 = TX(583); set(c2_11991, NM(25), t10435, SITE(6911)); t10435; });
(void)({ const Value t10436 = c2_11991; invoke(t10436, NM(174), SITE(6912), nullptr, uint32_t(0)); });
{ double i_12154 = 0.0;
for (; (i_12154 < 34.0); (i_12154 = (i_12154 + 1.0))) {
{
Value p_12155 = ({ double t10440 = (num(a2_12025) * ((-0.85) + (1.5 * num(({ const Value t10438[] = {Value(3.0), Value(i_12154)}; call(G.hash_228, undefined, t10438, uint32_t(2)); }))))); f720(Value(t10440), Value((num(b_12026) * ((-0.7) + (1.4 * num(({ const Value t10439[] = {Value(4.0), Value(i_12154)}; call(G.hash_228, undefined, t10439, uint32_t(2)); })))))), bx2_12023, ct_12032, st4_12033, by3_12030); });
(void)({ const Value t10441 = c2_11991; ({ const Value t10442[] = {add(element(p_12155, 0.0), Value(0.007)), element(p_12155, 1.0)}; invoke(t10441, NM(181), SITE(6913), t10442, uint32_t(2)); }); });
(void)({ const Value t10443 = c2_11991; ({ const Value t10444[] = {element(p_12155, 0.0), element(p_12155, 1.0), Value(0.007), Value(0.0), Value(G.TAU16_1025)}; invoke(t10443, NM(190), SITE(6914), t10444, uint32_t(5)); }); });
}
} }
(void)({ const Value t10445 = c2_11991; invoke(t10445, NM(176), SITE(6915), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10447 = ({ const Value t10446 = get(q2_11997, NM(851), SITE(6916)); truthy(t10446) ? t10446 : get(q2_11997, NM(828), SITE(6917)); }); !truthy(t10447) ? t10447 : Value(near13_12005); }))) {
{
(void)({ const Value t10448 = TX(584); set(c2_11991, NM(173), t10448, SITE(6918)); t10448; });
(void)({ const double t10449 = 0.008; set(c2_11991, NM(177), Value(t10449), SITE(6919)); t10449; });
(void)({ const Value t10450 = c2_11991; invoke(t10450, NM(174), SITE(6920), nullptr, uint32_t(0)); });
{ double i_12156 = 0.0;
for (; (i_12156 < 12.0); (i_12156 = (i_12156 + 1.0))) {
{
Value p_12157 = ({ double t10454 = (num(a2_12025) * ((-0.6) + (1.1 * num(({ const Value t10452[] = {Value(3.0), Value(i_12156)}; call(G.hash_228, undefined, t10452, uint32_t(2)); }))))); f720(Value(t10454), Value((num(b_12026) * ((-0.3) + (0.8 * num(({ const Value t10453[] = {Value(4.0), Value(i_12156)}; call(G.hash_228, undefined, t10453, uint32_t(2)); })))))), bx2_12023, ct_12032, st4_12033, by3_12030); });
(void)({ const Value t10455 = c2_11991; ({ const Value t10456[] = {element(p_12157, 0.0), element(p_12157, 1.0)}; invoke(t10455, NM(181), SITE(6921), t10456, uint32_t(2)); }); });
(void)({ const Value t10457 = c2_11991; ({ const Value t10458[] = {Value((num(element(p_12157, 0.0)) - 0.02)), Value((num(element(p_12157, 1.0)) - 0.004))}; invoke(t10457, NM(180), SITE(6922), t10458, uint32_t(2)); }); });
}
} }
(void)({ const Value t10459 = c2_11991; invoke(t10459, NM(178), SITE(6923), nullptr, uint32_t(0)); });
}
}
Value hd_12072 = ha_12043;
(void)({ const Value t10460 = c2_11991; invoke(t10460, NM(31), SITE(6924), nullptr, uint32_t(0)); });
(void)({ const Value t10461 = c2_11991; ({ const Value t10462[] = {hx7_12041, hy2_12042}; invoke(t10461, NM(195), SITE(6925), t10462, uint32_t(2)); }); });
(void)({ const Value t10463 = c2_11991; ({ const Value t10464[] = {Value(turned3_12046), Value(1.0)}; invoke(t10463, NM(170), SITE(6926), t10464, uint32_t(2)); }); });
(void)({ const Value t10465 = c2_11991; ({ const Value t10466[] = {hd_12072}; invoke(t10465, NM(583), SITE(6927), t10466, uint32_t(1)); }); });
const Value t10467 = listOf(get(q2_11997, NM(845), SITE(6928))); Value bl0_12073 = element(t10467, 0.0); Value bh_12074 = element(t10467, 1.0); Value bk_12075 = element(t10467, 2.0); Value bc_12076 = element(t10467, 3.0); Value bl_12077 = (truthy(chick_11999) ? Value((num(bl0_12073) * 1.4)) : bl0_12073); Value BC_12078 = (truthy(suit2_12013) ? ({ const Value t10468[] = {f719(bc_12076, o_11996), TX(585), Value(0.1)}; call(G.blend3_1040, undefined, t10468, uint32_t(3)); }) : (truthy(chick_11999) ? TX(586) : f719(bc_12076, o_11996))); double X02_12079 = (hr_12068 * 0.72);
(void)({ const Value t10469 = c2_11991; invoke(t10469, NM(174), SITE(6929), nullptr, uint32_t(0)); });
if (equal(bk_12075, TX(587))) {
{
(void)({ const Value t10470 = c2_11991; ({ const Value t10471[] = {Value(X02_12079), Value((num(bh_12074) * 0.7))}; invoke(t10470, NM(181), SITE(6930), t10471, uint32_t(2)); }); });
(void)({ const Value t10472 = c2_11991; ({ const Value t10473[] = {add(Value(X02_12079), bl_12077), Value(((-num(bh_12074)) * 0.15))}; invoke(t10472, NM(180), SITE(6931), t10473, uint32_t(2)); }); });
(void)({ const Value t10474 = c2_11991; ({ const Value t10475[] = {Value(X02_12079), Value(((-num(bh_12074)) * 0.7))}; invoke(t10474, NM(180), SITE(6932), t10475, uint32_t(2)); }); });
}
}
if (equal(bk_12075, TX(588))) {
{
(void)({ const Value t10476 = c2_11991; ({ const Value t10477[] = {Value(X02_12079), Value((num(bh_12074) * 0.5))}; invoke(t10476, NM(181), SITE(6933), t10477, uint32_t(2)); }); });
(void)({ const Value t10478 = c2_11991; ({ const Value t10479[] = {Value((X02_12079 + (num(bl_12077) * 0.8))), Value((num(bh_12074) * 0.55)), add(Value(X02_12079), bl_12077), Value(((-num(bh_12074)) * 0.35))}; invoke(t10478, NM(227), SITE(6934), t10479, uint32_t(4)); }); });
(void)({ const Value t10480 = c2_11991; ({ const Value t10481[] = {Value((X02_12079 + (num(bl_12077) * 0.8))), Value(((-num(bh_12074)) * 0.4))}; invoke(t10480, NM(180), SITE(6935), t10481, uint32_t(2)); }); });
(void)({ const Value t10482 = c2_11991; ({ const Value t10483[] = {Value((X02_12079 + (num(bl_12077) * 0.7))), Value(((-num(bh_12074)) * 0.7))}; invoke(t10482, NM(180), SITE(6936), t10483, uint32_t(2)); }); });
(void)({ const Value t10484 = c2_11991; ({ const Value t10485[] = {Value(X02_12079), Value(((-num(bh_12074)) * 0.5))}; invoke(t10484, NM(180), SITE(6937), t10485, uint32_t(2)); }); });
}
}
if (equal(bk_12075, TX(519))) {
{
(void)({ const Value t10486 = c2_11991; ({ const Value t10487[] = {Value((X02_12079 * 0.8)), Value((num(bh_12074) * 0.75))}; invoke(t10486, NM(181), SITE(6938), t10487, uint32_t(2)); }); });
(void)({ const Value t10488 = c2_11991; ({ const Value t10489[] = {Value((X02_12079 + (num(bl_12077) * 1.1))), Value((num(bh_12074) * 0.8)), Value((X02_12079 + (num(bl_12077) * 0.85))), Value(((-num(bh_12074)) * 0.95))}; invoke(t10488, NM(227), SITE(6939), t10489, uint32_t(4)); }); });
(void)({ const Value t10490 = c2_11991; ({ const Value t10491[] = {Value((X02_12079 + (num(bl_12077) * 0.5))), Value(((-num(bh_12074)) * 0.3))}; invoke(t10490, NM(180), SITE(6940), t10491, uint32_t(2)); }); });
(void)({ const Value t10492 = c2_11991; ({ const Value t10493[] = {Value((X02_12079 * 0.8)), Value(((-num(bh_12074)) * 0.6))}; invoke(t10492, NM(180), SITE(6941), t10493, uint32_t(2)); }); });
}
}
if (equal(bk_12075, TX(589))) {
{
(void)({ const Value t10494 = c2_11991; ({ const Value t10495[] = {Value(X02_12079), Value((num(bh_12074) * 0.6))}; invoke(t10494, NM(181), SITE(6942), t10495, uint32_t(2)); }); });
(void)({ const Value t10496 = c2_11991; ({ const Value t10497[] = {add(Value(X02_12079), bl_12077), Value(((-num(bh_12074)) * 0.3))}; invoke(t10496, NM(180), SITE(6943), t10497, uint32_t(2)); }); });
(void)({ const Value t10498 = c2_11991; ({ const Value t10499[] = {Value(X02_12079), Value(((-num(bh_12074)) * 0.6))}; invoke(t10498, NM(180), SITE(6944), t10499, uint32_t(2)); }); });
}
}
if (equal(bk_12075, TX(590))) {
{
(void)({ const Value t10500 = c2_11991; ({ const Value t10501[] = {Value((X02_12079 * 0.9)), Value((num(bh_12074) * 0.7))}; invoke(t10500, NM(181), SITE(6945), t10501, uint32_t(2)); }); });
(void)({ const Value t10502 = c2_11991; ({ const Value t10503[] = {Value((X02_12079 + (num(bl_12077) * 0.7))), Value((num(bh_12074) * 0.8)), add(Value(X02_12079), bl_12077), Value(((-num(bl_12077)) * 0.42))}; invoke(t10502, NM(227), SITE(6946), t10503, uint32_t(4)); }); });
(void)({ const Value t10504 = c2_11991; ({ const Value t10505[] = {Value((X02_12079 + (num(bl_12077) * 0.5))), Value(((-num(bh_12074)) * 0.4)), Value((X02_12079 * 0.9)), Value(((-num(bh_12074)) * 0.7))}; invoke(t10504, NM(227), SITE(6947), t10505, uint32_t(4)); }); });
}
}
if (equal(bk_12075, TX(184))) {
{
(void)({ const Value t10506 = c2_11991; ({ const Value t10507[] = {Value((X02_12079 * 0.85)), Value((num(bh_12074) * 0.75))}; invoke(t10506, NM(181), SITE(6948), t10507, uint32_t(2)); }); });
(void)({ const Value t10508 = c2_11991; ({ const Value t10509[] = {Value((X02_12079 + (num(bl_12077) * 0.4))), Value(((-num(bh_12074)) * 0.05)), add(Value(X02_12079), bl_12077), Value((num(bh_12074) * 0.02))}; invoke(t10508, NM(227), SITE(6949), t10509, uint32_t(4)); }); });
(void)({ const Value t10510 = c2_11991; ({ const Value t10511[] = {Value((X02_12079 + (num(bl_12077) * 1.12))), Value(((-num(bh_12074)) * 0.4)), Value((X02_12079 + (num(bl_12077) * 0.9))), Value(((-num(bh_12074)) * 0.5))}; invoke(t10510, NM(227), SITE(6950), t10511, uint32_t(4)); }); });
(void)({ const Value t10512 = c2_11991; ({ const Value t10513[] = {Value((X02_12079 * 0.85)), Value(((-num(bh_12074)) * 0.65))}; invoke(t10512, NM(180), SITE(6951), t10513, uint32_t(2)); }); });
}
}
if (equal(bk_12075, TX(591))) {
{
double d_12158 = (((-0.62) * (1.0 - num(fly3_12010))) - 0.18);
(void)({ const Value t10514 = c2_11991; ({ const Value t10515[] = {Value((d_12158 * (truthy(eat_12036) ? 0.3 : 1.0)))}; invoke(t10514, NM(583), SITE(6952), t10515, uint32_t(1)); }); });
(void)({ const Value t10516 = c2_11991; ({ const Value t10517[] = {Value((X02_12079 * 0.6)), Value((num(bh_12074) * 0.5))}; invoke(t10516, NM(181), SITE(6953), t10517, uint32_t(2)); }); });
(void)({ const Value t10518 = c2_11991; ({ const Value t10519[] = {add(Value(X02_12079), bl_12077), Value((num(bh_12074) * 0.1))}; invoke(t10518, NM(180), SITE(6954), t10519, uint32_t(2)); }); });
(void)({ const Value t10520 = c2_11991; ({ const Value t10521[] = {Value((X02_12079 + (num(bl_12077) * 1.02))), Value(((-num(bh_12074)) * 0.3))}; invoke(t10520, NM(180), SITE(6955), t10521, uint32_t(2)); }); });
(void)({ const Value t10522 = c2_11991; ({ const Value t10523[] = {Value((X02_12079 + (num(bl_12077) * 0.35))), Value(((-num(bh_12074)) * 1.5)), Value((X02_12079 * 0.4)), Value(((-num(bh_12074)) * 0.9))}; invoke(t10522, NM(227), SITE(6956), t10523, uint32_t(4)); }); });
}
}
(void)({ const Value t10524 = c2_11991; invoke(t10524, NM(179), SITE(6957), nullptr, uint32_t(0)); });
(void)f722(1.7, fine_12004, al_12047, c2_11991, line8_12008, lw_12007);
(void)({ const Value t10525 = BC_12078; set(c2_11991, NM(25), t10525, SITE(6958)); t10525; });
(void)({ const Value t10526 = c2_11991; invoke(t10526, NM(176), SITE(6959), nullptr, uint32_t(0)); });
if ((near13_12005 && !equal(bk_12075, TX(587)))) {
{
(void)({ const Value t10527 = c2_11991; invoke(t10527, NM(174), SITE(6960), nullptr, uint32_t(0)); });
(void)({ const Value t10528 = c2_11991; ({ const Value t10529[] = {Value(X02_12079), Value(((-num(bh_12074)) * 0.05))}; invoke(t10528, NM(181), SITE(6961), t10529, uint32_t(2)); }); });
if (equal(bk_12075, TX(590))) {
(void)({ const Value t10530 = c2_11991; ({ const Value t10531[] = {Value((X02_12079 + (num(bl_12077) * 0.6))), Value((num(bh_12074) * 0.15)), Value((X02_12079 + (num(bl_12077) * 0.95))), Value(((-num(bl_12077)) * 0.36))}; invoke(t10530, NM(227), SITE(6962), t10531, uint32_t(4)); }); });
} else {
(void)({ const Value t10532 = c2_11991; ({ const Value t10533[] = {Value((X02_12079 + (num(bl_12077) * 0.9))), Value(((-num(bh_12074)) * 0.2))}; invoke(t10532, NM(180), SITE(6963), t10533, uint32_t(2)); }); });
}
(void)({ const Value t10534 = TX(592); set(c2_11991, NM(173), t10534, SITE(6964)); t10534; });
(void)({ const double t10535 = (lw_12007 * 0.9); set(c2_11991, NM(177), Value(t10535), SITE(6965)); t10535; });
(void)({ const Value t10536 = c2_11991; invoke(t10536, NM(178), SITE(6966), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_12075, TX(588)) && near13_12005)) {
{
(void)({ const Value t10537 = c2_11991; invoke(t10537, NM(174), SITE(6967), nullptr, uint32_t(0)); });
(void)({ const Value t10538 = c2_11991; ({ const Value t10539[] = {Value((X02_12079 + (num(bl_12077) * 0.74))), Value(((-num(bh_12074)) * 0.4)), Value((num(bh_12074) * 0.22)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10538, NM(190), SITE(6968), t10539, uint32_t(5)); }); });
(void)({ const Value t10540 = f719(TX(593), o_11996); set(c2_11991, NM(25), t10540, SITE(6969)); t10540; });
(void)({ const Value t10541 = c2_11991; invoke(t10541, NM(176), SITE(6970), nullptr, uint32_t(0)); });
}
}
if (equal(bk_12075, TX(591))) {
(void)({ const Value t10542 = c2_11991; ({ const Value t10543[] = {Value(({ double t10544 = (-(((-0.62) * (1.0 - num(fly3_12010))) - 0.18)); (t10544 * (truthy(eat_12036) ? 0.3 : 1.0)); }))}; invoke(t10542, NM(583), SITE(6971), t10543, uint32_t(1)); }); });
}
(void)({ const Value t10545 = c2_11991; invoke(t10545, NM(174), SITE(6972), nullptr, uint32_t(0)); });
(void)({ const Value t10546 = c2_11991; ({ const Value t10547[] = {Value(((-hr_12068) * 0.05)), Value(0.0), Value((hr_12068 * 1.06)), Value((hr_12068 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10546, NM(175), SITE(6973), t10547, uint32_t(7)); }); });
(void)({ const Value t10548 = headc_12020; set(c2_11991, NM(25), t10548, SITE(6974)); t10548; });
(void)({ const Value t10549 = c2_11991; invoke(t10549, NM(176), SITE(6975), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10550 = get(q2_11997, NM(674), SITE(6976)); !truthy(t10550) ? t10550 : Value(near13_12005); }))) {
{
(void)({ const Value t10551 = c2_11991; invoke(t10551, NM(174), SITE(6977), nullptr, uint32_t(0)); });
(void)({ const Value t10552 = c2_11991; ({ const Value t10553[] = {Value((hr_12068 * 0.35)), Value(((-hr_12068) * 0.05)), Value((hr_12068 * 0.5)), Value((hr_12068 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10552, NM(175), SITE(6978), t10553, uint32_t(7)); }); });
(void)({ const Value t10554 = f719(TX(594), o_11996); set(c2_11991, NM(25), t10554, SITE(6979)); t10554; });
(void)({ const Value t10555 = c2_11991; invoke(t10555, NM(176), SITE(6980), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11997, NM(103), SITE(6981)))) {
{
(void)({ const Value t10556 = c2_11991; invoke(t10556, NM(174), SITE(6982), nullptr, uint32_t(0)); });
(void)({ const Value t10557 = c2_11991; ({ const Value t10558[] = {Value((hr_12068 * 0.25)), Value((hr_12068 * 0.5)), Value((hr_12068 * 0.75)), Value((hr_12068 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10557, NM(175), SITE(6983), t10558, uint32_t(7)); }); });
(void)({ const Value t10559 = f719(get(q2_11997, NM(103), SITE(6984)), o_11996); set(c2_11991, NM(25), t10559, SITE(6985)); t10559; });
(void)({ const Value t10560 = c2_11991; invoke(t10560, NM(176), SITE(6986), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10562 = ({ const Value t10561 = get(q2_11997, NM(839), SITE(6987)); !truthy(t10561) ? t10561 : Value(!truthy(chick_11999)); }); !truthy(t10562) ? t10562 : Value(fine_12004); }))) {
{
bool rooster2_12159 = less(sexy_12012, Value(0.25), 0); double z_12160 = (rooster2_12159 ? 1.5 : 0.85);
(void)({ const Value t10563 = f719(TX(595), o_11996); set(c2_11991, NM(25), t10563, SITE(6988)); t10563; });
(void)({ const Value t10564 = c2_11991; invoke(t10564, NM(174), SITE(6989), nullptr, uint32_t(0)); });
for (Walk t10565(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t10565.next();) { const Value t10566 = listOf(t10565.now()); Value X_12161 = element(t10566, 0.0); Value Y_12162 = element(t10566, 1.0); Value r_12163 = element(t10566, 2.0);
{
(void)({ const Value t10567 = c2_11991; ({ const Value t10568[] = {Value(({ double t10569 = (num(X_12161) * hr_12068); (t10569 + ((num(r_12163) * hr_12068) * z_12160)); })), Value(((num(Y_12162) * hr_12068) * (0.9 + (z_12160 * 0.1))))}; invoke(t10567, NM(181), SITE(6990), t10568, uint32_t(2)); }); });
(void)({ const Value t10570 = c2_11991; ({ const Value t10571[] = {Value((num(X_12161) * hr_12068)), Value(((num(Y_12162) * hr_12068) * (0.9 + (z_12160 * 0.1)))), Value(((num(r_12163) * hr_12068) * z_12160)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10570, NM(190), SITE(6991), t10571, uint32_t(5)); }); });
}
}
(void)({ const Value t10572 = c2_11991; ({ const Value t10573[] = {Value((hr_12068 * 0.85)), Value(((-hr_12068) * 0.85)), Value(((hr_12068 * 0.28) * z_12160)), Value(((hr_12068 * 0.45) * z_12160)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10572, NM(175), SITE(6992), t10573, uint32_t(7)); }); });
(void)({ const Value t10574 = c2_11991; invoke(t10574, NM(176), SITE(6993), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10575 = get(q2_11997, NM(852), SITE(6994)); !truthy(t10575) ? t10575 : Value(fine_12004); }))) {
{
(void)({ const Value t10576 = f719(TX(596), o_11996); set(c2_11991, NM(25), t10576, SITE(6995)); t10576; });
(void)({ const Value t10577 = c2_11991; invoke(t10577, NM(174), SITE(6996), nullptr, uint32_t(0)); });
(void)({ const Value t10578 = c2_11991; ({ const Value t10579[] = {Value((hr_12068 * 0.5)), Value(((-hr_12068) * 1.1)), Value((hr_12068 * 0.3)), Value((hr_12068 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU16_1025)}; invoke(t10578, NM(175), SITE(6997), t10579, uint32_t(7)); }); });
(void)({ const Value t10580 = c2_11991; invoke(t10580, NM(176), SITE(6998), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10581 = get(q2_11997, NM(589), SITE(6999)); !truthy(t10581) ? t10581 : Value(fine_12004); }))) {
{
(void)({ const Value t10582 = c2_11991; invoke(t10582, NM(174), SITE(7000), nullptr, uint32_t(0)); });
(void)({ const Value t10583 = c2_11991; ({ const Value t10584[] = {Value((hr_12068 * 0.3)), Value((hr_12068 * 0.85))}; invoke(t10583, NM(181), SITE(7001), t10584, uint32_t(2)); }); });
(void)({ const Value t10585 = c2_11991; ({ const Value t10586[] = {Value((-hr_12068)), Value((hr_12068 * 1.3)), Value(((-hr_12068) * 2.4)), Value((hr_12068 * (truthy(get(q2_11997, NM(851), SITE(7002))) ? 1.3 : 0.35)))}; invoke(t10585, NM(227), SITE(7003), t10586, uint32_t(4)); }); });
(void)({ const Value t10587 = c2_11991; ({ const Value t10588[] = {Value(((-hr_12068) * 1.2)), Value((hr_12068 * 0.5)), Value(((-hr_12068) * 0.6)), Value((hr_12068 * 0.3))}; invoke(t10587, NM(227), SITE(7004), t10588, uint32_t(4)); }); });
(void)({ const Value t10589 = c2_11991; invoke(t10589, NM(179), SITE(7005), nullptr, uint32_t(0)); });
(void)({ const Value t10590 = (truthy(get(q2_11997, NM(851), SITE(7006))) ? back5_12018 : tipc_12019); set(c2_11991, NM(25), t10590, SITE(7007)); t10590; });
(void)({ const Value t10591 = c2_11991; invoke(t10591, NM(176), SITE(7008), nullptr, uint32_t(0)); });
}
}
if (fine_12004) {
{
double X_12164 = (hr_12068 * 0.32); double Y_12165 = (hr_12068 * 0.18); Value r_12166 = ({ const Value t10592[] = {Value((hr_12068 * (truthy(chick_11999) ? 0.22 : 0.17))), Value((0.55 / m3_11998))}; call(G.max3_1029, undefined, t10592, uint32_t(2)); });
if (((Jmod(({ double t10593 = (num(T5_12003) * 0.31); (t10593 + (num(id_12002) * 0.211)); }), 1.0) < 0.025) && near13_12005)) {
{
(void)({ const Value t10594 = c2_11991; invoke(t10594, NM(174), SITE(7009), nullptr, uint32_t(0)); });
(void)({ const Value t10595 = c2_11991; ({ const Value t10596[] = {Value((X_12164 - num(r_12166))), Value(Y_12165)}; invoke(t10595, NM(181), SITE(7010), t10596, uint32_t(2)); }); });
(void)({ const Value t10597 = c2_11991; ({ const Value t10598[] = {add(Value(X_12164), r_12166), Value(Y_12165)}; invoke(t10597, NM(180), SITE(7011), t10598, uint32_t(2)); }); });
(void)({ const Value t10599 = out10_12022; set(c2_11991, NM(173), t10599, SITE(7012)); t10599; });
(void)({ const double t10600 = (num(r_12166) * 0.6); set(c2_11991, NM(177), Value(t10600), SITE(7013)); t10600; });
(void)({ const Value t10601 = c2_11991; invoke(t10601, NM(178), SITE(7014), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_12006) {
{
(void)({ const Value t10602 = c2_11991; invoke(t10602, NM(174), SITE(7015), nullptr, uint32_t(0)); });
(void)({ const Value t10603 = c2_11991; ({ const Value t10604[] = {Value(X_12164), Value(Y_12165), Value((num(r_12166) * 1.45)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10603, NM(190), SITE(7016), t10604, uint32_t(5)); }); });
(void)({ const Value t10606 = (truthy(({ const Value t10605 = get(q2_11997, NM(853), SITE(7017)); truthy(t10605) ? t10605 : get(q2_11997, NM(849), SITE(7018)); })) ? f719(TX(597), o_11996) : TX(598)); set(c2_11991, NM(25), t10606, SITE(7019)); t10606; });
(void)({ const Value t10607 = c2_11991; invoke(t10607, NM(176), SITE(7020), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10608 = c2_11991; invoke(t10608, NM(174), SITE(7021), nullptr, uint32_t(0)); });
(void)({ const Value t10609 = c2_11991; ({ const Value t10610[] = {Value(X_12164), Value(Y_12165), r_12166, Value(0.0), Value(G.TAU16_1025)}; invoke(t10609, NM(190), SITE(7022), t10610, uint32_t(5)); }); });
(void)({ const Value t10611 = TX(599); set(c2_11991, NM(25), t10611, SITE(7023)); t10611; });
(void)({ const Value t10612 = c2_11991; invoke(t10612, NM(176), SITE(7024), nullptr, uint32_t(0)); });
if (close3_12006) {
{
(void)({ const Value t10613 = c2_11991; invoke(t10613, NM(174), SITE(7025), nullptr, uint32_t(0)); });
(void)({ const Value t10614 = c2_11991; ({ const Value t10615[] = {Value((X_12164 + (num(r_12166) * 0.35))), Value((Y_12165 + (num(r_12166) * 0.35))), Value((num(r_12166) * 0.32)), Value(0.0), Value(G.TAU16_1025)}; invoke(t10614, NM(190), SITE(7026), t10615, uint32_t(5)); }); });
(void)({ const Value t10616 = TX(600); set(c2_11991, NM(25), t10616, SITE(7027)); t10616; });
(void)({ const Value t10617 = c2_11991; invoke(t10617, NM(176), SITE(7028), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_12013)) {
{
Value r_12167 = ({ const Value t10618[] = {Value((hr_12068 * 1.6)), Value((num(add(Value(X02_12079), bl_12077)) * 0.8))}; call(G.max3_1029, undefined, t10618, uint32_t(2)); });
(void)({ const Value t10619 = c2_11991; invoke(t10619, NM(174), SITE(7029), nullptr, uint32_t(0)); });
(void)({ const Value t10620 = c2_11991; ({ const Value t10621[] = {Value((num(bl_12077) * 0.3)), Value(0.0), r_12167, Value(0.0), Value(G.TAU16_1025)}; invoke(t10620, NM(190), SITE(7030), t10621, uint32_t(5)); }); });
(void)({ const Value t10622 = TX(561); set(c2_11991, NM(25), t10622, SITE(7031)); t10622; });
(void)({ const Value t10623 = c2_11991; invoke(t10623, NM(176), SITE(7032), nullptr, uint32_t(0)); });
(void)({ const Value t10624 = TX(366); set(c2_11991, NM(173), t10624, SITE(7033)); t10624; });
(void)({ const Value t10626 = ({ const Value t10625[] = {Value(0.01), Value((0.8 / m3_11998))}; call(G.max3_1029, undefined, t10625, uint32_t(2)); }); set(c2_11991, NM(177), t10626, SITE(7034)); t10626; });
(void)({ const Value t10627 = c2_11991; invoke(t10627, NM(178), SITE(7035), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10628 = c2_11991; invoke(t10628, NM(38), SITE(7036), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10629 = suit2_12013; !truthy(t10629) ? t10629 : Value(!truthy(w_12009)); }))) {
{
Value p_12168 = ({ double t10630 = ((-num(a2_12025)) * 0.4); f720(Value(t10630), Value((num(b_12026) * 0.9)), bx2_12023, ct_12032, st4_12033, by3_12030); }); Value r_12169 = ({ double t10631 = (num(a2_12025) * 0.15); f720(Value(t10631), Value((num(b_12026) * 1.0)), bx2_12023, ct_12032, st4_12033, by3_12030); });
(void)({ const Value t10632 = c2_11991; invoke(t10632, NM(174), SITE(7037), nullptr, uint32_t(0)); });
(void)({ const Value t10633 = c2_11991; ({ Arr* t10634 = array(1); spread(t10634, p_12168); const Value t10634r = invoke(t10633, NM(181), SITE(7038), t10634->a, uint32_t(t10634->n)); keep(t10634); t10634r; }); });
(void)({ const Value t10635 = c2_11991; ({ Arr* t10636 = array(1); spread(t10636, r_12169); const Value t10636r = invoke(t10635, NM(180), SITE(7039), t10636->a, uint32_t(t10636->n)); keep(t10636); t10636r; }); });
(void)({ const Value t10637 = get(suit2_12013, NM(163), SITE(7040)); set(c2_11991, NM(173), t10637, SITE(7041)); t10637; });
(void)({ const double t10638 = ((0.05 * num(H6_12000)) + 0.01); set(c2_11991, NM(177), Value(t10638), SITE(7042)); t10638; });
(void)({ const Value t10639 = c2_11991; invoke(t10639, NM(178), SITE(7043), nullptr, uint32_t(0)); });
}
}
if (less(w_12009, Value(0.02), 1)) {
(void)f724(false, L3_12056, rise_12059, S110_12062, a2_12025, flare_12029, ph1_12060, ph2_12061, w_12009, b_12026, F6_12064, q2_11997, S210_12063, c2_11991, near13_12005, back5_12018, fine_12004, tipc_12019, lw_12007, al_12047, line8_12008, o_11996);
}
(void)({ const Value t10640 = c2_11991; invoke(t10640, NM(38), SITE(7044), nullptr, uint32_t(0)); });
return undefined;
}
// function 32693
Value w890(const Call& c) { (void)c;   const Value c2_13256 = c.fn->held_()[0];   
return ({ const Value t13974 = c2_13256; invoke(t13974, NM(176), SITE(9106), nullptr, uint32_t(0)); });
}
// table2 32938
Value f930(Value B13_13481, Value look7_13482, Value P15_13483, Value x_13484, Value r_13485) { 
Value w_13486 = ({ const Value t14349[] = {get(look7_13482, NM(651), SITE(9343))}; call(P15_13483, undefined, t14349, uint32_t(1)); }); Value leg3_13487 = ({ const Value t14350[] = {({ const Value t14351 = get(look7_13482, NM(651), SITE(9344)); ({ const Value t14352[] = {Value(function(w931, "", 1, {}, 2))}; invoke(t14351, NM(16), SITE(9345), t14352, uint32_t(1)); }); })}; call(P15_13483, undefined, t14350, uint32_t(1)); });
for (Walk t14353(listed({Value((-1.0)), Value(1.0)})); t14353.next();) { Value q2_13489 = t14353.now();
{
(void)({ const Value t14354 = B13_13481; ({ const Value t14355[] = {Value((num(add(x_13484, Value((num(q2_13489) * 1.05)))) - 0.42)), Value(0.41), Value(0.84), Value(0.07), w_13486}; invoke(t14354, NM(229), SITE(9346), t14355, uint32_t(5)); }); });
(void)({ const Value t14356 = B13_13481; ({ const Value t14357[] = {Value((num(add(x_13484, Value((num(q2_13489) * 1.05)))) - 0.28)), Value(0.0), Value(0.09), Value(0.41), leg3_13487, Value(false)}; invoke(t14356, NM(229), SITE(9347), t14357, uint32_t(6)); }); });
(void)({ const Value t14358 = B13_13481; ({ const Value t14359[] = {add(add(x_13484, Value((num(q2_13489) * 1.05))), Value(0.19)), Value(0.0), Value(0.09), Value(0.41), leg3_13487, Value(false)}; invoke(t14358, NM(229), SITE(9348), t14359, uint32_t(6)); }); });
}
}
(void)({ const Value t14360 = B13_13481; ({ const Value t14361[] = {Value((num(x_13484) - 0.56)), Value(0.7), Value(1.12), Value(0.07), w_13486}; invoke(t14360, NM(229), SITE(9349), t14361, uint32_t(5)); }); });
(void)({ const Value t14362 = B13_13481; ({ const Value t14363[] = {Value((num(x_13484) - 0.36)), Value(0.0), Value(0.1), Value(0.7), leg3_13487, Value(false)}; invoke(t14362, NM(229), SITE(9350), t14363, uint32_t(6)); }); });
(void)({ const Value t14364 = B13_13481; ({ const Value t14365[] = {add(x_13484, Value(0.26)), Value(0.0), Value(0.1), Value(0.7), leg3_13487, Value(false)}; invoke(t14364, NM(229), SITE(9351), t14365, uint32_t(6)); }); });
(void)({ r_13485; undefined; });
return undefined;
}
// shade2 32950
Value f932(Value B13_13490, Value look7_13491, Value P15_13492, Value x_13493, double front6_13494) { Globals& G = *now_; 
for (Walk t14366((truthy(front6_13494) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t14366.next();) { Value q2_13495 = t14366.now();
(void)({ const Value t14367 = B13_13490; ({ const Value t14368[] = {Value((num(add(x_13493, q2_13495)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t14369[] = {({ const Value t14370 = get(look7_13491, NM(651), SITE(9352)); ({ const Value t14371[] = {Value(function(w933, "", 1, {}, 2))}; invoke(t14370, NM(16), SITE(9353), t14371, uint32_t(1)); }); })}; call(P15_13492, undefined, t14369, uint32_t(1)); })}; invoke(t14367, NM(229), SITE(9354), t14368, uint32_t(5)); }); });
}
if (!truthy(front6_13494)) {
return undefined;
}
(void)({ const Value t14372[] = {B13_13490, ({ Obj* t14373 = object(2); copyInto(t14373, look7_13491); t14373->put(NM(56), get(look7_13491, NM(330), SITE(9355))); Value{t14373}; }), P15_13492, Value((num(x_13493) - 1.8)), add(x_13493, Value(1.8)), Value(2.4), Value((equal(get(look7_13491, NM(330), SITE(9356)), TX(708)) ? 1.05 : 0.7))}; call(G.lid_1277, undefined, t14372, uint32_t(7)); });
return undefined;
}
// function 33897
Value w1055(const Call& c) { (void)c;   const Value S37_13779 = c.fn->held_()[0];  Value i_13784 = c[0]; 
return ({ const Value t16146 = S37_13779; ({ const Value t16147[] = {TX(985), add(get(S37_13779, NM(7), SITE(10439)), Value(0.9)), Value(({ Value t16148 = get(S37_13779, NM(133), SITE(10440)); (num(t16148) - (0.02 * num(i_13784))); })), made(SHAPE(231), {Value((num(i_13784) * 0.36)), TX(1089)})}; invoke(t16146, NM(954), SITE(10441), t16147, uint32_t(4)); }); });
}
// function 34256
static Sleeper g1116(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13911 = c[0]; 
Value a2_13912 = ({ const Value t16900 = S37_13911; ({ const Value t16901[] = {TX(969), TX(12)}; invoke(t16900, NM(947), SITE(10961), t16901, uint32_t(2)); }); }); Value b_13913 = ({ const Value t16902 = S37_13911; ({ const Value t16903[] = {TX(969), TX(9)}; invoke(t16902, NM(947), SITE(10962), t16903, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16904 = S37_13911; ({ const Value t16905[] = {({ const Value t16906 = a2_13912; ({ const Value t16907[] = {Value((num(get(S37_13911, NM(7), SITE(10963))) - 0.75)), get(S37_13911, NM(133), SITE(10964))}; invoke(t16906, NM(945), SITE(10965), t16907, uint32_t(2)); }); }), ({ const Value t16908 = b_13913; ({ const Value t16909[] = {add(get(S37_13911, NM(7), SITE(10966)), Value(0.75)), get(S37_13911, NM(133), SITE(10967))}; invoke(t16908, NM(945), SITE(10968), t16909, uint32_t(2)); }); })}; invoke(t16904, NM(285), SITE(10969), t16905, uint32_t(2)); }); })});
(void)({ const double t16910 = 1.0; set(a2_13912, NM(139), Value(t16910), SITE(10970)); t16910; });
(void)({ const double t16911 = (-1.0); set(b_13913, NM(139), Value(t16911), SITE(10971)); t16911; });
{ double i_13914 = 0.0;
for (; (i_13914 < 2.0); (i_13914 = (i_13914 + 1.0))) {
(void)(co_await Each{({ const Value t16913 = S37_13911; ({ const Value t16914[] = {({ const Value t16915 = a2_13912; ({ const Value t16916[] = {TX(965), Value(3.4)}; invoke(t16915, NM(949), SITE(10972), t16916, uint32_t(2)); }); }), ({ const Value t16917 = b_13913; ({ const Value t16918[] = {TX(965), Value(3.4)}; invoke(t16917, NM(949), SITE(10973), t16918, uint32_t(2)); }); })}; invoke(t16913, NM(285), SITE(10974), t16914, uint32_t(2)); }); })});
} }
(void)(co_await Each{({ const Value t16919 = a2_13912; ({ const Value t16920[] = {TX(976), Value(1.6), made(SHAPE(118), {TX(736)})}; invoke(t16919, NM(949), SITE(10975), t16920, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16921[] = {S37_13911, a2_13912, b_13913, ({ const Value t16922 = S37_13911; ({ const Value t16923[] = {Value(8.0), Value(14.0)}; invoke(t16922, NM(140), SITE(10976), t16923, uint32_t(2)); }); })}; call(G.chat_6414, undefined, t16921, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16924 = S37_13911; ({ const Value t16925[] = {({ const Value t16926 = a2_13912; ({ const Value t16927[] = {TX(965), Value(3.4)}; invoke(t16926, NM(949), SITE(10977), t16927, uint32_t(2)); }); }), ({ const Value t16928 = b_13913; ({ const Value t16929[] = {TX(965), Value(3.4)}; invoke(t16928, NM(949), SITE(10978), t16929, uint32_t(2)); }); })}; invoke(t16924, NM(285), SITE(10979), t16925, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16930 = S37_13911; ({ const Value t16931[] = {({ const Value t16932 = a2_13912; ({ const Value t16933[] = {Value((-1.0))}; invoke(t16932, NM(951), SITE(10980), t16933, uint32_t(1)); }); }), ({ const Value t16934 = b_13913; ({ const Value t16935[] = {Value(1.0)}; invoke(t16934, NM(951), SITE(10981), t16935, uint32_t(1)); }); })}; invoke(t16930, NM(285), SITE(10982), t16931, uint32_t(2)); }); })});
co_return undefined;
}
Value w1116(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1116(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34702
Value w1177(const Call& c) { (void)c;   const Value a2_14051 = c.fn->held_()[0];   
return Value((!truthy(get(a2_14051, NM(979), SITE(11633))) && !truthy(get(a2_14051, NM(447), SITE(11634)))));
}
// function 34826
Value w1195(const Call& c) { (void)c;   const Value S37_14081 = c.fn->held_()[0];  Value r_14092 = c[0]; 
return ({ const Value t18220 = r_14092; ({ const Value t18221[] = {Value((num(element(get(S37_14081, NM(337), SITE(11822)), 0.0)) - 2.0)), get(r_14092, NM(133), SITE(11823)), made(SHAPE(207), {Value(3.6)})}; invoke(t18220, NM(945), SITE(11824), t18221, uint32_t(3)); }); });
}
// function 35018
static Sleeper g1220(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14140 = c[0]; 
Value a2_14141 = ({ const Value t18557 = S37_14140; ({ const Value t18558[] = {TX(727), TX(12)}; invoke(t18557, NM(947), SITE(12059), t18558, uint32_t(2)); }); }); Value b_14142 = ({ const Value t18559 = S37_14140; ({ const Value t18560[] = {TX(727), TX(9)}; invoke(t18559, NM(947), SITE(12060), t18560, uint32_t(2)); }); }); Value d_14143 = ({ const Value t18561 = S37_14140; ({ const Value t18562[] = {({ const Value t18563 = S37_14140; ({ const Value t18564[] = {TX(1189), TX(1012), TX(554)}; invoke(t18563, NM(946), SITE(12061), t18564, uint32_t(3)); }); }), a2_14141}; invoke(t18561, NM(948), SITE(12062), t18562, uint32_t(2)); }); }); Value e_14144 = ({ const Value t18565 = S37_14140; ({ const Value t18566[] = {({ const Value t18567[] = {S37_14140}; call(G.breed_1308, undefined, t18567, uint32_t(1)); }), b_14142}; invoke(t18565, NM(948), SITE(12063), t18566, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18568 = S37_14140; ({ const Value t18569[] = {({ const Value t18570 = a2_14141; ({ const Value t18571[] = {Value((num(get(S37_14140, NM(7), SITE(12064))) - 1.8)), get(S37_14140, NM(133), SITE(12065))}; invoke(t18570, NM(945), SITE(12066), t18571, uint32_t(2)); }); }), ({ const Value t18572 = b_14142; ({ const Value t18573[] = {add(get(S37_14140, NM(7), SITE(12067)), Value(1.8)), get(S37_14140, NM(133), SITE(12068))}; invoke(t18572, NM(945), SITE(12069), t18573, uint32_t(2)); }); })}; invoke(t18568, NM(285), SITE(12070), t18569, uint32_t(2)); }); })});
(void)({ const bool t18575 = ({ const bool t18574 = true; set(e_14144, NM(950), Value(t18574), SITE(12071)); t18574; }); set(d_14143, NM(950), Value(t18575), SITE(12072)); t18575; });
(void)({ const Value t18576 = S37_14140; ({ const Value t18577[] = {TX(1200), Value((-10.0)), d_14143}; invoke(t18576, NM(930), SITE(12073), t18577, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18578 = S37_14140; ({ const Value t18579[] = {Value(1.6)}; invoke(t18578, NM(881), SITE(12074), t18579, uint32_t(1)); }); })});
(void)({ const Value t18580[] = {S37_14140, e_14144, Value((-10.0))}; call(G.bark_1309, undefined, t18580, uint32_t(3)); });
(void)({ const bool t18581 = false; set(d_14143, NM(953), Value(t18581), SITE(12075)); t18581; });
(void)({ const bool t18582 = true; set(d_14143, NM(488), Value(t18582), SITE(12076)); t18582; });
(void)(co_await Each{({ const Value t18583 = d_14143; ({ const Value t18584[] = {Value((num(get(e_14144, NM(7), SITE(12077))) - 0.4)), Value((num(get(S37_14140, NM(133), SITE(12078))) - 0.1)), made(SHAPE(207), {Value(5.0)})}; invoke(t18583, NM(945), SITE(12079), t18584, uint32_t(3)); }); })});
(void)({ const Value t18585 = S37_14140; ({ const Value t18586[] = {TX(1145), Value((-6.0)), d_14143}; invoke(t18585, NM(930), SITE(12080), t18586, uint32_t(3)); }); });
Value f3_14145 = ({ const Value t18587 = S37_14140; ({ const Value t18588[] = {TX(1188), get(e_14144, NM(7), SITE(12081)), Value((num(get(S37_14140, NM(133), SITE(12082))) - 0.15))}; invoke(t18587, NM(954), SITE(12083), t18588, uint32_t(3)); }); }); Value x02_14146 = get(e_14144, NM(7), SITE(12084));
(void)({ const bool t18589 = false; set(e_14144, NM(953), Value(t18589), SITE(12085)); t18589; });
(void)({ const bool t18590 = true; set(e_14144, NM(488), Value(t18590), SITE(12086)); t18590; });
(void)({ const Value t18591 = S37_14140; ({ const Value t18592[] = {({ const Value t18593 = a2_14141; ({ const Value t18594[] = {Value((num(x02_14146) - 1.0)), get(S37_14140, NM(133), SITE(12087)), made(SHAPE(218), {Value(true)})}; invoke(t18593, NM(945), SITE(12088), t18594, uint32_t(3)); }); })}; invoke(t18591, NM(332), SITE(12089), t18592, uint32_t(1)); }); });
Value t_14147 = Value(0.0);
while (less(t_14147, Value(3.2), 0)) {
{
(void)(t_14147 = ({ Value t18595 = t_14147; add(t18595, (co_await Rest{undefined})); }));
(void)({ const double t18597 = ({ double t18596 = (num(x02_14146) - 0.25); (t18596 + (0.25 * std::sin((num(t_14147) * 13.0)))); }); set(d_14143, NM(7), Value(t18597), SITE(12090)); t18597; });
(void)({ const Value t18599 = ({ Value t18598 = add(x02_14146, Value(0.25)); add(t18598, Value((0.22 * std::sin(((num(t_14147) * 11.0) + 1.0))))); }); set(e_14144, NM(7), t18599, SITE(12091)); t18599; });
(void)({ const double t18600 = Jmax(0.0, (0.15 * std::sin((num(t_14147) * 19.0)))); set(d_14143, NM(665), Value(t18600), SITE(12092)); t18600; });
(void)({ const double t18601 = ((std::sin((num(t_14147) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_14143, NM(139), Value(t18601), SITE(12093)); t18601; });
(void)({ const double t18602 = (-num(get(d_14143, NM(139), SITE(12094)))); set(e_14144, NM(139), Value(t18602), SITE(12095)); t18602; });
if (less(t_14147, Value(1.0), 1)) {
{
(void)({ const Value t18604 = ({ const Value t18603 = TX(984); set(b_14142, NM(138), t18603, SITE(12096)); t18603; }); set(a2_14141, NM(138), t18604, SITE(12097)); t18604; });
}
}
}
}
(void)({ const double t18605 = 0.0; set(d_14143, NM(665), Value(t18605), SITE(12098)); t18605; });
(void)({ const bool t18606 = true; set(f3_14145, NM(955), Value(t18606), SITE(12099)); t18606; });
(void)({ const Value t18607 = S37_14140; ({ const Value t18608[] = {TX(1201), Value((-14.0)), e_14144}; invoke(t18607, NM(930), SITE(12100), t18608, uint32_t(3)); }); });
(void)({ const Value t18609 = S37_14140; ({ const Value t18610[] = {({ const Value t18611 = d_14143; ({ const Value t18612[] = {Value((num(x02_14146) - 2.0)), Value((num(get(S37_14140, NM(133), SITE(12101))) - 0.1)), made(SHAPE(207), {Value(2.0)})}; invoke(t18611, NM(945), SITE(12102), t18612, uint32_t(3)); }); })}; invoke(t18609, NM(332), SITE(12103), t18610, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18613 = e_14144; ({ const Value t18614[] = {add(x02_14146, Value(1.6)), Value((num(get(S37_14140, NM(133), SITE(12104))) - 0.1)), made(SHAPE(207), {Value(3.0)})}; invoke(t18613, NM(945), SITE(12105), t18614, uint32_t(3)); }); })});
(void)({ const Value t18615 = S37_14140; ({ const Value t18616[] = {TX(1108), Value((-12.0)), b_14142}; invoke(t18615, NM(930), SITE(12106), t18616, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18617 = S37_14140; ({ const Value t18618[] = {({ const Value t18619 = a2_14141; ({ const Value t18620[] = {TX(984), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18619, NM(949), SITE(12107), t18620, uint32_t(3)); }); }), ({ const Value t18621 = b_14142; ({ const Value t18622[] = {TX(834), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18621, NM(949), SITE(12108), t18622, uint32_t(3)); }); })}; invoke(t18617, NM(285), SITE(12109), t18618, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18623 = S37_14140; ({ const Value t18624[] = {({ const Value t18625 = a2_14141; ({ const Value t18626[] = {TX(837), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18625, NM(949), SITE(12110), t18626, uint32_t(3)); }); }), ({ const Value t18627 = b_14142; ({ const Value t18628[] = {TX(980), Value(4.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t18627, NM(949), SITE(12111), t18628, uint32_t(3)); }); })}; invoke(t18623, NM(285), SITE(12112), t18624, uint32_t(2)); }); })});
(void)({ const bool t18632 = ({ const bool t18631 = ({ const bool t18630 = ({ const bool t18629 = false; set(e_14144, NM(950), Value(t18629), SITE(12113)); t18629; }); set(d_14143, NM(950), Value(t18630), SITE(12114)); t18630; }); set(e_14144, NM(488), Value(t18631), SITE(12115)); t18631; }); set(d_14143, NM(488), Value(t18632), SITE(12116)); t18632; });
(void)({ const bool t18634 = ({ const bool t18633 = true; set(e_14144, NM(953), Value(t18633), SITE(12117)); t18633; }); set(d_14143, NM(953), Value(t18634), SITE(12118)); t18634; });
(void)(co_await Each{({ const Value t18635 = S37_14140; ({ const Value t18636[] = {({ const Value t18637 = a2_14141; ({ const Value t18638[] = {Value((-1.0)), made(SHAPE(207), {Value(1.8)})}; invoke(t18637, NM(951), SITE(12119), t18638, uint32_t(2)); }); }), ({ const Value t18639 = b_14142; ({ const Value t18640[] = {Value(1.0)}; invoke(t18639, NM(951), SITE(12120), t18640, uint32_t(1)); }); })}; invoke(t18635, NM(285), SITE(12121), t18636, uint32_t(2)); }); })});
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35259
static Sleeper g1233(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14186 = c[0]; 
Value l_14187 = Value(array());
{ double i_14191 = 0.0;
for (; (i_14191 < 5.0); (i_14191 = (i_14191 + 1.0))) {
(void)({ const Value t19099 = l_14187; ({ const Value t19100[] = {({ const Value t19101 = S37_14186; ({ const Value t19102[] = {TX(1204), null, made(SHAPE(211), {Value(({ double t19103 = (num(element(get(S37_14186, NM(337), SITE(12428)), 0.0)) - 1.0); (t19103 - (i_14191 * 1.3)); })), Value(({ double t19104 = (num(get(S37_14186, NM(133), SITE(12429))) - 0.3); (t19104 + (i_14191 * 0.12)); })), ({ const Value t19105 = S37_14186; ({ const Value t19106[] = {Value(0.75), Value(1.1)}; invoke(t19105, NM(140), SITE(12430), t19106, uint32_t(2)); }); })})}; invoke(t19101, NM(948), SITE(12431), t19102, uint32_t(3)); }); })}; invoke(t19099, NM(2), SITE(12432), t19100, uint32_t(1)); }); });
} }
(void)({ const Value t19107 = S37_14186; ({ const Value t19108[] = {TX(1204), Value((-8.0)), element(l_14187, 0.0)}; invoke(t19107, NM(930), SITE(12433), t19108, uint32_t(3)); }); });
Value a2_14188 = ({ const Value t19109 = S37_14186; ({ const Value t19110[] = {TX(727), TX(9)}; invoke(t19109, NM(947), SITE(12434), t19110, uint32_t(2)); }); });
(void)({ const Value t19111 = TX(55); set(a2_14188, NM(57), t19111, SITE(12435)); t19111; });
(void)({ const Value t19113 = ({ const Value t19112 = TX(976); set(a2_14188, NM(138), t19112, SITE(12436)); t19112; }); set(a2_14188, NM(476), t19113, SITE(12437)); t19113; });
(void)({ const Value t19114 = S37_14186; ({ const Value t19115[] = {({ const Value t19116 = a2_14188; ({ const Value t19117[] = {add(get(S37_14186, NM(7), SITE(12438)), Value(2.0)), get(S37_14186, NM(133), SITE(12439)), made(SHAPE(214), {Value(true)})}; invoke(t19116, NM(945), SITE(12440), t19117, uint32_t(3)); }); })}; invoke(t19114, NM(332), SITE(12441), t19115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19118 = S37_14186; ({ Arr* t19119 = array(1); spread(t19119, ({ const Value t19120 = l_14187; ({ const Value t19121[] = {Value(function(w1234, "", 2, {S37_14186}, 2))}; invoke(t19120, NM(16), SITE(12442), t19121, uint32_t(1)); }); })); const Value t19119r = invoke(t19118, NM(285), SITE(12443), t19119->a, uint32_t(t19119->n)); keep(t19119); t19119r; }); })});
(void)({ const Value t19122 = S37_14186; ({ const Value t19123[] = {TX(1042), Value((-10.0)), a2_14188}; invoke(t19122, NM(930), SITE(12444), t19123, uint32_t(3)); }); });
Value f3_14189 = ({ const Value t19124 = S37_14186; ({ const Value t19125[] = {TX(985), Value((num(get(a2_14188, NM(7), SITE(12445))) - 0.3)), Value((num(get(S37_14186, NM(133), SITE(12446))) - 0.1))}; invoke(t19124, NM(954), SITE(12447), t19125, uint32_t(3)); }); });
(void)({ const Value t19126 = ({ 0.0; undefined; }); set(a2_14188, NM(57), t19126, SITE(12448)); t19126; });
(void)({ const double t19127 = 0.0; set(a2_14188, NM(476), Value(t19127), SITE(12449)); t19127; });
(void)({ const Value t19128 = S37_14186; ({ const Value t19129[] = {({ const Value t19130 = a2_14188; ({ const Value t19131[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19130, NM(951), SITE(12450), t19131, uint32_t(2)); }); })}; invoke(t19128, NM(332), SITE(12451), t19129, uint32_t(1)); }); });
{ double r_14194 = 0.0;
for (; (r_14194 < 4.0); (r_14194 = (r_14194 + 1.0))) {
{
(void)(co_await Each{({ const Value t19133 = S37_14186; ({ Arr* t19134 = array(1); spread(t19134, ({ const Value t19135 = l_14187; ({ const Value t19136[] = {Value(function(w1235, "", 1, {f3_14189, S37_14186}, 2))}; invoke(t19135, NM(16), SITE(12452), t19136, uint32_t(1)); }); })); const Value t19134r = invoke(t19133, NM(285), SITE(12453), t19134->a, uint32_t(t19134->n)); keep(t19134); t19134r; }); })});
if (truthy(({ const Value t19137 = S37_14186; ({ const Value t19138[] = {Value(0.6)}; invoke(t19137, NM(236), SITE(12454), t19138, uint32_t(1)); }); }))) {
(void)({ const Value t19139 = S37_14186; ({ const Value t19140[] = {TX(1204), Value((-10.0)), ({ const Value t19141 = S37_14186; ({ const Value t19142[] = {l_14187}; invoke(t19141, NM(946), SITE(12455), t19142, uint32_t(1)); }); })}; invoke(t19139, NM(930), SITE(12456), t19140, uint32_t(3)); }); });
}
}
} }
if (truthy(({ const Value t19145 = get(S37_14186, NM(872), SITE(12457)); !truthy(t19145) ? t19145 : ({ const Value t19143 = S37_14186; ({ const Value t19144[] = {Value(0.7)}; invoke(t19143, NM(236), SITE(12458), t19144, uint32_t(1)); }); }); }))) {
{
Value b_14196 = element(l_14187, 0.0);
(void)({ const Value t19146 = TX(1204); set(b_14196, NM(973), t19146, SITE(12459)); t19146; });
(void)(co_await Each{({ const Value t19147 = b_14196; ({ const Value t19148[] = {Value((num(get(get(S37_14186, NM(872), SITE(12460)), NM(7), SITE(12461))) - 1.0)), get(G.Z_1305, NM(212), SITE(12462)), made(SHAPE(207), {Value(2.0)})}; invoke(t19147, NM(945), SITE(12463), t19148, uint32_t(3)); }); })});
(void)({ const Value t19149 = TX(1205); set(b_14196, NM(973), t19149, SITE(12464)); t19149; });
(void)({ const double t19150 = (num(get(get(S37_14186, NM(872), SITE(12465)), NM(133), SITE(12466))) - 0.05); set(b_14196, NM(133), Value(t19150), SITE(12467)); t19150; });
(void)({ const double t19151 = (num(get(get(S37_14186, NM(872), SITE(12468)), NM(7), SITE(12469))) - 0.2); set(b_14196, NM(7), Value(t19151), SITE(12470)); t19151; });
(void)({ const double t19152 = 1.2; set(b_14196, NM(665), Value(t19152), SITE(12471)); t19152; });
(void)(co_await Each{({ const Value t19153 = S37_14186; ({ const Value t19154[] = {Value(function(w1237, "", 0, {S37_14186}, 2)), Value(16.0)}; invoke(t19153, NM(962), SITE(12472), t19154, uint32_t(2)); }); })});
(void)({ const Value t19155 = S37_14186; ({ const Value t19156[] = {TX(1204), Value((-6.0)), b_14196}; invoke(t19155, NM(930), SITE(12473), t19156, uint32_t(3)); }); });
(void)({ const double t19157 = 0.0; set(b_14196, NM(665), Value(t19157), SITE(12474)); t19157; });
(void)({ const Value t19158 = get(G.Z_1305, NM(212), SITE(12475)); set(b_14196, NM(133), t19158, SITE(12476)); t19158; });
}
}
(void)({ const bool t19159 = true; set(f3_14189, NM(955), Value(t19159), SITE(12477)); t19159; });
Value m3_14190 = ({ const Value t19160 = S37_14186; ({ const Value t19161[] = {TX(964), TX(9)}; invoke(t19160, NM(947), SITE(12478), t19161, uint32_t(2)); }); });
(void)({ const Value t19162 = TX(667); set(m3_14190, NM(57), t19162, SITE(12479)); t19162; });
(void)(co_await Each{({ const Value t19163 = m3_14190; ({ const Value t19164[] = {add(get(S37_14186, NM(7), SITE(12480)), Value(2.6)), get(S37_14186, NM(133), SITE(12481)), made(SHAPE(218), {Value(true)})}; invoke(t19163, NM(945), SITE(12482), t19164, uint32_t(3)); }); })});
(void)({ const Value t19165 = S37_14186; ({ const Value t19166[] = {TX(1108), Value((-8.0)), m3_14190}; invoke(t19165, NM(930), SITE(12483), t19166, uint32_t(3)); }); });
(void)({ const Value t19167 = l_14187; ({ const Value t19168[] = {Value(function(w1238, "", 1, {}, 2))}; invoke(t19167, NM(21), SITE(12484), t19168, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19169 = S37_14186; ({ Arr* t19170 = array(2); t19170->push(({ const Value t19171 = m3_14190; ({ const Value t19172[] = {TX(668), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t19171, NM(949), SITE(12485), t19172, uint32_t(3)); }); })); spread(t19170, ({ const Value t19173 = l_14187; ({ const Value t19174[] = {Value(function(w1239, "", 1, {S37_14186}, 2))}; invoke(t19173, NM(16), SITE(12486), t19174, uint32_t(1)); }); })); const Value t19170r = invoke(t19169, NM(285), SITE(12487), t19170->a, uint32_t(t19170->n)); keep(t19170); t19170r; }); })});
(void)(co_await Each{({ const Value t19175 = m3_14190; ({ const Value t19176[] = {TX(807), Value(3.0)}; invoke(t19175, NM(949), SITE(12488), t19176, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19177 = m3_14190; ({ const Value t19178[] = {Value(1.0)}; invoke(t19177, NM(951), SITE(12489), t19178, uint32_t(1)); }); })});
co_return undefined;
}
Value w1233(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1233(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35605
Value w1283(const Call& c) { (void)c;     Value a2_14280 = c[0]; 
return ({ const Value t19829 = TX(835); set(a2_14280, NM(138), t19829, SITE(12954)); t19829; });
}
// function 36661
static Sleeper g1401(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14637 = c[0]; 
Value l_14638 = ({ const Value t22042[] = {S37_14637, listed({TX(1000), TX(765)}), Value(2.0)}; call(G.group3_1301, undefined, t22042, uint32_t(3)); });
(void)(co_await Each{({ const Value t22043 = S37_14637; ({ const Value t22044[] = {({ const Value t22045 = element(l_14638, 0.0); ({ const Value t22046[] = {Value((num(get(S37_14637, NM(7), SITE(14339))) - 0.7)), get(S37_14637, NM(133), SITE(14340)), G.slow2_1299}; invoke(t22045, NM(945), SITE(14341), t22046, uint32_t(3)); }); }), ({ const Value t22047 = element(l_14638, 1.0); ({ const Value t22048[] = {add(get(S37_14637, NM(7), SITE(14342)), Value(0.8)), get(S37_14637, NM(133), SITE(14343)), G.slow2_1299}; invoke(t22047, NM(945), SITE(14344), t22048, uint32_t(3)); }); })}; invoke(t22043, NM(285), SITE(14345), t22044, uint32_t(2)); }); })});
(void)({ const double t22049 = 1.0; set(element(l_14638, 0.0), NM(139), Value(t22049), SITE(14346)); t22049; });
(void)({ const double t22050 = (-1.0); set(element(l_14638, 1.0), NM(139), Value(t22050), SITE(14347)); t22050; });
Value T5_14639 = Value(array());
{ double i_14640 = 0.0;
for (; (i_14640 < 7.0); (i_14640 = (i_14640 + 1.0))) {
{
(void)(co_await Each{({ const Value t22052 = element(l_14638, double(i32(i_14640) & i32(1.0))); ({ const Value t22053[] = {TX(202), Value(1.6)}; invoke(t22052, NM(949), SITE(14348), t22053, uint32_t(2)); }); })});
(void)({ const Value t22054 = T5_14639; ({ const Value t22055[] = {({ const Value t22056 = S37_14637; ({ const Value t22057[] = {TX(93), ({ Value t22060 = get(S37_14637, NM(7), SITE(14349)); add(t22060, ({ const Value t22058 = S37_14637; ({ const Value t22059[] = {Value((-0.03)), Value(0.03)}; invoke(t22058, NM(140), SITE(14350), t22059, uint32_t(2)); }); })); }), Value((num(get(S37_14637, NM(133), SITE(14351))) - 0.05)), made(SHAPE(293), {Value((i_14640 * 0.19)), Value((1.0 - (i_14640 * 0.06))), ({ const Value t22061 = S37_14637; ({ const Value t22062[] = {TX(1334), TX(1335), TX(1336)}; invoke(t22061, NM(946), SITE(14352), t22062, uint32_t(3)); }); })})}; invoke(t22056, NM(954), SITE(14353), t22057, uint32_t(4)); }); })}; invoke(t22054, NM(2), SITE(14354), t22055, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22063 = element(l_14638, double(i32(i_14640) & i32(1.0))); ({ const Value t22064[] = {((i_14640 > 3.0) ? TX(835) : TX(976)), Value(1.2)}; invoke(t22063, NM(949), SITE(14355), t22064, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t22065 = S37_14637; ({ const Value t22066[] = {({ const Value t22067 = element(l_14638, 0.0); ({ const Value t22068[] = {TX(836), Value(2.0)}; invoke(t22067, NM(949), SITE(14356), t22068, uint32_t(2)); }); }), ({ const Value t22069 = element(l_14638, 1.0); ({ const Value t22070[] = {TX(661), Value(2.0), made(SHAPE(118), {TX(665)})}; invoke(t22069, NM(949), SITE(14357), t22070, uint32_t(3)); }); })}; invoke(t22065, NM(285), SITE(14358), t22066, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22071 = element(l_14638, 1.0); ({ const Value t22072[] = {TX(976), Value(1.0)}; invoke(t22071, NM(949), SITE(14359), t22072, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22073 = S37_14637; ({ Arr* t22074 = array(2); t22074->push(({ const Value t22075 = element(l_14638, 0.0); ({ const Value t22076[] = {TX(983), Value(2.6)}; invoke(t22075, NM(949), SITE(14360), t22076, uint32_t(2)); }); })); spread(t22074, ({ const Value t22077 = T5_14639; ({ const Value t22078[] = {Value(function(w1402, "", 2, {S37_14637}, 2))}; invoke(t22077, NM(16), SITE(14361), t22078, uint32_t(1)); }); })); const Value t22074r = invoke(t22073, NM(285), SITE(14362), t22074->a, uint32_t(t22074->n)); keep(t22074); t22074r; }); })});
(void)({ const Value t22079 = S37_14637; ({ const Value t22080[] = {TX(1014), Value((-20.0)), element(l_14638, 1.0)}; invoke(t22079, NM(930), SITE(14363), t22080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22081 = S37_14637; ({ Arr* t22082 = array(1); spread(t22082, ({ const Value t22083 = l_14638; ({ const Value t22084[] = {Value(function(w1403, "", 1, {}, 2))}; invoke(t22083, NM(16), SITE(14364), t22084, uint32_t(1)); }); })); const Value t22082r = invoke(t22081, NM(285), SITE(14365), t22082->a, uint32_t(t22082->n)); keep(t22082); t22082r; }); })});
(void)({ const Value t22085 = T5_14639; ({ const Value t22086[] = {Value(function(w1404, "", 1, {S37_14637}, 2))}; invoke(t22085, NM(21), SITE(14366), t22086, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22087 = S37_14637; ({ Arr* t22088 = array(1); spread(t22088, ({ const Value t22089 = l_14638; ({ const Value t22090[] = {Value(function(w1405, "", 1, {}, 2))}; invoke(t22089, NM(16), SITE(14367), t22090, uint32_t(1)); }); })); const Value t22088r = invoke(t22087, NM(285), SITE(14368), t22088->a, uint32_t(t22088->n)); keep(t22088); t22088r; }); })});
co_return undefined;
}
Value w1401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 38180
Value f1435(Value id_14785, double r_14786, Value o_14787, Value f3_14788, Value P15_14780, Value MO_14781) { 
return ({ const Value t22934[] = {id_14785, Value(r_14786), ({ Obj* t22935 = object(5); t22935->put(NM(928), MO_14781); t22935->put(NM(340), Value(1.0)); t22935->put(NM(944), Value(1.0)); t22935->put(NM(508), Value(true)); copyInto(t22935, o_14787); Value{t22935}; }), f3_14788}; call(P15_14780, undefined, t22934, uint32_t(4)); });
}
// function 38193
static Sleeper g1439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14800 = c[0]; 
Value a2_14801 = ({ const Value t22980 = S37_14800; ({ const Value t22981[] = {TX(722), TX(12)}; invoke(t22980, NM(947), SITE(14957), t22981, uint32_t(2)); }); }); Value t_14802 = ({ const Value t22982 = S37_14800; ({ const Value t22983[] = {TX(1375), add(get(S37_14800, NM(7), SITE(14958)), Value(0.9)), get(S37_14800, NM(133), SITE(14959))}; invoke(t22982, NM(954), SITE(14960), t22983, uint32_t(3)); }); }); Value u_14803 = ({ const Value t22984 = S37_14800; ({ const Value t22985[] = {TX(1375), add(get(S37_14800, NM(7), SITE(14961)), Value(1.25)), add(get(S37_14800, NM(133), SITE(14962)), Value(0.02)), made(SHAPE(216), {TX(1376)})}; invoke(t22984, NM(954), SITE(14963), t22985, uint32_t(4)); }); });
(void)({ const bool t22987 = ({ const bool t22986 = true; set(u_14803, NM(979), Value(t22986), SITE(14964)); t22986; }); set(t_14802, NM(979), Value(t22987), SITE(14965)); t22987; });
(void)({ const Value t22988 = TX(55); set(a2_14801, NM(57), t22988, SITE(14966)); t22988; });
(void)({ const Value t22989 = TX(986); set(a2_14801, NM(476), t22989, SITE(14967)); t22989; });
(void)(co_await Each{({ const Value t22990 = a2_14801; ({ const Value t22991[] = {add(get(S37_14800, NM(7), SITE(14968)), Value(0.4)), get(S37_14800, NM(133), SITE(14969)), ({ Obj* t22992 = object(2); copyInto(t22992, G.slow3_1317); t22992->put(NM(668), Value(true)); Value{t22992}; })}; invoke(t22990, NM(945), SITE(14970), t22991, uint32_t(3)); }); })});
(void)({ const double t22993 = 0.0; set(a2_14801, NM(476), Value(t22993), SITE(14971)); t22993; });
(void)({ const Value t22994 = ({ 0.0; undefined; }); set(a2_14801, NM(57), t22994, SITE(14972)); t22994; });
(void)(co_await Each{({ const Value t22995 = a2_14801; ({ const Value t22996[] = {TX(833), Value(1.6)}; invoke(t22995, NM(949), SITE(14973), t22996, uint32_t(2)); }); })});
(void)({ const bool t22998 = ({ const bool t22997 = false; set(u_14803, NM(979), Value(t22997), SITE(14974)); t22997; }); set(t_14802, NM(979), Value(t22998), SITE(14975)); t22998; });
Value b_14804 = ({ const Value t22999 = S37_14800; ({ const Value t23000[] = {TX(715), TX(9)}; invoke(t22999, NM(947), SITE(14976), t23000, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23001 = b_14804; ({ const Value t23002[] = {add(get(S37_14800, NM(7), SITE(14977)), Value(1.9)), get(S37_14800, NM(133), SITE(14978)), G.slow3_1317}; invoke(t23001, NM(945), SITE(14979), t23002, uint32_t(3)); }); })});
(void)({ const double t23003 = (-1.0); set(b_14804, NM(139), Value(t23003), SITE(14980)); t23003; });
(void)(co_await Each{({ const Value t23004 = S37_14800; ({ const Value t23005[] = {({ const Value t23006 = a2_14801; ({ const Value t23007[] = {TX(202), Value(4.0)}; invoke(t23006, NM(949), SITE(14981), t23007, uint32_t(2)); }); }), ({ const Value t23008 = b_14804; ({ const Value t23009[] = {TX(834), Value(5.0)}; invoke(t23008, NM(949), SITE(14982), t23009, uint32_t(2)); }); })}; invoke(t23004, NM(285), SITE(14983), t23005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23010 = S37_14800; ({ const Value t23011[] = {({ const Value t23012 = a2_14801; ({ const Value t23013[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(736)})}; invoke(t23012, NM(949), SITE(14984), t23013, uint32_t(3)); }); }), ({ const Value t23014 = b_14804; ({ const Value t23015[] = {TX(861), Value(2.0)}; invoke(t23014, NM(949), SITE(14985), t23015, uint32_t(2)); }); })}; invoke(t23010, NM(285), SITE(14986), t23011, uint32_t(2)); }); })});
(void)({ const bool t23017 = ({ const bool t23016 = true; set(u_14803, NM(955), Value(t23016), SITE(14987)); t23016; }); set(t_14802, NM(955), Value(t23017), SITE(14988)); t23017; });
(void)({ const Value t23018 = TX(55); set(b_14804, NM(57), t23018, SITE(14989)); t23018; });
(void)({ const Value t23019 = TX(986); set(b_14804, NM(476), t23019, SITE(14990)); t23019; });
(void)(co_await Each{({ const Value t23020 = S37_14800; ({ const Value t23021[] = {({ const Value t23022 = b_14804; ({ const Value t23023[] = {Value(1.0), ({ Obj* t23024 = object(2); copyInto(t23024, G.slow3_1317); t23024->put(NM(668), Value(true)); Value{t23024}; })}; invoke(t23022, NM(951), SITE(14991), t23023, uint32_t(2)); }); }), ({ const Value t23025 = a2_14801; ({ const Value t23026[] = {Value((-1.0)), G.slow3_1317}; invoke(t23025, NM(951), SITE(14992), t23026, uint32_t(2)); }); })}; invoke(t23020, NM(285), SITE(14993), t23021, uint32_t(2)); }); })});
co_return undefined;
}
Value w1439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38364
Value w1469(const Call& c) { (void)c;   const Value S37_14858 = c.fn->held_()[0]; const Value p_14864 = c.fn->held_()[1];  Value a2_14865 = c[0]; Value i_14866 = c[1]; 
return ({ const Value t23420 = Value(function(w1470, "", 0, {S37_14858, i_14866, a2_14865, p_14864}, 0)); call(t23420, undefined, nullptr, uint32_t(0)); });
}
// bow 46117
Value f1621(Value p_15929, Value a2_15930, Value b_15931) { 
double t_15932 = (4.0 * std::atan(num(get(b_15931, NM(121), SITE(17195))))); double d_15933 = ({ double t26051 = ({ Value t26049 = get(b_15931, NM(7), SITE(17196)); (num(t26049) - num(get(a2_15930, NM(7), SITE(17197)))); }); Jhypot(t26051, ({ Value t26050 = get(b_15931, NM(8), SITE(17198)); (num(t26050) - num(get(a2_15930, NM(8), SITE(17199)))); })); }); double R4_15934 = ((d_15933 / 2.0) / std::sin((t_15932 / 2.0))); double h4_15935 = ((({ double t26054 = ({ Value t26052 = get(b_15931, NM(8), SITE(17200)); (num(t26052) - num(get(a2_15930, NM(8), SITE(17201)))); }); std::atan2(t26054, ({ Value t26053 = get(b_15931, NM(7), SITE(17202)); (num(t26053) - num(get(a2_15930, NM(7), SITE(17203)))); })); }) + (M_PI / 2.0)) - (t_15932 / 2.0)); Value x_15936 = add(get(a2_15930, NM(7), SITE(17204)), Value((R4_15934 * std::cos(h4_15935)))); Value y_15937 = add(get(a2_15930, NM(8), SITE(17205)), Value((R4_15934 * std::sin(h4_15935)))); double s2_15938 = ({ double t26055 = (num(get(a2_15930, NM(8), SITE(17206))) - num(y_15937)); std::atan2(t26055, (num(get(a2_15930, NM(7), SITE(17207))) - num(x_15936))); });
(void)({ const Value t26056 = p_15929; ({ const Value t26057[] = {x_15936, y_15937, Value(std::fabs(R4_15934)), Value(s2_15938), Value((s2_15938 + t_15932)), Value((t_15932 < 0.0))}; invoke(t26056, NM(190), SITE(17208), t26057, uint32_t(6)); }); });
return undefined;
}
// windows 46253
Value f1633(Value p_16041, Value q2_16042, Value spec2_16043, Value bare6_16044) { Globals& G = *now_; 
const Value t26239 = listOf(({ const Value t26237 = spec2_16043; ({ const Value t26238[] = {TX(529)}; invoke(t26237, NM(20), SITE(17367), t26238, uint32_t(1)); }); })); Value a2_16045 = element(t26239, 0.0); Value b_16046 = element(t26239, 1.0); const Value t26244 = listOf(({ const Value t26242 = ({ const Value t26240 = a2_16045; ({ const Value t26241[] = {TX(1441)}; invoke(t26240, NM(20), SITE(17368), t26241, uint32_t(1)); }); }); ({ const Value t26243[] = {Value(function(w1634, "", 1, {}, 2))}; invoke(t26242, NM(16), SITE(17369), t26243, uint32_t(1)); }); })); Value head6_16047 = element(t26244, 0.0); Value sp_16048 = tail(t26244, 1); const Value t26249 = listOf(({ const Value t26247 = ({ const Value t26245 = head6_16047; ({ const Value t26246[] = {regex(TX(1442), "")}; invoke(t26245, NM(20), SITE(17370), t26246, uint32_t(1)); }); }); ({ const Value t26248[] = {global(NM(1073), SITE(17371))}; invoke(t26247, NM(16), SITE(17372), t26248, uint32_t(1)); }); })); Value n3_16049 = element(t26249, 0.0); Value r0_16050 = element(t26249, 1.0); Value r12_16051 = element(t26249, 2.0); Value t26250 = element(t26249, 3.0); if (t26250.undef()) t26250 = Value(0.0); Value turn5_16052 = t26250; Value S37_16053 = ({ const Value t26251 = sp_16048; ({ const Value t26252[] = {Value(function(w1635, "", 1, {}, 2))}; invoke(t26251, NM(16), SITE(17373), t26252, uint32_t(1)); }); }); Value L3_16054 = Value(array());
{ double i_16070 = 0.0;
for (; less(Value(i_16070), n3_16049, 0); (i_16070 = (i_16070 + 1.0))) {
for (Walk t26254(S37_16053); t26254.next();) { Value s2_16071 = t26254.now();
(void)({ const Value t26255 = L3_16054; ({ const Value t26256[] = {({ Obj* t26257 = object(2); copyInto(t26257, s2_16071); t26257->put(NM(147), Value(({ double t26260 = (({ Value t26259 = ({ double t26258 = i_16070; add(Value(t26258), get(s2_16071, NM(53), SITE(17374))); }); (num(t26259) * G.TAU23_1468); }) / num(n3_16049)); (t26260 + ((num(turn5_16052) * G.TAU23_1468) / 360.0)); }))); Value{t26257}; })}; invoke(t26255, NM(2), SITE(17375), t26256, uint32_t(1)); }); });
}
} }


(void)({ const Value t26261 = L3_16054; ({ const Value t26262[] = {Value(function(w1640, "", 2, {L3_16054, r12_16051, p_16041, q2_16042, r0_16050}, 2))}; invoke(t26261, NM(21), SITE(17376), t26262, uint32_t(1)); }); });
if (truthy(bare6_16044)) {
return undefined;
}
(void)({ const Value t26263 = p_16041; ({ const Value t26264[] = {Value(0.11), Value(0.0)}; invoke(t26263, NM(181), SITE(17377), t26264, uint32_t(2)); }); });
(void)({ const Value t26265 = p_16041; ({ const Value t26266[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU23_1468)}; invoke(t26265, NM(190), SITE(17378), t26266, uint32_t(5)); }); });
Value o_16059 = ({ const Value t26273 = ({ const Value t26271 = ({ const Value t26269 = ({ const Value t26268 = ({ const Value t26267 = b_16046; truthy(t26267) ? t26267 : TX(2); }); invoke(t26268, NM(1086), SITE(17379), nullptr, uint32_t(0)); }); ({ const Value t26270[] = {regex(TX(1442), "")}; invoke(t26269, NM(20), SITE(17380), t26270, uint32_t(1)); }); }); ({ const Value t26272[] = {global(NM(519), SITE(17381))}; invoke(t26271, NM(52), SITE(17382), t26272, uint32_t(1)); }); }); ({ const Value t26274[] = {global(NM(1073), SITE(17383))}; invoke(t26273, NM(16), SITE(17384), t26274, uint32_t(1)); }); });
{ double i_16122 = 0.0;
for (; ({ double t26276 = i_16122; less(Value(t26276), lengthOf(o_16059, SITE(17385)), 0); }); (void)(i_16122 = (i_16122 + 3.0))) {
{ double j_16123 = 0.0;
for (; ({ double t26278 = j_16123; less(Value(t26278), element(o_16059, i_16122), 0); }); (j_16123 = (j_16123 + 1.0))) {
{
double t_16124 = ({ double t26281 = ({ double t26280 = ({ double t26279 = (j_16123 + 0.5); (t26279 * G.TAU23_1468); }); (t26280 / num(element(o_16059, i_16122))); }); (t26281 + ((num(turn5_16052) * G.TAU23_1468) / 360.0)); }); double x_16125 = (num(element(o_16059, (i_16122 + 1.0))) * std::cos(t_16124)); double y_16126 = (num(element(o_16059, (i_16122 + 1.0))) * std::sin(t_16124));
(void)({ const Value t26282 = p_16041; ({ const Value t26283[] = {add(Value(x_16125), element(o_16059, (i_16122 + 2.0))), Value(y_16126)}; invoke(t26282, NM(181), SITE(17386), t26283, uint32_t(2)); }); });
(void)({ const Value t26284 = p_16041; ({ const Value t26285[] = {Value(x_16125), Value(y_16126), element(o_16059, (i_16122 + 2.0)), Value(0.0), Value(G.TAU23_1468)}; invoke(t26284, NM(190), SITE(17387), t26285, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// engine 53351
Value f1820(Value p_17796, Value place9_17797, Value s2_17798) { Globals& G = *now_; if (missing(s2_17798)) s2_17798 = Value(object()); 
Value i_17799 = ({ const Value t30098[] = {place9_17797}; call(G.engineOf_92, undefined, t30098, uint32_t(1)); });
const Value t30100 = listOf(({ const Value t30099 = element(G.ENGINES_1698, i_17799); truthy(t30099) ? t30099 : listed({Value(4.0), TX(1672)}); })); Value n3_17800 = element(t30100, 0.0); Value kind3_17801 = element(t30100, 1.0); Value across3_17802 = element(t30100, 2.0); Value blower2_17803 = element(t30100, 3.0); const Value t30102 = listOf(({ const Value t30101[] = {i_17799}; call(G.engineSize_1702, undefined, t30101, uint32_t(1)); })); Value W9_17804 = element(t30102, 0.0); Value H6_17805 = element(t30102, 1.0); Value bank7_17806 = ((equal(kind3_17801, TX(1673)) || equal(kind3_17801, TX(1674))) ? Value((num(n3_17800) / 2.0)) : n3_17800); Value C6_17807 = (truthy(get(s2_17798, NM(1298), SITE(19813))) ? TX(1675) : ({ Value t30103 = listed({TX(1676), TX(1677), TX(1678)}); element(t30103, Jmod(num(i_17799), 3.0)); })); Value cover3_17808 = ({ const Value t30105 = get(s2_17798, NM(873), SITE(19814)); truthy(t30105) ? t30105 : ({ Value t30104 = listed({TX(1679), TX(1680), TX(1681), TX(1682), TX(1680)}); element(t30104, Jmod(num(i_17799), 5.0)); }); }); double a2_17809 = ((-num(W9_17804)) / 2.0); double b_17810 = (num(W9_17804) / 2.0); Value G17_17811 = ({ const Value t30106 = p_17796; ({ const Value t30107[] = {Value(0.0), Value(0.0), Value(0.0), H6_17805, listed({Value(0.0), TX(273)}), listed({Value(0.5), C6_17807}), listed({Value(1.0), TX(1683)})}; invoke(t30106, NM(251), SITE(19815), t30107, uint32_t(7)); }); });
if (!equal(get(s2_17798, NM(330), SITE(19816)), Value(0.0))) {
(void)({ const Value t30108 = p_17796; ({ const Value t30109[] = {Value(0.0), Value((num(W9_17804) * 0.62)), Value(0.5)}; invoke(t30108, NM(330), SITE(19817), t30109, uint32_t(3)); }); });
}
if (equal(kind3_17801, TX(16))) {
{
(void)({ const Value t30110 = p_17796; ({ const Value t30111[] = {Value(0.0), Value((num(H6_17805) / 2.0)), Value(0.2), G17_17811}; invoke(t30110, NM(137), SITE(19818), t30111, uint32_t(4)); }); });
{ double q2_17812 = 0.0;
for (; (q2_17812 < 9.0); (q2_17812 = (q2_17812 + 1.0))) {
(void)({ const Value t30113 = p_17796; ({ const Value t30114[] = {Value(0.0), Value((num(H6_17805) / 2.0)), Value(function(w1821, "", 1, {C6_17807}, 2)), Value((({ double t30115 = q2_17812; (t30115 * G.TAU29_1674); }) / 9.0))}; invoke(t30113, NM(447), SITE(19819), t30114, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t30116 = across3_17802; !truthy(t30116) ? t30116 : Value(equal(kind3_17801, TX(1672))); }))) {
{
(void)({ const Value t30117 = p_17796; ({ const Value t30118[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1680)}; invoke(t30117, NM(236), SITE(19820), t30118, uint32_t(2)); }); });
(void)({ const Value t30119 = p_17796; ({ const Value t30120[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G17_17811}; invoke(t30119, NM(236), SITE(19821), t30120, uint32_t(2)); }); });
(void)({ const Value t30121 = p_17796; ({ const Value t30122[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1684)}; invoke(t30121, NM(236), SITE(19822), t30122, uint32_t(2)); }); });
(void)({ const Value t30123 = p_17796; ({ const Value t30124[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_17808, Value(1.0), Value(0.025)}; invoke(t30123, NM(152), SITE(19823), t30124, uint32_t(7)); }); });
(void)({ const Value t30125 = p_17796; ({ const Value t30126[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1688}; invoke(t30125, NM(137), SITE(19824), t30126, uint32_t(4)); }); });
(void)({ const Value t30127 = p_17796; ({ const Value t30128[] = {TX(1685), TX(1686)}; invoke(t30127, NM(232), SITE(19825), t30128, uint32_t(2)); }); });
for (Walk t30129(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t30129.next();) { const Value t30130 = listOf(t30129.now()); Value u_17815 = element(t30130, 0.0); Value v_17816 = element(t30130, 1.0); Value r_17817 = element(t30130, 2.0);
{
(void)({ const Value t30131 = p_17796; ({ const Value t30132[] = {u_17815, v_17816, r_17817, TX(1687)}; invoke(t30131, NM(137), SITE(19826), t30132, uint32_t(4)); }); });
(void)({ const Value t30133 = p_17796; ({ const Value t30134[] = {u_17815, v_17816, Value((num(r_17817) * 0.35)), G.BLACK5_1688, Value(0.0)}; invoke(t30133, NM(137), SITE(19827), t30134, uint32_t(5)); }); });
}
}
(void)({ const Value t30135 = get(p_17796, NM(7), SITE(19828)); invoke(t30135, NM(174), SITE(19829), nullptr, uint32_t(0)); });
(void)({ const Value t30136 = get(p_17796, NM(7), SITE(19830)); ({ const Value t30137[] = {Value((-0.07)), Value(0.12)}; invoke(t30136, NM(181), SITE(19831), t30137, uint32_t(2)); }); });
(void)({ const Value t30138 = get(p_17796, NM(7), SITE(19832)); ({ const Value t30139[] = {Value((-0.155)), Value(0.25)}; invoke(t30138, NM(180), SITE(19833), t30139, uint32_t(2)); }); });
(void)({ const Value t30140 = get(p_17796, NM(7), SITE(19834)); ({ const Value t30141[] = {Value(0.05), Value(0.32)}; invoke(t30140, NM(180), SITE(19835), t30141, uint32_t(2)); }); });
(void)({ const Value t30142 = get(p_17796, NM(7), SITE(19836)); ({ const Value t30143[] = {Value(0.175), Value(0.29)}; invoke(t30142, NM(180), SITE(19837), t30143, uint32_t(2)); }); });
(void)({ const Value t30144 = get(p_17796, NM(7), SITE(19838)); ({ const Value t30145[] = {Value(0.07), Value(0.12)}; invoke(t30144, NM(180), SITE(19839), t30145, uint32_t(2)); }); });
(void)({ const Value t30146 = p_17796; ({ const Value t30147[] = {TX(1688), Value(0.012)}; invoke(t30146, NM(254), SITE(19840), t30147, uint32_t(2)); }); });
(void)({ const Value t30148 = p_17796; ({ const Value t30149[] = {TX(1689), (truthy(get(s2_17798, NM(1299), SITE(19841))) ? TX(1690) : G.RUST_1684)}; invoke(t30148, NM(232), SITE(19842), t30149, uint32_t(2)); }); });
(void)({ const Value t30150 = p_17796; ({ const Value t30151[] = {TX(1691), TX(1683)}; invoke(t30150, NM(232), SITE(19843), t30151, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t30152 = p_17796; ({ const Value t30153[] = {listed({listed({Value((a2_17809 + 0.1)), Value(0.0)}), listed({Value((b_17810 - 0.08)), Value(0.0)}), listed({Value((b_17810 - 0.03)), Value(0.1)}), listed({Value((a2_17809 + 0.03)), Value(0.1)})}), TX(1680)}; invoke(t30152, NM(236), SITE(19844), t30153, uint32_t(2)); }); });
if (equal(kind3_17801, TX(1692))) {
{
{ double q2_17818 = 0.0;
for (; less(Value(q2_17818), n3_17800, 0); (q2_17818 = (q2_17818 + 1.0))) {
{
double X_17819 = ((a2_17809 + 0.07) + (({ double t30155 = q2_17818; (t30155 * (num(W9_17804) - 0.14)); }) / num(n3_17800)));
(void)({ const Value t30156 = p_17796; ({ const Value t30157[] = {Value(X_17819), Value(0.1), Value((((num(W9_17804) - 0.14) / num(n3_17800)) - 0.012)), Value(0.32), G17_17811, Value(1.0), Value(0.04)}; invoke(t30156, NM(152), SITE(19845), t30157, uint32_t(7)); }); });
(void)({ const Value t30158 = p_17796; ({ const Value t30159[] = {Value((X_17819 + (((num(W9_17804) - 0.14) / num(n3_17800)) / 2.0))), Value(0.26), Value(0.035), TX(1693)}; invoke(t30158, NM(137), SITE(19846), t30159, uint32_t(4)); }); });
}
} }
(void)({ const Value t30160 = p_17796; ({ const Value t30161[] = {Value(a2_17809), Value(0.13), Value(0.07), Value(0.26), C6_17807}; invoke(t30160, NM(152), SITE(19847), t30161, uint32_t(5)); }); });
(void)({ const Value t30162 = p_17796; ({ const Value t30163[] = {Value((a2_17809 + 0.06)), Value(0.42), Value((num(W9_17804) - 0.16)), Value(0.04), TX(1683)}; invoke(t30162, NM(152), SITE(19848), t30163, uint32_t(5)); }); });
}
} else {
if (equal(kind3_17801, TX(1674))) {
{
(void)({ const Value t30164 = p_17796; ({ const Value t30165[] = {Value(a2_17809), Value(0.1), W9_17804, Value(0.13), G17_17811, Value(1.0), Value(0.02)}; invoke(t30164, NM(152), SITE(19849), t30165, uint32_t(7)); }); });
{ double q2_17820 = 0.0;
for (; less(Value(q2_17820), bank7_17806, 0); (q2_17820 = (q2_17820 + 1.0))) {
(void)({ const Value t30167 = p_17796; ({ const Value t30168[] = {Value(((a2_17809 + 0.03) + (({ double t30169 = q2_17820; (t30169 * (num(W9_17804) - 0.06)); }) / num(bank7_17806)))), Value(0.12), Value((((num(W9_17804) - 0.06) / num(bank7_17806)) - 0.02)), Value(0.09), cover3_17808, Value(1.0), Value(0.015)}; invoke(t30167, NM(152), SITE(19850), t30168, uint32_t(7)); }); });
} }
(void)({ const Value t30170 = p_17796; ({ const Value t30171[] = {Value((a2_17809 + 0.02)), Value(0.23), Value((num(W9_17804) - 0.06)), Value(0.06), TX(1687)}; invoke(t30170, NM(152), SITE(19851), t30171, uint32_t(5)); }); });
(void)({ const Value t30172 = p_17796; ({ const Value t30173[] = {glue({TX(1694), Value((a2_17809 + 0.05)), TX(1695), Value((b_17810 - 0.07)), TX(1696)}), TX(1683)}; invoke(t30172, NM(232), SITE(19852), t30173, uint32_t(2)); }); });
if (((equal(n3_17800, Value(6.0)) || equal(i_17799, Value(22.0))) || equal(i_17799, Value(30.0)))) {
{
(void)({ const Value t30174 = p_17796; ({ const Value t30175[] = {Value((b_17810 - 0.06)), Value(0.32), Value(0.1), TX(1682)}; invoke(t30174, NM(137), SITE(19853), t30175, uint32_t(4)); }); });
{ double e_17821 = 0.0;
for (; (e_17821 < 7.0); (e_17821 = (e_17821 + 1.0))) {
(void)({ const Value t30177 = p_17796; ({ const Value t30178[] = {listed({listed({Value((b_17810 - 0.06)), Value(0.32)}), listed({Value(((b_17810 - 0.06) + (std::cos((({ double t30179 = e_17821; (t30179 * G.TAU29_1674); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t30180 = e_17821; (t30180 * G.TAU29_1674); }) / 7.0)) * 0.09)))})}), G.BLACK5_1688, Value(0.01)}; invoke(t30177, NM(198), SITE(19854), t30178, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_17801, TX(1673))) {
{
(void)({ const Value t30181 = p_17796; ({ const Value t30182[] = {Value((a2_17809 + 0.02)), Value(0.1), Value((num(W9_17804) - 0.05)), Value(0.17), G17_17811}; invoke(t30181, NM(152), SITE(19855), t30182, uint32_t(5)); }); });
(void)({ const Value t30183 = p_17796; ({ const Value t30184[] = {listed({listed({Value((a2_17809 + 0.03)), Value(0.27)}), listed({Value((b_17810 - 0.05)), Value(0.27)}), listed({Value((b_17810 - 0.03)), Value(0.42)}), listed({Value((a2_17809 + 0.02)), Value(0.42)})}), C6_17807}; invoke(t30183, NM(236), SITE(19856), t30184, uint32_t(2)); }); });
{ double q2_17822 = 0.0;
for (; less(Value(q2_17822), bank7_17806, 0); (q2_17822 = (q2_17822 + 1.0))) {
{
double X_17823 = ((a2_17809 + 0.07) + (({ double t30186 = q2_17822; (t30186 * (num(W9_17804) - 0.15)); }) / num(bank7_17806)));
(void)({ const Value t30187 = p_17796; ({ const Value t30188[] = {glue({TX(1694), Value(X_17823), TX(1697), Value((X_17823 + 0.02)), TX(1698), Value((X_17823 + 0.05)), TX(1699)}), Value(0.0), G.RUST_1684, Value(0.035)}; invoke(t30187, NM(232), SITE(19857), t30188, uint32_t(4)); }); });
}
} }
(void)({ const Value t30189 = p_17796; ({ const Value t30190[] = {Value((a2_17809 + 0.02)), Value(0.42), Value((num(W9_17804) - 0.07)), Value(0.065), cover3_17808, Value(1.0), Value(0.02)}; invoke(t30189, NM(152), SITE(19858), t30190, uint32_t(7)); }); });
(void)({ const Value t30191 = p_17796; ({ const Value t30192[] = {listed({listed({Value((a2_17809 + 0.06)), Value(0.465)}), listed({Value((b_17810 - 0.09)), Value(0.465)})}), TX(1700), Value(0.01)}; invoke(t30191, NM(198), SITE(19859), t30192, uint32_t(3)); }); });
if (less(n3_17800, Value(8.0), 1)) {
{
{ double q2_17824 = 0.0;
for (; less(Value(q2_17824), bank7_17806, 0); (q2_17824 = (q2_17824 + 1.0))) {
(void)({ const Value t30194 = p_17796; ({ const Value t30195[] = {glue({TX(1694), Value(((a2_17809 + 0.06) + (({ double t30196 = q2_17824; (t30196 * (num(W9_17804) - 0.16)); }) / num(bank7_17806)))), TX(1701), Value(((a2_17809 + 0.06) + (({ double t30197 = q2_17824; (t30197 * (num(W9_17804) - 0.16)); }) / num(bank7_17806)))), TX(1702), Value(((a2_17809 + 0.1) + (({ double t30198 = q2_17824; (t30198 * (num(W9_17804) - 0.16)); }) / num(bank7_17806)))), TX(1703)}), Value(0.0), TX(1682), Value(0.035)}; invoke(t30194, NM(232), SITE(19860), t30195, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t30199 = p_17796; ({ const Value t30200[] = {Value((a2_17809 + 0.1)), Value(0.485), Value((num(W9_17804) - 0.24)), Value(0.035), TX(1683)}; invoke(t30199, NM(152), SITE(19861), t30200, uint32_t(5)); }); });
(void)({ const Value t30201 = p_17796; ({ const Value t30202[] = {Value((a2_17809 + (num(W9_17804) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_17799, Value(0.0)) ? TX(1680) : TX(1682))}; invoke(t30201, NM(231), SITE(19862), t30202, uint32_t(5)); }); });
}
}
if (truthy(blower2_17803)) {
{
(void)({ const Value t30203 = p_17796; ({ const Value t30204[] = {Value((a2_17809 + 0.05)), Value(0.5), Value((num(W9_17804) - 0.18)), Value(0.17), TX(1682), Value(1.0), Value(0.02)}; invoke(t30203, NM(152), SITE(19863), t30204, uint32_t(7)); }); });
{ double e_17825 = 0.0;
for (; (e_17825 < 6.0); (e_17825 = (e_17825 + 1.0))) {
(void)({ const Value t30206 = p_17796; ({ const Value t30207[] = {listed({listed({Value(((a2_17809 + 0.08) + (e_17825 * 0.06))), Value(0.51)}), listed({Value(((a2_17809 + 0.08) + (e_17825 * 0.06))), Value(0.66)})}), TX(1677), Value(0.008)}; invoke(t30206, NM(198), SITE(19864), t30207, uint32_t(3)); }); });
} }
(void)({ const Value t30208 = p_17796; ({ const Value t30209[] = {Value((a2_17809 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED7_1689}; invoke(t30208, NM(152), SITE(19865), t30209, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t30210 = p_17796; ({ const Value t30211[] = {Value((a2_17809 + 0.02)), Value(0.1), Value((num(W9_17804) - 0.05)), Value(0.28), G17_17811}; invoke(t30210, NM(152), SITE(19866), t30211, uint32_t(5)); }); });
{ double q2_17826 = 0.0;
for (; (q2_17826 < Jmax(1.0, num(bank7_17806))); (q2_17826 = (q2_17826 + 1.0))) {
{
double X_17827 = ((a2_17809 + 0.05) + (({ double t30213 = q2_17826; (t30213 * (num(W9_17804) - 0.12)); }) / num(bank7_17806)));
(void)({ const Value t30214 = p_17796; ({ const Value t30215[] = {glue({TX(1694), Value((X_17827 + 0.02)), TX(1704), Value((X_17827 + 0.03)), TX(1705), Value(((X_17827 + 0.05) + (less(bank7_17806, Value(2.0), 1) ? 0.03 : 0.0))), TX(1706)}), Value(0.0), (truthy(get(s2_17798, NM(1299), SITE(19867))) ? TX(1690) : G.RUST_1684), Value(0.035)}; invoke(t30214, NM(232), SITE(19868), t30215, uint32_t(4)); }); });
}
} }
(void)({ const Value t30216 = p_17796; ({ const Value t30217[] = {Value((a2_17809 + 0.02)), Value(0.38), Value((num(W9_17804) - 0.05)), Value(0.11), TX(1684)}; invoke(t30216, NM(152), SITE(19869), t30217, uint32_t(5)); }); });
(void)({ const Value t30218 = p_17796; ({ const Value t30219[] = {Value((a2_17809 + 0.03)), Value(0.49), Value((num(W9_17804) - 0.08)), Value(0.075), cover3_17808, Value(1.0), Value(0.025)}; invoke(t30218, NM(152), SITE(19870), t30219, uint32_t(7)); }); });
(void)({ const Value t30220 = p_17796; ({ const Value t30221[] = {listed({listed({Value((a2_17809 + 0.08)), Value(0.545)}), listed({Value((b_17810 - 0.12)), Value(0.545)})}), TX(1700), Value(0.01)}; invoke(t30220, NM(198), SITE(19871), t30221, uint32_t(3)); }); });
{ double q2_17828 = 0.0;
for (; less(Value(q2_17828), bank7_17806, 0); (q2_17828 = (q2_17828 + 1.0))) {
(void)({ const Value t30223 = p_17796; ({ const Value t30224[] = {Value(((a2_17809 + 0.06) + (({ double t30225 = q2_17828; (t30225 * (num(W9_17804) - 0.12)); }) / num(bank7_17806)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1688, Value(0.0)}; invoke(t30223, NM(152), SITE(19872), t30224, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t30226 = p_17796; ({ const Value t30227[] = {Value(a2_17809), Value(0.12), Value(0.035), Value(0.26), TX(1683)}; invoke(t30226, NM(152), SITE(19873), t30227, uint32_t(5)); }); });
(void)({ const Value t30228 = p_17796; ({ const Value t30229[] = {Value((b_17810 - 0.005)), Value(0.17), Value(0.065), TX(1687)}; invoke(t30228, NM(137), SITE(19874), t30229, uint32_t(4)); }); });
(void)({ const Value t30230 = p_17796; ({ const Value t30231[] = {Value((b_17810 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1688, Value(0.0)}; invoke(t30230, NM(137), SITE(19875), t30231, uint32_t(5)); }); });
if ((!equal(kind3_17801, TX(1674)) && !equal(kind3_17801, TX(1692)))) {
{
(void)({ const Value t30232 = p_17796; ({ const Value t30233[] = {Value(b_17810), Value(0.34), Value(0.035), TX(1687)}; invoke(t30232, NM(137), SITE(19876), t30233, uint32_t(4)); }); });
(void)({ const Value t30234 = p_17796; ({ const Value t30235[] = {listed({listed({Value((b_17810 + 0.05)), Value(0.16)}), listed({Value((b_17810 + 0.03)), Value(0.35)})}), TX(1688), Value(0.014)}; invoke(t30234, NM(198), SITE(19877), t30235, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1820(const Call& c) { (void)c;  return Value(f1820(c[0], c[1], c[2])); }
// Yb 54369
double f1855(Value e_17984, Value X_17985, Value q2_17918, double mid5_17944, Value dip2_17943, Value sd_17941) { Globals& G = *now_; 
return ({ double t30849 = ({ double t30846 = ({ double t30845 = (num(e_17984) * 1.35); (t30845 + (0.7 * num(({ const Value t30844[] = {get(q2_17918, NM(135), SITE(20156)), e_17984}; call(G.hash_228, undefined, t30844, uint32_t(2)); })))); }); (t30846 + ((num(X_17985) - mid5_17944) * num(dip2_17943))); }); (t30849 + (0.5 * num(({ const Value t30847[] = {sd_17941, Value(995.0), Value(({ double t30848 = (num(X_17985) / 14.0); (t30848 + (num(e_17984) * 0.3)); }))}; call(G.noise_229, undefined, t30847, uint32_t(3)); })))); });
}
// solid3 55170
Value f1929(Value z_18562, Value k_18563, double a2_18564, double W9_18565, Value on13_18566, double w_18567, Value parts4_18537, Value c2_18509, Value M7_18522, Value bare6_18535, Value Q4_18521, Value PX_18510, Value PY_18511, Value H6_18527, Value X02_18523, Value dX_18525, Value css12_18513, Value smear_18518, Value A_3_18536, Value mixc17_18514, Value WHITE33_18516, Value L3_18515, Value BLACK22_18517, Value white2_18532) { Globals& G = *now_; if (missing(w_18567)) w_18567 = 1.0; 
for (Walk t31642(parts4_18537); t31642.next();) { Value q2_18568 = t31642.now();
{
if (equal(get(get(q2_18568, NM(158), SITE(20698)), NM(56), SITE(20699)), TX(28))) {
continue;
}
Value l_18569 = ({ Value t31643 = get(q2_18568, NM(120), SITE(20700)); f1928(w_18567, t31643, get(q2_18568, NM(121), SITE(20701)), smear_18518, A_3_18536); });
Value from3_18570 = get(q2_18568, NM(120), SITE(20702)); Box* any2_18571 = box(Value(false));
(void)({ const Value t31644 = c2_18509; invoke(t31644, NM(174), SITE(20703), nullptr, uint32_t(0)); });
for (Walk t31645(({ Arr* t31647 = array(2); spread(t31647, l_18569); t31647->push(listed({get(q2_18568, NM(121), SITE(20704)), get(q2_18568, NM(121), SITE(20705))})); Value{t31647}; })); t31645.next();) { const Value t31646 = listOf(t31645.now()); Value g0_18572 = element(t31646, 0.0); Value g1_18573 = element(t31646, 1.0);
{
if (less(g0_18572, add(from3_18570, Value(0.05)), 1)) {
{
Box* pen7_18574 = box(Value(false));
double i0_18576 = (std::floor(((num(from3_18570) - num(X02_18523)) / num(dX_18525))) + 1.0); double i1_18577 = (std::ceil(((num(g0_18572) - num(X02_18523)) / num(dX_18525))) - 1.0);
(void)({ Value t31649 = from3_18570; f1930(t31649, ({ const Value t31648[] = {Value((i0_18576 - 1.0)), Value(0.0), M7_18522}; call(G.clamp11_1795, undefined, t31648, uint32_t(3)); }), M7_18522, bare6_18535, on13_18566, Q4_18521, pen7_18574, z_18562, PX_18510, PY_18511, H6_18527, c2_18509, any2_18571); });
{ double i_18583 = i0_18576;
for (; (i_18583 <= i1_18577); (i_18583 = (i_18583 + 1.0))) {
(void)({ Value t31651 = add(X02_18523, Value((i_18583 * num(dX_18525)))); f1930(t31651, Value(i_18583), M7_18522, bare6_18535, on13_18566, Q4_18521, pen7_18574, z_18562, PX_18510, PY_18511, H6_18527, c2_18509, any2_18571); });
} }
(void)f1930(g0_18572, ({ const Value t31652[] = {Value((i1_18577 + 1.0)), Value(0.0), M7_18522}; call(G.clamp11_1795, undefined, t31652, uint32_t(3)); }), M7_18522, bare6_18535, on13_18566, Q4_18521, pen7_18574, z_18562, PX_18510, PY_18511, H6_18527, c2_18509, any2_18571);
}
}
(void)(from3_18570 = Value(Jmax(num(from3_18570), num(g1_18573))));
}
}
if (!truthy(any2_18571->v)) {
continue;
}
(void)({ const Value t31654 = ({ const Value t31653[] = {f1925(k_18563, mixc17_18514, WHITE33_18516, L3_18515, BLACK22_18517, white2_18532), Value((a2_18564 * f1927(get(get(q2_18568, NM(158), SITE(20706)), NM(282), SITE(20707)))))}; call(css12_18513, undefined, t31653, uint32_t(2)); }); set(c2_18509, NM(173), t31654, SITE(20708)); t31654; });
(void)({ const double t31655 = W9_18565; set(c2_18509, NM(177), Value(t31655), SITE(20709)); t31655; });
(void)({ const Value t31656 = c2_18509; invoke(t31656, NM(178), SITE(20710), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// rivers 58519
Value f2107(Value n3_20234, Value Y2_20235, Value x02_20236, double N8_20237, double SP__20238, Box* SP_19484, Value world_19384, Box* land2_19400, Box* PX_19418, Box* PY_19419, Value box10_19383, Box* right_19417, Box* water5_19498, Value seaAt_19495, Box* f3_19403, Box* dz_19395, Box* WX_19440, Box* s2_19405, Box* carX_19413, Value FRONT3_19525, Box* c2_19382, Box* tone3_19482, Box* frost_19472, Box* L3_19439, Box* yh_19415, Box* H0_19412, Box* snowy7_19471, Box* white2_19433, Box* ground5_19475, Box* RG_19396, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; if (missing(SP__20238)) SP__20238 = num(SP_19484->v); 
if (truthy(get(get(world_19384, NM(78), SITE(22979)), NM(874), SITE(22980)))) {
return undefined;
}
for (Walk t35631(({ const Value t35632 = get(land2_19400->v, NM(1405), SITE(22981)); truthy(t35632) ? t35632 : Value(array()); })); t35631.next();) { Value b_20239 = t35631.now();
{
Value under__20240 = Value(function(w2108, "under_", 1, {x02_20236, Value(SP__20238), Value(N8_20237), Y2_20235}, 0));
if (less(get(b_20239, NM(469), SITE(22982)), Value(15.0), 0)) {
continue;
}
double mid5_20241 = (num(({ Value t35633 = get(b_20239, NM(77), SITE(22983)); add(t35633, get(b_20239, NM(75), SITE(22984))); })) / 2.0); Value E2_20243 = ({ const Value t35634 = listed({Value((num(n3_20234) - 1.0)), n3_20234, add(n3_20234, Value(1.0)), add(n3_20234, Value(2.0))}); ({ const Value t35635[] = {Value(function(w2110, "", 1, {FRONT3_19525, Value(mid5_20241), Value(reinterpret_cast<uint64_t>(land2_19400), 0), b_20239, Value(reinterpret_cast<uint64_t>(PX_19418), 0), Value(reinterpret_cast<uint64_t>(PY_19419), 0), world_19384, Value(reinterpret_cast<uint64_t>(carX_19413), 0), Value(reinterpret_cast<uint64_t>(s2_19405), 0), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(yh_19415), 0), Value(reinterpret_cast<uint64_t>(H0_19412), 0)}, 2))}; invoke(t35634, NM(16), SITE(22985), t35635, uint32_t(1)); }); }); const Value t35636 = listOf(E2_20243); Value far7_20244 = element(t35636, 0.0); Value a2_20245 = element(t35636, 1.0); Value e_20246 = element(t35636, 2.0);
if (((((!truthy(a2_20245) || !truthy(e_20246)) || ({ Value t35637 = element(e_20246, 1.0); less(t35637, add(element(a2_20245, 1.0), Value(2.0)), 0); })) || ({ double t35639 = ({ Value t35638 = element(a2_20245, 0.0); Jmax(num(t35638), num(element(e_20246, 0.0))); }); (t35639 < (num(get(box10_19383, NM(7), SITE(22986))) - 300.0)); })) || ({ double t35641 = ({ Value t35640 = element(a2_20245, 0.0); Jmin(num(t35640), num(element(e_20246, 0.0))); }); less(Value(t35641), add(right_19417->v, Value(300.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t35642 = water5_19498->v; !truthy(t35642) ? t35642 : Value(f2357(Value(mid5_20241), land2_19400, world_19384, RG_19396)); }))) {
continue;
}
double turn6_20247 = ((less(({ const Value t35643[] = {Value(double(i32(num(get(b_20239, NM(77), SITE(22987)))) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t35643, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0); bool tip2_20249 = (!truthy(far7_20244) || equal(n3_20234, Value(4.0)));
double gone_2_20250 = 0.0; double deep__20251 = 0.0;
if (truthy(({ const bool t35644 = !tip2_20249; !t35644 ? Value(t35644) : far7_20244; }))) {
{ double q2_20280 = 7.0; Value was_20281 = Value(0.0);
for (; (q2_20280 >= 1.0); (q2_20280 = (q2_20280 - 1.0))) {
{
Value p__20282 = ({ double t35646 = (num(n3_20234) - 1.0); f2111(Value(t35646), Value((q2_20280 / 8.0)), E2_20243, n3_20234, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525); }); Value v2_20283 = ({ const Value t35647[] = {p__20282}; call(under__20240, undefined, t35647, uint32_t(1)); });
if (less(v2_20283, Value(0.0), 2)) {
{
(void)(gone_2_20250 = ((q2_20280 < 7.0) ? (1.0 - (({ double t35649 = q2_20280; (t35649 + (truthy(was_20281) ? ({ double t35648 = (-num(v2_20283)); (t35648 / (num(was_20281) - num(v2_20283))); }) : 0.0)); }) / 8.0)) : 0.0));
break;
}
}
(void)(was_20281 = v2_20283);
(void)(gone_2_20250 = (1.0 - (q2_20280 / 8.0)));
if (truthy(p__20282)) {
(void)(deep__20251 = ({ double t35651 = deep__20251; Jmax(t35651, ({ double t35650 = (4.0 * num(v2_20283)); (t35650 / num(element(p__20282, 2.0))); })); }));
}
}
} }
}
double share8_20252 = 0.0;
if (less(n3_20234, Value((num(lengthOf(G.Z3_1882, SITE(22988))) - 1.0)), 3)) {
{ double q2_20284 = 1.0; double k2_20285 = (num(lengthOf(G.Z3_1882, SITE(22989))) - 1.0);
for (; (q2_20284 < 8.0); (q2_20284 = (q2_20284 + 1.0))) {
{
Value p__20286 = f2111(Value(k2_20285), Value((q2_20284 / 8.0)), E2_20243, n3_20234, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525);
if (!truthy(p__20286)) {
{
(void)(share8_20252 = (share8_20252 + (1.0 / 7.0)));
continue;
}
}
Value X_20287 = add(s2_19405->v, Value((({ double t35653 = (num(element(p__20286, 0.0)) - num(carX_19413->v)); (t35653 * num(add(FRONT3_19525, dz_19395->v))); }) / num(f3_19403->v))));
(void)(share8_20252 = ({ double t35662 = share8_20252; (t35662 + (num(({ const Value t35654[] = {Value((({ double t35661 = (({ Value t35660 = element(p__20286, 1.0); (num(t35660) - f2319(Value(({ Value t35659 = ({ const Value t35655 = world_19384; ({ const Value t35656[] = {X_20287}; invoke(t35655, NM(40), SITE(22990), t35656, uint32_t(1)); }); }); (num(t35659) - num(({ const Value t35657 = land2_19400->v; ({ const Value t35658[] = {X_20287, Value(30.0)}; invoke(t35657, NM(321), SITE(22991), t35658, uint32_t(2)); }); }))); })), FRONT3_19525, yh_19415, H0_19412, f3_19403, dz_19395)); }) * 4.0); (t35661 / num(element(p__20286, 2.0))); }) / 1.5))}; call(G.clamp4_224, undefined, t35654, uint32_t(1)); })) / 7.0)); }));
}
} }
}
double hide__20253 = (less(n3_20234, Value(8.0), 1) ? 0.0 : ({ Value t35665 = ({ const Value t35663[] = {Value(gone_2_20250), Value(0.2), Value(0.4)}; call(G.ease_227, undefined, t35663, uint32_t(3)); }); Jmax(num(t35665), num(({ const Value t35664[] = {Value(deep__20251), Value(1.6), Value(3.6)}; call(G.ease_227, undefined, t35664, uint32_t(3)); }))); })); double over21_20254 = ((tip2_20249 || !truthy(far7_20244)) ? 0.0 : (less(n3_20234, Value(7.0), 0) ? 0.12 : ({ double t35669 = ((1.0 - hide__20253) * num(({ const Value t35666[] = {Value((gone_2_20250 + 0.3)), Value(0.5), Value(0.7)}; call(G.clamp4_224, undefined, t35666, uint32_t(3)); }))); Jmin(t35669, (((({ Value t35667 = get(G.ROCK_1884, NM(77), SITE(22993)); equal(t35667, get(b_20239, NM(77), SITE(22994))); }) && ({ Value t35668 = get(G.ROCK_1884, NM(581), SITE(22995)); equal(t35668, Value((num(n3_20234) - 1.0))); })) && less(get(G.ROCK_1884, NM(878), SITE(22996)), Value(0.0), 1)) ? (0.45 * (1.0 - num(get(G.ROCK_1884, NM(878), SITE(22992))))) : 1.0)); }))); double show__20255 = (1.0 - num(({ const Value t35670[] = {Value(share8_20252), Value(0.25), Value(0.5)}; call(G.ease_227, undefined, t35670, uint32_t(3)); }))); Value at__20256 = Value(function(w2113, "at_", 1, {n3_20234, E2_20243, Value(reinterpret_cast<uint64_t>(land2_19400), 0), b_20239, Value(turn6_20247), Value(reinterpret_cast<uint64_t>(f3_19403), 0), Value(reinterpret_cast<uint64_t>(dz_19395), 0), Value(reinterpret_cast<uint64_t>(WX_19440), 0), FRONT3_19525}, 2));
if ((show__20255 < 0.02)) {
continue;
}
Box* from__20257 = box(Value((-over21_20254)));
if (truthy(({ const Value t35673 = ({ const Value t35672 = ({ const Value t35671 = far7_20244; !truthy(t35671) ? t35671 : Value(less(n3_20234, Value(4.0), 1)); }); !truthy(t35672) ? t35672 : Value(less(n3_20234, Value(9.0), 0)); }); !truthy(t35673) ? t35673 : Value(equal(get(G.ROCK_1884, NM(140), SITE(22997)), n3_20234)); }))) {
{

{ double q2_20293 = 11.0;
for (; ((q2_20293 / 16.0) > (-over21_20254)); (q2_20293 = (q2_20293 - 1.0))) {
if (truthy(f2114((q2_20293 / 16.0), at__20256, n3_20234, E2_20243, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525))) {
{
double lo_20294 = (q2_20293 / 16.0); double hi_20295 = (lo_20294 + (1.0 / 16.0));
{ double k2_20296 = 0.0;
for (; (k2_20296 < 6.0); (k2_20296 = (k2_20296 + 1.0))) {
{
double m3_20297 = (({ double t35676 = lo_20294; (t35676 + hi_20295); }) / 2.0);
if (truthy(f2114(m3_20297, at__20256, n3_20234, E2_20243, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525))) {
(void)(lo_20294 = m3_20297);
} else {
(void)(hi_20295 = m3_20297);
}
}
} }
(void)(from__20257->v = Value(hi_20295));
break;
}
}
} }
}
}
(void)({ Value t35678 = G.ROCK_1884; ({ const Value t35677 = get(b_20239, NM(77), SITE(22998)); set(t35678, NM(77), t35677, SITE(22999)); t35677; }); });
(void)({ const Value t35679 = n3_20234; set(G.ROCK_1884, NM(581), t35679, SITE(23000)); t35679; });
(void)({ Value t35681 = G.ROCK_1884; ({ const Value t35680 = from__20257->v; set(t35681, NM(878), t35680, SITE(23001)); t35680; }); });
double hide_20258 = Jmax(hide__20253, num(({ const Value t35682[] = {add(from__20257->v, Value(over21_20254)), Value(0.0), Value(0.15)}; call(G.ease_227, undefined, t35682, uint32_t(3)); })));
Value T6_20259 = listed({from__20257->v});
{ double q2_20298 = (-7.0);
for (; (q2_20298 <= 8.0); (q2_20298 = (q2_20298 + 1.0))) {
if (({ double t35684 = (q2_20298 / 8.0); less(Value(t35684), add(element(T6_20259, 0.0), Value(0.02)), 1); })) {
(void)({ const Value t35685 = T6_20259; ({ const Value t35686[] = {Value((q2_20298 / 8.0))}; invoke(t35685, NM(2), SITE(23002), t35686, uint32_t(1)); }); });
}
} }
Value l_20260 = ({ Arr* t35687 = array(3); t35687->push(f2113(Value((num(element(T6_20259, 0.0)) - 0.06)), n3_20234, E2_20243, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525)); spread(t35687, ({ const Value t35688 = T6_20259; ({ const Value t35689[] = {at__20256}; invoke(t35688, NM(16), SITE(23003), t35689, uint32_t(1)); }); })); t35687->push(f2113(Value(1.06), n3_20234, E2_20243, land2_19400, b_20239, turn6_20247, f3_19403, dz_19395, WX_19440, FRONT3_19525)); Value{t35687}; });
(void)({ const Value t35691 = l_20260; const Value t35692 = Value(0.0); Value t35690 = element(t35691, t35692); if (!truthy(t35690)) { t35690 = ({ const Value t35693 = element(l_20260, 1.0); ({ const Value t35694[] = {Value(function(w2116, "", 2, {l_20260}, 2))}; invoke(t35693, NM(16), SITE(23004), t35694, uint32_t(1)); }); }); put(t35691, t35692, t35690); } t35690; });
(void)({ const Value t35696 = l_20260; const Value t35697 = Value((num(lengthOf(l_20260, SITE(23005))) - 1.0)); Value t35695 = element(t35696, t35697); if (!truthy(t35695)) { t35695 = ({ const Value t35698 = element(l_20260, (num(lengthOf(l_20260, SITE(23006))) - 2.0)); ({ const Value t35699[] = {Value(function(w2117, "", 2, {l_20260}, 2))}; invoke(t35698, NM(16), SITE(23007), t35699, uint32_t(1)); }); }); put(t35696, t35697, t35695); } t35695; });

Value was__20262 = get(c2_19382->v, NM(45), SITE(23008));
(void)({ Value t35701 = c2_19382->v; ({ const double t35700 = (num(was__20262) * show__20255); set(t35701, NM(45), Value(t35700), SITE(23009)); t35700; }); });
if (equal(get(get(world_19384, NM(78), SITE(23010)), NM(49), SITE(23011)), TX(42))) {
{
(void)f2118(2.4, 0.3, l_20260, T6_20259, tip2_20249, hide_20258, from__20257, b_20239, n3_20234, c2_19382);
(void)({ Value t35707 = c2_19382->v; ({ const Value t35706 = ({ const Value t35702[] = {({ Value t35705 = f2106(n3_20234, FRONT3_19525); f2339(t35705, f2335(({ const Value t35703 = L3_19439->v; ({ const Value t35704[] = {listed({Value(158.0), Value(155.0), Value(143.0)})}; invoke(t35703, NM(282), SITE(23012), t35704, uint32_t(1)); }); }), Value(0.5), snowy7_19471, white2_19433), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410); })}; call(G.css2_1813, undefined, t35702, uint32_t(1)); }); set(t35707, NM(25), t35706, SITE(23013)); t35706; }); });
(void)({ const Value t35708[] = {Value(function(w2120, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.plain_468, undefined, t35708, uint32_t(1)); });
}
}
(void)f2118(1.0, 0.0, l_20260, T6_20259, tip2_20249, hide_20258, from__20257, b_20239, n3_20234, c2_19382);
(void)({ Value t35723 = c2_19382->v; ({ const Value t35722 = ({ const Value t35709[] = {({ const Value t35710[] = {f2339(f2106(n3_20234, FRONT3_19525), undefined, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), (truthy(({ const Value t35716 = WX_19440->v; !truthy(t35716) ? t35716 : Value(less(get(WX_19440->v, NM(1438), SITE(23020)), Value(1.02), 1)); })) ? ({ const Value t35711[] = {({ const Value t35712[] = {get(L3_19439->v, NM(289), SITE(23014)), get(L3_19439->v, NM(48), SITE(23015)), Value(0.2)}; call(G.mixc2_1814, undefined, t35712, uint32_t(3)); }), ({ const Value t35713 = L3_19439->v; ({ const Value t35714[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t35713, NM(282), SITE(23016), t35714, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_19440->v, NM(1438), SITE(23017))) - 1.0)))}; call(G.mixc2_1814, undefined, t35711, uint32_t(3)); }) : ({ const Value t35715[] = {get(L3_19439->v, NM(289), SITE(23018)), get(L3_19439->v, NM(48), SITE(23019)), Value(0.2)}; call(G.mixc2_1814, undefined, t35715, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t35717[] = {Value((num(({ const Value t35721 = ({ Value t35719; t35719 = ({ const Value t35720 = WX_19440->v; if (t35720.none()) goto L35718; get(t35720, NM(1438), SITE(23021)); }); L35718: t35719; }); truthy(t35721) ? t35721 : Value(1.0); })) - 1.0))}; call(G.clamp4_224, undefined, t35717, uint32_t(1)); })))))}; call(G.mixc2_1814, undefined, t35710, uint32_t(3)); })}; call(G.css2_1813, undefined, t35709, uint32_t(1)); }); set(t35723, NM(25), t35722, SITE(23022)); t35722; }); });
(void)({ const Value t35724[] = {Value(function(w2121, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2))}; call(G.plain_468, undefined, t35724, uint32_t(1)); });
(void)({ const Value t35725 = was__20262; set(c2_19382->v, NM(45), t35725, SITE(23023)); t35725; });
}
}
return undefined;
}
// h5 59918
Value f2207(double e_21024, Box* j_21012, Value q2_20998) { Globals& G = *now_; 
return ({ const Value t37895[] = {Value((971.0 + e_21024)), j_21012->v, get(q2_20998, NM(135), SITE(24303))}; call(G.hash_228, undefined, t37895, uint32_t(3)); });
}
// at15 60350
Value f2234(Value z_21178, double d_21179, double z0_21173, Value q2_21172, Value world_19384, Box* land2_19400, Box* PX_19418, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
double wide4_21180 = (1.35 + (1.5 * (1.0 - num(({ const Value t38267[] = {z_21178, Value(z0_21173), Value((z0_21173 + 5.0))}; call(G.ease_227, undefined, t38267, uint32_t(3)); }))))); Value X_21181 = add(get(q2_21172, NM(77), SITE(24509)), Value((d_21179 * wide4_21180))); Value h5_21182 = (less(z_21178, Value(46.0), 0) ? ({ const Value t38268 = world_19384; ({ const Value t38269[] = {X_21181}; invoke(t38268, NM(40), SITE(24510), t38269, uint32_t(1)); }); }) : (less(z_21178, Value(53.0), 0) ? ({ const Value t38270[] = {({ const Value t38271 = world_19384; ({ const Value t38272[] = {X_21181}; invoke(t38271, NM(40), SITE(24511), t38272, uint32_t(1)); }); }), ({ const Value t38273 = land2_19400->v; ({ const Value t38274[] = {X_21181, Value(53.0)}; invoke(t38273, NM(53), SITE(24512), t38274, uint32_t(2)); }); }), Value(((num(z_21178) - 46.0) / 7.0))}; call(G.mix3_225, undefined, t38270, uint32_t(3)); }) : ({ const Value t38275 = land2_19400->v; ({ const Value t38276[] = {X_21181, z_21178}; invoke(t38275, NM(53), SITE(24513), t38276, uint32_t(2)); }); })));
return listed({f2318(X_21181, z_21178, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(h5_21182, z_21178, yh_19415, H0_19412, f3_19403, dz_19395))});
}
// piste 62713
Value f2464(Value K_22463, Value i_22464, Value T5_22465) { Globals& G = *now_; 
const Value t40795 = K_22463; needObject(t40795); Value c2_22466 = get(t40795, NM(154), SITE(26151)); Value css12_22467 = get(t40795, NM(248), SITE(26152)); Value L3_22468 = get(t40795, NM(186), SITE(26153)); Value R4_22469 = ({ const Value t40796[] = {i_22464}; call(G.runOf_1988, undefined, t40796, uint32_t(1)); }); Value white2_22470 = ({ const Value t40797[] = {K_22463}; call(G.snowy_1975, undefined, t40797, uint32_t(1)); }); Value zs_22471 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_22473 = f2465((-1.0), zs_22471, K_22463, R4_22469); Value r_22474 = f2465(1.0, zs_22471, K_22463, R4_22469);
if ((({ Value t40802 = ({ const Value t40798 = global(NM(14), SITE(26154)); ({ Arr* t40799 = array(1); spread(t40799, ({ const Value t40800 = l_22473; ({ const Value t40801[] = {Value(function(w2467, "", 1, {}, 2))}; invoke(t40800, NM(16), SITE(26155), t40801, uint32_t(1)); }); })); const Value t40799r = invoke(t40798, NM(302), SITE(26156), t40799->a, uint32_t(t40799->n)); keep(t40799); t40799r; }); }); less(t40802, add(get(K_22463, NM(315), SITE(26157)), Value(60.0)), 1); }) || ({ Value t40807 = ({ const Value t40803 = global(NM(14), SITE(26158)); ({ Arr* t40804 = array(1); spread(t40804, ({ const Value t40805 = r_22474; ({ const Value t40806[] = {Value(function(w2468, "", 1, {}, 2))}; invoke(t40805, NM(16), SITE(26159), t40806, uint32_t(1)); }); })); const Value t40804r = invoke(t40803, NM(303), SITE(26160), t40804->a, uint32_t(t40804->n)); keep(t40804); t40804r; }); }); less(t40807, Value((num(get(get(K_22463, NM(107), SITE(26161)), NM(7), SITE(26162))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t40808(listed({l_22473, r_22474})); t40808.next();) { Value q2_22484 = t40808.now();
{ double n3_22485 = 1.0;
for (; ({ double t40810 = n3_22485; less(Value(t40810), lengthOf(q2_22484, SITE(26163)), 0); }); (n3_22485 = (n3_22485 + 1.0))) {
(void)({ Value t40813 = element(q2_22484, n3_22485); ({ const double t40812 = ({ Value t40811 = element(element(q2_22484, n3_22485), 1.0); Jmin(num(t40811), (num(element(element(q2_22484, (n3_22485 - 1.0)), 1.0)) - 0.3)); }); put(t40813, Value(1.0), Value(t40812)); t40812; }); });
} }
}
(void)({ const Value t40814 = c2_22466; invoke(t40814, NM(174), SITE(26164), nullptr, uint32_t(0)); });
(void)({ const Value t40815 = l_22473; ({ const Value t40816[] = {Value(function(w2469, "", 2, {c2_22466}, 2))}; invoke(t40815, NM(21), SITE(26165), t40816, uint32_t(1)); }); });
(void)({ const Value t40819 = ({ const Value t40818 = ({ const Value t40817 = r_22474; invoke(t40817, NM(226), SITE(26166), nullptr, uint32_t(0)); }); invoke(t40818, NM(216), SITE(26167), nullptr, uint32_t(0)); }); ({ const Value t40820[] = {Value(function(w2470, "", 1, {c2_22466}, 2))}; invoke(t40819, NM(21), SITE(26168), t40820, uint32_t(1)); }); });
(void)({ const Value t40821 = c2_22466; invoke(t40821, NM(179), SITE(26169), nullptr, uint32_t(0)); });
Value g_22475 = ({ const Value t40822 = c2_22466; ({ const Value t40823[] = {Value(0.0), element(element(l_22473, 0.0), 1.0), Value(0.0), element(({ const Value t40824 = l_22473; ({ const Value t40825[] = {Value((-1.0))}; invoke(t40824, NM(53), SITE(26170), t40825, uint32_t(1)); }); }), 1.0)}; invoke(t40822, NM(280), SITE(26171), t40823, uint32_t(4)); }); }); Value a2_22476 = (truthy(white2_22470) ? ({ const Value t40826 = K_22463; ({ const Value t40827[] = {get(L3_22468, NM(78), SITE(26172)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_22468, NM(278), SITE(26173))))))}; invoke(t40826, NM(249), SITE(26174), t40827, uint32_t(3)); }); }) : ({ const Value t40828 = L3_22468; ({ const Value t40829[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t40828, NM(282), SITE(26175), t40829, uint32_t(1)); }); })); Value b_22477 = (truthy(white2_22470) ? ({ const Value t40830 = K_22463; ({ const Value t40831[] = {a2_22476, get(L3_22468, NM(289), SITE(26176)), Value(0.35)}; invoke(t40830, NM(249), SITE(26177), t40831, uint32_t(3)); }); }) : ({ const Value t40832 = K_22463; ({ const Value t40833[] = {({ const Value t40834 = L3_22468; ({ const Value t40835[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t40834, NM(282), SITE(26178), t40835, uint32_t(1)); }); }), get(L3_22468, NM(289), SITE(26179)), Value(0.3)}; invoke(t40832, NM(249), SITE(26180), t40833, uint32_t(3)); }); }));
(void)({ const Value t40836 = g_22475; ({ const Value t40837[] = {Value(0.0), ({ const Value t40838[] = {({ const Value t40839 = K_22463; ({ const Value t40840[] = {a2_22476, get(L3_22468, NM(78), SITE(26181)), Value((truthy(white2_22470) ? 0.0 : (0.3 * (1.0 - num(get(L3_22468, NM(278), SITE(26182)))))))}; invoke(t40839, NM(249), SITE(26183), t40840, uint32_t(3)); }); })}; call(css12_22467, undefined, t40838, uint32_t(1)); })}; invoke(t40836, NM(43), SITE(26184), t40837, uint32_t(2)); }); });
(void)({ const Value t40841 = g_22475; ({ const Value t40842[] = {Value(1.0), ({ const Value t40843[] = {({ const Value t40844 = K_22463; ({ const Value t40845[] = {b_22477, get(L3_22468, NM(78), SITE(26185)), Value((truthy(white2_22470) ? 0.0 : (0.3 * (1.0 - num(get(L3_22468, NM(278), SITE(26186)))))))}; invoke(t40844, NM(249), SITE(26187), t40845, uint32_t(3)); }); })}; call(css12_22467, undefined, t40843, uint32_t(1)); })}; invoke(t40841, NM(43), SITE(26188), t40842, uint32_t(2)); }); });
(void)({ const Value t40846 = g_22475; set(c2_22466, NM(25), t40846, SITE(26189)); t40846; });
(void)({ const Value t40847 = c2_22466; invoke(t40847, NM(176), SITE(26190), nullptr, uint32_t(0)); });
if (truthy(white2_22470)) {
{
(void)({ const Value t40848 = c2_22466; invoke(t40848, NM(174), SITE(26191), nullptr, uint32_t(0)); });
{ Box* u_22489 = box(Value((-3.0)));
for (bool t40849 = false;; t40849 = true) { if (t40849) { u_22489 = box(u_22489->v); (u_22489->v = Value((num(u_22489->v) + 1.0)));
 } if (!less(u_22489->v, Value(3.0), 2)) break;
(void)({ const Value t40852 = ({ const Value t40850 = zs_22471; ({ const Value t40851[] = {Value(0.0), Value(9.0)}; invoke(t40850, NM(226), SITE(26192), t40851, uint32_t(2)); }); }); ({ const Value t40853[] = {Value(function(w2471, "", 2, {R4_22469, Value(reinterpret_cast<uint64_t>(u_22489), 0), c2_22466, K_22463}, 2))}; invoke(t40852, NM(21), SITE(26193), t40853, uint32_t(1)); }); });
} }
(void)({ const Value t40857 = ({ const Value t40854[] = {({ const Value t40855 = K_22463; ({ const Value t40856[] = {get(L3_22468, NM(78), SITE(26194)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_22468, NM(278), SITE(26195))))))}; invoke(t40855, NM(249), SITE(26196), t40856, uint32_t(3)); }); }), Value(0.3)}; call(css12_22467, undefined, t40854, uint32_t(2)); }); set(c2_22466, NM(173), t40857, SITE(26197)); t40857; });
(void)({ const double t40858 = 0.8; set(c2_22466, NM(177), Value(t40858), SITE(26198)); t40858; });
(void)({ const Value t40859 = c2_22466; invoke(t40859, NM(178), SITE(26199), nullptr, uint32_t(0)); });
}
}
for (Walk t40860(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t40860.next();) { Value z_22493 = t40860.now();
for (Walk t40861(listed({Value((-1.0)), Value(1.0)})); t40861.next();) { Value d_22494 = t40861.now();
{
Value P15_22495 = ({ const Value t40862[] = {K_22463, ({ Value t40867 = ({ const Value t40863 = R4_22469; ({ const Value t40864[] = {z_22493}; invoke(t40863, NM(108), SITE(26200), t40864, uint32_t(1)); }); }); add(t40867, Value((num(d_22494) * ((num(({ const Value t40865 = R4_22469; ({ const Value t40866[] = {z_22493}; invoke(t40865, NM(4), SITE(26201), t40866, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_22493, get(i_22464, NM(131), SITE(26202))}; call(G.at4_1974, undefined, t40862, uint32_t(4)); });
(void)({ const Value t40868 = P15_22495; ({ const Value t40869[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_22470) ? (less(d_22494, Value(0.0), 1) ? G.RED9_1969 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P15_22495, NM(250), SITE(26203))))))}; invoke(t40868, NM(261), SITE(26204), t40869, uint32_t(3)); }); });
}
}
}
bool lateRun_22478 = (Jmod(Jmod(num(({ Value t40870 = get(get(K_22463, NM(144), SITE(26205)), NM(366), SITE(26206)); add(t40870, Value(double(i32((num(get(get(K_22463, NM(146), SITE(26207)), NM(147), SITE(26208))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_22479 = (((less(get(L3_22468, NM(218), SITE(26209)), Value(0.3), 1) && lateRun_22478) && less(get(K_22463, NM(127), SITE(26210)), Value(16.0), 1)) && less(get(K_22463, NM(127), SITE(26211)), Value(21.6), 0));
if (truthy(({ const Value t40871 = white2_22470; !truthy(t40871) ? t40871 : Value(night11_22479); }))) {
for (Walk t40872(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t40872.next();) { Value z_22496 = t40872.now();
{
Value P15_22497 = ({ const Value t40873[] = {K_22463, Value((({ Value t40878 = ({ const Value t40874 = R4_22469; ({ const Value t40875[] = {z_22496}; invoke(t40874, NM(108), SITE(26212), t40875, uint32_t(1)); }); }); (num(t40878) - (num(({ const Value t40876 = R4_22469; ({ const Value t40877[] = {z_22496}; invoke(t40876, NM(4), SITE(26213), t40877, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_22496, Value(3.0)}; call(G.at4_1974, undefined, t40873, uint32_t(4)); });
(void)({ const Value t40879 = P15_22497; ({ const Value t40880[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t40879, NM(261), SITE(26214), t40880, uint32_t(3)); }); });
(void)({ const Value t40881 = P15_22497; ({ const Value t40882[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t40881, NM(272), SITE(26215), t40882, uint32_t(5)); }); });
(void)({ const Value t40883 = P15_22497; ({ const Value t40884[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t40883, NM(274), SITE(26216), t40884, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t40886 = ({ const Value t40885 = white2_22470; !truthy(t40885) ? t40885 : Value(less(get(L3_22468, NM(218), SITE(26217)), Value(0.3), 1)); }); !truthy(t40886) ? t40886 : Value(!night11_22479); }))) {
{
Value a3_22498 = ({ const Value t40887[] = {K_22463, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_429, undefined, t40887, uint32_t(4)); }); double z_22499 = (150.0 + ((130.0 * num(add(get(a3_22498, NM(7), SITE(26218)), Value(1.0)))) / 2.0)); Value P15_22500 = ({ const Value t40888[] = {K_22463, add(({ const Value t40889 = R4_22469; ({ const Value t40890[] = {Value(z_22499)}; invoke(t40889, NM(108), SITE(26219), t40890, uint32_t(1)); }); }), Value(6.0)), Value(z_22499)}; call(G.at4_1974, undefined, t40888, uint32_t(3)); });
(void)({ const Value t40891 = P15_22500; ({ const Value t40892[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED9_1969}; invoke(t40891, NM(107), SITE(26220), t40892, uint32_t(5)); }); });
(void)({ const Value t40893 = P15_22500; ({ const Value t40894[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t40893, NM(107), SITE(26221), t40894, uint32_t(5)); }); });
(void)({ const Value t40895 = P15_22500; ({ const Value t40896[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t40895, NM(107), SITE(26222), t40896, uint32_t(5)); }); });
(void)({ const Value t40897 = P15_22500; ({ const Value t40898[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t40897, NM(272), SITE(26223), t40898, uint32_t(5)); }); });
(void)({ const Value t40899 = P15_22500; ({ const Value t40900[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t40899, NM(274), SITE(26224), t40900, uint32_t(5)); }); });
}
}
if (truthy(white2_22470)) {
{
if ((less(get(L3_22468, NM(367), SITE(26225)), Value(0.0), 1) || night11_22479)) {
{ Box* j_22501 = box(Value(15.0));
for (bool t40901 = false;; t40901 = true) { if (t40901) { j_22501 = box(j_22501->v); (j_22501->v = Value((num(j_22501->v) - 1.0)));
 } if (!less(j_22501->v, Value(0.0), 3)) break;
{
double u_22503 = Jmod(num(({ double t40903 = ({ Value t40902 = get(K_22463, NM(148), SITE(26226)); (num(t40902) / (40.0 + (26.0 * num(f2472(1.0, i_22464, j_22501))))); }); add(Value(t40903), f2472(2.0, i_22464, j_22501)); })), 1.0); double z_22504 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_22503)))); double f3_22505 = ({ double t40905 = ({ Value t40904 = get(K_22463, NM(148), SITE(26227)); (num(t40904) * (1.1 + (0.5 * num(f2472(3.0, i_22464, j_22501))))); }); (t40905 + (6.0 * num(f2472(4.0, i_22464, j_22501)))); }); Value w_22506 = ({ const Value t40906 = R4_22469; ({ const Value t40907[] = {Value(z_22504)}; invoke(t40906, NM(4), SITE(26228), t40907, uint32_t(1)); }); }); Value X_22507 = ({ Value t40910 = ({ const Value t40908 = R4_22469; ({ const Value t40909[] = {Value(z_22504)}; invoke(t40908, NM(108), SITE(26229), t40909, uint32_t(1)); }); }); add(t40910, Value((num(w_22506) * ((0.22 * std::sin(f3_22505)) + (0.22 * (num(f2472(5.0, i_22464, j_22501)) - 0.5)))))); }); double m3_22508 = ({ Value t40911 = get(K_22463, NM(196), SITE(26230)); (num(t40911) / num(add(Value(z_22504), get(K_22463, NM(300), SITE(26231))))); }); double s2_22509 = ((1.72 * m3_22508) * (less(f2472(6.0, i_22464, j_22501), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_22509 < 1.6)) {
continue;
}
Value x_22510 = ({ const Value t40912 = K_22463; ({ const Value t40913[] = {X_22507, Value(z_22504)}; invoke(t40912, NM(311), SITE(26232), t40913, uint32_t(2)); }); }); Value y_22511 = ({ const Value t40914 = K_22463; ({ const Value t40915[] = {({ const Value t40916 = get(K_22463, NM(78), SITE(26233)); ({ const Value t40917[] = {X_22507, Value(z_22504)}; invoke(t40916, NM(53), SITE(26234), t40917, uint32_t(2)); }); }), Value(z_22504)}; invoke(t40914, NM(312), SITE(26235), t40915, uint32_t(2)); }); }); double lean5_22512 = std::cos(f3_22505);
if (((s2_22509 > 5.0) && (std::fabs(lean5_22512) < 0.55))) {
(void)({ double t40918 = (num(x_22510) - ((Jsign(std::sin(f3_22505)) * s2_22509) * 0.3)); double t40919 = (num(y_22511) - (s2_22509 * 0.08)); Value t40920 = listed({Value(236.0), Value(240.0), Value(244.0)}); f68(c2_22466, Value(t40918), Value(t40919), (s2_22509 * 0.22), t40920, Value(0.4), j_22501->v); });
}
(void)({ const Value t40921[] = {K_22463, x_22510, y_22511, Value(s2_22509), Value(lean5_22512), ({ const Value t40922[] = {({ const Value t40923 = L3_22468; ({ const Value t40924[] = {({ const Value t40925[] = {({ Value t40927 = G.SUITS2_1972; element(t40927, Jmod(num(({ Value t40926 = j_22501->v; add(t40926, get(i_22464, NM(131), SITE(26236))); })), 9.0)); })}; call(G.hex4_1990, undefined, t40925, uint32_t(1)); })}; invoke(t40923, NM(282), SITE(26237), t40924, uint32_t(1)); }); })}; call(css12_22467, undefined, t40922, uint32_t(1)); }), Value(less(f2472(7.0, i_22464, j_22501), Value(0.3), 0))}; call(G.rider3_1989, undefined, t40921, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t40928 = c2_22466; invoke(t40928, NM(174), SITE(26238), nullptr, uint32_t(0)); });
{ double n3_22514 = 0.0;
for (; (n3_22514 <= 60.0); (n3_22514 = (n3_22514 + 1.0))) {
{
double z_22515 = (95.0 * std::exp(((std::log(5.0) * n3_22514) / 60.0))); Value X_22516 = ({ Value t40935 = ({ const Value t40930 = R4_22469; ({ const Value t40931[] = {Value(z_22515)}; invoke(t40930, NM(108), SITE(26239), t40931, uint32_t(1)); }); }); add(t40935, Value(({ double t40934 = (num(({ const Value t40932 = R4_22469; ({ const Value t40933[] = {Value(z_22515)}; invoke(t40932, NM(4), SITE(26240), t40933, uint32_t(1)); }); })) * 0.36); (t40934 * std::sin((n3_22514 * 0.62))); }))); });
(void)({ const Value t40936 = c2_22466; const Value t40937 = element(t40936, (truthy(n3_22514) ? TX(106) : TX(107))); ({ const Value t40938[] = {({ const Value t40939 = K_22463; ({ const Value t40940[] = {X_22516, Value(z_22515)}; invoke(t40939, NM(311), SITE(26241), t40940, uint32_t(2)); }); }), ({ const Value t40941 = K_22463; ({ const Value t40942[] = {({ const Value t40943 = get(K_22463, NM(78), SITE(26242)); ({ const Value t40944[] = {X_22516, Value(z_22515)}; invoke(t40943, NM(53), SITE(26243), t40944, uint32_t(2)); }); }), Value(z_22515)}; invoke(t40941, NM(312), SITE(26244), t40942, uint32_t(2)); }); })}; call(t40937, t40936, t40938, uint32_t(2)); }); });
}
} }
(void)({ const Value t40947 = ({ const Value t40945 = T5_22465; ({ const Value t40946[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t40945, NM(255), SITE(26245), t40946, uint32_t(1)); }); }); set(c2_22466, NM(173), t40947, SITE(26246)); t40947; });
(void)({ const double t40948 = 2.2; set(c2_22466, NM(177), Value(t40948), SITE(26247)); t40948; });
(void)({ const Value t40949 = TX(86); set(c2_22466, NM(171), t40949, SITE(26248)); t40949; });
(void)({ const Value t40950 = c2_22466; invoke(t40950, NM(178), SITE(26249), nullptr, uint32_t(0)); });
if (truthy(({ const Value t40952 = ({ const Value t40951[] = {K_22463}; call(G.out3_1976, undefined, t40951, uint32_t(1)); }); !truthy(t40952) ? t40952 : Value(less(get(L3_22468, NM(367), SITE(26250)), Value(0.0), 1)); }))) {
{ double j_22517 = 0.0;
for (; (j_22517 < 5.0); (j_22517 = (j_22517 + 1.0))) {
{
double u_22518 = Jmod(({ double t40956 = (num(get(K_22463, NM(148), SITE(26251))) / 48.0); (t40956 + (({ double t40955 = j_22517; (t40955 + (0.8 * num(({ const Value t40954[] = {Value(j_22517), get(i_22464, NM(131), SITE(26252))}; call(G.hash_228, undefined, t40954, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_22519 = (60.0 * (1.0 - u_22518)); double z_22520 = (95.0 * std::exp(((std::log(5.0) * n3_22519) / 60.0))); Value X_22521 = ({ Value t40961 = ({ const Value t40957 = R4_22469; ({ const Value t40958[] = {Value(z_22520)}; invoke(t40957, NM(108), SITE(26253), t40958, uint32_t(1)); }); }); add(t40961, Value(((num(({ const Value t40959 = R4_22469; ({ const Value t40960[] = {Value(z_22520)}; invoke(t40959, NM(4), SITE(26254), t40960, uint32_t(1)); }); })) * 0.36) * std::sin((n3_22519 * 0.62))))); }); Value P15_22522 = ({ const Value t40962[] = {K_22463, X_22521, Value(z_22520), Value(j_22517)}; call(G.at4_1974, undefined, t40962, uint32_t(4)); }); double dir_22523 = ((std::cos((n3_22519 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_22524 = ((std::fabs(std::sin((n3_22519 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P15_22522, NM(250), SITE(26255)), Value(1.1), 0)) {
continue;
}
for (Walk t40963(listed({Value((-0.55)), Value(0.55)})); t40963.next();) { Value b2_22525 = t40963.now();
(void)({ const Value t40964 = P15_22522; ({ const Value t40965[] = {b2_22525, Value((0.36 + f3_22524)), Value(0.34), null}; invoke(t40964, NM(246), SITE(26256), t40965, uint32_t(4)); }); });
}
(void)({ const Value t40966 = P15_22522; ({ const Value t40967[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_22524))}), listed({Value((-0.1)), Value((0.85 + f3_22524))}), listed({Value(0.4), Value((0.9 + f3_22524))}), listed({Value(0.55), Value((0.36 + f3_22524))})})}), ({ Value t40968 = G.SUITS__1987; element(t40968, Jmod(j_22517, 6.0)); }), Value(1.2)}; invoke(t40966, NM(261), SITE(26257), t40967, uint32_t(3)); }); });
(void)({ const Value t40969 = P15_22522; ({ const Value t40970[] = {Value((-0.2)), Value((0.95 + f3_22524)), Value((0.25 * dir_22523)), Value((1.5 + f3_22524)), Value(0.36), ({ Value t40971 = G.SUITS__1987; element(t40971, Jmod((j_22517 + 2.0), 6.0)); })}; invoke(t40969, NM(262), SITE(26258), t40970, uint32_t(6)); }); });
(void)({ const Value t40972 = P15_22522; ({ const Value t40973[] = {Value((0.34 * dir_22523)), Value((1.72 + f3_22524)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t40972, NM(246), SITE(26259), t40973, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2464(const Call& c) { (void)c;  return Value(f2464(c[0], c[1], c[2])); }
// r 63278
Value f2492(Value n3_22619, Value sd_22585, Box* g_22596, Box* e_22607) { Globals& G = *now_; 
return ({ const Value t41206[] = {sd_22585, add(Value(1745.0), n3_22619), ({ double t41207 = (num(g_22596->v) * 9.0); add(Value(t41207), e_22607->v); })}; call(G.hash_228, undefined, t41206, uint32_t(3)); });
}
Value w2492(const Call& c) { (void)c; const Value sd_22585 = c.fn->held_()[0]; Box* g_22596 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_22607 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2492(c[0], sd_22585, g_22596, e_22607)); }
// mover 86881
Value f3083(Value K_27399, Value t_27400) { Globals& G = *now_; 
const Value t51369 = K_27399; needObject(t51369); Value PX_27401 = get(t51369, NM(311), SITE(32277)); Value PY_27402 = get(t51369, NM(312), SITE(32278)); Value f3_27403 = get(t51369, NM(196), SITE(32279)); Value dz_27404 = get(t51369, NM(300), SITE(32280)); Value s2_27405 = get(t51369, NM(77), SITE(32281)); Value box10_27406 = get(t51369, NM(107), SITE(32282)); Value right_27407 = get(t51369, NM(315), SITE(32283)); Value world_27408 = get(t51369, NM(144), SITE(32284)); double z_27409 = 58.0; double m3_27410 = (num(f3_27403) / num(add(Value(z_27409), dz_27404))); Value a2_27411 = add(get(t_27400, NM(77), SITE(32285)), Value(160.0)); double b_27412 = (num(get(t_27400, NM(75), SITE(32286))) - 180.0);
if (((b_27412 - num(a2_27411)) < 200.0)) {
return undefined;
}
Value mat5_27413 = ({ const Value t51370[] = {K_27399}; call(G.near6_2424, undefined, t51370, uint32_t(1)); }); Value con_27415 = ({ const Value t51371[] = {listed({Value(198.0), Value(196.0), Value(188.0)})}; call(mat5_27413, undefined, t51371, uint32_t(1)); }); double x02_27416 = Jmax(num(a2_27411), (num(add(s2_27405, Value((({ Value t51373 = get(box10_27406, NM(7), SITE(32287)); (num(t51373) - num(({ const Value t51372[] = {s2_27405, Value(z_27409)}; call(PX_27401, undefined, t51372, uint32_t(2)); }))); }) / m3_27410)))) - 10.0)); double x12_27417 = Jmin(b_27412, num(add(add(s2_27405, Value(((num(right_27407) - num(({ const Value t51374[] = {s2_27405, Value(z_27409)}; call(PX_27401, undefined, t51374, uint32_t(2)); }))) / m3_27410))), Value(10.0))));
if ((x12_27417 <= x02_27416)) {
return undefined;
}
(void)({ const double t51375 = 0.9; set(get(K_27399, NM(154), SITE(32288)), NM(177), Value(t51375), SITE(32289)); t51375; });
{ double i_27422 = std::ceil(((x02_27416 - 4.0) / 27.0));
for (; ((i_27422 * 27.0) < (x12_27417 + 4.0)); (i_27422 = (i_27422 + 1.0))) {
{
double X_27423 = (i_27422 * 27.0);
if (((less(Value(X_27423), a2_27411, 0) || (X_27423 > b_27412)) || !truthy(({ const Value t51377 = K_27399; ({ const Value t51378[] = {Value(X_27423), Value(6.0)}; invoke(t51377, NM(320), SITE(32290), t51378, uint32_t(2)); }); })))) {
continue;
}
Value P15_27424 = ({ const Value t51379[] = {K_27399, ({ const Value t51380[] = {Value(X_27423), Value(z_27409)}; call(PX_27401, undefined, t51380, uint32_t(2)); }), f3084(Value(X_27423), PY_27402, world_27408, z_27409), Value(m3_27410), ({ const Value t51381 = K_27399; ({ const Value t51382[] = {get(K_27399, NM(48), SITE(32291)), Value(0.7)}; invoke(t51381, NM(248), SITE(32292), t51382, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t51379, uint32_t(5)); });
(void)({ const Value t51383 = P15_27424; ({ const Value t51384[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.45)), Value((G.LINE_2771 - 1.3))}), listed({Value((-1.3)), Value((G.LINE_2771 - 0.2))}), listed({Value(1.3), Value((G.LINE_2771 - 0.2))}), listed({Value(0.45), Value((G.LINE_2771 - 1.3))}), listed({Value(0.55), Value(0.0)})}), con_27415}; invoke(t51383, NM(260), SITE(32293), t51384, uint32_t(2)); }); });
(void)({ const Value t51385 = P15_27424; ({ const Value t51386[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.1), Value((G.LINE_2771 - 1.2))}), listed({Value(0.45), Value((G.LINE_2771 - 1.3))}), listed({Value(0.55), Value(0.0)})}), ({ const Value t51387[] = {K_27399, Value(0.13)}; call(G.dark2_2737, undefined, t51387, uint32_t(2)); }), Value(false)}; invoke(t51385, NM(260), SITE(32294), t51386, uint32_t(3)); }); });
}
} }
Value go4_27418 = ({ const Value t51388 = K_27399; ({ const Value t51389[] = {Value(x02_27416), Value(x12_27417), Value(12.0)}; invoke(t51388, NM(383), SITE(32295), t51389, uint32_t(3)); }); }); const Value t51390 = K_27399; needObject(t51390); Value c2_27419 = get(t51390, NM(154), SITE(32296));
for (Walk t51391(listed({Value(0.0), Value(1.0)})); t51391.next();) { Value k_27432 = t51391.now();
{
double L__27433 = ((b_27412 - num(a2_27411)) - 60.0); double u_27434 = Jmod(({ double t51393 = ({ double t51392 = (num(get(K_27399, NM(148), SITE(32297))) * 9.0); (t51392 + (Jmod(num(get(t_27400, NM(77), SITE(32298))), 97.0) * 7.0)); }); (t51393 + (num(k_27432) * L__27433)); }), (2.0 * L__27433)); Value on13_27435 = ({ const Value t51394[] = {Value(((Jmin(u_27434, ((2.0 * L__27433) - u_27434)) > L__27433) ? 0.0 : 1.0)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t51394, uint32_t(3)); }); Value X_27436 = add(add(a2_27411, Value(30.0)), Value(((u_27434 < L__27433) ? u_27434 : (-1000000.0)))); Value ends4_27437 = ({ const Value t51395[] = {Value(({ double t51396 = ((num(X_27436) - num(a2_27411)) - 30.0); Jmin(t51396, ((b_27412 - 30.0) - num(X_27436))); })), Value(0.0), Value(60.0)}; call(G.ease_227, undefined, t51395, uint32_t(3)); });
if (((u_27434 > L__27433) || less(ends4_27437, Value(0.0), 2))) {
continue;
}
Value g_27438 = get(c2_27419, NM(45), SITE(32299));
(void)({ const double t51397 = ((num(g_27438) * num(ends4_27437)) * num(on13_27435)); set(c2_27419, NM(45), Value(t51397), SITE(32300)); t51397; });
for (Walk t51398(listed({Value((-6.1)), Value(6.1)})); t51398.next();) { Value d_27439 = t51398.now();
{
Value P15_27440 = ({ const Value t51399[] = {K_27399, ({ const Value t51400[] = {add(X_27436, d_27439), Value(z_27409)}; call(PX_27401, undefined, t51400, uint32_t(2)); }), f3084(add(X_27436, d_27439), PY_27402, world_27408, z_27409), Value(m3_27410), ({ const Value t51401 = K_27399; ({ const Value t51402[] = {get(K_27399, NM(48), SITE(32301)), Value(0.7)}; invoke(t51401, NM(248), SITE(32302), t51402, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t51399, uint32_t(5)); });
(void)({ const Value t51403 = P15_27440; ({ const Value t51404[] = {listed({listed({Value((-5.8)), Value((G.LINE_2771 + 0.3))}), listed({Value((-5.8)), Value((G.LINE_2771 + 2.9))}), listed({Value((-5.6)), Value((G.LINE_2771 + 3.5)), Value((-5.0)), Value((G.LINE_2771 + 3.5))}), listed({Value(5.0), Value((G.LINE_2771 + 3.5))}), listed({Value(5.6), Value((G.LINE_2771 + 3.5)), Value(5.8), Value((G.LINE_2771 + 2.9))}), listed({Value(5.8), Value((G.LINE_2771 + 0.3))})}), ({ const Value t51405[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(mat5_27413, undefined, t51405, uint32_t(1)); })}; invoke(t51403, NM(501), SITE(32303), t51404, uint32_t(2)); }); });
(void)({ const Value t51406 = P15_27440; ({ const Value t51407[] = {Value((-5.4)), Value((G.LINE_2771 + 1.4)), Value(10.8), Value(1.4), ({ const Value t51408 = K_27399; ({ const Value t51409[] = {({ const Value t51410 = K_27399; ({ const Value t51411[] = {({ const Value t51412 = get(K_27399, NM(186), SITE(32304)); ({ const Value t51413[] = {listed({Value(62.0), Value(80.0), Value(92.0)})}; invoke(t51412, NM(282), SITE(32305), t51413, uint32_t(1)); }); }), listed({Value(232.0), Value(238.0), Value(226.0)}), Value((0.85 * num(get(get(K_27399, NM(186), SITE(32306)), NM(218), SITE(32307)))))}; invoke(t51410, NM(249), SITE(32308), t51411, uint32_t(3)); }); })}; invoke(t51408, NM(248), SITE(32309), t51409, uint32_t(1)); }); })}; invoke(t51406, NM(107), SITE(32310), t51407, uint32_t(5)); }); });
(void)({ const Value t51414 = P15_27440; ({ const Value t51415[] = {Value((-5.8)), Value((G.LINE_2771 + 0.6)), Value(11.6), Value(0.35), ({ const Value t51416[] = {element(listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(226.0), Value(150.0), Value(74.0)})}), k_27432)}; call(mat5_27413, undefined, t51416, uint32_t(1)); }), Value(false)}; invoke(t51414, NM(107), SITE(32311), t51415, uint32_t(6)); }); });
{ double e_27441 = 0.0;
for (; (e_27441 < 4.0); (e_27441 = (e_27441 + 1.0))) {
if (less(({ const Value t51418[] = {Value(double(i32(num(get(t_27400, NM(77), SITE(32312)))) | i32(0.0))), k_27432, add(Value(e_27441), d_27439)}; call(G.hash_228, undefined, t51418, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t51419[] = {K_27399, P15_27440, Value(((-4.0) + (e_27441 * 2.5))), Value((G.LINE_2771 + 1.3)), ({ const Value t51420[] = {({ Value t51422 = G.SHADE_2667; element(t51422, Jmod(({ double t51421 = e_27441; (t51421 + (num(k_27432) * 2.0)); }), 6.0)); })}; call(mat5_27413, undefined, t51420, uint32_t(1)); }), ({ const Value t51423[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_27413, undefined, t51423, uint32_t(1)); }), Value(true)}; call(G.body_2745, undefined, t51419, uint32_t(7)); });
}
} }
(void)({ const Value t51424 = P15_27440; ({ const Value t51425[] = {listed({listed({listed({Value((-1.8)), Value((G.LINE_2771 + 0.5))}), listed({Value((-1.8)), Value((G.LINE_2771 + 3.3))})}), listed({listed({Value(1.8), Value((G.LINE_2771 + 0.5))}), listed({Value(1.8), Value((G.LINE_2771 + 3.3))})})}), ({ const Value t51426[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_27413, undefined, t51426, uint32_t(1)); }), Value(1.4)}; invoke(t51424, NM(261), SITE(32313), t51425, uint32_t(3)); }); });
}
}
(void)({ const Value t51427 = g_27438; set(c2_27419, NM(45), t51427, SITE(32314)); t51427; });
}
}
(void)({ double t51428 = (G.LINE_2771 - 0.3); f3085(t51428, (G.LINE_2771 + 0.5), con_27415, Value(1.0), c2_27419, go4_27418, PX_27401, z_27409, m3_27410, K_27399, PY_27402, world_27408); });
(void)({ double t51430 = (G.LINE_2771 - 0.3); double t51431 = (G.LINE_2771 - 0.05); f3085(t51430, t51431, ({ const Value t51429[] = {K_27399, Value(0.16)}; call(G.dark2_2737, undefined, t51429, uint32_t(2)); }), undefined, c2_27419, go4_27418, PX_27401, z_27409, m3_27410, K_27399, PY_27402, world_27408); });
return undefined;
}
// lockSounds 90018
Value f3123(Value w_27734, Value s2_27735) { Globals& G = *now_; 
Value q2_27736 = ({ const Value t52272[] = {w_27734, s2_27735}; call(G.lockAt_2840, undefined, t52272, uint32_t(2)); }); Value S37_27737 = ({ const Value t52274 = q2_27736; !truthy(t52274) ? t52274 : ({ const Value t52273[] = {w_27734, q2_27736}; call(G.stateOf_2847, undefined, t52273, uint32_t(2)); }); });
return (truthy(S37_27737) ? ({ const Value t52277 = ({ const Value t52275 = get(S37_27737, NM(951), SITE(32897)); ({ const Value t52276[] = {Value(0.0)}; invoke(t52275, NM(333), SITE(32898), t52276, uint32_t(1)); }); }); ({ const Value t52278[] = {Value(function(w3124, "", 1, {s2_27735}, 2))}; invoke(t52277, NM(16), SITE(32899), t52278, uint32_t(1)); }); }) : Value(array()));
}
Value w3123(const Call& c) { (void)c;  return Value(f3123(c[0], c[1])); }
// function 92132
Value w3218(const Call& c) { (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1];   
return f3140(K_28215, Q4_28216, 46.3);
}
// F6 92426
Value f3258(double z_28559, Value q2_28560, double u_28561, Value mixc17_28539, Value fog_28551, Value L3_28537) { 
return ({ const Value t54253[] = {f3257(q2_28560, mixc17_28539, L3_28537), fog_28551, Value(u_28561)}; call(mixc17_28539, undefined, t54253, uint32_t(3)); });
}
// gems 92501
Value f3262(double z_28580, double cell3_28581, double a2_28582, double b_28583, double share8_28584, Value K_28534, Value Q4_28535) { 
return f3148(K_28534, Q4_28535, Value(z_28580), made(SHAPE(514), {TX(2149), Value(cell3_28581), Value(share8_28584), listed({Value(a2_28582), Value(b_28583)}), Value(8.0)}));
}
// function 92863
Value w3297(const Call& c) { (void)c;   const double X_28848 = num(c.fn->held_()[0]);  Value h4_28849 = c[0]; 
return Value(((X_28848 > (num(get(h4_28849, NM(120), SITE(34541))) - 1.0)) && less(Value(X_28848), add(get(h4_28849, NM(121), SITE(34542)), Value(1.0)), 0)));
}
// paint 93148
Value w3334(const Call& c) { (void)c;     Value q2_29057 = c[0]; 
return q2_29057;
}
// comet 93327
Value f3354(Value c2_29171, double w_29172) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_29173 = ({ const Value t55597 = G.tails_2989; ({ const Value t55598[] = {TX(1649)}; invoke(t55597, NM(191), SITE(35000), t55598, uint32_t(1)); }); });
if (!truthy(el2_29173)) {
{
(void)(el2_29173 = ({ const Value t55599 = global(NM(5), SITE(35001)); ({ const Value t55600[] = {TX(18)}; invoke(t55599, NM(39), SITE(35002), t55600, uint32_t(1)); }); }));
(void)({ const double t55601 = 300.0; set(el2_29173, NM(27), Value(t55601), SITE(35003)); t55601; });
(void)({ const double t55602 = 110.0; set(el2_29173, NM(40), Value(t55602), SITE(35004)); t55602; });
Value g_29175 = ({ const Value t55603 = el2_29173; ({ const Value t55604[] = {TX(19)}; invoke(t55603, NM(41), SITE(35005), t55604, uint32_t(1)); }); });
Value im_29176 = ({ Value t55606; t55606 = ({ const Value t55607 = g_29175; if (t55607.none()) goto L55605; const Value t55608 = get(t55607, NM(658), SITE(35006)); if (t55608.none()) goto L55605; ({ const Value t55609[] = {Value(300.0), Value(110.0)}; call(t55608, t55607, t55609, uint32_t(2)); }); }); L55605: t55606; });
if (!truthy(({ Value t55611; t55611 = ({ const Value t55612 = im_29176; if (t55612.none()) goto L55610; get(t55612, NM(659), SITE(35007)); }); L55610: t55611; }))) {
return undefined;
}
{ double j_29177 = 0.0;
for (; (j_29177 < 110.0); (j_29177 = (j_29177 + 1.0))) {
{ double i_29178 = 0.0;
for (; (i_29178 < 300.0); (i_29178 = (i_29178 + 1.0))) {
{
double u_29179 = ((i_29178 - 14.0) / 286.0); double v_29180 = (j_29177 - 55.0); double o_29181 = (({ double t55615 = (j_29177 * 300.0); (t55615 + i_29178); }) * 4.0);
Box* R4_29182 = box(Value(0.0)); Box* G17_29183 = box(Value(0.0)); Box* B13_29184 = box(Value(0.0));

if ((u_29179 > 0.0)) {
{
(void)f3355(((-6.0) * u_29179), (1.3 + (8.0 * u_29179)), (0.75 * Jpow((1.0 - u_29179), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_29180, u_29179, R4_29182, G17_29183, B13_29184);
(void)f3355(((9.0 * u_29179) + ((24.0 * u_29179) * u_29179)), (1.8 + (21.0 * u_29179)), (0.62 * Jpow((1.0 - u_29179), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_29180, u_29179, R4_29182, G17_29183, B13_29184);
}
}
double r_29186 = Jhypot((i_29178 - 14.0), v_29180);
double h5_29187 = ((1.25 * std::exp((-Jpow((r_29186 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_29186) / 7.0))) * Jmax(0.0, (1.0 - (r_29186 / 14.0)))));
(void)(R4_29182->v = add(R4_29182->v, Value((236.0 * h5_29187))));
(void)(G17_29183->v = add(G17_29183->v, Value((248.0 * h5_29187))));
(void)(B13_29184->v = add(B13_29184->v, Value((255.0 * h5_29187))));
double a2_29188 = Jmin(1.0, (({ Value t55616 = R4_29182->v; Value t55617 = G17_29183->v; Jmax(Jmax(num(t55616), num(t55617)), num(B13_29184->v)); }) / 255.0));
(void)({ Value t55619 = get(im_29176, NM(659), SITE(35008)); ({ const double t55618 = (truthy(a2_29188) ? (num(R4_29182->v) / a2_29188) : 0.0); put(t55619, Value(o_29181), Value(t55618)); t55618; }); });
(void)({ Value t55621 = get(im_29176, NM(659), SITE(35009)); ({ const double t55620 = (truthy(a2_29188) ? (num(G17_29183->v) / a2_29188) : 0.0); put(t55621, Value((o_29181 + 1.0)), Value(t55620)); t55620; }); });
(void)({ Value t55623 = get(im_29176, NM(659), SITE(35010)); ({ const double t55622 = (truthy(a2_29188) ? (num(B13_29184->v) / a2_29188) : 0.0); put(t55623, Value((o_29181 + 2.0)), Value(t55622)); t55622; }); });
(void)({ const double t55624 = (255.0 * a2_29188); put(get(im_29176, NM(659), SITE(35011)), Value((o_29181 + 3.0)), Value(t55624)); t55624; });
}
} }
} }
(void)({ const Value t55625 = g_29175; ({ const Value t55626[] = {im_29176, Value(0.0), Value(0.0)}; invoke(t55625, NM(660), SITE(35012), t55626, uint32_t(3)); }); });
(void)({ const Value t55627 = G.tails_2989; ({ const Value t55628[] = {TX(1649), el2_29173}; invoke(t55627, NM(194), SITE(35013), t55628, uint32_t(2)); }); });
}
}
(void)({ const bool t55629 = true; set(c2_29171, NM(1183), Value(t55629), SITE(35014)); t55629; });
double h4_29174 = (w_29172 * 0.5);
(void)({ const Value t55630 = c2_29171; ({ const Value t55631[] = {el2_29173, Value((((-w_29172) * 14.0) / 300.0)), Value((((-h4_29174) * 55.0) / 110.0)), Value(w_29172), Value(((h4_29174 * 0.74) / 0.74))}; invoke(t55630, NM(46), SITE(35015), t55631, uint32_t(5)); }); });
return undefined;
}
// stands 94236
Value f3398(Value K_29629, Value w_29630) { Globals& G = *now_; 
double m3_29631 = ({ Value t56574 = get(K_29629, NM(196), SITE(35536)); (num(t56574) / num(({ Value t56573 = get(w_29630, NM(133), SITE(35537)); add(t56573, get(K_29629, NM(300), SITE(35538))); }))); }); Value x_29632 = ({ const Value t56575 = K_29629; ({ const Value t56576[] = {get(w_29630, NM(108), SITE(35539)), get(w_29630, NM(133), SITE(35540))}; invoke(t56575, NM(311), SITE(35541), t56576, uint32_t(2)); }); });
if ((less(x_29632, Value((num(get(get(K_29629, NM(107), SITE(35542)), NM(7), SITE(35543))) - 20.0)), 0) || less(x_29632, add(get(K_29629, NM(315), SITE(35544)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_29630, NM(671), SITE(35545)))) {
(void)({ Value t56583 = ({ const Value t56577 = K_29629; ({ const Value t56578[] = {add(({ const Value t56579 = get(K_29629, NM(144), SITE(35546)); ({ const Value t56580[] = {get(w_29630, NM(108), SITE(35547))}; invoke(t56579, NM(40), SITE(35548), t56580, uint32_t(1)); }); }), Value(0.22)), get(w_29630, NM(133), SITE(35549))}; invoke(t56577, NM(312), SITE(35550), t56578, uint32_t(2)); }); }); f3426(K_29629, x_29632, t56583, m3_29631, made(SHAPE(534), {get(w_29630, NM(49), SITE(35551)), get(w_29630, NM(139), SITE(35552)), get(w_29630, NM(138), SITE(35553)), ({ const Value t56581 = K_29629; ({ const Value t56582[] = {G.BLACK17_3003, Value(0.55)}; invoke(t56581, NM(248), SITE(35554), t56582, uint32_t(2)); }); }), Value(function(w3399, "tone", 1, {K_29629}, 2))})); });
} else {
(void)({ Value t56585 = get(w_29630, NM(108), SITE(35555)); Value t56586 = get(w_29630, NM(133), SITE(35556)); f3173(K_29629, t56585, t56586, ({ Obj* t56584 = object(7); copyInto(t56584, f3170(get(w_29630, NM(49), SITE(35557)))); copyInto(t56584, (truthy(get(w_29630, NM(80), SITE(35558))) ? made(SHAPE(535), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t56584, (truthy(get(w_29630, NM(577), SITE(35559))) ? made(SHAPE(536), {Value(4.0), TX(2232), TX(1384)}) : Value(0.0))); t56584->put(NM(139), get(w_29630, NM(139), SITE(35560))); t56584->put(NM(138), get(w_29630, NM(138), SITE(35561))); t56584->put(NM(49), Value(Jmod(num(get(w_29630, NM(49), SITE(35562))), 97.0))); t56584->put(NM(1085), Value(0.8)); Value{t56584}; }), 0.22); });
}
return undefined;
}
// suit 95305
Value f3426(Value K_29817, Value x_29818, Value y_29819, double m3_29820, Value o_29821) { Globals& G = *now_; if (missing(o_29821)) o_29821 = Value(object()); 
double id_29822 = std::fabs(std::floor(num(({ const Value t57052 = get(o_29821, NM(49), SITE(35830)); truthy(t57052) ? t57052 : Value(0.0); })))); bool she_29823 = less(({ const Value t57053[] = {Value(id_29822), Value(8131.0)}; call(G.hash_228, undefined, t57053, uint32_t(2)); }), Value(0.5), 0); const Value t57056 = listOf(({ Value t57055 = G.PERSON_3096; element(t57055, std::floor((6.0 * num(({ const Value t57054[] = {Value(id_29822), Value(8132.0)}; call(G.hash_228, undefined, t57054, uint32_t(2)); }))))); })); Value hair_29824 = element(t57056, 0.0); Value skin3_29825 = element(t57056, 1.0); Value base10_29826 = made(SHAPE(540), {hair_29824, skin3_29825, Value(she_29823), ({ const Value t57057 = get(o_29821, NM(158), SITE(35831)); truthy(t57057) ? t57057 : Value((she_29823 ? 0.95 : 1.02)); }), Value(((she_29823 && less(({ const Value t57058[] = {Value(id_29822), Value(8133.0)}; call(G.hash_228, undefined, t57058, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0)), Value(((she_29823 && less(({ const Value t57059[] = {Value(id_29822), Value(8133.0)}; call(G.hash_228, undefined, t57059, uint32_t(2)); }), Value(0.6), 3)) ? 1.0 : 0.0)), Value(((!she_29823 && less(({ const Value t57060[] = {Value(id_29822), Value(8134.0)}; call(G.hash_228, undefined, t57060, uint32_t(2)); }), Value(0.3), 0)) ? 1.0 : 0.0))}); const Value t57061 = K_29817; needObject(t57061); Value c2_29827 = get(t57061, NM(154), SITE(35832)); Value t_29828 = add(get(K_29817, NM(148), SITE(35833)), Value(Jmod(id_29822, 50.0)));
(void)({ const Value t57062 = c2_29827; invoke(t57062, NM(31), SITE(35834), nullptr, uint32_t(0)); });
if (truthy(get(o_29821, NM(669), SITE(35835)))) {
{
(void)({ const Value t57063 = c2_29827; ({ const Value t57064[] = {x_29818, y_29819}; invoke(t57063, NM(195), SITE(35836), t57064, uint32_t(2)); }); });
(void)({ const Value t57065 = c2_29827; ({ const Value t57066[] = {Value(({ double t57068 = (-num(get(o_29821, NM(669), SITE(35837)))); (t57068 * num(({ const Value t57067 = get(o_29821, NM(139), SITE(35838)); truthy(t57067) ? t57067 : Value(1.0); }))); }))}; invoke(t57065, NM(583), SITE(35839), t57066, uint32_t(1)); }); });
(void)(x_29818 = (y_29819 = Value(0.0)));
}
}
(void)({ Value t57081 = x_29818; double t57082 = ({ Value t57070 = y_29819; (num(t57070) - (num(({ const Value t57069 = get(o_29821, NM(665), SITE(35840)); truthy(t57069) ? t57069 : Value(0.0); })) * m3_29820)); }); f547(c2_29827, t57081, Value(t57082), Value(m3_29820), ({ Obj* t57071 = object(13); copyInto(t57071, base10_29826); copyInto(t57071, f784(Value(id_29822), base10_29826)); t57071->put(NM(139), ({ const Value t57072 = get(o_29821, NM(139), SITE(35841)); truthy(t57072) ? t57072 : Value(1.0); })); t57071->put(NM(138), ({ const Value t57075 = ({ const Value t57074 = ({ Value t57073 = G.POSE_3097; element(t57073, get(o_29821, NM(138), SITE(35842))); }); truthy(t57074) ? t57074 : get(o_29821, NM(138), SITE(35843)); }); truthy(t57075) ? t57075 : (truthy(Jmod(id_29822, 3.0)) ? TX(64) : TX(807)); })); t57071->put(NM(136), get(o_29821, NM(413), SITE(35844))); t57071->put(NM(569), get(o_29821, NM(569), SITE(35845))); t57071->put(NM(518), get(o_29821, NM(518), SITE(35846))); t57071->put(NM(329), (truthy(get(o_29821, NM(569), SITE(35849))) ? Value(0.0) : get(get(K_29817, NM(186), SITE(35847)), NM(218), SITE(35848)))); t57071->put(NM(674), (less(get(get(K_29817, NM(186), SITE(35850)), NM(218), SITE(35851)), Value(0.02), 1) ? Value(function(w3427, "", 1, {K_29817}, 2)) : null)); t57071->put(NM(306), ({ const Value t57077 = get(o_29821, NM(299), SITE(35852)); truthy(t57077) ? t57077 : ({ const Value t57076[] = {K_29817}; call(G.tone__3098, undefined, t57076, uint32_t(1)); }); })); t57071->put(NM(48), ({ const Value t57080 = get(o_29821, NM(48), SITE(35853)); truthy(t57080) ? t57080 : ({ const Value t57078 = K_29817; ({ const Value t57079[] = {get(K_29817, NM(48), SITE(35854)), Value(0.8)}; invoke(t57078, NM(248), SITE(35855), t57079, uint32_t(2)); }); }); })); t57071->put(NM(148), t_29828); t57071->put(NM(147), t_29828); Value{t57071}; })); });
(void)({ const Value t57083 = c2_29827; invoke(t57083, NM(38), SITE(35856), nullptr, uint32_t(0)); });
return undefined;
}
// function 95319
Value w3429(const Call& c) { (void)c;     Value v_29841 = c[0]; 
return Value((num(v_29841) * 0.62));
}
// W9 95634
Value f3459(double y_30094, double w0_30085, double w1_30086, Value h4_30087) { Globals& G = *now_; 
return ({ const Value t57577[] = {Value(w0_30085), Value(w1_30086), Value((y_30094 / num(h4_30087)))}; call(G.mix3_225, undefined, t57577, uint32_t(3)); });
}
// plan3 97574
Value f3526(Value K_30596, Value rows4_30597, Value key7_30598, Value before2_30599, Value twins_30600) { Globals& G = *now_; 
const Value t58563 = K_30596; needObject(t58563); Value world_30601 = get(t58563, NM(144), SITE(36800)); Value sd_30602 = get(world_30601, NM(131), SITE(36801)); double L0_30603 = (num(get(get(K_30596, NM(107), SITE(36802)), NM(7), SITE(36803))) - 80.0); double nb_30604 = std::ceil(({ double t58564 = (num(add(get(K_30596, NM(315), SITE(36804)), Value(160.0))) - L0_30603); (t58564 / G.BIN2_3230); })); Value hide_30605 = ({ const Value t58568 = before2_30599; truthy(t58568) ? t58568 : ({ const Value t58566 = ({ const Value t58565[] = {Value(nb_30604)}; construct(global(NM(528), SITE(36805)), t58565, uint32_t(1)); }); ({ const Value t58567[] = {Value(100000.0)}; invoke(t58566, NM(176), SITE(36806), t58567, uint32_t(1)); }); }); }); Value out10_30606 = Value(object());
if ((!truthy(before2_30599) && equal(get(G.NOTE_3217, NM(144), SITE(36807)), world_30601))) {
for (Walk t58569(get(G.NOTE_3217, NM(198), SITE(36808))); t58569.next();) { const Value t58570 = listOf(t58569.now()); Value X_30617 = element(t58570, 0.0); Value w_30618 = element(t58570, 1.0); Value top3_30619 = element(t58570, 2.0); Value Z6_30620 = element(t58570, 3.0);
(void)({ Value t58579 = ({ const Value t58571 = K_30596; ({ const Value t58572[] = {X_30617, Z6_30620}; invoke(t58571, NM(311), SITE(36809), t58572, uint32_t(2)); }); }); Value t58580 = ({ const Value t58573 = K_30596; ({ const Value t58574[] = {add(X_30617, w_30618), Z6_30620}; invoke(t58573, NM(311), SITE(36810), t58574, uint32_t(2)); }); }); f3527(t58579, t58580, add(({ const Value t58575 = K_30596; ({ const Value t58576[] = {add(({ const Value t58577 = world_30601; ({ const Value t58578[] = {X_30617}; invoke(t58577, NM(40), SITE(36811), t58578, uint32_t(1)); }); }), top3_30619), Z6_30620}; invoke(t58575, NM(312), SITE(36812), t58576, uint32_t(2)); }); }), Value(2.0)), L0_30603, nb_30604, hide_30605); });
}
}
for (Walk t58581(rows4_30597); t58581.next();) { Value z_30621 = t58581.now();
{
Value l_30622 = ({ const Value t58582 = Value(array()); put(out10_30606, z_30621, t58582); t58582; }); Value G17_30623 = element(G.GRID_3229, z_30621); double m3_30624 = ({ Value t58583 = get(K_30596, NM(196), SITE(36813)); (num(t58583) / num(add(z_30621, get(K_30596, NM(300), SITE(36814))))); });
{ Box* i_30625 = box(Value((std::floor((({ Value t58588 = get(K_30596, NM(77), SITE(36815)); (num(t58588) - ((({ Value t58587 = ({ const Value t58585 = K_30596; ({ const Value t58586[] = {get(K_30596, NM(77), SITE(36816)), z_30621}; invoke(t58585, NM(311), SITE(36817), t58586, uint32_t(2)); }); }); (num(t58587) - num(get(get(K_30596, NM(107), SITE(36818)), NM(7), SITE(36819)))); }) + 60.0) / m3_30624)); }) / num(G17_30623))) - 1.0)));
for (bool t58584 = false;; t58584 = true) { if (t58584) { i_30625 = box(i_30625->v); (i_30625->v = Value((num(i_30625->v) + 1.0)));
 } if (!({ Value t58593 = i_30625->v; less(t58593, Value(std::ceil((num(({ Value t58592 = get(K_30596, NM(77), SITE(36820)); add(t58592, Value((({ Value t58591 = add(get(K_30596, NM(315), SITE(36821)), Value(60.0)); (num(t58591) - num(({ const Value t58589 = K_30596; ({ const Value t58590[] = {get(K_30596, NM(77), SITE(36822)), z_30621}; invoke(t58589, NM(311), SITE(36823), t58590, uint32_t(2)); }); }))); }) / m3_30624))); })) / num(G17_30623)))), 2); })) break;
{
Value r_30626 = Value(function(w3529, "r", 1, {sd_30602, z_30621, Value(reinterpret_cast<uint64_t>(i_30625), 0)}, 2)); double X_30627 = (num(({ Value t58594 = i_30625->v; add(t58594, Value((0.16 * num(f3529(Value(20.0), sd_30602, z_30621, i_30625))))); })) * num(G17_30623)); Value on13_30628 = ({ const Value t58595 = world_30601; ({ const Value t58596[] = {Value(X_30627), Value(function(w3530, "", 1, {key7_30598}, 2))}; invoke(t58595, NM(317), SITE(36824), t58596, uint32_t(2)); }); });
if (((less(on13_30628, Value(0.1), 0) || less(f3529(Value(0.0), sd_30602, z_30621, i_30625), Value(0.93), 1)) || (less(({ const Value t58597 = world_30601; ({ const Value t58598[] = {Value(X_30627), Value(function(w3531, "", 1, {}, 2))}; invoke(t58597, NM(317), SITE(36825), t58598, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t58599 = get(K_30596, NM(78), SITE(36826)); ({ const Value t58600[] = {Value((X_30627 + 8.0)), z_30621}; invoke(t58599, NM(53), SITE(36827), t58600, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_30621, Value(260.0)) && (equal(get(get(({ const Value t58601 = world_30601; ({ const Value t58602[] = {Value(X_30627)}; invoke(t58601, NM(112), SITE(36828), t58602, uint32_t(1)); }); }), NM(115), SITE(36829)), NM(116), SITE(36830)), TX(2249)) || equal(get(get(({ const Value t58603 = world_30601; ({ const Value t58604[] = {Value(X_30627)}; invoke(t58603, NM(112), SITE(36831), t58604, uint32_t(1)); }); }), NM(115), SITE(36832)), NM(116), SITE(36833)), TX(1958))))) {
continue;
}
double cl_30629 = (equal(key7_30598, TX(2248)) ? (0.34 + (0.8 * num(({ const Value t58605[] = {({ const Value t58606[] = {sd_30602, add(Value(4390.0), z_30621), Value((X_30627 / 520.0))}; call(G.noise_229, undefined, t58606, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_227, undefined, t58605, uint32_t(3)); })))) : 1.0); Value ch2_30630 = ({ const Value t58607 = world_30601; ({ const Value t58608[] = {Value(X_30627)}; invoke(t58607, NM(112), SITE(36834), t58608, uint32_t(1)); }); }); Value lk_30631 = get(get(ch2_30630, NM(115), SITE(36835)), NM(116), SITE(36836)); double mid5_30632 = (num(({ Value t58609 = get(ch2_30630, NM(123), SITE(36837)); add(t58609, get(ch2_30630, NM(75), SITE(36838))); })) / 2.0); double gap3_30633 = (truthy(get(get(ch2_30630, NM(115), SITE(36839)), NM(1663), SITE(36840))) ? (22.0 + (num(z_30621) * 0.13)) : 0.0);
if (truthy(({ const Value t58611 = ({ const double t58610 = gap3_30633; !truthy(t58610) ? Value(t58610) : Value((std::fabs(((X_30627 + (num(G17_30623) / 2.0)) - mid5_30632)) < gap3_30633)); }); !truthy(t58611) ? t58611 : Value(less(z_30621, Value(1000.0), 0)); }))) {
continue;
}
double big3_30634 = (((equal(lk_30631, TX(2250)) || equal(lk_30631, TX(2251))) || equal(lk_30631, TX(1953))) ? 0.5 : ((equal(lk_30631, TX(1958)) || equal(lk_30631, TX(2249))) ? 1.0 : 1.15)); double tall2_30635 = Jpow(num(f3529(Value(1.0), sd_30602, z_30621, i_30625)), 2.0); double h4_30636 = ({ double t58612 = Jmax(9.0, ((((less(z_30621, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3529(Value(2.0), sd_30602, z_30621, i_30625)))) + (100.0 * tall2_30635)) : (less(z_30621, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3529(Value(2.0), sd_30602, z_30621, i_30625)))) + (170.0 * tall2_30635)) : ((50.0 + (70.0 * num(f3529(Value(2.0), sd_30602, z_30621, i_30625)))) + (190.0 * tall2_30635)))) * big3_30634) * cl_30629) * Jmin(1.25, num(on13_30628)))); (t58612 * (equal(lk_30631, TX(1953)) ? 0.5 : 1.0)); }); double w_30637 = ({ double t58613 = (num(G17_30623) * 0.96); Jmin(t58613, ((h4_30636 > 90.0) ? (26.0 + (16.0 * num(f3529(Value(3.0), sd_30602, z_30621, i_30625)))) : (15.0 + (22.0 * num(f3529(Value(3.0), sd_30602, z_30621, i_30625)))))); }); Value x_30638 = ({ const Value t58614 = K_30596; ({ const Value t58615[] = {Value(X_30627), z_30621}; invoke(t58614, NM(311), SITE(36841), t58615, uint32_t(2)); }); }); double W9_30639 = (w_30637 * m3_30624); double H6_30640 = (h4_30636 * m3_30624);
if ((less(x_30638, add(get(K_30596, NM(315), SITE(36842)), Value(60.0)), 1) || ({ Value t58616 = add(x_30638, Value(W9_30639)); less(t58616, Value((num(get(get(K_30596, NM(107), SITE(36843)), NM(7), SITE(36844))) - 60.0)), 0); }))) {
continue;
}
Value y_30641 = add(({ const Value t58617 = K_30596; ({ const Value t58618[] = {({ const Value t58619 = get(K_30596, NM(78), SITE(36845)); ({ const Value t58620[] = {({ const Value t58621[] = {Value((X_30627 + (w_30637 / 2.0))), Value(({ Value t58625 = get(K_30596, NM(77), SITE(36846)); (num(t58625) - (({ Value t58624 = ({ const Value t58622 = K_30596; ({ const Value t58623[] = {get(K_30596, NM(77), SITE(36847)), z_30621}; invoke(t58622, NM(311), SITE(36848), t58623, uint32_t(2)); }); }); (num(t58624) - num(get(get(K_30596, NM(107), SITE(36849)), NM(7), SITE(36850)))); }) / m3_30624)); })), ({ Value t58629 = get(K_30596, NM(77), SITE(36851)); add(t58629, Value((({ Value t58628 = get(K_30596, NM(315), SITE(36852)); (num(t58628) - num(({ const Value t58626 = K_30596; ({ const Value t58627[] = {get(K_30596, NM(77), SITE(36853)), z_30621}; invoke(t58626, NM(311), SITE(36854), t58627, uint32_t(2)); }); }))); }) / m3_30624))); })}; call(G.clamp4_224, undefined, t58621, uint32_t(3)); }), z_30621}; invoke(t58619, NM(53), SITE(36855), t58620, uint32_t(2)); }); }), z_30621}; invoke(t58617, NM(312), SITE(36856), t58618, uint32_t(2)); }); }), Value(3.0)); double t_30642 = (num(y_30641) - H6_30640); bool glass3_30643 = ((h4_30636 > 70.0) ? less(f3529(Value(4.0), sd_30602, z_30621, i_30625), Value(0.72), 0) : less(f3529(Value(4.0), sd_30602, z_30621, i_30625), Value(0.16), 0)); double u_30644 = double(i32((num(f3529(Value(5.0), sd_30602, z_30621, i_30625)) * 7.0)) | i32(0.0)); Value kind3_30645 = (glass3_30643 ? TX(2252) : (less(f3529(Value(6.0), sd_30602, z_30621, i_30625), Value(0.4), 0) ? TX(2253) : (less(f3529(Value(6.0), sd_30602, z_30621, i_30625), Value(0.7), 0) ? TX(2254) : TX(2255)))); double cw_30646 = ((glass3_30643 ? 3.0 : (equal(kind3_30645, TX(2255)) ? 6.4 : 3.2)) * m3_30624); double cr_30647 = ((glass3_30643 ? 4.0 : 3.2) * m3_30624);
double D10_30648 = (less(z_30621, Value(600.0), 0) ? Jmin(w_30637, 20.0) : 0.0); Value lx2_30649 = ({ const Value t58630 = K_30596; ({ const Value t58631[] = {Value(X_30627), add(z_30621, Value(D10_30648))}; invoke(t58630, NM(311), SITE(36857), t58631, uint32_t(2)); }); }); Value rx_30650 = ({ const Value t58632 = K_30596; ({ const Value t58633[] = {Value((X_30627 + w_30637)), add(z_30621, Value(D10_30648))}; invoke(t58632, NM(311), SITE(36858), t58633, uint32_t(2)); }); }); Value twin_30651 = (truthy(({ const Value t58637 = ({ const bool t58636 = equal(z_30621, Value(900.0)); !t58636 ? Value(t58636) : twins_30600; }); !truthy(t58637) ? t58637 : Value(!truthy(get(K_30596, NM(404), SITE(36860)))); })) ? ({ const Value t58634 = twins_30600; ({ const Value t58635[] = {Value(function(w3532, "", 1, {Value(reinterpret_cast<uint64_t>(i_30625), 0), Value(W9_30639)}, 2))}; invoke(t58634, NM(370), SITE(36859), t58635, uint32_t(1)); }); }) : null); double low9_30652 = ({ Value t58639 = f3528((Jmin(num(x_30638), num(lx2_30649)) - 1.0), (Jmax(num(add(x_30638, Value(W9_30639))), num(rx_30650)) + 1.0), K_30596, L0_30603, nb_30604, hide_30605); Jmin(num(t58639), num((truthy(twin_30651) ? ({ const Value t58638[] = {twin_30651, Value(m3_30624)}; call(G.roofOf_3231, undefined, t58638, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t58641 = (low9_30652 <= (t_30642 - (18.0 * m3_30624))); t58641 ? Value(t58641) : ({ const Value t58640 = twin_30651; !truthy(t58640) ? t58640 : Value((low9_30652 <= t_30642)); }); }))) {
continue;
}
Value form2_30653 = ((h4_30636 > 80.0) ? f3529(Value(7.0), sd_30602, z_30621, i_30625) : Value(1.0));
(void)({ const Value t58642 = l_30622; ({ const Value t58643[] = {made(SHAPE(551), {r_30626, i_30625->v, Value(X_30627), lk_30631, Value(w_30637), Value(h4_30636), x_30638, Value(W9_30639), Value(H6_30640), y_30641, Value(t_30642), Value(glass3_30643), Value(u_30644), kind3_30645, Value(cw_30646), Value(cr_30647), form2_30653, Value(Jmin(num(y_30641), (low9_30652 + 1.0)))})}; invoke(t58642, NM(2), SITE(36861), t58643, uint32_t(1)); }); });
}
} }
for (Walk t58644(l_30622); t58644.next();) { Value q2_30658 = t58644.now();
(void)({ Value t58647 = get(q2_30658, NM(7), SITE(36862)); Value t58648 = ({ Value t58645 = get(q2_30658, NM(7), SITE(36863)); add(t58645, get(q2_30658, NM(799), SITE(36864))); }); f3527(t58647, t58648, ({ const Value t58646[] = {q2_30658, Value(m3_30624)}; call(G.roofOf_3231, undefined, t58646, uint32_t(2)); }), L0_30603, nb_30604, hide_30605); });
}
}
}
return made(SHAPE(552), {out10_30606, hide_30605});
}
// slimtower 97732
Value f3544(Value K_30759, double X_30760, double D10_30761) { Globals& G = *now_; if (missing(D10_30761)) D10_30761 = 2500.0; 
const Value t58904 = K_30759; needObject(t58904); Value L3_30762 = get(t58904, NM(186), SITE(37035)); Value mixc17_30763 = get(t58904, NM(249), SITE(37036)); Value css12_30764 = get(t58904, NM(248), SITE(37037)); Value tone3_30765 = get(t58904, NM(299), SITE(37038)); Value c2_30766 = get(t58904, NM(154), SITE(37039)); double m3_30767 = ({ Value t58905 = get(K_30759, NM(196), SITE(37040)); (num(t58905) / num(add(Value(D10_30761), get(K_30759, NM(300), SITE(37041))))); }); Value x_30768 = ({ const Value t58906 = K_30759; ({ const Value t58907[] = {Value(X_30760), Value(D10_30761)}; invoke(t58906, NM(311), SITE(37042), t58907, uint32_t(2)); }); });
if ((less(x_30768, Value((num(get(get(K_30759, NM(107), SITE(37043)), NM(7), SITE(37044))) - (60.0 * m3_30767))), 0) || less(x_30768, add(get(K_30759, NM(315), SITE(37045)), Value((60.0 * m3_30767))), 1))) {
return undefined;
}
Value n3_30769 = ({ const Value t58908[] = {K_30759}; call(G.eve3_3157, undefined, t58908, uint32_t(1)); }); Value P15_30770 = ({ const Value t58909[] = {K_30759, x_30768, ({ const Value t58910 = K_30759; ({ const Value t58911[] = {Value((num(({ const Value t58912 = get(K_30759, NM(144), SITE(37046)); ({ const Value t58913[] = {Value(X_30760)}; invoke(t58912, NM(40), SITE(37047), t58913, uint32_t(1)); }); })) - 4.0)), Value(D10_30761)}; invoke(t58910, NM(312), SITE(37048), t58911, uint32_t(2)); }); }), Value(m3_30767), TX(1496)}; call(G.pen6_3148, undefined, t58909, uint32_t(5)); }); double day17_30771 = double(i32(std::floor(num(({ Value t58914 = get(get(K_30759, NM(144), SITE(37049)), NM(366), SITE(37050)); add(t58914, Value((num(get(get(K_30759, NM(146), SITE(37051)), NM(147), SITE(37052))) / 24.0))); })))) & i32(1.0)); Value col_30772 = (truthy(day17_30771) ? listed({Value(120.0), Value(200.0), Value(255.0)}) : listed({Value(186.0), Value(130.0), Value(240.0)})); Value body3_30773 = ({ const Value t58915[] = {({ const Value t58916[] = {({ const Value t58917[] = {Value(D10_30761), ({ const Value t58918 = L3_30762; ({ const Value t58919[] = {listed({Value(206.0), Value(214.0), Value(220.0)})}; invoke(t58918, NM(282), SITE(37053), t58919, uint32_t(1)); }); })}; call(tone3_30765, undefined, t58917, uint32_t(2)); }), get(L3_30762, NM(78), SITE(37054)), Value((0.34 * (1.0 - num(get(L3_30762, NM(278), SITE(37055))))))}; call(mixc17_30763, undefined, t58916, uint32_t(3)); }), col_30772, Value((0.62 * num(n3_30769)))}; call(mixc17_30763, undefined, t58915, uint32_t(3)); }); Value sx_30775 = get(get(get(K_30759, NM(336), SITE(37056)), NM(277), SITE(37057)), NM(342), SITE(37058)); Value l_30776 = Value(array());
if (less(n3_30769, Value(0.05), 1)) {
(void)({ const Value t58920[] = {K_30759, x_30768, ({ const Value t58921 = P15_30770; ({ const Value t58922[] = {Value(330.0)}; invoke(t58921, NM(256), SITE(37059), t58922, uint32_t(1)); }); }), Value((230.0 * m3_30767)), col_30772, Value((0.26 * num(n3_30769)))}; call(G.glow3_2428, undefined, t58920, uint32_t(6)); });
}
{ double h4_30781 = 0.0;
for (; (h4_30781 <= 497.0); (void)(h4_30781 = (h4_30781 + 41.4))) {
(void)({ const Value t58924 = l_30776; ({ const Value t58925[] = {listed({Value((-num(f3545(h4_30781)))), Value(h4_30781)})}; invoke(t58924, NM(2), SITE(37060), t58925, uint32_t(1)); }); });
} }
{ double h4_30782 = 497.0;
for (; (h4_30782 >= (-1.0)); (void)(h4_30782 = (h4_30782 - 41.4))) {
(void)({ const Value t58927 = l_30776; ({ const Value t58928[] = {listed({f3545(Jmax(0.0, h4_30782)), Value(h4_30782)})}; invoke(t58927, NM(2), SITE(37061), t58928, uint32_t(1)); }); });
} }
Value g_30777 = ({ const Value t58929 = c2_30766; ({ const Value t58930[] = {Value((num(x_30768) - (26.0 * m3_30767))), Value(0.0), add(x_30768, Value((26.0 * m3_30767))), Value(0.0)}; invoke(t58929, NM(280), SITE(37062), t58930, uint32_t(4)); }); }); double s2_30778 = std::sin((num(sx_30775) - (num(({ const Value t58931 = get(K_30759, NM(144), SITE(37063)); ({ const Value t58932[] = {get(K_30759, NM(77), SITE(37064))}; invoke(t58931, NM(427), SITE(37065), t58932, uint32_t(1)); }); })) - (M_PI / 2.0))));
(void)({ const Value t58933 = g_30777; ({ const Value t58934[] = {Value(((s2_30778 > 0.0) ? 1.0 : 0.0)), ({ const Value t58935[] = {({ const Value t58936[] = {body3_30773, G.WHITE24_3137, Value((0.24 * num(get(L3_30762, NM(278), SITE(37066)))))}; call(mixc17_30763, undefined, t58936, uint32_t(3)); })}; call(css12_30764, undefined, t58935, uint32_t(1)); })}; invoke(t58933, NM(43), SITE(37067), t58934, uint32_t(2)); }); });
(void)({ const Value t58937 = g_30777; ({ const Value t58938[] = {Value(((s2_30778 > 0.0) ? 0.0 : 1.0)), ({ const Value t58939[] = {({ const Value t58940[] = {body3_30773, get(L3_30762, NM(78), SITE(37068)), Value(0.34)}; call(mixc17_30763, undefined, t58940, uint32_t(3)); })}; call(css12_30764, undefined, t58939, uint32_t(1)); })}; invoke(t58937, NM(43), SITE(37069), t58938, uint32_t(2)); }); });
(void)({ const Value t58941 = P15_30770; ({ const Value t58942[] = {l_30776, g_30777, Value(false)}; invoke(t58941, NM(260), SITE(37070), t58942, uint32_t(3)); }); });
Value net4_30779 = Value(array());
{ double h4_30783 = 6.0;
for (; (h4_30783 < 490.0); (void)(h4_30783 = (h4_30783 + 24.0))) {
{
Value a2_30784 = f3545(h4_30783); Value b_30785 = f3545((h4_30783 + 24.0));
(void)({ const Value t58944 = net4_30779; ({ const Value t58945[] = {listed({listed({Value((-num(a2_30784))), Value(h4_30783)}), listed({Value((num(a2_30784) * 0.1)), Value((h4_30783 + 24.0))})}), listed({listed({Value(((-num(a2_30784)) * 0.1)), Value(h4_30783)}), listed({b_30785, Value((h4_30783 + 24.0))})}), listed({listed({a2_30784, Value(h4_30783)}), listed({Value(((-num(a2_30784)) * 0.1)), Value((h4_30783 + 24.0))})}), listed({listed({Value((num(a2_30784) * 0.1)), Value(h4_30783)}), listed({Value((-num(b_30785))), Value((h4_30783 + 24.0))})})}; invoke(t58944, NM(2), SITE(37071), t58945, uint32_t(4)); }); });
}
} }
(void)({ const Value t58946 = P15_30770; ({ const Value t58947[] = {net4_30779, ({ const Value t58948[] = {({ const Value t58949[] = {body3_30773, get(L3_30762, NM(78), SITE(37072)), Value(0.4)}; call(mixc17_30763, undefined, t58949, uint32_t(3)); }), Value(0.5)}; call(css12_30764, undefined, t58948, uint32_t(2)); }), Value(0.55)}; invoke(t58946, NM(261), SITE(37073), t58947, uint32_t(3)); }); });
(void)({ const Value t58950 = P15_30770; ({ const Value t58951[] = {listed({listed({Value((-17.0)), Value(340.0)}), listed({Value((-20.0)), Value(352.0)}), listed({Value((-19.0)), Value(366.0)}), listed({Value(19.0), Value(366.0)}), listed({Value(20.0), Value(352.0)}), listed({Value(17.0), Value(340.0)})}), ({ const Value t58952[] = {({ const Value t58953[] = {body3_30773, G.WHITE24_3137, Value((0.3 * num(get(L3_30762, NM(278), SITE(37074)))))}; call(mixc17_30763, undefined, t58953, uint32_t(3)); })}; call(css12_30764, undefined, t58952, uint32_t(1)); }), Value(false)}; invoke(t58950, NM(260), SITE(37075), t58951, uint32_t(3)); }); });
(void)({ const Value t58954 = P15_30770; ({ const Value t58955[] = {listed({listed({Value((-11.0)), Value(445.0)}), listed({Value((-14.0)), Value(452.0)}), listed({Value((-13.0)), Value(462.0)}), listed({Value(13.0), Value(462.0)}), listed({Value(14.0), Value(452.0)}), listed({Value(11.0), Value(445.0)})}), ({ const Value t58956[] = {({ const Value t58957[] = {body3_30773, G.WHITE24_3137, Value((0.3 * num(get(L3_30762, NM(278), SITE(37076)))))}; call(mixc17_30763, undefined, t58957, uint32_t(3)); })}; call(css12_30764, undefined, t58956, uint32_t(1)); }), Value(false)}; invoke(t58954, NM(260), SITE(37077), t58955, uint32_t(3)); }); });
(void)({ const Value t58958 = P15_30770; ({ const Value t58959[] = {Value((-19.0)), Value(350.0), Value(38.0), Value(6.0), ({ const Value t58960[] = {({ const Value t58961[] = {({ const Value t58962[] = {({ const Value t58963 = L3_30762; ({ const Value t58964[] = {listed({Value(80.0), Value(96.0), Value(110.0)})}; invoke(t58963, NM(282), SITE(37078), t58964, uint32_t(1)); }); }), get(L3_30762, NM(289), SITE(37079)), Value(0.4)}; call(mixc17_30763, undefined, t58962, uint32_t(3)); }), listed({Value(255.0), Value(236.0), Value(200.0)}), n3_30769}; call(mixc17_30763, undefined, t58961, uint32_t(3)); })}; call(css12_30764, undefined, t58960, uint32_t(1)); }), Value(false)}; invoke(t58958, NM(107), SITE(37080), t58959, uint32_t(6)); }); });
(void)({ const Value t58965 = P15_30770; ({ const Value t58966[] = {listed({listed({Value((-4.0)), Value(497.0)}), listed({Value((-1.6)), Value(634.0)}), listed({Value(1.6), Value(634.0)}), listed({Value(4.0), Value(497.0)})}), ({ const Value t58967[] = {({ const Value t58968[] = {body3_30773, get(L3_30762, NM(78), SITE(37081)), Value(0.1)}; call(mixc17_30763, undefined, t58968, uint32_t(3)); })}; call(css12_30764, undefined, t58967, uint32_t(1)); }), Value(false)}; invoke(t58965, NM(260), SITE(37082), t58966, uint32_t(3)); }); });
if (less(n3_30769, Value(0.05), 1)) {
for (Walk t58969(listed({Value(634.0), Value(497.0)})); t58969.next();) { Value h4_30786 = t58969.now();
{
(void)({ const Value t58971 = ({ const Value t58970[] = {G.WHITE24_3137, Value((num(n3_30769) * (0.4 + (0.6 * Jpow(std::sin((num(get(K_30759, NM(148), SITE(37083))) * 2.0)), 2.0)))))}; call(css12_30764, undefined, t58970, uint32_t(2)); }); set(c2_30766, NM(25), t58971, SITE(37084)); t58971; });
(void)({ const Value t58972 = c2_30766; ({ const Value t58973[] = {Value((num(x_30768) - 0.9)), Value((num(({ const Value t58974 = P15_30770; ({ const Value t58975[] = {h4_30786}; invoke(t58974, NM(256), SITE(37085), t58975, uint32_t(1)); }); })) - 0.9)), Value(1.8), Value(1.8)}; invoke(t58972, NM(44), SITE(37086), t58973, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 98583
Value w3637(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31412 = c.fn->held_()[0];  Value X_31416 = c[0]; 
return ({ Value t60649; t60649 = ({ const Value t60651 = ({ const Value t60650[] = {K_31412, X_31416}; call(G.lookAt2_3214, undefined, t60650, uint32_t(2)); }); if (t60651.none()) goto L60648; get(t60651, NM(116), SITE(37820)); }); L60648: t60649; });
}
// plaza 99148
Value f3681(Value K_31700, Value i_31701, Value T5_31702) { Globals& G = *now_; 
Value P15_31703 = ({ const Value t61475[] = {K_31700, T5_31702}; call(G.at7_3264, undefined, t61475, uint32_t(2)); }); Value f3_31704 = ({ const Value t61476[] = {K_31700}; call(G.near6_2424, undefined, t61476, uint32_t(1)); }); const Value t61477 = K_31700; needObject(t61477); Value L3_31705 = get(t61477, NM(186), SITE(38190)); Value s2_31706 = get(i_31701, NM(131), SITE(38191));
(void)({ const Value t61478 = P15_31703; ({ const Value t61479[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t61480[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_31704, undefined, t61480, uint32_t(1)); })}; invoke(t61478, NM(107), SITE(38192), t61479, uint32_t(5)); }); });
(void)({ const Value t61481 = P15_31703; ({ const Value t61482[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t61483 = K_31700; ({ const Value t61484[] = {({ const Value t61485 = K_31700; ({ const Value t61486[] = {({ const Value t61487 = K_31700; ({ const Value t61488[] = {({ const Value t61489 = L3_31705; ({ const Value t61490[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t61489, NM(282), SITE(38193), t61490, uint32_t(1)); }); }), get(L3_31705, NM(289), SITE(38194)), Value(0.35)}; invoke(t61487, NM(249), SITE(38195), t61488, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t61491[] = {K_31700}; call(G.eve3_3157, undefined, t61491, uint32_t(1)); }))))}; invoke(t61485, NM(249), SITE(38196), t61486, uint32_t(3)); }); })}; invoke(t61483, NM(248), SITE(38197), t61484, uint32_t(1)); }); })}; invoke(t61481, NM(107), SITE(38198), t61482, uint32_t(5)); }); });
(void)({ const Value t61492 = P15_31703; ({ const Value t61493[] = {({ const Value t61494 = global(NM(169), SITE(38199)); ({ const Value t61495[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w3682, "", 2, {}, 2))}; invoke(t61494, NM(125), SITE(38200), t61495, uint32_t(2)); }); }), ({ const Value t61496[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_31704, undefined, t61496, uint32_t(1)); }), Value(1.2)}; invoke(t61492, NM(261), SITE(38201), t61493, uint32_t(3)); }); });
(void)({ const Value t61497 = P15_31703; ({ const Value t61498[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t61499[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_31704, undefined, t61499, uint32_t(1)); })}; invoke(t61497, NM(107), SITE(38202), t61498, uint32_t(5)); }); });
(void)({ const Value t61500 = P15_31703; ({ const Value t61501[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t61502 = K_31700; ({ const Value t61503[] = {({ const Value t61504 = K_31700; ({ const Value t61505[] = {({ const Value t61506 = L3_31705; ({ const Value t61507[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t61506, NM(282), SITE(38203), t61507, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t61508[] = {K_31700}; call(G.eve3_3157, undefined, t61508, uint32_t(1)); })))))}; invoke(t61504, NM(249), SITE(38204), t61505, uint32_t(3)); }); })}; invoke(t61502, NM(248), SITE(38205), t61503, uint32_t(1)); }); })}; invoke(t61500, NM(107), SITE(38206), t61501, uint32_t(5)); }); });
const Value t61509 = K_31700; needObject(t61509); Value c2_31707 = get(t61509, NM(154), SITE(38207));
(void)({ const double t61510 = Jmax(2.0, (0.55 * num(get(P15_31703, NM(250), SITE(38208))))); set(c2_31707, NM(177), Value(t61510), SITE(38209)); t61510; });
(void)({ const Value t61512 = ({ const Value t61511[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_31704, undefined, t61511, uint32_t(1)); }); set(c2_31707, NM(173), t61512, SITE(38210)); t61512; });
(void)({ const Value t61513 = c2_31707; invoke(t61513, NM(174), SITE(38211), nullptr, uint32_t(0)); });
(void)({ const Value t61514 = c2_31707; ({ const Value t61515[] = {({ const Value t61516 = P15_31703; ({ const Value t61517[] = {Value((-9.6))}; invoke(t61516, NM(108), SITE(38212), t61517, uint32_t(1)); }); }), ({ const Value t61518 = P15_31703; ({ const Value t61519[] = {Value(2.9)}; invoke(t61518, NM(256), SITE(38213), t61519, uint32_t(1)); }); }), Value((2.3 * num(get(P15_31703, NM(250), SITE(38214))))), Value((2.4 * num(get(P15_31703, NM(250), SITE(38215))))), Value(0.5), Value(0.0), Value(G.TAU54_3136)}; invoke(t61514, NM(175), SITE(38216), t61515, uint32_t(7)); }); });
(void)({ const Value t61520 = c2_31707; invoke(t61520, NM(178), SITE(38217), nullptr, uint32_t(0)); });
(void)({ const double t61521 = 0.9; set(c2_31707, NM(177), Value(t61521), SITE(38218)); t61521; });
(void)({ const Value t61522[] = {K_31700, P15_31703, listed({listed({Value((-19.5)), Value(8.0), TX(2302)}), listed({Value(9.6), Value(7.0), TX(2302)}), listed({Value(14.4), Value(8.4), TX(2302)}), listed({Value(19.6), Value(7.4), TX(2288)})}), s2_31706}; call(G.trees_3269, undefined, t61522, uint32_t(4)); });
for (Walk t61523(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t61523.next();) { Value a2_31711 = t61523.now();
(void)({ const Value t61524 = P15_31703; ({ const Value t61525[] = {Value((num(a2_31711) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t61526[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_31704, undefined, t61526, uint32_t(1)); })}; invoke(t61524, NM(107), SITE(38219), t61525, uint32_t(5)); }); });
}
Value t_31708 = ({ const Value t61527[] = {K_31700}; call(G.hourOf_3146, undefined, t61527, uint32_t(1)); });
if ((less(t_31708, Value(7.0), 1) && less(t_31708, Value(21.0), 0))) {
(void)({ const Value t61528[] = {K_31700, add(get(i_31701, NM(77), SITE(38220)), Value(4.0)), Value((num(get(i_31701, NM(133), SITE(38221))) - 0.6)), Value((4.0 + ((less(t_31708, Value(11.5), 1) && less(t_31708, Value(13.5), 0)) ? 4.0 : 0.0))), s2_31706, Value(26.0), made(SHAPE(579), {TX(2345)})}; call(G.crowd_3266, undefined, t61528, uint32_t(7)); });
}
return undefined;
}
Value w3681(const Call& c) { (void)c;  return Value(f3681(c[0], c[1], c[2])); }
// either3 102039
Value f3748(Value k_32298, Value A3_32295, Value B13_32296) { 
return ({ const Value t63208 = element(A3_32295, k_32298); truthy(t63208) ? t63208 : element(B13_32296, k_32298); });
}
// banks 103688
Value f3783(Value sc_32550, Value L3_32551, Value out10_32552, double S03_32553, Value len2_32554, Value free4_32555) { Globals& G = *now_; 
if (!truthy(({ Value t63520 = G.PLOTS_3399; element(t63520, get(get(get(sc_32550, NM(4), SITE(39201)), NM(78), SITE(39202)), NM(49), SITE(39203))); }))) {
return undefined;
}
Value col_32556 = ({ const Value t63521 = sc_32550; ({ const Value t63522[] = {f766(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t63521, NM(296), SITE(39204), t63522, uint32_t(1)); }); }); Value low9_32557 = f766(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t63523(listed({Value((-1.0)), Value(1.0)})); t63523.next();) { Value side7_32558 = t63523.now();
{

{ double n3_32570 = 8.0;
for (; (n3_32570 <= 10.0); (n3_32570 = (n3_32570 + 1.0))) {
{
Value z0_32571 = ({ Value t63526 = ({ Value t63525 = G.Z4_3396; element(t63525, (n3_32570 + 1.0)); }); add(t63526, Value(((n3_32570 == 10.0) ? 4.0 : 0.0))); }); Value z1_32572 = ({ Value t63527 = G.Z4_3396; element(t63527, n3_32570); });
Value last4_32573 = null;
{ double X_32574 = (S03_32553 + 5.0);
for (; ({ double t63529 = X_32574; less(Value(t63529), add(Value(S03_32553), len2_32554), 0); }); (void)(X_32574 = (X_32574 + 10.0))) {
{
Value r_32575 = ({ double t63530 = X_32574; f3756(sc_32550, Value(t63530), Value(n3_32570), side7_32558); });
if ((!truthy(r_32575) || !truthy(({ const Value t63531[] = {Value(X_32574), Value(4.0)}; call(free4_32555, undefined, t63531, uint32_t(2)); })))) {
{
(void)(last4_32573 = null);
continue;
}
}
{
Value a2_32576 = f3784(Value((X_32574 - 5.0)), z1_32572, sc_32550, out10_32552, side7_32558); Value b_32577 = f3784(Value((X_32574 + 5.0)), z1_32572, sc_32550, out10_32552, side7_32558);
if (truthy(({ const Value t63534 = ({ const Value t63532 = a2_32576; !truthy(t63532) ? t63532 : b_32577; }); !truthy(t63534) ? t63534 : Value((std::fabs(({ Value t63533 = get(a2_32576, NM(197), SITE(39205)); (num(t63533) - num(get(b_32577, NM(197), SITE(39206)))); })) < 3.0)); }))) {
{
(void)({ const Value t63535 = L3_32551; ({ const Value t63536[] = {({ const Value t63537 = a2_32576; ({ const Value t63538[] = {Value((num(get(a2_32576, NM(197), SITE(39207))) - 0.1)), Value((-0.5))}; invoke(t63537, NM(231), SITE(39208), t63538, uint32_t(2)); }); }), ({ const Value t63539 = b_32577; ({ const Value t63540[] = {Value((num(get(b_32577, NM(197), SITE(39209))) - 0.1)), Value((-0.5))}; invoke(t63539, NM(231), SITE(39210), t63540, uint32_t(2)); }); }), ({ const Value t63541 = b_32577; ({ const Value t63542[] = {add(get(b_32577, NM(197), SITE(39211)), Value(0.34)), Value(0.0)}; invoke(t63541, NM(231), SITE(39212), t63542, uint32_t(2)); }); }), ({ const Value t63543 = a2_32576; ({ const Value t63544[] = {add(get(a2_32576, NM(197), SITE(39213)), Value(0.34)), Value(0.0)}; invoke(t63543, NM(231), SITE(39214), t63544, uint32_t(2)); }); }), col_32556, Value(0.0)}; invoke(t63535, NM(1650), SITE(39215), t63536, uint32_t(6)); }); });
(void)({ const Value t63545 = L3_32551; ({ const Value t63546[] = {({ const Value t63547 = a2_32576; ({ const Value t63548[] = {add(get(a2_32576, NM(197), SITE(39216)), Value(0.34)), Value(0.0)}; invoke(t63547, NM(231), SITE(39217), t63548, uint32_t(2)); }); }), ({ const Value t63549 = b_32577; ({ const Value t63550[] = {add(get(b_32577, NM(197), SITE(39218)), Value(0.34)), Value(0.0)}; invoke(t63549, NM(231), SITE(39219), t63550, uint32_t(2)); }); }), ({ const Value t63551 = b_32577; ({ const Value t63552[] = {Value((num(get(b_32577, NM(197), SITE(39220))) - 0.1)), Value(0.5)}; invoke(t63551, NM(231), SITE(39221), t63552, uint32_t(2)); }); }), ({ const Value t63553 = a2_32576; ({ const Value t63554[] = {Value((num(get(a2_32576, NM(197), SITE(39222))) - 0.1)), Value(0.5)}; invoke(t63553, NM(231), SITE(39223), t63554, uint32_t(2)); }); }), low9_32557, Value(0.0)}; invoke(t63545, NM(1650), SITE(39224), t63546, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_32573, null) && ({ Value t63555 = last4_32573; !equal(t63555, element(r_32575, 2.0)); }))) {
{
Value G17_32578 = element(r_32575, 2.0); double M7_32579 = 3.0;
{ double j_32580 = 0.0;
for (; (j_32580 < M7_32579); (j_32580 = (j_32580 + 1.0))) {
{
Value za_32581 = ({ const Value t63557[] = {z0_32571, z1_32572, Value((j_32580 / M7_32579))}; call(G.mix3_225, undefined, t63557, uint32_t(3)); }); Value zb_32582 = ({ const Value t63558[] = {z0_32571, z1_32572, Value(((j_32580 + 1.0) / M7_32579))}; call(G.mix3_225, undefined, t63558, uint32_t(3)); }); Value a2_32583 = f3784(Value((num(G17_32578) - 0.5)), za_32581, sc_32550, out10_32552, side7_32558); Value a22_32584 = f3784(add(G17_32578, Value(0.5)), za_32581, sc_32550, out10_32552, side7_32558); Value b_32585 = f3784(Value((num(G17_32578) - 0.5)), zb_32582, sc_32550, out10_32552, side7_32558); Value b2_32586 = f3784(add(G17_32578, Value(0.5)), zb_32582, sc_32550, out10_32552, side7_32558);
if (((((!truthy(a2_32583) || !truthy(b_32585)) || !truthy(a22_32584)) || !truthy(b2_32586)) || (std::fabs(({ Value t63559 = get(a2_32583, NM(197), SITE(39225)); (num(t63559) - num(get(b_32585, NM(197), SITE(39226)))); })) > 4.0))) {
continue;
}
(void)({ const Value t63560 = L3_32551; ({ const Value t63561[] = {({ const Value t63562 = a2_32583; ({ const Value t63563[] = {add(get(a2_32583, NM(197), SITE(39227)), Value(0.3)), Value(0.0)}; invoke(t63562, NM(231), SITE(39228), t63563, uint32_t(2)); }); }), ({ const Value t63564 = a22_32584; ({ const Value t63565[] = {add(get(a2_32583, NM(197), SITE(39229)), Value(0.3)), Value(0.0)}; invoke(t63564, NM(231), SITE(39230), t63565, uint32_t(2)); }); }), ({ const Value t63566 = b2_32586; ({ const Value t63567[] = {add(get(b_32585, NM(197), SITE(39231)), Value(0.3)), Value(0.0)}; invoke(t63566, NM(231), SITE(39232), t63567, uint32_t(2)); }); }), ({ const Value t63568 = b_32585; ({ const Value t63569[] = {add(get(b_32585, NM(197), SITE(39233)), Value(0.3)), Value(0.0)}; invoke(t63568, NM(231), SITE(39234), t63569, uint32_t(2)); }); }), col_32556, Value(0.0)}; invoke(t63560, NM(1650), SITE(39235), t63561, uint32_t(6)); }); });
Value u_32587 = f3784(Value((num(G17_32578) - 0.5)), za_32581, sc_32550, out10_32552, side7_32558); Value v_32588 = f3784(Value((num(G17_32578) - 0.5)), zb_32582, sc_32550, out10_32552, side7_32558);
(void)({ const Value t63570 = L3_32551; ({ const Value t63571[] = {({ const Value t63572 = u_32587; ({ const Value t63573[] = {Value((num(get(a2_32583, NM(197), SITE(39236))) - 0.1)), Value(0.0)}; invoke(t63572, NM(231), SITE(39237), t63573, uint32_t(2)); }); }), ({ const Value t63574 = u_32587; ({ const Value t63575[] = {add(get(a2_32583, NM(197), SITE(39238)), Value(0.3)), Value(0.0)}; invoke(t63574, NM(231), SITE(39239), t63575, uint32_t(2)); }); }), ({ const Value t63576 = v_32588; ({ const Value t63577[] = {add(get(b_32585, NM(197), SITE(39240)), Value(0.3)), Value(0.0)}; invoke(t63576, NM(231), SITE(39241), t63577, uint32_t(2)); }); }), ({ const Value t63578 = v_32588; ({ const Value t63579[] = {Value((num(get(b_32585, NM(197), SITE(39242))) - 0.1)), Value(0.0)}; invoke(t63578, NM(231), SITE(39243), t63579, uint32_t(2)); }); }), low9_32557, Value(0.0)}; invoke(t63570, NM(1650), SITE(39244), t63571, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_32573 = element(r_32575, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 103981
Value w3811(const Call& c) { (void)c;   const Value r_32831 = c.fn->held_()[0]; Box* m3_32892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_32812 = c.fn->held_()[2]; Box* i_32830 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_32826 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_32828 = c.fn->held_()[5];  Value e_32894 = c[0]; 
return f3809(add(e_32894, Value((40.0 * num(m3_32892->v)))), sd_32812, i_32830, j_32826, side7_32828);
}
// blocks3 104034
Value w3825(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33008 = c[0]; Value out10_33009 = c[1]; Value S03_33010 = c[2]; Value S110_33011 = c[3]; const Value t64215 = c[4]; needObject(t64215); Value tun_33012 = get(t64215, NM(1699), SITE(39620)); Value bri_33013 = get(t64215, NM(1700), SITE(39621)); Value town2_33014 = get(t64215, NM(124), SITE(39622)); Value stops2_33015 = get(t64215, NM(1701), SITE(39623)); Value rl2_33016 = c[5]; 
Value w_33017 = get(sc_33008, NM(4), SITE(39624)); Value sd_33018 = get(w_33017, NM(131), SITE(39625)); Value keep4_33019 = f3820(sc_33008, S03_33010, S110_33011);
for (Walk t64216(listed({Value((-1.0)), Value(1.0)})); t64216.next();) { Value side7_33020 = t64216.now();
{ Box* s2_33021 = box(Value(std::ceil(num(S03_33010))));
for (bool t64217 = false;; t64217 = true) { if (t64217) { s2_33021 = box(s2_33021->v); (s2_33021->v = Value((num(s2_33021->v) + 1.0)));
 } if (!less(s2_33021->v, S110_33011, 0)) break;
{
const Value t64220 = listOf(({ const Value t64218 = w_33017; ({ const Value t64219[] = {s2_33021->v}; invoke(t64218, NM(416), SITE(39626), t64219, uint32_t(1)); }); })); Value a2_33023 = element(t64220, 0.0); Value b_33024 = element(t64220, 1.0); Value t_33025 = element(t64220, 2.0); Value l_33026 = ({ Value t64222; t64222 = ({ const Value t64225 = ({ const Value t64224 = ({ Value t64223 = get(get(sc_33008, NM(78), SITE(39627)), NM(389), SITE(39628)); element(t64223, (less(f3826(Value(0.0), sd_33018, s2_33021, side7_33020), t_33025, 0) ? b_33024 : a2_33023)); }); if (t64224.none()) goto L64221; get(t64224, NM(212), SITE(39629)); }); if (t64225.none()) goto L64221; ({ const Value t64226[] = {Value(function(w3827, "", 1, {}, 2))}; invoke(t64225, NM(370), SITE(39630), t64226, uint32_t(1)); }); }); L64221: t64222; });
if ((!truthy(l_33026) || ({ Value t64229 = f3826(Value(1.0), sd_33018, s2_33021, side7_33020); less(t64229, Value(({ double t64228 = (num(element(l_33026, 3.0)) * 0.42); (t64228 * (0.65 + (1.3 * num(({ const Value t64227[] = {sd_33018, Value(758.0), Value(((num(s2_33021->v) / 9.0) + 6.6))}; call(G.noise_229, undefined, t64227, uint32_t(3)); }))))); })), 1); }))) {
continue;
}
Value high4_33027 = ({ const Value t64230[] = {element(l_33026, 1.0), element(l_33026, 2.0), Value(Jpow(num(f3826(Value(2.0), sd_33018, s2_33021, side7_33020)), 2.0))}; call(G.mix3_225, undefined, t64230, uint32_t(3)); }); double D10_33028 = ({ double t64231 = (1.6 + (2.0 * num(high4_33027))); (t64231 + (15.0 * Jpow(num(f3826(Value(3.0), sd_33018, s2_33021, side7_33020)), 1.3))); });
if (truthy(({ const Value t64251 = ({ const Value t64249 = ({ const Value t64243 = ({ const Value t64240 = ({ const Value t64236 = ({ const Value t64232 = tun_33012; ({ const Value t64233[] = {Value(function(w3828, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33021), 0)}, 2))}; invoke(t64232, NM(55), SITE(39631), t64233, uint32_t(1)); }); }); truthy(t64236) ? t64236 : ({ const Value t64234 = bri_33013; ({ const Value t64235[] = {Value(function(w3829, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33021), 0)}, 2))}; invoke(t64234, NM(55), SITE(39632), t64235, uint32_t(1)); }); }); }); truthy(t64240) ? t64240 : ({ const bool t64239 = less(side7_33020, Value(0.0), 1); !t64239 ? Value(t64239) : ({ const Value t64237 = stops2_33015; ({ const Value t64238[] = {Value(function(w3830, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33021), 0)}, 2))}; invoke(t64237, NM(55), SITE(39633), t64238, uint32_t(1)); }); }); }); }); truthy(t64243) ? t64243 : ({ const Value t64241 = town2_33014; ({ const Value t64242[] = {Value(function(w3831, "", 1, {Value(reinterpret_cast<uint64_t>(s2_33021), 0)}, 2))}; invoke(t64241, NM(55), SITE(39634), t64242, uint32_t(1)); }); }); }); truthy(t64249) ? t64249 : Value(less(({ const Value t64248 = ({ Value t64245; t64245 = ({ const Value t64246 = get(sc_33008, NM(109), SITE(39635)); if (t64246.none()) goto L64244; ({ const Value t64247[] = {s2_33021->v, side7_33020}; invoke(t64246, NM(1409), SITE(39636), t64247, uint32_t(2)); }); }); L64244: t64245; }); truthy(t64248) ? t64248 : Value(0.0); }), Value(0.0), 1)); }); truthy(t64251) ? t64251 : ({ const Value t64250[] = {keep4_33019, s2_33021->v, Value(D10_33028), side7_33020}; call(G.held3_3431, undefined, t64250, uint32_t(4)); }); }))) {
continue;
}
Value p_33029 = ({ const Value t64252 = sc_33008; ({ const Value t64253[] = {s2_33021->v, out10_33009}; invoke(t64252, NM(188), SITE(39637), t64253, uint32_t(2)); }); }); Value o_33030 = add((less(side7_33020, Value(0.0), 0) ? get(p_33029, NM(1688), SITE(39638)) : get(p_33029, NM(1689), SITE(39639))), Value(D10_33028)); Value h4_33031 = ({ const Value t64254 = sc_33008; ({ const Value t64255[] = {p_33029, side7_33020, o_33030, s2_33021->v}; invoke(t64254, NM(1194), SITE(39640), t64255, uint32_t(4)); }); }); double hx7_33032 = (num(({ const Value t64256 = sc_33008; ({ const Value t64257[] = {({ const Value t64258 = sc_33008; ({ const Value t64259[] = {add(s2_33021->v, Value(2.0)), out10_33009}; invoke(t64258, NM(188), SITE(39641), t64259, uint32_t(2)); }); }), side7_33020, o_33030, add(s2_33021->v, Value(2.0))}; invoke(t64256, NM(1194), SITE(39642), t64257, uint32_t(4)); }); })) - num(h4_33031)); double hd_33033 = (num(({ const Value t64260 = sc_33008; ({ const Value t64261[] = {p_33029, side7_33020, add(o_33030, Value(2.0)), s2_33021->v}; invoke(t64260, NM(1194), SITE(39643), t64261, uint32_t(4)); }); })) - num(h4_33031)); double z_33034 = ((less(side7_33020, Value(0.0), 0) ? 36.0 : 49.0) + D10_33028);
if (truthy(({ const Value t64273 = ({ const bool t64270 = ((Jhypot(hx7_33032, hd_33033) > 1.6) || !equal(({ const Value t64262 = sc_33008; ({ const Value t64263[] = {s2_33021->v, ({ const Value t64264 = sc_33008; ({ const Value t64265[] = {p_33029, Value((num(side7_33020) * num(o_33030)))}; invoke(t64264, NM(1697), SITE(39644), t64265, uint32_t(2)); }); }), h4_33031}; invoke(t64262, NM(1497), SITE(39645), t64263, uint32_t(3)); }); }), null)); t64270 ? Value(t64270) : ({ const Value t64269 = ({ const bool t64266 = less(side7_33020, Value(0.0), 0); !t64266 ? Value(t64266) : lengthOf(rl2_33016, SITE(39646)); }); !truthy(t64269) ? t64269 : Value(less(({ const Value t64267 = get(sc_33008, NM(1096), SITE(39647)); ({ const Value t64268[] = {rl2_33016, s2_33021->v, add(Value(30.0), o_33030)}; invoke(t64267, NM(193), SITE(39648), t64268, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64273) ? t64273 : get(({ const Value t64271 = sc_33008; ({ const Value t64272[] = {s2_33021->v, Value(z_33034), h4_33031, side7_33020}; invoke(t64271, NM(1693), SITE(39649), t64272, uint32_t(4)); }); }), NM(298), SITE(39650)); }))) {
continue;
}
{ Box* m3_33041 = box(Value(0.0)); double M7_33042 = (1.0 + double(i32((num(f3826(Value(4.0), sd_33018, s2_33021, side7_33020)) * 2.4)) | i32(0.0)));
for (bool t64274 = false;; t64274 = true) { if (t64274) { m3_33041 = box(m3_33041->v); (m3_33041->v = Value((num(m3_33041->v) + 1.0)));
 } if (!less(m3_33041->v, Value(M7_33042), 0)) break;
(void)({ Value t64275 = s2_33021->v; double t64276 = (num(high4_33027) * (truthy(m3_33041->v) ? 0.45 : 1.0)); Value t64277 = Value(function(w3832, "", 1, {Value(reinterpret_cast<uint64_t>(m3_33041), 0), sd_33018, Value(reinterpret_cast<uint64_t>(s2_33021), 0), side7_33020}, 2)); f3797(sc_33008, out10_33009, p_33029, side7_33020, o_33030, num(t64275), z_33034, h4_33031, Value((hx7_33032 / 2.0)), Value((hd_33033 / 2.0)), t64276, null, t64277, num(m3_33041->v)); });
} }
}
} }
}
return undefined;
}
// function 104040
Value w3831(const Call& c) { (void)c;   Box* s2_33021 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33040 = c[0]; 
return Value((({ Value t64284 = s2_33021->v; less(t64284, get(q2_33040, NM(77), SITE(39656)), 1); }) && ({ Value t64285 = s2_33021->v; less(t64285, get(q2_33040, NM(75), SITE(39657)), 0); })));
}
// function 104228
Value w3863(const Call& c) { (void)c;     Value t_33284 = c[0]; 
return get(t_33284, NM(197), SITE(39871));
}
// function 108558
Value w4108(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_34849 = c.fn->held_()[0]; const Value out10_34848 = c.fn->held_()[1];  Value i_34972 = c[0]; Value X_34973 = c[1]; Value h4_34974 = c[2]; 
if (less(({ const Value t67414[] = {Value(0.0)}; call(h4_34974, undefined, t67414, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_34975 = (less(({ const Value t67418[] = {Value(1.0)}; call(h4_34974, undefined, t67418, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t67416 = add(L3_34849, Value(0.9)); add(t67416, Value((1.2 * num(({ const Value t67415[] = {Value(2.0)}; call(h4_34974, undefined, t67415, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t67417[] = {Value(2.0)}; call(h4_34974, undefined, t67417, uint32_t(1)); })))))); double r_34976 = (0.3 + (0.3 * num(({ const Value t67419[] = {Value(3.0)}; call(h4_34974, undefined, t67419, uint32_t(1)); })))); Value x_34977 = add(X_34973, Value((9.0 * num(({ const Value t67420[] = {Value(4.0)}; call(h4_34974, undefined, t67420, uint32_t(1)); }))))); bool brick2_34978 = less(({ const Value t67421[] = {Value(5.0)}; call(h4_34974, undefined, t67421, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t67422 = listed({listed({x_34977, Value((num(o_34975) - r_34976))}), listed({add(x_34977, Value((1.5 * r_34976))), Value((num(o_34975) - (r_34976 * 0.7)))}), listed({add(x_34977, Value((1.6 * r_34976))), add(o_34975, Value(r_34976))}), listed({Value((num(x_34977) - (0.2 * r_34976))), add(o_34975, Value((r_34976 * 0.8)))})}); f4097(t67422, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_34848); });
{ double k_34979 = 0.0;
for (; (k_34979 < 4.0); (k_34979 = (k_34979 + 1.0))) {
{
Value u_34980 = ({ Value t67424 = add(x_34977, Value(0.12)); add(t67424, Value(((double(i32(k_34979) & i32(1.0)) * r_34976) * 0.72))); }); double g_34981 = ({ double t67425 = (num(o_34975) - (r_34976 * 0.55)); (t67425 + ((double(i32(k_34979) >> (u32(1.0) & 31)) * r_34976) * 0.68)); });
(void)({ Value t67428 = listed({listed({u_34980, Value(g_34981)}), listed({add(u_34980, Value((r_34976 * 0.6))), Value((g_34981 + 0.03))}), listed({add(u_34980, Value((r_34976 * 0.6))), Value((g_34981 + (r_34976 * 0.5)))}), listed({u_34980, Value((g_34981 + (r_34976 * 0.52)))})}); f4097(t67428, ({ const Value t67426[] = {(brick2_34978 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t67427[] = {Value(6.0), Value(k_34979)}; call(h4_34974, undefined, t67427, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim8_3568, undefined, t67426, uint32_t(2)); }), 4.0, undefined, out10_34848); });
}
} }
}
}
return undefined;
}
// function 110943
Value w4196(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35709 = c.fn->held_()[0];  Value s2_35716 = c[0]; 
return Value((((!truthy(get(s2_35716, NM(600), SITE(42359))) && ({ Value t68750 = ({ const Value t68749[] = {get(s2_35716, NM(237), SITE(42360)), get(s2_35716, NM(238), SITE(42361)), get(q2_35709, NM(237), SITE(42362)), get(q2_35709, NM(238), SITE(42363))}; call(G.cross3_3679, undefined, t68749, uint32_t(4)); }); less(t68750, Value((0.3 * num(get(q2_35709, NM(4), SITE(42364))))), 1); })) && ({ Value t68751 = get(s2_35716, NM(239), SITE(42365)); less(t68751, Value((num(get(q2_35709, NM(239), SITE(42366))) - 0.3)), 0); })) && ({ Value t68752 = get(s2_35716, NM(240), SITE(42367)); less(t68752, Value((num(get(q2_35709, NM(239), SITE(42368))) - 0.5)), 1); })));
}
// function 111545
Value w4277(const Call& c) { (void)c;     Value q2_36121 = c[0]; 
return get(q2_36121, NM(237), SITE(43133));
}
// body 112010
Value w4347(const Call& c) { (void)c;   const Value lots_36491 = c.fn->held_()[0]; const Value out10_36459 = c.fn->held_()[1]; const Value ex_36488 = c.fn->held_()[2]; const Value eb_36489 = c.fn->held_()[3]; const Value H6_36467 = c.fn->held_()[4]; const Value swim2_36462 = c.fn->held_()[5]; const Value sc_36457 = c.fn->held_()[6]; const Value X_36482 = c.fn->held_()[7]; const Value Z6_36483 = c.fn->held_()[8]; const Value i_36458 = c.fn->held_()[9]; const Value sg_36465 = c.fn->held_()[10]; const double cs2_36474 = num(c.fn->held_()[11]); const double sn_36475 = num(c.fn->held_()[12]);  Value s2_36528 = c[0]; 
Value e_36529 = ({ const Value t70097 = ({ const Value t70095 = lots_36491; ({ const Value t70096[] = {get(s2_36528, NM(1774), SITE(43593))}; invoke(t70095, NM(191), SITE(43594), t70096, uint32_t(1)); }); }); truthy(t70097) ? t70097 : listed({Value(0.0), Value(0.0), f4344(Value(0.0), Value(0.0), swim2_36462, sc_36457, out10_36459, X_36482, ex_36488, eb_36489, Z6_36483, i_36458, sg_36465, cs2_36474, sn_36475)}); }); double y02_36530 = ({ Value t70098 = element(e_36529, 2.0); (num(t70098) - num(get(out10_36459, NM(8), SITE(43595)))); });
return made(SHAPE(634), {Value(function(w4348, "at", 3, {Value(y02_36530), X_36482, ex_36488, eb_36489, Z6_36483}, 2)), ex_36488, eb_36489, get(H6_36467, NM(354), SITE(43596)), Value((truthy(({ const bool t70103 = !equal(swim2_36462, ({ 0.0; undefined; })); t70103 ? Value(t70103) : get(H6_36467, NM(510), SITE(43601)); })) ? 0.0 : (truthy(({ const Value t70102 = ({ const Value t70101 = get(s2_36528, NM(900), SITE(43598)); truthy(t70101) ? t70101 : Value(equal(get(s2_36528, NM(1759), SITE(43599)), TX(2460))); }); truthy(t70102) ? t70102 : Value(equal(get(s2_36528, NM(1759), SITE(43600)), TX(2153))); })) ? 0.0 : ({ double t70100 = (({ Value t70099 = element(e_36529, 2.0); (num(t70099) - num(element(e_36529, 0.0))); }) + 0.35); (t70100 + Jmax(0.0, num(get(s2_36528, NM(239), SITE(43597))))); }))))});
}
// z 113222
Value w4430(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_37024 = c.fn->held_()[0];  Value s2_37033 = c[0]; Value at15_37034 = c[1]; Value t71043 = c[2]; if (t71043.undef()) t71043 = Value(1.0); Value dir_37035 = t71043; 
return ({ const Value t71044[] = {WAY5_37024, at15_37034, dir_37035}; call(G.zOf_240, undefined, t71044, uint32_t(3)); });
}
// function 114075
Value w4545(const Call& c) { (void)c;   const Value w_37776 = c.fn->held_()[0]; const Value name_37779 = c.fn->held_()[1];  Value p_37782 = c[0]; 
return ({ const Value t72372 = w_37776; ({ const Value t72373[] = {get(p_37782, NM(77), SITE(45114)), Value(function(w4546, "", 1, {name_37779}, 2))}; invoke(t72372, NM(317), SITE(45115), t72373, uint32_t(2)); }); });
}
// dice6 114194
double f4580(double X_37996, Value side7_37991, Value sd_37867, Value n3_37993, Value free4_37865, Value sc_37859, Value z_37992, Value w_37866) { Globals& G = *now_; 
double j_37997 = (std::floor((X_37996 / 260.0)) + (less(side7_37991, Value(0.0), 1) ? G.OTHER2_3826 : 0.0));
return ((((less(({ const Value t72578[] = {sd_37867, add(Value(1773.0), n3_37993), Value(j_37997)}; call(G.hash_228, undefined, t72578, uint32_t(3)); }), Value(0.9), 1) || less(f4565(Value(X_37996), TX(2105), w_37866), Value(0.6), 0)) || !truthy(({ const Value t72579[] = {Value(X_37996), Value(24.0)}; call(free4_37865, undefined, t72579, uint32_t(2)); }))) || less(({ const Value t72580 = get(sc_37859, NM(78), SITE(45214)); ({ const Value t72581[] = {Value(X_37996), z_37992}; invoke(t72580, NM(321), SITE(45215), t72581, uint32_t(2)); }); }), Value(0.6), 1)) ? 0.0 : (less(({ const Value t72577[] = {sd_37867, add(Value(1770.0), n3_37993), Value(j_37997)}; call(G.hash_228, undefined, t72577, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 2.0));
}
// rear 116886
Value w4589(const Call& c) { (void)c;   const Value rear2_38021 = c.fn->held_()[0]; const Value base10_38011 = c.fn->held_()[1]; const double N8_38015 = num(c.fn->held_()[2]);  Value y_38043 = c[0]; 
return f4583(rear2_38021, y_38043, base10_38011, N8_38015);
}
// wing 117108
Value w4631(const Call& c) { (void)c;   const Value A3_38301 = c.fn->held_()[0];  Value v_38303 = c[0]; 
return Value((num(v_38303) - (num(get(A3_38301, NM(563), SITE(45440))) * 100.0)));
}
// tile 117254
Value f4665(double q2_38459, double r_38460, Value f3_38461, Value lit7_38462, Value n3_38463, double tw_38407, double sideY_38406, double th2_38408, Value c2_38410, Value E2_38391, Value body3_38392, Value cut3_38413, double kE_38409, Box* more7_38395, Value ink_38396, Value note2_38415, Value wheels2_38417, Value wheelsF_38418, Value pipes_38419) { Globals& G = *now_; 
double x_38464 = (q2_38459 * tw_38407); double y_38465 = (sideY_38406 + (r_38460 * th2_38408));
(void)({ const Value t73928 = c2_38410; invoke(t73928, NM(31), SITE(46001), nullptr, uint32_t(0)); });
(void)({ const Value t73929 = c2_38410; ({ const Value t73930[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t73929, NM(1069), SITE(46002), t73930, uint32_t(6)); }); });
(void)({ const Value t73931 = c2_38410; invoke(t73931, NM(174), SITE(46003), nullptr, uint32_t(0)); });
(void)({ const Value t73932 = c2_38410; ({ const Value t73933[] = {Value(x_38464), Value(y_38465), Value(tw_38407), Value(th2_38408)}; invoke(t73932, NM(229), SITE(46004), t73933, uint32_t(4)); }); });
(void)({ const Value t73934 = c2_38410; invoke(t73934, NM(305), SITE(46005), nullptr, uint32_t(0)); });
if (!truthy(get(E2_38391, NM(667), SITE(46006)))) {
{
(void)({ const Value t73938 = ({ const Value t73935[] = {({ const Value t73936 = body3_38392; ({ const Value t73937[] = {Value(function(w4666, "", 1, {}, 2))}; invoke(t73936, NM(16), SITE(46007), t73937, uint32_t(1)); }); })}; call(G.css5_3891, undefined, t73935, uint32_t(1)); }); set(c2_38410, NM(25), t73938, SITE(46008)); t73938; });
if (!truthy(cut3_38413)) {
(void)({ const Value t73939 = c2_38410; ({ const Value t73940[] = {Value(x_38464), Value(y_38465), Value(tw_38407), Value(th2_38408)}; invoke(t73939, NM(44), SITE(46009), t73940, uint32_t(4)); }); });
} else {
{
(void)({ const Value t73941 = c2_38410; invoke(t73941, NM(174), SITE(46010), nullptr, uint32_t(0)); });
Value s2_38470 = get(E2_38391, NM(1833), SITE(46011)); Value l_38471 = ({ Arr* t73942 = array(2); t73942->push(listed({add(element(element(s2_38470, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_38470, 0.0), 1.0)) - 3.0))})); spread(t73942, ({ const Value t73943 = s2_38470; ({ const Value t73944[] = {Value(function(w4669, "", 2, {s2_38470}, 2))}; invoke(t73943, NM(16), SITE(46012), t73944, uint32_t(1)); }); })); Value{t73942}; });
(void)({ const Value t73945 = l_38471; ({ const Value t73946[] = {Value(function(w4670, "", 2, {c2_38410, Value(x_38464), Value(tw_38407), Value(kE_38409), Value(y_38465), Value(th2_38408)}, 2))}; invoke(t73945, NM(21), SITE(46013), t73946, uint32_t(1)); }); });
for (Walk t73947(({ const Value t73950 = ({ const Value t73949 = l_38471; invoke(t73949, NM(226), SITE(46014), nullptr, uint32_t(0)); }); invoke(t73950, NM(216), SITE(46015), nullptr, uint32_t(0)); })); t73947.next();) { const Value t73948 = listOf(t73947.now()); Value a2_38480 = element(t73948, 0.0); Value b_38481 = element(t73948, 1.0);
(void)({ const Value t73951 = c2_38410; ({ const Value t73952[] = {Value(f4667(Value((-num(a2_38480))), x_38464, tw_38407, kE_38409)), Value(f4668(b_38481, y_38465, th2_38408, kE_38409))}; invoke(t73951, NM(180), SITE(46016), t73952, uint32_t(2)); }); });
}
(void)({ const Value t73953 = c2_38410; invoke(t73953, NM(179), SITE(46017), nullptr, uint32_t(0)); });
(void)({ const Value t73954 = c2_38410; invoke(t73954, NM(176), SITE(46018), nullptr, uint32_t(0)); });
(void)({ const Value t73955 = c2_38410; invoke(t73955, NM(174), SITE(46019), nullptr, uint32_t(0)); });
(void)({ const Value t73956 = c2_38410; ({ const Value t73957[] = {Value(x_38464), Value(y_38465), Value(tw_38407), Value(th2_38408)}; invoke(t73956, NM(229), SITE(46020), t73957, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t73958 = c2_38410; ({ const Value t73959[] = {Value(kE_38409), Value(0.0), Value(0.0), Value((-kE_38409)), Value((x_38464 + (tw_38407 / 2.0))), Value(((y_38465 + th2_38408) - 2.0))}; invoke(t73958, NM(1069), SITE(46021), t73959, uint32_t(6)); }); });
Value P15_38466 = ({ const Value t73960[] = {c2_38410, ({ Obj* t73961 = object(7); copyInto(t73961, more7_38395->v); t73961->put(NM(6), body3_38392); t73961->put(NM(1086), ink_38396); t73961->put(NM(219), lit7_38462); t73961->put(NM(495), n3_38463); t73961->put(NM(1006), Value(1.0)); t73961->put(NM(563), Value((r_38460 == 0.0))); Value{t73961}; })}; construct(G.Pen3_3886, t73960, uint32_t(2)); });
if (truthy(n3_38463)) {
{
Value o_38482 = ({ const Value t73962 = get(P15_38466, NM(568), SITE(46022)); ({ const Value t73963[] = {P15_38466}; invoke(t73962, NM(1840), SITE(46023), t73963, uint32_t(1)); }); }); Value l_38483 = (equal(n3_38463, note2_38415) ? wheels2_38417 : wheelsF_38418);
(void)({ const Value t73964 = Value(function(w4671, "", 0, {l_38483, o_38482}, 2)); set(P15_38466, NM(568), t73964, SITE(46024)); t73964; });
if (equal(n3_38463, note2_38415)) {
{
Value t_38485 = ({ const Value t73965 = get(P15_38466, NM(772), SITE(46025)); ({ const Value t73966[] = {P15_38466}; invoke(t73965, NM(1840), SITE(46026), t73966, uint32_t(1)); }); });
(void)({ const Value t73967 = Value(function(w4672, "", 3, {pipes_38419, t_38485}, 2)); set(P15_38466, NM(772), t73967, SITE(46027)); t73967; });
}
}
}
}
(void)({ const Value t73968 = f3_38461; ({ const Value t73969[] = {E2_38391, P15_38466}; invoke(t73968, NM(241), SITE(46028), t73969, uint32_t(2)); }); });
(void)({ const Value t73970 = c2_38410; invoke(t73970, NM(38), SITE(46029), nullptr, uint32_t(0)); });
return undefined;
}
// function 117510
Value w4704(const Call& c) { (void)c;   const Value ring7_38648 = c.fn->held_()[0]; const Value n3_38649 = c.fn->held_()[1]; const Value m3_38650 = c.fn->held_()[2]; const double M7_38644 = num(c.fn->held_()[3]);  Value l_38708 = c[0]; Value i_38709 = c[1]; 
return ({ const Value t74122 = l_38708; ({ const Value t74123[] = {Value(function(w4705, "", 2, {ring7_38648, i_38709, n3_38649, l_38708, m3_38650, Value(M7_38644)}, 2))}; invoke(t74122, NM(16), SITE(46100), t74123, uint32_t(1)); }); });
}
// screen3 118858
Value f4855(Value P15_39488, Value v_39489, Value side7_39490, Value o_39491) { Globals& G = *now_; if (missing(o_39491)) o_39491 = Value(object()); 
Value d_39492 = ({ Arr* t75011 = array(1); spread(t75011, v_39489); const Value t75011r = call(G.pan2_3902, undefined, t75011->a, uint32_t(t75011->n)); keep(t75011); t75011r; }); Value k_39493 = ({ const Value t75012 = get(o_39491, NM(77), SITE(46502)); truthy(t75012) ? t75012 : Value(0.9); });
(void)({ Value t75016 = element(v_39489, 0.0); Value t75017 = ({ Value t75014 = element(v_39489, 2.0); add(t75014, ({ const Value t75013 = element(v_39489, 6.0); truthy(t75013) ? t75013 : Value(0.0); })); }); f4823(P15_39488, d_39492, t75016, t75017, ({ const Value t75015 = get(o_39491, NM(196), SITE(46503)); !t75015.none() ? t75015 : Value(2.0); })); });
(void)({ const Value t75018[] = {P15_39488, d_39492, Value(function(w4856, "", 0, {o_39491, P15_39488, v_39489, k_39493, side7_39490}, 2))}; call(G.inside10_3907, undefined, t75018, uint32_t(3)); });
if (!equal(get(o_39491, NM(1858), SITE(46504)), Value(0.0))) {
(void)({ const Value t75019[] = {P15_39488, add(element(v_39489, 0.0), Value(1.6)), Value((num(element(v_39489, 1.0)) * 0.96))}; call(G.wipe2_3917, undefined, t75019, uint32_t(3)); });
}
return undefined;
}
// function 145424
Value w5008(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_40625 = c.fn->held_()[0]; const Value g_40627 = c.fn->held_()[1]; const Value s2_40626 = c.fn->held_()[2]; const Value pale2_40629 = c.fn->held_()[3]; const Value x_40617 = c.fn->held_()[4]; const Value k_40619 = c.fn->held_()[5]; const Value cx_40620 = c.fn->held_()[6]; const Value cy_40621 = c.fn->held_()[7];  const Value t77524 = listOf(c[0]); Value X_40633 = element(t77524, 0.0); Value Y_40634 = element(t77524, 1.0); Value big3_40635 = element(t77524, 2.0); Value n3_40636 = c[1]; 
double N8_40637 = 11.0; double L3_40638 = (((22.0 + (46.0 * Jmin(1.0, num(h4_40625)))) * num(big3_40635)) * num(g_40627)); Value ray_40639 = Value(array());
{ double i_40640 = 0.0;
for (; (i_40640 < N8_40637); (i_40640 = (i_40640 + 1.0))) {
{
double a2_40641 = ({ double t77530 = (({ double t77529 = i_40640; (t77529 + (0.7 * num(({ const Value t77526[] = {Value(({ double t77528 = ({ double t77527 = i_40640; (t77527 + (num(n3_40636) * 31.0)); }); (t77528 + (num(element(s2_40626, 5.0)) * 9.0)); }))}; call(G.rand_4587, undefined, t77526, uint32_t(1)); })))); }) / N8_40637); (t77530 * G.TAU64_4584); }); double l_40642 = (L3_40638 * (0.45 + (0.75 * num(({ const Value t77531[] = {Value(({ double t77533 = ({ double t77532 = (i_40640 * 3.0); (t77532 + (num(n3_40636) * 17.0)); }); (t77533 + (num(element(s2_40626, 4.0)) * 9.0)); }))}; call(G.rand_4587, undefined, t77531, uint32_t(1)); }))))); Value pts3_40643 = listed({listed({X_40633, Y_40634})});
{ double q2_40644 = 1.0;
for (; (q2_40644 < 5.0); (q2_40644 = (q2_40644 + 1.0))) {
(void)({ const Value t77535 = pts3_40643; ({ const Value t77536[] = {listed({add(X_40633, Value((({ double t77539 = (std::cos((a2_40641 + ((num(({ const Value t77537[] = {add(Value(({ double t77538 = (i_40640 * 7.0); (t77538 + q2_40644); })), n3_40636)}; call(G.rand_4587, undefined, t77537, uint32_t(1)); })) - 0.5) * 0.28))) * l_40642); (t77539 * q2_40644); }) / 4.0))), add(Y_40634, Value((({ double t77542 = (std::sin((a2_40641 + ((num(({ const Value t77540[] = {add(Value(({ double t77541 = (i_40640 * 9.0); (t77541 + q2_40644); })), n3_40636)}; call(G.rand_4587, undefined, t77540, uint32_t(1)); })) - 0.5) * 0.28))) * l_40642); (t77542 * q2_40644); }) / 4.0)))})}; invoke(t77535, NM(2), SITE(47977), t77536, uint32_t(1)); }); });
} }
(void)({ const Value t77543 = ray_40639; ({ const Value t77544[] = {pts3_40643}; invoke(t77543, NM(2), SITE(47978), t77544, uint32_t(1)); }); });
}
} }
for (Walk t77545(listed({listed({Value(0.12), TX(2681), Value(0.2)}), listed({Value(0.0), glue({TX(89), pale2_40629, TX(1), add(pale2_40629, Value(6.0)), TX(1), add(pale2_40629, Value(10.0)), TX(2682)}), Value(0.13)})})); t77545.next();) { const Value t77546 = listOf(t77545.now()); Value o_40645 = element(t77546, 0.0); Value c2_40646 = element(t77546, 1.0); Value W9_40647 = element(t77546, 2.0);
{
(void)({ const Value t77547 = c2_40646; set(x_40617, NM(173), t77547, SITE(47979)); t77547; });
(void)({ const double t77548 = Jmax(0.6, (num(W9_40647) * num(k_40619))); set(x_40617, NM(177), Value(t77548), SITE(47980)); t77548; });
(void)({ const Value t77549 = x_40617; invoke(t77549, NM(174), SITE(47981), nullptr, uint32_t(0)); });
for (Walk t77550(ray_40639); t77550.next();) { Value r_40648 = t77550.now();
(void)({ const Value t77551 = r_40648; ({ const Value t77552[] = {Value(function(w5009, "", 2, {x_40617, o_40645, cx_40620, k_40619, cy_40621}, 2))}; invoke(t77551, NM(21), SITE(47982), t77552, uint32_t(1)); }); });
}
{ double q2_40652 = 1.0;
for (; (q2_40652 < 4.0); (q2_40652 = (q2_40652 + 1.0))) {
{ double i_40653 = 0.0;
for (; (i_40653 < N8_40637); (i_40653 = (i_40653 + 1.0))) {
if (less(({ const Value t77555[] = {add(Value(({ double t77556 = (i_40653 * 13.0); (t77556 + (q2_40652 * 5.0)); })), n3_40636)}; call(G.rand_4587, undefined, t77555, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_40654 = ({ Value t77557 = element(ray_40639, i_40653); element(t77557, q2_40652); }); Value b_40655 = ({ Value t77558 = element(ray_40639, Jmod((i_40653 + 1.0), N8_40637)); element(t77558, q2_40652); });
(void)({ const Value t77559 = x_40617; ({ Arr* t77560 = array(1); spread(t77560, ({ Value t77561 = add(element(a2_40654, 0.0), o_40645); f5007(t77561, Value((num(element(a2_40654, 1.0)) - num(o_40645))), cx_40620, k_40619, cy_40621); })); const Value t77560r = invoke(t77559, NM(181), SITE(47983), t77560->a, uint32_t(t77560->n)); keep(t77560); t77560r; }); });
(void)({ const Value t77562 = x_40617; ({ Arr* t77563 = array(1); spread(t77563, ({ Value t77564 = add(element(b_40655, 0.0), o_40645); f5007(t77564, Value((num(element(b_40655, 1.0)) - num(o_40645))), cx_40620, k_40619, cy_40621); })); const Value t77563r = invoke(t77562, NM(180), SITE(47984), t77563->a, uint32_t(t77563->n)); keep(t77563); t77563r; }); });
}
}
} }
} }
(void)({ const Value t77565 = x_40617; invoke(t77565, NM(178), SITE(47985), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t77566 = glue({TX(89), pale2_40629, TX(1), add(pale2_40629, Value(6.0)), TX(1), add(pale2_40629, Value(10.0)), TX(1418)}); set(x_40617, NM(25), t77566, SITE(47986)); t77566; });
(void)({ const Value t77567 = x_40617; invoke(t77567, NM(174), SITE(47987), nullptr, uint32_t(0)); });
{ double i_40656 = 0.0;
for (; (i_40656 < N8_40637); (i_40656 = (i_40656 + 1.0))) {
{
Value r_40657 = element(element(ray_40639, i_40656), 1.0);
(void)({ const Value t77569 = x_40617; const Value t77570 = element(t77569, (truthy(i_40656) ? TX(106) : TX(107))); ({ Arr* t77571 = array(1); spread(t77571, ({ Value t77572 = add(X_40633, Value(((num(element(r_40657, 0.0)) - num(X_40633)) * 0.5))); f5007(t77572, add(Y_40634, Value(((num(element(r_40657, 1.0)) - num(Y_40634)) * 0.5))), cx_40620, k_40619, cy_40621); })); const Value t77571r = call(t77570, t77569, t77571->a, uint32_t(t77571->n)); keep(t77571); t77571r; }); });
}
} }
(void)({ const Value t77573 = x_40617; invoke(t77573, NM(176), SITE(47988), nullptr, uint32_t(0)); });
return undefined;
}
// echo 153462
Value f5077(Value world_40983, Value s2_40984) { Globals& G = *now_; 
Value room8_40985 = (truthy(get(get(world_40983, NM(78), SITE(48436)), NM(1920), SITE(48437))) ? ({ const Value t78239 = get(world_40983, NM(78), SITE(48434)); ({ const Value t78240[] = {world_40983, s2_40984}; invoke(t78239, NM(1920), SITE(48435), t78240, uint32_t(2)); }); }) : null);
if (equal(room8_40985, TX(2))) {
return G.none_4805;
}
if (truthy(room8_40985)) {
{
Value h4_40987 = (equal(room8_40985, TX(693)) ? null : ({ Value t78242; t78242 = ({ const Value t78247 = ({ const Value t78246 = ({ const Value t78243 = get(world_40983, NM(78), SITE(48438)); const Value t78244 = get(t78243, NM(1921), SITE(48439)); if (t78244.none()) goto L78241; ({ const Value t78245[] = {world_40983, s2_40984}; call(t78244, t78243, t78245, uint32_t(2)); }); }); if (t78246.none()) goto L78241; get(t78246, NM(76), SITE(48440)); }); ({ const Value t78248[] = {Value(function(w5078, "", 1, {s2_40984}, 2))}; invoke(t78247, NM(370), SITE(48441), t78248, uint32_t(1)); }); }); L78241: t78242; })); Value q2_40988 = ({ const Value t78249 = element(G.HALL2_4804, room8_40985); truthy(t78249) ? t78249 : get(G.HALL2_4804, NM(405), SITE(48442)); });
return (truthy(h4_40987) ? listed({element(q2_40988, 3.0), element(q2_40988, 2.0), ({ const Value t78250[] = {({ const Value t78251 = get(h4_40987, NM(153), SITE(48443)); truthy(t78251) ? t78251 : element(q2_40988, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_224, undefined, t78250, uint32_t(3)); }), ({ const Value t78252[] = {({ const Value t78253 = get(h4_40987, NM(444), SITE(48444)); truthy(t78253) ? t78253 : element(q2_40988, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_224, undefined, t78252, uint32_t(3)); })}) : listed({Value(({ Value t78261 = element(q2_40988, 3.0); (num(t78261) * num((equal(room8_40985, TX(693)) ? ({ const Value t78254[] = {({ const Value t78260 = ({ Value t78256; t78256 = ({ const Value t78257 = get(world_40983, NM(78), SITE(48445)); const Value t78258 = get(t78257, NM(1922), SITE(48446)); if (t78258.none()) goto L78255; ({ const Value t78259[] = {world_40983, s2_40984}; call(t78258, t78257, t78259, uint32_t(2)); }); }); L78255: t78256; }); !t78260.none() ? t78260 : Value(1.0); })}; call(G.clamp4_224, undefined, t78254, uint32_t(1)); }) : Value(1.0)))); })), element(q2_40988, 2.0), element(q2_40988, 0.0), element(q2_40988, 1.0)}));
}
}
Value best2_40986 = G.none_4805;
for (Walk t78262(({ const Value t78263 = world_40983; ({ const Value t78264[] = {Value((num(s2_40984) - 60.0)), add(s2_40984, Value(60.0))}; invoke(t78263, NM(74), SITE(48447), t78264, uint32_t(2)); }); })); t78262.next();) { Value i_40990 = t78262.now();
{
if ((!equal(get(i_40990, NM(56), SITE(48448)), TX(47)) && !equal(get(i_40990, NM(56), SITE(48449)), TX(48)))) {
continue;
}
bool open11_40991 = equal(get(i_40990, NM(56), SITE(48450)), TX(48)); double k_40992 = (({ Value t78267 = ({ const Value t78265[] = {Value((num(s2_40984) - num(get(i_40990, NM(77), SITE(48451)))))}; call(G.deep3_4806, undefined, t78265, uint32_t(1)); }); (num(t78267) * num(({ const Value t78266[] = {Value((num(get(i_40990, NM(75), SITE(48452))) - num(s2_40984)))}; call(G.deep3_4806, undefined, t78266, uint32_t(1)); }))); }) * (open11_40991 ? 0.65 : 1.0));
if (((k_40992 < 0.004) || less(Value(k_40992), element(best2_40986, 0.0), 2))) {
continue;
}
const Value t78272 = listOf(({ const Value t78271 = ({ Value t78270 = G.SIZE2_4803; element(t78270, get(({ const Value t78268 = world_40983; ({ const Value t78269[] = {get(i_40990, NM(77), SITE(48453))}; invoke(t78268, NM(53), SITE(48454), t78269, uint32_t(1)); }); }), NM(428), SITE(48455))); }); truthy(t78271) ? t78271 : get(G.SIZE2_4803, NM(489), SITE(48456)); })); Value w_40993 = element(t78272, 0.0); Value h4_40994 = element(t78272, 1.0);
(void)(best2_40986 = listed({Value(k_40992), ({ const Value t78273[] = {Value(({ Value t78274 = get(i_40990, NM(75), SITE(48457)); (num(t78274) - num(get(i_40990, NM(77), SITE(48458)))); })), w_40993, h4_40994, Value((open11_40991 ? 0.2 : G.WALL5_4799))}; call(G.fades_4802, undefined, t78273, uint32_t(4)); }), w_40993, h4_40994, Value((open11_40991 ? G.BAY4_4801 : 0.0))}));
}
}
return best2_40986;
}
// function 156674
Value w5124(const Call& c) { (void)c;   const Value c2_41249 = c.fn->held_()[0]; const Value q2_41252 = c.fn->held_()[1]; Box* ready7_41063 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_41248 = c.fn->held_()[3];  Value d_41258 = c[0]; 
return ({ const Value t78746 = ({ const Value t78741 = ({ const bool t78740 = (!equal(d_41258, c2_41249) && ({ Value t78738 = get(d_41258, NM(135), SITE(48976)); equal(t78738, get(q2_41252, NM(1893), SITE(48977))); })); !t78740 ? Value(t78740) : ({ const Value t78739[] = {s2_41248, d_41258}; call(ready7_41063->v, undefined, t78739, uint32_t(2)); }); }); !truthy(t78741) ? t78741 : Value(!truthy(get(d_41258, NM(2014), SITE(48978)))); }); !truthy(t78746) ? t78746 : Value(({ Value t78745 = ({ Value t78743; t78743 = ({ const Value t78744 = get(s2_41248, NM(2015), SITE(48979)); if (t78744.none()) goto L78742; get(t78744, NM(126), SITE(48980)); }); L78742: t78743; }); !equal(t78745, get(d_41258, NM(49), SITE(48981))); })); });
}
// function 156703
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   Box* cap4_41079 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e2_41450 = c[0]; 
return ({ const Value t79287[] = {get(({ Value t79288 = G.KITS_94; element(t79288, get(e2_41450, NM(158), SITE(49507))); }), NM(95), SITE(49508))}; call(cap4_41079->v, undefined, t79287, uint32_t(1)); });
}
// answer3 157735
Value f5215(Value s2_41507, Value id_41508, Value k_41509, Box* ctx_41469, Value D10_41467, Box* n3_41468) { Globals& G = *now_; 
Value c2_41510 = element(G.SCENES_4897, id_41508); Value x_41511 = f5231(s2_41507, n3_41468, D10_41467); bool was_41512 = !!truthy(get(get(s2_41507, NM(2039), SITE(49592)), NM(48), SITE(49593)));
if ((equal(id_41508, TX(3017)) || equal(id_41508, TX(3022)))) {
(void)({ Value t79362 = get(x_41511, NM(196), SITE(49594)); ({ const double t79361 = (equal(id_41508, TX(3017)) ? 1.0 : 0.0); set(t79362, NM(284), Value(t79361), SITE(49595)); t79361; }); });
}
(void)({ const Value t79363 = k_41509; put(get(x_41511, NM(232), SITE(49596)), id_41508, t79363); t79363; });
(void)({ Value t79365; t79365 = ({ const Value t79366 = c2_41510; const Value t79367 = get(t79366, NM(2032), SITE(49597)); if (t79367.none()) goto L79364; ({ const Value t79368[] = {x_41511, k_41509, D10_41467}; call(t79367, t79366, t79368, uint32_t(3)); }); }); L79364: t79365; });
(void)({ const Value t79369 = D10_41467; ({ const Value t79370[] = {s2_41507, ({ const Value t79371 = c2_41510; ({ const Value t79372[] = {x_41511, k_41509, Value(was_41512)}; invoke(t79371, NM(1969), SITE(49598), t79372, uint32_t(3)); }); })}; invoke(t79369, NM(495), SITE(49599), t79370, uint32_t(2)); }); });
(void)({ const Value t79373 = TX(2); set(get(s2_41507, NM(2039), SITE(49600)), NM(2002), t79373, SITE(49601)); t79373; });
return undefined;
}
Value w5215(const Call& c) { (void)c; Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_41467 = c.fn->held_()[1]; Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5215(c[0], c[1], c[2], ctx_41469, D10_41467, n3_41468)); }
// makeCar 158150
Value f5263(Value s2_41658, Value i_41659, Value wear5_41660) { Globals& G = *now_; if (missing(wear5_41660)) wear5_41660 = Value(0.5); 
Value c2_41661 = element(G.CARS4_4928, i_41659); Value car3_41663 = ({ Obj* t79745 = object(19); t79745->put(NM(49), Value(({ const Value t79746 = s2_41658; const double t79748 = num(get(t79746, NM(49), SITE(49954))); const double t79749 = (t79748 + 1.0); set(t79746, NM(49), Value(t79749), SITE(49955)); t79748; }))); t79745->put(NM(135), i_41659); t79745->put(NM(1893), f5264(wear5_41660, s2_41658)); t79745->put(NM(1900), f5264(wear5_41660, s2_41658)); t79745->put(NM(1975), f5264(wear5_41660, s2_41658)); t79745->put(NM(1977), (truthy(get(c2_41661, NM(1974), SITE(49956))) ? f5264(wear5_41660, s2_41658) : Value(100.0))); t79745->put(NM(6), ({ const Value t79750[] = {Value((100.0 - (num(wear5_41660) * num(({ const Value t79751[] = {s2_41658, Value(20.0), Value(60.0)}; call(G.between5_4923, undefined, t79751, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp31_4913, undefined, t79750, uint32_t(3)); })); t79745->put(NM(1742), made(SHAPE(790), {get(c2_41661, NM(119), SITE(49957)), ({ const Value t79752[] = {Value((100.0 - (70.0 * f5249(s2_41658)))), Value(8.0), Value(95.0)}; call(G.clamp31_4913, undefined, t79752, uint32_t(3)); })})); t79745->put(NM(893), Value(array())); t79745->put(NM(1968), Value(array())); t79745->put(NM(1526), Value(9999.0)); t79745->put(NM(560), Value(object())); t79745->put(NM(1978), Value(1.0)); t79745->put(NM(2103), Value(object())); t79745->put(NM(951), Value(0.0)); t79745->put(NM(1971), null); t79745->put(NM(1969), Value(array())); t79745->put(NM(1476), Value(0.0)); copyInto(t79745, (truthy(({ Value t79754; t79754 = ({ const Value t79755 = get(s2_41658, NM(2039), SITE(49958)); if (t79755.none()) goto L79753; get(t79755, NM(48), SITE(49959)); }); L79753: t79754; })) ? made(SHAPE(793), {Value(1.0)}) : Value(object()))); Value{t79745}; });
if (equal(get(c2_41661, NM(56), SITE(49960)), TX(3070))) {
(void)({ const Value t79756 = made(SHAPE(794), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_41663, NM(2103), t79756, SITE(49961)); t79756; });
}
(void)({ const double t79763 = ({ const double t79762 = (Jround((({ double t79761 = ({ Value t79759 = ({ const Value t79758 = element(G.ODO_5002, i_41659); !t79758.none() ? t79758 : Value((9000.0 * num(({ const Value t79757[] = {Value((2026.0 - num(get(c2_41661, NM(411), SITE(49962))))), Value(2.0), Value(18.0)}; call(G.clamp31_4913, undefined, t79757, uint32_t(3)); })))); }); (num(t79759) * (0.65 + (0.7 * num(wear5_41660)))); }); (t79761 * num(({ const Value t79760[] = {s2_41658, Value(0.85), Value(1.15)}; call(G.between5_4923, undefined, t79760, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_41663, NM(1226), Value(t79762), SITE(49963)); t79762; }); set(car3_41663, NM(1988), Value(t79763), SITE(49964)); t79763; });
(void)({ const double t79764 = 0.0; set(car3_41663, NM(2028), Value(t79764), SITE(49965)); t79764; });
for (Walk t79765(({ const Value t79766[] = {s2_41658, ({ const Value t79767[] = {i_41659}; call(G.canHave_4955, undefined, t79767, uint32_t(1)); })}; call(G.shuffle_4925, undefined, t79766, uint32_t(2)); })); t79765.next();) { Value f3_41664 = t79765.now();
if (truthy(({ const bool t79769 = less(lengthOf(get(car3_41663, NM(1968), SITE(49966)), SITE(49967)), Value(3.0), 0); !t79769 ? Value(t79769) : ({ const Value t79768[] = {s2_41658, Value((0.1 + (0.16 * num(wear5_41660))))}; call(G.hit_4924, undefined, t79768, uint32_t(2)); }); }))) {
{
(void)({ const Value t79770 = get(car3_41663, NM(1968), SITE(49968)); ({ const Value t79771[] = {made(SHAPE(733), {f3_41664, Value(false)})}; invoke(t79770, NM(2), SITE(49969), t79771, uint32_t(1)); }); });
if (equal(f3_41664, TX(2793))) {
(void)({ const double t79772 = Jmin(num(get(car3_41663, NM(1975), SITE(49970))), 18.0); set(car3_41663, NM(1975), Value(t79772), SITE(49971)); t79772; });
}
if (equal(f3_41664, TX(1274))) {
(void)({ const double t79773 = Jmin(num(get(car3_41663, NM(1977), SITE(49972))), 24.0); set(car3_41663, NM(1977), Value(t79773), SITE(49973)); t79773; });
}
if (equal(f3_41664, TX(3071))) {
(void)({ const double t79774 = Jmin(num(get(car3_41663, NM(1893), SITE(49974))), 40.0); set(car3_41663, NM(1893), Value(t79774), SITE(49975)); t79774; });
}
}
}
}
for (Walk t79775(listed({TX(1165), TX(2773), TX(2774), TX(2772), TX(1499)})); t79775.next();) { Value k_41665 = t79775.now();
(void)({ const double t79776 = Jround(num(element(car3_41663, k_41665))); put(car3_41663, k_41665, Value(t79776)); t79776; });
}
(void)({ Value t79778 = get(car3_41663, NM(1742), SITE(49978)); ({ const double t79777 = Jround(num(get(get(car3_41663, NM(1742), SITE(49976)), NM(12), SITE(49977)))); set(t79778, NM(12), Value(t79777), SITE(49979)); t79777; }); });
(void)({ const Value t79781 = ({ const Value t79779[] = {({ const Value t79780 = get(s2_41658, NM(131), SITE(49980)); truthy(t79780) ? t79780 : Value(1.0); }), i_41659, get(car3_41663, NM(49), SITE(49981))}; call(G.coatFor_5006, undefined, t79779, uint32_t(3)); }); set(car3_41663, NM(1049), t79781, SITE(49982)); t79781; });
return car3_41663;
}
Value w5263(const Call& c) { (void)c;  return Value(f5263(c[0], c[1], c[2])); }
// listing 158610
Value f5311(Value s2_41841, Value i_41842, Value wear5_41843) { Globals& G = *now_; 
Value w_41844 = ({ const Value t80389 = wear5_41843; !t80389.none() ? t80389 : ({ const Value t80388[] = {Value((0.15 + (0.7 * f5249(s2_41841))))}; call(G.clamp31_4913, undefined, t80388, uint32_t(1)); }); }); Value car3_41845 = f5263(s2_41841, i_41842, w_41844); double v_41846 = f5265(car3_41845); Value blind_41847 = ({ const Value t80390 = get(car3_41845, NM(1968), SITE(50488)); ({ const Value t80391[] = {Value(function(w5312, "", 2, {s2_41841, i_41842}, 2)), Value(0.0)}; invoke(t80390, NM(459), SITE(50489), t80391, uint32_t(2)); }); });
Value mood_41848 = ({ const Value t80392[] = {s2_41841, listed({TX(3206), TX(228), TX(228), TX(3088)})}; call(G.pick4_4922, undefined, t80392, uint32_t(2)); }); Value ask2_41849 = ({ const Value t80393[] = {Value(({ Value t80395 = add(Value(v_41846), blind_41847); (num(t80395) * num((equal(mood_41848, TX(3088)) ? Value(1.02) : ({ const Value t80394[] = {s2_41841, Value(1.06), Value(1.24)}; call(G.between5_4923, undefined, t80394, uint32_t(3)); })))); }))}; call(G.round52_4918, undefined, t80393, uint32_t(1)); });
return made(SHAPE(814), {Value(({ const Value t80396 = s2_41841; const double t80398 = num(get(t80396, NM(49), SITE(50490))); const double t80399 = (t80398 + 1.0); set(t80396, NM(49), Value(t80399), SITE(50491)); t80398; })), car3_41845, ask2_41849, mood_41848, ({ Value t80401 = add(({ const Value t80400[] = {s2_41841}; call(G.stamp2_5031, undefined, t80400, uint32_t(1)); }), Value(1.0)); add(t80401, Value(std::floor((f5249(s2_41841) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5314(s2_41841, i_41842, mood_41848)});
}
// function 158639
Value w5316(const Call& c) { (void)c;     Value l_41865 = c[0]; 
return element(l_41865, 0.0);
}
// skyFor 159770
Value f5356(Value s2_41997, Value q2_41998) { Globals& G = *now_; 
Value a2_42000 = ({ const Value t80832 = ({ Value t80830 = G.AWAY2_5122; element(t80830, get(q2_41998, NM(1789), SITE(50876))); }); truthy(t80832) ? t80832 : ({ Value t80831 = G.AWAY2_5122; element(t80831, get(q2_41998, NM(1474), SITE(50877))); }); }); const Value t80836 = listOf(({ const Value t80835 = ({ const Value t80834 = a2_42000; truthy(t80834) ? t80834 : ({ Value t80833 = G.HOURS4_5121; element(t80833, get(q2_41998, NM(56), SITE(50878))); }); }); truthy(t80835) ? t80835 : listed({Value(13.0), Value(1.0)}); })); Value h4_42001 = element(t80836, 0.0); Value step4_42002 = element(t80836, 1.0); Value x_42003 = f5357(1.0, s2_41997, q2_41998); Value lots_42004 = listed({listed({TX(3265), Value(0.36)}), listed({TX(3266), Value(0.28)}), listed({TX(3267), Value(0.14)}), listed({TX(3268), Value(0.12)}), listed({TX(3269), Value(0.1)})});
double k_42005 = 0.0; Value y_42006 = f5357(2.0, s2_41997, q2_41998);
while (((k_42005 < 4.0) && less((y_42006 = Value(({ Value t80837 = y_42006; (num(t80837) - num(element(element(lots_42004, k_42005), 1.0))); }))), Value(0.0), 1))) {
(k_42005 = (k_42005 + 1.0));
}
Value sky2_42007 = made(SHAPE(822), {({ const Value t80841 = ({ Value t80839; t80839 = ({ const Value t80840 = a2_42000; if (t80840.none()) goto L80838; element(t80840, 2.0); }); L80838: t80839; }); truthy(t80841) ? t80841 : element(element(lots_42004, k_42005), 0.0); }), ({ const Value t80842[] = {add(h4_42001, Value((0.8 * num(f5357(3.0, s2_41997, q2_41998)))))}; call(G.r2_4914, undefined, t80842, uint32_t(1)); }), step4_42002, TX(2)});
if ((equal(get(q2_41998, NM(56), SITE(50879)), TX(3270)) && equal(get(sky2_42007, NM(4), SITE(50880)), TX(3268)))) {
(void)({ const Value t80843 = TX(3265); set(sky2_42007, NM(4), t80843, SITE(50881)); t80843; });
}
if (truthy(({ const Value t80850 = ({ const Value t80847 = ({ const bool t80844 = equal(get(q2_41998, NM(208), SITE(50882)), TX(3271)); t80844 ? Value(t80844) : get(q2_41998, NM(1789), SITE(50883)); }); truthy(t80847) ? t80847 : ({ const Value t80845 = listed({TX(3270), TX(3272)}); ({ const Value t80846[] = {get(q2_41998, NM(56), SITE(50884))}; invoke(t80845, NM(292), SITE(50885), t80846, uint32_t(1)); }); }); }); truthy(t80850) ? t80850 : ({ const Value t80848 = listed({TX(34), TX(57)}); ({ const Value t80849[] = {get(q2_41998, NM(1474), SITE(50886))}; invoke(t80848, NM(292), SITE(50887), t80849, uint32_t(1)); }); }); }))) {
return sky2_42007;
}
if (equal(get(q2_41998, NM(56), SITE(50888)), TX(3273))) {
{
if (less(x_42003, Value(0.2), 0)) {
(void)({ const Value t80851 = TX(3274); set(sky2_42007, NM(128), t80851, SITE(50889)); t80851; });
}
return sky2_42007;
}
}
if (less(x_42003, Value(0.12), 0)) {
return ({ Obj* t80852 = object(5); copyInto(t80852, sky2_42007); t80852->put(NM(4), TX(3266)); t80852->put(NM(197), ({ const Value t80853[] = {Value((Jmax(num(h4_42001), 17.6) + (0.4 * num(f5357(4.0, s2_41997, q2_41998)))))}; call(G.r2_4914, undefined, t80853, uint32_t(1)); })); t80852->put(NM(413), Value(Jmin(num(step4_42002), 0.8))); t80852->put(NM(128), TX(3275)); Value{t80852}; });
}
if ((less(x_42003, Value(0.16), 0) && equal(get(q2_41998, NM(278), SITE(50890)), TX(3006)))) {
return ({ Obj* t80854 = object(3); copyInto(t80854, sky2_42007); t80854->put(NM(4), TX(3267)); t80854->put(NM(128), TX(3276)); Value{t80854}; });
}
return sky2_42007;
}
// function 161853
Value w5531(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42616 = c.fn->held_()[0];  Value p2_42657 = c[0]; 
return ({ const Value t83350[] = {p2_42657, made(SHAPE(876), {Value(equal(get(s2_42616, NM(2226), SITE(53264)), TX(701)))})}; call(G.pegboard_1717, undefined, t83350, uint32_t(2)); });
}
// function 164007
Value w5718(const Call& c) { (void)c;     Value q3_43288 = c[0]; 
return listed({get(q3_43288, NM(49), SITE(54060)), q3_43288});
}
// function 164118
Value w5737(const Call& c) { Globals& G = *now_; (void)c;   const double W9_43315 = num(c.fn->held_()[0]); const Value R4_43300 = c.fn->held_()[1]; const Value dim15_43303 = c.fn->held_()[2]; const Value D10_43301 = c.fn->held_()[3];  Value p2_43362 = c[0]; 
{ double a2_43363 = (-0.6);
for (; (a2_43363 < (W9_43315 + 0.4)); (void)(a2_43363 = (a2_43363 + 0.21))) {
{
double u_43364 = (num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t84991 = p2_43362; ({ const Value t84992[] = {Value(a2_43363), Value(0.0), Value(0.21), Value(4.9), ({ const Value t84993[] = {({ const Value t84994[] = {({ const Value t84995[] = {get(D10_43301, NM(356), SITE(54226))}; call(G.hex12_5338, undefined, t84995, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_43364)}; call(G.mixc16_5336, undefined, t84994, uint32_t(3)); })}; call(dim15_43303, undefined, t84993, uint32_t(1)); })}; invoke(t84991, NM(152), SITE(54227), t84992, uint32_t(5)); }); });
}
} }
(void)({ const Value t84996 = p2_43362; ({ const Value t84997[] = {Value((-0.6)), Value(0.0), Value((W9_43315 + 1.0)), Value(0.3), ({ const Value t84998[] = {TX(4162)}; call(dim15_43303, undefined, t84998, uint32_t(1)); })}; invoke(t84996, NM(152), SITE(54228), t84997, uint32_t(5)); }); });
return undefined;
}
// shedStar 166044
Value w5863(const Call& c) { Globals& G = *now_; (void)c;     const Value t86211 = c[0]; needObject(t86211); Value P15_43710 = get(t86211, NM(663), SITE(54828)); 
Value X_43711 = get(P15_43710, NM(154), SITE(54829)); double y02_43712 = 0.73; Value r_43713 = ({ const Value t86212[] = {TX(2821), add(X_43711, Value(1.3))}; construct(G.Way2_5242, t86212, uint32_t(2)); }); Value z_43714 = ({ const Value t86213[] = {TX(2840), Value((num(X_43711) - 1.2))}; construct(G.Way2_5242, t86213, uint32_t(2)); }); Value y_43715 = ({ const Value t86214[] = {TX(2925), Value((num(X_43711) - 2.7))}; construct(G.Way2_5242, t86214, uint32_t(2)); });
(void)({ const Value t86225 = ({ const Value t86223 = ({ const Value t86221 = ({ const Value t86219 = ({ const Value t86217 = ({ const Value t86215 = r_43713; ({ const Value t86216[] = {Value((-1.0))}; invoke(t86215, NM(674), SITE(54830), t86216, uint32_t(1)); }); }); ({ const Value t86218[] = {TX(807), Value(2.7)}; invoke(t86217, NM(949), SITE(54831), t86218, uint32_t(2)); }); }); ({ const Value t86220[] = {TX(3977), Value(1.2), made(SHAPE(921), {made(SHAPE(922), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86219, NM(949), SITE(54832), t86220, uint32_t(3)); }); }); ({ const Value t86222[] = {TX(976), Value(9.0)}; invoke(t86221, NM(949), SITE(54833), t86222, uint32_t(2)); }); }); ({ const Value t86224[] = {TX(837), Value(9.0)}; invoke(t86223, NM(949), SITE(54834), t86224, uint32_t(2)); }); }); invoke(t86225, NM(75), SITE(54835), nullptr, uint32_t(0)); });
(void)({ const Value t86236 = ({ const Value t86234 = ({ const Value t86232 = ({ const Value t86230 = ({ const Value t86228 = ({ const Value t86226 = z_43714; ({ const Value t86227[] = {Value((-1.0))}; invoke(t86226, NM(674), SITE(54836), t86227, uint32_t(1)); }); }); ({ const Value t86229[] = {TX(62), Value(2.4)}; invoke(t86228, NM(949), SITE(54837), t86229, uint32_t(2)); }); }); ({ const Value t86231[] = {Value(1.0)}; invoke(t86230, NM(674), SITE(54838), t86231, uint32_t(1)); }); }); ({ const Value t86233[] = {TX(835), Value(2.2)}; invoke(t86232, NM(949), SITE(54839), t86233, uint32_t(2)); }); }); ({ const Value t86235[] = {TX(511), Value(40.0)}; invoke(t86234, NM(949), SITE(54840), t86235, uint32_t(2)); }); }); invoke(t86236, NM(75), SITE(54841), nullptr, uint32_t(0)); });
(void)({ const Value t86245 = ({ const Value t86243 = ({ const Value t86241 = ({ const Value t86239 = ({ const Value t86237 = y_43715; ({ const Value t86238[] = {Value((num(X_43711) - 1.95)), Value(0.9)}; invoke(t86237, NM(945), SITE(54842), t86238, uint32_t(2)); }); }); ({ const Value t86240[] = {Value(1.0)}; invoke(t86239, NM(674), SITE(54843), t86240, uint32_t(1)); }); }); ({ const Value t86242[] = {TX(807), Value(5.4)}; invoke(t86241, NM(949), SITE(54844), t86242, uint32_t(2)); }); }); ({ const Value t86244[] = {TX(4405), Value(40.0)}; invoke(t86243, NM(949), SITE(54845), t86244, uint32_t(2)); }); }); invoke(t86245, NM(75), SITE(54846), nullptr, uint32_t(0)); });
return made(SHAPE(923), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5864, "view", 1, {X_43711, Value(y02_43712)}, 2)), listed({listed({Value(0.2), TX(2840), TX(4406)}), listed({Value(4.0), TX(2840), TX(4407)}), listed({Value(8.2), TX(2821), TX(4412)}), listed({Value(13.5), TX(2840), TX(4414)})}), listed({listed({Value(2.87), TX(667), Value(5.0)}), listed({Value(10.9), TX(1042)})}), Value(function(w5865, "at", 1, {z_43714, r_43713, y_43715, X_43711, Value(y02_43712)}, 0))});
}
// view 166114
Value w5882(const Call& c) { Globals& G = *now_; (void)c;   const double t1_43743 = num(c.fn->held_()[0]); const Value P15_43741 = c.fn->held_()[1];  Value t_43755 = c[0]; 
return (less(t_43755, Value(t1_43743), 0) ? listed({({ const Value t86373[] = {Value((num(get(P15_43741, NM(154), SITE(54907))) - 1.4)), Value((num(get(P15_43741, NM(154), SITE(54908))) - 0.3)), ({ const Value t86374[] = {t_43755, Value(2.0), Value(t1_43743)}; call(G.S19_5401, undefined, t86374, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86373, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_43741, NM(154), SITE(54909))) - 0.2)), Value(1.15), Value(1.35)}));
}
// view 166209
Value w5894(const Call& c) { Globals& G = *now_; (void)c;   const double x02_43793 = num(c.fn->held_()[0]); const double mid5_43795 = num(c.fn->held_()[1]);  Value t_43796 = c[0]; 
return (truthy(({ const Value t86451[] = {t_43796, Value(7.4), Value(10.6)}; call(G.on6_5402, undefined, t86451, uint32_t(3)); })) ? listed({Value((x02_43793 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t86447[] = {Value((mid5_43795 - 0.45)), Value(mid5_43795), ({ const Value t86448[] = {t_43796, Value(4.0), Value(5.4)}; call(G.S19_5401, undefined, t86448, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86447, uint32_t(3)); }), Value(1.15), ({ const Value t86449[] = {Value(1.12), Value(1.3), ({ const Value t86450[] = {t_43796, Value(4.0), Value(5.4)}; call(G.S19_5401, undefined, t86450, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86449, uint32_t(3)); })}));
}
// view 166489
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const bool v_44109 = truthy(c.fn->held_()[0]); const Value X_44110 = c.fn->held_()[1];  Value t_44112 = c[0]; 
return (truthy(({ const bool t86919 = v_44109; !t86919 ? Value(t86919) : ({ const Value t86918[] = {t_44112, Value(4.2), Value(7.6)}; call(G.on6_5402, undefined, t86918, uint32_t(3)); }); })) ? listed({add(X_44110, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_44110, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 169712
Value w6203(const Call& c) { (void)c;   const Value n3_44975 = c.fn->held_()[0];  Value c2_44988 = c[0]; 
return Value(!truthy(({ const Value t88569 = get(n3_44975, NM(1417), SITE(56409)); ({ const Value t88570[] = {Value(function(w6204, "", 1, {c2_44988}, 2))}; invoke(t88569, NM(55), SITE(56410), t88570, uint32_t(1)); }); })));
}
// function 169792
Value w6226(const Call& c) { (void)c;   Box* n3_45072 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_45075 = c[0]; 
return ({ const Value t88660 = p2_45075; ({ const Value t88661[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t88662 = listed({TX(4116), TX(4152), TX(4642), TX(1789), TX(4183)}); element(t88662, Jmod(num(n3_45072->v), 5.0)); }), Value(0.0)}; invoke(t88660, NM(152), SITE(56471), t88661, uint32_t(6)); }); });
}
// function 170118
Value w6253(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_45164 = c.fn->held_()[0]; const Value s2_45165 = c.fn->held_()[1]; const Value n3_45166 = c.fn->held_()[2];   
return f6196(a2_45164, s2_45165, n3_45166, G.coatOf_5007);
}
// function 177881
Value w6300(const Call& c) { Globals& G = *now_; (void)c;     const Value t89437 = listOf(c[0]); Value k_45385 = element(t89437, 0.0); Value v_45386 = element(t89437, 1.0); 
return ({ const Value t89438 = G.host3_5878; ({ const Value t89439[] = {TX(2777), made(SHAPE(1090), {k_45385, v_45386})}; invoke(t89438, NM(2366), SITE(57134), t89439, uint32_t(2)); }); });
}
// clamp 154
Value w6424(const Call& c) { (void)c;     Value x_45721 = c[0]; Value t91265 = c[1]; if (t91265.undef()) t91265 = Value(0.0); Value a2_45722 = t91265; Value t91266 = c[2]; if (t91266.undef()) t91266 = Value(1.0); Value b_45723 = t91266; 
return (less(x_45721, a2_45722, 0) ? a2_45722 : (less(x_45721, b_45723, 1) ? b_45723 : x_45721));
}
// peaks 421
Value w6440(const Call& c) { (void)c;     Value d_45764 = c[0]; 
return ({ const Value t91560 = listed({Value(0.0), Value(1.0)}); ({ const Value t91561[] = {Value(function(w6441, "", 1, {d_45764}, 2))}; invoke(t91560, NM(16), SITE(59518), t91561, uint32_t(1)); }); });
}
// function 1075
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const Value shiftAt_46172 = c.fn->held_()[0]; const Value red_46179 = c.fn->held_()[1]; const Value ratios_46171 = c.fn->held_()[2]; const Value x_46174 = c.fn->held_()[3]; Box* from3_46185 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double vmax_46181 = num(c.fn->held_()[5]); const Value w_46175 = c.fn->held_()[6]; const Value h4_46176 = c.fn->held_()[7]; const double foot8_46178 = num(c.fn->held_()[8]);  Value k_46191 = c[0]; Value g_46192 = c[1]; 
Value r12_46193 = ({ const Value t92443 = element(shiftAt_46172, g_46192); !t92443.none() ? t92443 : red_46179; }); double r0_46194 = (truthy(g_46192) ? ({ double t92445 = (num(({ const Value t92444 = element(shiftAt_46172, (num(g_46192) - 1.0)); !t92444.none() ? t92444 : red_46179; })) * num(k_46191)); (t92445 / num(element(ratios_46171, (num(g_46192) - 1.0)))); }) : 0.0); Value a2_46195 = listed({Value(f6542(f6541(Value(r0_46194), k_46191), vmax_46181, w_46175)), Value(f6543(Value(r0_46194), h4_46176, foot8_46178, red_46179))}); Value b_46196 = listed({Value(f6542(f6541(r12_46193, k_46191), vmax_46181, w_46175)), Value(f6543(r12_46193, h4_46176, foot8_46178, red_46179))});
(void)({ const Value t92446 = get(G.C_30, NM(882), SITE(60319)); set(x_46174, NM(173), t92446, SITE(60320)); t92446; });
(void)({ const double t92447 = 1.8; set(x_46174, NM(177), Value(t92447), SITE(60321)); t92447; });
(void)({ const Value t92448 = x_46174; invoke(t92448, NM(174), SITE(60322), nullptr, uint32_t(0)); });
if (truthy(g_46192)) {
{
(void)({ const Value t92449 = x_46174; ({ const Value t92450[] = {Value(f6542(num(from3_46185->v), vmax_46181, w_46175)), Value(f6543(({ const Value t92451 = element(shiftAt_46172, (num(g_46192) - 1.0)); !t92451.none() ? t92451 : red_46179; }), h4_46176, foot8_46178, red_46179))}; invoke(t92449, NM(181), SITE(60323), t92450, uint32_t(2)); }); });
(void)({ const Value t92452 = x_46174; ({ Arr* t92453 = array(1); spread(t92453, a2_46195); const Value t92453r = invoke(t92452, NM(180), SITE(60324), t92453->a, uint32_t(t92453->n)); keep(t92453); t92453r; }); });
}
} else {
(void)({ const Value t92454 = x_46174; ({ Arr* t92455 = array(1); spread(t92455, a2_46195); const Value t92455r = invoke(t92454, NM(181), SITE(60325), t92455->a, uint32_t(t92455->n)); keep(t92455); t92455r; }); });
}
(void)({ const Value t92456 = x_46174; ({ Arr* t92457 = array(1); spread(t92457, b_46196); const Value t92457r = invoke(t92456, NM(180), SITE(60326), t92457->a, uint32_t(t92457->n)); keep(t92457); t92457r; }); });
(void)({ const Value t92458 = x_46174; invoke(t92458, NM(178), SITE(60327), nullptr, uint32_t(0)); });
(void)(from3_46185->v = Value(f6541(r12_46193, k_46191)));
(void)({ const Value t92459[] = {x_46174, Value(toStr(add(g_46192, Value(1.0)))), Value(((num(({ Value t92460 = element(a2_46195, 0.0); add(t92460, element(b_46196, 0.0)); })) / 2.0) + 6.0)), Value(((num(({ Value t92461 = element(a2_46195, 1.0); add(t92461, element(b_46196, 1.0)); })) / 2.0) + 12.0)), Value(13.0), get(G.C_30, NM(37), SITE(60328)), TX(12), Value(600.0)}; call(G.label_52, undefined, t92459, uint32_t(8)); });
return undefined;
}
// function 2019
Value w6622(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_46719 = c.fn->held_()[0]; const Value clk2_46197 = c.fn->held_()[1]; const Value clamp54_46199 = c.fn->held_()[2]; const Value N8_46724 = c.fn->held_()[3]; const Value hub2_46725 = c.fn->held_()[4];  Value f3_46726 = c[0]; Value i_46727 = c[1]; 
const Value t93799 = listOf(element(get(self, NM(1182), SITE(61124)), i_46727)); Value X_46728 = element(t93799, 0.0); Value y_46729 = element(t93799, 1.0);
(void)({ const Value t93800 = p_46719; ({ const Value t93801[] = {Value((num(X_46728) - 12.0)), y_46729, ({ const Value t93802[] = {Value((110.0 - (90.0 * num(({ const Value t93803[] = {f3_46726, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t93803, uint32_t(3)); })))))}; call(clk2_46197, undefined, t93802, uint32_t(1)); }), TX(5252), Value(33.0), Value(2.4), N8_46724, Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t93800, NM(579), SITE(61125), t93801, uint32_t(9)); }); });
(void)({ const Value t93804 = p_46719; ({ const Value t93805[] = {Value((num(X_46728) - 12.0)), y_46729, Value(6.0), hub2_46725}; invoke(t93804, NM(246), SITE(61126), t93805, uint32_t(4)); }); });
return undefined;
}
// function 2145
Value w6633(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value clamp54_46199 = c.fn->held_()[1]; const Value p_46800 = c.fn->held_()[2]; const Value N8_46805 = c.fn->held_()[3]; const Value l_46806 = c.fn->held_()[4]; const Value q2_46808 = c.fn->held_()[5]; const Value m3_46807 = c.fn->held_()[6];  const Value t93998 = listOf(c[0]); Value f3_46815 = element(t93998, 0.0); Value s2_46816 = element(t93998, 1.0); 
Value w_46817 = ({ const Value t93999[] = {add(s2_46816, Value((76.0 * num(({ const Value t94000[] = {f3_46815, Value((-0.02)), Value(1.02)}; call(clamp54_46199, undefined, t94000, uint32_t(3)); })))))}; call(clk2_46197, undefined, t93999, uint32_t(1)); });
(void)({ const Value t94001 = p_46800; ({ const Value t94002[] = {N8_46805, Value(2.4), add(l_46806, Value(((std::cos(num(w_46817)) * num(q2_46808)) * 0.7))), add(m3_46807, Value(((std::sin(num(w_46817)) * num(q2_46808)) * 0.7))), add(l_46806, Value((std::cos(num(w_46817)) * (num(q2_46808) - 3.0)))), add(m3_46807, Value((std::sin(num(w_46817)) * (num(q2_46808) - 3.0))))}; invoke(t94001, NM(48), SITE(61243), t94002, uint32_t(6)); }); });
return undefined;
}
// live 2823
Value w6689(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_46200 = c.fn->held_()[0]; const Value volt2_46205 = c.fn->held_()[1]; const Value water5_46202 = c.fn->held_()[2]; const Value fuel2_46203 = c.fn->held_()[3]; const Value clk2_46197 = c.fn->held_()[4]; const Value clamp54_46199 = c.fn->held_()[5]; const Value SANS3_46211 = c.fn->held_()[6]; const Value SOFT9_46215 = c.fn->held_()[7]; const Value TOP13_46219 = c.fn->held_()[8]; const Value bodyOf3_46209 = c.fn->held_()[9]; const Value U2_46208 = c.fn->held_()[10];  Value p_47235 = c[0]; Value S37_47236 = c[1]; Value D10_47237 = c[2]; Value v_47238 = c[3]; 
Value t_47239 = get(v_47238, NM(147), SITE(61822)); Value N8_47240 = TX(5320); Value hub2_47241 = TX(5730);
(void)({ const Value t95032 = listed({({ const Value t95028[] = {t_47239}; call(oilP2_46200, undefined, t95028, uint32_t(1)); }), ({ const Value t95029[] = {t_47239}; call(volt2_46205, undefined, t95029, uint32_t(1)); }), ({ const Value t95030[] = {t_47239}; call(water5_46202, undefined, t95030, uint32_t(1)); }), ({ const Value t95031[] = {t_47239, D10_47237}; call(fuel2_46203, undefined, t95031, uint32_t(2)); })}); ({ const Value t95033[] = {Value(function(w6690, "", 2, {p_47235, clk2_46197, clamp54_46199, N8_47240, hub2_47241, self}, 2))}; invoke(t95032, NM(21), SITE(61823), t95033, uint32_t(1)); }); });
(void)({ const Value t95039 = listed({listed({TX(5518), ({ const Value t95034 = get(v_47238, NM(126), SITE(61824)); !truthy(t95034) ? t95034 : Value(!truthy(get(t_47239, NM(2370), SITE(61825)))); })}), listed({TX(5518), ({ const Value t95037 = ({ const Value t95035 = get(v_47238, NM(126), SITE(61826)); !truthy(t95035) ? t95035 : get(t_47239, NM(2370), SITE(61827)); }); !truthy(t95037) ? t95037 : Value(less(({ const Value t95036 = get(t_47239, NM(2530), SITE(61828)); truthy(t95036) ? t95036 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5243), ({ const Value t95038 = get(v_47238, NM(126), SITE(61829)); !truthy(t95038) ? t95038 : Value(!!truthy(get(t_47239, NM(2571), SITE(61830)))); })}), listed({TX(5518), Value(!!truthy(get(t_47239, NM(579), SITE(61831))))})}); ({ const Value t95040[] = {Value(function(w6691, "", 2, {p_47235}, 2))}; invoke(t95039, NM(21), SITE(61832), t95040, uint32_t(1)); }); });
(void)f6546(p_47235, get(v_47238, NM(927), SITE(61833)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT9_46215);
(void)({ const Value t95041 = p_47235; ({ const Value t95042[] = {get(v_47238, NM(35), SITE(61834)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t95043 = v_47238; ({ const Value t95044[] = {TX(5727), TX(5642)}; invoke(t95043, NM(254), SITE(61835), t95044, uint32_t(2)); }); }), ({ Obj* t95045 = object(2); copyInto(t95045, SANS3_46211); t95045->put(NM(2510), Value(16.0)); Value{t95045}; })}; invoke(t95041, NM(2557), SITE(61836), t95042, uint32_t(6)); }); });
for (Walk t95046(listed({listed({Value(58.0), ({ const Value t95048[] = {Value(((-140.0) + (268.0 * num(f6551(v_47238, f6547(D10_47237, TOP13_46219, bodyOf3_46209), clamp54_46199, U2_46208)))))}; call(clk2_46197, undefined, t95048, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t95049 = p_47235; ({ const Value t95050[] = {S37_47236, get(v_47238, NM(0), SITE(61837))}; invoke(t95049, NM(1411), SITE(61838), t95050, uint32_t(2)); }); })})})); t95046.next();) { const Value t95047 = listOf(t95046.now()); Value X_47249 = element(t95047, 0.0); Value w_47250 = element(t95047, 1.0);
{
(void)({ const Value t95051 = p_47235; ({ const Value t95052[] = {X_47249, Value(6.0), w_47250, TX(5223), Value(52.0), Value(3.2), N8_47240, Value(0.0)}; invoke(t95051, NM(579), SITE(61839), t95052, uint32_t(8)); }); });
(void)({ const Value t95053 = p_47235; ({ const Value t95054[] = {X_47249, Value(6.0), Value(10.6), hub2_47241}; invoke(t95053, NM(246), SITE(61840), t95054, uint32_t(4)); }); });
(void)({ const Value t95055 = p_47235; ({ const Value t95056[] = {X_47249, Value(6.0), Value(10.6), Value(0.9), TX(5641)}; invoke(t95055, NM(47), SITE(61841), t95056, uint32_t(5)); }); });
}
}
return undefined;
}
// arc2 3074
Value f6717(Value f3_47400, Value t_47401, Value c2_47402, Value p_47390, Value S37_47391) { 
{ Value r_47403 = f3_47400;
for (; ({ Value t95449 = r_47403; less(t95449, Value((num(t_47401) - 1.0)), 0); }); (void)(r_47403 = add(r_47403, Value(500.0)))) {
(void)({ const Value t95450 = p_47390; ({ const Value t95451[] = {S37_47391, add(r_47403, Value(25.0)), Value(Jmin(num(add(r_47403, Value(475.0))), num(t_47401))), Value(60.5), Value(3.6), c2_47402}; invoke(t95450, NM(929), SITE(62068), t95451, uint32_t(6)); }); });
} }
return undefined;
}
// alias 3233
Value w6731(const Call& c) { Globals& G = *now_; (void)c;     Value t_47505 = c[0]; 
for (Keys t95659(G.ROWS_90); t95659.next();) { Value i_47506 = t95659.now();
if (({ Value t95660 = element(t_47505, element(element(G.ROWS_90, i_47506), 0.0)); !equal(t95660, ({ 0.0; undefined; })); })) {
(void)({ const Value t95661 = global(NM(50), SITE(62191)); ({ const Value t95662[] = {t_47505, i_47506, made(SHAPE(1191), {element(t_47505, element(element(G.ROWS_90, i_47506), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t95661, NM(1515), SITE(62192), t95662, uint32_t(3)); }); });
}
}
return t_47505;
}
// function 4095
Value w6763(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_47715 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_47716 = c.fn->held_()[1]; const Value py2_47717 = c.fn->held_()[2]; const Value h4_47718 = c.fn->held_()[3]; const Value on13_47719 = c.fn->held_()[4]; const Value o_47721 = c.fn->held_()[5];   
return ({ const Value t96007 = self; ({ const Value t96008[] = {s2_47715->v, px3_47716, py2_47717, h4_47718, on13_47719, null, o_47721}; invoke(t96007, NM(850), SITE(62419), t96008, uint32_t(7)); }); });
}
// disc 4116
Value w6764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47734 = c[0]; Value py2_47735 = c[1]; Value r_47736 = c[2]; Value c2_47737 = c[3]; 
if (truthy(({ const Value t96009 = self; ({ const Value t96010[] = {px3_47734, py2_47735}; invoke(t96009, NM(955), SITE(62420), t96010, uint32_t(2)); }); }))) {
return undefined;
}
Value x_47738 = get(self, NM(7), SITE(62421));
(void)({ const Value t96011 = c2_47737; set(x_47738, NM(25), t96011, SITE(62422)); t96011; });
(void)({ const Value t96012 = x_47738; invoke(t96012, NM(174), SITE(62423), nullptr, uint32_t(0)); });
(void)({ const Value t96013 = x_47738; ({ const Value t96014[] = {px3_47734, py2_47735, r_47736, Value(0.0), Value(G.TAU2_99)}; invoke(t96013, NM(190), SITE(62424), t96014, uint32_t(5)); }); });
(void)({ const Value t96015 = x_47738; invoke(t96015, NM(176), SITE(62425), nullptr, uint32_t(0)); });
return undefined;
}
// back 6149
Value w6976(const Call& c) { Globals& G = *now_; (void)c;     Value p_48763 = c[0]; Value S37_48764 = c[1]; 
(void)({ const Value t98998 = p_48763; ({ const Value t98999[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t99000 = p_48763; ({ const Value t99001[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5760), TX(5532)}; invoke(t99000, NM(1092), SITE(64352), t99001, uint32_t(6)); }); }), TX(5880), Value(1.4)}; invoke(t98998, NM(107), SITE(64353), t98999, uint32_t(8)); }); });
(void)({ const Value t99002 = p_48763; ({ const Value t99003[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t99004 = p_48763; ({ const Value t99005[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t99004, NM(1077), SITE(64354), t99005, uint32_t(3)); }); })}; invoke(t99002, NM(107), SITE(64355), t99003, uint32_t(6)); }); });
(void)({ const Value t99006 = p_48763; ({ const Value t99007[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5203)}; invoke(t99006, NM(107), SITE(64356), t99007, uint32_t(6)); }); });
for (Walk t99008(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t99008.next();) { const Value t99009 = listOf(t99008.now()); Value y_48765 = element(t99009, 0.0); Value h4_48766 = element(t99009, 1.0);
{
(void)({ const Value t99010 = p_48763; ({ const Value t99011[] = {Value(38.0), y_48765, Value(70.0), h4_48766, Value(8.0), ({ const Value t99012 = p_48763; ({ const Value t99013[] = {Value(73.0), add(y_48765, Value(20.0)), Value(40.0)}; invoke(t99012, NM(1077), SITE(64357), t99013, uint32_t(3)); }); })}; invoke(t99010, NM(107), SITE(64358), t99011, uint32_t(6)); }); });
(void)({ const Value t99014 = p_48763; ({ const Value t99015[] = {Value(42.0), add(y_48765, Value(4.0)), Value(62.0), Value((num(h4_48766) - 8.0)), Value(5.0), TX(5230)}; invoke(t99014, NM(107), SITE(64359), t99015, uint32_t(6)); }); });
}
}
(void)({ const Value t99016 = p_48763; ({ const Value t99017[] = {TX(5417), Value(73.0), Value((-31.0)), Value(7.4), TX(5813), made(SHAPE(1225), {TX(5663), Value(5.0)})}; invoke(t99016, NM(103), SITE(64360), t99017, uint32_t(6)); }); });
(void)({ const Value t99018 = p_48763; ({ const Value t99019[] = {add(TX(5466), get(S37_48764, NM(2560), SITE(64361))), Value(73.0), Value(53.0), Value(8.0), TX(6303), made(SHAPE(1215), {TX(5663), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t99018, NM(103), SITE(64362), t99019, uint32_t(6)); }); });
(void)({ const Value t99020 = p_48763; ({ const Value t99021[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5542)}; invoke(t99020, NM(229), SITE(64363), t99021, uint32_t(5)); }); });
(void)({ const Value t99022 = p_48763; ({ const Value t99023[] = {Value((Jround((num(get(S37_48764, NM(1126), SITE(64364))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6304), ({ Obj* t99024 = object(2); copyInto(t99024, G.SANS_130); t99024->put(NM(2510), Value(60.0)); Value{t99024}; })}; invoke(t99022, NM(2557), SITE(64365), t99023, uint32_t(6)); }); });
return undefined;
}
// function 6927
Value w7051(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49161 = c.fn->held_()[0]; const Value q2_49162 = c.fn->held_()[1]; const Value f3_49160 = c.fn->held_()[2];  Value i_49163 = c[0]; 
return ({ const Value t100052[] = {element(p_49161, i_49163), element(q2_49162, i_49163), f3_49160}; call(G.mix2_153, undefined, t100052, uint32_t(3)); });
}
// function 7466
Value w7121(const Call& c) { (void)c;     Value c3_49425 = c[0]; 
return ({ const bool t100481 = equal(get(c3_49425, NM(158), SITE(65728)), TX(6433)); !t100481 ? Value(t100481) : get(c3_49425, NM(2017), SITE(65729)); });
}
// function 7471
Value w7122(const Call& c) { (void)c;     Value c3_49427 = c[0]; 
return Value((equal(get(c3_49427, NM(158), SITE(65730)), TX(5148)) && less(get(c3_49427, NM(152), SITE(65731)), Value(7.4), 3)));
}
// function 7623
Value w7140(const Call& c) { (void)c;   const Value g_49503 = c.fn->held_()[0]; const Value ink_49482 = c.fn->held_()[1]; const Value tone3_49474 = c.fn->held_()[2]; const Value glow4_49475 = c.fn->held_()[3];  const Value t100728 = listOf(c[0]); Value a2_49504 = element(t100728, 0.0); Value q2_49505 = element(t100728, 1.0); 
return ({ const Value t100729 = g_49503; ({ const Value t100730[] = {a2_49504, f7138(q2_49505, undefined, undefined, tone3_49474, glow4_49475)}; invoke(t100729, NM(43), SITE(65973), t100730, uint32_t(2)); }); });
}
// n 9761
Value w7365(const Call& c) { (void)c;     Value r_50554 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t103022[] = {Value(4.0)}; call(r_50554, undefined, t103022, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// run 10860
Value w7399(const Call& c) { (void)c;     Value K_50708 = c[0]; Value way3_50709 = c[1]; Value v_50710 = c[2]; Value ph_50711 = c[3]; Value dir_50712 = c[4]; 
return Value((num(dir_50712) * ({ double t103225 = Jmod(num(add(Value(Jmod(({ double t103224 = (num(get(K_50708, NM(148), SITE(68058))) * num(v_50710)); (t103224 + (num(ph_50711) * num(way3_50709))); }), num(way3_50709))), way3_50709)), num(way3_50709)); (t103225 - (num(way3_50709) / 2.0)); })));
}
// lineTo 11142
Value w7412(const Call& c) { Globals& G = *now_; (void)c;     Value x_50760 = c[0]; Value y_50761 = c[1]; 
(void)({ const Value t103303[] = {x_50760, y_50761}; call(G.see_447, undefined, t103303, uint32_t(2)); });
(void)f167(x_50760, y_50761);
return undefined;
}
// plain 11314
Value w7434(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50824 = c[0]; 
(G.off_442 = (G.off_442 + 1.0));
(void)({ const Value t103378 = global(NM(331), SITE(68174)); ({ const Value t103379[] = {Value(1.0)}; invoke(t103378, NM(879), SITE(68175), t103379, uint32_t(1)); }); });
{ Finally fin_103380([&] {
(G.off_442 = (G.off_442 - 1.0));
(void)({ const Value t103381 = global(NM(331), SITE(68176)); ({ const Value t103382[] = {Value((-1.0))}; invoke(t103381, NM(879), SITE(68177), t103382, uint32_t(1)); }); });
});
{
return call(f3_50824, undefined, nullptr, uint32_t(0));
}
}
}
// H6 14367
Value f7735(Value Q4_52366, Value K_52339, Value i_52340) { 
return ({ const Value t107329 = get(K_52339, NM(78), SITE(70779)); ({ const Value t107330[] = {Q4_52366, Value((num(get(i_52340, NM(133), SITE(70780))) - 3.0))}; invoke(t107329, NM(53), SITE(70781), t107330, uint32_t(2)); }); });
}
Value w7735(const Call& c) { (void)c; const Value K_52339 = c.fn->held_()[0]; const Value i_52340 = c.fn->held_()[1]; return Value(f7735(c[0], K_52339, i_52340)); }
// theirs 23811
Value w8374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55919 = c[0]; Value v_55920 = c[1]; 
Value w_55921 = get(get(self, NM(550), SITE(77733)), NM(4), SITE(77734));
double m3_55922 = 9.0;
for (Walk t116790(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t116790.next();) { Value a2_55923 = t116790.now();
(void)(m3_55922 = ({ double t116794 = m3_55922; Jmin(t116794, num(({ const Value t116791[] = {({ const Value t116792 = w_55921; ({ const Value t116793[] = {add(s2_55919, Value((num(a2_55923) * Jmax(0.0, num(v_55920)))))}; invoke(t116792, NM(141), SITE(77735), t116793, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_244, undefined, t116791, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_55922));
}
// function 24000
Value w8387(const Call& c) { (void)c;     Value __56016 = c[0]; Value i_56017 = c[1]; 
return Value((Jmod(num(i_56017), 3.0) < 2.0));
}
// usual 24647
Value w8431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56312 = c[0]; 
Value R4_56313 = ({ Value t118007 = get(get(get(self, NM(4), SITE(79035)), NM(78), SITE(79036)), NM(408), SITE(79037)); element(t118007, get(p_56312, NM(393), SITE(79038))); }); Value v_56314 = (truthy(get(p_56312, NM(124), SITE(79048))) ? get(get(get(self, NM(550), SITE(79039)), NM(927), SITE(79040)), NM(124), SITE(79041)) : (truthy(({ const Value t118010 = get(R4_56313, NM(500), SITE(79046)); !truthy(t118010) ? t118010 : Value(!equal(get(p_56312, NM(428), SITE(79047)), TX(196))); })) ? get(R4_56313, NM(500), SITE(79042)) : ({ const Value t118009 = ({ Value t118008 = get(get(self, NM(550), SITE(79043)), NM(927), SITE(79044)); element(t118008, get(p_56312, NM(428), SITE(79045))); }); truthy(t118009) ? t118009 : Value(25.0); })));
return Value(({ double t118015 = (num(v_56314) * (truthy(get(p_56312, NM(486), SITE(79050))) ? Jmin(1.0, (((num(get(p_56312, NM(486), SITE(79049))) / 3.6) * 1.04) / num(v_56314))) : 1.0)); (t118015 * (1.0 - num(({ const Value t118014 = ({ Value t118012; t118012 = ({ const Value t118013 = get(get(self, NM(4), SITE(79051)), NM(426), SITE(79052)); if (t118013.none()) goto L118011; get(t118013, NM(500), SITE(79053)); }); L118011: t118012; }); truthy(t118014) ? t118014 : Value(0.0); })))); }));
}
// pick 24663
Value w8434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56319 = c[0]; 
Value e_56320 = ({ const Value t118036 = self; ({ const Value t118037[] = {p_56319}; invoke(t118036, NM(2842), SITE(79083), t118037, uint32_t(1)); }); });
if (truthy(({ const bool t118038 = equal(element(e_56320, 0.0), TX(348)); !t118038 ? Value(t118038) : get(get(self, NM(550), SITE(79084)), NM(616), SITE(79085)); }))) {
(void)(e_56320 = ({ Arr* t118039 = array(2); t118039->push(element(({ const Value t118040[] = {({ const Value t118041 = get(get(get(self, NM(550), SITE(79086)), NM(616), SITE(79087)), NM(1417), SITE(79088)); ({ const Value t118042[] = {Value(function(w8435, "", 1, {self}, 2))}; invoke(t118041, NM(52), SITE(79089), t118042, uint32_t(1)); }); }), ({ const Value t118043 = self; invoke(t118043, NM(1295), SITE(79090), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t118040, uint32_t(2)); }), 0.0)); spread(t118039, ({ const Value t118044 = e_56320; ({ const Value t118045[] = {Value(1.0)}; invoke(t118044, NM(226), SITE(79091), t118045, uint32_t(1)); }); })); Value{t118039}; }));
}
return (truthy(({ const bool t118052 = equal(Value(kindOf(element(e_56320, 0.0))), TX(1805)); t118052 ? Value(t118052) : ({ const Value t118051[] = {element(e_56320, 0.0)}; call(G.isCar_860, undefined, t118051, uint32_t(1)); }); })) ? e_56320 : ({ Arr* t118046 = array(2); t118046->push(({ const Value t118048 = ({ Value t118047 = G.STAND_894; element(t118047, element(e_56320, 0.0)); }); truthy(t118048) ? t118048 : TX(2006); })); spread(t118046, ({ const Value t118049 = e_56320; ({ const Value t118050[] = {Value(1.0)}; invoke(t118049, NM(226), SITE(79092), t118050, uint32_t(1)); }); })); Value{t118046}; }));
}
// talk 26064
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value t_56827 = c[0]; 
return made(SHAPE(1412), {listed({Value((0.3 + (0.08 * num(({ const Value t119811[] = {Value((num(t_56827) * 2.3))}; call(G.sin2_1004, undefined, t119811, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t119812[] = {Value((num(t_56827) * 3.1))}; call(G.sin2_1004, undefined, t119812, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t119813[] = {Value((num(t_56827) * 1.7))}; call(G.sin2_1004, undefined, t119813, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t119814[] = {Value(0.0), ({ const Value t119815[] = {Value((num(t_56827) * 1.9))}; call(G.sin2_1004, undefined, t119815, uint32_t(1)); })}; call(G.max2_1007, undefined, t119814, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t119816[] = {Value((num(t_56827) * 2.0))}; call(G.sin2_1004, undefined, t119816, uint32_t(1)); }))))});
}
// work 26078
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value t_56837 = c[0]; 
return made(SHAPE(1409), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t119833[] = {Value((num(t_56837) * 4.0))}; call(G.sin2_1004, undefined, t119833, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t119834[] = {Value(((num(t_56837) * 4.0) + 0.5))}; call(G.sin2_1004, undefined, t119834, uint32_t(1)); })))))}), Value(0.3)});
}
// guitar 26159
Value w8545(const Call& c) { Globals& G = *now_; (void)c;     Value t_56886 = c[0]; 
return made(SHAPE(1427), {listed({Value((0.1 + (0.02 * num(({ const Value t119912[] = {Value((num(t_56886) * 9.0))}; call(G.sin2_1004, undefined, t119912, uint32_t(1)); }))))), Value(((-0.36) + (0.06 * num(({ const Value t119913[] = {Value((num(t_56886) * 9.0))}; call(G.sin2_1004, undefined, t119913, uint32_t(1)); })))))}), listed({Value(0.46), Value(((-0.2) + (0.02 * num(({ const Value t119914[] = {Value((num(t_56886) * 2.0))}; call(G.sin2_1004, undefined, t119914, uint32_t(1)); })))))}), Value((0.16 + (0.06 * num(({ const Value t119915[] = {Value((num(t_56886) * 4.5))}; call(G.sin2_1004, undefined, t119915, uint32_t(1)); }))))), Value(0.04), Value(0.9)});
}
// ready2 29900
Value w8673(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57203 = c[0]; 
if (!truthy(get(q2_57203, NM(1241), SITE(81380)))) {
{
for (Walk t120428(listed({TX(613), TX(563), TX(1447), TX(6768), TX(6769), TX(358)})); t120428.next();) { Value k_57204 = t120428.now();
if (equal(Value(kindOf(element(q2_57203, k_57204))), TX(104))) {
{
if (equal(k_57204, TX(563))) {
{
(void)({ const Value t120429 = element(q2_57203, k_57204); set(q2_57203, NM(871), t120429, SITE(81381)); t120429; });
if (truthy(({ const Value t120431 = ({ const Value t120430 = get(q2_57203, NM(790), SITE(81382)); !truthy(t120430) ? t120430 : get(q2_57203, NM(236), SITE(81383)); }); !truthy(t120431) ? t120431 : get(q2_57203, NM(92), SITE(81384)); }))) {
(void)({ const Value t120433 = ({ const Value t120432[] = {q2_57203}; call(G.reach2_1113, undefined, t120432, uint32_t(1)); }); set(q2_57203, NM(868), t120433, SITE(81385)); t120433; });
}
}
}
if (equal(k_57204, TX(613))) {
(void)({ const Value t120435 = ({ const Value t120434[] = {element(q2_57203, k_57204), get(q2_57203, NM(444), SITE(81386))}; call(G.ridge_1114, undefined, t120434, uint32_t(2)); }); set(q2_57203, NM(562), t120435, SITE(81387)); t120435; });
}
(void)({ const Value t120437 = ({ const Value t120436[] = {element(q2_57203, k_57204)}; call(G.P7_1109, undefined, t120436, uint32_t(1)); }); put(q2_57203, k_57204, t120437); t120437; });
}
}
}
(void)({ const bool t120438 = true; set(q2_57203, NM(1241), Value(t120438), SITE(81388)); t120438; });
}
}
return q2_57203;
}
// lin 30219
Value w8683(const Call& c) { (void)c;     Value v_57249 = c[0]; 
(void)(v_57249 = Value((num(v_57249) / 255.0)));
return Value((less(v_57249, Value(0.04045), 2) ? (num(v_57249) / 12.92) : Jpow((num(add(v_57249, Value(0.055))) / 1.055), 2.4)));
}
// opens 30680
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value x_57505 = c[0]; Value len2_57506 = c[1]; Value mid5_57507 = c[2]; Value things21_57508 = c[3]; 
return Value(!truthy(get(({ Value t121027 = made(SHAPE(1459), {x_57505, get(G.YARD_1160, NM(1411), SITE(81794)), Value(0.0), len2_57506, Value(0.0), Value(1.8)}); Value t121028 = get(G.YARD_1160, NM(887), SITE(81795)); f781(t121027, t121028, mid5_57507, ({ Arr* t121024 = array(2); spread(t121024, things21_57508); t121024->push(made(SHAPE(1458), {({ const Value t121025[] = {add(({ Value t121026 = add(x_57505, Value((num(len2_57506) / 2.0))); add(t121026, Value(G.KEEP3_1162)); }), Value(2.25)), get(G.YARD_1160, NM(1411), SITE(81796)), Value(4.5), Value(1.8)}; call(G.box3_1172, undefined, t121025, uint32_t(4)); })})); Value{t121024}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(883), SITE(81797))));
}
// clamp01 30732
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value x_57543 = c[0]; 
return ({ const Value t121102[] = {Value(0.0), ({ const Value t121103[] = {Value(1.0), x_57543}; call(G.min5_1155, undefined, t121103, uint32_t(2)); })}; call(G.max5_1156, undefined, t121102, uint32_t(2)); });
}
// clamp5 30775
Value w8765(const Call& c) { (void)c;     Value x_57554 = c[0]; Value t121138 = c[1]; if (t121138.undef()) t121138 = Value(0.0); Value a2_57555 = t121138; Value t121139 = c[2]; if (t121139.undef()) t121139 = Value(1.0); Value b_57556 = t121139; 
return (less(x_57554, a2_57555, 0) ? a2_57555 : (less(x_57554, b_57556, 1) ? b_57556 : x_57554));
}
// constructor 30826
Value w8768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_57563 = c[0]; Value spec2_57564 = c[1]; Value seed2_57565 = c[2]; 
(void)({ const Value t121148 = global(NM(50), SITE(81907)); ({ const Value t121149[] = {self, made(SHAPE(1464), {life_57563, spec2_57564, seed2_57565, f785(spec2_57564, seed2_57565), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t121148, NM(443), SITE(81908), t121149, uint32_t(2)); }); });
return self;
}
// function 31587
Value w8823(const Call& c) { (void)c;     Value v_57827 = c[0]; 
return Value((num(v_57827) * 0.8));
}
// function 32335
Value w8884(const Call& c) { (void)c;   const Value x_58082 = c.fn->held_()[0]; const Value len2_58061 = c.fn->held_()[1]; const Value l_58067 = c.fn->held_()[2];  Value g_58083 = c[0]; 
return ({ const bool t122919 = (equal(get(g_58083, NM(537), SITE(83027)), TX(988)) && !truthy(get(g_58083, NM(955), SITE(83028)))); !t122919 ? Value(t122919) : ({ const bool t122918 = ({ double t122915 = std::fabs((num(get(g_58083, NM(941), SITE(83029))) - num(x_58082))); (t122915 < ((num(add(get(g_58083, NM(58), SITE(83030)), len2_58061)) / 2.0) + 0.6)); }); t122918 ? Value(t122918) : ({ const Value t122916 = l_58067; ({ const Value t122917[] = {Value(function(w8885, "", 1, {x_58082}, 2))}; invoke(t122916, NM(55), SITE(83031), t122917, uint32_t(1)); }); }); }); });
}
// past 32460
bool f8894(Value q2_58162, Value hit2_58133, Value g_58112) { 
return (!truthy(get(q2_58162, NM(883), SITE(83503))) || ({ Value t123338 = get(q2_58162, NM(488), SITE(83504)); less(t123338, Value(({ double t123337 = ({ double t123336 = (truthy(hit2_58133) ? ({ Value t123335 = ({ Value t123334 = get(get(hit2_58133, NM(107), SITE(83505)), NM(7), SITE(83506)); add(t123334, get(get(hit2_58133, NM(107), SITE(83507)), NM(120), SITE(83508))); }); (num(t123335) - num(get(g_58112, NM(77), SITE(83509)))); }) : 5.0); (t123336 + (num(get(g_58112, NM(58), SITE(83510))) / 2.0)); }); (t123337 + (truthy(get(get(q2_58162, NM(883), SITE(83511)), NM(356), SITE(83512))) ? 4.0 : 1.0)); })), 1); }));
}
// function 36795
static Sleeper g8984(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_58430 = c.fn->held_()[0]; const Value a2_58428 = c.fn->held_()[1]; const Value b_58429 = c.fn->held_()[2];  
while (truthy(({ const Value t124267 = get(q2_58430, NM(126), SITE(84231)); !truthy(t124267) ? t124267 : Value(!truthy(get(a2_58428, NM(955), SITE(84232)))); }))) {
{
(void)({ const bool t124269 = !!truthy(({ const Value t124268 = get(a2_58428, NM(979), SITE(84233)); truthy(t124268) ? t124268 : get(a2_58428, NM(447), SITE(84234)); })); set(b_58429, NM(979), Value(t124269), SITE(84235)); t124269; });
(void)({ const Value t124271 = ({ Value t124270 = get(a2_58428, NM(7), SITE(84236)); add(t124270, Value((num(get(a2_58428, NM(139), SITE(84237))) * 0.5))); }); set(b_58429, NM(7), t124271, SITE(84238)); t124271; });
(void)({ const double t124272 = (num(get(a2_58428, NM(133), SITE(84239))) - 0.05); set(b_58429, NM(133), Value(t124272), SITE(84240)); t124272; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_58428, NM(955), SITE(84241)))) {
(void)({ const bool t124273 = true; set(b_58429, NM(955), Value(t124273), SITE(84242)); t124273; });
}
co_return undefined;
}
Value w8984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37629
Value w9022(const Call& c) { (void)c;     Value a2_58550 = c[0]; 
return ({ const Value t125238 = a2_58550; ({ const Value t125239[] = {Value(1.0)}; invoke(t125238, NM(951), SITE(84934), t125239, uint32_t(1)); }); });
}
// function 37759
static Sleeper g9034(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58582 = c[0]; 
Value n3_58583 = ({ const Value t125517 = S37_58582; ({ const Value t125518[] = {Value(2.0), Value(3.0)}; invoke(t125517, NM(946), SITE(85126), t125518, uint32_t(2)); }); }); Value l_58584 = Value(array());
{ double i_58585 = 0.0;
for (; less(Value(i_58585), n3_58583, 0); (i_58585 = (i_58585 + 1.0))) {
{
Value a2_58586 = ({ const Value t125520 = S37_58582; ({ const Value t125521[] = {({ const Value t125522 = S37_58582; ({ const Value t125523[] = {TX(762), TX(943), TX(715)}; invoke(t125522, NM(946), SITE(85127), t125523, uint32_t(3)); }); }), TX(12)}; invoke(t125520, NM(947), SITE(85128), t125521, uint32_t(2)); }); });
(void)({ const Value t125524 = a2_58586; const Value t125526 = get(t125524, NM(7), SITE(85129)); const double t125527 = (num(t125526) - (i_58585 * 0.8)); set(t125524, NM(7), Value(t125527), SITE(85130)); t125527; });
(void)({ const Value t125528 = l_58584; ({ const Value t125529[] = {a2_58586}; invoke(t125528, NM(2), SITE(85131), t125529, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t125530 = S37_58582; ({ Arr* t125531 = array(1); spread(t125531, ({ const Value t125532 = l_58584; ({ const Value t125533[] = {Value(function(w9035, "", 2, {S37_58582}, 2))}; invoke(t125532, NM(16), SITE(85132), t125533, uint32_t(1)); }); })); const Value t125531r = invoke(t125530, NM(285), SITE(85133), t125531->a, uint32_t(t125531->n)); keep(t125531); t125531r; }); })});
(void)({ const Value t125534 = l_58584; ({ const Value t125535[] = {Value(function(w9036, "", 1, {}, 2))}; invoke(t125534, NM(21), SITE(85134), t125535, uint32_t(1)); }); });
{ double i_58590 = 0.0;
for (; (i_58590 < 3.0); (i_58590 = (i_58590 + 1.0))) {
{
(void)(co_await Each{({ const Value t125537 = S37_58582; ({ Arr* t125538 = array(2); t125538->push(({ const Value t125539 = element(l_58584, 0.0); ({ const Value t125540[] = {TX(1047), Value(2.6), made(SHAPE(118), {TX(63)})}; invoke(t125539, NM(949), SITE(85135), t125540, uint32_t(3)); }); })); spread(t125538, ({ const Value t125543 = ({ const Value t125541 = l_58584; ({ const Value t125542[] = {Value(1.0)}; invoke(t125541, NM(226), SITE(85136), t125542, uint32_t(1)); }); }); ({ const Value t125544[] = {Value(function(w9037, "", 1, {S37_58582}, 2))}; invoke(t125543, NM(16), SITE(85137), t125544, uint32_t(1)); }); })); const Value t125538r = invoke(t125537, NM(285), SITE(85138), t125538->a, uint32_t(t125538->n)); keep(t125538); t125538r; }); })});
if (truthy(({ const Value t125545 = S37_58582; ({ const Value t125546[] = {Value(0.5)}; invoke(t125545, NM(236), SITE(85139), t125546, uint32_t(1)); }); }))) {
(void)({ const Value t125547 = S37_58582; ({ const Value t125548[] = {TX(989), Value((-20.0)), element(l_58584, 0.0)}; invoke(t125547, NM(930), SITE(85140), t125548, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t125549 = element(l_58584, 0.0); ({ const Value t125550[] = {TX(63), Value(3.0), made(SHAPE(118), {TX(63)})}; invoke(t125549, NM(949), SITE(85141), t125550, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t125551 = S37_58582; ({ Arr* t125552 = array(1); spread(t125552, ({ const Value t125553 = l_58584; ({ const Value t125554[] = {Value(function(w9038, "", 1, {}, 2))}; invoke(t125553, NM(16), SITE(85142), t125554, uint32_t(1)); }); })); const Value t125552r = invoke(t125551, NM(285), SITE(85143), t125552->a, uint32_t(t125552->n)); keep(t125552); t125552r; }); })});
co_return undefined;
}
Value w9034(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9034(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38074
Value w9071(const Call& c) { (void)c;     Value a2_58685 = c[0]; 
return Value(({ const double t126184 = 1.0; set(a2_58685, NM(139), Value(t126184), SITE(85585)); t126184; }));
}
// hx4 38822
Value w9088(const Call& c) { (void)c;     Value s2_58741 = c[0]; 
return ({ const Value t126357 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t126358[] = {Value(function(w9089, "", 1, {s2_58741}, 2))}; invoke(t126357, NM(16), SITE(85717), t126358, uint32_t(1)); }); });
}
// stories 39583
Value w9177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t127448 = lengthOf(({ const Value t127444 = get(self, NM(2901), SITE(86720)); ({ const Value t127445[] = {Value(function(w9178, "", 1, {}, 2))}; invoke(t127444, NM(52), SITE(86721), t127445, uint32_t(1)); }); }), SITE(86722)); add(t127448, lengthOf(({ const Value t127446 = get(get(self, NM(1425), SITE(86723)), NM(198), SITE(86724)); ({ const Value t127447[] = {Value(function(w9179, "", 1, {}, 2))}; invoke(t127446, NM(52), SITE(86725), t127447, uint32_t(1)); }); }), SITE(86726))); });
}
// case 40131
Value w9287(const Call& c) { Globals& G = *now_; (void)c;     Value K_59521 = c[0]; Value a2_59522 = c[1]; Value x_59523 = c[2]; Value y_59524 = c[3]; Value m3_59525 = c[4]; Value t_59526 = c[5]; Value line8_59527 = c[6]; 
return ({ const Value t128359 = ({ const Value t128358[] = {K_59521, a2_59522, x_59523, y_59524, m3_59525, line8_59527}; call(G.pen2_1366, undefined, t128358, uint32_t(6)); }); ({ const Value t128360[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t128361[] = {({ const Value t128362 = get(a2_59522, NM(165), SITE(87416)); truthy(t128362) ? t128362 : TX(6893); })}; call(t_59526, undefined, t128361, uint32_t(1)); })}; invoke(t128359, NM(107), SITE(87417), t128360, uint32_t(5)); }); });
}
// tyre 40179
Value w9302(const Call& c) { Globals& G = *now_; (void)c;     Value K_59636 = c[0]; Value a2_59637 = c[1]; Value x_59638 = c[2]; Value y_59639 = c[3]; Value m3_59640 = c[4]; Value t_59641 = c[5]; Value line8_59642 = c[6]; 
Value P15_59643 = ({ const Value t128458[] = {K_59636, a2_59637, x_59638, y_59639, m3_59640, line8_59642}; call(G.pen2_1366, undefined, t128458, uint32_t(6)); });
(void)({ const Value t128459 = P15_59643; ({ const Value t128460[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t128461[] = {TX(477)}; call(t_59641, undefined, t128461, uint32_t(1)); })}; invoke(t128459, NM(246), SITE(87450), t128460, uint32_t(4)); }); });
(void)({ const Value t128462 = P15_59643; ({ const Value t128463[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t128464[] = {TX(85)}; call(t_59641, undefined, t128464, uint32_t(1)); }), Value(false)}; invoke(t128462, NM(246), SITE(87451), t128463, uint32_t(5)); }); });
return undefined;
}
// draw 43376
Value w9422(const Call& c) { Globals& G = *now_; (void)c;     Value x_60333 = c[0]; Value w_60334 = c[1]; Value h4_60335 = c[2]; Value r_60336 = c[3]; 
(void)({ const Value t130105 = TX(6978); set(x_60333, NM(25), t130105, SITE(88669)); t130105; });
(void)({ const Value t130106 = x_60333; ({ const Value t130107[] = {Value(0.0), Value(0.0), w_60334, h4_60335}; invoke(t130106, NM(44), SITE(88670), t130107, uint32_t(4)); }); });
(void)({ const Value t130108[] = {x_60333, w_60334, h4_60335, r_60336, listed({TX(6979), TX(6980), TX(6981)}), Value(46.0), Value(0.14)}; call(G.cloudy_1441, undefined, t130108, uint32_t(7)); });
{ double i_60337 = 0.0;
for (; (i_60337 < 300.0); (i_60337 = (i_60337 + 1.0))) {
{
(void)({ const Value t130111 = ({ Value t130110 = listed({TX(6982), TX(6983), TX(6984)}); element(t130110, Jmod(i_60337, 3.0)); }); set(x_60333, NM(25), t130111, SITE(88671)); t130111; });
(void)({ const double t130112 = 0.55; set(x_60333, NM(45), Value(t130112), SITE(88672)); t130112; });
(void)({ const Value t130113 = x_60333; invoke(t130113, NM(174), SITE(88673), nullptr, uint32_t(0)); });
(void)({ const Value t130114 = x_60333; ({ const Value t130115[] = {Value((num(call(r_60336, undefined, nullptr, uint32_t(0))) * num(w_60334))), Value((num(h4_60335) * (1.0 - Jpow(num(call(r_60336, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_60336, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t130114, NM(190), SITE(88674), t130115, uint32_t(5)); }); });
(void)({ const Value t130116 = x_60333; invoke(t130116, NM(176), SITE(88675), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t130117 = 1.0; set(x_60333, NM(45), Value(t130117), SITE(88676)); t130117; });
return undefined;
}
// mug 48131
Value w9577(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_1718;
}
// turbo 48145
Value w9591(const Call& c) { Globals& G = *now_; (void)c;      
return G.turbo_1705;
}
// function 48569
Value w9685(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_61034 = c.fn->held_()[0]; const Value j_61033 = c.fn->held_()[1]; const Value dirt2_61041 = c.fn->held_()[2]; const Value area5_61037 = c.fn->held_()[3];  Value h4_61060 = c[0]; 
Value X_61061 = add(S03_61034, Value(({ Value t131578 = ({ const Value t131577[] = {Value(0.0)}; call(h4_61060, undefined, t131577, uint32_t(1)); }); (num(t131578) * G.CELL7_1522); }))); Value o_61062 = ({ Value t131580 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t131580, double(i32((num(({ const Value t131579[] = {Value(1.0)}; call(h4_61060, undefined, t131579, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_61063 = (0.3 + (0.35 * num(({ const Value t131581[] = {Value(2.0)}; call(h4_61060, undefined, t131581, uint32_t(1)); })))); Value id_61064 = ({ double t131584 = (num(j_61033) * 3.0); add(Value(t131584), ({ const Value t131582[] = {Value((num(({ const Value t131583[] = {Value(3.0)}; call(h4_61060, undefined, t131583, uint32_t(1)); })) * 900.0))}; call(G.floor4_1526, undefined, t131582, uint32_t(1)); })); });
if ((!truthy(({ const Value t131585[] = {Value((num(X_61061) - 2.0))}; call(dirt2_61041, undefined, t131585, uint32_t(1)); })) || !truthy(({ const Value t131586[] = {add(X_61061, Value(2.0))}; call(dirt2_61041, undefined, t131586, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t131587[] = {({ const Value t131588 = self; ({ const Value t131589[] = {X_61061, o_61062, Value((r_61063 * 1.2)), Value(2.2), id_61064}; invoke(t131588, NM(1837), SITE(89363), t131589, uint32_t(5)); }); }), Value(1.08), made(SHAPE(223), {Value(1.4)})}; call(area5_61037, undefined, t131587, uint32_t(3)); });
(void)({ const Value t131590[] = {({ const Value t131591 = self; ({ const Value t131592[] = {X_61061, o_61062, Value(r_61063), Value(2.2), id_61064}; invoke(t131591, NM(1837), SITE(89364), t131592, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1565), {Value(1.2), Value(1.0)})}; call(area5_61037, undefined, t131590, uint32_t(3)); });
return undefined;
}
// function 49981
Value w9790(const Call& c) { (void)c;   const Value q2_61818 = c.fn->held_()[0];  Value e_61824 = c[0]; Value i_61825 = c[1]; 
return Value((std::fabs((num(e_61824) - num(element(get(q2_61818, NM(2930), SITE(89754)), i_61825)))) < 5.0));
}
// function 50640
Value w9813(const Call& c) { (void)c;     Value e_61940 = c[0]; 
return Value(less(element(e_61940, 1.0), Value(0.0), 1));
}
// gritted 51066
Value w9839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value w_62131 = get(self, NM(144), SITE(90839)); Value s2_62132 = get(self, NM(77), SITE(90840));
return (truthy(({ const Value t133895 = ({ const Value t133892 = get(self, NM(291), SITE(90843)); truthy(t133892) ? t133892 : Value(!truthy(({ Value t133890; t133890 = ({ const Value t133891 = w_62131; if (t133891.none()) goto L133889; get(t133891, NM(40), SITE(90844)); }); L133889: t133890; }))); }); truthy(t133895) ? t133895 : Value(!truthy(({ const Value t133893 = global(NM(1073), SITE(90845)); ({ const Value t133894[] = {s2_62132}; invoke(t133893, NM(1248), SITE(90846), t133894, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t133883[] = {Value((std::fabs(({ Value t133888 = ({ const Value t133884 = w_62131; ({ const Value t133885[] = {add(s2_62132, Value(20.0))}; invoke(t133884, NM(40), SITE(90841), t133885, uint32_t(1)); }); }); (num(t133888) - num(({ const Value t133886 = w_62131; ({ const Value t133887[] = {Value((num(s2_62132) - 20.0))}; invoke(t133886, NM(40), SITE(90842), t133887, uint32_t(1)); }); }))); })) / 40.0)), Value(0.05), Value(0.09)}; call(G.ease_227, undefined, t133883, uint32_t(3)); }));
}
// when 51175
Value w9854(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62157 = c[0]; 
return Value(({ Value t133959 = ({ const Value t133957[] = {get(q2_62157, NM(146), SITE(90900)), Value(0.3), Value(0.6)}; call(G.ease_227, undefined, t133957, uint32_t(3)); }); (num(t133959) * (1.0 - num(({ const Value t133958[] = {get(q2_62157, NM(146), SITE(90901)), Value(0.85), Value(1.0)}; call(G.ease_227, undefined, t133958, uint32_t(3)); })))); }));
}
// umbrella 51286
Value w9865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62219 = c[0]; Value e_62220 = c[1]; Value c2_62221 = c[2]; Value P15_62222 = c[3]; Value t_62223 = c[4]; 
Value g_62224 = ({ const Value t134140[] = {({ Value t134141 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t134141, double(i32((num(get(e_62220, NM(1018), SITE(91091))) * 4.0)) | i32(0.0))); })}; call(P15_62222, undefined, t134140, uint32_t(1)); });
(void)({ const Value t134142 = c2_62221; ({ const Value t134143[] = {Value(({ double t134144 = ((num(t_62223) * num(get(e_62220, NM(559), SITE(91092)))) * 0.7); (t134144 + (0.6 * std::sin((num(t_62223) * 3.0)))); }))}; invoke(t134142, NM(583), SITE(91093), t134143, uint32_t(1)); }); });
(void)({ const Value t134145 = self; ({ const Value t134146[] = {c2_62221, g_62224, Value(0.0)}; invoke(t134145, NM(483), SITE(91094), t134146, uint32_t(3)); }); });
return undefined;
}
// draw 51562
Value w9884(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62321 = c.fn->held_()[0]; const Value e_62324 = c.fn->held_()[1];   
return ({ const Value t134559 = self; ({ const Value t134560[] = {K_62321, e_62324}; invoke(t134559, NM(967), SITE(91377), t134560, uint32_t(2)); }); });
}
// snowman 51760
Value w9900(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_62376 = c[0]; Value P15_62377 = c[1]; Value r_62378 = c[2]; Value thumb_62379 = c[3]; 
Value w_62380 = get(c2_62376, NM(177), SITE(91541));
(void)({ const Value t134839 = ({ const Value t134838[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P15_62377, undefined, t134838, uint32_t(1)); }); set(c2_62376, NM(25), t134839, SITE(91542)); t134839; });
for (Walk t134840(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t134840.next();) { const Value t134841 = listOf(t134840.now()); Value y_62381 = element(t134841, 0.0); Value R4_62382 = element(t134841, 1.0);
{
(void)({ const Value t134842 = c2_62376; invoke(t134842, NM(174), SITE(91543), nullptr, uint32_t(0)); });
(void)({ const Value t134843 = c2_62376; ({ const Value t134844[] = {Value(0.0), y_62381, R4_62382, Value(0.0), Value(G.TAU27_1657)}; invoke(t134843, NM(190), SITE(91544), t134844, uint32_t(5)); }); });
(void)({ const Value t134845 = c2_62376; invoke(t134845, NM(176), SITE(91545), nullptr, uint32_t(0)); });
(void)({ const double t134846 = (num(w_62380) * 0.7); set(c2_62376, NM(177), Value(t134846), SITE(91546)); t134846; });
(void)({ const Value t134847 = c2_62376; invoke(t134847, NM(178), SITE(91547), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t134849 = ({ const Value t134848[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P15_62377, undefined, t134848, uint32_t(1)); }); set(c2_62376, NM(25), t134849, SITE(91548)); t134849; });
(void)({ const Value t134850 = c2_62376; invoke(t134850, NM(174), SITE(91549), nullptr, uint32_t(0)); });
(void)({ const Value t134851 = c2_62376; ({ const Value t134852[] = {Value(0.2), Value(1.74)}; invoke(t134851, NM(181), SITE(91550), t134852, uint32_t(2)); }); });
(void)({ const Value t134853 = c2_62376; ({ const Value t134854[] = {Value(0.52), Value(1.68)}; invoke(t134853, NM(180), SITE(91551), t134854, uint32_t(2)); }); });
(void)({ const Value t134855 = c2_62376; ({ const Value t134856[] = {Value(0.21), Value(1.64)}; invoke(t134855, NM(180), SITE(91552), t134856, uint32_t(2)); }); });
(void)({ const Value t134857 = c2_62376; invoke(t134857, NM(176), SITE(91553), nullptr, uint32_t(0)); });
(void)({ const Value t134859 = ({ const Value t134858[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P15_62377, undefined, t134858, uint32_t(1)); }); set(c2_62376, NM(25), t134859, SITE(91554)); t134859; });
(void)({ const Value t134860 = c2_62376; invoke(t134860, NM(174), SITE(91555), nullptr, uint32_t(0)); });
(void)({ const Value t134861 = c2_62376; ({ const Value t134862[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_1657)}; invoke(t134861, NM(190), SITE(91556), t134862, uint32_t(5)); }); });
for (Walk t134863(listed({Value(1.05), Value(1.25)})); t134863.next();) { Value y_62383 = t134863.now();
{
(void)({ const Value t134864 = c2_62376; ({ const Value t134865[] = {Value(0.34), y_62383}; invoke(t134864, NM(181), SITE(91557), t134865, uint32_t(2)); }); });
(void)({ const Value t134866 = c2_62376; ({ const Value t134867[] = {Value(0.32), y_62383, Value(0.035), Value(0.0), Value(G.TAU27_1657)}; invoke(t134866, NM(190), SITE(91558), t134867, uint32_t(5)); }); });
}
}
(void)({ const Value t134868 = c2_62376; invoke(t134868, NM(176), SITE(91559), nullptr, uint32_t(0)); });
if (less(r_62378, Value(0.6), 0)) {
{
(void)({ const Value t134869 = c2_62376; ({ const Value t134870[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t134869, NM(44), SITE(91560), t134870, uint32_t(4)); }); });
(void)({ const Value t134871 = c2_62376; ({ const Value t134872[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t134871, NM(44), SITE(91561), t134872, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t134874 = ({ const Value t134873[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P15_62377, undefined, t134873, uint32_t(1)); }); set(c2_62376, NM(25), t134874, SITE(91562)); t134874; });
(void)({ const Value t134875 = c2_62376; invoke(t134875, NM(174), SITE(91563), nullptr, uint32_t(0)); });
(void)({ const Value t134876 = c2_62376; ({ const Value t134877[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t134876, NM(190), SITE(91564), t134877, uint32_t(5)); }); });
(void)({ const Value t134878 = c2_62376; invoke(t134878, NM(176), SITE(91565), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t134880 = ({ const Value t134879[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P15_62377, undefined, t134879, uint32_t(1)); }); set(c2_62376, NM(173), t134880, SITE(91566)); t134880; });
(void)({ const double t134881 = Jmax(0.05, num(w_62380)); set(c2_62376, NM(177), Value(t134881), SITE(91567)); t134881; });
(void)({ const Value t134882 = c2_62376; invoke(t134882, NM(174), SITE(91568), nullptr, uint32_t(0)); });
(void)({ const Value t134883 = c2_62376; ({ const Value t134884[] = {Value((-0.3)), Value(1.3)}; invoke(t134883, NM(181), SITE(91569), t134884, uint32_t(2)); }); });
(void)({ const Value t134885 = c2_62376; ({ const Value t134886[] = {Value((-0.75)), Value(1.05)}; invoke(t134885, NM(180), SITE(91570), t134886, uint32_t(2)); }); });
if (truthy(thumb_62379)) {
{
(void)({ const Value t134887 = c2_62376; ({ const Value t134888[] = {Value(0.3), Value(1.28)}; invoke(t134887, NM(181), SITE(91571), t134888, uint32_t(2)); }); });
(void)({ const Value t134889 = c2_62376; ({ const Value t134890[] = {Value(0.8), Value(1.36)}; invoke(t134889, NM(180), SITE(91572), t134890, uint32_t(2)); }); });
(void)({ const Value t134891 = c2_62376; ({ const Value t134892[] = {Value(0.84), Value(1.58)}; invoke(t134891, NM(180), SITE(91573), t134892, uint32_t(2)); }); });
(void)({ const Value t134893 = c2_62376; ({ const Value t134894[] = {Value(0.8), Value(1.36)}; invoke(t134893, NM(181), SITE(91574), t134894, uint32_t(2)); }); });
(void)({ const Value t134895 = c2_62376; ({ const Value t134896[] = {Value(0.96), Value(1.36)}; invoke(t134895, NM(180), SITE(91575), t134896, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t134897 = c2_62376; ({ const Value t134898[] = {Value(0.3), Value(1.28)}; invoke(t134897, NM(181), SITE(91576), t134898, uint32_t(2)); }); });
(void)({ const Value t134899 = c2_62376; ({ const Value t134900[] = {Value(0.72), Value(1.5)}; invoke(t134899, NM(180), SITE(91577), t134900, uint32_t(2)); }); });
}
}
(void)({ const Value t134901 = c2_62376; invoke(t134901, NM(178), SITE(91578), nullptr, uint32_t(0)); });
return undefined;
}
// bend 52244
Value w9939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_62628 = c[0]; Value i_62629 = c[1]; Value name_62630 = c[2]; 
Value b_62631 = get(self, NM(2319), SITE(92127));
if ((less(b_62631, Value(0.035), 0) && less(b_62631, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_62632 = get(self, NM(148), SITE(92128)); double wave_62633 = ({ double t135523 = (0.72 + (0.38 * std::sin(num(({ double t135521 = ({ double t135520 = (num(x_62628) * 0.013); (t135520 + (num(t_62632) * (less(b_62631, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t135521), get(get(self, NM(799), SITE(92129)), NM(251), SITE(92130))); }))))); (t135523 + (0.14 * std::sin(({ double t135522 = (num(t_62632) * 5.1); (t135522 + (num(i_62629) * 2.3)); })))); });
return Value(({ double t135525 = ((num(b_62631) * 0.62) * wave_62633); (t135525 * num(({ const Value t135524 = element(G.STIFF_1669, name_62630); !t135524.none() ? t135524 : Value(0.8); }))); }));
}
// function 52412
Value w9955(const Call& c) { (void)c;   const double w_62789 = num(c.fn->held_()[0]);  Value q2_62790 = c[0]; 
return add(q2_62790, Value(w_62789));
}
// sunk 52605
Value w9970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62952 = c[0]; Value A3_62953 = c[1]; 
const Value t136115 = K_62952; needObject(t136115); Value c2_62954 = get(t136115, NM(154), SITE(92641)); Value css12_62955 = get(t136115, NM(248), SITE(92642)); Value mixc17_62956 = get(t136115, NM(249), SITE(92643)); Value L3_62957 = get(t136115, NM(186), SITE(92644)); Value PX_62958 = get(t136115, NM(311), SITE(92645)); Value PY_62959 = get(t136115, NM(312), SITE(92646)); Value WHITE33_62960 = get(t136115, NM(1051), SITE(92647)); Value time_62961 = get(t136115, NM(148), SITE(92648));
for (Walk t136116(({ const Value t136117 = get(self, NM(1869), SITE(92649)); truthy(t136117) ? t136117 : Value(array()); })); t136116.next();) { Value q2_62962 = t136116.now();
{
if (((({ Value t136119 = ({ Value t136118 = get(K_62952, NM(872), SITE(92650)); add(t136118, get(A3_62953, NM(58), SITE(92651))); }); less(t136119, get(q2_62962, NM(125), SITE(92652)), 0); }) || ({ double t136121 = ({ Value t136120 = get(K_62952, NM(872), SITE(92653)); (num(t136120) - num(get(A3_62953, NM(58), SITE(92654)))); }); less(Value(t136121), get(q2_62962, NM(522), SITE(92655)), 1); })) || (({ Value t136124 = get(q2_62962, NM(13), SITE(92656)); (num(t136124) - num(({ const Value t136122 = get(self, NM(4), SITE(92657)); ({ const Value t136123[] = {get(K_62952, NM(872), SITE(92658))}; invoke(t136122, NM(40), SITE(92659), t136123, uint32_t(1)); }); }))); }) < 0.03))) {
continue;
}
double z_62963 = (num(get(A3_62953, NM(1427), SITE(92660))) - 1.0); Value y02_62964 = ({ const Value t136125[] = {get(q2_62962, NM(13), SITE(92661)), Value(z_62963)}; call(PY_62959, undefined, t136125, uint32_t(2)); }); Value y12_62965 = ({ const Value t136126[] = {get(q2_62962, NM(13), SITE(92662)), Value(24.5)}; call(PY_62959, undefined, t136126, uint32_t(2)); }); Value g_62966 = ({ const Value t136127 = c2_62954; ({ const Value t136128[] = {Value(0.0), y02_62964, Value(0.0), y12_62965}; invoke(t136127, NM(280), SITE(92663), t136128, uint32_t(4)); }); }); Value mud_62967 = ({ const Value t136129[] = {({ const Value t136130 = L3_62957; ({ const Value t136131[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t136130, NM(282), SITE(92664), t136131, uint32_t(1)); }); }), get(L3_62957, NM(289), SITE(92665)), Value(0.42)}; call(mixc17_62956, undefined, t136129, uint32_t(3)); }); double a2_62968 = ({ Value t136132 = get(K_62952, NM(142), SITE(92666)); Jmax(num(t136132), num(get(q2_62962, NM(125), SITE(92667)))); }); double b_62969 = ({ Value t136133 = get(K_62952, NM(143), SITE(92668)); Jmin(num(t136133), num(get(q2_62962, NM(522), SITE(92669)))); });
(void)({ const Value t136134 = g_62966; ({ const Value t136135[] = {Value(0.0), ({ const Value t136136[] = {mud_62967, Value(0.92)}; call(css12_62955, undefined, t136136, uint32_t(2)); })}; invoke(t136134, NM(43), SITE(92670), t136135, uint32_t(2)); }); });
(void)({ const Value t136137 = g_62966; ({ const Value t136138[] = {Value(1.0), ({ const Value t136139[] = {mud_62967, Value(0.0)}; call(css12_62955, undefined, t136139, uint32_t(2)); })}; invoke(t136137, NM(43), SITE(92671), t136138, uint32_t(2)); }); });
(void)({ const Value t136140 = g_62966; set(c2_62954, NM(25), t136140, SITE(92672)); t136140; });
(void)({ const Value t136141 = c2_62954; invoke(t136141, NM(174), SITE(92673), nullptr, uint32_t(0)); });
(void)({ const Value t136142 = c2_62954; ({ const Value t136143[] = {({ const Value t136144[] = {Value(a2_62968), Value(z_62963)}; call(PX_62958, undefined, t136144, uint32_t(2)); }), ({ const Value t136145[] = {get(q2_62962, NM(13), SITE(92674)), Value(z_62963)}; call(PY_62959, undefined, t136145, uint32_t(2)); })}; invoke(t136142, NM(181), SITE(92675), t136143, uint32_t(2)); }); });
for (Walk t136146(((b_62969 > a2_62968) ? ({ const Value t136147 = K_62952; ({ const Value t136148[] = {Value(a2_62968), Value(b_62969), Value(1.2)}; invoke(t136147, NM(383), SITE(92676), t136148, uint32_t(3)); }); }) : Value(array()))); t136146.next();) { Value X2_62973 = t136146.now();
{
(void)({ const Value t136149 = c2_62954; ({ const Value t136150[] = {({ const Value t136151[] = {X2_62973, Value(z_62963)}; call(PX_62958, undefined, t136151, uint32_t(2)); }), add(y02_62964, Value((0.7 * std::sin(({ double t136152 = (num(X2_62973) * 1.3); (t136152 + (num(time_62961) * 3.0)); })))))}; invoke(t136149, NM(180), SITE(92677), t136150, uint32_t(2)); }); });
}
}
(void)({ const Value t136153 = c2_62954; ({ const Value t136154[] = {({ const Value t136155[] = {Value(b_62969), Value(24.5)}; call(PX_62958, undefined, t136155, uint32_t(2)); }), y12_62965}; invoke(t136153, NM(180), SITE(92678), t136154, uint32_t(2)); }); });
(void)({ const Value t136156 = c2_62954; ({ const Value t136157[] = {({ const Value t136158[] = {Value(a2_62968), Value(24.5)}; call(PX_62958, undefined, t136158, uint32_t(2)); }), y12_62965}; invoke(t136156, NM(180), SITE(92679), t136157, uint32_t(2)); }); });
(void)({ const Value t136159 = c2_62954; invoke(t136159, NM(179), SITE(92680), nullptr, uint32_t(0)); });
(void)({ const Value t136160 = c2_62954; invoke(t136160, NM(176), SITE(92681), nullptr, uint32_t(0)); });
(void)({ const Value t136163 = ({ const Value t136161[] = {({ const Value t136162[] = {get(L3_62957, NM(289), SITE(92682)), WHITE33_62960, Value(0.5)}; call(mixc17_62956, undefined, t136162, uint32_t(3)); }), Value(0.5)}; call(css12_62955, undefined, t136161, uint32_t(2)); }); set(c2_62954, NM(173), t136163, SITE(92683)); t136163; });
(void)({ const double t136164 = 0.9; set(c2_62954, NM(177), Value(t136164), SITE(92684)); t136164; });
(void)({ const Value t136165 = c2_62954; invoke(t136165, NM(174), SITE(92685), nullptr, uint32_t(0)); });
Value m3_62970 = get(A3_62953, NM(872), SITE(92686)); Value v_62971 = ({ const Value t136166[] = {Value((num(get(K_62952, NM(182), SITE(92687))) / 12.0))}; call(G.clamp4_224, undefined, t136166, uint32_t(1)); }); Value X_62972 = ({ Value t136167 = get(A3_62953, NM(1214), SITE(92688)); add(t136167, Value(((num(get(A3_62953, NM(58), SITE(92689))) * 0.5) * num(m3_62970)))); });
(void)({ const Value t136168 = c2_62954; ({ const Value t136169[] = {add(X_62972, Value((((6.0 * num(v_62971)) * num(m3_62970)) * 0.3))), Value((num(y02_62964) - 1.0))}; invoke(t136168, NM(181), SITE(92690), t136169, uint32_t(2)); }); });
(void)({ const Value t136170 = c2_62954; ({ const Value t136171[] = {X_62972, add(y02_62964, Value(1.0)), Value((num(X_62972) - ((num(get(A3_62953, NM(58), SITE(92691))) * num(m3_62970)) * 1.1))), ({ Value t136172 = add(y02_62964, Value(3.0)); add(t136172, Value((5.0 * num(v_62971)))); })}; invoke(t136170, NM(227), SITE(92692), t136171, uint32_t(4)); }); });
(void)({ const Value t136173 = c2_62954; invoke(t136173, NM(178), SITE(92693), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sign 52682
Value w9977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63032 = c[0]; Value X_63033 = c[1]; 
const Value t136258 = K_63032; needObject(t136258); Value c2_63034 = get(t136258, NM(154), SITE(92792)); Value css12_63035 = get(t136258, NM(248), SITE(92793)); Value PX_63036 = get(t136258, NM(311), SITE(92794)); Value PY_63037 = get(t136258, NM(312), SITE(92795)); Value world_63038 = get(t136258, NM(144), SITE(92796)); Value f3_63039 = get(t136258, NM(196), SITE(92797)); Value dz_63040 = get(t136258, NM(300), SITE(92798)); Value L3_63041 = get(t136258, NM(186), SITE(92799)); Value WHITE33_63042 = get(t136258, NM(1051), SITE(92800)); Value BLACK22_63043 = get(t136258, NM(1052), SITE(92801)); double z_63044 = 26.6; double m3_63045 = (num(f3_63039) / num(add(Value(z_63044), dz_63040))); Value x_63046 = ({ const Value t136259[] = {X_63033, Value(z_63044)}; call(PX_63036, undefined, t136259, uint32_t(2)); }); Value y_63047 = ({ const Value t136260[] = {({ const Value t136261 = world_63038; ({ const Value t136262[] = {X_63033}; invoke(t136261, NM(40), SITE(92802), t136262, uint32_t(1)); }); }), Value(z_63044)}; call(PY_63037, undefined, t136260, uint32_t(2)); });
if ((less(x_63046, Value((num(get(get(K_63032, NM(107), SITE(92803)), NM(7), SITE(92804))) - 30.0)), 0) || less(x_63046, add(get(K_63032, NM(315), SITE(92805)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t136264 = ({ const Value t136263[] = {get(K_63032, NM(48), SITE(92806)), Value(0.9)}; call(css12_63035, undefined, t136263, uint32_t(2)); }); set(c2_63034, NM(173), t136264, SITE(92807)); t136264; });
(void)({ const double t136265 = 1.5; set(c2_63034, NM(177), Value(t136265), SITE(92808)); t136265; });
(void)({ const Value t136266 = c2_63034; invoke(t136266, NM(174), SITE(92809), nullptr, uint32_t(0)); });
(void)({ const Value t136267 = c2_63034; ({ const Value t136268[] = {x_63046, y_63047}; invoke(t136267, NM(181), SITE(92810), t136268, uint32_t(2)); }); });
(void)({ const Value t136269 = c2_63034; ({ const Value t136270[] = {x_63046, Value((num(y_63047) - (1.3 * m3_63045)))}; invoke(t136269, NM(180), SITE(92811), t136270, uint32_t(2)); }); });
(void)({ const Value t136271 = c2_63034; invoke(t136271, NM(178), SITE(92812), nullptr, uint32_t(0)); });
double r_63048 = (0.62 * m3_63045); double Y_63049 = (num(y_63047) - (1.75 * m3_63045)); double lum2_63050 = (0.45 + (0.55 * ({ Value t136272 = get(L3_63041, NM(278), SITE(92813)); Jmax(num(t136272), (truthy(get(K_63032, NM(273), SITE(92814))) ? 0.7 : 0.0)); })));
(void)({ const Value t136273 = TX(86); set(c2_63034, NM(171), t136273, SITE(92815)); t136273; });
(void)({ const Value t136274 = c2_63034; invoke(t136274, NM(174), SITE(92816), nullptr, uint32_t(0)); });
{ double i_63051 = 0.0;
for (; (i_63051 < 3.0); (i_63051 = (i_63051 + 1.0))) {
{
double a2_63052 = (((-M_PI) / 2.0) + (({ double t136276 = i_63051; (t136276 * G.TAU28_1666); }) / 3.0));
(void)({ const Value t136277 = c2_63034; const Value t136278 = element(t136277, (truthy(i_63051) ? TX(106) : TX(107))); ({ const Value t136279[] = {add(x_63046, Value((std::cos(a2_63052) * r_63048))), Value((Y_63049 + (std::sin(a2_63052) * r_63048)))}; call(t136278, t136277, t136279, uint32_t(2)); }); });
}
} }
(void)({ const Value t136280 = c2_63034; invoke(t136280, NM(179), SITE(92817), nullptr, uint32_t(0)); });
(void)({ const Value t136282 = ({ const Value t136281[] = {listed({Value((238.0 * lum2_63050)), Value((238.0 * lum2_63050)), Value((232.0 * lum2_63050))})}; call(css12_63035, undefined, t136281, uint32_t(1)); }); set(c2_63034, NM(25), t136282, SITE(92818)); t136282; });
(void)({ const Value t136283 = c2_63034; invoke(t136283, NM(176), SITE(92819), nullptr, uint32_t(0)); });
(void)({ const Value t136285 = ({ const Value t136284[] = {listed({Value((206.0 * lum2_63050)), Value((44.0 * lum2_63050)), Value((38.0 * lum2_63050))})}; call(css12_63035, undefined, t136284, uint32_t(1)); }); set(c2_63034, NM(173), t136285, SITE(92820)); t136285; });
(void)({ const double t136286 = (0.15 * m3_63045); set(c2_63034, NM(177), Value(t136286), SITE(92821)); t136286; });
(void)({ const Value t136287 = c2_63034; invoke(t136287, NM(178), SITE(92822), nullptr, uint32_t(0)); });
(void)({ const Value t136289 = ({ const Value t136288[] = {BLACK22_63043, Value(0.9)}; call(css12_63035, undefined, t136288, uint32_t(2)); }); set(c2_63034, NM(173), t136289, SITE(92823)); t136289; });
(void)({ const double t136290 = Jmax(1.0, (0.07 * m3_63045)); set(c2_63034, NM(177), Value(t136290), SITE(92824)); t136290; });
(void)({ const Value t136291 = c2_63034; invoke(t136291, NM(174), SITE(92825), nullptr, uint32_t(0)); });
for (Walk t136292(listed({Value(0.02), Value(0.2)})); t136292.next();) { Value e_63053 = t136292.now();
{
(void)({ const Value t136293 = c2_63034; ({ const Value t136294[] = {Value((num(x_63046) - (r_63048 * 0.42))), Value((Y_63049 + (r_63048 * num(e_63053))))}; invoke(t136293, NM(181), SITE(92826), t136294, uint32_t(2)); }); });
(void)({ const Value t136295 = c2_63034; ({ const Value t136296[] = {Value((num(x_63046) - (r_63048 * 0.2))), Value((Y_63049 + (r_63048 * (num(e_63053) - 0.14)))), x_63046, Value((Y_63049 + (r_63048 * num(e_63053))))}; invoke(t136295, NM(227), SITE(92827), t136296, uint32_t(4)); }); });
(void)({ const Value t136297 = c2_63034; ({ const Value t136298[] = {add(x_63046, Value((r_63048 * 0.2))), Value((Y_63049 + (r_63048 * num(add(e_63053, Value(0.14)))))), add(x_63046, Value((r_63048 * 0.42))), Value((Y_63049 + (r_63048 * num(e_63053))))}; invoke(t136297, NM(227), SITE(92828), t136298, uint32_t(4)); }); });
}
}
(void)({ const Value t136299 = c2_63034; invoke(t136299, NM(178), SITE(92829), nullptr, uint32_t(0)); });
return undefined;
}
// function 53141
Value w10007(const Call& c) { (void)c;   const Value x_63500 = c.fn->held_()[0];  Value p_63501 = c[0]; Value i_63502 = c[1]; 
return (truthy(i_63502) ? ({ const Value t136989 = x_63500; ({ const Value t136990[] = {element(p_63501, 0.0), element(p_63501, 1.0)}; invoke(t136989, NM(180), SITE(93384), t136990, uint32_t(2)); }); }) : ({ const Value t136991 = x_63500; ({ const Value t136992[] = {element(p_63501, 0.0), element(p_63501, 1.0)}; invoke(t136991, NM(181), SITE(93385), t136992, uint32_t(2)); }); }));
}
// function 54127
Value w10137(const Call& c) { (void)c;   const double L3_63932 = num(c.fn->held_()[0]); const Value R4_63930 = c.fn->held_()[1]; const bool late3_63933 = truthy(c.fn->held_()[2]);  Value p2_63938 = c[0]; 
{ double a2_63939 = (-0.3);
for (; (a2_63939 < (L3_63932 + 0.4)); (void)(a2_63939 = (a2_63939 + 0.55))) {
(void)({ const Value t138142 = p2_63938; ({ const Value t138143[] = {Value(a2_63939), Value((0.12 + (num(call(R4_63930, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f10136(TX(7272), TX(7273), late3_63933), Value(0.0)}; invoke(t138142, NM(137), SITE(94045), t138143, uint32_t(5)); }); });
} }
(void)({ const Value t138144 = p2_63938; ({ const Value t138145[] = {Value(0.0), Value(0.0), Value(L3_63932), Value(0.2), f10136(TX(7274), TX(7275), late3_63933), Value(0.0)}; invoke(t138144, NM(152), SITE(94046), t138145, uint32_t(6)); }); });
for (Walk t138146(listed({listed({Value(0.5), TX(7276), TX(7277)}), listed({Value(1.35), TX(1789), TX(2)}), listed({Value(2.2), TX(4642), TX(7278)})})); t138146.next();) { const Value t138147 = listOf(t138146.now()); Value a2_63940 = element(t138147, 0.0); Value c2_63941 = element(t138147, 1.0); Value t_63942 = element(t138147, 2.0);
(void)({ const Value t138148 = p2_63938; ({ const Value t138149[] = {a2_63940, Value(0.18), Value(function(w10138, "", 1, {c2_63941, t_63942, Value(late3_63933)}, 2))}; invoke(t138148, NM(447), SITE(94047), t138149, uint32_t(3)); }); });
}
(void)({ const Value t138150 = p2_63938; ({ const Value t138151[] = {Value((L3_63932 * 0.56)), Value(0.2), Value(function(w10139, "", 1, {Value(late3_63933)}, 2))}; invoke(t138150, NM(447), SITE(94048), t138151, uint32_t(3)); }); });
(void)({ const Value t138152 = p2_63938; ({ const Value t138153[] = {Value((L3_63932 - 0.75)), Value(0.2), Value(function(w10140, "", 1, {}, 2))}; invoke(t138152, NM(447), SITE(94049), t138153, uint32_t(3)); }); });
{ double a2_63946 = 0.0;
for (; (a2_63946 < L3_63932); (void)(a2_63946 = (a2_63946 + 0.28))) {
{
Value c2_63947 = ({ Value t138155 = listed({TX(7276), TX(4715), TX(4642)}); element(t138155, Jmod(Jround((a2_63946 / 0.28)), 3.0)); });
(void)({ const Value t138156 = p2_63938; ({ const Value t138157[] = {listed({listed({Value(a2_63946), Value((1.52 + (0.05 * std::sin((a2_63946 * 2.0)))))}), listed({Value((a2_63946 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_63946 * 2.0)))))}), listed({Value((a2_63946 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_63946 * 2.0)))))})}), f10136(c2_63947, TX(7279), late3_63933), Value(0.0)}; invoke(t138156, NM(236), SITE(94050), t138157, uint32_t(3)); }); });
}
} }
return undefined;
}
// roll 54764
Value w10171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_64025 = c[0]; Value kind3_64026 = c[1]; Value X_64027 = c[2]; Value z_64028 = c[3]; Value v_64029 = c[4]; Value ds_64030 = c[5]; Value much2_64031 = c[6]; Value col_64032 = c[7]; Value dir_64033 = c[8]; 
Value rnd5_64034 = get(self, NM(1295), SITE(94144)); Value H6_64035 = element(G.HOW4_1791, kind3_64026); double a2_64036 = std::fabs(num(v_64029)); double q2_64037 = (num(({ const Value t138347[] = {Value(((a2_64036 - 3.0) / 16.0))}; call(G.clamp10_1787, undefined, t138347, uint32_t(1)); })) * num(much2_64031)); Value e_64038 = ({ const Value t138350 = ({ const Value t138348 = get(self, NM(2798), SITE(94145)); ({ const Value t138349[] = {who4_64025}; invoke(t138348, NM(191), SITE(94146), t138349, uint32_t(1)); }); }); truthy(t138350) ? t138350 : listed({call(rnd5_64034, undefined, nullptr, uint32_t(0)), call(rnd5_64034, undefined, nullptr, uint32_t(0))}); });
if ((q2_64037 <= 0.0)) {
return undefined;
}
(void)({ const Value t138351 = e_64038; const Value t138352 = Value(0.0); const Value t138353 = element(t138351, t138352); const Value t138354 = add(t138353, Value(((num(get(H6_64035, NM(695), SITE(94147))) * num(ds_64030)) * q2_64037))); put(t138351, t138352, t138354); t138354; });
(void)({ const Value t138355 = e_64038; const Value t138356 = Value(1.0); const Value t138357 = element(t138355, t138356); const Value t138358 = add(t138357, Value(((num(get(H6_64035, NM(3001), SITE(94148))) * num(ds_64030)) * q2_64037))); put(t138355, t138356, t138358); t138358; });
(void)({ const Value t138359 = get(self, NM(2798), SITE(94149)); ({ const Value t138360[] = {who4_64025, e_64038}; invoke(t138359, NM(194), SITE(94150), t138360, uint32_t(2)); }); });
if (less(get(get(self, NM(2798), SITE(94151)), NM(192), SITE(94152)), Value(80.0), 1)) {
(void)({ const Value t138361 = get(self, NM(2798), SITE(94153)); invoke(t138361, NM(193), SITE(94154), nullptr, uint32_t(0)); });
}
Value put7_64039 = Value(function(w10172, "put7", 2, {rnd5_64034, ds_64030, kind3_64026, Value(a2_64036), H6_64035, X_64027, dir_64033, z_64028, v_64029, col_64032, self}, 2));
for (Walk t138362(listed({Value(0.0), Value(1.0)})); t138362.next();) { Value i_64047 = t138362.now();
{
double n3_64048 = 0.0;
while (less(element(e_64038, i_64047), Value(0.0), 1)) {
{
(void)({ const Value t138363 = e_64038; const Value t138364 = i_64047; const Value t138365 = element(t138363, t138364); const double t138366 = (num(t138365) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_64034, undefined, nullptr, uint32_t(0))))))))); put(t138363, t138364, Value(t138366)); t138366; });
(n3_64048 = (n3_64048 + 1.0));
}
}
if (truthy(n3_64048)) {
(void)({ const Value t138367[] = {Value(equal(i_64047, Value(1.0))), Value(Jmin(n3_64048, 9.0))}; call(put7_64039, undefined, t138367, uint32_t(2)); });
}
}
}
return undefined;
}
// function 55606
Value w10209(const Call& c) { Globals& G = *now_; (void)c;     Value r_64312 = c[0]; 
return ({ Arr* t138818 = array(2); spread(t138818, ({ const Value t138819[] = {({ const Value t138820[] = {element(r_64312, 1.0)}; call(G.hex3_1812, undefined, t138820, uint32_t(1)); })}; call(G.lab_1824, undefined, t138819, uint32_t(1)); })); spread(t138818, ({ const Value t138821[] = {({ const Value t138822[] = {element(r_64312, 2.0)}; call(G.hex3_1812, undefined, t138822, uint32_t(1)); })}; call(G.lab_1824, undefined, t138821, uint32_t(1)); })); Value{t138818}; });
}
// function 56246
Value w10247(const Call& c) { (void)c;   const Value turn5_64442 = c.fn->held_()[0]; const Value X_64444 = c.fn->held_()[1]; const Value paint4_64443 = c.fn->held_()[2];   
return ({ const Value t139151[] = {X_64444, paint4_64443}; call(turn5_64442, undefined, t139151, uint32_t(2)); });
}
// gorgeAt 56554
Value w10254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_64511 = c[0]; Value z_64512 = c[1]; Value side7_64513 = c[2]; 
double id_64514 = double(i32(num(get(b_64511, NM(77), SITE(94763)))) | i32(0.0)); double half5_64515 = ({ double t139301 = (num(get(b_64511, NM(58), SITE(94764))) / 2.0); (t139301 + ((num(z_64512) - 60.0) * 0.06)); }); double sg_64516 = (less(side7_64513, Value(0.0), 1) ? 20.0 : 0.0); Value zz_64517 = (less(side7_64513, Value(0.0), 1) ? Value((num(z_64512) - 13.0)) : z_64512); Value far7_64518 = ({ const Value t139302[] = {zz_64517, Value(35.0), Value(54.0)}; call(G.ease_227, undefined, t139302, uint32_t(3)); }); double lz_64519 = std::log(Jmax(20.0, num(zz_64517))); Value l_64520 = listed({({ const Value t139303 = self; ({ const Value t139304[] = {b_64511, z_64512, side7_64513}; invoke(t139303, NM(669), SITE(94765), t139304, uint32_t(3)); }); })});
for (Walk t139305(listed({Value(0.0), Value(10.0)})); t139305.next();) { Value e_64521 = t139305.now();
{

(void)({ const Value t139306 = l_64520; ({ const Value t139307[] = {Value(({ double t139316 = (half5_64515 * (1.0 + (num(far7_64518) * ({ double t139312 = ({ double t139310 = (0.14 + (0.3 * num(({ const Value t139308[] = {z_64512, Value(60.0), Value(300.0)}; call(G.ease_227, undefined, t139308, uint32_t(3)); })))); (t139310 + (0.34 * num(({ const Value t139309[] = {Value(id_64514), f10255(0.0, sg_64516, e_64521), Value((lz_64519 * 2.6))}; call(G.noise_229, undefined, t139309, uint32_t(3)); })))); }); (t139312 + (0.24 * num(({ const Value t139311[] = {Value(id_64514), f10255(1.0, sg_64516, e_64521), Value((lz_64519 * 6.5))}; call(G.noise_229, undefined, t139311, uint32_t(3)); })))); })))); (t139316 + ({ Value t139315 = ({ const Value t139313[] = {zz_64517, Value(38.0), Value(45.0)}; call(G.ease_227, undefined, t139313, uint32_t(3)); }); (num(t139315) * (2.5 + (5.0 * num(({ const Value t139314[] = {Value(id_64514), f10255(9.0, sg_64516, e_64521), Value((num(zz_64517) / 13.0))}; call(G.noise_229, undefined, t139314, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t139317[] = {Value(id_64514), f10255(4.0, sg_64516, e_64521), Value((lz_64519 * 3.4))}; call(G.noise_229, undefined, t139317, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t139318[] = {Value(id_64514), f10255(5.0, sg_64516, e_64521), Value((lz_64519 * 4.2))}; call(G.noise_229, undefined, t139318, uint32_t(3)); })))))}; invoke(t139306, NM(2), SITE(94766), t139307, uint32_t(3)); }); });
}
}
for (Walk t139319(listed({Value(0.0), Value(10.0)})); t139319.next();) { Value e_64524 = t139319.now();
{
(void)({ const Value t139320 = l_64520; ({ const Value t139321[] = {Value(({ double t139324 = (0.4 * num(({ const Value t139322[] = {Value(id_64514), add(Value((1742.0 + sg_64516)), e_64524), Value((num(zz_64517) / 70.0))}; call(G.noise_229, undefined, t139322, uint32_t(3)); }))); (t139324 + (((less(({ const Value t139323[] = {Value(id_64514), add(Value((1744.0 + sg_64516)), e_64524)}; call(G.hash_228, undefined, t139323, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_64517)) / 62.0)); }))}; invoke(t139320, NM(2), SITE(94767), t139321, uint32_t(1)); }); });
{ double q2_64525 = 0.0;
for (; (q2_64525 < 6.0); (q2_64525 = (q2_64525 + 1.0))) {
(void)({ const Value t139326 = l_64520; ({ const Value t139327[] = {({ const Value t139328[] = {({ const Value t139329[] = {Value(id_64514), ({ Value t139330 = add(Value((1743.0 + sg_64516)), e_64524); add(t139330, Value(double(i32(q2_64525) & i32(3.0)))); }), Value(({ double t139331 = (num(zz_64517) / 31.0); (t139331 + (q2_64525 * 9.7)); }))}; call(G.noise_229, undefined, t139329, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_227, undefined, t139328, uint32_t(3)); })}; invoke(t139326, NM(2), SITE(94768), t139327, uint32_t(1)); }); });
} }
}
}
return l_64520;
}
// topOf 56986
Value w10303(const Call& c) { Globals& G = *now_; (void)c;     Value l_64850 = c[0]; 
Value y_64851 = ({ const Value t139925 = G.TOPS3_1916; ({ const Value t139926[] = {l_64850}; invoke(t139925, NM(191), SITE(95160), t139926, uint32_t(1)); }); });
if (({ Value t139927 = y_64851; equal(t139927, ({ 0.0; undefined; })); })) {
{
(void)(y_64851 = Value(1.0));
for (Walk t139928(({ const Value t139929 = get(l_64850, NM(223), SITE(95161)); truthy(t139929) ? t139929 : Value(array()); })); t139928.next();) { Value q2_64852 = t139928.now();
if (less(lengthOf(q2_64852, SITE(95162)), Value(5.0), 1)) {
{ double i_64853 = 0.0;
for (; ({ double t139931 = i_64853; less(Value(t139931), lengthOf(q2_64852, SITE(95163)), 0); }); (i_64853 = (i_64853 + 1.0))) {
{
Value a2_64854 = element(q2_64852, i_64853); Value b_64855 = element(q2_64852, ({ double t139932 = (i_64853 + 1.0); Jmod(t139932, num(lengthOf(q2_64852, SITE(95164)))); }));
if (({ bool t139933 = less(element(a2_64854, 0.0), Value(0.0), 2); !(t139933 == less(element(b_64855, 0.0), Value(0.0), 2)); })) {
{
Value v_64856 = ({ Value t139938 = element(a2_64854, 1.0); add(t139938, Value(({ double t139937 = ({ double t139935 = ({ Value t139934 = element(b_64855, 1.0); (num(t139934) - num(element(a2_64854, 1.0))); }); (t139935 * (0.0 - num(element(a2_64854, 0.0)))); }); (t139937 / ({ Value t139936 = element(b_64855, 0.0); (num(t139936) - num(element(a2_64854, 0.0))); })); }))); });
if (less(v_64856, Value(0.1), 1)) {
(void)(y_64851 = Value(Jmin(num(y_64851), num(v_64856))));
}
}
}
}
} }
}
}
(void)({ const Value t139939 = G.TOPS3_1916; ({ const Value t139940[] = {l_64850, (y_64851 = (less(y_64851, Value(1.0), 0) ? add(y_64851, Value(0.015)) : Value(0.42)))}; invoke(t139939, NM(194), SITE(95165), t139940, uint32_t(2)); }); });
}
}
return y_64851;
}
// function 61768
Value w10330(const Call& c) { (void)c;   const Value h4_64973 = c.fn->held_()[0]; const Value a2_64971 = c.fn->held_()[1]; const double lean5_64975 = num(c.fn->held_()[2]); const Value b_64972 = c.fn->held_()[3];  Value __64981 = c[0]; Value e_64982 = c[1]; 
double u_64983 = ({ Value t140235 = add(e_64982, Value(0.6)); (num(t140235) / (num(h4_64973) * 2.2)); }); Value x_64984 = add(a2_64971, Value((lean5_64975 * u_64983))); double w_64985 = (0.24 - (0.08 * u_64983));
return listed({listed({Value((num(x_64984) - w_64985)), add(add(b_64972, Value((num(h4_64973) * u_64983))), Value(0.05))}), listed({x_64984, Value((num(add(b_64972, Value((num(h4_64973) * u_64983)))) - 0.05))}), listed({add(x_64984, Value(w_64985)), add(add(b_64972, Value((num(h4_64973) * u_64983))), Value(0.05))})});
}
// cograil 62057
Value w10351(const Call& c) { Globals& G = *now_; (void)c;     Value K_65160 = c[0]; Value i_65161 = c[1]; Value T5_65162 = c[2]; 
Value R4_65163 = ({ const Value t140751[] = {K_65160}; call(G.river3_1950, undefined, t140751, uint32_t(1)); }); Value z0_65164 = (truthy(R4_65163) ? Value(Jmax(300.0, num(add(({ const Value t140752[] = {get(K_65160, NM(144), SITE(95622)), get(i_65161, NM(77), SITE(95623))}; call(G.far2_505, undefined, t140752, uint32_t(2)); }), Value(26.0))))) : get(i_65161, NM(133), SITE(95624))); double d_65165 = (less(({ const Value t140753 = T5_65162; ({ const Value t140754[] = {Value(1.0)}; invoke(t140753, NM(152), SITE(95625), t140754, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_65166 = 26.0; Value l_65168 = Value(array());
Value head6_65169 = null;
{ double e_65178 = 0.0;
for (; (e_65178 <= n3_65166); (e_65178 = (e_65178 + 1.0))) {
(void)({ const Value t140756 = l_65168; ({ const Value t140757[] = {f10352(Value((e_65178 / n3_65166)), z0_65164, i_65161, d_65165, K_65160)}; invoke(t140756, NM(2), SITE(95626), t140757, uint32_t(1)); }); });
} }
const Value t140758 = K_65160; needObject(t140758); Value c2_65170 = get(t140758, NM(154), SITE(95627));
double top3_65171 = 1000000000.0; bool on13_65172 = false;
(void)({ const Value t140759 = c2_65170; invoke(t140759, NM(174), SITE(95628), nullptr, uint32_t(0)); });
for (Walk t140760(l_65168); t140760.next();) { const Value t140761 = listOf(t140760.now()); Value x_65179 = element(t140761, 0.0); Value y_65180 = element(t140761, 1.0);
{
if (less(y_65180, Value((top3_65171 + 0.5)), 0)) {
{
(void)({ const Value t140762 = c2_65170; const Value t140763 = element(t140762, (on13_65172 ? TX(106) : TX(107))); ({ const Value t140764[] = {x_65179, y_65180}; call(t140763, t140762, t140764, uint32_t(2)); }); });
(void)(on13_65172 = true);
(void)(head6_65169 = ({ const Value t140765 = l_65168; ({ const Value t140766[] = {Value(function(w10353, "", 1, {x_65179}, 2))}; invoke(t140765, NM(370), SITE(95629), t140766, uint32_t(1)); }); }));
(void)(top3_65171 = Jmin(top3_65171, num(y_65180)));
}
} else {
(void)(on13_65172 = false);
}
}
}
if ((({ Value t140767 = element(element(l_65168, 0.0), 1.0); (num(t140767) - top3_65171); }) < 14.0)) {
return undefined;
}
(void)({ const Value t140770 = ({ const Value t140768 = T5_65162; ({ const Value t140769[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t140768, NM(255), SITE(95630), t140769, uint32_t(1)); }); }); set(c2_65170, NM(173), t140770, SITE(95631)); t140770; });
(void)({ const double t140771 = 1.6; set(c2_65170, NM(177), Value(t140771), SITE(95632)); t140771; });
(void)({ const Value t140772 = c2_65170; invoke(t140772, NM(178), SITE(95633), nullptr, uint32_t(0)); });
if (truthy(head6_65169)) {
{
Value P15_65182 = ({ Value t140774 = ({ Obj* t140773 = object(4); copyInto(t140773, T5_65162); t140773->put(NM(108), element(head6_65169, 0.0)); t140773->put(NM(8), element(head6_65169, 1.0)); t140773->put(NM(250), Value(Jmax(num(element(head6_65169, 2.0)), 0.5))); Value{t140773}; }); f128(K_65160, t140774, made(SHAPE(209), {Value(d_65165)})); });
(void)({ const Value t140775 = P15_65182; ({ const Value t140776[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t140775, NM(90), SITE(95634), t140776, uint32_t(9)); }); });
(void)({ const Value t140777 = P15_65182; ({ const Value t140778[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_65161, NM(131), SITE(95635))}; invoke(t140777, NM(269), SITE(95636), t140778, uint32_t(9)); }); });
}
}
double u_65173 = ((std::sin(num(({ double t140779 = (num(get(K_65160, NM(148), SITE(95637))) * 0.035); add(Value(t140779), get(i_65161, NM(131), SITE(95638))); }))) + 1.0) / 2.0);
if ((less(get(K_65160, NM(127), SITE(95639)), Value(7.0), 1) && less(get(K_65160, NM(127), SITE(95640)), Value(21.0), 0))) {
for (Walk t140780(listed({Value((0.04 + (0.92 * u_65173))), Value((0.96 - (0.92 * u_65173)))})); t140780.next();) { Value v_65183 = t140780.now();
{
const Value t140781 = listOf(f10352(v_65183, z0_65164, i_65161, d_65165, K_65160)); Value x_65184 = element(t140781, 0.0); Value y_65185 = element(t140781, 1.0); Value m3_65186 = element(t140781, 2.0); const Value t140782 = listOf(f10352(Value(Jmin(1.0, num(add(v_65183, Value(0.03))))), z0_65164, i_65161, d_65165, K_65160)); Value x2_65187 = element(t140782, 0.0); Value y2_65188 = element(t140782, 1.0);
bool hid_65189 = false;
{ double q2_65193 = 0.0;
for (; ({ double t140784 = q2_65193; (t140784 < (num(v_65183) * n3_65166)); }); (q2_65193 = (q2_65193 + 1.0))) {
if (({ Value t140785 = element(element(l_65168, q2_65193), 1.0); less(t140785, Value((num(y_65185) - 1.0)), 0); })) {
(void)(hid_65189 = true);
}
} }
if (hid_65189) {
continue;
}
double a2_65190 = ({ double t140786 = (num(y2_65188) - num(y_65185)); std::atan2(t140786, (num(x2_65187) - num(x_65184))); }); double W9_65191 = Jmax(6.0, (17.0 * num(m3_65186))); double H6_65192 = Jmax(2.4, (4.0 * num(m3_65186)));
(void)({ const Value t140787 = c2_65170; invoke(t140787, NM(31), SITE(95641), nullptr, uint32_t(0)); });
(void)({ const Value t140788 = c2_65170; ({ const Value t140789[] = {x_65184, Value((num(y_65185) - 0.5))}; invoke(t140788, NM(195), SITE(95642), t140789, uint32_t(2)); }); });
(void)({ const Value t140790 = c2_65170; ({ const Value t140791[] = {Value(((std::fabs(a2_65190) > (M_PI / 2.0)) ? (a2_65190 + M_PI) : a2_65190))}; invoke(t140790, NM(583), SITE(95643), t140791, uint32_t(1)); }); });
(void)({ const Value t140794 = ({ const Value t140792 = T5_65162; ({ const Value t140793[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t140792, NM(255), SITE(95644), t140793, uint32_t(1)); }); }); set(c2_65170, NM(25), t140794, SITE(95645)); t140794; });
(void)({ const Value t140795 = c2_65170; ({ const Value t140796[] = {Value(((-W9_65191) / 2.0)), Value((-H6_65192)), Value(W9_65191), Value(H6_65192)}; invoke(t140795, NM(44), SITE(95646), t140796, uint32_t(4)); }); });
(void)({ const Value t140805 = ({ const Value t140797 = K_65160; ({ const Value t140798[] = {({ const Value t140799 = K_65160; ({ const Value t140800[] = {({ const Value t140801 = get(K_65160, NM(186), SITE(95647)); ({ const Value t140802[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t140801, NM(282), SITE(95648), t140802, uint32_t(1)); }); }), G.WARM4_422, Value((0.8 * num(({ const Value t140803 = get(K_65160, NM(186), SITE(95649)); ({ const Value t140804[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t140803, NM(126), SITE(95650), t140804, uint32_t(4)); }); }))))}; invoke(t140799, NM(249), SITE(95651), t140800, uint32_t(3)); }); })}; invoke(t140797, NM(248), SITE(95652), t140798, uint32_t(1)); }); }); set(c2_65170, NM(25), t140805, SITE(95653)); t140805; });
{ double e_65194 = 0.0;
for (; (e_65194 < 7.0); (e_65194 = (e_65194 + 1.0))) {
(void)({ const Value t140807 = c2_65170; ({ const Value t140808[] = {Value((((-0.45) + (e_65194 * 0.13)) * W9_65191)), Value(((-H6_65192) * 0.8)), Value((W9_65191 * 0.1)), Value((H6_65192 * 0.38))}; invoke(t140807, NM(44), SITE(95654), t140808, uint32_t(4)); }); });
} }
(void)({ const Value t140809 = get(T5_65162, NM(48), SITE(95655)); set(c2_65170, NM(173), t140809, SITE(95656)); t140809; });
(void)({ const double t140810 = 0.7; set(c2_65170, NM(177), Value(t140810), SITE(95657)); t140810; });
(void)({ const Value t140811 = c2_65170; ({ const Value t140812[] = {Value(((-W9_65191) / 2.0)), Value((-H6_65192)), Value(W9_65191), Value(H6_65192)}; invoke(t140811, NM(378), SITE(95658), t140812, uint32_t(4)); }); });
(void)({ const Value t140813 = c2_65170; invoke(t140813, NM(38), SITE(95659), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// newhut 62234
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value K_65292 = c[0]; Value i_65293 = c[1]; Value T5_65294 = c[2]; 
Value P15_65295 = f128(K_65292, T5_65294, made(SHAPE(1317), {({ const Value t141085 = K_65292; ({ const Value t141086[] = {Value(0.8), get(T5_65294, NM(250), SITE(95813))}; invoke(t141085, NM(30), SITE(95814), t141086, uint32_t(2)); }); }), Value((less(({ const Value t141087 = T5_65294; ({ const Value t141088[] = {Value(1.0)}; invoke(t141087, NM(152), SITE(95815), t141088, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t141089 = P15_65295; ({ const Value t141090[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1955}; invoke(t141089, NM(260), SITE(95816), t141090, uint32_t(2)); }); });
(void)({ const Value t141091 = P15_65295; ({ const Value t141092[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t141091, NM(260), SITE(95817), t141092, uint32_t(2)); }); });
(void)({ const Value t141093 = P15_65295; ({ const Value t141094[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t141093, NM(265), SITE(95818), t141094, uint32_t(2)); }); });
(void)({ const Value t141095 = P15_65295; ({ const Value t141096[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_65293, NM(131), SITE(95819))}; invoke(t141095, NM(269), SITE(95820), t141096, uint32_t(9)); }); });
(void)({ const Value t141097 = P15_65295; ({ const Value t141098[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t141097, NM(107), SITE(95821), t141098, uint32_t(5)); }); });
(void)({ const Value t141099 = P15_65295; ({ const Value t141100[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_65293, NM(131), SITE(95822)), Value(1.0)), made(SHAPE(450), {Value(1.0), Value(0.9)})}; invoke(t141099, NM(269), SITE(95823), t141100, uint32_t(10)); }); });
(void)({ const Value t141101 = P15_65295; ({ const Value t141102[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_65295, NM(254), SITE(95824)), Value(0.9)}; invoke(t141101, NM(261), SITE(95825), t141102, uint32_t(3)); }); });
(void)({ const Value t141103 = P15_65295; ({ const Value t141104[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t141103, NM(260), SITE(95826), t141104, uint32_t(3)); }); });
(void)({ const Value t141105 = P15_65295; ({ const Value t141106[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t141105, NM(107), SITE(95827), t141106, uint32_t(5)); }); });
if (less(get(get(K_65292, NM(186), SITE(95828)), NM(367), SITE(95829)), Value(0.0), 1)) {
{ double e_65296 = 0.0;
for (; (e_65296 < 5.0); (e_65296 = (e_65296 + 1.0))) {
(void)({ const Value t141108 = P15_65295; ({ const Value t141109[] = {Value(((-20.0) + (e_65296 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t141110 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t141110, Jmod(e_65296, 3.0)); }), Value(false)}; invoke(t141108, NM(107), SITE(95830), t141109, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 62613
Value w10406(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_65549 = c.fn->held_()[0];  Value p_65553 = c[0]; 
return Value(!truthy(({ const Value t141773[] = {K2_65549, get(p_65553, NM(108), SITE(96283)), Value(9.0)}; call(G.room2_1980, undefined, t141773, uint32_t(3)); })));
}
// milkbench 63877
Value w10554(const Call& c) { Globals& G = *now_; (void)c;     Value K_66190 = c[0]; Value q2_66191 = c[1]; Value T5_66192 = c[2]; 
Value P15_66193 = f128(K_66190, T5_66192, undefined);
(void)({ const Value t143154 = P15_66193; ({ const Value t143155[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t143154, NM(107), SITE(97145), t143155, uint32_t(5)); }); });
(void)({ const Value t143156 = P15_66193; ({ const Value t143157[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P15_66193, NM(254), SITE(97146)), Value(1.2)}; invoke(t143156, NM(261), SITE(97147), t143157, uint32_t(3)); }); });
{ double e_66194 = 0.0;
for (; (e_66194 < 3.0); (e_66194 = (e_66194 + 1.0))) {
{
(void)({ const Value t143159 = P15_66193; ({ const Value t143160[] = {Value(((-1.4) + (e_66194 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t143159, NM(270), SITE(97148), t143160, uint32_t(5)); }); });
(void)({ const Value t143161 = P15_66193; ({ const Value t143162[] = {Value(((-1.27) + (e_66194 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t143161, NM(107), SITE(97149), t143162, uint32_t(5)); }); });
}
} }
(void)({ const Value t143163 = P15_66193; ({ const Value t143164[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t143163, NM(107), SITE(97150), t143164, uint32_t(5)); }); });
(void)({ const Value t143165[] = {P15_66193, TX(7462), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2052, undefined, t143165, uint32_t(7)); });
return undefined;
}
// sagebush 64693
Value w10639(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66564 = c[0]; 
Value m3_66565 = Value(array()); double n3_66566 = (4.0 + double(i32((num(({ const Value t143899[] = {s2_66564, Value(70.0)}; call(G.hash_228, undefined, t143899, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66567 = 0.0;
for (; (i_66567 < n3_66566); (i_66567 = (i_66567 + 1.0))) {
{
double u_66568 = ((((i_66567 + 0.5) / n3_66566) * 2.0) - 1.0); double r_66569 = ((0.22 + (0.11 * num(({ const Value t143901[] = {s2_66564, Value(71.0), Value(i_66567)}; call(G.hash_228, undefined, t143901, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_66568)))); double x_66570 = (u_66568 * 0.6);
(void)({ const Value t143902 = m3_66565; ({ const Value t143903[] = {({ const Value t143904[] = {Value(0.0), Value(0.0), Value((x_66570 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2087, undefined, t143904, uint32_t(6)); })}; invoke(t143902, NM(2), SITE(97574), t143903, uint32_t(1)); }); });
(void)({ const Value t143905 = m3_66565; ({ const Value t143906[] = {({ const Value t143907[] = {add(s2_66564, Value(i_66567)), Value(x_66570), Value(((0.32 + ((0.24 * (1.0 - (u_66568 * u_66568))) * num(({ const Value t143908[] = {s2_66564, Value(72.0), Value(i_66567)}; call(G.hash_228, undefined, t143908, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_66568))))), Value(r_66569), Value(17.0)}; call(G.head3_2094, undefined, t143907, uint32_t(5)); }), ({ const Value t143909[] = {add(add(s2_66564, Value(i_66567)), Value(9.0)), Value(((x_66570 * 0.8) + 0.1)), Value(0.2), Value((r_66569 * 0.8)), Value(13.0)}; call(G.head3_2094, undefined, t143909, uint32_t(5)); })}; invoke(t143905, NM(2), SITE(97575), t143906, uint32_t(2)); }); });
}
} }
return ({ const Value t143910[] = {({ const Value t143911[] = {m3_66565}; call(G.many_2085, undefined, t143911, uint32_t(1)); }), Value(0.85)}; call(G.low3_2086, undefined, t143910, uint32_t(2)); });
}
// creosote 64702
Value w10640(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66571 = c[0]; 
Value m3_66572 = Value(array());
{ double i_66573 = 0.0;
for (; (i_66573 < 9.0); (i_66573 = (i_66573 + 1.0))) {
{
double a2_66574 = ({ double t143914 = ((-1.05) + ((2.1 * i_66573) / 8.0)); (t143914 + (0.14 * (num(({ const Value t143913[] = {s2_66571, Value(i_66573)}; call(G.hash_228, undefined, t143913, uint32_t(2)); })) - 0.5))); }); double L3_66575 = (0.7 + (0.3 * num(({ const Value t143915[] = {s2_66571, Value(i_66573), Value(2.0)}; call(G.hash_228, undefined, t143915, uint32_t(3)); })))); double x_66576 = (std::sin(a2_66574) * L3_66575); double y_66577 = (std::cos(a2_66574) * L3_66575);
(void)({ const Value t143916 = m3_66572; ({ const Value t143917[] = {({ const Value t143918[] = {Value(0.0), Value(0.0), Value((x_66576 * 0.9)), Value((y_66577 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_2087, undefined, t143918, uint32_t(6)); })}; invoke(t143916, NM(2), SITE(97576), t143917, uint32_t(1)); }); });
for (Walk t143919(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t143919.next();) { const Value t143920 = listOf(t143919.now()); Value u_66578 = element(t143920, 0.0); Value r_66579 = element(t143920, 1.0);
(void)({ const Value t143921 = m3_66572; ({ const Value t143922[] = {({ const Value t143923[] = {add(s2_66571, Value(i_66573)), Value(({ double t143925 = (x_66576 * num(u_66578)); (t143925 + (0.05 * (num(({ const Value t143924[] = {s2_66571, Value(i_66573), Value(double(i32((5.0 + (num(u_66578) * 9.0))) | i32(0.0)))}; call(G.hash_228, undefined, t143924, uint32_t(3)); })) - 0.5))); })), Value((y_66577 * num(u_66578))), Value((num(r_66579) * (0.8 + (0.5 * num(({ const Value t143926[] = {s2_66571, Value(i_66573), Value(3.0)}; call(G.hash_228, undefined, t143926, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_2094, undefined, t143923, uint32_t(5)); })}; invoke(t143921, NM(2), SITE(97577), t143922, uint32_t(1)); }); });
}
}
} }
return ({ const Value t143927[] = {({ const Value t143928[] = {m3_66572}; call(G.many_2085, undefined, t143928, uint32_t(1)); }), Value(0.8)}; call(G.low3_2086, undefined, t143927, uint32_t(2)); });
}
// rider4 65719
Value w10705(const Call& c) { Globals& G = *now_; (void)c;     Value K_66968 = c[0]; Value X_66969 = c[1]; Value z_66970 = c[2]; Value dir_66971 = c[3]; Value seed2_66972 = c[4]; Value walk6_66973 = c[5]; 
double m3_66974 = ({ Value t145349 = get(K_66968, NM(196), SITE(98459)); (num(t145349) / num(add(z_66970, get(K_66968, NM(300), SITE(98460))))); }); Value x_66975 = ({ const Value t145350 = K_66968; ({ const Value t145351[] = {X_66969, z_66970}; invoke(t145350, NM(311), SITE(98461), t145351, uint32_t(2)); }); }); Value y_66976 = ({ const Value t145352 = K_66968; ({ const Value t145353[] = {({ const Value t145354 = get(K_66968, NM(78), SITE(98462)); ({ const Value t145355[] = {X_66969, z_66970}; invoke(t145354, NM(53), SITE(98463), t145355, uint32_t(2)); }); }), z_66970}; invoke(t145352, NM(312), SITE(98464), t145353, uint32_t(2)); }); }); Value P15_66977 = ({ const Value t145356[] = {K_66968, x_66975, y_66976, Value(m3_66974), ({ const Value t145357 = K_66968; ({ const Value t145358[] = {get(K_66968, NM(48), SITE(98465)), Value(0.85)}; invoke(t145357, NM(248), SITE(98466), t145358, uint32_t(2)); }); }), dir_66971}; call(G.pen4_2079, undefined, t145356, uint32_t(6)); }); Value o_66978 = ({ const Value t145359 = K_66968; ({ const Value t145360[] = {seed2_66972}; invoke(t145359, NM(368), SITE(98467), t145360, uint32_t(1)); }); }); double bob_66980 = (equal(walk6_66973, ({ 0.0; undefined; })) ? 0.0 : (0.04 * std::sin((num(walk6_66973) * 2.0)))); const Value t145361 = K_66968; needObject(t145361); Value c2_66981 = get(t145361, NM(154), SITE(98468));
(void)({ const Value t145362 = K_66968; ({ const Value t145363[] = {TX(1989), X_66969, z_66970, made(SHAPE(479), {dir_66971, walk6_66973, Value(((equal(walk6_66973, ({ 0.0; undefined; })) && (std::sin(num(add(Value((num(get(K_66968, NM(148), SITE(98469))) * 0.13)), seed2_66972))) > 0.3)) ? 1.0 : 0.0)), ({ Value t145364 = listed({TX(7522), TX(482), TX(7523), TX(7524)}); element(t145364, Jmod(num(seed2_66972), 4.0)); }), TX(7525), add(Value((num(get(K_66968, NM(148), SITE(98470))) * 1.4)), seed2_66972)})}; invoke(t145362, NM(973), SITE(98471), t145363, uint32_t(4)); }); });
(void)({ const Value t145365 = TX(86); set(c2_66981, NM(172), t145365, SITE(98472)); t145365; });
Value leg3_66982 = listed({listed({Value(0.02), Value((1.66 + bob_66980))}), listed({Value(0.26), Value((1.22 + bob_66980))}), listed({Value(0.14), Value((0.82 + bob_66980))}), listed({Value(0.3), Value((0.8 + bob_66980))})}); double w_66983 = Jmax(1.3, (0.15 * m3_66974));
(void)({ const Value t145366 = P15_66977; ({ const Value t145367[] = {listed({leg3_66982}), ({ const Value t145368 = K_66968; ({ const Value t145369[] = {get(K_66968, NM(48), SITE(98473)), Value(0.8)}; invoke(t145368, NM(248), SITE(98474), t145369, uint32_t(2)); }); }), Value((w_66983 + 1.4))}; invoke(t145366, NM(261), SITE(98475), t145367, uint32_t(3)); }); });
(void)({ const Value t145370 = P15_66977; ({ const Value t145371[] = {listed({leg3_66982}), f10706(get(o_66978, NM(92), SITE(98476)), K_66968, z_66970), Value(w_66983)}; invoke(t145370, NM(261), SITE(98477), t145371, uint32_t(3)); }); });
(void)({ const Value t145372 = P15_66977; ({ const Value t145373[] = {listed({listed({listed({Value(0.0), Value((1.68 + bob_66980))}), listed({Value(0.03), Value((2.2 + bob_66980))})})}), f10706(get(o_66978, NM(86), SITE(98478)), K_66968, z_66970), Value(Jmax(2.0, (0.26 * m3_66974)))}; invoke(t145372, NM(261), SITE(98479), t145373, uint32_t(3)); }); });
(void)({ const Value t145374 = P15_66977; ({ const Value t145375[] = {listed({listed({listed({Value(0.04), Value((2.14 + bob_66980))}), listed({Value(0.2), Value((1.86 + bob_66980))}), listed({Value(0.46), Value((1.84 + bob_66980))})})}), f10706(get(o_66978, NM(86), SITE(98480)), K_66968, z_66970), Value(Jmax(1.1, (0.1 * m3_66974)))}; invoke(t145374, NM(261), SITE(98481), t145375, uint32_t(3)); }); });
(void)({ const Value t145376 = P15_66977; ({ const Value t145377[] = {listed({listed({listed({Value(0.46), Value((1.84 + bob_66980))}), listed({Value(1.06), Value(1.72)})})}), ({ const Value t145378 = K_66968; ({ const Value t145379[] = {get(K_66968, NM(48), SITE(98482)), Value(0.6)}; invoke(t145378, NM(248), SITE(98483), t145379, uint32_t(2)); }); }), Value(0.7)}; invoke(t145376, NM(261), SITE(98484), t145377, uint32_t(3)); }); });
(void)({ const Value t145380 = P15_66977; ({ const Value t145381[] = {Value(0.05), Value((2.4 + bob_66980)), Value(0.125), f10706(get(o_66978, NM(84), SITE(98485)), K_66968, z_66970)}; invoke(t145380, NM(246), SITE(98486), t145381, uint32_t(4)); }); });
(void)({ const Value t145382 = P15_66977; ({ const Value t145383[] = {listed({listed({Value((-0.2)), Value((2.47 + bob_66980))}), listed({Value((-0.08)), Value((2.47 + bob_66980))}), listed({Value((-0.06)), Value((2.66 + bob_66980))}), listed({Value(0.14), Value((2.66 + bob_66980))}), listed({Value(0.17), Value((2.47 + bob_66980))}), listed({Value(0.32), Value((2.45 + bob_66980))}), listed({Value(0.3), Value((2.42 + bob_66980))}), listed({Value((-0.18)), Value((2.42 + bob_66980))})}), f10706(({ Value t145384 = G.HATS2_2117; element(t145384, Jmod(num(seed2_66972), 4.0)); }), K_66968, z_66970), Value((m3_66974 > 6.0))}; invoke(t145382, NM(260), SITE(98487), t145383, uint32_t(3)); }); });
(void)({ const Value t145385 = TX(706); set(c2_66981, NM(172), t145385, SITE(98488)); t145385; });
return undefined;
}
// function 68424
Value w10930(const Call& c) { (void)c;   const Value a2_67968 = c.fn->held_()[0]; const Value b_67969 = c.fn->held_()[1]; const Value h4_67971 = c.fn->held_()[2];  Value __67972 = c[0]; Value e_67973 = c[1]; 
return listed({listed({({ Value t147401 = add(a2_67968, Value(0.9)); add(t147401, Value((num(e_67973) * 1.6))); }), Value((num(add(b_67969, h4_67971)) - 0.8))}), listed({({ Value t147402 = add(a2_67968, Value(0.9)); add(t147402, Value((num(e_67973) * 1.6))); }), Value((num(add(b_67969, h4_67971)) - 0.55))})});
}
// function 68432
Value w10931(const Call& c) { (void)c;     Value b_67974 = c[0]; 
return listed({listed({Value((-6.2)), b_67974}), listed({Value((-5.4)), b_67974})});
}
// function 68826
Value w10965(const Call& c) { Globals& G = *now_; (void)c;   const Value K_68203 = c.fn->held_()[0]; const Value T5_68205 = c.fn->held_()[1]; const Value i_68204 = c.fn->held_()[2];   
Value P15_68206 = ({ const Value t148100[] = {K_68203, T5_68205}; call(G.kit3_2231, undefined, t148100, uint32_t(2)); });
(void)({ const Value t148101 = P15_68206; ({ const Value t148102[] = {listed({listed({Value((-36.0)), Value((-2.0))}), listed({Value((-36.0)), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value(30.0), Value(8.0)}), listed({Value(38.0), Value(6.0)}), listed({Value(38.0), Value((-2.0))})}), listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t148101, NM(260), SITE(100134), t148102, uint32_t(2)); }); });
(void)({ const Value t148103 = P15_68206; ({ const Value t148104[] = {listed({listed({Value((-37.0)), Value(6.0)}), listed({Value((-4.0)), Value(16.4)}), listed({Value(39.0), Value(6.8)}), listed({Value(39.0), Value(6.0)}), listed({Value((-4.0)), Value(15.0)}), listed({Value((-37.0)), Value(5.0)})}), ({ const Value t148105 = P15_68206; ({ const Value t148106[] = {listed({Value(146.0), Value(132.0), Value(122.0)})}; invoke(t148105, NM(264), SITE(100135), t148106, uint32_t(1)); }); })}; invoke(t148103, NM(260), SITE(100136), t148104, uint32_t(2)); }); });
(void)({ const Value t148107 = P15_68206; ({ const Value t148108[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-10.0)), Value(11.0)}), listed({Value((-4.0)), Value(13.4)}), listed({Value(4.0), Value(11.6)}), listed({Value(4.0), Value((-1.0))})}), ({ const Value t148109 = K_68203; ({ const Value t148110[] = {({ const Value t148111 = K_68203; ({ const Value t148112[] = {({ const Value t148113 = get(K_68203, NM(186), SITE(100137)); ({ const Value t148114[] = {listed({Value(96.0), Value(128.0), Value(144.0)})}; invoke(t148113, NM(282), SITE(100138), t148114, uint32_t(1)); }); }), G.WARM4_422, Value((0.6 * num(({ const Value t148115 = get(K_68203, NM(186), SITE(100139)); ({ const Value t148116[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.0)}; invoke(t148115, NM(126), SITE(100140), t148116, uint32_t(4)); }); }))))}; invoke(t148111, NM(249), SITE(100141), t148112, uint32_t(3)); }); })}; invoke(t148109, NM(248), SITE(100142), t148110, uint32_t(1)); }); })}; invoke(t148107, NM(260), SITE(100143), t148108, uint32_t(2)); }); });
(void)({ const Value t148117 = P15_68206; ({ const Value t148118[] = {({ const Value t148119 = listed({Value((-7.0)), Value((-4.0)), Value((-1.0)), Value(1.6)}); ({ const Value t148120[] = {Value(function(w10966, "", 1, {}, 2))}; invoke(t148119, NM(16), SITE(100144), t148120, uint32_t(1)); }); }), listed({Value(222.0), Value(214.0), Value(200.0)}), Value(1.0)}; invoke(t148117, NM(261), SITE(100145), t148118, uint32_t(3)); }); });
(void)({ const Value t148121 = P15_68206; ({ const Value t148122[] = {listed({listed({Value(20.0), Value((-1.0))}), listed({Value(21.0), Value(27.0)}), listed({Value(22.0), Value(27.0)}), listed({Value(23.0), Value((-1.0))})}), listed({Value(226.0), Value(220.0), Value(208.0)})}; invoke(t148121, NM(260), SITE(100146), t148122, uint32_t(2)); }); });
(void)({ const Value t148123 = P15_68206; ({ const Value t148124[] = {listed({listed({listed({Value(21.5), Value(27.0)}), listed({Value(21.5), Value(33.0)})}), listed({listed({Value(19.9), Value(31.0)}), listed({Value(23.1), Value(31.0)})})}), listed({Value(226.0), Value(220.0), Value(208.0)}), Value(1.8)}; invoke(t148123, NM(261), SITE(100147), t148124, uint32_t(3)); }); });
(void)({ const Value t148125 = P15_68206; ({ const Value t148126[] = {Value((-32.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.2), Value(0.0), Value(2.0), Value(2.4), get(i_68204, NM(131), SITE(100148))}; invoke(t148125, NM(269), SITE(100149), t148126, uint32_t(9)); }); });
for (Walk t148127(listed({Value((-40.0)), Value(10.0), Value(14.0), Value(30.0), Value(42.0)})); t148127.next();) { Value a2_68208 = t148127.now();
(void)({ const Value t148128[] = {P15_68206, a2_68208, Value((-1.0)), Value(8.0), Value(double(i32(num(a2_68208)) & i32(15.0)))}; call(G.palm2_1960, undefined, t148128, uint32_t(5)); });
}
return undefined;
}
// function 68990
Value w10979(const Call& c) { (void)c;     Value v_68294 = c[0]; 
return Value((num(v_68294) * 0.72));
}
// saltphoto 69796
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value K_68838 = c[0]; Value q2_68839 = c[1]; Value T5_68840 = c[2]; 
(void)({ const Value t149830[] = {K_68838, q2_68839, Value((-2.6)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2257, undefined, t149830, uint32_t(4)); });
(void)({ const Value t149831[] = {K_68838, q2_68839, Value(1.0), made(SHAPE(1334), {TX(1015), Value((-1.0)), Value(2.0), TX(6692)}), Value(1.0)}; call(G.one4_2257, undefined, t149831, uint32_t(5)); });
(void)({ const Value t149832[] = {K_68838, q2_68839, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t149833 = (num(get(K_68838, NM(148), SITE(101212))) * 0.4); add(Value(t149833), get(q2_68839, NM(135), SITE(101213))); }))) > 0.4) ? TX(1015) : TX(65)), Value((-1.0))}), Value(2.0)}; call(G.one4_2257, undefined, t149832, uint32_t(5)); });
(void)({ const Value t149834[] = {K_68838, q2_68839, Value(9.0), TX(2098), Value(4.8), ({ Value t149835 = G.PAINT2_2261; element(t149835, Jmod(std::fabs(num(get(q2_68839, NM(135), SITE(101214)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2262, undefined, t149834, uint32_t(7)); });
return undefined;
}
// w 71161
Value f11217(double y_69693) { Globals& G = *now_; 
return ((y_69693 < 57.0) ? ({ const Value t152007[] = {Value(31.0), Value(17.0), Value(Jpow((y_69693 / 57.0), 0.8))}; call(G.mix3_225, undefined, t152007, uint32_t(3)); }) : ((y_69693 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t152008[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t152009[] = {Value(y_69693), Value(58.0), Value(150.0)}; call(G.ease_227, undefined, t152009, uint32_t(3)); })), 0.7))}; call(G.mix3_225, undefined, t152008, uint32_t(3)); })));
}
// snow 71852
Value w11266(const Call& c) { (void)c;     Value d_69991 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_69991) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// species 71939
Value w11268(const Call& c) { (void)c;     Value r_69993 = c[0]; 
return (less(r_69993, Value(0.34), 0) ? listed({TX(7797), Value(4.0), Value(9.0)}) : (less(r_69993, Value(0.84), 0) ? listed({TX(7619), Value(1.0), Value(2.4)}) : listed({TX(7620), Value(0.8), Value(1.8)})));
}
// species 72111
Value w11273(const Call& c) { (void)c;     Value r_69998 = c[0]; 
return (less(r_69998, Value(0.4), 0) ? listed({TX(7799), Value(7.0), Value(12.0)}) : (less(r_69998, Value(0.7), 0) ? listed({TX(7619), Value(1.0), Value(2.0)}) : listed({TX(7620), Value(1.0), Value(2.0)})));
}
// marula 72443
Value w11317(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153071[] = {Value(5.0), Value(function(w11318, "", 1, {}, 2))}; call(G.set6_2306, undefined, t153071, uint32_t(2)); });
}
// function 72796
Value w11370(const Call& c) { (void)c;     Value __70408 = c[0]; Value j_70409 = c[1]; 
return ((equal(j_70409, Value(1.0)) || equal(j_70409, Value(4.0))) ? TX(1207) : TX(1206));
}
// function 73581
Value w11494(const Call& c) { (void)c;   const Value K_71000 = c.fn->held_()[0]; const Value i_71001 = c.fn->held_()[1];   
{ double j_71004 = 0.0;
for (; (j_71004 < 3.0); (j_71004 = (j_71004 + 1.0))) {
(void)({ const Value t154969 = K_71000; ({ const Value t154970[] = {TX(8032), Value(({ double t154971 = (num(get(i_71001, NM(77), SITE(104287))) - 3.0); (t154971 + (j_71004 * 2.8)); })), Value((num(get(i_71001, NM(133), SITE(104288))) - 1.0)), made(SHAPE(1775), {Value((truthy(double(i32(j_71004) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t154972 = get(K_71000, NM(148), SITE(104289)); add(t154972, Value(j_71004)); })})}; invoke(t154969, NM(973), SITE(104290), t154970, uint32_t(4)); }); });
} }
return undefined;
}
// function 73696
Value w11506(const Call& c) { (void)c;   const Value K_71065 = c.fn->held_()[0]; const Value i_71066 = c.fn->held_()[1];   
{ double j_71073 = 0.0;
for (; (j_71073 < 5.0); (j_71073 = (j_71073 + 1.0))) {
(void)({ const Value t155235 = K_71065; ({ const Value t155236[] = {({ Value t155237 = add(get(i_71066, NM(77), SITE(104471)), Value(10.0)); add(t155237, Value((j_71073 * 1.3))); }), Value((num(get(i_71066, NM(133), SITE(104472))) - 1.0)), ({ Obj* t155238 = object(4); copyInto(t155238, ({ const Value t155239 = K_71065; ({ const Value t155240[] = {Value(Jmod(num(({ Value t155241 = get(i_71066, NM(131), SITE(104473)); add(t155241, Value(j_71073)); })), 67.0))}; invoke(t155239, NM(368), SITE(104474), t155240, uint32_t(1)); }); })); t155238->put(NM(86), ({ Value t155242 = listed({TX(7920), TX(8077), TX(7920), TX(8078), TX(757)}); element(t155242, j_71073); })); t155238->put(NM(158), Value(((j_71073 == 2.0) ? 0.7 : 1.0))); t155238->put(NM(139), Value((truthy(double(i32(j_71073) & i32(1.0))) ? (-1.0) : 1.0))); Value{t155238}; })}; invoke(t155235, NM(151), SITE(104475), t155236, uint32_t(3)); }); });
} }
return undefined;
}
// function 74650
Value w11571(const Call& c) { (void)c;   const Value K_71440 = c.fn->held_()[0]; const Value n3_71462 = c.fn->held_()[1]; const Value X_71463 = c.fn->held_()[2]; const Value z_71464 = c.fn->held_()[3]; const Value o_71465 = c.fn->held_()[4];   
return ({ const Value t156488 = K_71440; ({ const Value t156489[] = {n3_71462, X_71463, z_71464, o_71465}; invoke(t156488, NM(973), SITE(105332), t156489, uint32_t(4)); }); });
}
// bikes 75164
Value w11644(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71684 = c[0]; 
const Value t157162 = S37_71684; needObject(t157162); Value P15_71685 = get(t157162, NM(663), SITE(105709)); Value mat5_71686 = get(t157162, NM(255), SITE(105710)); Value K_71687 = get(t157162, NM(1016), SITE(105711));
(void)({ const Value t157163[] = {S37_71684, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6603, undefined, t157163, uint32_t(5)); });
{ double e_71688 = 0.0;
for (; (e_71688 < 4.0); (e_71688 = (e_71688 + 1.0))) {
{
(void)({ const double t157165 = 1.2; set(get(K_71687, NM(154), SITE(105712)), NM(177), Value(t157165), SITE(105713)); t157165; });
(void)({ const Value t157166 = P15_71685; ({ const Value t157167[] = {Value(((-2.2) + (e_71688 * 0.1))), Value((0.36 + (e_71688 * 0.02))), Value(0.34), ({ const Value t157168 = K_71687; ({ const Value t157169[] = {({ const Value t157170 = get(K_71687, NM(186), SITE(105714)); ({ const Value t157171[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t157170, NM(282), SITE(105715), t157171, uint32_t(1)); }); }), Value((truthy(e_71688) ? 0.5 : 0.9))}; invoke(t157168, NM(248), SITE(105716), t157169, uint32_t(2)); }); }), Value(false)}; invoke(t157166, NM(246), SITE(105717), t157167, uint32_t(5)); }); });
(void)({ const Value t157172 = P15_71685; ({ const Value t157173[] = {Value(((-2.2) + (e_71688 * 0.1))), Value((0.36 + (e_71688 * 0.02))), Value(0.26), ({ const Value t157174[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_71686, undefined, t157174, uint32_t(1)); }), Value(false)}; invoke(t157172, NM(246), SITE(105718), t157173, uint32_t(5)); }); });
}
} }
(void)({ const Value t157175 = S37_71684; ({ const Value t157176[] = {Value(function(w11645, "", 0, {K_71687, S37_71684}, 2))}; invoke(t157175, NM(1064), SITE(105719), t157176, uint32_t(1)); }); });
(void)({ const Value t157177 = P15_71685; ({ const Value t157178[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t157179[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_71686, undefined, t157179, uint32_t(1)); })}; invoke(t157177, NM(107), SITE(105720), t157178, uint32_t(5)); }); });
(void)({ const Value t157180[] = {S37_71684, listed({Value(2.6)})}; call(G.buyers_2406, undefined, t157180, uint32_t(2)); });
return undefined;
}
// area 75331
Value w11666(const Call& c) { (void)c;   const Value c2_71744 = c.fn->held_()[0]; const Value X_71745 = c.fn->held_()[1]; const Value Y_71746 = c.fn->held_()[2]; const Value ink_71742 = c.fn->held_()[3]; const Value x_71739 = c.fn->held_()[4]; const Value m3_71741 = c.fn->held_()[5]; const Value dir_71743 = c.fn->held_()[6]; const Value y_71740 = c.fn->held_()[7];  Value l_71749 = c[0]; Value f3_71750 = c[1]; Value t157334 = c[2]; if (t157334.undef()) t157334 = Value(true); Value s2_71751 = t157334; 
(void)({ const Value t157335 = c2_71744; invoke(t157335, NM(174), SITE(105830), nullptr, uint32_t(0)); });
{ double i_71752 = 0.0;
for (; ({ double t157337 = i_71752; less(Value(t157337), lengthOf(l_71749, SITE(105831)), 0); }); (i_71752 = (i_71752 + 1.0))) {
(void)({ const Value t157338 = c2_71744; const Value t157339 = element(t157338, (truthy(i_71752) ? TX(106) : TX(107))); ({ const Value t157340[] = {f11664(element(element(l_71749, i_71752), 0.0), x_71739, m3_71741, dir_71743), Value(f11665(element(element(l_71749, i_71752), 1.0), y_71740, m3_71741))}; call(t157339, t157338, t157340, uint32_t(2)); }); });
} }
(void)({ const Value t157341 = c2_71744; invoke(t157341, NM(179), SITE(105832), nullptr, uint32_t(0)); });
if (truthy(f3_71750)) {
{
(void)({ const Value t157342 = f3_71750; set(c2_71744, NM(25), t157342, SITE(105833)); t157342; });
(void)({ const Value t157343 = c2_71744; invoke(t157343, NM(176), SITE(105834), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_71751)) {
{
(void)({ const Value t157344 = ink_71742; set(c2_71744, NM(173), t157344, SITE(105835)); t157344; });
(void)({ const Value t157345 = c2_71744; invoke(t157345, NM(178), SITE(105836), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dragonfruit 76907
Value w11772(const Call& c) { Globals& G = *now_; (void)c;     Value K_72479 = c[0]; Value i_72480 = c[1]; Value T5_72481 = c[2]; 
const Value t159209 = K_72479; needObject(t159209); Value c2_72482 = get(t159209, NM(154), SITE(106941)); Value css12_72483 = get(t159209, NM(248), SITE(106942)); Value L3_72484 = get(t159209, NM(186), SITE(106943)); Value P15_72485 = ({ const Value t159210[] = {K_72479, get(T5_72481, NM(108), SITE(106944)), add(get(T5_72481, NM(8), SITE(106945)), Value(1.0)), get(T5_72481, NM(250), SITE(106946)), get(T5_72481, NM(48), SITE(106947))}; call(G.pen5_2427, undefined, t159210, uint32_t(5)); }); Value col_72486 = ({ const Value t159211 = T5_72481; ({ const Value t159212[] = {listed({Value(102.0), Value(123.0), Value(77.0)})}; invoke(t159211, NM(255), SITE(106948), t159212, uint32_t(1)); }); });
(void)({ const double t159213 = 0.8; set(c2_72482, NM(177), Value(t159213), SITE(106949)); t159213; });
{ double j_72487 = (-9.0);
for (; (j_72487 <= 9.0); (j_72487 = (j_72487 + 1.0))) {
{
double a2_72488 = (j_72487 * 3.1);
(void)({ const Value t159215 = P15_72485; ({ const Value t159216[] = {listed({listed({listed({Value(a2_72488), Value(0.0)}), listed({Value(a2_72488), Value(1.3)})})}), ({ const Value t159217 = T5_72481; ({ const Value t159218[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t159217, NM(255), SITE(106950), t159218, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T5_72481, NM(250), SITE(106951))))))}; invoke(t159215, NM(261), SITE(106952), t159216, uint32_t(3)); }); });
(void)({ const Value t159219 = P15_72485; ({ const Value t159220[] = {listed({listed({Value((a2_72488 - 0.2)), Value(1.5)}), listed({Value((a2_72488 - 1.2)), Value(2.0), Value((a2_72488 - 1.1)), Value(0.5)}), listed({Value((a2_72488 - 0.7)), Value(1.4), Value(a2_72488), Value(1.7)}), listed({Value((a2_72488 + 0.7)), Value(1.4), Value((a2_72488 + 1.1)), Value(0.5)}), listed({Value((a2_72488 + 1.2)), Value(2.0), Value((a2_72488 + 0.2)), Value(1.5)}), listed({Value(a2_72488), Value(1.9)})}), col_72486}; invoke(t159219, NM(501), SITE(106953), t159220, uint32_t(2)); }); });
if (less(({ const Value t159221[] = {get(i_72480, NM(131), SITE(106954)), Value((j_72487 + 20.0))}; call(G.hash_228, undefined, t159221, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t159222 = P15_72485; ({ const Value t159223[] = {Value((a2_72488 + 0.7)), Value(1.0), Value(0.15), ({ const Value t159224 = T5_72481; ({ const Value t159225[] = {listed({Value(206.0), Value(62.0), Value(92.0)})}; invoke(t159224, NM(255), SITE(106955), t159225, uint32_t(1)); }); }), Value(false)}; invoke(t159222, NM(246), SITE(106956), t159223, uint32_t(5)); }); });
}
}
} }
if (less(get(L3_72484, NM(218), SITE(106957)), Value(0.01), 1)) {
{
(void)({ const Value t159226 = c2_72482; invoke(t159226, NM(31), SITE(106958), nullptr, uint32_t(0)); });
(void)({ const Value t159227 = c2_72482; ({ const Value t159228[] = {get(T5_72481, NM(108), SITE(106959)), ({ const Value t159229 = P15_72485; ({ const Value t159230[] = {Value(1.6)}; invoke(t159229, NM(256), SITE(106960), t159230, uint32_t(1)); }); })}; invoke(t159227, NM(195), SITE(106961), t159228, uint32_t(2)); }); });
(void)({ const Value t159231 = c2_72482; ({ const Value t159232[] = {Value(1.0), Value(0.12)}; invoke(t159231, NM(170), SITE(106962), t159232, uint32_t(2)); }); });
(void)({ const Value t159233[] = {K_72479, Value(0.0), Value(0.0), Value((34.0 * num(get(T5_72481, NM(250), SITE(106963))))), listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.6 * num(get(L3_72484, NM(218), SITE(106964)))))}; call(G.glow3_2428, undefined, t159233, uint32_t(6)); });
(void)({ const Value t159234 = c2_72482; invoke(t159234, NM(38), SITE(106965), nullptr, uint32_t(0)); });
Value l_72489 = Value(array());
for (Walk t159235(listed({listed({Value(0.0), Value(9.0)}), listed({Value(26.0), Value(14.0)}), listed({Value(58.0), Value(20.0)})})); t159235.next();) { const Value t159236 = listOf(t159235.now()); Value dz__72490 = element(t159236, 0.0); Value n3_72491 = element(t159236, 1.0);
{
Value z_72492 = add(get(i_72480, NM(133), SITE(106966)), dz__72490); double m3_72493 = ({ Value t159237 = get(K_72479, NM(196), SITE(106967)); (num(t159237) / num(add(z_72492, get(K_72479, NM(300), SITE(106968))))); }); double y_72494 = (num(({ const Value t159238 = K_72479; ({ const Value t159239[] = {Value(1.5), z_72492}; invoke(t159238, NM(312), SITE(106969), t159239, uint32_t(2)); }); })) - (2.0 * m3_72493));
{ double j_72495 = (-num(n3_72491));
for (; less(Value(j_72495), n3_72491, 2); (j_72495 = (j_72495 + 1.0))) {
(void)({ const Value t159241 = l_72489; ({ const Value t159242[] = {listed({({ const Value t159243 = K_72479; ({ const Value t159244[] = {({ Value t159245 = get(i_72480, NM(77), SITE(106970)); add(t159245, Value((j_72495 * 3.1))); }), z_72492}; invoke(t159243, NM(311), SITE(106971), t159244, uint32_t(2)); }); }), Value(y_72494)})}; invoke(t159241, NM(2), SITE(106972), t159242, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t159247 = ({ const Value t159246[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), get(L3_72484, NM(218), SITE(106973))}; call(css12_72483, undefined, t159246, uint32_t(2)); }); set(c2_72482, NM(25), t159247, SITE(106974)); t159247; });
for (Walk t159248(l_72489); t159248.next();) { const Value t159249 = listOf(t159248.now()); Value x_72496 = element(t159249, 0.0); Value y_72497 = element(t159249, 1.0);
(void)({ const Value t159250 = c2_72482; ({ const Value t159251[] = {Value((num(x_72496) - 0.7)), Value((num(y_72497) - 0.7)), Value(1.5), Value(1.5)}; invoke(t159250, NM(44), SITE(106975), t159251, uint32_t(4)); }); });
}
}
}
return undefined;
}
// planters 77309
Value w11805(const Call& c) { Globals& G = *now_; (void)c;     Value K_72788 = c[0]; Value q2_72789 = c[1]; Value T5_72790 = c[2]; 
Value k_72791 = element(f2805(({ const Value t160119[] = {K_72788}; call(G.dayOf_2425, undefined, t160119, uint32_t(1)); }), undefined), 0.0); bool gold2_72792 = (equal(k_72791, TX(2032)) || equal(k_72791, TX(2033))); double n3_72793 = (4.0 + double(i32((num(({ const Value t160120 = T5_72790; ({ const Value t160121[] = {Value(1.0)}; invoke(t160120, NM(152), SITE(107547), t160121, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_72794 = 0.0;
for (; (j_72794 < n3_72793); (j_72794 = (j_72794 + 1.0))) {
{
Value X_72795 = ({ Value t160126 = ({ Value t160123 = get(q2_72789, NM(77), SITE(107548)); add(t160123, Value(((j_72794 - (n3_72793 / 2.0)) * 2.4))); }); add(t160126, Value((0.5 * num(({ const Value t160124 = T5_72790; ({ const Value t160125[] = {Value((3.0 + j_72794))}; invoke(t160124, NM(152), SITE(107549), t160125, uint32_t(1)); }); }))))); }); bool up6_72796 = (std::sin(({ double t160127 = (num(get(K_72788, NM(148), SITE(107550))) * 0.21); (t160127 + (j_72794 * 1.9)); })) > 0.82);
(void)({ const Value t160128[] = {K_72788, X_72795, ({ Value t160129 = get(q2_72789, NM(133), SITE(107551)); add(t160129, Value(double(i32(j_72794) & i32(1.0)))); }), Value(({ double t160130 = (num(get(q2_72789, NM(135), SITE(107552))) * 3.0); (t160130 + j_72794); })), made(SHAPE(1693), {(up6_72796 ? TX(65) : TX(666)), Value((truthy(Jmod(j_72794, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2475, undefined, t160128, uint32_t(5)); });
const Value t160132 = listOf(({ const Value t160131[] = {K_72788, add(X_72795, Value(0.9)), get(q2_72789, NM(133), SITE(107553))}; call(G.foot4_2473, undefined, t160131, uint32_t(3)); })); Value x_72797 = element(t160132, 0.0); Value y_72798 = element(t160132, 1.0); Value m3_72799 = element(t160132, 2.0); Value P15_72800 = ({ const Value t160133[] = {K_72788, x_72797, y_72798, m3_72799, get(T5_72790, NM(254), SITE(107554))}; call(G.pen5_2427, undefined, t160133, uint32_t(5)); });
if ((less(m3_72799, Value(3.0), 1) && (Jmod(j_72794, 2.0) == 0.0))) {
(void)({ const Value t160134 = P15_72800; ({ const Value t160135[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t160136 = T5_72790; ({ const Value t160137[] = {(gold2_72792 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t160136, NM(176), SITE(107555), t160137, uint32_t(1)); }); })}; invoke(t160134, NM(260), SITE(107556), t160135, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// treefern 78042
Value w11853(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73130 = c[0]; 
Value m3_73131 = listed({({ const Value t161039[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2438, undefined, t161039, uint32_t(6)); })});
{ double i_73133 = 0.0;
for (; (i_73133 < 9.0); (i_73133 = (i_73133 + 1.0))) {
{
Value a2_73134 = ({ Value t161043 = ({ const Value t161041[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_73133 / 8.0))}; call(G.mix3_225, undefined, t161041, uint32_t(3)); }); add(t161043, Value((0.12 * (num(({ const Value t161042[] = {s2_73130, Value(i_73133)}; call(G.hash_228, undefined, t161042, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t161044 = m3_73131; ({ const Value t161045[] = {({ const Value t161046[] = {Value(0.0), Value(0.72), a2_73134, Value((0.44 + (0.08 * num(({ const Value t161047[] = {s2_73130, Value(i_73133), Value(2.0)}; call(G.hash_228, undefined, t161047, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_73134)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2442, undefined, t161046, uint32_t(7)); })}; invoke(t161044, NM(2), SITE(108225), t161045, uint32_t(1)); }); });
}
} }
Value g_73132 = ({ const Value t161048[] = {m3_73131}; call(G.many3_2437, undefined, t161048, uint32_t(1)); });
(void)({ const Value t161049 = element(m3_73131, 0.0); set(g_73132, NM(224), t161049, SITE(108226)); t161049; });
return g_73132;
}
// cyclos 79376
Value w11933(const Call& c) { Globals& G = *now_; (void)c;     Value K_73740 = c[0]; Value q2_73741 = c[1]; Value T5_73742 = c[2]; 
Value f3_73743 = get(T5_73742, NM(176), SITE(109255)); bool ride6_73744 = less(({ const Value t162854 = T5_73742; ({ const Value t162855[] = {Value(1.0)}; invoke(t162854, NM(152), SITE(109256), t162855, uint32_t(1)); }); }), Value(0.5), 0); double n3_73745 = (ride6_73744 ? 2.0 : 3.0);
{ double j_73746 = 0.0;
for (; (j_73746 < n3_73745); (j_73746 = (j_73746 + 1.0))) {
{
double dir_73747 = (less(({ const Value t162857 = T5_73742; ({ const Value t162858[] = {Value(2.0)}; invoke(t162857, NM(152), SITE(109257), t162858, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73748 = (ride6_73744 ? (Jmod((Jmod(({ double t162862 = ({ double t162859 = (num(get(K_73740, NM(148), SITE(109258))) * 1.9); (t162859 + (j_73746 * 5.0)); }); (t162862 + (num(({ const Value t162860 = T5_73742; ({ const Value t162861[] = {Value(3.0)}; invoke(t162860, NM(152), SITE(109259), t162861, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_73746 * 2.7) - 3.0)); Value X_73749 = add(get(q2_73741, NM(77), SITE(109260)), Value((dir_73747 * u_73748))); const Value t162864 = listOf(({ const Value t162863[] = {K_73740, X_73749, get(q2_73741, NM(133), SITE(109261))}; call(G.foot4_2473, undefined, t162863, uint32_t(3)); })); Value x_73750 = element(t162864, 0.0); Value y_73751 = element(t162864, 1.0); Value m3_73752 = element(t162864, 2.0); Value P15_73753 = ({ const Value t162865[] = {K_73740, x_73750, y_73751, m3_73752, get(T5_73742, NM(254), SITE(109262)), Value(dir_73747)}; call(G.pen5_2427, undefined, t162865, uint32_t(6)); }); Value a2_73754 = get(get(K_73740, NM(154), SITE(109263)), NM(45), SITE(109264));
if (ride6_73744) {
(void)({ Value t162868 = get(K_73740, NM(154), SITE(109265)); ({ const double t162867 = (num(a2_73754) * num(({ const Value t162866[] = {Value(std::fabs(u_73748)), Value(36.0), Value(31.0)}; call(G.ease_227, undefined, t162866, uint32_t(3)); }))); set(t162868, NM(45), Value(t162867), SITE(109266)); t162867; }); });
}
(void)({ const double t162869 = 0.9; set(get(K_73740, NM(154), SITE(109267)), NM(177), Value(t162869), SITE(109268)); t162869; });
for (Walk t162870(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t162870.next();) { const Value t162871 = listOf(t162870.now()); Value b_73756 = element(t162871, 0.0); Value R4_73757 = element(t162871, 1.0);
{
(void)({ const Value t162872 = P15_73753; ({ const Value t162873[] = {b_73756, R4_73757, R4_73757, null, Value(true)}; invoke(t162872, NM(246), SITE(109269), t162873, uint32_t(5)); }); });
if (less(m3_73752, Value(7.0), 1)) {
{ double e_73758 = 0.0;
for (; (e_73758 < 3.0); (e_73758 = (e_73758 + 1.0))) {
{
double g_73759 = ({ double t162876 = (({ double t162875 = e_73758; (t162875 * G.TAU41_2497); }) / 6.0); (t162876 + (ride6_73744 ? (u_73748 / num(R4_73757)) : 0.0)); });
(void)({ const Value t162877 = P15_73753; ({ const Value t162878[] = {listed({listed({listed({Value((num(b_73756) - (std::cos(g_73759) * num(R4_73757)))), Value((num(R4_73757) - (std::sin(g_73759) * num(R4_73757))))}), listed({add(b_73756, Value((std::cos(g_73759) * num(R4_73757)))), add(R4_73757, Value((std::sin(g_73759) * num(R4_73757))))})})}), ({ const Value t162879 = K_73740; ({ const Value t162880[] = {get(K_73740, NM(48), SITE(109270)), Value(0.4)}; invoke(t162879, NM(248), SITE(109271), t162880, uint32_t(2)); }); }), Value(0.5)}; invoke(t162877, NM(261), SITE(109272), t162878, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t162881 = P15_73753; ({ const Value t162882[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t162883[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_73743, undefined, t162883, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_73752))))}; invoke(t162881, NM(261), SITE(109273), t162882, uint32_t(3)); }); });
(void)({ const Value t162884 = P15_73753; ({ const Value t162885[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t162886[] = {({ Value t162888 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t162888, Jmod(double(i32(num(({ Value t162887 = get(q2_73741, NM(135), SITE(109274)); add(t162887, Value(j_73746)); }))) & i32(255.0)), 3.0)); })}; call(f3_73743, undefined, t162886, uint32_t(1)); })}; invoke(t162884, NM(501), SITE(109275), t162885, uint32_t(2)); }); });
(void)({ const Value t162889 = P15_73753; ({ const Value t162890[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t162891[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_73743, undefined, t162891, uint32_t(1)); })}; invoke(t162889, NM(501), SITE(109276), t162890, uint32_t(2)); }); });
if ((ride6_73744 || (j_73746 == 0.0))) {
{
(void)({ const Value t162892 = P15_73753; ({ const Value t162893[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t162894[] = {({ Value t162895 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t162895, double(i32(num(get(q2_73741, NM(135), SITE(109277)))) & i32(1.0))); })}; call(f3_73743, undefined, t162894, uint32_t(1)); })}; invoke(t162892, NM(260), SITE(109278), t162893, uint32_t(2)); }); });
(void)({ const Value t162896 = P15_73753; ({ const Value t162897[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t162898[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_73743, undefined, t162898, uint32_t(1)); })}; invoke(t162896, NM(246), SITE(109279), t162897, uint32_t(4)); }); });
}
}
double s2_73755 = (ride6_73744 ? (std::sin((u_73748 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t162899 = P15_73753; ({ const Value t162900[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_73755))}), listed({Value((-0.62)), Value((0.26 + s2_73755))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_73755))}), listed({Value((-0.54)), Value((0.26 - s2_73755))})})}), ({ const Value t162901[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_73743, undefined, t162901, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_73752))))}; invoke(t162899, NM(261), SITE(109280), t162900, uint32_t(3)); }); });
(void)({ const Value t162902 = P15_73753; ({ const Value t162903[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t162904[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_73743, undefined, t162904, uint32_t(1)); })}; invoke(t162902, NM(260), SITE(109281), t162903, uint32_t(2)); }); });
(void)({ const Value t162905 = P15_73753; ({ const Value t162906[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t162907[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_73743, undefined, t162907, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_73752))))}; invoke(t162905, NM(261), SITE(109282), t162906, uint32_t(3)); }); });
if (less(m3_73752, Value(3.0), 1)) {
(void)({ const Value t162908[] = {K_73740, ({ const Value t162909 = P15_73753; ({ const Value t162910[] = {Value((-0.6))}; invoke(t162909, NM(108), SITE(109283), t162910, uint32_t(1)); }); }), y_73751, m3_73752, Value(1.84), Value(0.24)}; call(G.cone4_2472, undefined, t162908, uint32_t(6)); });
}
(void)({ const Value t162911 = P15_73753; ({ const Value t162912[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t162913[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73743, undefined, t162913, uint32_t(1)); }), Value(false)}; invoke(t162911, NM(246), SITE(109284), t162912, uint32_t(5)); }); });
(void)({ const Value t162914 = a2_73754; set(get(K_73740, NM(154), SITE(109285)), NM(45), t162914, SITE(109286)); t162914; });
}
} }
return undefined;
}
// function 79575
Value w11943(const Call& c) { (void)c;     Value __73875 = c[0]; Value e_73876 = c[1]; 
return listed({listed({Value(0.12), Value((0.5 + (num(e_73876) * 0.58)))}), listed({Value(0.5), Value((0.5 + (num(e_73876) * 0.58)))})});
}
// function 80713
Value w12028(const Call& c) { (void)c;   const Value r_74451 = c.fn->held_()[0]; Box* e_74454 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_74456 = c[0]; 
return ({ const Value t164831[] = {add(a2_74456, Value((num(e_74454->v) * 7.0)))}; call(r_74451, undefined, t164831, uint32_t(1)); });
}
// function 81203
Value w12081(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74802 = c.fn->held_()[0]; const Value q2_74803 = c.fn->held_()[1]; const double dir_74805 = num(c.fn->held_()[2]); const Value u_74806 = c.fn->held_()[3]; const Value T5_74804 = c.fn->held_()[4]; const Value f3_74808 = c.fn->held_()[5];   
(void)({ Value t165893 = ({ Value t165892 = get(q2_74803, NM(77), SITE(111112)); add(t165892, Value((dir_74805 * num(add(u_74806, Value(2.2)))))); }); Value t165894 = get(q2_74803, NM(133), SITE(111113)); Value t165895 = get(q2_74803, NM(135), SITE(111114)); f2987(K_74802, t165893, t165894, t165895, Value(dir_74805), Value((num(u_74806) * 4.0))); });
{ double j_74809 = 0.0;
for (; (j_74809 < 2.0); (j_74809 = (j_74809 + 1.0))) {
{
Value X_74810 = ({ Value t165897 = get(q2_74803, NM(77), SITE(111115)); add(t165897, Value((dir_74805 * (num(u_74806) - (j_74809 * 2.8))))); }); const Value t165899 = listOf(({ const Value t165898[] = {K_74802, X_74810, get(q2_74803, NM(133), SITE(111116))}; call(G.foot4_2473, undefined, t165898, uint32_t(3)); })); Value x_74811 = element(t165899, 0.0); Value y_74812 = element(t165899, 1.0); Value m3_74813 = element(t165899, 2.0); Value P15_74814 = ({ const Value t165900[] = {K_74802, x_74811, y_74812, m3_74813, get(T5_74804, NM(254), SITE(111117)), Value(dir_74805)}; call(G.pen5_2427, undefined, t165900, uint32_t(6)); });
(void)({ const Value t165901 = K_74802; ({ const Value t165902[] = {TX(8044), X_74810, get(q2_74803, NM(133), SITE(111118)), made(SHAPE(1848), {Value(dir_74805), Value(({ double t165903 = (num(u_74806) * 1.8); (t165903 + j_74809); })), ({ Value t165904 = get(K_74802, NM(148), SITE(111119)); add(t165904, Value(j_74809)); }), (truthy(j_74809) ? TX(8184) : TX(8183)), Value(1.14)})}; invoke(t165901, NM(973), SITE(111120), t165902, uint32_t(4)); }); });
(void)({ const Value t165905 = P15_74814; ({ const Value t165906[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t165907[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_74808, undefined, t165907, uint32_t(1)); })}; invoke(t165905, NM(501), SITE(111121), t165906, uint32_t(2)); }); });
(void)({ const Value t165908 = P15_74814; ({ const Value t165909[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T5_74804, NM(254), SITE(111122)), Value(0.7)}; invoke(t165908, NM(261), SITE(111123), t165909, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 81617
Value w12122(const Call& c) { (void)c;     Value r_74965 = c[0]; 
return (less(r_74965, Value(0.22), 0) ? listed({TX(8207), Value(2.4), Value(4.4)}) : (less(r_74965, Value(0.4), 0) ? listed({TX(2028), Value(5.0), Value(9.0)}) : (less(r_74965, Value(0.56), 0) ? listed({TX(8075), Value(9.0), Value(17.0)}) : (less(r_74965, Value(0.7), 0) ? listed({TX(8043), Value(1.4), Value(2.3)}) : (less(r_74965, Value(0.8), 0) ? listed({TX(77), Value(4.0), Value(7.0)}) : (less(r_74965, Value(0.88), 0) ? listed({TX(8065), Value(1.4), Value(3.0)}) : listed({TX(8202), Value(1.8), Value(3.6)})))))));
}
// species 82053
Value w12135(const Call& c) { (void)c;     Value r_74978 = c[0]; 
return (less(r_74978, Value(0.44), 0) ? listed({TX(2027), Value(7.0), Value(12.0)}) : (less(r_74978, Value(0.7), 0) ? listed({TX(2028), Value(6.0), Value(10.0)}) : (less(r_74978, Value(0.88), 0) ? listed({TX(8075), Value(9.0), Value(15.0)}) : listed({TX(8084), Value(6.0), Value(10.0)}))));
}
// fish 82635
Value w12166(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75044 = c[0]; 
const Value t166253 = S37_75044; needObject(t166253); Value P15_75045 = get(t166253, NM(663), SITE(111265)); Value mat5_75046 = get(t166253, NM(255), SITE(111266)); Value K_75047 = get(t166253, NM(1016), SITE(111267));
if (less(({ const Value t166254 = S37_75044; ({ const Value t166255[] = {Value(1.0)}; invoke(t166254, NM(152), SITE(111268), t166255, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t166256[] = {S37_75044, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6603, undefined, t166256, uint32_t(5)); });
}
(void)({ const Value t166257 = S37_75044; ({ const Value t166258[] = {Value(function(w12167, "", 0, {P15_75045, mat5_75046, S37_75044, K_75047}, 2))}; invoke(t166257, NM(1064), SITE(111269), t166258, uint32_t(1)); }); });
(void)({ const Value t166259[] = {S37_75044, Value(0.1)}; call(G.seller2_2608, undefined, t166259, uint32_t(2)); });
(void)({ const Value t166260[] = {S37_75044, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2609, undefined, t166260, uint32_t(2)); });
(void)({ const Value t166261 = S37_75044; ({ const Value t166262[] = {Value(0.0), Value(1.85)}; invoke(t166261, NM(1572), SITE(111270), t166262, uint32_t(2)); }); });
return undefined;
}
// th 83100
Value w12244(const Call& c) { (void)c;     Value k_75343 = c[0]; 
return listed({(equal(k_75343, TX(177)) ? listed({TX(8261), TX(8262), TX(8263), TX(8264)}) : (equal(k_75343, TX(2030)) ? listed({TX(8265), TX(8266), TX(8267)}) : listed({TX(8268), TX(8267), TX(8264), TX(8269)}))), listed({TX(8270), TX(8271), TX(8272), TX(8273), TX(8274), TX(8275)})});
}
// Y 84556
Value w12326(const Call& c) { (void)c;   const Value y_75617 = c.fn->held_()[0];   
return y_75617;
}
// seaplane 84904
Value w12356(const Call& c) { Globals& G = *now_; (void)c;     Value K_75891 = c[0]; Value i_75892 = c[1]; Value T5_75893 = c[2]; 
const Value t168345 = K_75891; needObject(t168345); Value c2_75894 = get(t168345, NM(154), SITE(112430)); Value time_75895 = get(t168345, NM(148), SITE(112431)); double t_75896 = (Jmod(num(add(time_75895, Value(Jmod(num(get(i_75892, NM(131), SITE(112432))), 124.0)))), 124.0) - 34.0); double a2_75897 = ({ double t168350 = ({ double t168348 = (1.0 - num(({ const Value t168346[] = {get(get(K_75891, NM(186), SITE(112433)), NM(218), SITE(112434)), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t168346, uint32_t(3)); }))); (t168348 * num(({ const Value t168347[] = {Value(t_75896), Value((-34.0)), Value((-30.0))}; call(G.ease_227, undefined, t168347, uint32_t(3)); }))); }); (t168350 * (1.0 - num(({ const Value t168349[] = {Value(t_75896), Value(80.0), Value(84.0)}; call(G.ease_227, undefined, t168349, uint32_t(3)); })))); });
if ((a2_75897 < 0.02)) {
return undefined;
}
double X_75898 = ((t_75896 < 24.0) ? ((-620.0) + (26.0 * t_75896)) : ((4.0 + ((1.0 - std::exp(((-(t_75896 - 24.0)) / 7.0))) * 90.0)) + ((t_75896 > 48.0) ? (Jpow((t_75896 - 48.0), 2.0) * 1.5) : 0.0))); double h4_75899 = ((t_75896 < 20.0) ? (Jpow((20.0 - t_75896), 1.35) * 0.55) : ((t_75896 > 56.0) ? (Jpow((t_75896 - 56.0), 1.6) * 0.9) : 0.0)); Value z_75900 = get(i_75892, NM(133), SITE(112435)); double m3_75901 = ({ Value t168351 = get(K_75891, NM(196), SITE(112436)); (num(t168351) / num(add(z_75900, get(K_75891, NM(300), SITE(112437))))); }); Value P15_75902 = ({ const Value t168352[] = {K_75891, ({ const Value t168353 = K_75891; ({ const Value t168354[] = {add(get(i_75892, NM(77), SITE(112438)), Value(X_75898)), z_75900}; invoke(t168353, NM(311), SITE(112439), t168354, uint32_t(2)); }); }), ({ const Value t168355 = K_75891; ({ const Value t168356[] = {Value(h4_75899), z_75900}; invoke(t168355, NM(312), SITE(112440), t168356, uint32_t(2)); }); }), Value((m3_75901 * 1.3)), get(T5_75893, NM(48), SITE(112441))}; call(G.pen5_2427, undefined, t168352, uint32_t(5)); });
(void)({ const Value t168357 = c2_75894; invoke(t168357, NM(31), SITE(112442), nullptr, uint32_t(0)); });
(void)({ const double t168358 = a2_75897; set(c2_75894, NM(45), Value(t168358), SITE(112443)); t168358; });
(void)({ const double t168359 = 0.9; set(c2_75894, NM(177), Value(t168359), SITE(112444)); t168359; });
if (((h4_75899 < 0.3) && ((t_75896 < 34.0) || (t_75896 > 50.0)))) {
(void)({ const Value t168360 = P15_75902; ({ const Value t168361[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t168362 = K_75891; ({ const Value t168363[] = {G.WHITE16_2660, Value(0.6)}; invoke(t168362, NM(248), SITE(112445), t168363, uint32_t(2)); }); }), Value(false)}; invoke(t168360, NM(260), SITE(112446), t168361, uint32_t(3)); }); });
}
(void)({ const Value t168364 = P15_75902; ({ const Value t168365[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t168366 = T5_75893; ({ const Value t168367[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t168366, NM(255), SITE(112447), t168367, uint32_t(1)); }); })}; invoke(t168364, NM(501), SITE(112448), t168365, uint32_t(2)); }); });
(void)({ const Value t168368 = P15_75902; ({ const Value t168369[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t168370 = K_75891; ({ const Value t168371[] = {get(K_75891, NM(48), SITE(112449)), Value(0.8)}; invoke(t168370, NM(248), SITE(112450), t168371, uint32_t(2)); }); })}; invoke(t168368, NM(261), SITE(112451), t168369, uint32_t(2)); }); });
(void)({ const Value t168372 = P15_75902; ({ const Value t168373[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t168374 = T5_75893; ({ const Value t168375[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t168374, NM(255), SITE(112452), t168375, uint32_t(1)); }); })}; invoke(t168372, NM(501), SITE(112453), t168373, uint32_t(2)); }); });
(void)({ const Value t168376 = P15_75902; ({ const Value t168377[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t168378 = T5_75893; ({ const Value t168379[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t168378, NM(255), SITE(112454), t168379, uint32_t(1)); }); })}; invoke(t168376, NM(260), SITE(112455), t168377, uint32_t(2)); }); });
(void)({ const Value t168380 = P15_75902; ({ const Value t168381[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t168382 = K_75891; ({ const Value t168383[] = {({ const Value t168384 = K_75891; ({ const Value t168385[] = {({ const Value t168386 = get(K_75891, NM(186), SITE(112456)); ({ const Value t168387[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t168386, NM(282), SITE(112457), t168387, uint32_t(1)); }); }), get(get(K_75891, NM(186), SITE(112458)), NM(78), SITE(112459)), Value(0.2)}; invoke(t168384, NM(249), SITE(112460), t168385, uint32_t(3)); }); })}; invoke(t168382, NM(248), SITE(112461), t168383, uint32_t(1)); }); }), Value(false)}; invoke(t168380, NM(260), SITE(112462), t168381, uint32_t(3)); }); });
(void)({ const Value t168388 = P15_75902; ({ const Value t168389[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t168390 = K_75891; ({ const Value t168391[] = {get(K_75891, NM(48), SITE(112463)), Value(0.5)}; invoke(t168390, NM(248), SITE(112464), t168391, uint32_t(2)); }); }), Value(1.0)}; invoke(t168388, NM(261), SITE(112465), t168389, uint32_t(3)); }); });
(void)({ const Value t168392 = c2_75894; invoke(t168392, NM(38), SITE(112466), nullptr, uint32_t(0)); });
return undefined;
}
// citrustower 85053
Value w12367(const Call& c) { Globals& G = *now_; (void)c;     Value K_75976 = c[0]; Value i_75977 = c[1]; Value T5_75978 = c[2]; 
Value P15_75979 = ({ const Value t168763[] = {K_75976, i_75977, T5_75978}; call(G.begin_2671, undefined, t168763, uint32_t(3)); }); Value q2_75980 = ({ const Value t168764 = T5_75978; ({ const Value t168765[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t168764, NM(255), SITE(112692), t168765, uint32_t(1)); }); });
(void)({ const Value t168766 = P15_75979; ({ const Value t168767[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t168768 = T5_75978; ({ const Value t168769[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t168768, NM(255), SITE(112693), t168769, uint32_t(1)); }); })}; invoke(t168766, NM(107), SITE(112694), t168767, uint32_t(5)); }); });
(void)({ const Value t168770 = P15_75979; ({ const Value t168771[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_75980}; invoke(t168770, NM(107), SITE(112695), t168771, uint32_t(5)); }); });
(void)({ const Value t168772 = P15_75979; ({ const Value t168773[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t168774 = T5_75978; ({ const Value t168775[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t168774, NM(255), SITE(112696), t168775, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_75979, NM(250), SITE(112697))))))}; invoke(t168772, NM(261), SITE(112698), t168773, uint32_t(3)); }); });
(void)({ const Value t168776 = P15_75979; ({ const Value t168777[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t168778 = T5_75978; ({ const Value t168779[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t168778, NM(255), SITE(112699), t168779, uint32_t(1)); }); })}; invoke(t168776, NM(107), SITE(112700), t168777, uint32_t(5)); }); });
(void)({ const Value t168780 = P15_75979; ({ const Value t168781[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_75980}; invoke(t168780, NM(107), SITE(112701), t168781, uint32_t(5)); }); });
(void)({ const Value t168782 = P15_75979; ({ const Value t168783[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t168782, NM(261), SITE(112702), t168783, uint32_t(1)); }); });
(void)({ const Value t168784[] = {K_75976, P15_75979, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_75976, NM(148), SITE(112703))) * 2.0)))))}; call(G.lampRow_2482, undefined, t168784, uint32_t(5)); });
(void)({ const Value t168785[] = {K_75976, P15_75979, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM17_2661}; call(G.lampRow_2482, undefined, t168785, uint32_t(4)); });
return undefined;
}
// shades 85391
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value K_76189 = c[0]; Value q2_76190 = c[1]; Value T5_76191 = c[2]; 
const Value t169474 = T5_76191; needObject(t169474); Value r_76192 = get(t169474, NM(152), SITE(113106)); Value m3_76193 = get(t169474, NM(250), SITE(113107)); Value f3_76194 = get(T5_76191, NM(176), SITE(113108)); Value two8_76195 = ({ Value t169476 = G.SHADE_2667; element(t169476, double(i32((num(({ const Value t169475[] = {Value(1.0)}; call(r_76192, undefined, t169475, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_76196 = ({ const Value t169477[] = {K_76189, T5_76191}; call(G.small6_2672, undefined, t169477, uint32_t(2)); });
{ double j_76198 = 0.0;
for (; (j_76198 < 7.0); (j_76198 = (j_76198 + 1.0))) {
{
double a2_76199 = ((-9.0) + (j_76198 * 3.0)); Value col_76200 = (less(({ const Value t169482[] = {Value(2.0)}; call(r_76192, undefined, t169482, uint32_t(1)); }), Value(0.6), 0) ? two8_76195 : ({ Value t169481 = G.SHADE_2667; element(t169481, Jmod(({ double t169480 = j_76198; (t169480 + double(i32((num(({ const Value t169479[] = {Value(3.0)}; call(r_76192, undefined, t169479, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t169483[] = {Value((10.0 + j_76198))}; call(r_76192, undefined, t169483, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t169484 = T5_76191; ({ const Value t169485[] = {({ const Value t169486 = P15_76196; ({ const Value t169487[] = {Value((a2_76199 + 0.8))}; invoke(t169486, NM(108), SITE(113109), t169487, uint32_t(1)); }); }), get(T5_76191, NM(8), SITE(113110)), Value(1.3)}; invoke(t169484, NM(330), SITE(113111), t169485, uint32_t(3)); }); });
(void)({ const Value t169488[] = {P15_76196, Value((a2_76199 - 0.7)), ({ const Value t169489[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_76194, undefined, t169489, uint32_t(1)); }), Value(true)}; call(G.lounger_2707, undefined, t169488, uint32_t(4)); });
(void)({ const Value t169490[] = {P15_76196, Value((a2_76199 + 1.5)), ({ const Value t169491[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_76194, undefined, t169491, uint32_t(1)); }), Value(less(({ const Value t169492[] = {Value((20.0 + j_76198))}; call(r_76192, undefined, t169492, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2707, undefined, t169490, uint32_t(4)); });
(void)({ const Value t169493[] = {K_76189, P15_76196, Value(a2_76199), Value(2.1), ({ const Value t169494[] = {col_76200}; call(f3_76194, undefined, t169494, uint32_t(1)); })}; call(G.parasol2_2708, undefined, t169493, uint32_t(5)); });
if (less(({ const Value t169495[] = {Value((30.0 + j_76198))}; call(r_76192, undefined, t169495, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t169496 = P15_76196; ({ const Value t169497[] = {Value((a2_76199 + 0.3)), Value(0.92), Value(0.13), ({ const Value t169498[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_76194, undefined, t169498, uint32_t(1)); }), Value(false)}; invoke(t169496, NM(246), SITE(113112), t169497, uint32_t(5)); }); });
(void)({ const Value t169499 = P15_76196; ({ const Value t169500[] = {listed({listed({listed({Value((a2_76199 - 1.4)), Value(0.42)}), listed({Value((a2_76199 - 0.4)), Value(0.46)}), listed({Value((a2_76199 + 0.2)), Value(0.8)})})}), ({ const Value t169501[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_76194, undefined, t169501, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_76193))))}; invoke(t169499, NM(261), SITE(113113), t169500, uint32_t(3)); }); });
(void)({ const Value t169502 = P15_76196; ({ const Value t169503[] = {listed({listed({listed({Value((a2_76199 - 0.7)), Value(0.46)}), listed({Value((a2_76199 - 0.3)), Value(0.48)})})}), ({ const Value t169504[] = {({ Value t169505 = G.SHADE_2667; element(t169505, Jmod(((j_76198 * 2.0) + 1.0), 6.0)); })}; call(f3_76194, undefined, t169504, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_76193))))}; invoke(t169502, NM(261), SITE(113114), t169503, uint32_t(3)); }); });
}
}
}
} }
double n3_76197 = double(i32((3.0 + (num(({ const Value t169506[] = {Value(5.0)}; call(r_76192, undefined, t169506, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_76201 = 0.0;
for (; (j_76201 < n3_76197); (j_76201 = (j_76201 + 1.0))) {
(void)({ const Value t169508[] = {K_76189, Value(({ double t169512 = ({ double t169510 = (num(get(q2_76190, NM(77), SITE(113115))) - 14.0); (t169510 + (30.0 * num(({ const Value t169509[] = {Value((40.0 + j_76201))}; call(r_76192, undefined, t169509, uint32_t(1)); })))); }); (t169512 + std::sin(({ double t169511 = (num(get(K_76189, NM(148), SITE(113116))) * 0.2); (t169511 + j_76201); }))); })), Value((124.0 + (30.0 * num(({ const Value t169513[] = {Value((50.0 + j_76201))}; call(r_76192, undefined, t169513, uint32_t(1)); }))))), Value(j_76201)}; call(G.swimmer_2709, undefined, t169508, uint32_t(4)); });
} }
return undefined;
}
// turtlelog 85731
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value K_76469 = c[0]; Value q2_76470 = c[1]; Value T5_76471 = c[2]; 
Value lev_76472 = ({ const Value t170241[] = {K_76469, get(q2_76470, NM(77), SITE(113622))}; call(G.lev__2711, undefined, t170241, uint32_t(2)); }); Value P15_76473 = ({ const Value t170242[] = {K_76469, get(T5_76471, NM(7), SITE(113623)), ({ const Value t170243 = K_76469; ({ const Value t170244[] = {lev_76472, get(q2_76470, NM(133), SITE(113624))}; invoke(t170243, NM(312), SITE(113625), t170244, uint32_t(2)); }); }), get(T5_76471, NM(250), SITE(113626)), get(T5_76471, NM(254), SITE(113627))}; call(G.pen5_2427, undefined, t170242, uint32_t(5)); });
(void)({ const Value t170245 = P15_76473; ({ const Value t170246[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t170247 = T5_76471; ({ const Value t170248[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t170247, NM(176), SITE(113628), t170248, uint32_t(1)); }); })}; invoke(t170245, NM(260), SITE(113629), t170246, uint32_t(2)); }); });
double n3_76474 = (3.0 + double(i32((num(({ const Value t170249 = T5_76471; ({ const Value t170250[] = {Value(1.0)}; invoke(t170249, NM(152), SITE(113630), t170250, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_76475 = 0.0;
for (; (j_76475 < n3_76474); (j_76475 = (j_76475 + 1.0))) {
(void)({ const Value t170252 = K_76469; ({ const Value t170253[] = {TX(1075), Value(({ double t170254 = (num(get(q2_76470, NM(77), SITE(113631))) - 1.8); (t170254 + (j_76475 * 0.85)); })), get(q2_76470, NM(133), SITE(113632)), made(SHAPE(1864), {({ const Value t170255 = P15_76473; ({ const Value t170256[] = {Value((0.24 + (j_76475 * 0.05)))}; invoke(t170255, NM(256), SITE(113633), t170256, uint32_t(1)); }); }), Value(1.0), TX(8425), Value(1.3)})}; invoke(t170252, NM(973), SITE(113634), t170253, uint32_t(4)); }); });
} }
return undefined;
}
// lev_ 85953
Value w12460(const Call& c) { (void)c;     Value K_76662 = c[0]; Value X_76663 = c[1]; 
return ({ Value t170813 = ({ const Value t170810 = ({ const Value t170809 = ({ Value t170802; t170802 = ({ const Value t170804 = get(({ Value t170803 = get(K_76662, NM(389), SITE(114025)); element(t170803, get(K_76662, NM(390), SITE(114026))); }), NM(437), SITE(114027)); if (t170804.none()) goto L170801; get(t170804, NM(438), SITE(114028)); }); L170801: t170802; }); truthy(t170809) ? t170809 : ({ Value t170806; t170806 = ({ const Value t170808 = get(({ Value t170807 = get(K_76662, NM(389), SITE(114029)); element(t170807, get(K_76662, NM(392), SITE(114030))); }), NM(437), SITE(114031)); if (t170808.none()) goto L170805; get(t170808, NM(438), SITE(114032)); }); L170805: t170806; }); }); truthy(t170810) ? t170810 : Value(0.0); }); add(t170813, Value(Jmax(0.0, (num(({ const Value t170811 = get(K_76662, NM(144), SITE(114033)); ({ const Value t170812[] = {X_76663}; invoke(t170811, NM(40), SITE(114034), t170812, uint32_t(1)); }); })) - 5.5)))); });
}
// mat5 86181
Value f12469(Value q2_76690, Value K_76679, Value T5_76682) { 
return ({ const Value t170948 = K_76679; ({ const Value t170949[] = {({ const Value t170950 = T5_76682; ({ const Value t170951[] = {q2_76690}; invoke(t170950, NM(663), SITE(114120), t170951, uint32_t(1)); }); })}; invoke(t170948, NM(248), SITE(114121), t170949, uint32_t(1)); }); });
}
// function 87658
Value w12570(const Call& c) { (void)c;     const Value t172847 = listOf(c[0]); Value x_77358 = element(t172847, 0.0); Value y_77359 = element(t172847, 1.0); 
return listed({x_77358, add(y_77359, Value(2.0))});
}
// t 88011
Value f12604(Value x_77611, Value y_77612) { 
return listed({Value(({ double t173715 = (num(x_77611) * 0.998); (t173715 - (num(y_77612) * 0.05)); })), add(add(y_77612, Value((num(x_77611) * 0.05))), Value(3.4))});
}
// palms 88848
Value w12700(const Call& c) { (void)c;     Value r_78101 = c[0]; 
return (less(r_78101, Value(0.5), 0) ? listed({TX(2090), Value(7.0), Value(13.0)}) : (less(r_78101, Value(0.72), 0) ? listed({TX(2101), Value(5.0), Value(10.0)}) : (less(r_78101, Value(0.84), 0) ? listed({TX(2091), Value(11.0), Value(17.0)}) : (less(r_78101, Value(0.94), 0) ? listed({TX(2137), Value(1.6), Value(3.4)}) : listed({TX(8510), Value(0.9), Value(1.8)})))));
}
// function 88907
Value w12702(const Call& c) { (void)c;     Value q2_78102 = c[0]; 
return Value((!equal(element(q2_78102, 0.0), TX(8511)) && !equal(element(q2_78102, 0.0), TX(1076))));
}
// hang 90488
Value w12833(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78523 = c[0]; Value w_78524 = c[1]; Value h4_78525 = c[2]; Value sd_78526 = c[3]; 
double n3_78528 = Jmax(3.0, Jround((num(h4_78525) / 16.0))); Value st4_78529 = ({ Value t175661 = G.STONE3_2882; element(t175661, Jmod(num(add(sd_78526, Value(3.0))), 5.0)); });
double y_78530 = 8.0;
{ double i_78533 = 0.0;
for (; (i_78533 < n3_78528); (i_78533 = (i_78533 + 1.0))) {
{
double W9_78534 = ({ double t175663 = (num(w_78524) * (1.0 - (0.62 * Jpow((i_78533 / n3_78528), 1.2)))); (t175663 * (0.94 + (0.12 * num(f12834(i_78533, sd_78526))))); }); double hh_78535 = (num(h4_78525) / n3_78528);
(void)({ const Value t175664 = B13_78523; ({ const Value t175665[] = {Value(((-W9_78534) / 2.0)), Value(((-y_78530) - hh_78535)), Value(W9_78534), Value((hh_78535 + (truthy(i_78533) ? 0.0 : 8.0))), (truthy(double(i32(i_78533) & i32(1.0))) ? ({ const Value t175666[] = {st4_78529, element(G.METAL2_2883, 0.0), Value(0.3)}; call(G.mixc3_2874, undefined, t175666, uint32_t(3)); }) : st4_78529)}; invoke(t175664, NM(107), SITE(116754), t175665, uint32_t(5)); }); });
(void)({ const Value t175667 = B13_78523; ({ const Value t175668[] = {Value((((-W9_78534) / 2.0) + 0.8)), Value(((W9_78534 / 2.0) - 0.8)), Value((((-y_78530) - hh_78535) + 0.8)), Value(((-y_78530) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_78526, Value(i_78533)), Value(0.66)}; invoke(t175667, NM(1630), SITE(116755), t175668, uint32_t(10)); }); });
if (truthy(({ const double t175669 = i_78533; !truthy(t175669) ? Value(t175669) : Value(less(f12834((i_78533 + 9.0), sd_78526), Value(0.6), 0)); }))) {
(void)({ const Value t175670 = B13_78523; ({ const Value t175671[] = {Value((((-W9_78534) / 2.0) - 0.6)), Value(((-y_78530) - 0.8)), Value((W9_78534 + 1.2)), Value(1.4), add(sd_78526, Value(i_78533))}; invoke(t175670, NM(71), SITE(116756), t175671, uint32_t(5)); }); });
}
(void)(y_78530 = (y_78530 + hh_78535));
}
} }
(void)({ const Value t175672 = B13_78523; ({ const Value t175673[] = {Value(((-num(w_78524)) / 2.0)), Value((-y_78530)), w_78524, Value(y_78530), Value(0.24)}; invoke(t175672, NM(15), SITE(116757), t175673, uint32_t(5)); }); });
double R4_78531 = (num(w_78524) * 0.2);
(void)({ const Value t175674 = B13_78523; ({ const Value t175675[] = {listed({listed({Value((-R4_78531)), Value((-y_78530))}), listed({Value(((-R4_78531) * 1.2)), Value(((-y_78530) - (R4_78531 * 1.6))), Value(0.0), Value(((-y_78530) - (R4_78531 * 1.9)))}), listed({Value((R4_78531 * 1.2)), Value(((-y_78530) - (R4_78531 * 1.6))), Value(R4_78531), Value((-y_78530))})}), ({ const Value t175676 = B13_78523; ({ const Value t175677[] = {G.WARM20_2875, Value(0.9), Value(0.3)}; invoke(t175676, NM(126), SITE(116758), t175677, uint32_t(3)); }); })}; invoke(t175674, NM(260), SITE(116759), t175675, uint32_t(2)); }); });
(void)({ const Value t175678 = B13_78523; ({ const Value t175679[] = {listed({listed({Value(((-R4_78531) * 1.05)), Value(((-y_78530) - (R4_78531 * 0.7)))}), listed({Value((R4_78531 * 1.05)), Value(((-y_78530) - (R4_78531 * 0.7)))})})}; invoke(t175678, NM(48), SITE(116760), t175679, uint32_t(1)); }); });
if (truthy(get(B13_78523, NM(140), SITE(116761)))) {
(void)({ const Value t175680 = B13_78523; ({ const Value t175681[] = {Value(0.0), Value(((-y_78530) - R4_78531)), Value((R4_78531 * 3.0)), G.WARM20_2875, Value(0.5)}; invoke(t175680, NM(329), SITE(116762), t175681, uint32_t(5)); }); });
}
(void)({ const Value t175682 = B13_78523; ({ const Value t175683[] = {listed({listed({Value(0.0), Value(((-y_78530) - (R4_78531 * 1.9)))}), listed({Value(0.0), Value((((-y_78530) - (R4_78531 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t175682, NM(48), SITE(116763), t175683, uint32_t(3)); }); });
return undefined;
}
// cloth2 91049
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78899 = c[0]; Value w_78900 = c[1]; 
const Value t176487 = E2_78899; needObject(t176487); Value K_78901 = get(t176487, NM(1016), SITE(117084)); Value P15_78902 = get(t176487, NM(663), SITE(117085)); Value t_78903 = get(t176487, NM(147), SITE(117086)); Value C6_78904 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_78905 = 0.0;
for (; ({ double t176489 = i_78905; (t176489 < ((num(w_78900) / 0.75) - 1.0)); }); (i_78905 = (i_78905 + 1.0))) {
{
double x_78906 = ({ double t176490 = (((-num(w_78900)) / 2.0) + 0.5); (t176490 + (i_78905 * 0.75)); }); double s2_78907 = (0.06 * std::sin(({ double t176491 = (num(t_78903) * 1.1); (t176491 + (i_78905 * 0.8)); }))); double h4_78908 = (0.7 + (0.5 * num(({ const Value t176492[] = {Value(i_78905), Value(5.0)}; call(G.hash_228, undefined, t176492, uint32_t(2)); })))); double y_78909 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_78906) / num(w_78900)), 2.0))));
(void)({ const Value t176493 = P15_78902; ({ const Value t176494[] = {listed({listed({Value(x_78906), Value(y_78909)}), listed({Value((x_78906 + 0.56)), Value(y_78909)}), listed({Value(((x_78906 + 0.54) + s2_78907)), Value((y_78909 - h4_78908))}), listed({Value(((x_78906 + 0.02) + s2_78907)), Value((y_78909 - h4_78908))})}), ({ const Value t176495 = E2_78899; ({ const Value t176496[] = {element(C6_78904, ((Jmod(num(({ double t176498 = (i_78905 * 3.0); add(Value(t176498), get(E2_78899, NM(135), SITE(117088))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t176497 = (i_78905 * 3.0); add(Value(t176497), get(E2_78899, NM(135), SITE(117087))); }))), 5.0)))}; invoke(t176495, NM(188), SITE(117089), t176496, uint32_t(1)); }); }), Value(true)}; invoke(t176493, NM(260), SITE(117090), t176494, uint32_t(3)); }); });
}
} }
return undefined;
}
// lamp6 93418
Value w13023(const Call& c) { Globals& G = *now_; (void)c;     Value c2_79266 = c[0]; Value x_79267 = c[1]; Value y_79268 = c[2]; Value r_79269 = c[3]; Value col_79270 = c[4]; Value a2_79271 = c[5]; 
if (less(a2_79271, Value(0.004), 0)) {
return undefined;
}
Value g_79272 = ({ const Value t177240 = c2_79266; ({ const Value t177241[] = {x_79267, y_79268, Value(0.0), x_79267, y_79268, r_79269}; invoke(t177240, NM(42), SITE(117654), t177241, uint32_t(6)); }); });
(void)({ const Value t177242 = g_79272; ({ const Value t177243[] = {Value(0.0), ({ const Value t177244[] = {col_79270, a2_79271}; call(G.css2_1813, undefined, t177244, uint32_t(2)); })}; invoke(t177242, NM(43), SITE(117655), t177243, uint32_t(2)); }); });
(void)({ const Value t177245 = g_79272; ({ const Value t177246[] = {Value(0.35), ({ const Value t177247[] = {col_79270, Value((num(a2_79271) * 0.32))}; call(G.css2_1813, undefined, t177247, uint32_t(2)); })}; invoke(t177245, NM(43), SITE(117656), t177246, uint32_t(2)); }); });
(void)({ const Value t177248 = g_79272; ({ const Value t177249[] = {Value(1.0), ({ const Value t177250[] = {col_79270, Value(0.0)}; call(G.css2_1813, undefined, t177250, uint32_t(2)); })}; invoke(t177248, NM(43), SITE(117657), t177249, uint32_t(2)); }); });
(void)({ const Value t177251 = g_79272; set(c2_79266, NM(25), t177251, SITE(117658)); t177251; });
(void)({ const Value t177252 = c2_79266; ({ const Value t177253[] = {Value((num(x_79267) - num(r_79269))), Value((num(y_79268) - num(r_79269))), Value((2.0 * num(r_79269))), Value((2.0 * num(r_79269)))}; invoke(t177252, NM(44), SITE(117659), t177253, uint32_t(4)); }); });
return undefined;
}
// r 94338
Value f13079(double n4_79495, Value i_79483) { Globals& G = *now_; 
return ({ const Value t177796[] = {get(i_79483, NM(131), SITE(117929)), Value(n4_79495)}; call(G.hash_228, undefined, t177796, uint32_t(2)); });
}
// function 94413
Value w13084(const Call& c) { (void)c;   const Value x_79534 = c.fn->held_()[0]; const double w_79535 = num(c.fn->held_()[1]);  Value __79537 = c[0]; Value e_79538 = c[1]; 
return listed({listed({Value((num(x_79534) - w_79535)), Value((0.6 + (num(e_79538) * 0.6)))}), listed({add(x_79534, Value(w_79535)), Value((0.6 + (num(e_79538) * 0.6)))})});
}
// bright2 94816
Value w13104(const Call& c) { (void)c;     Value L3_79696 = c[0]; Value k_79697 = c[1]; 
return (less(get(L3_79696, NM(218), SITE(118319)), k_79697, 3) ? L3_79696 : ({ const Value t178415 = global(NM(50), SITE(118317)); ({ const Value t178416[] = {L3_79696, made(SHAPE(1928), {made(SHAPE(1929), {k_79697})})}; invoke(t178415, NM(1513), SITE(118318), t178416, uint32_t(2)); }); }));
}
// dayOf2 96536
Value w13226(const Call& c) { (void)c;     Value K_80404 = c[0]; 
return Value(Jmod(num(({ Value t180280 = get(get(K_80404, NM(144), SITE(119402)), NM(366), SITE(119403)); add(t180280, Value((num(get(get(K_80404, NM(146), SITE(119404)), NM(147), SITE(119405))) / 24.0))); })), 365.0));
}
// fl 98094
Value f13348(double q2_81048, double n3_81046) { Globals& G = *now_; 
return made(SHAPE(1945), {Value((5.0 + double(i32((num(({ const Value t181336[] = {Value(n3_81046), Value(q2_81048)}; call(G.hash_228, undefined, t181336, uint32_t(2)); })) * 8.0)) | i32(0.0))))});
}
// shinkansen 99709
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_81344 = c[0]; Value i_81345 = c[1]; Value T5_81346 = c[2]; 
Value w_81347 = ({ const Value t181876 = G.SLOPES_3281; ({ const Value t181877[] = {get(K_81344, NM(144), SITE(120141))}; invoke(t181876, NM(191), SITE(120142), t181877, uint32_t(1)); }); });
if (!truthy(w_81347)) {
(void)({ const Value t181878 = G.SLOPES_3281; ({ const Value t181879[] = {get(K_81344, NM(144), SITE(120143)), (w_81347 = construct(global(NM(412), SITE(120144)), nullptr, uint32_t(0)))}; invoke(t181878, NM(194), SITE(120145), t181879, uint32_t(2)); }); });
}
Box* l_81348 = box(({ const Value t181880 = w_81347; ({ const Value t181881[] = {get(i_81345, NM(77), SITE(120146))}; invoke(t181880, NM(191), SITE(120147), t181881, uint32_t(1)); }); }));
if (!truthy(l_81348->v)) {
{
Value g_81351 = Value(array());
{ double e_81353 = (-15.0);
for (; (e_81353 <= 15.0); (e_81353 = (e_81353 + 1.0))) {
(void)({ const Value t181883 = g_81351; ({ const Value t181884[] = {Value(({ Value t181890 = ({ const Value t181885 = get(K_81344, NM(78), SITE(120148)); ({ const Value t181886[] = {({ Value t181887 = get(i_81345, NM(77), SITE(120149)); add(t181887, Value((e_81353 * 100.0))); }), get(i_81345, NM(133), SITE(120150))}; invoke(t181885, NM(53), SITE(120151), t181886, uint32_t(2)); }); }); (num(t181890) - num(({ const Value t181888 = get(K_81344, NM(78), SITE(120152)); ({ const Value t181889[] = {get(i_81345, NM(77), SITE(120153)), get(i_81345, NM(133), SITE(120154))}; invoke(t181888, NM(53), SITE(120155), t181889, uint32_t(2)); }); }))); }))}; invoke(t181883, NM(2), SITE(120156), t181884, uint32_t(1)); }); });
} }
Value k_81352 = ({ const Value t181891[] = {Value((({ Value t181892 = element(g_81351, 30.0); (num(t181892) - num(element(g_81351, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_224, undefined, t181891, uint32_t(3)); });
(void)({ const Value t181893 = w_81347; ({ const Value t181894[] = {get(i_81345, NM(77), SITE(120157)), (l_81348->v = made(SHAPE(1951), {g_81351, k_81352, ({ const Value t181895 = global(NM(14), SITE(120158)); ({ Arr* t181896 = array(2); t181896->push(Value(0.0)); spread(t181896, ({ const Value t181897 = g_81351; ({ const Value t181898[] = {Value(function(w13403, "", 2, {k_81352}, 2))}; invoke(t181897, NM(16), SITE(120159), t181898, uint32_t(1)); }); })); const Value t181896r = invoke(t181895, NM(303), SITE(120160), t181896->a, uint32_t(t181896->n)); keep(t181896); t181896r; }); })}))}; invoke(t181893, NM(194), SITE(120161), t181894, uint32_t(2)); }); });
}
}
Value low9_81349 = Value(function(w13404, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_81348), 0)}, 2)); Value c0_81350 = get(K_81344, NM(154), SITE(120162));
(void)({ const Value t181899 = c0_81350; invoke(t181899, NM(31), SITE(120163), nullptr, uint32_t(0)); });
(void)({ const Value t181900 = c0_81350; ({ const Value t181901[] = {Value(1.0), Value((-num(get(l_81348->v, NM(158), SITE(120164))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t181904 = ({ Value t181902 = get(l_81348->v, NM(158), SITE(120165)); (num(t181902) * num(get(T5_81346, NM(108), SITE(120166)))); }); (t181904 - ({ Value t181903 = get(l_81348->v, NM(665), SITE(120167)); (num(t181903) * num(get(T5_81346, NM(250), SITE(120168)))); })); }))}; invoke(t181900, NM(1524), SITE(120169), t181901, uint32_t(6)); }); });
(void)({ const Value t181905[] = {K_81344, i_81345, T5_81346, low9_81349}; call(G.line3_3282, undefined, t181905, uint32_t(4)); });
(void)({ const Value t181906 = c0_81350; invoke(t181906, NM(38), SITE(120170), nullptr, uint32_t(0)); });
return undefined;
}
// fieldshrine 101104
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value K_82286 = c[0]; Value q2_82287 = c[1]; Value T5_82288 = c[2]; 
Value P15_82289 = ({ const Value t184648[] = {K_82286, T5_82288}; call(G.at8_3303, undefined, t184648, uint32_t(2)); }); Value f3_82290 = ({ const Value t184649[] = {K_82286}; call(G.near6_2424, undefined, t184649, uint32_t(1)); });
(void)({ const Value t184650[] = {K_82286, P15_82289, Value((-1.6)), Value(8.0), TX(2303), ({ const Value t184651[] = {get(q2_82287, NM(135), SITE(121613)), Value(6.0)}; call(G.mod2_3211, undefined, t184651, uint32_t(2)); })}; call(G.grow2_3198, undefined, t184650, uint32_t(6)); });
(void)({ const Value t184652[] = {K_82286, P15_82289, Value(2.4), Value(6.0), TX(8660), ({ const Value t184653[] = {add(get(q2_82287, NM(135), SITE(121614)), Value(1.0)), Value(6.0)}; call(G.mod2_3211, undefined, t184653, uint32_t(2)); })}; call(G.grow2_3198, undefined, t184652, uint32_t(6)); });
(void)({ const Value t184654[] = {K_82286, P15_82289, Value((-0.6)), Value(2.4), G.VERM_3142, Value(object())}; call(G.torii_3168, undefined, t184654, uint32_t(6)); });
(void)({ const Value t184655 = P15_82289; ({ const Value t184656[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t184657[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_82290, undefined, t184657, uint32_t(1)); })}; invoke(t184655, NM(107), SITE(121615), t184656, uint32_t(5)); }); });
(void)({ const Value t184658 = P15_82289; ({ const Value t184659[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t184660[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_82290, undefined, t184660, uint32_t(1)); })}; invoke(t184658, NM(107), SITE(121616), t184659, uint32_t(5)); }); });
(void)({ const Value t184661 = P15_82289; ({ const Value t184662[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t184663[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_82290, undefined, t184663, uint32_t(1)); })}; invoke(t184661, NM(260), SITE(121617), t184662, uint32_t(2)); }); });
return undefined;
}
// kimonos 101261
Value w13554(const Call& c) { Globals& G = *now_; (void)c;     Value K_82414 = c[0]; Value q2_82415 = c[1]; Value T5_82416 = c[2]; 
double n3_82417 = (1.0 + double(i32((num(({ const Value t184987 = T5_82416; ({ const Value t184988[] = {Value(3.0)}; invoke(t184987, NM(152), SITE(121820), t184988, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_82418 = ({ const Value t184989 = G.WHEN_3150; ({ const Value t184990[] = {({ const Value t184991[] = {K_82414}; call(G.dayOf2_3145, undefined, t184991, uint32_t(1)); })}; invoke(t184989, NM(1684), SITE(121821), t184990, uint32_t(1)); }); }); bool still12_82419 = less(({ const Value t184992 = T5_82416; ({ const Value t184993[] = {Value(4.0)}; invoke(t184992, NM(152), SITE(121822), t184993, uint32_t(1)); }); }), Value(0.3), 0); bool par_82420 = ((less(get(get(K_82414, NM(186), SITE(121823)), NM(278), SITE(121824)), Value(0.7), 1) && less(get(get(K_82414, NM(145), SITE(121825)), NM(201), SITE(121826)), Value(0.5), 0)) && less(({ const Value t184994 = T5_82416; ({ const Value t184995[] = {Value(5.0)}; invoke(t184994, NM(152), SITE(121827), t184995, uint32_t(1)); }); }), Value(0.45), 0));
Value one9_82421 = Value(function(w13555, "one9", 4, {K_82414, q2_82415, summer3_82418, Value(par_82420), T5_82416}, 2));
if (still12_82419) {
{ double j_82429 = 0.0;
for (; (j_82429 < n3_82417); (j_82429 = (j_82429 + 1.0))) {
(void)({ Value t184998 = ({ Value t184997 = get(q2_82415, NM(77), SITE(121828)); add(t184997, Value((j_82429 * 0.9))); }); double t184999 = j_82429; f13555(t184998, Value(t184999), Value((truthy(double(i32(j_82429) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K_82414, q2_82415, summer3_82418, par_82420, T5_82416); });
} }
} else {
(void)({ const Value t185000[] = {K_82414, q2_82415, T5_82416, Value(n3_82417), Value(44.0), Value(0.75), one9_82421}; call(G.walkers3_3307, undefined, t185000, uint32_t(7)); });
}
return undefined;
}
// tetrapods 101571
Value w13588(const Call& c) { Globals& G = *now_; (void)c;     Value K_82639 = c[0]; Value q2_82640 = c[1]; Value T5_82641 = c[2]; 
if (less(({ const Value t185704 = get(K_82639, NM(78), SITE(122263)); ({ const Value t185705[] = {get(q2_82640, NM(77), SITE(122264)), Value(92.0)}; invoke(t185704, NM(53), SITE(122265), t185705, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P15_82642 = ({ const Value t185706[] = {K_82639, T5_82641}; call(G.at8_3303, undefined, t185706, uint32_t(2)); }); Value f3_82643 = ({ const Value t185707[] = {K_82639}; call(G.near6_2424, undefined, t185707, uint32_t(1)); });
{ double e_82644 = 0.0;
for (; (e_82644 < 13.0); (e_82644 = (e_82644 + 1.0))) {
(void)({ const Value t185709[] = {P15_82642, Value(((-8.0) + (e_82644 * 1.35))), Value((0.3 + (0.7 * double(i32(e_82644) & i32(1.0))))), ({ const Value t185710[] = {({ const Value t185711[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t185712[] = {get(q2_82640, NM(135), SITE(122266)), Value(e_82644)}; call(G.hash_228, undefined, t185712, uint32_t(2)); })}; call(G.rgb7_3152, undefined, t185711, uint32_t(3)); })}; call(f3_82643, undefined, t185710, uint32_t(1)); }), Value(1.1)}; call(G.tetra_3285, undefined, t185709, uint32_t(5)); });
} }
return undefined;
}
// behind 102227
Value w13644(const Call& c) { (void)c;     Value K_82945 = c[0]; 
(void)f3666(K_82945);
(void)f3636(K_82945, undefined);
(void)f3729(K_82945);
(void)f3741(K_82945);
return undefined;
}
// paint 103173
Value w13718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_83190 = c[0]; Value draw4_83191 = c[1]; 
(void)({ const Value t186868 = ({ const Value t186867 = get(at15_83190, NM(347), SITE(122896)); truthy(t186867) ? t186867 : Value(0.0); }); set(self, NM(873), t186868, SITE(122897)); t186868; });
{ Finally fin_186869([&] {
(void)({ const double t186870 = 0.0; set(self, NM(873), Value(t186870), SITE(122898)); t186870; });
});
{
return ({ const Value t186871 = self; ({ const Value t186872[] = {at15_83190, draw4_83191}; invoke(t186871, NM(3139), SITE(122899), t186872, uint32_t(2)); }); });
}
}
}
// back5 104880
Value f13834(Value x_83807, Value W9_83796) { Globals& G = *now_; 
return ({ const Value t187910[] = {Value(18.6), Value(16.2), Value(({ double t187912 = (num(x_83807) - num(get(W9_83796, NM(6), SITE(123563)))); (t187912 / ({ Value t187911 = get(W9_83796, NM(608), SITE(123564)); (num(t187911) - num(get(W9_83796, NM(6), SITE(123565)))); })); }))}; call(G.mix3_225, undefined, t187910, uint32_t(3)); });
}
// disc 106598
Value w13934(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84372 = c[0]; Value y_84373 = c[1]; Value r_84374 = c[2]; Value d_84375 = c[3]; Value c2_84376 = c[4]; Value t188584 = c[5]; if (t188584.undef()) t188584 = Value(3.0); Value k_84377 = t188584; 
if (!truthy(get(self, NM(1747), SITE(123992)))) {
{
(void)({ const Value t188585 = self; ({ const Value t188586[] = {listed({listed({Value((num(X_84372) - num(r_84374))), Value((num(y_84373) - num(r_84374))), d_84375}), listed({add(X_84372, r_84374), Value((num(y_84373) - num(r_84374))), d_84375}), listed({add(X_84372, r_84374), add(y_84373, r_84374), d_84375}), listed({Value((num(X_84372) - num(r_84374))), add(y_84373, r_84374), d_84375})}), c2_84376, k_84377}; invoke(t188585, NM(674), SITE(123993), t188586, uint32_t(3)); }); });
(void)({ const double t188588 = 1.0; set(({ Value t188587 = get(self, NM(196), SITE(123994)); element(t188587, (num(lengthOf(get(self, NM(196), SITE(123995)), SITE(123996))) - 1.0)); }), NM(137), Value(t188588), SITE(123997)); t188588; });
return undefined;
}
}
double a2_84378 = (num(r_84374) * 0.414);
(void)({ const Value t188589 = self; ({ const Value t188590[] = {listed({listed({Value((num(X_84372) - a2_84378)), Value((num(y_84373) - num(r_84374))), d_84375}), listed({add(X_84372, Value(a2_84378)), Value((num(y_84373) - num(r_84374))), d_84375}), listed({add(X_84372, r_84374), Value((num(y_84373) - a2_84378)), d_84375}), listed({Value((num(X_84372) - num(r_84374))), Value((num(y_84373) - a2_84378)), d_84375})}), c2_84376, k_84377}; invoke(t188589, NM(674), SITE(123998), t188590, uint32_t(3)); }); });
(void)({ const Value t188591 = self; ({ const Value t188592[] = {Value((num(X_84372) - num(r_84374))), add(X_84372, r_84374), Value((num(y_84373) - a2_84378)), add(y_84373, Value(a2_84378)), d_84375, c2_84376, k_84377}; invoke(t188591, NM(356), SITE(123999), t188592, uint32_t(7)); }); });
(void)({ const Value t188593 = self; ({ const Value t188594[] = {listed({listed({Value((num(X_84372) - num(r_84374))), add(y_84373, Value(a2_84378)), d_84375}), listed({add(X_84372, r_84374), add(y_84373, Value(a2_84378)), d_84375}), listed({add(X_84372, Value(a2_84378)), add(y_84373, r_84374), d_84375}), listed({Value((num(X_84372) - a2_84378)), add(y_84373, r_84374), d_84375})}), c2_84376, k_84377}; invoke(t188593, NM(674), SITE(124000), t188594, uint32_t(3)); }); });
return undefined;
}
// speakers 106834
Value w13960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84559 = c[0]; Value d_84560 = c[1]; Value t188974 = c[2]; if (t188974.undef()) t188974 = Value(3.0); Value n3_84561 = t188974; 
(void)({ const Value t188975 = self; ({ const Value t188976[] = {X_84559, d_84560}; invoke(t188975, NM(53), SITE(124205), t188976, uint32_t(2)); }); });
{ double i_84562 = 0.0;
for (; less(Value(i_84562), n3_84561, 0); (i_84562 = (i_84562 + 1.0))) {
{
double y_84563 = (i_84562 * 1.02);
(void)({ const Value t188978 = self; ({ const Value t188979[] = {X_84559, add(X_84559, Value(1.2)), d_84560, add(d_84560, Value(0.9)), Value(y_84563), Value((y_84563 + 1.0)), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t188978, NM(107), SITE(124206), t188979, uint32_t(7)); }); });
(void)({ const Value t188980 = self; ({ const Value t188981[] = {add(X_84559, Value(0.6)), Value((y_84563 + 0.4)), Value(0.34), Value((num(d_84560) - 0.02)), listed({Value(70.0), Value(72.0), Value(74.0)})}; invoke(t188980, NM(246), SITE(124207), t188981, uint32_t(5)); }); });
(void)({ const Value t188982 = self; ({ const Value t188983[] = {add(X_84559, Value(0.6)), Value((y_84563 + 0.82)), Value(0.11), Value((num(d_84560) - 0.02)), listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t188982, NM(246), SITE(124208), t188983, uint32_t(5)); }); });
}
} }
return undefined;
}
// P15 107029
Value f13980(double t_84743, double q2_84744, Value y_84745, Value X_84730, Value d_84731) { 
return listed({add(X_84730, Value((std::cos(t_84743) * q2_84744))), y_84745, add(d_84731, Value((std::sin(t_84743) * q2_84744)))});
}
// up 107929
Value w14055(const Call& c) { (void)c;      
return TX(8864);
}
// fix 109488
Value w14140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_85596 = c[0]; Value pick7_85597 = c[1]; 
Value q2_85598 = ({ const Value t191630 = get(self, NM(1635), SITE(125558)); ({ const Value t191631[] = {add(add(TX(2440), name_85596), pick7_85597)}; invoke(t191630, NM(191), SITE(125559), t191631, uint32_t(1)); }); });
if (truthy(({ const Value t191632 = q2_85598; !truthy(t191632) ? t191632 : Value(!truthy(get(q2_85598, NM(1241), SITE(125560)))); }))) {
{
(void)({ const bool t191633 = true; set(q2_85598, NM(1241), Value(t191633), SITE(125561)); t191633; });
(void)({ const double t191635 = ({ const double t191634 = (num(get(self, NM(314), SITE(125562))) / 0.97); set(q2_85598, NM(197), Value(t191634), SITE(125563)); t191634; }); set(q2_85598, NM(4), Value(t191635), SITE(125564)); t191635; });
}
}
return q2_85598;
}
// free4 109517
bool f14144(Value s2_85641, Value tun_85625, Value bri_85626) { 
return (!truthy(({ const Value t191809 = tun_85625; ({ const Value t191810[] = {Value(function(w14145, "", 1, {s2_85641}, 2))}; invoke(t191809, NM(55), SITE(125689), t191810, uint32_t(1)); }); })) && !truthy(({ const Value t191811 = bri_85626; ({ const Value t191812[] = {Value(function(w14146, "", 1, {s2_85641}, 2))}; invoke(t191811, NM(55), SITE(125690), t191812, uint32_t(1)); }); })));
}
// off3 110206
Value f14295(Value q2_86471, Value side7_86459, Value stopNear_86454) { 
return Value(function(w14296, "", 2, {side7_86459, stopNear_86454, q2_86471}, 2));
}
// rails 110357
Value w14357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86697 = c[0]; Value h4_86698 = c[1]; Value Q4_86699 = c[2]; Value l_86700 = c[3]; const Value t193228 = c[4]; needObject(t193228); Value z_86701 = get(t193228, NM(133), SITE(126555)); 
const Value t193229 = k_86697; needObject(t193229); Value band6_86702 = get(t193229, NM(595), SITE(126556)); Value fine_86703 = get(t193229, NM(858), SITE(126557)); Value m3_86704 = ({ const Value t193230 = l_86700; ({ const Value t193231[] = {Value(function(w14358, "", 1, {h4_86698}, 2))}; invoke(t193230, NM(52), SITE(126558), t193231, uint32_t(1)); }); });
if ((!truthy(fine_86703) || less(lengthOf(m3_86704, SITE(126559)), Value(2.0), 0))) {
return undefined;
}
Value o_86705 = Value(function(w14359, "o", 1, {Q4_86699, z_86701, self}, 2));
for (Walk t193232(listed({Value(0.85), Value(1.35)})); t193232.next();) { Value u_86709 = t193232.now();
(void)({ const Value t193233[] = {m3_86704, o_86705, u_86709, o_86705, add(u_86709, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3196), SITE(126560))}; call(band6_86702, undefined, t193233, uint32_t(7)); });
}
(void)({ const Value t193234[] = {m3_86704, o_86705, Value(0.1), o_86705, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3196), SITE(126561))}; call(band6_86702, undefined, t193234, uint32_t(7)); });
double s0_86706 = (std::ceil((num(element(m3_86704, 0.0)) / 5.0)) * 5.0);
{ Value s2_86710 = (less(Value(s0_86706), ({ const Value t193236 = m3_86704; ({ const Value t193237[] = {Value((-1.0))}; invoke(t193236, NM(53), SITE(126562), t193237, uint32_t(1)); }); }), 0) ? Value(s0_86706) : element(m3_86704, 0.0));
for (; ({ Value t193240 = s2_86710; less(t193240, ({ const Value t193238 = m3_86704; ({ const Value t193239[] = {Value((-1.0))}; invoke(t193238, NM(53), SITE(126563), t193239, uint32_t(1)); }); }), 0); }); (void)(s2_86710 = add(s2_86710, Value(5.0)))) {
(void)({ const Value t193241 = get(k_86697, NM(1174), SITE(126564)); ({ const Value t193242[] = {get(k_86697, NM(186), SITE(126565)), ({ const Value t193243 = k_86697; ({ const Value t193244[] = {s2_86710}; invoke(t193243, NM(298), SITE(126566), t193244, uint32_t(1)); }); }), Value(function(w14360, "", 3, {k_86697}, 2)), ({ const Value t193245[] = {({ const Value t193246 = k_86697; ({ const Value t193247[] = {s2_86710}; invoke(t193246, NM(298), SITE(126567), t193247, uint32_t(1)); }); })}; call(o_86705, undefined, t193245, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3196), SITE(126568))}; invoke(t193241, NM(913), SITE(126569), t193242, uint32_t(10)); }); });
} }
return undefined;
}
// function 110406
Value w14369(const Call& c) { (void)c;   const Value h4_86779 = c.fn->held_()[0];  Value s2_86801 = c[0]; 
return Value((less(s2_86801, add(get(h4_86779, NM(120), SITE(126643)), Value(18.0)), 1) && less(s2_86801, Value((num(get(h4_86779, NM(121), SITE(126644))) - 18.0)), 0)));
}
// r 110593
Value f14395(double n4_86908, Value sd_86898, Value side7_86902, Box* i_86903) { Globals& G = *now_; 
return ({ const Value t193572[] = {sd_86898, add(Value(7801.0), side7_86902), i_86903->v, Value(n4_86908)}; call(G.hash_228, undefined, t193572, uint32_t(4)); });
}
// function 110742
Value w14409(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86994 = c.fn->held_()[0];  Value q2_87013 = c[0]; 
return Value(({ double t193754 = std::fabs((num(get(q2_87013, NM(77), SITE(127079))) - num(s2_86994))); less(Value(t193754), add(get(G.STOP_774, NM(125), SITE(127080)), Value(20.0)), 0); }));
}
// hintOf 111924
Value w14478(const Call& c) { Globals& G = *now_; (void)c;     Value what_87296 = c[0]; 
return ({ const Value t194159 = element(G.HINT_3490, what_87296); truthy(t194159) ? t194159 : Value(object()); });
}
// constructor 114303
Value w14584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87618 = c[0]; Value world_87619 = c[1]; Value track3_87620 = c[2]; Value stamps_87621 = c[3]; Value s2_87622 = c[4]; 
(void)({ const Value t194958 = gl_87618; set(self, NM(327), t194958, SITE(127930)); t194958; });
(void)({ const Value t194959 = world_87619; set(self, NM(4), t194959, SITE(127931)); t194959; });
(void)({ const Value t194960 = track3_87620; set(self, NM(147), t194960, SITE(127932)); t194960; });
(void)({ const Value t194961 = stamps_87621; set(self, NM(146), t194961, SITE(127933)); t194961; });
(void)({ const Value t194962 = stamps_87621; ({ const Value t194963[] = {s2_87622, Value(function(w14585, "", 1, {stamps_87621}, 2))}; invoke(t194962, NM(1819), SITE(127934), t194963, uint32_t(2)); }); });
(void)({ const Value t194965 = ({ const Value t194964 = get(stamps_87621, NM(78), SITE(127935)); set(self, NM(3150), t194964, SITE(127936)); t194964; }); set(self, NM(78), t194965, SITE(127937)); t194965; });
(void)({ const Value t194966 = get(get(self, NM(78), SITE(127938)), NM(109), SITE(127939)); set(self, NM(109), t194966, SITE(127940)); t194966; });
(void)({ const Value t194967 = get(world_87619, NM(366), SITE(127941)); set(self, NM(348), t194967, SITE(127942)); t194967; });
(void)({ const double t194968 = 9000000000.0; set(self, NM(103), Value(t194968), SITE(127943)); t194968; });
(void)({ const Value t194969 = construct(global(NM(412), SITE(127944)), nullptr, uint32_t(0)); set(self, NM(212), t194969, SITE(127945)); t194969; });
(void)({ const Value t194970 = construct(global(NM(412), SITE(127946)), nullptr, uint32_t(0)); set(self, NM(314), t194970, SITE(127947)); t194970; });
(void)({ const Value t194971 = construct(global(NM(412), SITE(127948)), nullptr, uint32_t(0)); set(self, NM(651), t194971, SITE(127949)); t194971; });
(void)({ const Value t194972 = Value(array()); set(self, NM(1798), t194972, SITE(127950)); t194972; });
(void)({ const double t194973 = 0.0; set(self, NM(347), Value(t194973), SITE(127951)); t194973; });
(void)({ const double t194974 = 0.0; set(self, NM(66), Value(t194974), SITE(127952)); t194974; });
(void)({ const Value t194975 = construct(global(NM(412), SITE(127953)), nullptr, uint32_t(0)); set(self, NM(473), t194975, SITE(127954)); t194975; });
(void)({ const Value t194978 = (truthy(({ const Value t194977 = get(world_87619, NM(117), SITE(127955)); truthy(t194977) ? t194977 : Value(equal(get(get(world_87619, NM(78), SITE(127956)), NM(49), SITE(127957)), TX(59))); })) ? null : ({ const Value t194976[] = {self}; construct(G.Rails_3517, t194976, uint32_t(1)); })); set(self, NM(1096), t194978, SITE(127958)); t194978; });
(void)({ const Value t194982 = ({ const Value t194980 = stamps_87621; Value t194979 = get(t194980, NM(859), SITE(127959)); if (!truthy(t194979)) { t194979 = ({ const Value t194981[] = {gl_87618, stamps_87621}; construct(G.Close2_3646, t194981, uint32_t(2)); }); set(t194980, NM(859), t194979, SITE(127960)); } t194979; }); set(self, NM(859), t194982, SITE(127961)); t194982; });
(void)({ const Value t194986 = ((equal(get(get(world_87619, NM(78), SITE(127964)), NM(49), SITE(127965)), TX(59)) && !truthy(get(world_87619, NM(117), SITE(127966)))) ? ({ const Value t194984 = stamps_87621; Value t194983 = get(t194984, NM(340), SITE(127962)); if (!truthy(t194983)) { t194983 = ({ const Value t194985[] = {gl_87618, world_87619, stamps_87621}; construct(G.Moon_3667, t194985, uint32_t(3)); }); set(t194984, NM(340), t194983, SITE(127963)); } t194983; }) : null); set(self, NM(340), t194986, SITE(127967)); t194986; });
if (truthy(get(world_87619, NM(117), SITE(127968)))) {
{
Value who4_87624 = ({ const Value t194990 = ({ Value t194988; t194988 = ({ const Value t194989 = get(world_87619, NM(1789), SITE(127969)); if (t194989.none()) goto L194987; get(t194989, NM(151), SITE(127970)); }); L194987: t194988; }); truthy(t194990) ? t194990 : null; });
if (truthy(({ const Value t194991 = get(stamps_87621, NM(3222), SITE(127971)); !truthy(t194991) ? t194991 : Value(!equal(get(stamps_87621, NM(3223), SITE(127972)), who4_87624)); }))) {
{
(void)({ const Value t194992 = gl_87618; ({ const Value t194993[] = {get(stamps_87621, NM(3222), SITE(127973))}; invoke(t194992, NM(955), SITE(127974), t194993, uint32_t(1)); }); });
(void)({ const Value t194994 = null; set(stamps_87621, NM(3222), t194994, SITE(127975)); t194994; });
}
}
(void)({ const Value t194995 = who4_87624; set(stamps_87621, NM(3223), t194995, SITE(127976)); t194995; });
(void)({ const Value t194999 = ({ const Value t194997 = stamps_87621; Value t194996 = get(t194997, NM(3222), SITE(127977)); if (!truthy(t194996)) { t194996 = ({ const Value t194998 = Value(function(w14586, "", 0, {who4_87624, gl_87618}, 2)); call(t194998, undefined, nullptr, uint32_t(0)); }); set(t194997, NM(3222), t194996, SITE(127978)); } t194996; }); set(self, NM(3222), t194999, SITE(127979)); t194999; });
}
}
return self;
}
// dry 114382
Value w14591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87635 = c[0]; 
return (truthy(get(self, NM(340), SITE(128059))) ? q2_87635 : ({ const Value t195064[] = {q2_87635, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t195065[] = {get(self, NM(4), SITE(128057)), get(self, NM(348), SITE(128058))}; call(G.dryOf_3402, undefined, t195065, uint32_t(2)); })) * 0.3))}; call(G.mixc11_3845, undefined, t195064, uint32_t(3)); }));
}
// function 114803
Value w14665(const Call& c) { (void)c;     Value i_88074 = c[0]; 
return Value(equal(get(i_88074, NM(56), SITE(128934)), TX(194)));
}
// freeOf 114803
double f14668(Value X2_88077, Value z_88078, Value seen2_88045) { Globals& G = *now_; 
double k2_88079 = 1.0;
for (Walk t196083(seen2_88045); t196083.next();) { Value g_88080 = t196083.now();
(void)(k2_88079 = ({ double t196089 = k2_88079; Jmin(t196089, ({ Value t196087 = ({ const Value t196084[] = {Value((num(get(g_88080, NM(77), SITE(128937))) - num(X2_88077))), Value(150.0), Value(230.0)}; call(G.ease_227, undefined, t196084, uint32_t(3)); }); Value t196088 = ({ const Value t196085[] = {Value((num(X2_88077) - num(get(g_88080, NM(77), SITE(128938))))), Value(14.0), Value(50.0)}; call(G.ease_227, undefined, t196085, uint32_t(3)); }); Jmax(Jmax(num(t196087), num(t196088)), num(({ const Value t196086[] = {z_88078, add(get(g_88080, NM(133), SITE(128939)), Value(36.0)), add(get(g_88080, NM(133), SITE(128940)), Value(70.0))}; call(G.ease_227, undefined, t196086, uint32_t(3)); }))); })); }));
}
return k2_88079;
}
// function 115601
Value w14819(const Call& c) { Globals& G = *now_; (void)c;   Box* X_88863 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_88872 = c[0]; 
return Value(({ double t197398 = std::fabs(({ Value t197397 = get(e_88872, NM(77), SITE(130131)); (num(t197397) - num(X_88863->v)); })); less(Value(t197398), add(get(G.STOP_774, NM(125), SITE(130132)), Value(40.0)), 0); }));
}
// pt 116149
Value f14889(Value v_89393, double y_89394, Value P15_89389, Value O2_89390, Value i_89333, Value out10_89334) { Globals& G = *now_; 
Value o3_89395 = ({ const Value t198464[] = {P15_89389, add(O2_89390, Value((num(get(i_89333, NM(109), SITE(131405))) * num(v_89393))))}; call(G.bow2_3387, undefined, t198464, uint32_t(2)); });
return listed({({ Value t198465 = get(P15_89389, NM(7), SITE(131406)); add(t198465, Value((num(get(P15_89389, NM(154), SITE(131407))) * num(o3_89395)))); }), Value((({ Value t198466 = get(P15_89389, NM(215), SITE(131408)); (num(t198466) - num(get(out10_89334, NM(8), SITE(131409)))); }) + y_89394)), ({ Value t198467 = get(P15_89389, NM(133), SITE(131410)); add(t198467, Value((num(get(P15_89389, NM(140), SITE(131411))) * num(o3_89395)))); })});
}
// sheet10 116376
Value w14909(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_89494 = c[0]; Value canvas2_89495 = c[1]; 
Value t_89496 = (less(lengthOf(l_89494, SITE(131815)), Value(1.0), 1) ? ({ const Value t198821 = l_89494; invoke(t198821, NM(257), SITE(131814), nullptr, uint32_t(0)); }) : null);
Value w_89497 = get(canvas2_89495, NM(27), SITE(131816)); Value h4_89498 = get(canvas2_89495, NM(40), SITE(131817));
if (((!truthy(t_89496) || !equal(get(t_89496, NM(3278), SITE(131818)), w_89497)) || !equal(get(t_89496, NM(3279), SITE(131819)), h4_89498))) {
{
if (truthy(t_89496)) {
(void)({ const Value t198822 = get(self, NM(327), SITE(131820)); ({ const Value t198823[] = {t_89496}; invoke(t198822, NM(955), SITE(131821), t198823, uint32_t(1)); }); });
}
(void)(t_89496 = ({ const Value t198824 = get(self, NM(327), SITE(131822)); ({ const Value t198825[] = {w_89497, h4_89498, Value(false)}; invoke(t198824, NM(1344), SITE(131823), t198825, uint32_t(3)); }); }));
(void)({ const Value t198826 = w_89497; set(t_89496, NM(3278), t198826, SITE(131824)); t198826; });
(void)({ const Value t198827 = h4_89498; set(t_89496, NM(3279), t198827, SITE(131825)); t198827; });
}
}
(void)({ const Value t198828 = l_89494; ({ const Value t198829[] = {t_89496}; invoke(t198828, NM(2), SITE(131826), t198829, uint32_t(1)); }); });
(void)({ const Value t198830 = get(self, NM(327), SITE(131827)); ({ const Value t198831[] = {t_89496, canvas2_89495, Value(0.0), Value(0.0), Value(false)}; invoke(t198830, NM(176), SITE(131828), t198831, uint32_t(5)); }); });
return get(t_89496, NM(49), SITE(131829));
}
// nose 119515
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90135 = c[0]; 
(void)({ Value t201045 = ({ const Value t201044[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3899, undefined, t201044, uint32_t(4)); }); f4835(P15_90135, t201045, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t201046 = P15_90135; ({ const Value t201047[] = {TX(1905), ({ const Value t201048[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3899, undefined, t201048, uint32_t(4)); })}; invoke(t201046, NM(272), SITE(132882), t201047, uint32_t(2)); }); });
Value d_90136 = ({ const Value t201049[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t201049, uint32_t(7)); });
(void)({ const Value t201050[] = {P15_90135, d_90136, Value(72.0), Value(86.0)}; call(G.hole2_3925, undefined, t201050, uint32_t(4)); });
(void)({ const Value t201051[] = {P15_90135, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2594), Value(0.7), Value(1.6)}; call(G.slats_3924, undefined, t201051, uint32_t(9)); });
(void)({ const Value t201052 = P15_90135; ({ const Value t201053[] = {({ const Value t201054[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3901, undefined, t201054, uint32_t(4)); }), TX(1477)}; invoke(t201052, NM(121), SITE(132883), t201053, uint32_t(2)); }); });
(void)f4847(P15_90135, 66.0, 42.0, 3.8);
return undefined;
}
// first 121168
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90422 = c[0]; 
(void)({ const Value t202667[] = {P15_90422, Value(116.0), Value(120.0), Value(420.0)}; call(G.stacks_3991, undefined, t202667, uint32_t(4)); });
return undefined;
}
// back 122380
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90665 = c[0]; 
(void)f4885(P15_90665, undefined);
(void)({ const Value t204266[] = {P15_90665, TX(46), ({ const Value t204267[] = {Value(48.0), Value(60.0), Value(80.0), Value(66.0), Value(3.0)}; call(G.bx_3900, undefined, t204267, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204266, uint32_t(3)); });
(void)({ const Value t204268[] = {P15_90665, TX(1905), ({ const Value t204269[] = {Value(40.0), Value(60.0), Value(46.0), Value(66.0), Value(2.0)}; call(G.bx_3900, undefined, t204269, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204268, uint32_t(3)); });
(void)({ const Value t204270 = P15_90665; ({ const Value t204271[] = {TX(1475), ({ const Value t204272[] = {Value((-16.0)), Value(62.0), Value(16.0), Value(64.6), Value(1.2)}; call(G.bx_3900, undefined, t204272, uint32_t(5)); })}; invoke(t204270, NM(272), SITE(133896), t204271, uint32_t(2)); }); });
return undefined;
}
// nose 122604
Value w15330(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90714 = c[0]; 
(void)({ const Value t204470[] = {P15_90714, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_4022, undefined, t204470, uint32_t(5)); });
(void)({ Value t204471 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4855(P15_90714, t204471, TX(12), made(SHAPE(697), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t204472 = P15_90714; ({ const Value t204473[] = {TX(9241), Value(3.0), TX(1409), Value(1.0)}; invoke(t204472, NM(198), SITE(133952), t204473, uint32_t(4)); }); });
(void)({ Value t204475 = ({ const Value t204474[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3900, undefined, t204474, uint32_t(5)); }); f4835(P15_90714, t204475, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t204476 = P15_90714; ({ const Value t204477[] = {({ const Value t204478[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3901, undefined, t204478, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.8)}; invoke(t204476, NM(1847), SITE(133953), t204477, uint32_t(4)); }); });
(void)({ const Value t204479 = P15_90714; ({ const Value t204480[] = {TX(1905), ({ const Value t204481[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3900, undefined, t204481, uint32_t(5)); })}; invoke(t204479, NM(272), SITE(133954), t204480, uint32_t(2)); }); });
(void)({ const Value t204482[] = {P15_90714, Value(82.0), Value(94.0), TX(2577), Value(102.0), Value(94.0)}; call(G.bump2_7049, undefined, t204482, uint32_t(6)); });
for (Walk t204483(listed({Value(30.0), Value(62.0)})); t204483.next();) { Value x_90715 = t204483.now();
{
(void)({ const Value t204484 = P15_90714; ({ const Value t204485[] = {({ const Value t204486[] = {Value((num(x_90715) - 7.0)), Value(288.0), add(x_90715, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3900, undefined, t204486, uint32_t(5)); }), TX(1477)}; invoke(t204484, NM(121), SITE(133955), t204485, uint32_t(2)); }); });
(void)({ const Value t204487 = P15_90714; ({ const Value t204488[] = {({ const Value t204489[] = {Value((num(x_90715) - 5.4)), Value(289.4), add(x_90715, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3900, undefined, t204489, uint32_t(5)); }), TX(1648)}; invoke(t204487, NM(121), SITE(133956), t204488, uint32_t(2)); }); });
}
}
return undefined;
}
// back 122933
Value w15362(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90772 = c[0]; 
Value e_90773 = ({ const Value t204829[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3901, undefined, t204829, uint32_t(4)); });
(void)({ const Value t204830 = P15_90772; ({ const Value t204831[] = {e_90773, Value(0.9), TX(2550), Value(0.6)}; invoke(t204830, NM(198), SITE(134053), t204831, uint32_t(4)); }); });
(void)({ const Value t204832 = P15_90772; ({ const Value t204833[] = {e_90773, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(0.45), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.28)})})}; invoke(t204832, NM(251), SITE(134054), t204833, uint32_t(4)); }); });
(void)({ const Value t204834[] = {P15_90772, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3944, undefined, t204834, uint32_t(6)); });
Value m3_90774 = ({ const Value t204835[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3900, undefined, t204835, uint32_t(5)); });
(void)({ const Value t204836 = P15_90772; ({ const Value t204837[] = {m3_90774, TX(2576)}; invoke(t204836, NM(196), SITE(134055), t204837, uint32_t(2)); }); });
(void)({ const Value t204838 = P15_90772; ({ const Value t204839[] = {m3_90774, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t204838, NM(251), SITE(134056), t204839, uint32_t(4)); }); });
(void)({ const Value t204840 = P15_90772; ({ const Value t204841[] = {m3_90774, Value(0.7), TX(1477), Value(0.7)}; invoke(t204840, NM(198), SITE(134057), t204841, uint32_t(4)); }); });
for (Walk t204842(listed({Value((-17.0)), Value(17.0)})); t204842.next();) { Value x_90775 = t204842.now();
{
(void)({ const Value t204843 = P15_90772; ({ const Value t204844[] = {({ const Value t204845[] = {x_90775, Value(140.0), Value(11.0)}; call(G.ov_3901, undefined, t204845, uint32_t(3)); }), TX(2577)}; invoke(t204843, NM(196), SITE(134058), t204844, uint32_t(2)); }); });
(void)({ const Value t204846 = P15_90772; ({ const Value t204847[] = {({ const Value t204848[] = {x_90775, Value(140.0), Value(11.0)}; call(G.ov_3901, undefined, t204848, uint32_t(3)); }), Value(1.4), TX(1477), Value(0.7)}; invoke(t204846, NM(198), SITE(134059), t204847, uint32_t(4)); }); });
(void)({ const Value t204849 = P15_90772; ({ const Value t204850[] = {({ const Value t204851[] = {x_90775, Value(140.0), Value(4.0)}; call(G.ov_3901, undefined, t204851, uint32_t(3)); }), TX(1477)}; invoke(t204849, NM(196), SITE(134060), t204850, uint32_t(2)); }); });
}
}
(void)({ const Value t204852[] = {P15_90772, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_4022, undefined, t204852, uint32_t(5)); });
(void)({ const Value t204853[] = {P15_90772, Value(112.0), Value(84.0)}; call(G.moontail_4020, undefined, t204853, uint32_t(3)); });
(void)({ const Value t204854 = P15_90772; ({ const Value t204855[] = {TX(1475), ({ const Value t204856[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3900, undefined, t204856, uint32_t(5)); })}; invoke(t204854, NM(272), SITE(134061), t204855, uint32_t(2)); }); });
return undefined;
}
// n2 123063
Value w15373(const Call& c) { (void)c;     Value v_90794 = c[0]; 
return Value((Jround((num(v_90794) * 100.0)) / 100.0));
}
// mirror8 129291
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92411 = c[0]; Value x_92412 = c[1]; Value y_92413 = c[2]; Value t217017 = c[3]; if (t217017.undef()) t217017 = Value(25.0); Value w_92414 = t217017; Value t217018 = c[4]; if (t217018.undef()) t217018 = Value(6.4); Value h4_92415 = t217018; 
(void)(y_92413 = add(y_92413, Value(7.0)));
(void)({ const Value t217019 = P15_92411; ({ const Value t217020[] = {({ const Value t217021[] = {x_92412, y_92413, w_92414, h4_92415, Value(2.4)}; call(G.rr_4139, undefined, t217021, uint32_t(5)); }), TX(1477)}; invoke(t217019, NM(196), SITE(138352), t217020, uint32_t(2)); }); });
(void)({ const Value t217022 = P15_92411; ({ const Value t217023[] = {({ const Value t217024[] = {add(x_92412, Value(1.0)), add(y_92413, Value(1.0)), Value((num(w_92414) - 2.0)), Value((num(h4_92415) - 2.0)), Value(1.8)}; call(G.rr_4139, undefined, t217024, uint32_t(5)); }), y_92413, add(y_92413, h4_92415), listed({listed({Value(0.0), listed({Value(44.0), Value(54.0), Value(58.0)})}), listed({Value(1.0), listed({Value(82.0), Value(98.0), Value(106.0)})})})}; invoke(t217022, NM(251), SITE(138353), t217023, uint32_t(4)); }); });
(void)({ const Value t217025 = P15_92411; ({ const Value t217026[] = {glue({TX(1694), Value((num(add(x_92412, Value((num(w_92414) / 2.0)))) - 1.4)), TX(1), Value((num(add(y_92413, h4_92415)) - 0.5)), TX(11630)}), TX(1477)}; invoke(t217025, NM(196), SITE(138354), t217026, uint32_t(2)); }); });
return undefined;
}
// front 129377
Value w15658(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92432 = c[0]; 
(void)({ const Value t217154 = P15_92432; ({ const Value t217155[] = {Value(70.6), Value(30.3), Value(20.5)}; invoke(t217154, NM(568), SITE(138408), t217155, uint32_t(3)); }); });
(void)({ const Value t217156 = P15_92432; ({ const Value t217157[] = {TX(11659), TX(1477)}; invoke(t217156, NM(196), SITE(138409), t217157, uint32_t(2)); }); });
Value O2_92433 = ({ const Value t217158[] = {listed({listed({Value(70.0), Value(16.0), Value(1.0)}), listed({Value(78.0), Value(18.0)}), listed({Value(81.6), Value(25.0)}), listed({Value(82.0), Value(42.0)}), listed({Value(84.0), Value(54.0)}), listed({Value(83.4), Value(62.0)}), listed({Value(80.6), Value(70.0)}), listed({Value(77.4), Value(78.0)}), listed({Value(73.6), Value(84.6)}), listed({Value(69.6), Value(90.0), Value(1.0)}), listed({Value(65.0), Value(108.0)}), listed({Value(59.4), Value(122.0)}), listed({Value(55.0), Value(129.6)}), listed({Value(47.0), Value(133.6)}), listed({Value(28.0), Value(136.0)}), listed({Value(0.0), Value(137.0)})})}; call(G.hull5_4137, undefined, t217158, uint32_t(1)); });
(void)({ const Value t217159[] = {P15_92432, O2_92433, Value(84.0), Value(137.0)}; call(G.shell3_4141, undefined, t217159, uint32_t(4)); });
(void)({ const Value t217160[] = {P15_92432, ({ const Value t217161[] = {listed({listed({Value(0.0), Value(88.4)}), listed({Value(40.0), Value(88.0)}), listed({Value(66.6), Value(86.0), Value(1.0)}), listed({Value(68.0), Value(89.0), Value(1.0)}), listed({Value(56.6), Value(121.0)}), listed({Value(51.4), Value(128.0)}), listed({Value(44.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_4137, undefined, t217161, uint32_t(1)); }), ({ const Value t217162[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(40.0), Value(90.0)}), listed({Value(63.4), Value(88.2), Value(1.0)}), listed({Value(53.0), Value(118.6)}), listed({Value(48.4), Value(125.6)}), listed({Value(41.0), Value(128.4)}), listed({Value(0.0), Value(129.8)})})}; call(G.hull5_4137, undefined, t217162, uint32_t(1)); }), Value(89.0), Value(130.0), listed({listed({Value(17.0), Value(90.0), Value(20.0), Value(14.0)})})}; call(G.pane7_4142, undefined, t217160, uint32_t(6)); });
(void)({ const Value t217163 = P15_92432; ({ const Value t217164[] = {TX(11660), Value(0.9), TX(1477)}; invoke(t217163, NM(198), SITE(138410), t217164, uint32_t(3)); }); });
(void)({ const Value t217165 = P15_92432; ({ const Value t217166[] = {TX(11661), Value(0.9), TX(1477)}; invoke(t217165, NM(198), SITE(138411), t217166, uint32_t(3)); }); });
(void)({ const Value t217167 = P15_92432; ({ const Value t217168[] = {({ const Value t217169[] = {listed({listed({Value(0.0), Value(71.0)}), listed({Value(68.6), Value(70.6), Value(1.0)}), listed({Value(70.6), Value(78.0)}), listed({Value(66.4), Value(86.4), Value(1.0)}), listed({Value(40.0), Value(88.2)}), listed({Value(0.0), Value(88.8)})})}; call(G.hull5_4137, undefined, t217169, uint32_t(1)); }), Value(70.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.5)}), listed({Value(0.35), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t217167, NM(251), SITE(138412), t217168, uint32_t(4)); }); });
(void)({ const Value t217170 = P15_92432; ({ const Value t217171[] = {TX(11662), Value(0.55), TX(2550), Value(0.8)}; invoke(t217170, NM(1847), SITE(138413), t217171, uint32_t(4)); }); });
(void)({ const Value t217172 = P15_92432; ({ const Value t217173[] = {TX(11663), Value(0.6), TX(2550), Value(0.5)}; invoke(t217172, NM(1847), SITE(138414), t217173, uint32_t(4)); }); });
(void)({ const Value t217174 = P15_92432; ({ const Value t217175[] = {TX(11664), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.05)})})}; invoke(t217174, NM(1848), SITE(138415), t217175, uint32_t(4)); }); });
(void)({ const Value t217176 = P15_92432; ({ const Value t217177[] = {TX(11665), Value(71.0), Value(88.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t217176, NM(1848), SITE(138416), t217177, uint32_t(4)); }); });
Value G17_92434 = ({ const Value t217178[] = {listed({listed({Value(0.0), Value(51.8)}), listed({Value(68.0), Value(52.0)}), listed({Value(72.0), Value(55.4)}), listed({Value(73.2), Value(62.0)}), listed({Value(71.4), Value(68.0)}), listed({Value(67.0), Value(70.4), Value(1.0)}), listed({Value(0.0), Value(71.0)})})}; call(G.hull5_4137, undefined, t217178, uint32_t(1)); });
(void)({ const Value t217179 = P15_92432; ({ const Value t217180[] = {G17_92434, TX(1477)}; invoke(t217179, NM(196), SITE(138417), t217180, uint32_t(2)); }); });
{ double y_92435 = 54.0;
for (; (y_92435 < 70.0); (void)(y_92435 = (y_92435 + 2.0))) {
(void)({ const Value t217182 = P15_92432; ({ const Value t217183[] = {glue({TX(11666), Value(y_92435), TX(2547), Value((((y_92435 < 57.0) || (y_92435 > 67.0)) ? 69.0 : 71.6)), TX(1), Value(y_92435)}), Value(0.6), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.75)}; invoke(t217182, NM(1847), SITE(138418), t217183, uint32_t(4)); }); });
} }
(void)({ const Value t217184[] = {P15_92432, Value(43.7), Value(61.4), Value(7.5)}; call(G.glassRound_4147, undefined, t217184, uint32_t(4)); });
(void)({ const Value t217185[] = {P15_92432, Value(61.4), Value(61.4), Value(7.5), TX(202)}; call(G.glassRound_4147, undefined, t217185, uint32_t(5)); });
(void)({ const Value t217186 = P15_92432; ({ const Value t217187[] = {({ const Value t217188[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4139, undefined, t217188, uint32_t(5)); }), TX(1476)}; invoke(t217186, NM(121), SITE(138419), t217187, uint32_t(2)); }); });
(void)({ const Value t217189 = P15_92432; ({ const Value t217190[] = {({ const Value t217191[] = {Value(0.7), Value(51.6), Value(14.6), Value(19.0), Value(3.2)}; call(G.rr_4139, undefined, t217191, uint32_t(5)); }), Value(51.0), Value(71.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t217189, NM(1848), SITE(138420), t217190, uint32_t(4)); }); });
(void)({ const Value t217192 = P15_92432; ({ const Value t217193[] = {({ const Value t217194[] = {Value(1.9), Value(52.9), Value(12.2), Value(16.4), Value(2.4)}; call(G.rr_4139, undefined, t217194, uint32_t(5)); }), TX(1477)}; invoke(t217192, NM(121), SITE(138421), t217193, uint32_t(2)); }); });
for (Walk t217195(listed({Value(4.0), Value(6.1), Value(8.2), Value(10.3), Value(12.4)})); t217195.next();) { Value x_92436 = t217195.now();
(void)({ const Value t217196 = P15_92432; ({ const Value t217197[] = {glue({TX(1694), x_92436, TX(11667), x_92436, TX(11668)}), Value(0.6), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t217196, NM(1847), SITE(138422), t217197, uint32_t(4)); }); });
}
(void)({ const Value t217198 = P15_92432; ({ const Value t217199[] = {TX(11669), Value(1.0), TX(2550), Value(0.95)}; invoke(t217198, NM(198), SITE(138423), t217199, uint32_t(4)); }); });
(void)({ const Value t217200 = P15_92432; ({ const Value t217201[] = {({ const Value t217202[] = {listed({listed({Value(0.0), Value(37.0)}), listed({Value(82.0), Value(37.0), Value(1.0)}), listed({Value(82.0), Value(46.0)}), listed({Value(80.6), Value(50.0), Value(1.0)}), listed({Value(0.0), Value(50.0)})})}; call(G.hull5_4137, undefined, t217202, uint32_t(1)); }), Value(37.0), Value(50.0), listed({listed({Value(0.0), TX(1499), Value(0.0)}), listed({Value(0.75), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t217200, NM(251), SITE(138424), t217201, uint32_t(4)); }); });
(void)({ const Value t217203 = P15_92432; ({ const Value t217204[] = {TX(11670), TX(1477)}; invoke(t217203, NM(196), SITE(138425), t217204, uint32_t(2)); }); });
(void)({ const Value t217205 = P15_92432; ({ const Value t217206[] = {TX(11671), TX(1477)}; invoke(t217205, NM(121), SITE(138426), t217206, uint32_t(2)); }); });
(void)({ const Value t217207 = P15_92432; ({ const Value t217208[] = {({ const Value t217209[] = {Value(50.6), Value(37.6), Value(19.4), Value(7.8), Value(1.0)}; call(G.rr_4139, undefined, t217209, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t217207, NM(121), SITE(138427), t217208, uint32_t(3)); }); });
(void)({ const Value t217210 = P15_92432; ({ const Value t217211[] = {TX(1905), ({ const Value t217212[] = {Value(53.6), Value(38.2), Value(13.8), Value(6.4), Value(0.7)}; call(G.rr_4139, undefined, t217212, uint32_t(5)); })}; invoke(t217210, NM(272), SITE(138428), t217211, uint32_t(2)); }); });
for (Walk t217213(listed({Value(57.0), Value(60.4), Value(63.8)})); t217213.next();) { Value x_92437 = t217213.now();
(void)({ const Value t217214 = P15_92432; ({ const Value t217215[] = {glue({TX(1694), x_92437, TX(11672), x_92437, TX(11673)}), Value(0.25), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t217214, NM(1847), SITE(138429), t217215, uint32_t(4)); }); });
}
(void)({ const Value t217216 = P15_92432; ({ const Value t217217[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t217216, NM(600), SITE(138430), t217217, uint32_t(4)); }); });
(void)({ const Value t217218 = P15_92432; ({ const Value t217219[] = {TX(11674), Value(0.5), TX(2550), Value(0.55)}; invoke(t217218, NM(198), SITE(138431), t217219, uint32_t(4)); }); });
(void)({ const Value t217220 = P15_92432; ({ const Value t217221[] = {({ const Value t217222[] = {Value(27.0), Value(26.0), Value(45.4), Value(9.0), Value(1.0)}; call(G.rr_4139, undefined, t217222, uint32_t(5)); }), TX(1477)}; invoke(t217220, NM(121), SITE(138432), t217221, uint32_t(2)); }); });
(void)({ const Value t217223 = P15_92432; ({ const Value t217224[] = {({ const Value t217225[] = {Value(54.4), Value(27.2), Value(15.4), Value(6.8), Value(0.8)}; call(G.rr_4139, undefined, t217225, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t217223, NM(121), SITE(138433), t217224, uint32_t(2)); }); });
{ double x_92438 = 56.4;
for (; (x_92438 < 69.0); (void)(x_92438 = (x_92438 + 1.8))) {
(void)({ const Value t217227 = P15_92432; ({ const Value t217228[] = {glue({TX(1694), Value(x_92438), TX(11675), Value(x_92438), TX(11676)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t217227, NM(1847), SITE(138434), t217228, uint32_t(4)); }); });
} }
for (Walk t217229(listed({Value(28.0), Value(30.4), Value(32.8)})); t217229.next();) { Value y_92439 = t217229.now();
(void)({ const Value t217230 = P15_92432; ({ const Value t217231[] = {glue({TX(11677), y_92439, TX(10015), y_92439}), Value(0.5), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t217230, NM(1847), SITE(138435), t217231, uint32_t(4)); }); });
}
(void)({ const Value t217232 = P15_92432; ({ const Value t217233[] = {({ const Value t217234[] = {Value((-23.0)), Value(29.4), Value(46.0), Value(4.4), Value(0.8)}; call(G.rr_4139, undefined, t217234, uint32_t(5)); }), TX(1477)}; invoke(t217232, NM(196), SITE(138436), t217233, uint32_t(2)); }); });
(void)({ const Value t217235 = P15_92432; ({ const Value t217236[] = {({ const Value t217237[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4139, undefined, t217237, uint32_t(5)); }), TX(1477)}; invoke(t217235, NM(196), SITE(138437), t217236, uint32_t(2)); }); });
for (Walk t217238(listed({Value((-7.6)), Value(7.6)})); t217238.next();) { Value x_92440 = t217238.now();
(void)({ const Value t217239 = P15_92432; ({ const Value t217240[] = {glue({TX(1694), x_92440, TX(11678), x_92440, TX(11679)}), Value(0.7), TX(1499), Value(0.9)}; invoke(t217239, NM(198), SITE(138438), t217240, uint32_t(4)); }); });
}
(void)({ const Value t217241 = P15_92432; ({ const Value t217242[] = {({ const Value t217243[] = {listed({listed({Value(0.0), Value(15.8)}), listed({Value(72.0), Value(16.0), Value(1.0)}), listed({Value(79.6), Value(19.0)}), listed({Value(81.6), Value(25.4), Value(1.0)}), listed({Value(0.0), Value(25.4)})})}; call(G.hull5_4137, undefined, t217243, uint32_t(1)); }), Value(15.8), Value(25.4), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(0.55), TX(1499), Value(0.0)}), listed({Value(0.9), TX(1409), Value(0.32)}), listed({Value(1.0), TX(1409), Value(0.0)})})}; invoke(t217241, NM(251), SITE(138439), t217242, uint32_t(4)); }); });
(void)({ const Value t217244 = P15_92432; ({ const Value t217245[] = {({ const Value t217246[] = {Value((-23.0)), Value(20.6), Value(46.0), Value(4.2), Value(1.0)}; call(G.rr_4139, undefined, t217246, uint32_t(5)); }), TX(1477)}; invoke(t217244, NM(196), SITE(138440), t217245, uint32_t(2)); }); });
for (Walk t217247(listed({Value((-7.6)), Value(7.6)})); t217247.next();) { Value x_92441 = t217247.now();
(void)({ const Value t217248 = P15_92432; ({ const Value t217249[] = {glue({TX(1694), x_92441, TX(11678), x_92441, TX(11679)}), Value(0.7), TX(1470), Value(1.0)}; invoke(t217248, NM(198), SITE(138441), t217249, uint32_t(4)); }); });
}
return undefined;
}
// function 130632
Value w15702(const Call& c) { (void)c;   Box* x_92692 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_92693 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t219441 = listOf(c[0]); Value a3_92695 = element(t219441, 0.0); Value b_92696 = element(t219441, 1.0); 
return glue({({ const Value t219442 = add(x_92692->v, a3_92695); ({ const Value t219443[] = {Value(1.0)}; invoke(t219442, NM(189), SITE(139288), t219443, uint32_t(1)); }); }), TX(1), ({ const Value t219444 = add(y_92693->v, b_92696); ({ const Value t219445[] = {Value(1.0)}; invoke(t219444, NM(189), SITE(139289), t219445, uint32_t(1)); }); })});
}
// light 130982
Value w15716(const Call& c) { (void)c;     Value t_92767 = c[0]; Value lamps3_92768 = c[1]; 
return Value(!!truthy(lamps3_92768));
}
// draw 133910
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93515 = c[0]; 
(void)({ const Value t225352[] = {P15_93515, Value(3.6), Value(25.0)}; call(G.stalks_4068, undefined, t225352, uint32_t(3)); });
Value c2_93516 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t225353(listed({Value((-1.0)), Value(1.0)})); t225353.next();) { Value k_93518 = t225353.now();
(void)({ const Value t225354[] = {P15_93515, listed({listed({Value((num(k_93518) * 5.0)), Value(1.4)}), listed({Value((num(k_93518) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_93516}; call(G.spoke2_4066, undefined, t225354, uint32_t(5)); });
}
(void)({ const Value t225355[] = {P15_93515, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_93516}; call(G.spoke2_4066, undefined, t225355, uint32_t(5)); });
(void)({ const Value t225356[] = {P15_93515, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_93516}; call(G.spoke2_4066, undefined, t225356, uint32_t(5)); });
(void)({ const Value t225357[] = {P15_93515, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_4065, undefined, t225357, uint32_t(4)); });
Value h4_93517 = ({ const Value t225358[] = {TX(13262)}; call(G.half2_4054, undefined, t225358, uint32_t(1)); });
(void)({ const Value t225359 = P15_93515; ({ const Value t225360[] = {h4_93517, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t225359, NM(251), SITE(141466), t225360, uint32_t(4)); }); });
(void)({ const Value t225361 = P15_93515; ({ const Value t225362[] = {h4_93517, Value(0.45), TX(1477), Value(0.8)}; invoke(t225361, NM(198), SITE(141467), t225362, uint32_t(4)); }); });
(void)({ const Value t225363 = P15_93515; ({ const Value t225364[] = {({ const Value t225365[] = {TX(13263)}; call(G.arch2_4055, undefined, t225365, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.6)}; invoke(t225363, NM(198), SITE(141468), t225364, uint32_t(4)); }); });
return undefined;
}
// flick2 133937
Value w15824(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93532 = c[0]; Value x_93533 = c[1]; Value y_93534 = c[2]; 
(void)({ const Value t225388 = P15_93532; ({ const Value t225389[] = {({ const Value t225390[] = {x_93533, y_93534, Value(1.3)}; call(G.ov2_4058, undefined, t225390, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t225388, NM(196), SITE(141478), t225389, uint32_t(2)); }); });
(void)({ const Value t225391 = P15_93532; ({ const Value t225392[] = {({ const Value t225393[] = {x_93533, y_93534, Value(0.8)}; call(G.ov2_4058, undefined, t225393, uint32_t(3)); }), TX(1477)}; invoke(t225391, NM(196), SITE(141479), t225392, uint32_t(2)); }); });
(void)({ const Value t225394 = P15_93532; ({ const Value t225395[] = {glue({TX(1694), x_93533, TX(1), y_93534, TX(13264)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t225394, NM(198), SITE(141480), t225395, uint32_t(4)); }); });
return undefined;
}
// bonnet 134272
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93619 = c[0]; 
Value N8_93620 = ({ const Value t225992[] = {TX(13393)}; call(G.shut_4056, undefined, t225992, uint32_t(1)); });
(void)({ const Value t225993 = P15_93619; ({ const Value t225994[] = {N8_93620, TX(1499)}; invoke(t225993, NM(196), SITE(141713), t225994, uint32_t(2)); }); });
(void)({ const Value t225995 = P15_93619; ({ const Value t225996[] = {N8_93620, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.5), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.36)})})}; invoke(t225995, NM(251), SITE(141714), t225996, uint32_t(4)); }); });
(void)({ const Value t225997 = P15_93619; ({ const Value t225998[] = {({ const Value t225999[] = {TX(13394)}; call(G.run4_4057, undefined, t225999, uint32_t(1)); }), Value(0.35), TX(1477), Value(0.5)}; invoke(t225997, NM(198), SITE(141715), t225998, uint32_t(4)); }); });
for (Walk t226000(listed({Value((-92.0)), Value(32.0)})); t226000.next();) { Value x_93621 = t226000.now();
{
(void)({ const Value t226001 = P15_93619; ({ const Value t226002[] = {({ const Value t226003[] = {glue({Value((num(x_93621) - 14.0)), TX(9711), Value((num(x_93621) - 8.0)), TX(13395), x_93621, TX(13396), add(x_93621, Value(8.0)), TX(13397), add(x_93621, Value(12.0)), TX(13398)})}; call(G.shut_4056, undefined, t226003, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226001, NM(251), SITE(141716), t226002, uint32_t(4)); }); });
{ double i_93622 = 0.0;
for (; (i_93622 < 4.0); (i_93622 = (i_93622 + 1.0))) {
(void)({ const Value t226005 = P15_93619; ({ const Value t226006[] = {glue({TX(1694), Value((num(x_93621) - 7.0)), TX(1), Value(((-15.2) - (i_93622 * 1.1))), TX(2547), add(x_93621, Value(7.0)), TX(1), Value(((-15.4) - (i_93622 * 1.1)))}), Value(0.4), TX(1477), Value(0.55)}; invoke(t226005, NM(198), SITE(141717), t226006, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t226007 = P15_93619; ({ const Value t226008[] = {TX(13399), Value(1.1), TX(1477), Value(1.0)}; invoke(t226007, NM(198), SITE(141718), t226008, uint32_t(4)); }); });
(void)({ const Value t226009 = P15_93619; ({ const Value t226010[] = {TX(13400), Value(0.3), TX(2577), Value(0.5)}; invoke(t226009, NM(198), SITE(141719), t226010, uint32_t(4)); }); });
return undefined;
}
// draw 134750
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93880 = c[0]; Value L3_93881 = c[1]; Value X_93882 = c[2]; 
(void)({ const Value t226844 = P15_93880; ({ const Value t226845[] = {glue({TX(13474), ({ const Value t226846[] = {Value((num(L3_93881) - 4.0))}; call(G.N5_4224, undefined, t226846, uint32_t(1)); })}), Value(1.4), TX(1477), Value(0.7)}; invoke(t226844, NM(198), SITE(141983), t226845, uint32_t(4)); }); });
Value q2_93883 = ({ const Value t226847[] = {Value((num(L3_93881) * 0.5))}; call(X_93882, undefined, t226847, uint32_t(1)); });
(void)({ const Value t226848[] = {P15_93880, glue({TX(1694), ({ const Value t226849[] = {Value((num(q2_93883) * 0.62))}; call(G.N5_4224, undefined, t226849, uint32_t(1)); }), TX(8931), ({ const Value t226850[] = {Value((num(q2_93883) * 0.62))}; call(G.N5_4224, undefined, t226850, uint32_t(1)); }), TX(1), ({ const Value t226851[] = {Value((num(L3_93881) - 8.0))}; call(G.N5_4224, undefined, t226851, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_4230, undefined, t226848, uint32_t(4)); });
(void)({ const Value t226852[] = {P15_93880, glue({TX(1694), ({ const Value t226853[] = {Value((num(q2_93883) * 0.12))}; call(G.N5_4224, undefined, t226853, uint32_t(1)); }), TX(13416), ({ const Value t226854[] = {Value((num(q2_93883) * 0.12))}; call(G.N5_4224, undefined, t226854, uint32_t(1)); }), TX(1), ({ const Value t226855[] = {Value((num(L3_93881) - 10.0))}; call(G.N5_4224, undefined, t226855, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_4230, undefined, t226852, uint32_t(4)); });
(void)({ const Value t226856[] = {P15_93880, Value((num(q2_93883) * 0.62)), Value((num(q2_93883) * 0.62)), Value(0.0), add(L3_93881, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_4225, undefined, t226856, uint32_t(7)); });
(void)({ const Value t226857 = P15_93880; ({ const Value t226858[] = {glue({TX(1694), ({ const Value t226859[] = {Value(((-num(({ const Value t226860[] = {L3_93881}; call(X_93882, undefined, t226860, uint32_t(1)); }))) - 9.0))}; call(G.N5_4224, undefined, t226859, uint32_t(1)); }), TX(1), ({ const Value t226861[] = {Value((num(L3_93881) - 24.0))}; call(G.N5_4224, undefined, t226861, uint32_t(1)); }), TX(2547), ({ const Value t226862[] = {add(({ const Value t226863[] = {L3_93881}; call(X_93882, undefined, t226863, uint32_t(1)); }), Value(9.0))}; call(G.N5_4224, undefined, t226862, uint32_t(1)); }), TX(1), ({ const Value t226864[] = {Value((num(L3_93881) - 24.0))}; call(G.N5_4224, undefined, t226864, uint32_t(1)); }), TX(2547), ({ const Value t226865[] = {add(({ const Value t226866[] = {L3_93881}; call(X_93882, undefined, t226866, uint32_t(1)); }), Value(9.0))}; call(G.N5_4224, undefined, t226865, uint32_t(1)); }), TX(1), ({ const Value t226867[] = {add(L3_93881, Value(6.0))}; call(G.N5_4224, undefined, t226867, uint32_t(1)); }), TX(2547), ({ const Value t226868[] = {Value(((-num(({ const Value t226869[] = {L3_93881}; call(X_93882, undefined, t226869, uint32_t(1)); }))) - 9.0))}; call(G.N5_4224, undefined, t226868, uint32_t(1)); }), TX(1), ({ const Value t226870[] = {add(L3_93881, Value(6.0))}; call(G.N5_4224, undefined, t226870, uint32_t(1)); }), TX(2548)}), TX(1476), Value(0.9)}; invoke(t226857, NM(196), SITE(141984), t226858, uint32_t(3)); }); });
(void)({ const Value t226871 = P15_93880; ({ const Value t226872[] = {glue({TX(1694), ({ const Value t226873[] = {Value(((-num(({ const Value t226874[] = {L3_93881}; call(X_93882, undefined, t226874, uint32_t(1)); }))) - 9.0))}; call(G.N5_4224, undefined, t226873, uint32_t(1)); }), TX(1), ({ const Value t226875[] = {Value((num(L3_93881) - 24.6))}; call(G.N5_4224, undefined, t226875, uint32_t(1)); }), TX(2547), ({ const Value t226876[] = {add(({ const Value t226877[] = {L3_93881}; call(X_93882, undefined, t226877, uint32_t(1)); }), Value(9.0))}; call(G.N5_4224, undefined, t226876, uint32_t(1)); }), TX(1), ({ const Value t226878[] = {Value((num(L3_93881) - 24.6))}; call(G.N5_4224, undefined, t226878, uint32_t(1)); })}), Value(0.7), TX(1477), Value(0.7)}; invoke(t226871, NM(198), SITE(141985), t226872, uint32_t(4)); }); });
for (Walk t226879(listed({Value(0.12), Value(0.88)})); t226879.next();) { Value y_93884 = t226879.now();
{ double i_93885 = 0.0;
for (; (i_93885 < 5.0); (i_93885 = (i_93885 + 1.0))) {
(void)({ const Value t226881 = P15_93880; ({ const Value t226882[] = {({ const Value t226883[] = {Value(((num(q2_93883) * (0.2 + (i_93885 * 0.16))) - 0.8)), Value(((num(L3_93881) * num(y_93884)) - 0.8)), Value(((num(q2_93883) * (0.2 + (i_93885 * 0.16))) + 0.8)), Value(((num(L3_93881) * num(y_93884)) + 0.8)), Value(0.79)}; call(G.box8_4234, undefined, t226883, uint32_t(5)); }), TX(2576), Value(0.8)}; invoke(t226881, NM(121), SITE(141986), t226882, uint32_t(3)); }); });
} }
}
return undefined;
}
// widthOf 135944
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94545 = c[0]; 
Value w_94546 = ({ const Value t228401 = G.wide3_4275; ({ const Value t228402[] = {s2_94545}; invoke(t228401, NM(191), SITE(142908), t228402, uint32_t(1)); }); });
if (({ Value t228403 = w_94546; equal(t228403, ({ 0.0; undefined; })); })) {
{
(void)({ Value t228404 = G.ruler_4274; if (!truthy(t228404)) { t228404 = ({ const Value t228407 = ({ const Value t228405 = global(NM(5), SITE(142909)); ({ const Value t228406[] = {TX(18)}; invoke(t228405, NM(39), SITE(142910), t228406, uint32_t(1)); }); }); ({ const Value t228408[] = {TX(19)}; invoke(t228407, NM(41), SITE(142911), t228408, uint32_t(1)); }); }); G.ruler_4274 = t228404; } t228404; });
(void)({ const Value t228409 = TX(13508); set(G.ruler_4274, NM(24), t228409, SITE(142912)); t228409; });
(void)({ const Value t228410 = G.wide3_4275; ({ const Value t228411[] = {s2_94545, (w_94546 = get(({ const Value t228412 = G.ruler_4274; ({ const Value t228413[] = {s2_94545}; invoke(t228412, NM(26), SITE(142913), t228413, uint32_t(1)); }); }), NM(27), SITE(142914)))}; invoke(t228410, NM(194), SITE(142915), t228411, uint32_t(2)); }); });
}
}
return w_94546;
}
// warm 136029
Value w16057(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_4594;
}
// function 136098
Value w16065(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_94582 = c.fn->held_()[0]; const Value p_94612 = c.fn->held_()[1]; const Value b_94611 = c.fn->held_()[2]; const Value id_94617 = c.fn->held_()[3]; const Value g_94609 = c.fn->held_()[4];   
return ({ const Value t228593 = K_94582; ({ const Value t228594[] = {get(p_94612, NM(158), SITE(143076)), get(b_94611, NM(108), SITE(143077)), get(b_94611, NM(133), SITE(143078)), ({ Obj* t228595 = object(2); copyInto(t228595, get(p_94612, NM(137), SITE(143079))); t228595->put(NM(139), ({ const Value t228602 = ({ Value t228597; t228597 = ({ const Value t228600 = ({ const Value t228598 = get(self, NM(581), SITE(143080)); ({ const Value t228599[] = {id_94617}; invoke(t228598, NM(191), SITE(143081), t228599, uint32_t(1)); }); }); if (t228600.none()) goto L228596; get(t228600, NM(522), SITE(143082)); }); L228596: t228597; }); truthy(t228602) ? t228602 : Value(({ double t228601 = (less(get(g_94609, NM(125), SITE(143083)), Value(0.0), 1) ? 1.0 : (-1.0)); (t228601 * ((Jmod(num(get(b_94611, NM(371), SITE(143084))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t228595}; })}; invoke(t228593, NM(973), SITE(143085), t228594, uint32_t(4)); }); });
}
// mixc13 136207
Value w16076(const Call& c) { Globals& G = *now_; (void)c;     Value a2_94681 = c[0]; Value b_94682 = c[1]; Value t_94683 = c[2]; 
return listed({({ const Value t228719[] = {element(a2_94681, 0.0), element(b_94682, 0.0), t_94683}; call(G.mix3_225, undefined, t228719, uint32_t(3)); }), ({ const Value t228720[] = {element(a2_94681, 1.0), element(b_94682, 1.0), t_94683}; call(G.mix3_225, undefined, t228720, uint32_t(3)); }), ({ const Value t228721[] = {element(a2_94681, 2.0), element(b_94682, 2.0), t_94683}; call(G.mix3_225, undefined, t228721, uint32_t(3)); })});
}
// function 136270
Value w16091(const Call& c) { (void)c;     Value c2_94793 = c[0]; 
return Value((num(c2_94793) / 255.0));
}
// rooms 136509
Value w16117(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_94941 = get(get(self, NM(1411), SITE(143564)), NM(1226), SITE(143565)); Value w_94942 = get(self, NM(4), SITE(143566)); Value v_94943 = get(self, NM(1011), SITE(143567));
Box* n3_94944 = box(Value(0.0));

for (Walk t229202(get(self, NM(74), SITE(143568))); t229202.next();) { Value q2_94953 = t229202.now();
{
Value S37_94954 = ({ const Value t229203[] = {w_94942, q2_94953}; call(G.lockState_2848, undefined, t229203, uint32_t(2)); }); double jr_94955 = ((30.0 - num(({ const Value t229204[] = {({ const Value t229205 = w_94942; ({ const Value t229206[] = {get(q2_94953, NM(120), SITE(143569))}; invoke(t229205, NM(141), SITE(143570), t229206, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t229204, uint32_t(1)); }))) + 1.14); double jl_94956 = (-8.13);
{ Value i_94957 = get(q2_94953, NM(1610), SITE(143571));
for (; truthy(({ const double t229208 = num(i_94957); i_94957 = Value((t229208 - 1.0)); t229208; })); ) {
{
Value a2_94958 = add(({ Value t229209 = get(q2_94953, NM(1609), SITE(143572)); element(t229209, i_94957); }), Value(0.62)); double b_94959 = (num(({ Value t229210 = get(q2_94953, NM(1609), SITE(143573)); element(t229210, add(i_94957, Value(1.0))); })) - 0.62);
if (((b_94959 < (num(s2_94941) - 8.0)) || less(a2_94958, add(s2_94941, Value(700.0)), 1))) {
continue;
}
Value p_94960 = ({ Value t229211 = get(S37_94954, NM(236), SITE(143574)); element(t229211, i_94957); }); Value T5_94961 = (truthy(get(q2_94953, NM(109), SITE(143575))) ? ({ const Value t229212[] = {p_94960}; call(G.tone_3009, undefined, t229212, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_94962 = ((std::fabs(num(({ Value t229213 = get(S37_94954, NM(232), SITE(143578)); element(t229213, i_94957); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1411), SITE(143576)), NM(1297), SITE(143577))) * 7.0)))) : 0.0); double k_94963 = ((0.05 + (0.2 * (1.0 - num(p_94960)))) + (0.08 * beat3_94962)); Value P15_94964 = Value(function(w16119, "P15", 1, {Value(jl_94956), Value(jr_94955), self}, 2));
{ double x_94967 = Jmax(num(a2_94958), (num(s2_94941) - 10.0)); Value was_94968 = ({ const Value t229215[] = {Value(x_94967)}; call(P15_94964, undefined, t229215, uint32_t(1)); });
for (; (x_94967 < (b_94959 - 0.01)); ) {
{
(void)(x_94967 = Jmin(b_94959, (x_94967 + 12.0)));
Value to_94969 = ({ const Value t229216[] = {Value(x_94967)}; call(P15_94964, undefined, t229216, uint32_t(1)); });
{ double e_94970 = 0.0;
for (; (e_94970 < 3.0); (e_94970 = (e_94970 + 1.0))) {
(void)({ Value t229220 = ({ Value t229218 = was_94968; element(t229218, e_94970); }); Value t229221 = element(to_94969, e_94970); Value t229222 = element(to_94969, (e_94970 + 1.0)); Value t229223 = ({ Value t229219 = was_94968; element(t229219, (e_94970 + 1.0)); }); f16118(t229220, t229221, t229222, t229223, T5_94961, ((e_94970 == 1.0) ? (k_94963 * 1.2) : k_94963), n3_94944, v_94943); });
} }
(void)(was_94968 = to_94969);
}
} }
Value W9_94965 = ({ const Value t229224[] = {T5_94961, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc13_4295, undefined, t229224, uint32_t(3)); });
{ double x_94971 = (std::floor((b_94959 / 6.0)) * 6.0);
for (; less(Value(x_94971), a2_94958, 1); (void)(x_94971 = (x_94971 - 6.0))) {
if (((({ double t229226 = (x_94971 - 1.9); less(Value(t229226), add(a2_94958, Value(0.4)), 1); }) && ((x_94971 + 1.9) < (b_94959 - 0.4))) && ({ double t229227 = x_94971; (t229227 > (num(s2_94941) - 8.0)); }))) {
(void)({ Value t229236 = ({ const Value t229228 = self; ({ const Value t229229[] = {Value((x_94971 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t229228, NM(53), SITE(143579), t229229, uint32_t(3)); }); }); Value t229237 = ({ const Value t229230 = self; ({ const Value t229231[] = {Value((x_94971 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t229230, NM(53), SITE(143580), t229231, uint32_t(3)); }); }); Value t229238 = ({ const Value t229232 = self; ({ const Value t229233[] = {Value((x_94971 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t229232, NM(53), SITE(143581), t229233, uint32_t(3)); }); }); f16118(t229236, t229237, t229238, ({ const Value t229234 = self; ({ const Value t229235[] = {Value((x_94971 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t229234, NM(53), SITE(143582), t229235, uint32_t(3)); }); }), W9_94965, 0.96, n3_94944, v_94943); });
}
} }
}
} }
}
}
return n3_94944->v;
}
// step 137660
Value w16178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95374 = c[0]; Value K_95375 = c[1]; Value st4_95376 = c[2]; 
Value w_95377 = get(A3_95374, NM(4), SITE(144515)); Value land2_95378 = get(K_95375, NM(78), SITE(144516)); Value s2_95379 = get(st4_95376, NM(77), SITE(144517)); Value v_95380 = ({ const Value t230358 = get(st4_95376, NM(182), SITE(144518)); truthy(t230358) ? t230358 : Value(0.0); }); Value time_95381 = ({ const Value t230359 = get(st4_95376, NM(148), SITE(144519)); truthy(t230359) ? t230359 : Value(0.0); }); Value L3_95382 = get(K_95375, NM(186), SITE(144520)); Value here3_95383 = get(K_95375, NM(145), SITE(144521)); Value off3_95384 = ({ const Value t230360 = get(st4_95376, NM(879), SITE(144522)); truthy(t230360) ? t230360 : Value(0.0); }); Value len2_95385 = ({ const Value t230361 = get(st4_95376, NM(58), SITE(144523)); truthy(t230361) ? t230361 : Value(4.5); }); bool xmas_95386 = (less(get(K_95375, NM(348), SITE(144524)), Value(332.0), 1) && less(get(K_95375, NM(348), SITE(144525)), Value(359.0), 0)); Value dt_95387 = ({ const Value t230362[] = {Value((num(time_95381) - num(({ const Value t230363 = get(self, NM(148), SITE(144526)); !t230363.none() ? t230363 : time_95381; })))), Value(0.0), Value(0.1)}; call(G.clamp4_224, undefined, t230362, uint32_t(3)); });
(void)({ const Value t230364 = time_95381; set(self, NM(148), t230364, SITE(144527)); t230364; });
(void)({ const Value t230365 = dt_95387; set(self, NM(2460), t230365, SITE(144528)); t230365; });
Value hit2_95388 = ({ Value t230367; t230367 = ({ const Value t230369 = ({ const Value t230368 = get(land2_95378, NM(613), SITE(144529)); if (t230368.none()) goto L230366; get(t230368, NM(1006), SITE(144530)); }); if (t230369.none()) goto L230366; get(t230369, NM(1749), SITE(144531)); }); L230366: t230367; });
if (truthy(({ const Value t230371 = ({ const Value t230370 = hit2_95388; !truthy(t230370) ? t230370 : Value(!equal(hit2_95388, get(self, NM(883), SITE(144532)))); }); !truthy(t230371) ? t230371 : Value(!truthy(get(w_95377, NM(117), SITE(144533)))); }))) {
{
(void)({ const Value t230372 = self; const Value t230374 = get(t230372, NM(553), SITE(144534)); const Value t230375 = add(t230374, Value(({ double t230376 = (num(get(hit2_95388, NM(109), SITE(144535))) * 0.045); (t230376 * num(get(hit2_95388, NM(1330), SITE(144536)))); }))); set(t230372, NM(553), t230375, SITE(144537)); t230375; });
(void)({ const Value t230377 = self; const Value t230379 = get(t230377, NM(634), SITE(144538)); const double t230380 = (num(t230379) - (0.016 * num(get(hit2_95388, NM(1330), SITE(144539))))); set(t230377, NM(634), Value(t230380), SITE(144540)); t230380; });
}
}
(void)({ const Value t230381 = hit2_95388; set(self, NM(883), t230381, SITE(144541)); t230381; });
Value race_95389 = ({ const Value t230383 = get(w_95377, NM(117), SITE(144542)); !truthy(t230383) ? t230383 : ({ const Value t230382 = get(st4_95376, NM(117), SITE(144543)); truthy(t230382) ? t230382 : Value(object()); }); }); Value R4_95390 = ({ Value t230385; t230385 = ({ const Value t230386 = race_95389; if (t230386.none()) goto L230384; get(t230386, NM(1800), SITE(144544)); }); L230384: t230385; });
if (truthy(race_95389)) {
{
Value q2_95396 = ({ const Value t230388 = self; Value t230387 = get(t230388, NM(3370), SITE(144545)); if (!truthy(t230387)) { t230387 = made(SHAPE(2195), {Value(true), Value(true), Value(1.0), Value(1.0), Value(7.0), Value(0.0)}); set(t230388, NM(3370), t230387, SITE(144546)); } t230387; });
if (truthy(R4_95390)) {
(void)({ const Value t230389 = global(NM(50), SITE(144547)); ({ const Value t230390[] = {q2_95396, made(SHAPE(2196), {get(R4_95390, NM(56), SITE(144548)), get(R4_95390, NM(1049), SITE(144549)), ({ const Value t230391 = get(R4_95390, NM(564), SITE(144550)); truthy(t230391) ? t230391 : Value(0.0); }), ({ const Value t230392 = get(R4_95390, NM(182), SITE(144551)); truthy(t230392) ? t230392 : Value(0.0); }), ({ double t230400 = ({ Value t230395 = ({ Value t230393 = get(get(w_95377, NM(117), SITE(144552)), NM(77), SITE(144553)); add(t230393, get(R4_95390, NM(1798), SITE(144554))); }); (num(t230395) - (num(lengthOf(({ Value t230394 = G.ART_1497; element(t230394, get(R4_95390, NM(56), SITE(144555))); }), SITE(144556))) / 2.0)); }); add(Value(t230400), ({ const Value t230399 = ({ Value t230397; t230397 = get(({ const Value t230398 = get(R4_95390, NM(1466), SITE(144557)); if (t230398.none()) goto L230396; get(t230398, NM(236), SITE(144558)); }), NM(383), SITE(144559)); L230396: t230397; }); truthy(t230399) ? t230399 : Value(0.0); })); }), get(R4_95390, NM(1466), SITE(144560))})}; invoke(t230389, NM(443), SITE(144561), t230390, uint32_t(2)); }); });
}
if (truthy(({ const Value t230410 = get(q2_95396, NM(3367), SITE(144562)); !truthy(t230410) ? t230410 : Value(({ Value t230409 = get(q2_95396, NM(1226), SITE(144563)); !equal(t230409, ({ Value t230408 = add(({ Value t230402; t230402 = ({ const Value t230403 = R4_95390; if (t230403.none()) goto L230401; get(t230403, NM(56), SITE(144564)); }); L230401: t230402; }), TX(119)); add(t230408, ({ Value t230405; t230405 = ({ const Value t230407 = ({ const Value t230406 = R4_95390; if (t230406.none()) goto L230404; get(t230406, NM(1049), SITE(144565)); }); if (t230407.none()) goto L230404; get(t230407, NM(154), SITE(144566)); }); L230404: t230405; })); })); })); }))) {
(void)({ const Value t230411 = null; set(q2_95396, NM(3367), t230411, SITE(144567)); t230411; });
}
(void)({ const Value t230420 = ({ Value t230419 = add(({ Value t230413; t230413 = ({ const Value t230414 = R4_95390; if (t230414.none()) goto L230412; get(t230414, NM(56), SITE(144568)); }); L230412: t230413; }), TX(119)); add(t230419, ({ Value t230416; t230416 = ({ const Value t230418 = ({ const Value t230417 = R4_95390; if (t230417.none()) goto L230415; get(t230417, NM(1049), SITE(144569)); }); if (t230418.none()) goto L230415; get(t230418, NM(154), SITE(144570)); }); L230415: t230416; })); }); set(q2_95396, NM(1226), t230420, SITE(144571)); t230420; });
(void)({ const Value t230421 = made(SHAPE(2197), {(truthy(R4_95390) ? listed({q2_95396}) : Value(array())), Value(0.0), made(SHAPE(2198), {Value(0.0)}), made(SHAPE(554), {Value(false)})}); set(self, NM(550), t230421, SITE(144572)); t230421; });
}
} else {
(void)({ Value t230423; t230423 = ({ const Value t230424 = get(w_95377, NM(1416), SITE(144573)); if (t230424.none()) goto L230422; ({ const Value t230425[] = {made(SHAPE(391), {Value((less(get(get(land2_95378, NM(613), SITE(144574)), NM(951), SITE(144575)), Value(0.5), 1) && less(get(get(land2_95378, NM(613), SITE(144576)), NM(1418), SITE(144577)), Value(2.0), 0))), s2_95379, v_95380, time_95381, len2_95385, get(L3_95382, NM(218), SITE(144578)), here3_95383, get(K_95375, NM(348), SITE(144579)), get(get(land2_95378, NM(613), SITE(144580)), NM(198), SITE(144581)), get(land2_95378, NM(1357), SITE(144582))})}; invoke(t230424, NM(413), SITE(144583), t230425, uint32_t(1)); }); }); L230422: t230423; });
}
if (!truthy(race_95389)) {
(void)({ const Value t230426 = s2_95379; set(get(land2_95378, NM(613), SITE(144584)), NM(77), t230426, SITE(144585)); t230426; });
}
Value T5_95391 = (truthy(race_95389) ? get(self, NM(550), SITE(144586)) : ({ const Value t230430 = ({ const Value t230427 = get(land2_95378, NM(613), SITE(144587)); ({ const Value t230428[] = {made(SHAPE(2199), {get(st4_95376, NM(56), SITE(144588)), s2_95379, v_95380, time_95381, get(L3_95382, NM(218), SITE(144589)), ({ const Value t230429 = get(st4_95376, NM(613), SITE(144590)); !t230429.none() ? t230429 : Value(1.0); }), get(st4_95376, NM(438), SITE(144591)), made(SHAPE(393), {G.ART_1497}), Value(less(off3_95384, Value(0.4), 1)), get(st4_95376, NM(1313), SITE(144592)), off3_95384, made(SHAPE(394), {get(K_95375, NM(1337), SITE(144593)), get(K_95375, NM(1397), SITE(144594))}), get(st4_95376, NM(1420), SITE(144595)), len2_95385, get(st4_95376, NM(147), SITE(144596)), get(st4_95376, NM(1421), SITE(144597)), made(SHAPE(395), {get(K_95375, NM(347), SITE(144598)), Value(xmas_95386)}), Value(true), Value(900.0)})}; invoke(t230427, NM(413), SITE(144599), t230428, uint32_t(1)); }); }); set(self, NM(550), t230430, SITE(144600)); t230430; }));
if (!truthy(race_95389)) {
(void)({ const Value t230431 = get(land2_95378, NM(1425), SITE(144601)); ({ const Value t230432[] = {made(SHAPE(396), {s2_95379, v_95380, get(st4_95376, NM(632), SITE(144602)), time_95381, get(st4_95376, NM(457), SITE(144603)), len2_95385, off3_95384, Value(((!!truthy(({ Value t230434; t230434 = ({ const Value t230435 = get(st4_95376, NM(457), SITE(144604)); if (t230435.none()) goto L230433; get(t230435, NM(540), SITE(144605)); }); L230433: t230434; })) && (std::fabs(num(v_95380)) < 0.3)) && less(off3_95384, Value(9.0), 1))), made(SHAPE(395), {get(K_95375, NM(347), SITE(144606)), Value(xmas_95386)})})}; invoke(t230431, NM(413), SITE(144607), t230432, uint32_t(1)); }); });
}
Value out10_95392 = get(T5_95391, NM(951), SITE(144608)); Value side7_95393 = add(Value((-num(({ const Value t230436[] = {({ const Value t230437 = w_95377; ({ const Value t230438[] = {s2_95379}; invoke(t230437, NM(141), SITE(144609), t230438, uint32_t(1)); }); }), out10_95392}; call(G.oursAt_241, undefined, t230436, uint32_t(2)); })))), off3_95384);
Value vs_95394 = (less(dt_95387, Value(0.0), 1) ? Value(((num(side7_95393) - num(get(self, NM(109), SITE(144610)))) / num(dt_95387))) : ({ const Value t230439 = get(self, NM(3371), SITE(144611)); truthy(t230439) ? t230439 : Value(0.0); }));
(void)({ const Value t230440 = side7_95393; set(self, NM(109), t230440, SITE(144612)); t230440; });
if (less(dt_95387, Value(0.0), 1)) {
{
Value va_95397 = ({ const Value t230441[] = {vs_95394, Value((-9.0)), Value(9.0)}; call(G.clamp4_224, undefined, t230441, uint32_t(3)); }); Value lat2_95398 = ({ Value t230447 = ({ const Value t230442[] = {Value(((num(va_95397) - num(({ const Value t230443 = get(self, NM(3371), SITE(144613)); truthy(t230443) ? t230443 : Value(0.0); }))) / num(dt_95387))), Value((-14.0)), Value(14.0)}; call(G.clamp4_224, undefined, t230442, uint32_t(3)); }); add(t230447, Value(({ double t230446 = (num(v_95380) * num(v_95380)); (t230446 * num(get(({ const Value t230444 = get(A3_95374, NM(1459), SITE(144614)); ({ const Value t230445[] = {s2_95379, Value(object())}; invoke(t230444, NM(53), SITE(144615), t230445, uint32_t(2)); }); }), NM(158), SITE(144616)))); }))); }); Value a2_95399 = ({ const Value t230448[] = {Value(((num(v_95380) - num(({ const Value t230449 = get(self, NM(182), SITE(144617)); !t230449.none() ? t230449 : v_95380; }))) / num(dt_95387))), Value((-14.0)), Value(14.0)}; call(G.clamp4_224, undefined, t230448, uint32_t(3)); });
(void)({ const Value t230454 = ({ Value t230453 = ({ const Value t230450 = get(self, NM(3371), SITE(144618)); truthy(t230450) ? t230450 : Value(0.0); }); add(t230453, Value(({ double t230452 = (num(va_95397) - num(({ const Value t230451 = get(self, NM(3371), SITE(144619)); truthy(t230451) ? t230451 : Value(0.0); }))); (t230452 * Jmin(1.0, (num(dt_95387) * 14.0))); }))); }); set(self, NM(3371), t230454, SITE(144620)); t230454; });
(void)({ const Value t230455 = self; const Value t230457 = get(t230455, NM(551), SITE(144621)); const Value t230458 = add(t230457, Value(({ double t230459 = (num(a2_95399) - num(get(self, NM(551), SITE(144622)))); (t230459 * Jmin(1.0, (num(dt_95387) * 6.0))); }))); set(t230455, NM(551), t230458, SITE(144623)); t230458; });
(void)({ const Value t230460 = v_95380; set(self, NM(182), t230460, SITE(144624)); t230460; });
(void)({ const Value t230461 = self; const Value t230463 = get(t230461, NM(553), SITE(144625)); const Value t230464 = add(t230463, Value(({ double t230467 = ({ Value t230466 = ({ const Value t230465[] = {Value((num(lat2_95398) * 0.0048)), Value((-0.05)), Value(0.05)}; call(G.clamp4_224, undefined, t230465, uint32_t(3)); }); (num(t230466) - num(get(self, NM(553), SITE(144626)))); }); (t230467 * Jmin(1.0, (num(dt_95387) * 7.0))); }))); set(t230461, NM(553), t230464, SITE(144627)); t230464; });
(void)({ const Value t230468 = self; const Value t230470 = get(t230468, NM(634), SITE(144628)); const Value t230471 = add(t230470, Value(({ double t230474 = ({ Value t230473 = ({ const Value t230472[] = {Value((num(get(self, NM(551), SITE(144629))) * 0.0034)), Value((-0.034)), Value(0.026)}; call(G.clamp4_224, undefined, t230472, uint32_t(3)); }); (num(t230473) - num(get(self, NM(634), SITE(144630)))); }); (t230474 * Jmin(1.0, (num(dt_95387) * 6.0))); }))); set(t230468, NM(634), t230471, SITE(144631)); t230471; });
}
}
{
Value a2_95400 = ({ Value t230483 = ({ const Value t230475[] = {Value(std::fabs(num(v_95380))), Value(38.0), Value(88.0)}; call(G.ease_227, undefined, t230475, uint32_t(3)); }); add(t230483, Value(({ double t230482 = (0.5 * num(({ const Value t230476[] = {Value((num(({ const Value t230480 = ({ Value t230478; t230478 = ({ const Value t230479 = get(T5_95391, NM(859), SITE(144632)); if (t230479.none()) goto L230477; get(t230479, NM(1315), SITE(144633)); }); L230477: t230478; }); truthy(t230480) ? t230480 : Value(0.0); })) * 1.4))}; call(G.clamp4_224, undefined, t230476, uint32_t(1)); }))); (t230482 * num(({ const Value t230481[] = {Value(std::fabs(num(v_95380))), Value(3.0), Value(12.0)}; call(G.ease_227, undefined, t230481, uint32_t(3)); }))); }))); });
(void)({ const double t230485 = ({ double t230484 = (num(a2_95400) * 0.011); (t230484 * f16179(61.0, time_95381)); }); set(self, NM(3369), Value(t230485), SITE(144634)); t230485; });
(void)({ const double t230487 = ({ double t230486 = (num(a2_95400) * 0.0024); (t230486 * f16179(43.0, time_95381)); }); set(self, NM(3368), Value(t230487), SITE(144635)); t230487; });
}
Value me__95395 = ({ const Value t230489 = self; Value t230488 = get(t230489, NM(105), SITE(144636)); if (!truthy(t230488)) { t230488 = Value(object()); set(t230489, NM(105), t230488, SITE(144637)); } t230488; });
(void)({ double t230495 = (0.28 * num(len2_95385)); double t230496 = ({ double t230492 = (num(v_95380) * num(v_95380)); (t230492 * num(get(({ const Value t230490 = get(A3_95374, NM(1459), SITE(144638)); ({ const Value t230491[] = {s2_95379, Value(object())}; invoke(t230490, NM(53), SITE(144639), t230491, uint32_t(2)); }); }), NM(158), SITE(144640)))); }); f525(me__95395, s2_95379, side7_95393, Value(1.0), t230495, dt_95387, t230496, Value(0.0), ({ const Value t230493 = G.BIKES2_4366; ({ const Value t230494[] = {get(st4_95376, NM(56), SITE(144641))}; invoke(t230493, NM(57), SITE(144642), t230494, uint32_t(1)); }); }), undefined, undefined); });
(void)({ const Value t230497 = get(me__95395, NM(632), SITE(144643)); set(self, NM(380), t230497, SITE(144644)); t230497; });
if (truthy(({ const Value t230498 = G.BIKES2_4366; ({ const Value t230499[] = {get(st4_95376, NM(56), SITE(144645))}; invoke(t230498, NM(57), SITE(144646), t230499, uint32_t(1)); }); }))) {
(void)({ const Value t230500 = get(me__95395, NM(553), SITE(144647)); set(self, NM(553), t230500, SITE(144648)); t230500; });
}
return side7_95393;
}
// function 137901
Value w16206(const Call& c) { (void)c;   const Value f3_95565 = c.fn->held_()[0]; const Value p_95567 = c.fn->held_()[1]; Box* i_95566 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t230937 = listOf(c[0]); Value u_95568 = element(t230937, 0.0); Value v_95569 = element(t230937, 1.0); Value k_95570 = c[1]; 
return ({ const Value t230938 = f3_95565; ({ const Value t230939[] = {({ Arr* t230940 = array(3); spread(t230940, p_95567); t230940->push(u_95568); t230940->push(v_95569); Value{t230940}; }), Value((num(add(Value((num(i_95566->v) * 6.0)), k_95570)) * 5.0))}; invoke(t230938, NM(194), SITE(145102), t230939, uint32_t(2)); }); });
}
// function 138943
Value w16296(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_95951 = c.fn->held_()[0]; const Value st4_95917 = c.fn->held_()[1]; const Value s2_95920 = c.fn->held_()[2];   
return ({ const Value t232488 = get(self, NM(151), SITE(146409)); ({ const Value t232489[] = {self, K_95951, st4_95917, s2_95920}; invoke(t232488, NM(322), SITE(146410), t232489, uint32_t(4)); }); });
}
// mix13 142058
Value w16567(const Call& c) { (void)c;     Value a2_97338 = c[0]; Value b_97339 = c[1]; Value f3_97340 = c[2]; 
return add(a2_97338, Value(((num(b_97339) - num(a2_97338)) * num(f3_97340))));
}
// blend 142547
Value w16623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_97501 = c[0]; 
(void)(f3_97501 = ({ const Value t236973[] = {f3_97501}; call(G.ease9_4507, undefined, t236973, uint32_t(1)); }));
Value s2_97502 = get(self, NM(77), SITE(149317)); Value o_97503 = get(self, NM(137), SITE(149318)); Value n3_97504 = get(self, NM(140), SITE(149319));
if (less(f3_97501, Value(1.0), 3)) {
(void)({ const Value t236974 = s2_97502; ({ const Value t236975[] = {n3_97504}; invoke(t236974, NM(194), SITE(149320), t236975, uint32_t(1)); }); });
} else {
{
{ double i_97505 = 0.0;
for (; ({ double t236977 = i_97505; (t236977 < G.N7_4540); }); (i_97505 = (i_97505 + 1.0))) {
(void)({ double t236982 = i_97505; ({ const Value t236981 = ({ Value t236980 = element(o_97503, i_97505); add(t236980, Value(({ double t236979 = ({ Value t236978 = element(n3_97504, i_97505); (num(t236978) - num(element(o_97503, i_97505))); }); (t236979 * num(f3_97501)); }))); }); put(s2_97502, Value(t236982), t236981); t236981; }); });
} }
(void)({ double t236984 = G.N7_4540; ({ const Value t236983 = (less(f3_97501, Value(0.5), 1) ? element(n3_97504, G.N7_4540) : Value(0.0)); put(s2_97502, Value(t236984), t236983); t236983; }); });
}
}
return undefined;
}
// at15 144442
Value w16738(const Call& c) { (void)c;   Box* c2_98339 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_98344 = num(c.fn->held_()[1]); const double uy_98345 = num(c.fn->held_()[2]); const Value ox_98320 = c.fn->held_()[3]; const Value k_98322 = c.fn->held_()[4]; const Value y_98321 = c.fn->held_()[5];  Value u_98354 = c[0]; Value v_98355 = c[1]; 
return listed({f16736(({ Value t239613 = ({ Value t239612 = element(c2_98339->v, 0.0); add(t239612, Value((ux_98344 * num(u_98354)))); }); add(t239613, Value((uy_98345 * num(v_98355)))); }), ox_98320, k_98322), Value(f16737(Value(({ Value t239615 = ({ Value t239614 = element(c2_98339->v, 1.0); add(t239614, Value((uy_98345 * num(u_98354)))); }); (num(t239615) - (ux_98344 * num(v_98355))); })), y_98321, k_98322))});
}
// scaleOf 145512
Value w16808(const Call& c) { Globals& G = *now_; (void)c;     Value box10_98945 = c[0]; 
return Value((({ double t241106 = (num(get(box10_98945, NM(4), SITE(152900))) * 1.08); Jmin(t241106, ({ Value t241105 = get(box10_98945, NM(197), SITE(152901)); (num(t241105) * (1.35 - ({ double t241104 = (1.35 - (0.86 * (truthy(({ const Value t241101[] = {box10_98945}; call(G.upright3_4455, undefined, t241101, uint32_t(1)); })) ? 1.0 : G.ZOOM_4599))); (t241104 * num(({ const Value t241102[] = {Value(((({ Value t241103 = get(box10_98945, NM(4), SITE(152902)); (num(t241103) / num(get(box10_98945, NM(197), SITE(152903)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_4596, undefined, t241102, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// rest 145532
Value w16811(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_98947 = c[0]; 
(void)({ const Value t241117 = self; invoke(t241117, NM(793), SITE(152915), nullptr, uint32_t(0)); });
(void)({ const double t241118 = 0.0; set(self, NM(158), Value(t241118), SITE(152916)); t241118; });
(void)({ const bool t241119 = false; set(self, NM(2071), Value(t241119), SITE(152917)); t241119; });
(void)({ const Value t241121 = add(({ const Value t241120 = get(self, NM(1917), SITE(152918)); truthy(t241120) ? t241120 : Value(0.0); }), dt_98947); set(self, NM(1917), t241121, SITE(152919)); t241121; });
return Value((({ Value t241122 = get(self, NM(1917), SITE(152920)); less(t241122, Value(G.KEEP5_4595), 0); }) && !truthy(get(self, NM(2187), SITE(152921)))));
}
// function 145721
Value w16843(const Call& c) { (void)c;   const Value h4_99060 = c.fn->held_()[0];  Value n3_99062 = c[0]; 
return ({ const Value t241520[] = {({ const Value t241521 = h4_99060; ({ const Value t241522[] = {n3_99062, add(n3_99062, Value(2.0))}; invoke(t241521, NM(226), SITE(153381), t241522, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(153380)), undefined, t241520, uint32_t(2)); });
}
// overlook 145904
Value w16865(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_99139 = c[0]; Value t_99140 = c[1]; Value dt_99141 = c[2]; Value w_99142 = c[3]; Value k0_99143 = c[4]; 
Value c2_99144 = (truthy(({ Value t241691; t241691 = ({ const Value t241692 = get(self, NM(3579), SITE(153573)); if (t241692.none()) goto L241690; get(t241692, NM(145), SITE(153574)); }); L241690: t241691; })) ? get(get(self, NM(3579), SITE(153571)), NM(1065), SITE(153572)) : null); double to_99145 = (truthy(({ const Value t241698 = ({ const Value t241696 = ({ Value t241694; t241694 = ({ const Value t241695 = c2_99144; if (t241695.none()) goto L241693; get(t241695, NM(2032), SITE(153575)); }); L241693: t241694; }); !truthy(t241696) ? t241696 : Value(!less(get(t_99140, NM(1799), SITE(153576)), Value(0.0), 1)); }); !truthy(t241698) ? t241698 : Value(less(({ const Value t241697 = get(t_99140, NM(1798), SITE(153577)); truthy(t241697) ? t241697 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_99146 = ({ const Value t241699 = get(self, NM(3555), SITE(153578)); truthy(t241699) ? t241699 : Value(0.0); }); double u_99147 = ({ const double t241700 = (less(Value(to_99145), o_99146, 1) ? Jmin(1.0, num(add(o_99146, Value((num(dt_99141) * 0.9))))) : Jmax(0.0, (num(o_99146) - (num(dt_99141) * 0.9)))); set(self, NM(3555), Value(t241700), SITE(153579)); t241700; });
if (((u_99147 <= 0.0) || !truthy(({ Value t241702; t241702 = ({ const Value t241703 = c2_99144; if (t241703.none()) goto L241701; get(t241703, NM(53), SITE(153580)); }); L241701: t241702; })))) {
return cam_99139;
}
double e_99148 = ((u_99147 * u_99147) * (3.0 - (2.0 * u_99147)));
return ({ Obj* t241704 = object(4); copyInto(t241704, cam_99139); t241704->put(NM(53), f16866(get(cam_99139, NM(53), SITE(153581)), Value(0.28), e_99148)); t241704->put(NM(3473), ({ Value t241706 = get(cam_99139, NM(3473), SITE(153582)); f16866(t241706, ({ const Value t241705 = get(t_99140, NM(1798), SITE(153583)); truthy(t241705) ? t241705 : Value(0.0); }), e_99148); })); t241704->put(NM(1363), ({ Value t241708 = get(cam_99139, NM(1363), SITE(153584)); f16866(t241708, Value(Jmax(0.6, Jmin(1.1, (({ double t241707 = (0.4 * num(w_99142)); (t241707 / num(get(c2_99144, NM(53), SITE(153585)))); }) / num(k0_99143))))), e_99148); })); Value{t241704}; });
}
// wetShare 147036
Value w16991(const Call& c) { Globals& G = *now_; (void)c;     Value v_99579 = c[0]; Value h4_99580 = c[1]; 
double mm_99581 = Jmin(60.0, num(h4_99580)); double vf_99582 = (22.2 * Jpow((Jmax(mm_99581, 0.3) / 7.0), (-0.259))); double swim2_99583 = ({ Value t243271 = ({ const Value t243269[] = {Value(mm_99581), Value(0.6), Value(1.8)}; call(G.ease_227, undefined, t243269, uint32_t(3)); }); (num(t243271) * num(({ const Value t243270[] = {v_99579, Value((0.66 * vf_99582)), Value((1.21 * vf_99582))}; call(G.ease_227, undefined, t243270, uint32_t(3)); }))); });
return Value((((1.0 - (((0.35 * Jmin(1.0, mm_99581)) * Jmin(num(v_99579), 36.0)) / 36.0)) * (1.0 - ({ double t243273 = (0.09 * num(({ const Value t243272[] = {Value(mm_99581), Value(1.0), Value(2.5)}; call(G.ease_227, undefined, t243272, uint32_t(3)); }))); (t243273 * Jmin(1.0, (num(v_99579) / 14.0))); }))) * (1.0 - (0.9 * swim2_99583))));
}
// function 147945
Value w17070(const Call& c) { (void)c;   const Value young2_99807 = c.fn->held_()[0];  Value o_99819 = c[0]; 
return ({ const Value t244364[] = {element(o_99819, 0.0)}; call(young2_99807, undefined, t244364, uint32_t(1)); });
}
// function 148191
Value w17102(const Call& c) { (void)c;   const Value g_99915 = c.fn->held_()[0]; const Value s2_99914 = c.fn->held_()[1];   
{ try {
(void)({ const Value t244708 = g_99915; invoke(t244708, NM(3623), SITE(156527), nullptr, uint32_t(0)); });
(void)({ const Value t244709 = s2_99914; invoke(t244709, NM(3623), SITE(156528), nullptr, uint32_t(0)); });
}
 catch (Thrown& t244707) { (void)t244707; 
} }
return undefined;
}
// function 148326
Value w17149(const Call& c) { (void)c;     Value e_99992 = c[0]; 
return Value((({ double t245157 = ({ Value t245154 = ({ const Value t245150 = e_99992; ({ const Value t245151[] = {TX(14123), TX(212)}; invoke(t245150, NM(53), SITE(156807), t245151, uint32_t(2)); }); }); (num(t245154) * num(({ Value t245153 = get(e_99992, NM(3724), SITE(156808)); add(t245153, Value(({ double t245152 = (0.5 * num(get(e_99992, NM(278), SITE(156809)))); (t245152 * num(get(e_99992, NM(3726), SITE(156810)))); }))); }))); }); (t245157 * num(({ const Value t245155 = e_99992; ({ const Value t245156[] = {Value(60.0), Value(205.0)}; invoke(t245155, NM(411), SITE(156811), t245156, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148336
Value w17159(const Call& c) { (void)c;     Value e_100002 = c[0]; 
return Value(({ double t245234 = (({ double t245233 = ({ Value t245230 = ({ const Value t245226 = e_100002; ({ const Value t245227[] = {TX(1879), TX(56), TX(212), TX(14123)}; invoke(t245226, NM(53), SITE(156845), t245227, uint32_t(4)); }); }); (num(t245230) * num(({ const Value t245228 = e_100002; ({ const Value t245229[] = {Value((-1.0)), Value(4.0)}; invoke(t245228, NM(394), SITE(156846), t245229, uint32_t(2)); }); }))); }); (t245233 * num(({ const Value t245231 = e_100002; ({ const Value t245232[] = {Value(275.0), Value(112.0)}; invoke(t245231, NM(411), SITE(156847), t245232, uint32_t(2)); }); }))); }) * 0.8); (t245234 * double(less(get(e_100002, NM(197), SITE(156848)), Value(1900.0), 0))); }));
}
// function 148370
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     Value e_100033 = c[0]; 
return Value(({ double t245437 = ({ Value t245436 = ({ const Value t245435[] = {e_100033, TX(14134), TX(1950), TX(14137), TX(14135)}; call(G.at13_4690, undefined, t245435, uint32_t(5)); }); (num(t245436) * num(get(e_100033, NM(341), SITE(156944)))); }); (t245437 * (equal(get(e_100033, NM(393), SITE(156945)), TX(14137)) ? 0.6 : 1.0)); }));
}
// big2 148479
Value w17290(const Call& c) { Globals& G = *now_; (void)c;     Value e_100133 = c[0]; 
return ({ const Value t246150[] = {e_100133, TX(178), TX(121), TX(122), TX(6646), TX(188), TX(38), TX(14126), TX(1953), TX(1969), TX(6503), TX(14144), TX(14131), TX(14133), TX(2097), TX(58), TX(1958), TX(357), TX(14155), TX(14148), TX(2127), TX(1953)}; call(G.at13_4690, undefined, t246150, uint32_t(22)); });
}
// function 148484
Value w17299(const Call& c) { Globals& G = *now_; (void)c;     Value e_100142 = c[0]; 
return Value(({ double t246231 = ({ double t246229 = ({ Value t246227 = ({ const Value t246224[] = {e_100142, TX(1923), TX(7368), TX(14169)}; call(G.at13_4690, undefined, t246224, uint32_t(4)); }); (num(t246227) * num(({ const Value t246225 = e_100142; ({ const Value t246226[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t246225, NM(411), SITE(157307), t246226, uint32_t(3)); }); }))); }); (t246229 * num(({ Value t246228 = get(e_100142, NM(341), SITE(157308)); add(t246228, Value((0.5 * num(get(e_100142, NM(3725), SITE(157309)))))); }))); }); (t246231 * num(({ const Value t246230[] = {get(e_100142, NM(129), SITE(157310)), Value(14.0), Value(18.0)}; call(G.up3_4688, undefined, t246230, uint32_t(3)); }))); }));
}
// function 148506
Value w17315(const Call& c) { Globals& G = *now_; (void)c;     Value e_100161 = c[0]; 
return Value(({ Value t246274 = ({ const Value t246272[] = {e_100161}; call(G.eve5_4706, undefined, t246272, uint32_t(1)); }); (num(t246274) * num(({ const Value t246273[] = {e_100161}; call(G.dry5_4704, undefined, t246273, uint32_t(1)); }))); }));
}
// function 148657
Value w17408(const Call& c) { (void)c;     Value e_100259 = c[0]; 
return Value((({ Value t246825 = ({ const Value t246821 = e_100259; ({ const Value t246822[] = {TX(204), TX(1849), TX(8070)}; invoke(t246821, NM(53), SITE(157617), t246822, uint32_t(3)); }); }); (num(t246825) * num(({ const Value t246823 = e_100259; ({ const Value t246824[] = {Value((-1.0)), Value(4.0)}; invoke(t246823, NM(394), SITE(157618), t246824, uint32_t(2)); }); }))); }) * 0.9));
}
// function 149885
Value w17618(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_100863 = c.fn->held_()[0]; const Value c2_100862 = c.fn->held_()[1]; const Value l_100861 = c.fn->held_()[2]; const Value top3_100860 = c.fn->held_()[3]; const Value dB_100859 = c.fn->held_()[4];  Value buf2_100864 = c[0]; 
if (truthy(({ const Value t249334 = ({ const bool t249333 = !truthy(buf2_100864); t249333 ? Value(t249333) : get(b_100863, NM(2187), SITE(159784)); }); truthy(t249334) ? t249334 : Value(!equal(c2_100862, get(self, NM(2047), SITE(159785)))); }))) {
return undefined;
}
Value s2_100865 = ({ const Value t249335 = c2_100862; invoke(t249335, NM(3709), SITE(159786), nullptr, uint32_t(0)); }); Value f3_100866 = ({ const Value t249336 = c2_100862; invoke(t249336, NM(3705), SITE(159787), nullptr, uint32_t(0)); }); Value g_100867 = ({ const Value t249337 = c2_100862; invoke(t249337, NM(3704), SITE(159788), nullptr, uint32_t(0)); }); const Value t249340 = listOf(({ const Value t249339 = get(({ Value t249338 = get(self, NM(3638), SITE(159789)); element(t249338, element(l_100861, 0.0)); }), NM(964), SITE(159790)); truthy(t249339) ? t249339 : listed({Value(0.0), get(buf2_100864, NM(3713), SITE(159791))}); })); Value u_100868 = element(t249340, 0.0); Value v_100869 = element(t249340, 1.0);
(void)({ const Value t249341 = buf2_100864; set(s2_100865, NM(1685), t249341, SITE(159792)); t249341; });
(void)({ const bool t249342 = true; set(s2_100865, NM(964), Value(t249342), SITE(159793)); t249342; });
(void)({ const Value t249343 = u_100868; set(s2_100865, NM(3718), t249343, SITE(159794)); t249343; });
(void)({ const Value t249344 = v_100869; set(s2_100865, NM(3719), t249344, SITE(159795)); t249344; });
(void)({ const Value t249345 = TX(14113); set(f3_100866, NM(114), t249345, SITE(159796)); t249345; });
(void)({ const Value t249346 = top3_100860; set(get(f3_100866, NM(3706), SITE(159797)), NM(515), t249346, SITE(159798)); t249346; });
(void)({ const double t249347 = 0.5; set(get(f3_100866, NM(1182), SITE(159799)), NM(515), Value(t249347), SITE(159800)); t249347; });
(void)({ const double t249348 = 0.0; set(get(g_100867, NM(657), SITE(159801)), NM(515), Value(t249348), SITE(159802)); t249348; });
(void)({ const Value t249349 = get(g_100867, NM(657), SITE(159803)); ({ const Value t249350[] = {Value(({ double t249353 = (({ Value t249352 = ({ const Value t249351[] = {add(dB_100859, Value(20.0))}; call(G.db2_4723, undefined, t249351, uint32_t(1)); }); (num(t249352) * num(get(self, NM(144), SITE(159804)))); }) / 0.8); (t249353 * num(get(self, NM(2377), SITE(159805)))); })), get(c2_100862, NM(3686), SITE(159806)), Value(0.5)}; invoke(t249349, NM(3688), SITE(159807), t249350, uint32_t(3)); }); });
(void)({ const Value t249354 = s2_100865; ({ const Value t249355[] = {f3_100866}; invoke(t249354, NM(3696), SITE(159808), t249355, uint32_t(1)); }); });
(void)({ const Value t249356 = f3_100866; ({ const Value t249357[] = {g_100867}; invoke(t249356, NM(3696), SITE(159809), t249357, uint32_t(1)); }); });
(void)({ const Value t249358 = g_100867; ({ const Value t249359[] = {get(c2_100862, NM(3694), SITE(159810))}; invoke(t249358, NM(3696), SITE(159811), t249359, uint32_t(1)); }); });
(void)({ const Value t249360 = Value(function(w17619, "", 0, {s2_100865, f3_100866, g_100867}, 2)); set(s2_100865, NM(3716), t249360, SITE(159812)); t249360; });
(void)({ const Value t249361 = s2_100865; ({ const Value t249362[] = {Value(0.0), u_100868}; invoke(t249361, NM(959), SITE(159813), t249362, uint32_t(2)); }); });
(void)({ const Value t249363 = s2_100865; set(b_100863, NM(871), t249363, SITE(159814)); t249363; });
(void)({ const Value t249364 = g_100867; set(b_100863, NM(657), t249364, SITE(159815)); t249364; });
return undefined;
}
// function 150893
Value w17736(const Call& c) { (void)c;   Box* i_101326 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t250891 = listOf(c[0]); Value c2_101327 = element(t250891, 1.0); 
return Value(({ Value t250893 = ({ const Value t250892 = element(c2_101327, 5.0); truthy(t250892) ? t250892 : Value(0.0); }); equal(t250893, i_101326->v); }));
}
// function 150962
Value w17753(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_101364 = c.fn->held_()[0];  Value c2_101385 = c[0]; 
return ({ const Value t251004 = self; ({ const Value t251005[] = {({ Value t251006 = add(who4_101364, TX(220)); add(t251006, get(c2_101385, NM(64), SITE(161304))); })}; invoke(t251004, NM(2801), SITE(161305), t251005, uint32_t(1)); }); });
}
// R4 151661
double f17847(Box* s2_101662) { 
return (num((s2_101662->v = Value(Jmod((num(s2_101662->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 151709
Value w17848(const Call& c) { (void)c;   const Value X_101649 = c.fn->held_()[0];  Value a2_101731 = c[0]; 
return ({ const Value t252086[] = {get(a2_101731, NM(7), SITE(162233))}; call(X_101649, undefined, t252086, uint32_t(1)); });
}
// function 152627
Value w17929(const Call& c) { (void)c;   const Value q2_102147 = c.fn->held_()[0]; const double e_102151 = num(c.fn->held_()[1]);  Value v_102155 = c[0]; Value i_102156 = c[1]; 
return Value(Jmin(255.0, num(add(v_102155, Value(({ double t253422 = (({ Value t253421 = element(q2_102147, i_102156); (num(t253421) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_102156))); }) * e_102151); (t253422 * (1.0 - ((num(v_102155) / 255.0) * 0.75))); }))))));
}
// clear 153667
Value w18038(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t254971 = false; set(self, NM(126), Value(t254971), SITE(164751)); t254971; });
(void)({ const double t254972 = 0.0; set(self, NM(121), Value(t254972), SITE(164752)); t254972; });
(void)({ const double t254973 = 0.0; set(self, NM(251), Value(t254973), SITE(164753)); t254973; });
(void)({ const double t254974 = 0.0; set(self, NM(135), Value(t254974), SITE(164754)); t254974; });
(void)({ const double t254975 = 0.0; set(self, NM(1403), Value(t254975), SITE(164755)); t254975; });
(void)({ const double t254976 = 0.0; set(self, NM(1422), Value(t254976), SITE(164756)); t254976; });
(void)({ const Value t254977 = ({ 0.0; undefined; }); set(self, NM(1226), t254977, SITE(164757)); t254977; });
return undefined;
}
// warm 154115
Value w18080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3581), SITE(165394)))) {
(void)({ const Value t255514 = ({ const Value t255512 = global(NM(2999), SITE(165395)); ({ const Value t255513[] = {G.ride_exports_4289}; invoke(t255512, NM(3000), SITE(165396), t255513, uint32_t(1)); }); }); ({ const Value t255515[] = {Value(function(w18081, "", 1, {self}, 2)), Value(function(w18082, "", 0, {}, 2))}; invoke(t255514, NM(1245), SITE(165397), t255515, uint32_t(2)); }); });
}
return undefined;
}
// act 156861
Value w18345(const Call& c) { (void)c;     Value x_103942 = c[0]; Value k_103943 = c[1]; 
(void)({ Value t258315 = get(x_103942, NM(196), SITE(168312)); ({ const double t258314 = (equal(k_103943, TX(3274)) ? 1.0 : 0.0); set(t258315, NM(2052), Value(t258314), SITE(168313)); t258314; }); });
return undefined;
}
// none 157500
Value w18529(const Call& c) { (void)c;      
return TX(15436);
}
// tease 157539
Value w18545(const Call& c) { (void)c;      
return TX(15489);
}
// function 157600
Value w18561(const Call& c) { (void)c;     Value x_104145 = c[0]; 
return get(get(x_104145, NM(196), SITE(168596)), NM(74), SITE(168597));
}
// function 158236
Value w18677(const Call& c) { (void)c;     Value x_104351 = c[0]; Value y_104352 = c[1]; 
return Value((num(x_104351) - num(y_104352)));
}
// show3 158864
Value w18851(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104559 = c[0]; Value place9_104560 = c[1]; Value i_104561 = c[2]; Value what_104562 = c[3]; Value parts4_104563 = c[4]; Value hours2_104564 = c[5]; Value t259166 = c[6]; if (t259166.undef()) t259166 = null; Value botched_104565 = t259166; 
(void)({ const Value t259168 = made(SHAPE(2529), {place9_104560, i_104561, what_104562, parts4_104563, Value(Jround(num(({ const Value t259167[] = {Value((3.0 + (num(hours2_104564) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp31_4913, undefined, t259167, uint32_t(3)); })))), botched_104565}); set(s2_104559, NM(1064), t259168, SITE(169133)); t259168; });
return undefined;
}
// function 158976
Value w18869(const Call& c) { (void)c;   const Value id_104593 = c.fn->held_()[0];  Value x_104599 = c[0]; 
return Value(({ Value t259260 = get(x_104599, NM(49), SITE(169198)); equal(t259260, Value(num(id_104593))); }));
}
// advertise 159082
Value w18888(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104648 = c[0]; Value id_104649 = c[1]; 
(void)({ const Value t259442[] = {s2_104648}; call(G.free2_5105, undefined, t259442, uint32_t(1)); });
Value c2_104650 = ({ const Value t259443[] = {s2_104648, id_104649}; call(G.own8_5032, undefined, t259443, uint32_t(2)); });
(void)({ const Value t259444[] = {Value(!truthy(({ Value t259446; t259446 = ({ const Value t259447 = c2_104650; if (t259447.none()) goto L259445; get(t259447, NM(1985), SITE(169335)); }); L259445: t259446; }))), TX(15663)}; call(G.need2_5104, undefined, t259444, uint32_t(2)); });
(void)({ const Value t259448[] = {({ const Value t259453 = ({ const Value t259452 = ({ const Value t259449 = c2_104650; !truthy(t259449) ? t259449 : Value(!truthy(get(c2_104650, NM(1971), SITE(169336)))); }); !truthy(t259452) ? t259452 : Value(({ Value t259451 = get(c2_104650, NM(951), SITE(169337)); less(t259451, ({ const Value t259450[] = {s2_104648}; call(G.stamp2_5031, undefined, t259450, uint32_t(1)); }), 2); })); }); !truthy(t259453) ? t259453 : Value(!truthy(get(c2_104650, NM(2014), SITE(169338)))); }), TX(15669)}; call(G.need2_5104, undefined, t259448, uint32_t(2)); });
(void)({ const Value t259454[] = {Value(!truthy(get(c2_104650, NM(2142), SITE(169339)))), ({ const Value t259455[] = {c2_104650}; call(G.NOTYOURS_5153, undefined, t259455, uint32_t(1)); })}; call(G.need2_5104, undefined, t259454, uint32_t(2)); });
(void)({ const Value t259456[] = {s2_104648, Value(40.0)}; call(G.cash_5107, undefined, t259456, uint32_t(2)); });
(void)f5261(s2_104648, Value((-40.0)), TX(3291));
(void)({ const Value t259458 = add(({ const Value t259457[] = {s2_104648}; call(G.stamp2_5031, undefined, t259457, uint32_t(1)); }), Value(1.0)); set(c2_104650, NM(2014), t259458, SITE(169340)); t259458; });
return undefined;
}
// fits 159734
Value w18953(const Call& c) { Globals& G = *now_; (void)c;     Value i_104853 = c[0]; 
return Value((less(get(element(G.CARS4_4928, i_104853), NM(1974), SITE(170035)), Value(0.0), 1) || equal(i_104853, Value(1.0))));
}
// function 160888
Value w19038(const Call& c) { (void)c;     Value x_105030 = c[0]; 
return get(x_105030, NM(581), SITE(170478));
}
// function 160972
Value w19079(const Call& c) { (void)c;   const Value look7_105106 = c.fn->held_()[0];  const Value t261270 = listOf(c[0]); Value k_105124 = element(t261270, 0.0); Value n3_105125 = element(t261270, 1.0); 
return listed({n3_105125, ({ const Value t261271 = look7_105106; ({ const Value t261272[] = {Value(function(w19080, "", 1, {k_105124}, 2))}; invoke(t261271, NM(55), SITE(170958), t261272, uint32_t(1)); }); })});
}
// function 161076
Value w19165(const Call& c) { Globals& G = *now_; (void)c;     const Value t262008 = listOf(c[0]); Value k_105275 = element(t262008, 0.0); Value v_105276 = element(t262008, 1.0); 
return listed({({ const Value t262009[] = {k_105275}; call(G.cap3_4991, undefined, t262009, uint32_t(1)); }), ({ const Value t262010[] = {v_105276}; call(G.money_4917, undefined, t262010, uint32_t(1)); })});
}
// out 161108
Value w19174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105288 = c[0]; Value id_105289 = c[1]; Value w_105290 = c[2]; 
Value m3_105291 = element(get(s2_105288, NM(2006), SITE(171729)), id_105289);
if (truthy(m3_105291)) {
(void)({ const double t262031 = ({ Value t262030 = get(m3_105291, NM(951), SITE(171730)); Jmax(num(t262030), num((truthy(w_105290) ? add(add(({ const Value t262028[] = {s2_105288}; call(G.stamp2_5031, undefined, t262028, uint32_t(1)); }), Value(1.0)), w_105290) : Value((({ Value t262029 = get(s2_105288, NM(411), SITE(171731)); (num(t262029) * G.WEEKS_4911); }) + 1.0))))); }); set(m3_105291, NM(951), Value(t262031), SITE(171732)); t262031; });
}
return undefined;
}
// function 161374
Value w19226(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t262441 = self; ({ const Value t262442[] = {Value(0.0)}; invoke(t262441, NM(2731), SITE(172238), t262442, uint32_t(1)); }); });
}
// function 162008
Value w19268(const Call& c) { (void)c;   const Value c2_105501 = c.fn->held_()[0];  Value p_105502 = c[0]; 
return ({ Value t262643 = get(c2_105501, NM(77), SITE(172508)); f5510(p_105502, Value(1.3), Value(0.95), t262643, get(c2_105501, NM(147), SITE(172509)), TX(2893)); });
}
// function 162040
Value w19275(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105523 = c.fn->held_()[0];  Value p2_105525 = c[0]; 
Value d_105526 = ({ const Value t262701 = get(get(c2_105523, NM(77), SITE(172568)), NM(2277), SITE(172569)); truthy(t262701) ? t262701 : construct(global(NM(529), SITE(172570)), nullptr, uint32_t(0)); }); double q2_105527 = Jmod(num(get(c2_105523, NM(147), SITE(172571))), 2.0);
(void)({ const Value t262702[] = {p2_105525, d_105526, made(SHAPE(2620), {add(({ const Value t262703 = d_105526; invoke(t262703, NM(3830), SITE(172572), nullptr, uint32_t(0)); }), Value(((q2_105527 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1730, undefined, t262702, uint32_t(3)); });
return undefined;
}
// backs2 162632
Value w19362(const Call& c) { Globals& G = *now_; (void)c;     Value a2_105768 = c[0]; Value b_105769 = c[1]; 
Value l_105770 = Value(array());
{ Value q2_105771 = a2_105768;
for (; less(add(q2_105771, Value(0.3)), b_105769, 2); (void)(q2_105771 = ({ Value t263326 = q2_105771; add(t263326, Value(G.TICK2_5235)); }))) {
(void)({ const Value t263328 = l_105770; ({ const Value t263329[] = {q2_105771}; invoke(t263328, NM(2), SITE(173207), t263329, uint32_t(1)); }); });
} }
return l_105770;
}
// stands 162721
Value w19403(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_5301;
}
// heightFor 162746
Value w19417(const Call& c) { (void)c;     Value G17_105823 = c[0]; 
return Value((equal(get(G17_105823, NM(56), SITE(173275)), TX(1339)) ? 0.0 : 0.36));
}
// at 163818
Value w19542(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_106186 = c.fn->held_()[0]; const Value w_106185 = c.fn->held_()[1]; const Value P15_106183 = c.fn->held_()[2];  Value t_106187 = c[0]; 
double u_106188 = ({ Value t264332 = ({ const Value t264330[] = {t_106187, add(t0_106186, Value(0.2)), add(t0_106186, Value(0.9))}; call(G.S17_5264, undefined, t264330, uint32_t(3)); }); (num(t264332) * (1.0 - num(({ const Value t264331[] = {t_106187, add(t0_106186, Value(2.4)), add(t0_106186, Value(3.0))}; call(G.S17_5264, undefined, t264331, uint32_t(3)); })))); });
return made(SHAPE(2639), {({ const Value t264333 = w_106185; ({ const Value t264334[] = {t_106187}; invoke(t264333, NM(53), SITE(173911), t264334, uint32_t(1)); }); }), ((u_106188 > 0.02) ? listed({Value(function(w19543, "", 1, {P15_106183, Value(u_106188)}, 2))}) : Value(array()))});
}
// function 163860
Value w19558(const Call& c) { (void)c;   const Value P15_106216 = c.fn->held_()[0]; const Value t_106219 = c.fn->held_()[1];  Value p_106220 = c[0]; 
return ({ const Value t264426 = p_106220; ({ const Value t264427[] = {add(get(P15_106216, NM(465), SITE(173978)), Value(0.36)), Value(1.5), Value(function(w19559, "", 1, {t_106219}, 2))}; invoke(t264426, NM(447), SITE(173979), t264427, uint32_t(3)); }); });
}
// outside4 165030
Value w19696(const Call& c) { Globals& G = *now_; (void)c;     Value p_106458 = c[0]; Value w_106459 = c[1]; Value h4_106460 = c[2]; Value s2_106461 = c[3]; Value t_106462 = c[4]; 
Value d_106463 = ({ const Value t265177[] = {({ const Value t265178 = get(s2_106461, NM(127), SITE(174530)); !t265178.none() ? t265178 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t265177, uint32_t(1)); }); Value wet7_106464 = ({ const Value t265179 = get(s2_106461, NM(508), SITE(174531)); truthy(t265179) ? t265179 : Value(0.0); }); Value up6_106466 = ({ const Value t265180[] = {({ const Value t265181[] = {listed({Value(12.0), Value(17.0), Value(30.0)}), listed({Value(130.0), Value(172.0), Value(204.0)}), d_106463}; call(G.mixc16_5336, undefined, t265181, uint32_t(3)); }), ({ const Value t265182 = listed({Value(140.0), Value(148.0), Value(152.0)}); ({ const Value t265183[] = {Value(function(w19699, "", 1, {d_106463}, 2))}; invoke(t265182, NM(16), SITE(174532), t265183, uint32_t(1)); }); }), Value((truthy(wet7_106464) ? 0.7 : 0.0))}; call(G.mixc16_5336, undefined, t265180, uint32_t(3)); });
(void)({ const Value t265184 = p_106458; ({ const Value t265185[] = {Value(0.0), Value(0.0), w_106459, h4_106460, Value(function(w19700, "", 1, {w_106459, h4_106460, up6_106466, d_106463, wet7_106464, s2_106461, t_106462}, 2))}; invoke(t265184, NM(305), SITE(174533), t265185, uint32_t(5)); }); });
(void)({ const Value t265186 = p_106458; ({ const Value t265187[] = {Value(((num(w_106459) / 2.0) - 0.014)), Value(0.0), Value(0.028), h4_106460, TX(4281), Value(0.0)}; invoke(t265186, NM(152), SITE(174534), t265187, uint32_t(6)); }); });
(void)({ const Value t265188 = p_106458; ({ const Value t265189[] = {listed({listed({Value(0.05), Value((num(h4_106460) * 0.92))}), listed({Value(0.2), Value((num(h4_106460) * 0.5))})}), TX(5449), Value(0.03)}; invoke(t265188, NM(198), SITE(174535), t265189, uint32_t(3)); }); });
(void)({ const Value t265190 = p_106458; ({ const Value t265191[] = {glue({TX(4101), h4_106460, TX(1673), Value((num(h4_106460) * 0.5)), TX(16691), Value((num(h4_106460) * 0.7)), TX(16692), h4_106460, TX(3739)}), TX(16693), Value(0.0)}; invoke(t265190, NM(232), SITE(174536), t265191, uint32_t(3)); }); });
return undefined;
}
// function 165134
Value w19725(const Call& c) { (void)c;     Value c2_106530 = c[0]; 
return ({ const Value t265346 = c2_106530; ({ const Value t265347[] = {TX(3825), Value(function(w19726, "", 1, {c2_106530}, 2))}; invoke(t265346, NM(2264), SITE(174656), t265347, uint32_t(2)); }); });
}
// at 165357
Value w19760(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106622 = c.fn->held_()[0]; const Value t0_106624 = c.fn->held_()[1];  Value t_106625 = c[0]; 
return made(SHAPE(2648), {({ const Value t265615 = w_106622; ({ const Value t265616[] = {t_106625}; invoke(t265615, NM(53), SITE(174878), t265616, uint32_t(1)); }); }), made(SHAPE(2659), {({ const Value t265617[] = {t_106625, add(t0_106624, Value(0.2)), add(t0_106624, Value(3.5))}; call(G.on5_5354, undefined, t265617, uint32_t(3)); })})});
}
// function 166097
Value w19907(const Call& c) { Globals& G = *now_; (void)c;   const Value o_106997 = c.fn->held_()[0];  Value p2_106999 = c[0]; 
return ({ const Value t266653[] = {p2_106999, o_106997}; call(G.hung_1758, undefined, t266653, uint32_t(2)); });
}
// dead 166101
Value w19908(const Call& c) { Globals& G = *now_; (void)c;     Value d_107000 = c[0]; Value G17_107001 = c[1]; Value t266654 = c[2]; if (t266654.undef()) t266654 = Value(0.0); Value t_107002 = t266654; Value run9_107003 = c[3]; 
return made(SHAPE(2671), {({ const Value t266655[] = {d_107000, G17_107001}; call(G.wrecked_5436, undefined, t266655, uint32_t(2)); }), (equal(get(d_107000, NM(158), SITE(175499)), TX(4435)) ? listed({({ const Value t266656[] = {d_107000, G17_107001, Value(G.UP_5425), Value(0.0), Value(0.0), made(SHAPE(941), {Value(1.0)})}; call(G.ghost_5426, undefined, t266656, uint32_t(6)); }), Value(function(w19909, "", 1, {G17_107001, t_107002, run9_107003}, 2))}) : listed({({ const Value t266657[] = {d_107000, G17_107001, (equal(get(d_107000, NM(158), SITE(175498)), TX(2629)) ? get(({ const Value t266658[] = {d_107000}; call(G.low7_5423, undefined, t266658, uint32_t(1)); }), NM(184), SITE(175497)) : Value(G.CHIN_5422)), Value(0.0), Value(0.0), made(SHAPE(948), {Value(0.25)})}; call(G.ghost_5426, undefined, t266657, uint32_t(6)); })}))});
}
// function 166172
Value w19912(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107011 = c[0]; 
(void)({ const Value t266681 = p3_107011; ({ const Value t266682[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4484), G.INK14_5400, Value(0.06)}; invoke(t266681, NM(152), SITE(175511), t266682, uint32_t(7)); }); });
(void)({ const Value t266683 = p3_107011; ({ const Value t266684[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1761)}; invoke(t266683, NM(152), SITE(175512), t266684, uint32_t(5)); }); });
(void)({ const Value t266685 = p3_107011; ({ const Value t266686[] = {TX(16855), Value(0.0), TX(1761), Value(0.022)}; invoke(t266685, NM(232), SITE(175513), t266686, uint32_t(4)); }); });
(void)({ const Value t266687 = p3_107011; ({ const Value t266688[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4436), G.INK14_5400, Value(0.004)}; invoke(t266687, NM(152), SITE(175514), t266688, uint32_t(7)); }); });
(void)({ const Value t266689 = p3_107011; ({ const Value t266690[] = {TX(16856), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1761)}; invoke(t266689, NM(147), SITE(175515), t266690, uint32_t(5)); }); });
return undefined;
}
// function 167671
Value w20026(const Call& c) { (void)c;   const Value P15_107319 = c.fn->held_()[0];  Value __107331 = c[0]; Value i_107332 = c[1]; 
return listed({({ Value t267283 = add(get(P15_107319, NM(12), SITE(175970)), Value(0.1)); add(t267283, Value((num(i_107332) * 0.42))); }), Value(1.0), Value(double(i32(num(i_107332)) & i32(1.0))), Value((0.95 * Jpow(0.9, num(i_107332))))});
}
// next 168861
Value w20218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t268964 = self; invoke(t268964, NM(1661), SITE(177529), nullptr, uint32_t(0)); }))) {
return TX(16926);
}
if (truthy(({ Value t268966; t268966 = ({ const Value t268967 = get(self, NM(2167), SITE(177530)); if (t268967.none()) goto L268965; get(t268967, NM(2032), SITE(177531)); }); L268965: t268966; }))) {
{
(void)({ const Value t268968 = null; set(self, NM(2167), t268968, SITE(177532)); t268968; });
return TX(16926);
}
}
Value l_107821 = ({ const Value t268970 = ({ const Value t268969 = self; invoke(t268969, NM(1385), SITE(177533), nullptr, uint32_t(0)); }); ({ const Value t268971[] = {Value(function(w20219, "", 2, {}, 2))}; invoke(t268970, NM(67), SITE(177534), t268971, uint32_t(1)); }); }); Value n3_107822 = ({ const Value t268973 = add(({ const Value t268972 = get(self, NM(53), SITE(177535)); !t268972.none() ? t268972 : Value((-1.0)); }), Value(1.0)); set(self, NM(53), t268973, SITE(177536)); t268973; });
if (less(n3_107822, lengthOf(l_107821, SITE(177537)), 3)) {
{
(void)({ const double t268974 = (-1.0); set(self, NM(53), Value(t268974), SITE(177538)); t268974; });
(void)({ const Value t268975 = self; invoke(t268975, NM(562), SITE(177539), nullptr, uint32_t(0)); });
return TX(702);
}
}
return ({ const Value t268976 = self; ({ const Value t268977[] = {element(l_107821, n3_107822), Value(9.0)}; invoke(t268976, NM(905), SITE(177540), t268977, uint32_t(2)); }); });
}
// function 169205
Value w20277(const Call& c) { (void)c;     Value p2_108049 = c[0]; 
(void)({ const Value t269675 = p2_108049; ({ const Value t269676[] = {TX(16956), Value(0.0), TX(16957), Value(0.01)}; invoke(t269675, NM(232), SITE(178241), t269676, uint32_t(4)); }); });
(void)({ const Value t269677 = p2_108049; ({ const Value t269678[] = {TX(16958), Value(0.0), Value((-0.015)), Value(0.06), TX(16959)}; invoke(t269677, NM(147), SITE(178242), t269678, uint32_t(5)); }); });
return undefined;
}
// function 169251
Value w20290(const Call& c) { (void)c;   const Value app_108055 = c.fn->held_()[0];   
return ({ Value t269742; t269742 = ({ const Value t269743 = app_108055; const Value t269744 = get(t269743, NM(2158), SITE(178289)); if (t269744.none()) goto L269741; call(t269744, t269743, nullptr, uint32_t(0)); }); L269741: t269742; });
}
// function 169700
Value w20375(const Call& c) { (void)c;   const Value d_108272 = c.fn->held_()[0];  Value c2_108273 = c[0]; 
return f6183(c2_108273, d_108272);
}
// next 170071
Value w20430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_108404 = ({ const Value t270590 = get(self, NM(4027), SITE(179028)); invoke(t270590, NM(257), SITE(179029), nullptr, uint32_t(0)); });
if (!truthy(q2_108404)) {
return ({ const Value t270591 = self; invoke(t270591, NM(859), SITE(179030), nullptr, uint32_t(0)); });
}
({ const Value t270592 = self; const Value t270594 = get(t270592, NM(2019), SITE(179031)); const double t270595 = (num(t270594) + 1.0); set(t270592, NM(2019), Value(t270595), SITE(179032)); t270595; });
(void)({ Value t270597; t270597 = ({ const Value t270598 = get(self, NM(3587), SITE(179033)); const Value t270599 = get(t270598, NM(1382), SITE(179034)); if (t270599.none()) goto L270596; ({ const Value t270600[] = {get(q2_108404, NM(435), SITE(179035))}; call(t270599, t270598, t270600, uint32_t(1)); }); }); L270596: t270597; });
(void)({ Value t270602; t270602 = ({ const Value t270603 = get(self, NM(930), SITE(179036)); if (t270603.none()) goto L270601; ({ const Value t270604[] = {get(q2_108404, NM(435), SITE(179037)), ({ Value t270605 = get(self, NM(1395), SITE(179038)); element(t270605, get(self, NM(2019), SITE(179039))); })}; invoke(t270603, NM(388), SITE(179040), t270604, uint32_t(2)); }); }); L270601: t270602; });
if (truthy(lengthOf(get(self, NM(4027), SITE(179041)), SITE(179042)))) {
(void)({ Value t270607; t270607 = ({ const Value t270608 = get(self, NM(930), SITE(179043)); if (t270608.none()) goto L270606; ({ const Value t270609[] = {get(element(get(self, NM(4027), SITE(179044)), 0.0), NM(435), SITE(179045)), ({ Value t270610 = get(self, NM(1395), SITE(179046)); element(t270610, add(get(self, NM(2019), SITE(179047)), Value(1.0))); })}; invoke(t270608, NM(388), SITE(179048), t270609, uint32_t(2)); }); }); L270606: t270607; });
}
if (truthy(get(self, NM(930), SITE(179049)))) {
(void)({ Value t270612 = get(self, NM(930), SITE(179051)); ({ const Value t270611 = get(q2_108404, NM(435), SITE(179050)); set(t270612, NM(435), t270611, SITE(179052)); t270611; }); });
}
(void)({ const Value t270614 = ({ const Value t270613[] = {q2_108404}; call(G.dateOf_5592, undefined, t270613, uint32_t(1)); }); set(self, NM(966), t270614, SITE(179053)); t270614; });
(void)({ const double t270615 = 0.0; set(get(self, NM(527), SITE(179054)), NM(885), Value(t270615), SITE(179055)); t270615; });
(void)({ const Value t270616 = get(self, NM(527), SITE(179056)); ({ const Value t270617[] = {({ Obj* t270618 = object(2); t270618->put(NM(3478), ({ const Value t270619 = self; ({ const Value t270620[] = {q2_108404}; invoke(t270619, NM(957), SITE(179057), t270620, uint32_t(1)); }); })); copyInto(t270618, q2_108404); Value{t270618}; }), made(SHAPE(2753), {Value(function(w20431, "done", 0, {self}, 2)), Value(function(w20432, "engine", 1, {q2_108404, self}, 2))})}; invoke(t270616, NM(1064), SITE(179058), t270617, uint32_t(2)); }); });
return undefined;
}
// tap 170983
Value w20557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_108926 = c[0]; 
if (!truthy(element(get(self, NM(4065), SITE(179799)), id_108926))) {
return undefined;
}
if (!looseEqual(get(self, NM(1336), SITE(179800)), null)) {
return undefined;
}
if (equal(get(self, NM(126), SITE(179801)), id_108926)) {
{
if ((equal(id_108926, TX(3058)) && !truthy(get(self, NM(541), SITE(179802))))) {
{
(void)({ const double t271898 = 0.0; set(self, NM(1336), Value(t271898), SITE(179803)); t271898; });
(void)({ Value t271900; t271900 = ({ const Value t271901 = get(get(self, NM(3587), SITE(179804)), NM(930), SITE(179805)); if (t271901.none()) goto L271899; invoke(t271901, NM(4041), SITE(179806), nullptr, uint32_t(0)); }); L271899: t271900; });
(void)({ const double t271902 = 99.0; set(self, NM(3683), Value(t271902), SITE(179807)); t271902; });
(void)({ Value t271904; t271904 = ({ const Value t271905 = get(get(self, NM(3587), SITE(179808)), NM(930), SITE(179809)); if (t271905.none()) goto L271903; ({ const Value t271906[] = {TX(4561), Value((-7.0)), Value(0.8), Value(function(w20558, "", 0, {}, 2)), null, Value(object())}; invoke(t271905, NM(919), SITE(179810), t271906, uint32_t(6)); }); }); L271903: t271904; });
return undefined;
}
}
(void)({ const Value t271907 = self; ({ const Value t271908[] = {id_108926}; invoke(t271907, NM(2851), SITE(179811), t271908, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t271909 = self; ({ const Value t271910[] = {id_108926}; invoke(t271909, NM(1487), SITE(179812), t271910, uint32_t(1)); }); });
return undefined;
}
// function 172462
Value w20744(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_109694 = c.fn->held_()[0]; const Value b_109692 = c.fn->held_()[1];  Value p_109716 = c[0]; 
for (Walk t274021(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t274021.next();) { const Value t274022 = listOf(t274021.now()); Value a2_109717 = element(t274022, 0.0); Value W0_109718 = element(t274022, 1.0); Value H0_109719 = element(t274022, 2.0); Value r_109720 = element(t274022, 3.0);
{
Value m3_109721 = add(a2_109717, Value((num(W0_109718) / 2.0)));
(void)({ const Value t274023 = p_109716; ({ const Value t274024[] = {listed({listed({Value((num(a2_109717) - 0.3)), Value((num(H0_109719) - 0.08))}), listed({m3_109721, add(add(H0_109719, r_109720), Value(0.08))}), listed({add(add(a2_109717, W0_109718), Value(0.3)), Value((num(H0_109719) - 0.08))}), listed({add(add(a2_109717, W0_109718), Value(0.1)), Value((num(H0_109719) - 0.05))}), listed({m3_109721, Value((num(add(H0_109719, r_109720)) - 0.5))}), listed({Value((num(a2_109717) - 0.1)), Value((num(H0_109719) - 0.05))})}), W9_109694, Value(0.0)}; invoke(t274023, NM(236), SITE(181542), t274024, uint32_t(3)); }); });
(void)({ const Value t274025 = p_109716; ({ const Value t274026[] = {Value((num(add(a2_109717, Value((num(W0_109718) * 0.68)))) - 0.04)), Value((num(add(H0_109719, Value((num(r_109720) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_109694, Value(0.0), Value(0.05)}; invoke(t274025, NM(152), SITE(181543), t274026, uint32_t(7)); }); });
}
}
(void)({ const Value t274027 = get(p_109716, NM(7), SITE(181544)); invoke(t274027, NM(174), SITE(181545), nullptr, uint32_t(0)); });
(void)({ const Value t274028 = get(p_109716, NM(7), SITE(181546)); ({ const Value t274029[] = {element(b_109692, 0.0), Value((-4.0))}; invoke(t274028, NM(181), SITE(181547), t274029, uint32_t(2)); }); });
{ Value a2_109722 = element(b_109692, 0.0);
for (; ({ Value t274031 = a2_109722; less(t274031, element(b_109692, 1.0), 2); }); (void)(a2_109722 = add(a2_109722, Value(0.15)))) {
(void)({ const Value t274032 = get(p_109716, NM(7), SITE(181548)); ({ const Value t274033[] = {a2_109722, Value(({ double t274034 = (0.2 + (0.05 * std::sin((num(a2_109722) * 1.7)))); (t274034 + (0.03 * std::sin((num(a2_109722) * 4.1)))); }))}; invoke(t274032, NM(180), SITE(181549), t274033, uint32_t(2)); }); });
} }
(void)({ const Value t274035 = get(p_109716, NM(7), SITE(181550)); ({ const Value t274036[] = {element(b_109692, 1.0), Value((-4.0))}; invoke(t274035, NM(180), SITE(181551), t274036, uint32_t(2)); }); });
(void)({ const Value t274037 = get(p_109716, NM(7), SITE(181552)); invoke(t274037, NM(179), SITE(181553), nullptr, uint32_t(0)); });
(void)({ Value t274041 = get(p_109716, NM(7), SITE(181555)); ({ const Value t274040 = ({ const Value t274038 = p_109716; ({ const Value t274039[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17446)}), listed({Value(1.0), TX(17447)})}; invoke(t274038, NM(251), SITE(181554), t274039, uint32_t(6)); }); }); set(t274041, NM(25), t274040, SITE(181556)); t274040; }); });
(void)({ const Value t274042 = get(p_109716, NM(7), SITE(181557)); invoke(t274042, NM(176), SITE(181558), nullptr, uint32_t(0)); });
{ double i_109723 = 0.0;
for (; (i_109723 < 26.0); (i_109723 = (i_109723 + 1.0))) {
(void)({ const Value t274044 = p_109716; ({ const Value t274045[] = {({ const Value t274046[] = {element(b_109692, 0.0), element(b_109692, 1.0), ({ const Value t274047[] = {Value(41.0), Value(i_109723)}; call(G.hash_228, undefined, t274047, uint32_t(2)); })}; call(G.mix37_5706, undefined, t274046, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t274048[] = {Value(42.0), Value(i_109723)}; call(G.hash_228, undefined, t274048, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t274049[] = {Value(43.0), Value(i_109723)}; call(G.hash_228, undefined, t274049, uint32_t(2)); }))))), Value(0.025), TX(17448), Value(0.0)}; invoke(t274044, NM(231), SITE(181559), t274045, uint32_t(6)); }); });
} }
{ Value a2_109724 = element(b_109692, 0.0);
for (; ({ Value t274051 = a2_109724; less(t274051, element(b_109692, 1.0), 0); }); (void)(a2_109724 = add(a2_109724, Value(0.16)))) {
if (((std::fabs(num(add(a2_109724, Value(1.55)))) > 0.16) && (std::fabs((num(a2_109724) - 1.55)) > 0.12))) {
(void)({ const Value t274052 = p_109716; ({ const Value t274053[] = {a2_109724, Value(({ double t274055 = (1.14 + (0.06 * std::sin((num(a2_109724) * 3.0)))); (t274055 + (0.03 * num(({ const Value t274054[] = {Value(44.0), Value(Jround((num(a2_109724) * 9.0)))}; call(G.hash_228, undefined, t274054, uint32_t(2)); })))); })), Value(0.11), W9_109694, Value(0.0)}; invoke(t274052, NM(137), SITE(181560), t274053, uint32_t(5)); }); });
}
} }
{ double a2_109725 = std::ceil(num(element(b_109692, 0.0)));
for (; ({ double t274057 = a2_109725; less(Value(t274057), element(b_109692, 1.0), 0); }); (void)(a2_109725 = (a2_109725 + 1.5))) {
(void)({ const Value t274058 = p_109716; ({ const Value t274059[] = {Value((a2_109725 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_109694, Value(0.0), Value(0.04)}; invoke(t274058, NM(152), SITE(181561), t274059, uint32_t(7)); }); });
} }
for (Walk t274060(listed({Value(0.42), Value(0.92)})); t274060.next();) { Value y_109726 = t274060.now();
(void)({ const Value t274061 = p_109716; ({ const Value t274062[] = {listed({listed({element(b_109692, 0.0), y_109726}), listed({element(b_109692, 1.0), y_109726})}), W9_109694, Value(0.045)}; invoke(t274061, NM(198), SITE(181562), t274062, uint32_t(3)); }); });
}
(void)({ const Value t274063 = p_109716; ({ const Value t274064[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_109694, Value(0.0), Value(0.07)}; invoke(t274063, NM(152), SITE(181563), t274064, uint32_t(7)); }); });
(void)({ const Value t274065 = p_109716; ({ const Value t274066[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_109694, Value(0.0), Value(0.05)}; invoke(t274065, NM(152), SITE(181564), t274066, uint32_t(7)); }); });
(void)({ const Value t274067 = p_109716; ({ const Value t274068[] = {TX(17449), W9_109694, Value(0.0)}; invoke(t274067, NM(232), SITE(181565), t274068, uint32_t(3)); }); });
return undefined;
}
// page3 172832
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value p_109996 = c[0]; Value W9_109997 = c[1]; Value h4_109998 = c[2]; Value no_109999 = c[3]; Value f3_110000 = c[4]; 
(void)({ const Value t274588 = p_109996; ({ const Value t274589[] = {Value(0.0), Value(0.0), W9_109997, h4_109998, TX(17503), G.INK21_5726, Value(0.003), Value(0.0025)}; invoke(t274588, NM(152), SITE(181841), t274589, uint32_t(8)); }); });
(void)({ const Value t274590 = p_109996; ({ const Value t274591[] = {Value(0.012), Value((num(h4_109998) - 0.02)), Value((num(W9_109997) - 0.024)), Value(0.0016), TX(17504), Value(0.0)}; invoke(t274590, NM(152), SITE(181842), t274591, uint32_t(6)); }); });
(void)({ const Value t274592 = p_109996; ({ const Value t274593[] = {Value(toStr(no_109999)), Value((num(W9_109997) / 2.0)), Value((num(h4_109998) - 0.0165)), Value(0.011), TX(17505), TX(11), Value(600.0)}; invoke(t274592, NM(147), SITE(181843), t274593, uint32_t(7)); }); });
(void)({ const Value t274594[] = {p_109996}; call(f3_110000, undefined, t274594, uint32_t(1)); });
return undefined;
}
// function 173201
Value w20849(const Call& c) { (void)c;     Value p2_110155 = c[0]; 
{ double i_110156 = 0.0;
for (; (i_110156 < 4.0); (i_110156 = (i_110156 + 1.0))) {
(void)({ const Value t275024 = p2_110155; ({ const Value t275025[] = {Value(0.0), Value(0.0), Value(function(w20850, "", 1, {}, 2)), Value((0.5 - (i_110156 * 0.28)))}; invoke(t275024, NM(447), SITE(182026), t275025, uint32_t(4)); }); });
} }
return undefined;
}
// function 174063
Value w20997(const Call& c) { (void)c;   const Value E2_110535 = c.fn->held_()[0]; const Value t_110537 = c.fn->held_()[1];  Value p2_110544 = c[0]; 
return ({ const Value t276156 = E2_110535; ({ const Value t276157[] = {p2_110544, t_110537}; invoke(t276156, NM(499), SITE(182550), t276157, uint32_t(2)); }); });
}
// function 174449
Value w21024(const Call& c) { Globals& G = *now_; (void)c;   const Value o_110686 = c.fn->held_()[0];  Value p2_110687 = c[0]; 
(void)({ const Value t276375 = p2_110687; ({ const Value t276376[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.7), TX(17084)}; invoke(t276375, NM(152), SITE(182644), t276376, uint32_t(5)); }); });
(void)({ const Value t276377[] = {p2_110687, Value((-1.1)), Value(2.2), Value(2.7), TX(17761), Value(0.22)}; call(G.planks3_5757, undefined, t276377, uint32_t(6)); });
(void)({ const Value t276378 = p2_110687; ({ const Value t276379[] = {Value((-1.35)), Value(2.7), Value(2.7), Value(1.5), TX(17475)}; invoke(t276378, NM(152), SITE(182645), t276379, uint32_t(5)); }); });
(void)({ const Value t276380 = p2_110687; ({ const Value t276381[] = {Value((-1.2)), Value(3.0), Value(2.4), Value(0.85), (truthy(get(o_110686, NM(219), SITE(182646))) ? TX(4160) : TX(17762))}; invoke(t276380, NM(152), SITE(182647), t276381, uint32_t(5)); }); });
for (Walk t276382(listed({Value((-0.6)), Value(0.0), Value(0.6)})); t276382.next();) { Value x_110688 = t276382.now();
(void)({ const Value t276383 = p2_110687; ({ const Value t276384[] = {Value((num(x_110688) - 0.03)), Value(3.0), Value(0.06), Value(0.85), TX(17763), Value(0.0)}; invoke(t276383, NM(152), SITE(182648), t276384, uint32_t(6)); }); });
}
(void)({ const Value t276385 = p2_110687; ({ const Value t276386[] = {listed({listed({Value((-1.55)), Value(4.2)}), listed({Value(1.55), Value(4.2)}), listed({Value(1.2), Value(4.6)}), listed({Value((-1.2)), Value(4.6)})}), TX(4520)}; invoke(t276385, NM(236), SITE(182649), t276386, uint32_t(2)); }); });
(void)({ const Value t276387 = p2_110687; ({ const Value t276388[] = {Value((-0.03)), Value(4.6), Value(0.06), Value(0.7), TX(1687)}; invoke(t276387, NM(152), SITE(182650), t276388, uint32_t(5)); }); });
(void)({ const Value t276389 = p2_110687; ({ const Value t276390[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(1.9), TX(1721)}; invoke(t276389, NM(152), SITE(182651), t276390, uint32_t(5)); }); });
if (!truthy(get(o_110686, NM(291), SITE(182652)))) {
{
(void)({ Arr* t276391 = array(5); t276391->push(p2_110687); t276391->push(Value(0.0)); t276391->push(Value(2.32)); t276391->push(Value(0.29)); spread(t276391, ({ const Value t276392 = get(o_110686, NM(148), SITE(182653)); truthy(t276392) ? t276392 : listed({Value(10.0), Value(0.0)}); })); const Value t276391r = call(G.clockface_5800, undefined, t276391->a, uint32_t(t276391->n)); keep(t276391); t276391r; });
}
}
(void)({ const Value t276393 = p2_110687; ({ const Value t276394[] = {TX(4196), Value(0.0), Value(2.78), Value(0.2), TX(17764)}; invoke(t276393, NM(147), SITE(182654), t276394, uint32_t(5)); }); });
return undefined;
}
// under12 174614
Value w21054(const Call& c) { Globals& G = *now_; (void)c;     Value p_110795 = c[0]; Value q2_110796 = c[1]; Value i_110797 = c[2]; 
Value c2_110798 = ({ const Value t276651[] = {q2_110796, made(SHAPE(1100), {i_110797}), get(p_110795, NM(158), SITE(182771))}; call(G.sheeted_5761, undefined, t276651, uint32_t(3)); });
(void)({ const Value t276652 = p_110795; ({ const Value t276653[] = {Value(0.0), Value((num(({ const Value t276654[] = {made(SHAPE(1100), {i_110797})}; call(G.long3_5738, undefined, t276654, uint32_t(1)); })) * 0.52)), Value(0.5), Value(0.06)}; invoke(t276652, NM(330), SITE(182772), t276653, uint32_t(4)); }); });
(void)({ const Value t276655 = get(p_110795, NM(7), SITE(182773)); invoke(t276655, NM(31), SITE(182774), nullptr, uint32_t(0)); });
(void)({ const Value t276656 = get(p_110795, NM(7), SITE(182775)); ({ const Value t276657[] = {Value((1.0 / num(get(p_110795, NM(158), SITE(182776))))), Value(((-1.0) / num(get(p_110795, NM(158), SITE(182777)))))}; invoke(t276656, NM(170), SITE(182778), t276657, uint32_t(2)); }); });
(void)({ const Value t276658 = get(p_110795, NM(7), SITE(182779)); ({ const Value t276659[] = {c2_110798, Value(((-num(get(c2_110798, NM(27), SITE(182780)))) / 2.0)), Value(({ double t276660 = (-num(get(c2_110798, NM(40), SITE(182781)))); (t276660 + (0.06 * num(get(p_110795, NM(158), SITE(182782))))); }))}; invoke(t276658, NM(46), SITE(182783), t276659, uint32_t(3)); }); });
(void)({ const Value t276661 = get(p_110795, NM(7), SITE(182784)); invoke(t276661, NM(38), SITE(182785), nullptr, uint32_t(0)); });
return undefined;
}
// function 174834
Value w21092(const Call& c) { (void)c;   const Value q2_110882 = c.fn->held_()[0];  Value p3_110893 = c[0]; 
return ({ const Value t276946 = p3_110893; ({ const Value t276947[] = {({ const Value t276951 = ({ Value t276949; t276949 = ({ const Value t276950 = get(q2_110882, NM(872), SITE(182933)); if (t276950.none()) goto L276948; get(t276950, NM(135), SITE(182934)); }); L276948: t276949; }); !t276951.none() ? t276951 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(866), {({ const Value t276955 = ({ Value t276953; t276953 = ({ const Value t276954 = get(q2_110882, NM(872), SITE(182935)); if (t276954.none()) goto L276952; get(t276954, NM(1049), SITE(182936)); }); L276952: t276953; }); !t276955.none() ? t276955 : Value(0.0); }), Value(2.0)})}; invoke(t276946, NM(957), SITE(182937), t276947, uint32_t(5)); }); });
}
// live 174955
Value w21114(const Call& c) { (void)c;     Value p_110943 = c[0]; Value t_110944 = c[1]; Value q2_110945 = c[2]; 
(void)({ const Value t277132 = p_110943; ({ const Value t277133[] = {Value(3.5), Value(0.0), Value(function(w21115, "", 1, {q2_110945}, 2))}; invoke(t277132, NM(447), SITE(183009), t277133, uint32_t(3)); }); });
(void)({ const Value t277134 = q2_110945; ({ const Value t277135[] = {p_110943, t_110944, TX(2499), Value(4.95), made(SHAPE(2841), {Value(1.0), TX(921), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t277134, NM(2032), SITE(183010), t277135, uint32_t(6)); }); });
return undefined;
}
// back 175363
Value w21185(const Call& c) { Globals& G = *now_; (void)c;     Value p_111103 = c[0]; Value w_111104 = c[1]; Value h4_111105 = c[2]; 
(void)({ const Value t277679[] = {p_111103, w_111104, h4_111105, made(SHAPE(1080), {listed({TX(4770), TX(4771)}), listed({TX(4772), TX(4773)}), TX(4774), TX(4775), Value(0.7), Value(0.2), TX(4776)})}; call(G.strip3_5818, undefined, t277679, uint32_t(4)); });
(void)({ const Value t277680 = p_111103; ({ const Value t277681[] = {Value((-0.1)), Value(0.36), add(w_111104, Value(0.2)), Value(0.16), TX(4777), Value(0.0)}; invoke(t277680, NM(152), SITE(183230), t277681, uint32_t(6)); }); });
(void)({ const Value t277682 = p_111103; ({ const Value t277683[] = {Value((-0.1)), Value((-0.2)), add(w_111104, Value(0.2)), Value(0.07), TX(17999), Value(0.0)}; invoke(t277682, NM(152), SITE(183231), t277683, uint32_t(6)); }); });
(void)({ const Value t277684[] = {p_111103, TX(18000), Value(2.0), Value((-0.43)), Value(0.15), TX(17999)}; call(G.hand5_5825, undefined, t277684, uint32_t(6)); });
return undefined;
}
// live 175934
Value w21285(const Call& c) { (void)c;     Value p_111418 = c[0]; Value t_111419 = c[1]; Value q3_111420 = c[2]; 
double a2_111421 = (0.1 + (0.32 * Jmod((num(t_111419) * 0.03), 1.6)));
(void)({ const Value t278500 = p_111418; ({ const Value t278501[] = {listed({listed({Value(a2_111421), Value(0.0)}), listed({Value((a2_111421 + 0.05)), Value(0.0)}), listed({Value((a2_111421 + 0.16)), get(q3_111420, NM(215), SITE(183608))}), listed({Value((a2_111421 + 0.11)), get(q3_111420, NM(215), SITE(183609))})}), TX(5953), Value(0.0)}; invoke(t278500, NM(236), SITE(183610), t278501, uint32_t(3)); }); });
return undefined;
}
// wrist 176016
Value w21305(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111481 = c[0]; 
return ({ const Value t278630[] = {Value(0.86), Value(0.0), Value(function(w21306, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4758), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w21308, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278630, uint32_t(4)); });
}
// live 176058
Value w21316(const Call& c) { Globals& G = *now_; (void)c;     Value p_111514 = c[0]; Value t_111515 = c[1]; Value q3_111516 = c[2]; 
double y_111517 = (num(get(q3_111516, NM(215), SITE(183698))) * 0.44);
(void)({ const Value t278691 = p_111514; ({ const Value t278692[] = {Value((-0.1)), Value(y_111517), Value(function(w21317, "", 1, {}, 2)), Value(0.02)}; invoke(t278691, NM(447), SITE(183699), t278692, uint32_t(4)); }); });
(void)({ const Value t278693 = p_111514; ({ const Value t278694[] = {listed({listed({Value(0.4), Value((y_111517 + 0.07))}), listed({Value(0.405), Value((num(get(q3_111516, NM(215), SITE(183700))) * 0.7))})}), TX(4066), Value(0.012)}; invoke(t278693, NM(198), SITE(183701), t278694, uint32_t(3)); }); });
(void)f6273(p_111514, TX(4753), Value(0.14), Value((y_111517 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5833, NM(2041), SITE(183702)));
(void)({ const Value t278695 = p_111514; ({ const Value t278696[] = {listed({listed({Value((-0.1)), Value((y_111517 - 0.32))}), listed({Value(0.12), Value((y_111517 - 0.19))}), listed({Value(0.1), Value((y_111517 - 0.1))}), listed({Value((-0.1)), Value((y_111517 - 0.16))})}), TX(4732), G.INK22_5781, Value(0.003)}; invoke(t278695, NM(236), SITE(183703), t278696, uint32_t(4)); }); });
(void)f6273(p_111514, TX(4753), Value(0.62), Value((y_111517 + 0.24)), Value(0.64), 1.0, ({ Obj* t278697 = object(2); copyInto(t278697, get(G.CUFF_5833, NM(2041), SITE(183704))); t278697->put(NM(139), Value((-1.0))); Value{t278697}; }));
(void)({ const Value t278698 = p_111514; ({ const Value t278699[] = {Value(0.415), Value(((num(get(q3_111516, NM(215), SITE(183705))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4066), G.INK22_5781, Value(0.002), Value(0.001)}; invoke(t278698, NM(152), SITE(183706), t278699, uint32_t(8)); }); });
(void)({ const Value t278700[] = {p_111514, t_111515, Value(0.9), get(q3_111516, NM(215), SITE(183707)), Value(26.0)}; call(G.drops_5803, undefined, t278700, uint32_t(5)); });
return undefined;
}
// cross 176115
Value w21330(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111551 = c[0]; 
return ({ const Value t278788[] = {Value(0.9), Value(0.0), Value(function(w21331, "", 3, {}, 2)), made(SHAPE(2879), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(3980), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17965), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w21332, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278788, uint32_t(4)); });
}
// function 176306
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111670 = c[0]; 
(void)({ const Value t279088[] = {p3_111670, TX(18214), Value(0.03), Value(0.055), Value(0.019), TX(17469)}; call(G.hand5_5825, undefined, t279088, uint32_t(6)); });
(void)({ const Value t279089[] = {p3_111670, TX(18215), Value(0.03), Value(0.026), Value(0.021), TX(17469)}; call(G.hand5_5825, undefined, t279089, uint32_t(6)); });
return undefined;
}
// put 176504
Value w21411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_111802 = c[0]; 
if (({ Value t279361 = ({ Value t279359; t279359 = ({ const Value t279360 = get(self, NM(232), SITE(184021)); if (t279360.none()) goto L279358; get(t279360, NM(208), SITE(184022)); }); L279358: t279359; }); equal(t279361, get(d_111802, NM(208), SITE(184023))); })) {
return undefined;
}
(void)({ const Value t279362 = d_111802; set(self, NM(232), t279362, SITE(184024)); t279362; });
(void)({ const Value t279363 = get(d_111802, NM(7), SITE(184025)); set(self, NM(317), t279363, SITE(184026)); t279363; });
(void)({ const Value t279364 = get(d_111802, NM(872), SITE(184027)); set(self, NM(872), t279364, SITE(184028)); t279364; });
(void)({ const Value t279365 = get(d_111802, NM(1065), SITE(184029)); set(self, NM(1065), t279365, SITE(184030)); t279365; });
(void)({ const Value t279366 = null; set(self, NM(946), t279366, SITE(184031)); t279366; });
(void)({ const double t279367 = 0.0; set(self, NM(4093), Value(t279367), SITE(184032)); t279367; });
(void)({ const Value t279368 = get(self, NM(107), SITE(184033)); ({ const Value t279369[] = {TX(4863), ({ const Value t279370 = get(d_111802, NM(37), SITE(184034)); truthy(t279370) ? t279370 : TX(2); })}; invoke(t279368, NM(2404), SITE(184035), t279369, uint32_t(2)); }); });
(void)({ const Value t279371 = self; ({ const Value t279372[] = {get(d_111802, NM(2469), SITE(184036))}; invoke(t279371, NM(2469), SITE(184037), t279372, uint32_t(1)); }); });
return undefined;
}
// leave 177022
Value w21492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t280087 = get(self, NM(4100), SITE(184773)); invoke(t280087, NM(960), SITE(184774), nullptr, uint32_t(0)); });
return undefined;
}
// function 177408
Value w21560(const Call& c) { (void)c;     Value q2_112114 = c[0]; 
return Value(equal(get(get(q2_112114, NM(957), SITE(185511)), NM(135), SITE(185512)), Value(9.0)));
}
// function 177543
Value w21627(const Call& c) { (void)c;     Value c2_112273 = c[0]; 
return ({ const Value t281249 = ({ const Value t281248 = get(c2_112273, NM(2114), SITE(186051)); truthy(t281248) ? t281248 : Value(array()); }); ({ const Value t281250[] = {Value(function(w21628, "", 2, {}, 2))}; invoke(t281249, NM(490), SITE(186052), t281250, uint32_t(1)); }); });
}
// function 178873
Value w21793(const Call& c) { (void)c;      
return undefined;
}
// function 178945
Value w21804(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6026 = Value(0.0));
(void)({ const Value t282488[] = {Value(true)}; call(G.crank6_6040, undefined, t282488, uint32_t(1)); });
return undefined;
}
// function 179125
Value w21850(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282635[] = {Value((-1.0))}; call(G.next2_6059, undefined, t282635, uint32_t(1)); });
}
// function 179478
Value w21931(const Call& c) { Globals& G = *now_; (void)c;     const Value t283080 = listOf(c[0]); Value n3_112669 = element(t283080, 0.0); 
Value c2_112670 = add(TX(613), n3_112669); Value d_112671 = ({ const Value t283081[] = {c2_112670}; call(G.doing_6115, undefined, t283081, uint32_t(1)); });
return glue({TX(18942), c2_112670, TX(4881), (equal(G.chosen_6113, c2_112670) ? TX(2461) : TX(2)), TX(18943), ({ const Value t283084 = ({ const Value t283082 = G.pad2_6168; ({ const Value t283083[] = {c2_112670}; invoke(t283082, NM(64), SITE(187848), t283083, uint32_t(1)); }); }); ({ const Value t283085[] = {TX(18944), TX(2)}; invoke(t283084, NM(1561), SITE(187849), t283085, uint32_t(2)); }); }), TX(18945), ({ const Value t283090 = ({ const Value t283088 = ({ const Value t283086 = d_112671; ({ const Value t283087[] = {Value(function(w21932, "", 1, {}, 2))}; invoke(t283086, NM(16), SITE(187850), t283087, uint32_t(1)); }); }); ({ const Value t283089[] = {TX(2726)}; invoke(t283088, NM(17), SITE(187851), t283089, uint32_t(1)); }); }); truthy(t283090) ? t283090 : TX(18946); }), TX(18439)});
}
// road 179574
Value w21962(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283273 = ({ const Value t283271 = global(NM(50), SITE(187977)); ({ const Value t283272[] = {G.TOUR_4822}; invoke(t283271, NM(458), SITE(187978), t283272, uint32_t(1)); }); }); ({ const Value t283274[] = {Value(function(w21963, "", 1, {}, 2))}; invoke(t283273, NM(319), SITE(187979), t283274, uint32_t(1)); }); });
}
// function 180215
Value w22099(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283840[] = {G.againT_6163}; call(global(NM(1240), SITE(188470)), undefined, t283840, uint32_t(1)); });
}
// onmessage 181146
Value w22150(const Call& c) { Globals& G = *now_; (void)c;     Value e_112875 = c[0]; 
if (truthy(get(get(e_112875, NM(659), SITE(188740)), NM(2157), SITE(188741)))) {
{
(void)(G.open10_6202 = Value(({ Value t284076 = G.open10_6202; (num(t284076) - num(get(get(e_112875, NM(659), SITE(188742)), NM(2157), SITE(188743)))); })));
(void)call(G.wake5_6210, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_6211 = ({ const Value t284077 = G.row6_6211; ({ const Value t284078[] = {Value(function(w22151, "", 0, {e_112875}, 2))}; invoke(t284077, NM(1245), SITE(188744), t284078, uint32_t(1)); }); }));
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w12, "roadshape.js:46 function"},
{(const void*)w30, "tunnelwall.js:21 function"},
{(const void*)f40, "townfolk.js:37 put7"},
{(const void*)w110, "mould.js:22 beginPath"},
{(const void*)w143, "germanykit.js:19 flood"},
{(const void*)f192, "germanyview.js:10 timber"}, {(const void*)w192, "germanyview.js:10 timber"},
{(const void*)f222, "germanydom.js:22 cathedral"},
{(const void*)f285, "germanyland.js:84 area5"},
{(const void*)w397, "road.js:42 function"},
{(const void*)f404, "road.js:48 nameOf2"},
{(const void*)w500, "roadcars.js:99 function"},
{(const void*)w576, "figure.js:179 bubble"},
{(const void*)w639, "figure.js:212 jack"},
{(const void*)w658, "figure.js:214 pad"},
{(const void*)f716, "fauna.js:273 fowl"},
{(const void*)w890, "restplace.js:25 function"},
{(const void*)f930, "restplace.js:82 table2"},
{(const void*)f932, "restplace.js:83 shade2"},
{(const void*)w1055, "stationlocal.js:124 function"},
{(const void*)g1116, "stationlocal.js:160 function"}, {(const void*)w1116, "stationlocal.js:160 function"},
{(const void*)w1177, "stationwild.js:28 function"},
{(const void*)w1195, "stationwild.js:33 function"},
{(const void*)g1220, "stationwild.js:48 function"}, {(const void*)w1220, "stationwild.js:48 function"},
{(const void*)g1233, "stationwild.js:55 function"}, {(const void*)w1233, "stationwild.js:55 function"},
{(const void*)w1283, "stationwild.js:65 function"},
{(const void*)g1401, "stationmoonrest.js:40 function"}, {(const void*)w1401, "stationmoonrest.js:40 function"},
{(const void*)f1435, "stationmoon.js:11 O2"},
{(const void*)g1439, "stationmoon.js:14 function"}, {(const void*)w1439, "stationmoon.js:14 function"},
{(const void*)w1469, "stationmoon.js:25 function"},
{(const void*)f1621, "carart.js:1177 bow"},
{(const void*)f1633, "carart.js:1217 windows"},
{(const void*)f1820, "shopthings.js:70 engine"}, {(const void*)w1820, "shopthings.js:70 engine"},
{(const void*)f1855, "roadcut.js:22 Yb"},
{(const void*)f1929, "roadpaint.js:61 solid3"},
{(const void*)f2107, "roadview.js:428 rivers"},
{(const void*)f2207, "roadview.js:598 h5"},
{(const void*)f2234, "roadview.js:677 at15"},
{(const void*)f2464, "alpsvillage.js:33 piste"}, {(const void*)w2464, "alpsvillage.js:33 piste"},
{(const void*)f2492, "alpsland.js:78 r"}, {(const void*)w2492, "alpsland.js:78 r"},
{(const void*)f3083, "floridaplaces.js:125 mover"},
{(const void*)f3123, "moonlock.js:80 lockSounds"}, {(const void*)w3123, "moonlock.js:80 lockSounds"},
{(const void*)w3218, "mooncity.js:112 function"},
{(const void*)f3258, "mooncity.js:147 F6"},
{(const void*)f3262, "mooncity.js:164 gems"},
{(const void*)w3297, "mooncity.js:199 function"},
{(const void*)w3334, "mooncity.js:247 paint"},
{(const void*)f3354, "moonsky.js:47 comet"},
{(const void*)f3398, "moonlockview.js:108 stands"},
{(const void*)f3426, "dreamview.js:16 suit"},
{(const void*)w3429, "dreamview.js:21 function"},
{(const void*)f3459, "dreamview.js:98 W9"},
{(const void*)f3526, "japantokyo.js:46 plan3"},
{(const void*)f3544, "japantokyo.js:76 slimtower"},
{(const void*)w3637, "japantokyo.js:231 function"},
{(const void*)f3681, "japansights.js:42 plaza"}, {(const void*)w3681, "japansights.js:42 plaza"},
{(const void*)f3748, "japanview.js:10 either3"},
{(const void*)f3783, "coarse.js:66 banks"},
{(const void*)w3811, "gorge.js:47 function"},
{(const void*)w3825, "gorge.js:71 blocks3"},
{(const void*)w3831, "gorge.js:73 function"},
{(const void*)w3863, "bridges.js:48 function"},
{(const void*)w4108, "sites.js:325 function"},
{(const void*)w4196, "form3.js:24 function"},
{(const void*)w4277, "form3.js:122 function"},
{(const void*)w4347, "houses.js:23 body"},
{(const void*)w4430, "meet.js:10 z"},
{(const void*)w4545, "cliffs.js:7 function"},
{(const void*)f4580, "wetland.js:26 dice6"},
{(const void*)w4589, "skin.js:13 rear"},
{(const void*)w4631, "solid.js:8 wing"},
{(const void*)f4665, "solid.js:37 tile"},
{(const void*)w4704, "solid.js:65 function"},
{(const void*)f4855, "traffic.js:156 screen3"},
{(const void*)w5008, "crash.js:137 function"},
{(const void*)f5077, "echo.js:9 echo"},
{(const void*)w5124, "builder.js:117 function"},
{(const void*)w5202, "builder.js:135 function"},
{(const void*)f5215, "story.js:553 answer3"}, {(const void*)w5215, "story.js:553 answer3"},
{(const void*)f5263, "career.js:195 makeCar"}, {(const void*)w5263, "career.js:195 makeCar"},
{(const void*)f5311, "career.js:396 listing"},
{(const void*)w5316, "career.js:413 function"},
{(const void*)f5356, "career.js:657 skyFor"},
{(const void*)w5531, "shoprudy.js:31 function"},
{(const void*)w5718, "shopdrive.js:23 function"},
{(const void*)w5737, "shopdrive.js:40 function"},
{(const void*)w5863, "shopshed.js:134 shedStar"},
{(const void*)w5882, "shopshed.js:164 view"},
{(const void*)w5894, "shopshed.js:184 view"},
{(const void*)w5997, "shopshed.js:285 view"},
{(const void*)w6203, "shopdeal.js:115 function"},
{(const void*)w6226, "shopbig.js:34 function"},
{(const void*)w6253, "shopfilm.js:51 function"},
{(const void*)w6300, "main.js:70 function"},
{(const void*)w6424, "draw.js:8 clamp"},
{(const void*)w6440, "draw.js:82 peaks"},
{(const void*)w6544, "draw.js:280 function"},
{(const void*)w6622, "dials2.js:193 function"},
{(const void*)w6633, "dials2.js:221 function"},
{(const void*)w6689, "dials2.js:363 live"},
{(const void*)f6717, "dials2.js:421 arc2"},
{(const void*)w6731, "swaps.js:9 alias"},
{(const void*)w6763, "dials.js:73 function"},
{(const void*)w6764, "dials.js:77 disc"},
{(const void*)w6976, "dials.js:436 back"},
{(const void*)w7051, "clocks.js:8 function"},
{(const void*)w7121, "clocks.js:220 function"},
{(const void*)w7122, "clocks.js:220 function"},
{(const void*)w7140, "clocks.js:249 function"},
{(const void*)w7365, "trains.js:8 n"},
{(const void*)w7399, "germanykit.js:41 run"},
{(const void*)w7412, "form.js:38 lineTo"},
{(const void*)w7434, "form.js:55 plain"},
{(const void*)f7735, "alpsview.js:47 H6"}, {(const void*)w7735, "alpsview.js:47 H6"},
{(const void*)w8374, "roadhand.js:20 theirs"},
{(const void*)w8387, "roadhand.js:52 function"},
{(const void*)w8431, "traffic.js:21 usual"},
{(const void*)w8434, "traffic.js:26 pick"},
{(const void*)w8505, "figure.js:18 talk"},
{(const void*)w8513, "figure.js:26 work"},
{(const void*)w8545, "figure.js:59 guitar"},
{(const void*)w8673, "roadbeasts.js:28 ready2"},
{(const void*)w8683, "nature.js:6 lin"},
{(const void*)w8748, "roadyard.js:51 opens"},
{(const void*)w8757, "roadyard.js:72 clamp01"},
{(const void*)w8765, "stationroom.js:5 clamp5"},
{(const void*)w8768, "stationroom.js:20 constructor"},
{(const void*)w8823, "stationkinds.js:90 function"},
{(const void*)w8884, "roadstop.js:130 function"},
{(const void*)f8894, "roadstop.js:160 past"},
{(const void*)g8984, "stationplays.js:20 function"}, {(const void*)w8984, "stationplays.js:20 function"},
{(const void*)w9022, "stationplays.js:98 function"},
{(const void*)g9034, "stationplays.js:107 function"}, {(const void*)w9034, "stationplays.js:107 function"},
{(const void*)w9071, "stationplays.js:127 function"},
{(const void*)w9088, "stationlife.js:17 hx4"},
{(const void*)w9177, "stationlife.js:151 stories"},
{(const void*)w9287, "stationlife.js:263 case"},
{(const void*)w9302, "stationlife.js:263 tyre"},
{(const void*)w9422, "paint.js:83 draw"},
{(const void*)w9577, "shopthings.js:1 mug"},
{(const void*)w9591, "shopthings.js:1 turbo"},
{(const void*)w9685, "roadage.js:144 function"},
{(const void*)w9790, "clouds.js:143 function"},
{(const void*)w9813, "weather.js:87 function"},
{(const void*)w9839, "weather.js:205 gritted"},
{(const void*)w9854, "wild.js:20 when"},
{(const void*)w9865, "wild.js:52 umbrella"},
{(const void*)w9884, "wild.js:79 draw"},
{(const void*)w9900, "wild.js:98 snowman"},
{(const void*)w9939, "weatherview.js:39 bend"},
{(const void*)w9955, "weatherview.js:77 function"},
{(const void*)w9970, "weatherview.js:104 sunk"},
{(const void*)w9977, "weatherview.js:117 sign"},
{(const void*)w10007, "shopthings.js:26 function"},
{(const void*)w10137, "shopwrecks.js:86 function"},
{(const void*)w10171, "roaddust.js:18 roll"},
{(const void*)w10209, "light.js:29 function"},
{(const void*)w10247, "stills.js:32 function"},
{(const void*)w10254, "roadview.js:60 gorgeAt"},
{(const void*)w10303, "roadview.js:155 topOf"},
{(const void*)w10330, "alpssights.js:13 function"},
{(const void*)w10351, "alpssights.js:46 cograil"},
{(const void*)w10365, "alpssights.js:69 newhut"},
{(const void*)w10406, "alpsvillage.js:16 function"},
{(const void*)w10554, "alpslittles.js:51 milkbench"},
{(const void*)w10639, "nevadaview.js:38 sagebush"},
{(const void*)w10640, "nevadaview.js:39 creosote"},
{(const void*)w10705, "nevadaview.js:252 rider4"},
{(const void*)w10930, "nevadasights.js:40 function"},
{(const void*)w10931, "nevadasights.js:40 function"},
{(const void*)w10965, "nevadasights.js:81 function"},
{(const void*)w10979, "nevadasights.js:96 function"},
{(const void*)w11070, "nevadalittles.js:34 saltphoto"},
{(const void*)f11217, "nevadacity.js:48 w"},
{(const void*)w11266, "nevada.js:22 snow"},
{(const void*)w11268, "nevada.js:32 species"},
{(const void*)w11273, "nevada.js:52 species"},
{(const void*)w11317, "africaplants.js:32 marula"},
{(const void*)w11370, "africalittles.js:33 function"},
{(const void*)w11494, "africaview.js:36 function"},
{(const void*)w11506, "africaview.js:48 function"},
{(const void*)w11571, "stalls.js:18 function"},
{(const void*)w11644, "africamarket.js:47 bikes"},
{(const void*)w11666, "asiaview.js:12 area"},
{(const void*)w11772, "asiaview.js:294 dragonfruit"},
{(const void*)w11805, "asiaview.js:340 planters"},
{(const void*)w11853, "asiaplaces.js:17 treefern"},
{(const void*)w11933, "asiaplaces.js:221 cyclos"},
{(const void*)w11943, "asiaplaces.js:237 function"},
{(const void*)w12028, "africaplaces.js:166 function"},
{(const void*)w12081, "africaplaces.js:233 function"},
{(const void*)w12122, "africa.js:75 species"},
{(const void*)w12135, "africa.js:125 species"},
{(const void*)w12166, "asiabazaar.js:19 fish"},
{(const void*)w12244, "asia.js:32 th"},
{(const void*)w12326, "floridaview.js:143 Y"},
{(const void*)w12356, "floridaview.js:181 seaplane"},
{(const void*)w12367, "floridaview.js:195 citrustower"},
{(const void*)w12392, "floridaview.js:228 shades"},
{(const void*)w12430, "floridaview.js:266 turtlelog"},
{(const void*)w12460, "floridaview.js:300 lev_"},
{(const void*)f12469, "floridaview.js:354 mat5"},
{(const void*)w12570, "floridaplaces.js:209 function"},
{(const void*)f12604, "floridaplaces.js:240 t"},
{(const void*)w12700, "florida.js:23 palms"},
{(const void*)w12702, "florida.js:33 function"},
{(const void*)w12833, "moonstamp.js:68 hang"},
{(const void*)w12901, "moontown.js:74 cloth2"},
{(const void*)w13023, "moonsky.js:62 lamp6"},
{(const void*)f13079, "moonsights.js:9 r"},
{(const void*)w13084, "moonsights.js:15 function"},
{(const void*)w13104, "moonstation.js:5 bright2"},
{(const void*)w13226, "japankit.js:7 dayOf2"},
{(const void*)f13348, "japantokyo.js:153 fl"},
{(const void*)w13402, "japanplaces.js:20 shinkansen"},
{(const void*)w13537, "japanlittles.js:72 fieldshrine"},
{(const void*)w13554, "japanlittles.js:89 kimonos"},
{(const void*)w13588, "japanlittles.js:122 tetrapods"},
{(const void*)w13644, "japanview.js:37 behind"},
{(const void*)w13718, "stamps.js:19 paint"},
{(const void*)f13834, "roofs.js:65 back5"},
{(const void*)w13934, "sites.js:29 disc"},
{(const void*)w13960, "sites.js:65 speakers"},
{(const void*)f13980, "sites.js:92 P15"},
{(const void*)w14055, "sites.js:213 up"},
{(const void*)w14140, "close.js:20 fix"},
{(const void*)f14144, "close.js:23 free4"},
{(const void*)f14295, "moon.js:139 off3"},
{(const void*)w14357, "moon.js:162 rails"},
{(const void*)w14369, "moon.js:167 function"},
{(const void*)f14395, "moon.js:202 r"},
{(const void*)w14409, "moon.js:222 function"},
{(const void*)w14478, "houses.js:9 hintOf"},
{(const void*)w14584, "scene.js:34 constructor"},
{(const void*)w14591, "scene.js:38 dry"},
{(const void*)w14665, "scene.js:150 function"},
{(const void*)f14668, "scene.js:150 freeOf"},
{(const void*)w14819, "scene.js:294 function"},
{(const void*)f14889, "scene.js:389 pt"},
{(const void*)w14909, "sky.js:20 sheet10"},
{(const void*)w15098, "traffic.js:250 nose"},
{(const void*)w15220, "traffic.js:463 first"},
{(const void*)w15308, "traffic.js:609 back"},
{(const void*)w15330, "traffic.js:639 nose"},
{(const void*)w15362, "traffic.js:670 back"},
{(const void*)w15373, "eight.js:3 n2"},
{(const void*)w15653, "icons.js:30 mirror8"},
{(const void*)w15658, "icons.js:80 front"},
{(const void*)w15702, "icons.js:597 function"},
{(const void*)w15716, "tells.js:5 light"},
{(const void*)w15818, "cars2.js:442 draw"},
{(const void*)w15824, "groupc.js:6 flick2"},
{(const void*)w15838, "groupc.js:118 bonnet"},
{(const void*)w15878, "hoods.js:53 draw"},
{(const void*)w16041, "rows.js:4 widthOf"},
{(const void*)w16057, "ride.js:1 warm"},
{(const void*)w16065, "herd.js:16 function"},
{(const void*)w16076, "moonview.js:3 mixc13"},
{(const void*)w16091, "moonview.js:23 function"},
{(const void*)w16117, "moonview.js:88 rooms"},
{(const void*)w16178, "others.js:21 step"},
{(const void*)w16206, "fall.js:8 function"},
{(const void*)w16296, "view.js:75 function"},
{(const void*)w16567, "scene.js:15 mix13"},
{(const void*)w16623, "scene.js:183 blend"},
{(const void*)w16738, "scene.js:632 at15"},
{(const void*)w16808, "ride.js:6 scaleOf"},
{(const void*)w16811, "ride.js:12 rest"},
{(const void*)w16843, "ride.js:67 function"},
{(const void*)w16865, "strip.js:38 overlook"},
{(const void*)w16991, "ground.js:22 wetShare"},
{(const void*)w17070, "crowd.js:245 function"},
{(const void*)w17102, "crowd.js:290 function"},
{(const void*)w17149, "surroundlife.js:47 function"},
{(const void*)w17159, "surroundlife.js:57 function"},
{(const void*)w17190, "surroundlife.js:90 function"},
{(const void*)w17290, "surroundlife.js:197 big2"},
{(const void*)w17299, "surroundlife.js:200 function"},
{(const void*)w17315, "surroundlife.js:209 function"},
{(const void*)w17408, "surround.js:108 function"},
{(const void*)w17618, "station.js:142 function"},
{(const void*)w17736, "announcer.js:64 function"},
{(const void*)w17753, "announcer.js:79 function"},
{(const void*)f17847, "stage.js:100 R4"},
{(const void*)w17848, "stage.js:107 function"},
{(const void*)w17929, "venue.js:89 function"},
{(const void*)w18038, "roadaid.js:56 clear"},
{(const void*)w18080, "tour.js:63 warm"},
{(const void*)w18345, "story.js:94 act"},
{(const void*)w18529, "story.js:415 none"},
{(const void*)w18545, "story.js:435 tease"},
{(const void*)w18561, "story.js:475 function"},
{(const void*)w18677, "career.js:240 function"},
{(const void*)w18851, "career.js:530 show3"},
{(const void*)w18869, "career.js:554 function"},
{(const void*)w18888, "career.js:563 advertise"},
{(const void*)w18953, "career.js:638 fits"},
{(const void*)w19038, "career.js:963 function"},
{(const void*)w19079, "career.js:1004 function"},
{(const void*)w19165, "career.js:1048 function"},
{(const void*)w19174, "career.js:1064 out"},
{(const void*)w19226, "careerrun.js:85 function"},
{(const void*)w19268, "shoprudy.js:62 function"},
{(const void*)w19275, "shoprudy.js:65 function"},
{(const void*)w19362, "shopway.js:11 backs2"},
{(const void*)w19403, "shopollie.js:1 stands"},
{(const void*)w19417, "shopunder.js:9 heightFor"},
{(const void*)w19542, "shopollie.js:181 at"},
{(const void*)w19558, "shopollie.js:184 function"},
{(const void*)w19696, "shophome.js:76 outside4"},
{(const void*)w19725, "shophome.js:95 function"},
{(const void*)w19760, "shophome.js:133 at"},
{(const void*)w19907, "shopshed.js:160 function"},
{(const void*)w19908, "shopshed.js:161 dead"},
{(const void*)w19912, "shopshed.js:177 function"},
{(const void*)w20026, "shoplife.js:35 function"},
{(const void*)w20218, "shop.js:61 next"},
{(const void*)w20277, "shop.js:116 function"},
{(const void*)w20290, "shopview.js:18 function"},
{(const void*)w20375, "shopdeal.js:106 function"},
{(const void*)w20430, "shopfilm.js:44 next"},
{(const void*)w20557, "firstevening.js:45 tap"},
{(const void*)w20744, "lastweek.js:55 function"},
{(const void*)w20793, "weekcard.js:55 page3"},
{(const void*)w20849, "weekcard.js:112 function"},
{(const void*)w20997, "weekcard.js:214 function"},
{(const void*)w21024, "storyart.js:36 function"},
{(const void*)w21054, "storyart.js:66 under12"},
{(const void*)w21092, "storyart.js:93 function"},
{(const void*)w21114, "storyart.js:101 live"},
{(const void*)w21185, "storyart.js:136 back"},
{(const void*)w21285, "storyart.js:189 live"},
{(const void*)w21305, "storyart.js:196 wrist"},
{(const void*)w21316, "storyart.js:200 live"},
{(const void*)w21330, "storyart.js:206 cross"},
{(const void*)w21366, "storyart.js:216 function"},
{(const void*)w21411, "storyart.js:245 put"},
{(const void*)w21492, "careerview.js:76 leave"},
{(const void*)w21560, "careerview.js:170 function"},
{(const void*)w21627, "careerview.js:247 function"},
{(const void*)w21793, "main.js:271 function"},
{(const void*)w21804, "main.js:281 function"},
{(const void*)w21850, "main.js:301 function"},
{(const void*)w21931, "main.js:382 function"},
{(const void*)w21962, "main.js:413 road"},
{(const void*)w22099, "main.js:503 function"},
{(const void*)w22150, "makerwork.js:5 onmessage"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
