#include "game.hpp"
// quick 639
Value f6(Value x_8541, Value t_8542, double v_8543, Value unit5_8544, Value l_8545, double y_8546, Value hot3_8547, double g_8548) { Globals& G = *now_; if (missing(g_8548)) g_8548 = 0.0; 
(void)({ const double t65 = 8.0; set(G.EYE_113, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8549 = call(G.pastel_114, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8541; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_113, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8541, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8541, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8542, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8542, NM(38), SITE(61))) ? TX(18) : get(t_8542, NM(38), SITE(60)))); Value t71 = add(add(l_8545, Value(9.0)), Value(g_8548)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8541, t70, t71, Value(y_8546), t72, (truthy(hot3_8547) ? get(G.C_30, NM(32), SITE(63)) : soft9_8549), TX(11)); });
(void)({ Value t74 = add(l_8545, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8541, Value(v_8543), t74, Value(y_8546), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8541, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8549; set(x_8541, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8541, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8541, unit5_8544, add(l_8545, Value(90.0)), Value(y_8546)}; call(G.ink_55, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8541; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// surfaces 9621
Value f50(Value top3_9004, Value land2_9005, Value R6_9006, Value road7_9007, Value seed2_9008, Value id_9009, Value L5_9010, Value items_9011) { Globals& G = *now_; 
Value out10_9012 = Value(array());
(void)({ const Value t633 = top3_9004; ({ const Value t634[] = {Value(function(w51, "", 2, {seed2_9008, id_9009, top3_9004, L5_9010, out10_9012, land2_9005}, 2))}; invoke(t633, NM(21), SITE(298), t634, uint32_t(1)); }); });
Value D11_9013 = ({ Value t635 = G.DIRT_311; element(t635, get(land2_9005, NM(80), SITE(299))); }); Value share9_9014 = ({ const Value t640 = get(R6_9006, NM(86), SITE(300)); !t640.none() ? t640 : (truthy(({ const Value t639 = ({ const Value t638 = ({ const Value t637 = ({ const bool t636 = equal(road7_9007, TX(41)); !t636 ? Value(t636) : D11_9013; }); !truthy(t637) ? t637 : Value(!truthy(get(R6_9006, NM(88), SITE(302)))); }); !truthy(t638) ? t638 : Value(!truthy(get(R6_9006, NM(89), SITE(303)))); }); !truthy(t639) ? t639 : Value(!truthy(get(R6_9006, NM(90), SITE(304)))); })) ? get(D11_9013, NM(87), SITE(301)) : Value(0.0)); });
if ((less(share9_9014, Value(0.0), 1) && less(L5_9010, Value(6000.0), 1))) {
{ Box* k_9028 = box(Value(0.0));
for (bool t641 = false;; t641 = true) { if (t641) { k_9028 = box(k_9028->v); (k_9028->v = Value((num(k_9028->v) + 1.0)));
 } if (!({ double t642 = (num(add(k_9028->v, Value(0.5))) * 9000.0); (t642 < (num(L5_9010) - 2000.0)); })) break;
{

if (({ Value t643 = f53(0.0, seed2_9008, id_9009, k_9028); less(t643, Value((num(share9_9014) * 4.2)), 1); })) {
continue;
}
double a2_9030 = Jmax(1800.0, ({ double t644 = (num(k_9028->v) * 9000.0); (t644 + (5200.0 * num(f53(1.0, seed2_9008, id_9009, k_9028)))); })); double b_9031 = ({ double t645 = (num(L5_9010) - 1800.0); Jmin(t645, ((a2_9030 + 1200.0) + (1700.0 * num(f53(2.0, seed2_9008, id_9009, k_9028))))); });
if (truthy(({ const bool t648 = ((b_9031 - a2_9030) < 700.0); t648 ? Value(t648) : ({ const Value t646 = items_9011; ({ const Value t647[] = {Value(function(w54, "", 1, {Value(b_9031), Value(a2_9030)}, 2))}; invoke(t646, NM(73), SITE(305), t647, uint32_t(1)); }); }); }))) {
continue;
}
Value after_9033 = f55(b_9031, out10_9012); Value keep4_9034 = ({ const Value t649 = out10_9012; ({ const Value t650[] = {Value(function(w56, "", 1, {Value(a2_9030), Value(b_9031)}, 2))}; invoke(t649, NM(70), SITE(306), t650, uint32_t(1)); }); });
(void)({ const double t651 = 0.0; set(out10_9012, NM(82), Value(t651), SITE(307)); t651; });
(void)({ const Value t652 = out10_9012; ({ Arr* t653 = array(3); spread(t653, keep4_9034); t653->push(made(SHAPE(5), {Value(a2_9030), TX(42), Value(0.7), TX(42)})); t653->push(({ Obj* t654 = object(2); copyInto(t654, after_9033); t654->put(NM(7), Value(b_9031)); Value{t654}; })); const Value t653r = invoke(t652, NM(2), SITE(308), t653->a, uint32_t(t653->n)); keep(t653); t653r; }); });
(void)({ const Value t655 = out10_9012; ({ const Value t656[] = {Value(function(w57, "", 2, {}, 2))}; invoke(t655, NM(78), SITE(309), t656, uint32_t(1)); }); });
}
} }
}
return out10_9012;
}
// quad2 10792
Value f68(Value n3_9110, Value l_9111, Value nn_9112, double how_9113, double m3_9114, Value put7_9092, Value uv_9099) { if (missing(how_9113)) how_9113 = 0.0; if (missing(m3_9114)) m3_9114 = 0.0; 
Value U2_9115 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})});
for (Walk t825(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t825.next();) { Value i_9116 = t825.now();
(void)({ const Value t826[] = {element(l_9111, i_9116), ({ Arr* t827 = array(2); t827->push(n3_9110); spread(t827, element(U2_9115, i_9116)); const Value t827r = call(uv_9099, undefined, t827->a, uint32_t(t827->n)); keep(t827); t827r; }), Value(how_9113), Value(m3_9114), (truthy(lengthOf(element(nn_9112, 0.0), SITE(400))) ? element(nn_9112, (less(i_9116, Value(1.0), 1) ? 1.0 : 0.0)) : nn_9112)}; call(put7_9092, undefined, t826, uint32_t(5)); });
}
return undefined;
}
// build 19422
Value f175(Value d_9777, Value p_9778, Value foot8_9779, double s2_9780, Value gloss_9781) { Globals& G = *now_; 
double x02_9782 = (num(element(get(d_9777, NM(225), SITE(1082)), 0.0)) - 4.0); Value high4_9783 = add(({ const Value t2317 = get(d_9777, NM(226), SITE(1083)); truthy(t2317) ? t2317 : get(d_9777, NM(227), SITE(1084)); }), Value(4.0)); double W9_9784 = std::ceil((((num(element(get(d_9777, NM(225), SITE(1085)), 1.0)) - x02_9782) + 4.0) * s2_9780)); double H7_9785 = std::ceil((num(high4_9783) * s2_9780)); double cm_9786 = (1.0 / s2_9780);
Value M7_9788 = f176(get(p_9778, NM(143), SITE(1086)), W9_9784, H7_9785, s2_9780, x02_9782, high4_9783); Value G22_9789 = f176(get(p_9778, NM(228), SITE(1087)), W9_9784, H7_9785, s2_9780, x02_9782, high4_9783);
Value top3_9791 = ({ const Value t2318[] = {Value(W9_9784)}; construct(global(NM(205), SITE(1088)), t2318, uint32_t(1)); }); Value sill3_9792 = ({ const Value t2319[] = {Value(W9_9784)}; construct(global(NM(205), SITE(1089)), t2319, uint32_t(1)); }); Value S44_9793 = ({ const Value t2320[] = {Value(W9_9784)}; construct(global(NM(205), SITE(1090)), t2320, uint32_t(1)); }); Value ledge_9794 = ({ const Value t2321[] = {Value(W9_9784)}; construct(global(NM(205), SITE(1091)), t2321, uint32_t(1)); });
bool any2_9795 = false; double a0_9796 = W9_9784; double a1_9797 = 0.0;
{ double x_9830 = 0.0;
for (; (x_9830 < W9_9784); (x_9830 = (x_9830 + 1.0))) {
{
double t_9831 = (-1.0); double g_9832 = (-1.0); double any__9833 = 0.0;
{ double y_9834 = 0.0;
for (; (y_9834 < H7_9785); (y_9834 = (y_9834 + 1.0))) {
{
double n3_9835 = ((({ double t2324 = (y_9834 * W9_9784); (t2324 + x_9830); }) * 4.0) + 3.0);
if (less(element(M7_9788, n3_9835), Value(128.0), 1)) {
{
if ((t_9831 < 0.0)) {
(void)(t_9831 = y_9834);
}
}
}
if (less(element(G22_9789, n3_9835), Value(128.0), 1)) {
{
(void)(g_9832 = y_9834);
(any__9833 = (any__9833 + 1.0));
}
}
}
} }
(void)({ double t2326 = x_9830; ({ const Value t2325 = ((t_9831 < 0.0) ? foot8_9779 : Value(f177(t_9831, high4_9783, cm_9786))); put(top3_9791, Value(t2326), t2325); t2325; }); });
if ((t_9831 >= 0.0)) {
{
(void)(any2_9795 = true);
(void)(a0_9796 = ({ double t2327 = a0_9796; Jmin(t2327, x_9830); }));
(void)(a1_9797 = x_9830);
}
}
(void)({ double t2330 = x_9830; ({ const double t2329 = (((g_9832 >= 0.0) && (any__9833 > (3.0 * s2_9780))) ? ({ Value t2328 = element(top3_9791, x_9830); Jmin(num(t2328), (f177(g_9832, high4_9783, cm_9786) - 2.5)); }) : (-1.0)); put(S44_9793, Value(t2330), Value(t2329)); t2329; }); });
(void)({ double t2332 = x_9830; ({ const double t2331 = (less(element(S44_9793, x_9830), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_9794, Value(t2332), Value(t2331)); t2331; }); });
}
} }
if (!any2_9795) {
return null;
}
{ double x_9836 = 0.0;
for (; ({ double t2334 = x_9836; (t2334 < a0_9796); }); (x_9836 = (x_9836 + 1.0))) {
(void)({ double t2336 = x_9836; ({ const Value t2335 = element(top3_9791, a0_9796); put(top3_9791, Value(t2336), t2335); t2335; }); });
} }
{ double x_9837 = (a1_9797 + 1.0);
for (; (x_9837 < W9_9784); (x_9837 = (x_9837 + 1.0))) {
(void)({ double t2339 = x_9837; ({ const Value t2338 = element(top3_9791, a1_9797); put(top3_9791, Value(t2339), t2338); t2338; }); });
} }
{
Value R6_9838 = Value(array());
{ double x_9839 = 0.0;
for (; (x_9839 < W9_9784); (x_9839 = (x_9839 + 1.0))) {
if (truthy(element(ledge_9794, x_9839))) {
{
double b_9840 = x_9839;
while (truthy(({ const bool t2341 = (b_9840 < W9_9784); !t2341 ? Value(t2341) : element(ledge_9794, b_9840); }))) {
(b_9840 = (b_9840 + 1.0));
}
if (truthy(({ const Value t2345 = lengthOf(R6_9838, SITE(1092)); !truthy(t2345) ? t2345 : Value((({ double t2344 = x_9839; (t2344 - num(element(({ const Value t2342 = R6_9838; ({ const Value t2343[] = {Value((-1.0))}; invoke(t2342, NM(81), SITE(1093), t2343, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_9780))); }))) {
(void)({ Value t2349 = ({ const Value t2346 = R6_9838; ({ const Value t2347[] = {Value((-1.0))}; invoke(t2346, NM(81), SITE(1094), t2347, uint32_t(1)); }); }); ({ const double t2348 = b_9840; put(t2349, Value(1.0), Value(t2348)); t2348; }); });
} else {
(void)({ const Value t2350 = R6_9838; ({ const Value t2351[] = {listed({Value(x_9839), Value(b_9840)})}; invoke(t2350, NM(2), SITE(1095), t2351, uint32_t(1)); }); });
}
(void)(x_9839 = b_9840);
}
}
} }
if (less(lengthOf(R6_9838, SITE(1096)), Value(1.0), 1)) {
{
Value main_9841 = ({ const Value t2352 = R6_9838; ({ const Value t2353[] = {Value(function(w178, "", 2, {}, 2))}; invoke(t2352, NM(132), SITE(1097), t2353, uint32_t(1)); }); });
for (Walk t2354(R6_9838); t2354.next();) { Value r4_9844 = t2354.now();
if (!equal(r4_9844, main_9841)) {
{ Value x_9845 = element(r4_9844, 0.0);
for (; ({ Value t2356 = x_9845; less(t2356, element(r4_9844, 1.0), 0); }); (x_9845 = Value((num(x_9845) + 1.0)))) {
{
(void)({ const double t2357 = 0.0; put(ledge_9794, x_9845, Value(t2357)); t2357; });
(void)({ const double t2358 = (-1.0); put(S44_9793, x_9845, Value(t2358)); t2358; });
}
} }
}
}
}
}
}
Value g0_9798 = ({ const Value t2359 = ledge_9794; ({ const Value t2360[] = {Value(1.0)}; invoke(t2359, NM(229), SITE(1098), t2360, uint32_t(1)); }); }); Value g1_9799 = ({ const Value t2361 = ledge_9794; ({ const Value t2362[] = {Value(1.0)}; invoke(t2361, NM(230), SITE(1099), t2362, uint32_t(1)); }); });
if (less(g0_9798, Value(0.0), 3)) {
{
{ Value x_9846 = g0_9798;
for (; less(x_9846, g1_9799, 2); (x_9846 = Value((num(x_9846) + 1.0)))) {
if (!truthy(element(ledge_9794, x_9846))) {
{
Value b_9847 = x_9846;
while (!truthy(element(ledge_9794, b_9847))) {
(b_9847 = Value((num(b_9847) + 1.0)));
}
{ Value e_9848 = x_9846;
for (; ({ Value t2365 = e_9848; less(t2365, b_9847, 0); }); (e_9848 = Value((num(e_9848) + 1.0)))) {
{
(void)({ Value t2373 = e_9848; ({ const Value t2372 = ({ Value t2371 = element(S44_9793, (num(x_9846) - 1.0)); add(t2371, Value(({ double t2370 = ({ double t2368 = ({ Value t2366 = element(S44_9793, b_9847); (num(t2366) - num(element(S44_9793, (num(x_9846) - 1.0)))); }); (t2368 * (({ Value t2367 = e_9848; (num(t2367) - num(x_9846)); }) + 1.0)); }); (t2370 / (({ Value t2369 = b_9847; (num(t2369) - num(x_9846)); }) + 1.0)); }))); }); put(S44_9793, t2373, t2372); t2372; }); });
(void)({ const double t2374 = 1.0; put(ledge_9794, e_9848, Value(t2374)); t2374; });
}
} }
}
}
} }
}
}
Value waist_9800 = ({ const Value t2375 = get(d_9777, NM(231), SITE(1100)); truthy(t2375) ? t2375 : Value((num(get(d_9777, NM(227), SITE(1101))) * 0.62)); });
{ double x_9849 = 0.0;
for (; (x_9849 < W9_9784); (x_9849 = (x_9849 + 1.0))) {
if (less(element(S44_9793, x_9849), Value(0.0), 0)) {
{
Value g_9850 = (less(g0_9798, Value(0.0), 3) ? element(S44_9793, (less(Value(x_9849), g0_9798, 0) ? g0_9798 : g1_9799)) : waist_9800);
(void)({ double t2380 = x_9849; ({ const double t2379 = ({ Value t2378 = element(top3_9791, x_9849); Jmin(num(t2378), num((({ Value t2377 = element(top3_9791, x_9849); less(t2377, add(g_9850, Value(14.0)), 1); }) ? g_9850 : Value(Jmax(num(waist_9800), num(g_9850)))))); }); put(S44_9793, Value(t2380), Value(t2379)); t2379; }); });
}
}
} }
(void)({ const Value t2381[] = {S44_9793, Value(W9_9784), Value(Jround(((truthy(gloss_9781) ? 24.0 : 12.0) * s2_9780)))}; call(G.blur_616, undefined, t2381, uint32_t(3)); });
(void)({ const Value t2382[] = {ledge_9794, Value(W9_9784), Value(Jround(((truthy(gloss_9781) ? 14.0 : 8.0) * s2_9780)))}; call(G.blur_616, undefined, t2382, uint32_t(3)); });
Value roof6_9801 = ({ const Value t2383[] = {({ const Value t2384 = global(NM(205), SITE(1102)); ({ const Value t2385[] = {top3_9791}; invoke(t2384, NM(123), SITE(1103), t2385, uint32_t(1)); }); }), Value(W9_9784), Value(Jround((2.0 * s2_9780)))}; call(G.blur_616, undefined, t2383, uint32_t(3)); }); Value lean6_9802 = ({ const Value t2386[] = {Value(W9_9784)}; construct(global(NM(205), SITE(1104)), t2386, uint32_t(1)); });
{ double x_9851 = 0.0;
for (; (x_9851 < W9_9784); (x_9851 = (x_9851 + 1.0))) {
{
double e_9852 = Jround((3.0 * s2_9780)); double a2_9853 = Jmax(0.0, (x_9851 - e_9852)); double b_9854 = Jmin((W9_9784 - 1.0), (x_9851 + e_9852));
(void)({ double t2390 = x_9851; ({ const double t2389 = (({ Value t2388 = element(roof6_9801, b_9854); (num(t2388) - num(element(roof6_9801, a2_9853))); }) / ((b_9854 - a2_9853) * cm_9786)); put(lean6_9802, Value(t2390), Value(t2389)); t2389; }); });
(void)({ double t2393 = x_9851; ({ const double t2392 = ({ Value t2391 = element(S44_9793, x_9851); Jmin(num(t2391), num(element(top3_9791, x_9851))); }); put(S44_9793, Value(t2393), Value(t2392)); t2392; }); });
}
} }
Value row9_9803 = ({ const Value t2394[] = {Value(W9_9784)}; construct(global(NM(205), SITE(1105)), t2394, uint32_t(1)); }); Value light5_9804 = ({ const Value t2395[] = {Value(W9_9784), Value(H7_9785)}; construct(global(NM(232), SITE(1106)), t2395, uint32_t(2)); }); Value gleam_9805 = (truthy(({ const Value t2402 = gloss_9781; !truthy(t2402) ? t2402 : ({ Value t2398; t2398 = ({ const Value t2400 = ({ const Value t2399 = get(p_9778, NM(233), SITE(1108)); if (t2399.none()) goto L2397; get(t2399, NM(234), SITE(1109)); }); if (t2400.none()) goto L2397; ({ const Value t2401[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2400, NM(73), SITE(1110), t2401, uint32_t(1)); }); }); L2397: t2398; }); })) ? ({ const Value t2396[] = {Value(W9_9784), Value(H7_9785)}; construct(global(NM(232), SITE(1107)), t2396, uint32_t(2)); }) : null); Value shade10_9806 = ({ const Value t2403[] = {Value(W9_9784), Value(H7_9785)}; construct(global(NM(232), SITE(1111)), t2403, uint32_t(2)); }); Value L5_9807 = get(light5_9804, NM(235), SITE(1112)); Value D11_9808 = get(shade10_9806, NM(235), SITE(1113)); double norm3_9809 = std::sin((48.0 * G.RAD_609)); Value wheels2_9810 = ({ const Value t2404 = get(d_9777, NM(236), SITE(1114)); ({ const Value t2405[] = {Value(function(w180, "", 1, {}, 2))}; invoke(t2404, NM(16), SITE(1115), t2405, uint32_t(1)); }); }); Value e0_9811 = element(get(d_9777, NM(225), SITE(1116)), 0.0); Value e1_9812 = element(get(d_9777, NM(225), SITE(1117)), 1.0);
Value F6_9813 = ({ const Value t2406[] = {Value((W9_9784 * H7_9785))}; construct(global(NM(205), SITE(1118)), t2406, uint32_t(1)); }); Value Q6_9814 = ({ const Value t2407[] = {Value((W9_9784 * H7_9785))}; construct(global(NM(205), SITE(1119)), t2407, uint32_t(1)); });
Value COS2_9815 = ({ const Value t2408[] = {Value(W9_9784)}; construct(global(NM(213), SITE(1120)), t2408, uint32_t(1)); }); Value BACK9_9816 = ({ const Value t2409[] = {Value(W9_9784)}; construct(global(NM(213), SITE(1121)), t2409, uint32_t(1)); }); Value PIL_9817 = ({ const Value t2410[] = {Value(W9_9784)}; construct(global(NM(213), SITE(1122)), t2410, uint32_t(1)); }); Value TURN4_9818 = ({ const Value t2411[] = {Value(W9_9784)}; construct(global(NM(213), SITE(1123)), t2411, uint32_t(1)); }); Value FLAT4_9819 = ({ const Value t2412[] = {Value(W9_9784)}; construct(global(NM(213), SITE(1124)), t2412, uint32_t(1)); }); Value NEAR8_9820 = ({ const Value t2413 = wheels2_9810; ({ const Value t2414[] = {Value(function(w181, "", 1, {Value(x02_9782), Value(cm_9786), Value(W9_9784)}, 2))}; invoke(t2413, NM(16), SITE(1125), t2414, uint32_t(1)); }); });
{ double x_9859 = 0.0;
for (; (x_9859 < W9_9784); (x_9859 = (x_9859 + 1.0))) {
{
double xc_9860 = (x02_9782 + (x_9859 * cm_9786));
(void)({ double t2418 = x_9859; ({ const double t2417 = (1.0 / std::sqrt((1.0 + ({ Value t2416 = element(lean6_9802, x_9859); (num(t2416) * num(element(lean6_9802, x_9859))); })))); put(COS2_9815, Value(t2418), Value(t2417)); t2417; }); });
(void)({ double t2420 = x_9859; ({ const double t2419 = Jmax(12.0, (num(element(S44_9793, x_9859)) - num(foot8_9779))); put(BACK9_9816, Value(t2420), Value(t2419)); t2419; }); });
(void)({ double t2426 = x_9859; ({ const double t2425 = ({ double t2424 = ({ Value t2421 = element(ledge_9794, x_9859); (num(t2421) * (1.0 - num(element(ledge_9794, x_9859)))); }); (t2424 * num(({ const Value t2422[] = {Value(4.0), Value(14.0), Value(({ Value t2423 = element(top3_9791, x_9859); (num(t2423) - num(element(S44_9793, x_9859))); }))}; call(G.soft2_611, undefined, t2422, uint32_t(3)); }))); }); put(PIL_9817, Value(t2426), Value(t2425)); t2425; }); });
(void)({ double t2432 = x_9859; ({ const double t2431 = (less(g0_9798, Value(0.0), 3) ? ({ double t2430 = (1.0 - num(({ const Value t2427[] = {Value(0.1), Value(0.9), element(ledge_9794, x_9859)}; call(G.soft2_611, undefined, t2427, uint32_t(3)); }))); (t2430 * num(({ const Value t2428[] = {Value(10.0), Value(30.0), Value(({ Value t2429 = element(top3_9791, x_9859); (num(t2429) - num(element(S44_9793, x_9859))); }))}; call(G.soft2_611, undefined, t2428, uint32_t(3)); }))); }) : 0.0); put(FLAT4_9819, Value(t2432), Value(t2431)); t2431; }); });
(void)({ double t2437 = x_9859; ({ const double t2436 = (58.0 * ({ double t2435 = (1.0 - num(({ const Value t2433[] = {Value(0.0), Value(42.0), Value((num(e1_9812) - xc_9860))}; call(G.soft2_611, undefined, t2433, uint32_t(3)); }))); (t2435 - (1.0 - num(({ const Value t2434[] = {Value(0.0), Value(34.0), Value((xc_9860 - num(e0_9811)))}; call(G.soft2_611, undefined, t2434, uint32_t(3)); })))); })); put(TURN4_9818, Value(t2437), Value(t2436)); t2436; }); });
}
} }
{ double y_9861 = 0.0;
for (; (y_9861 < H7_9785); (y_9861 = (y_9861 + 1.0))) {
{ double x_9862 = 0.0;
for (; (x_9862 < W9_9784); (x_9862 = (x_9862 + 1.0))) {
{
double yc_9863 = f177(y_9861, high4_9783, cm_9786); Value T6_9864 = element(top3_9791, x_9862); Value sh4_9865 = element(S44_9793, x_9862); Value c2_9866 = element(COS2_9815, x_9862);
Value f3_9867 = undefined;
if (less(Value(yc_9863), sh4_9865, 2)) {
{
Value u_9870 = ({ const Value t2440[] = {Value(({ double t2441 = (num(sh4_9865) - yc_9863); (t2441 / num(element(BACK9_9816, x_9862))); }))}; call(G.clamp5_610, undefined, t2440, uint32_t(1)); });
(void)(f3_9867 = (less(u_9870, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_9870)) / 0.07))) : ({ const Value t2442[] = {u_9870}; call(G.side_614, undefined, t2442, uint32_t(1)); })));
}
} else {
(void)(f3_9867 = Value(({ double t2446 = (30.0 - (12.0 * num(({ const Value t2443[] = {Value(0.0), Value(7.0), Value((yc_9863 - num(sh4_9865)))}; call(G.soft2_611, undefined, t2443, uint32_t(3)); })))); (t2446 + (6.0 * num(({ const Value t2444[] = {Value(({ double t2445 = (yc_9863 - num(sh4_9865)); (t2445 / Jmax(10.0, (num(T6_9864) - num(sh4_9865)))); }))}; call(G.clamp5_610, undefined, t2444, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_9819, x_9862))) {
{
double u_9871 = ({ double t2447 = (num(sh4_9865) - yc_9863); (t2447 / num(element(BACK9_9816, x_9862))); }); Value v_9872 = ((u_9871 > 0.17) ? ({ const Value t2448[] = {({ const Value t2449[] = {Value(u_9871)}; call(G.clamp5_610, undefined, t2449, uint32_t(1)); })}; call(G.side_614, undefined, t2448, uint32_t(1)); }) : Value(({ double t2453 = (12.0 + (5.0 * num(({ const Value t2450[] = {Value(0.0), Value(0.17), Value((0.17 - u_9871))}; call(G.soft2_611, undefined, t2450, uint32_t(3)); })))); (t2453 + (5.0 * num(({ const Value t2451[] = {Value(({ double t2452 = (yc_9863 - num(sh4_9865)); (t2452 / Jmax(10.0, (num(T6_9864) - num(sh4_9865)))); }))}; call(G.clamp5_610, undefined, t2451, uint32_t(1)); })))); })));
(void)(f3_9867 = ({ Value t2455 = f3_9867; add(t2455, Value(({ double t2454 = (num(v_9872) - num(f3_9867)); (t2454 * num(element(FLAT4_9819, x_9862))); }))); }));
}
}
if (truthy(element(PIL_9817, x_9862))) {
(void)(f3_9867 = Value(({ Value t2458 = f3_9867; (num(t2458) - ({ double t2457 = (({ double t2456 = (truthy(gloss_9781) ? 3.0 : 13.0); (t2456 * std::exp((-Jpow(((yc_9863 - num(sh4_9865)) / 9.0), 2.0)))); }) * 4.0); (t2457 * num(element(PIL_9817, x_9862))); })); })));
}
double deep4_9868 = (((num(T6_9864) - yc_9863) * num(c2_9866)) - 0.5);
if ((deep4_9868 < 130.0)) {
{
double near15_9873 = ((deep4_9868 > 0.0) ? std::exp(((-deep4_9868) / 3.4)) : 1.0);
(void)(f3_9867 = ({ Value t2460 = f3_9867; add(t2460, Value(((({ double t2459 = (74.0 * num(c2_9866)); (t2459 - num(f3_9867)); }) * near15_9873) * 0.85))); }));
}
}
Value turn8_9869 = element(TURN4_9818, x_9862);
{ double i_9874 = 0.0;
for (; ({ double t2462 = i_9874; less(Value(t2462), lengthOf(wheels2_9810, SITE(1126)), 0); }); (i_9874 = (i_9874 + 1.0))) {
{
Value at19_9875 = element(NEAR8_9820, i_9874);
if ((({ double t2463 = x_9862; less(Value(t2463), element(at19_9875, 0.0), 0); }) || ({ double t2464 = x_9862; less(Value(t2464), element(at19_9875, 1.0), 3); }))) {
continue;
}
Value w_9876 = element(wheels2_9810, i_9874); Value wx_9877 = element(w_9876, 0.0); Value wy_9878 = element(w_9876, 1.0); Value r4_9879 = element(w_9876, 2.0); double dx_9880 = ((x02_9782 + (x_9862 * cm_9786)) - num(wx_9877)); double dy_9881 = (yc_9863 - num(wy_9878)); double q2_9882 = (Jhypot(dx_9880, dy_9881) - num(r4_9879));
if (((q2_9882 > 44.0) || (q2_9882 < (-6.0)))) {
continue;
}
double b_9883 = (6.0 * std::exp((-Jpow(((q2_9882 - 14.0) / 11.0), 2.0)))); Value l_9884 = ({ const Value t2465 = add(Value(q2_9882), r4_9879); truthy(t2465) ? t2465 : Value(1.0); });
(void)(f3_9867 = ({ Value t2466 = f3_9867; add(t2466, Value(((b_9883 * dy_9881) / num(l_9884)))); }));
(void)(turn8_9869 = ({ Value t2467 = turn8_9869; add(t2467, Value((((0.8 * b_9883) * dx_9880) / num(l_9884)))); }));
}
} }
(void)({ double t2471 = ({ double t2469 = (y_9861 * W9_9784); (t2469 + x_9862); }); ({ const Value t2470 = ({ const Value t2468[] = {f3_9867, Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2468, uint32_t(3)); }); put(F6_9813, Value(t2471), t2470); t2470; }); });
(void)({ double t2474 = ({ double t2472 = (y_9861 * W9_9784); (t2472 + x_9862); }); ({ const Value t2473 = turn8_9869; put(Q6_9814, Value(t2474), t2473); t2473; }); });
}
} }
} }
{ double y_9885 = 0.0;
for (; (y_9885 < H7_9785); (y_9885 = (y_9885 + 1.0))) {
for (Walk t2476(listed({F6_9813, Q6_9814})); t2476.next();) { Value f3_9886 = t2476.now();
{
Value q2_9887 = ({ const Value t2477 = f3_9886; ({ const Value t2478[] = {Value((y_9885 * W9_9784)), Value(((y_9885 * W9_9784) + W9_9784))}; invoke(t2477, NM(237), SITE(1127), t2478, uint32_t(2)); }); });
(void)({ const Value t2479 = row9_9803; ({ const Value t2480[] = {q2_9887}; invoke(t2479, NM(76), SITE(1128), t2480, uint32_t(1)); }); });
(void)({ const Value t2481[] = {row9_9803, Value(W9_9784), Value(Jround(((truthy(gloss_9781) ? 6.0 : 2.0) * s2_9780)))}; call(G.blur_616, undefined, t2481, uint32_t(3)); });
(void)({ const Value t2482 = q2_9887; ({ const Value t2483[] = {row9_9803}; invoke(t2482, NM(76), SITE(1129), t2483, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t2487 = gloss_9781; !truthy(t2487) ? t2487 : ({ Value t2485; t2485 = lengthOf(({ const Value t2486 = get(p_9778, NM(233), SITE(1130)); if (t2486.none()) goto L2484; get(t2486, NM(238), SITE(1131)); }), SITE(1132)); L2484: t2485; }); }))) {
{
Value E2_9888 = ({ Value t2488 = get(get(p_9778, NM(233), SITE(1133)), NM(238), SITE(1134)); f154(t2488, get(d_9777, NM(236), SITE(1135)), W9_9784, H7_9785, s2_9780, x02_9782, high4_9783); });
{ double n3_9889 = 0.0;
for (; ({ double t2490 = n3_9889; less(Value(t2490), lengthOf(F6_9813, SITE(1136)), 0); }); (n3_9889 = (n3_9889 + 1.0))) {
(void)({ double t2494 = n3_9889; ({ const Value t2493 = ({ const Value t2491[] = {({ Value t2492 = element(F6_9813, n3_9889); add(t2492, element(E2_9888, n3_9889)); }), Value((-78.0)), Value(82.0)}; call(G.clamp5_610, undefined, t2491, uint32_t(3)); }); put(F6_9813, Value(t2494), t2493); t2493; }); });
} }
}
}
const Value t2500 = listOf((truthy(({ const Value t2499 = gloss_9781; !truthy(t2499) ? t2499 : ({ Value t2496; t2496 = ({ const Value t2498 = ({ const Value t2497 = get(p_9778, NM(233), SITE(1139)); if (t2497.none()) goto L2495; get(t2497, NM(234), SITE(1140)); }); if (t2498.none()) goto L2495; lengthOf(t2498, SITE(1141)); }); L2495: t2496; }); })) ? f168(get(get(p_9778, NM(233), SITE(1137)), NM(234), SITE(1138)), W9_9784, H7_9785, s2_9780, x02_9782, high4_9783) : Value(array()))); Value CD_9821 = element(t2500, 0.0); Value CL_9822 = element(t2500, 1.0); Value CG2_9823 = element(t2500, 2.0); Value OWN11_9824 = element(t2500, 3.0);
{ double y_9890 = 0.0;
for (; (y_9890 < H7_9785); (y_9890 = (y_9890 + 1.0))) {
{ double x_9891 = 0.0;
for (; (x_9891 < W9_9784); (x_9891 = (x_9891 + 1.0))) {
{
double n3_9892 = (({ double t2503 = (y_9890 * W9_9784); (t2503 + x_9891); }) * 4.0); Value a2_9893 = element(M7_9788, (n3_9892 + 3.0));
if (!truthy(a2_9893)) {
continue;
}
Value f3_9894 = element(F6_9813, ({ double t2504 = (y_9890 * W9_9784); (t2504 + x_9891); })); Value turn8_9895 = element(Q6_9814, ({ double t2505 = (y_9890 * W9_9784); (t2505 + x_9891); })); double yc_9896 = f177(y_9890, high4_9783, cm_9786);
double up6_9897 = ({ double t2508 = (std::sin(({ Value t2507 = ({ const Value t2506[] = {add(f3_9894, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t2506, uint32_t(3)); }); (num(t2507) * G.RAD_609); })) / norm3_9809); (t2508 * (0.72 + (0.28 * std::cos((num(turn8_9895) * G.RAD_609))))); });
Value dark5_9898 = Value(((up6_9897 < 1.0) ? (1.0 - up6_9897) : 0.0)); double bright3_9899 = ({ double t2510 = (0.19 * num(({ const Value t2509[] = {Value(4.0), Value(62.0), f3_9894}; call(G.soft2_611, undefined, t2509, uint32_t(3)); }))); (t2510 * (0.55 + (0.45 * std::cos((num(turn8_9895) * G.RAD_609))))); });
if (truthy(gloss_9781)) {
{
double coat3_9900 = ({ double t2514 = ({ double t2513 = (0.055 + (0.17 * num(({ const Value t2511[] = {Value(5.0), Value(14.0), f3_9894}; call(G.soft2_611, undefined, t2511, uint32_t(3)); })))); (t2513 + (0.34 * Jpow(std::sin(({ double t2512 = Jmax(0.0, (num(f3_9894) - 3.0)); (t2512 * G.RAD_609); })), 2.0))); }); (t2514 + (0.1 * Jpow(std::sin((num(turn8_9895) * G.RAD_609)), 2.0))); }); Value seen4_9901 = ({ const Value t2515[] = {Value((2.0 * num(f3_9894)))}; call(G.round4_615, undefined, t2515, uint32_t(1)); });
(void)(bright3_9899 = ({ double t2517 = (coat3_9900 * num(seen4_9901)); (t2517 + (0.1 * num(({ const Value t2516[] = {Value(20.0), Value(70.0), f3_9894}; call(G.soft2_611, undefined, t2516, uint32_t(3)); })))); }));
(void)(dark5_9898 = Value(({ double t2521 = (num(dark5_9898) * 1.06); (t2521 + ({ double t2520 = (0.12 * (1.0 - num(({ const Value t2518[] = {Value(0.03), Value(0.3), seen4_9901}; call(G.soft2_611, undefined, t2518, uint32_t(3)); })))); (t2520 * num(({ const Value t2519[] = {Value((-24.0)), Value((-4.0)), f3_9894}; call(G.soft2_611, undefined, t2519, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_9898 = ({ const Value t2522[] = {Value(({ double t2523 = (num(dark5_9898) * 0.98); (t2523 + (0.4 * std::exp(((-Jmax(0.0, (yc_9896 - num(foot8_9779)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp5_610, undefined, t2522, uint32_t(3)); }));
if (truthy(OWN11_9824)) {
{
(void)(dark5_9898 = Value(({ Value t2524 = dark5_9898; (num(t2524) * num(element(OWN11_9824, 0.0))); })));
(void)(bright3_9899 = ({ double t2525 = bright3_9899; (t2525 * num(element(OWN11_9824, 1.0))); }));
}
}
if (truthy(CD_9821)) {
{
Value h4_9902 = element(CD_9821, ({ double t2526 = (y_9890 * W9_9784); (t2526 + x_9891); })); Value l_9903 = element(CL_9822, ({ double t2527 = (y_9890 * W9_9784); (t2527 + x_9891); }));
(void)(bright3_9899 = ({ double t2529 = ({ double t2528 = bright3_9899; (t2528 * (1.0 - num(h4_9902))); }); (t2529 + (((1.0 - bright3_9899) * num(l_9903)) * 0.5)); }));
(void)(dark5_9898 = Value(({ Value t2531 = ({ Value t2530 = dark5_9898; add(t2530, Value(((1.0 - num(dark5_9898)) * num(h4_9902)))); }); (num(t2531) * (1.0 - Jmin(1.0, (num(l_9903) * 1.7)))); })));
(void)(dark5_9898 = Value(Jmin(num(dark5_9898), 0.95)));
}
}
(void)({ const double t2534 = ({ const double t2533 = ({ const double t2532 = 255.0; put(L5_9807, Value((n3_9892 + 2.0)), Value(t2532)); t2532; }); put(L5_9807, Value((n3_9892 + 1.0)), Value(t2533)); t2533; }); put(L5_9807, Value(n3_9892), Value(t2534)); t2534; });
(void)({ const double t2536 = (num(a2_9893) * num(({ const Value t2535[] = {Value(bright3_9899), Value(0.0), Value(0.75)}; call(G.clamp5_610, undefined, t2535, uint32_t(3)); }))); put(L5_9807, Value((n3_9892 + 3.0)), Value(t2536)); t2536; });
(void)({ const double t2537 = 3.0; put(D11_9808, Value(n3_9892), Value(t2537)); t2537; });
(void)({ const double t2538 = 5.0; put(D11_9808, Value((n3_9892 + 1.0)), Value(t2538)); t2538; });
(void)({ const double t2539 = 8.0; put(D11_9808, Value((n3_9892 + 2.0)), Value(t2539)); t2539; });
(void)({ const double t2540 = (num(a2_9893) * num(dark5_9898)); put(D11_9808, Value((n3_9892 + 3.0)), Value(t2540)); t2540; });
if (truthy(CG2_9823)) {
{
Value G23_9904 = get(gleam_9805, NM(235), SITE(1142));
(void)({ const double t2541 = 255.0; put(G23_9904, Value(n3_9892), Value(t2541)); t2541; });
(void)({ const double t2543 = ({ const double t2542 = 238.0; put(G23_9904, Value((n3_9892 + 2.0)), Value(t2542)); t2542; }); put(G23_9904, Value((n3_9892 + 1.0)), Value(t2543)); t2543; });
(void)({ const double t2545 = (num(a2_9893) * num(element(CG2_9823, ({ double t2544 = (y_9890 * W9_9784); (t2544 + x_9891); })))); put(G23_9904, Value((n3_9892 + 3.0)), Value(t2545)); t2545; });
}
}
}
} }
} }

(G.made_621 = (G.made_621 + 1.0));
return made(SHAPE(15), {f182(light5_9804, W9_9784, H7_9785), f182(shade10_9806, W9_9784, H7_9785), ({ const Value t2546 = gleam_9805; !truthy(t2546) ? t2546 : f182(gleam_9805, W9_9784, H7_9785); }), Value(x02_9782), high4_9783, Value((W9_9784 * cm_9786)), Value((H7_9785 * cm_9786))});
}
// vines 40989
Value f552(Value K2_12573, Value q2_12574, Value T6_12575) { Globals& G = *now_; 
const Value t7968 = K2_12573; needObject(t7968); Value c2_12576 = get(t7968, NM(186), SITE(4993)); Value L5_12577 = get(t7968, NM(207), SITE(4994)); Value css12_12578 = get(t7968, NM(555), SITE(4995)); Value mixc18_12579 = get(t7968, NM(556), SITE(4996)); const Value t7969 = T6_12575; needObject(t7969); Value m3_12580 = get(t7969, NM(302), SITE(4997)); Value X_12581 = get(t7969, NM(477), SITE(4998)); Value z_12582 = get(t7969, NM(493), SITE(4999)); Value r4_12583 = get(t7969, NM(61), SITE(5000)); double doy_12584 = Jmod(num(({ Value t7970 = get(get(K2_12573, NM(500), SITE(5001)), NM(629), SITE(5002)); add(t7970, Value((num(get(get(K2_12573, NM(268), SITE(5003)), NM(174), SITE(5004))) / 24.0))); })), 365.0); Value leaf4_12585 = ({ const Value t7975 = ({ const Value t7972 = ({ const Value t7971[] = {Value(doy_12584)}; call(G.VINES_1201, undefined, t7971, uint32_t(1)); }); ({ const Value t7973[] = {Value(double(i32((num(({ const Value t7974[] = {Value(1.0)}; call(r4_12583, undefined, t7974, uint32_t(1)); })) * 3.0)) | i32(0.0)))}; call(t7972, undefined, t7973, uint32_t(1)); }); }); ({ const Value t7976[] = {Value(function(w553, "", 2, {}, 2))}; invoke(t7975, NM(16), SITE(5005), t7976, uint32_t(1)); }); }); double n3_12586 = (14.0 + double(i32((num(({ const Value t7977[] = {Value(2.0)}; call(r4_12583, undefined, t7977, uint32_t(1)); })) * 12.0)) | i32(0.0))); bool bare6_12587 = ((doy_12584 < 118.0) || (doy_12584 > 322.0)); bool pick7_12588 = ((((doy_12584 > 262.0) && (doy_12584 < 296.0)) && less(get(get(K2_12573, NM(207), SITE(5006)), NM(630), SITE(5007)), Value((-0.5)), 1)) && less(get(get(K2_12573, NM(501), SITE(5008)), NM(489), SITE(5009)), Value(0.2), 0));
for (Walk t7978(listed({Value(3.0), Value(0.0)})); t7978.next();) { Value d_12591 = t7978.now();
{

(void)({ const Value t7979 = c2_12576; invoke(t7979, NM(119), SITE(5010), nullptr, uint32_t(0)); });
{ double e_12598 = 0.0;
for (; (e_12598 <= n3_12586); (e_12598 = (e_12598 + 1.0))) {
{
double a2_12599 = ((e_12598 - (n3_12586 / 2.0)) * 1.9);
(void)({ const Value t7981 = c2_12576; ({ const Value t7982[] = {f555(a2_12599, T6_12575, X_12581), Value(f554(a2_12599, T6_12575, X_12581, d_12591, m3_12580))}; invoke(t7981, NM(326), SITE(5011), t7982, uint32_t(2)); }); });
(void)({ const Value t7983 = c2_12576; ({ const Value t7984[] = {f555(a2_12599, T6_12575, X_12581), Value(({ double t7985 = f554(a2_12599, T6_12575, X_12581, d_12591, m3_12580); (t7985 - (1.9 * num(m3_12580))); }))}; invoke(t7983, NM(276), SITE(5012), t7984, uint32_t(2)); }); });
}
} }
(void)({ const Value t7988 = ({ const Value t7986 = T6_12575; ({ const Value t7987[] = {listed({Value(116.0), Value(98.0), Value(78.0)})}; invoke(t7986, NM(204), SITE(5013), t7987, uint32_t(1)); }); }); set(c2_12576, NM(289), t7988, SITE(5014)); t7988; });
(void)({ const double t7989 = Jmax(0.8, (0.09 * num(m3_12580))); set(c2_12576, NM(290), Value(t7989), SITE(5015)); t7989; });
(void)({ const Value t7990 = c2_12576; invoke(t7990, NM(291), SITE(5016), nullptr, uint32_t(0)); });
(void)({ const Value t7991 = c2_12576; invoke(t7991, NM(119), SITE(5017), nullptr, uint32_t(0)); });
{ double e_12600 = 0.0;
for (; (e_12600 < (n3_12586 * 2.0)); (e_12600 = (e_12600 + 1.0))) {
{
double a2_12601 = ((((e_12600 / 2.0) - (n3_12586 / 2.0)) + 0.25) * 1.9); double u_12602 = (0.16 * (num(({ const Value t7993[] = {Value(e_12600), get(q2_12574, NM(495), SITE(5018)), d_12591}; call(G.hash_268, undefined, t7993, uint32_t(3)); })) - 0.5));
(void)({ const Value t7994 = c2_12576; ({ const Value t7995[] = {f555(a2_12601, T6_12575, X_12581), Value(f554(a2_12601, T6_12575, X_12581, d_12591, m3_12580))}; invoke(t7994, NM(326), SITE(5019), t7995, uint32_t(2)); }); });
(void)({ const Value t7996 = c2_12576; ({ const Value t7997[] = {f555((a2_12601 + (u_12602 * 2.0)), T6_12575, X_12581), Value(({ double t7998 = f554(a2_12601, T6_12575, X_12581, d_12591, m3_12580); (t7998 - (0.4 * num(m3_12580))); })), f555((a2_12601 + u_12602), T6_12575, X_12581), Value(({ double t7999 = f554(a2_12601, T6_12575, X_12581, d_12591, m3_12580); (t7999 - (0.85 * num(m3_12580))); }))}; invoke(t7996, NM(327), SITE(5020), t7997, uint32_t(4)); }); });
}
} }
(void)({ const Value t8002 = ({ const Value t8000 = T6_12575; ({ const Value t8001[] = {listed({Value(84.0), Value(68.0), Value(54.0)})}; invoke(t8000, NM(204), SITE(5021), t8001, uint32_t(1)); }); }); set(c2_12576, NM(289), t8002, SITE(5022)); t8002; });
(void)({ const double t8003 = Jmax(0.7, (0.06 * num(m3_12580))); set(c2_12576, NM(290), Value(t8003), SITE(5023)); t8003; });
(void)({ const Value t8004 = c2_12576; invoke(t8004, NM(291), SITE(5024), nullptr, uint32_t(0)); });
(void)({ const Value t8005 = c2_12576; invoke(t8005, NM(119), SITE(5025), nullptr, uint32_t(0)); });
double a0_12594 = (((-n3_12586) / 2.0) * 1.9); double a1_12595 = ((n3_12586 / 2.0) * 1.9);
if (bare6_12587) {
{
{ double a2_12603 = a0_12594;
for (; (a2_12603 < a1_12595); (void)(a2_12603 = (a2_12603 + 0.63))) {
{
(void)({ const Value t8007 = c2_12576; ({ const Value t8008[] = {f555(a2_12603, T6_12575, X_12581), Value(({ double t8009 = f554(a2_12603, T6_12575, X_12581, d_12591, m3_12580); (t8009 - (0.8 * num(m3_12580))); }))}; invoke(t8007, NM(326), SITE(5026), t8008, uint32_t(2)); }); });
(void)({ const Value t8010 = c2_12576; ({ const Value t8011[] = {({ Value t8012 = f555(a2_12603, T6_12575, X_12581); add(t8012, Value((0.2 * num(m3_12580)))); }), Value(({ double t8013 = f554(a2_12603, T6_12575, X_12581, d_12591, m3_12580); (t8013 - (1.3 * num(m3_12580))); })), ({ Value t8015 = f555(a2_12603, T6_12575, X_12581); add(t8015, Value(((num(({ const Value t8014[] = {Value(double(i32((a2_12603 * 9.0)) | i32(0.0))), d_12591}; call(G.hash_268, undefined, t8014, uint32_t(2)); })) - 0.3) * num(m3_12580)))); }), Value(({ double t8016 = f554(a2_12603, T6_12575, X_12581, d_12591, m3_12580); (t8016 - (1.75 * num(m3_12580))); }))}; invoke(t8010, NM(327), SITE(5027), t8011, uint32_t(4)); }); });
}
} }
(void)({ const Value t8019 = ({ const Value t8017 = T6_12575; ({ const Value t8018[] = {listed({Value(104.0), Value(82.0), Value(64.0)})}; invoke(t8017, NM(204), SITE(5028), t8018, uint32_t(1)); }); }); set(c2_12576, NM(289), t8019, SITE(5029)); t8019; });
(void)({ const double t8020 = 0.8; set(c2_12576, NM(290), Value(t8020), SITE(5030)); t8020; });
(void)({ const Value t8021 = c2_12576; invoke(t8021, NM(291), SITE(5031), nullptr, uint32_t(0)); });
}
} else {
{
{ double e_12604 = 0.0;
for (; (e_12604 < n3_12586); (e_12604 = (e_12604 + 1.0))) {
{
double s2_12605 = ({ double t8024 = ({ double t8023 = (num(get(q2_12574, NM(495), SITE(5032))) * 40.0); (t8023 + e_12604); }); (t8024 + (num(d_12591) * 7.0)); }); double a2_12606 = ({ double t8026 = (((e_12604 - (n3_12586 / 2.0)) + 0.5) * 1.9); (t8026 + (0.3 * (num(({ const Value t8025[] = {Value(s2_12605), Value(1.0)}; call(G.hash_268, undefined, t8025, uint32_t(2)); })) - 0.5))); }); double w_12607 = (1.12 + (0.3 * num(({ const Value t8027[] = {Value(s2_12605), Value(2.0)}; call(G.hash_268, undefined, t8027, uint32_t(2)); })))); Value X0_12608 = f555(a2_12606, T6_12575, X_12581); double Y0_12609 = f554(a2_12606, T6_12575, X_12581, d_12591, m3_12580); double up6_12610 = (1.65 + (0.35 * num(({ const Value t8028[] = {Value(s2_12605), Value(3.0)}; call(G.hash_268, undefined, t8028, uint32_t(2)); })))); double lo_12611 = (0.42 + (0.2 * num(({ const Value t8029[] = {Value(s2_12605), Value(4.0)}; call(G.hash_268, undefined, t8029, uint32_t(2)); }))));
{ double v_12612 = 0.0;
for (; (v_12612 <= 11.0); (v_12612 = (v_12612 + 1.0))) {
{
double u_12613 = ({ double t8031 = (v_12612 / 11.0); (t8031 * G.TAU11_1188); }); double r5_12614 = (0.88 + (0.26 * num(({ const Value t8032[] = {Value(s2_12605), Value(Jmod(v_12612, 11.0)), Value(5.0)}; call(G.hash_268, undefined, t8032, uint32_t(3)); }))));
(void)({ const Value t8033 = c2_12576; const Value t8034 = element(t8033, (truthy(v_12612) ? TX(257) : TX(258))); ({ const Value t8035[] = {add(X0_12608, Value((((std::cos(u_12613) * w_12607) * r5_12614) * num(m3_12580)))), Value((Y0_12609 - ((((up6_12610 + lo_12611) / 2.0) + (((std::sin(u_12613) * (up6_12610 - lo_12611)) / 2.0) * r5_12614)) * num(m3_12580))))}; call(t8034, t8033, t8035, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t8046 = ({ const Value t8036[] = {({ const Value t8037[] = {({ const Value t8038 = K2_12573; ({ const Value t8039[] = {z_12582, ({ const Value t8040 = K2_12573; ({ const Value t8041[] = {({ const Value t8042 = L5_12577; ({ const Value t8043[] = {({ const Value t8044 = leaf4_12585; ({ const Value t8045[] = {Value(function(w556, "", 1, {d_12591}, 2))}; invoke(t8044, NM(16), SITE(5033), t8045, uint32_t(1)); }); })}; invoke(t8042, NM(193), SITE(5034), t8043, uint32_t(1)); }); })}; invoke(t8040, NM(584), SITE(5035), t8041, uint32_t(1)); }); })}; invoke(t8038, NM(372), SITE(5036), t8039, uint32_t(2)); }); }), get(L5_12577, NM(104), SITE(5037)), Value((0.35 * num(get(L5_12577, NM(65), SITE(5038)))))}; call(mixc18_12579, undefined, t8037, uint32_t(3)); })}; call(css12_12578, undefined, t8036, uint32_t(1)); }); set(c2_12576, NM(27), t8046, SITE(5039)); t8046; });
(void)({ const Value t8047 = c2_12576; invoke(t8047, NM(204), SITE(5040), nullptr, uint32_t(0)); });
if (!truthy(d_12591)) {
for (Walk t8048(listed({listed({G.BLACK5_1191, Value(0.18)}), listed({listed({Value(255.0), Value(255.0), Value(200.0)}), Value(0.12)})})); t8048.next();) { const Value t8049 = listOf(t8048.now()); Value w__12616 = element(t8049, 0.0); Value k_12617 = element(t8049, 1.0);
{
(void)({ const Value t8050 = c2_12576; invoke(t8050, NM(119), SITE(5041), nullptr, uint32_t(0)); });
{ double e_12618 = 0.0;
for (; (e_12618 < (n3_12586 * 4.0)); (e_12618 = (e_12618 + 1.0))) {
{
double a2_12619 = ({ double t8053 = (((e_12618 / 4.0) - (n3_12586 / 2.0)) * 1.9); (t8053 + (0.3 * num(({ const Value t8052[] = {get(q2_12574, NM(495), SITE(5042)), Value(e_12618), Value((num(k_12617) * 90.0))}; call(G.hash_268, undefined, t8052, uint32_t(3)); })))); }); double b_12620 = ({ double t8055 = (equal(w__12616, G.BLACK5_1191) ? 0.55 : 0.95); (t8055 + (0.8 * num(({ const Value t8054[] = {get(q2_12574, NM(495), SITE(5043)), Value(e_12618), Value((8.0 + (num(k_12617) * 10.0)))}; call(G.hash_268, undefined, t8054, uint32_t(3)); })))); }); double s2_12621 = ((0.12 + (0.1 * num(({ const Value t8056[] = {Value(e_12618), get(q2_12574, NM(495), SITE(5044))}; call(G.hash_268, undefined, t8056, uint32_t(2)); })))) * num(m3_12580));
(void)({ const Value t8057 = c2_12576; ({ const Value t8058[] = {Value((num(f555(a2_12619, T6_12575, X_12581)) - s2_12621)), Value(({ double t8059 = f554(a2_12619, T6_12575, X_12581, d_12591, m3_12580); (t8059 - (b_12620 * num(m3_12580))); }))}; invoke(t8057, NM(326), SITE(5045), t8058, uint32_t(2)); }); });
(void)({ const Value t8060 = c2_12576; ({ const Value t8061[] = {f555(a2_12619, T6_12575, X_12581), Value((({ double t8062 = f554(a2_12619, T6_12575, X_12581, d_12591, m3_12580); (t8062 - (b_12620 * num(m3_12580))); }) - (s2_12621 * 1.2))), add(f555(a2_12619, T6_12575, X_12581), Value(s2_12621)), Value((({ double t8063 = f554(a2_12619, T6_12575, X_12581, d_12591, m3_12580); (t8063 - (b_12620 * num(m3_12580))); }) + (s2_12621 * 0.1)))}; invoke(t8060, NM(327), SITE(5046), t8061, uint32_t(4)); }); });
}
} }
(void)({ const Value t8070 = ({ const Value t8064[] = {({ const Value t8065[] = {({ const Value t8066 = K2_12573; ({ const Value t8067[] = {z_12582, ({ const Value t8068 = L5_12577; ({ const Value t8069[] = {leaf4_12585}; invoke(t8068, NM(193), SITE(5047), t8069, uint32_t(1)); }); })}; invoke(t8066, NM(372), SITE(5048), t8067, uint32_t(2)); }); }), w__12616, Value(0.5)}; call(mixc18_12579, undefined, t8065, uint32_t(3)); }), Value((num(k_12617) * 1.6))}; call(css12_12578, undefined, t8064, uint32_t(2)); }); set(c2_12576, NM(289), t8070, SITE(5049)); t8070; });
(void)({ const double t8071 = Jmax(0.8, (0.05 * num(m3_12580))); set(c2_12576, NM(290), Value(t8071), SITE(5050)); t8071; });
(void)({ const Value t8072 = c2_12576; invoke(t8072, NM(291), SITE(5051), nullptr, uint32_t(0)); });
}
}
}
}
}
if (truthy(({ const Value t8073 = d_12591; !truthy(t8073) ? t8073 : Value(pick7_12588); }))) {
{ double e_12622 = 0.0;
for (; (e_12622 < 3.0); (e_12622 = (e_12622 + 1.0))) {
(void)({ const Value t8075 = K2_12573; ({ const Value t8076[] = {Value(({ double t8079 = ({ double t8077 = (num(X_12581) - 8.0); (t8077 + (e_12622 * 6.5)); }); (t8079 + (num(({ const Value t8078[] = {Value((4.0 + e_12622))}; call(r4_12583, undefined, t8078, uint32_t(1)); })) * 2.0)); })), z_12582, ({ Obj* t8080 = object(4); copyInto(t8080, ({ const Value t8081 = K2_12573; ({ const Value t8082[] = {Value(({ double t8083 = (num(get(q2_12574, NM(495), SITE(5052))) * 5.0); (t8083 + e_12622); }))}; invoke(t8081, NM(631), SITE(5053), t8082, uint32_t(1)); }); })); t8080->put(NM(361), TX(500)); t8080->put(NM(370), Value((truthy(double(i32(e_12622) & i32(1.0))) ? 1.0 : (-1.0)))); t8080->put(NM(84), ((e_12622 == 1.0) ? TX(511) : ({ 0.0; undefined; }))); Value{t8080}; })}; invoke(t8075, NM(505), SITE(5054), t8076, uint32_t(3)); }); });
} }
}
}
}
return undefined;
}
// ink2 44509
Value f610(Value q2_13070, double up6_13071, Value K2_13046, Value L5_13055, double on14_13057) { if (missing(up6_13071)) up6_13071 = 0.7; 
return ({ const Value t9239 = K2_13046; ({ const Value t9240[] = {({ const Value t9241 = K2_13046; ({ const Value t9242[] = {({ const Value t9243 = L5_13055; ({ const Value t9244[] = {({ const Value t9245 = q2_13070; ({ const Value t9246[] = {Value(function(w611, "", 2, {}, 2))}; invoke(t9245, NM(16), SITE(5751), t9246, uint32_t(1)); }); })}; invoke(t9243, NM(193), SITE(5752), t9244, uint32_t(1)); }); }), ({ const Value t9247 = q2_13070; ({ const Value t9248[] = {Value(function(w612, "", 2, {Value(up6_13071)}, 2))}; invoke(t9247, NM(16), SITE(5753), t9248, uint32_t(1)); }); }), Value(on14_13057)}; invoke(t9241, NM(556), SITE(5754), t9242, uint32_t(3)); }); })}; invoke(t9239, NM(555), SITE(5755), t9240, uint32_t(1)); }); });
}
// function 48530
Value w668(const Call& c) { (void)c;     Value q2_13429 = c[0]; 
return Value((((equal(get(q2_13429, NM(83), SITE(6168)), TX(61)) || equal(get(q2_13429, NM(83), SITE(6169)), TX(495))) || equal(get(q2_13429, NM(83), SITE(6170)), TX(62))) || equal(get(q2_13429, NM(83), SITE(6171)), TX(369))));
}
// function 48799
Value w696(const Call& c) { (void)c;   const Value high4_13530 = c.fn->held_()[0]; const Value a2_13698 = c.fn->held_()[1]; const Value humps_13528 = c.fn->held_()[2]; const double m3_13519 = num(c.fn->held_()[3]); const Value X_13517 = c.fn->held_()[4]; const Value E2_13525 = c.fn->held_()[5]; const Value H7_13523 = c.fn->held_()[6]; const Value G22_13524 = c.fn->held_()[7];  Value u_13700 = c[0]; 
return Value(std::fabs(num(element(f684(add(a2_13698, u_13700), humps_13528, m3_13519, X_13517, E2_13525, H7_13523, G22_13524), 1.0))));
}
// journey 48562
Value f746(Value j_13870, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430) { 
return f741(journeys9_13440->v, j_13870, Value(function(w747, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_13434), 0), j_13870, Value(reinterpret_cast<uint64_t>(seed2_13430), 0)}, 2)), 6.0);
}
// function 51242
Value w893(const Call& c) { (void)c;   const double s2_14763 = num(c.fn->held_()[0]);  Value i_14764 = c[0]; 
return ({ const bool t12458 = ((equal(get(i_14764, NM(83), SITE(8086)), TX(54)) || equal(get(i_14764, NM(83), SITE(8087)), TX(55))) || ((((equal(get(i_14764, NM(83), SITE(8088)), TX(642)) || equal(get(i_14764, NM(83), SITE(8089)), TX(622))) || equal(get(i_14764, NM(83), SITE(8090)), TX(492))) || equal(get(i_14764, NM(83), SITE(8091)), TX(369))) && (std::fabs((num(get(i_14764, NM(103), SITE(8092))) - s2_14763)) < 7.0))); t12458 ? Value(t12458) : ({ const Value t12457 = ({ const Value t12456 = ({ const Value t12455 = get(i_14764, NM(101), SITE(8093)); !truthy(t12455) ? t12455 : Value(!equal(get(i_14764, NM(83), SITE(8094)), TX(616))); }); !truthy(t12456) ? t12456 : Value((s2_14763 > (num(get(i_14764, NM(103), SITE(8095))) - 20.0))); }); !truthy(t12457) ? t12457 : Value(less(Value(s2_14763), add(get(i_14764, NM(101), SITE(8096)), Value(20.0)), 0)); }); });
}
// carton 57325
Value w969(const Call& c) { (void)c;   const Value x_15335 = c.fn->held_()[0]; const Value y_15336 = c.fn->held_()[1]; const Value it_15337 = c.fn->held_()[2]; const Value tint4_15327 = c.fn->held_()[3]; const Value area6_15330 = c.fn->held_()[4]; const Value S44_15332 = c.fn->held_()[5]; const Value c2_15324 = c.fn->held_()[6]; const Value w_15325 = c.fn->held_()[7]; const Value line10_15328 = c.fn->held_()[8];   
(void)({ double t13882 = (num(x_15335) - 0.035); f963(Value(t13882), Value((num(y_15336) - 0.05)), 0.085, 0.13, it_15337, undefined, area6_15330); });
(void)({ double t13884 = (num(x_15335) - 0.035); double t13885 = (num(y_15336) - 0.01); f963(Value(t13884), Value(t13885), 0.085, 0.04, ({ const Value t13883[] = {TX(798)}; call(tint4_15327, undefined, t13883, uint32_t(1)); }), Value(false), area6_15330); });
(void)({ Value t13886 = add(x_15335, Value(0.02)); f966(t13886, add(y_15336, Value(0.08)), S44_15332, tint4_15327, c2_15324, w_15325, line10_15328); });
return undefined;
}
// at19 58104
Value f1071(double t_15586, Value l_15579) { 
double u_15587 = (1.0 - t_15586);
if (equal(lengthOf(l_15579, SITE(9475)), Value(3.0))) {
return listed({Value(({ double t14903 = ({ double t14902 = ((u_15587 * u_15587) * num(element(element(l_15579, 0.0), 0.0))); (t14902 + (((2.0 * u_15587) * t_15586) * num(element(element(l_15579, 1.0), 0.0)))); }); (t14903 + ((t_15586 * t_15586) * num(element(element(l_15579, 2.0), 0.0)))); })), Value(({ double t14905 = ({ double t14904 = ((u_15587 * u_15587) * num(element(element(l_15579, 0.0), 1.0))); (t14904 + (((2.0 * u_15587) * t_15586) * num(element(element(l_15579, 1.0), 1.0)))); }); (t14905 + ((t_15586 * t_15586) * num(element(element(l_15579, 2.0), 1.0)))); }))});
}
return listed({Value(({ double t14908 = ({ double t14907 = ({ double t14906 = (((u_15587 * u_15587) * u_15587) * num(element(element(l_15579, 0.0), 0.0))); (t14906 + ((((3.0 * u_15587) * u_15587) * t_15586) * num(element(element(l_15579, 1.0), 0.0)))); }); (t14907 + ((((3.0 * u_15587) * t_15586) * t_15586) * num(element(element(l_15579, 2.0), 0.0)))); }); (t14908 + (((t_15586 * t_15586) * t_15586) * num(element(element(l_15579, 3.0), 0.0)))); })), Value(({ double t14911 = ({ double t14910 = ({ double t14909 = (((u_15587 * u_15587) * u_15587) * num(element(element(l_15579, 0.0), 1.0))); (t14909 + ((((3.0 * u_15587) * u_15587) * t_15586) * num(element(element(l_15579, 1.0), 1.0)))); }); (t14910 + ((((3.0 * u_15587) * t_15586) * t_15586) * num(element(element(l_15579, 2.0), 1.0)))); }); (t14911 + (((t_15586 * t_15586) * t_15586) * num(element(element(l_15579, 3.0), 1.0)))); }))});
}
// at19 62503
Value f1231(Value a2_16862, Value b_16863, Value PX_16851, Value X_16860, Value z_16858, Value PY_16852, Value world_16849) { 
return listed({({ const Value t19122[] = {add(X_16860, a2_16862), add(z_16858, b_16863)}; call(PX_16851, undefined, t19122, uint32_t(2)); }), ({ const Value t19123[] = {({ const Value t19124 = world_16849; ({ const Value t19125[] = {add(X_16860, a2_16862)}; invoke(t19124, NM(42), SITE(12133), t19125, uint32_t(1)); }); }), add(z_16858, b_16863)}; call(PY_16852, undefined, t19123, uint32_t(2)); })});
}
// see 62520
Value w1238(const Call& c) { (void)c;   const Value PX_16875 = c.fn->held_()[0]; const Value i_16868 = c.fn->held_()[1]; const Value z_16882 = c.fn->held_()[2]; const Value K2_16867 = c.fn->held_()[3];  Value a2_16887 = c[0]; Value b_16888 = c[1]; 
return Value((({ Value t19139 = ({ const Value t19138[] = {add(get(i_16868, NM(103), SITE(12146)), b_16888), z_16882}; call(PX_16875, undefined, t19138, uint32_t(2)); }); less(t19139, Value((num(get(get(K2_16867, NM(476), SITE(12147)), NM(7), SITE(12148))) - 5.0)), 1); }) && ({ Value t19141 = ({ const Value t19140[] = {add(get(i_16868, NM(103), SITE(12149)), a2_16887), z_16882}; call(PX_16875, undefined, t19140, uint32_t(2)); }); less(t19141, add(get(K2_16867, NM(595), SITE(12150)), Value(5.0)), 0); })));
}
// function 63336
Value w1285(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17107 = c.fn->held_()[0]; const Value P15_17108 = c.fn->held_()[1]; const Value warm16_17113 = c.fn->held_()[2]; const Value i_17096 = c.fn->held_()[3];  Value K3_17135 = c[0]; Value B14_17136 = c[1]; 
return ({ const Value t19701 = ({ const Value t19700 = get(look7_17107, NM(713), SITE(12549)); truthy(t19700) ? t19700 : G.house_7479; }); ({ const Value t19702[] = {K3_17135, B14_17136, look7_17107, P15_17108, warm16_17113, i_17096, G.WC_2107}; call(t19701, undefined, t19702, uint32_t(7)); }); });
}
// function 63504
Value w1313(const Call& c) { (void)c;   const Value a2_17255 = c.fn->held_()[0]; const Value b_17256 = c.fn->held_()[1];  Value y_17261 = c[0]; 
return listed({listed({a2_17255, y_17261}), listed({b_17256, y_17261})});
}
// n 64037
Value w1358(const Call& c) { (void)c;     Value S44_17409 = c[0]; 
return ({ const Value t20794 = S44_17409; ({ const Value t20795[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t20794, NM(1128), SITE(13133), t20795, uint32_t(3)); }); });
}
// function 64056
static Sleeper g1364(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17419 = c[0]; 
Value l_17420 = ({ const Value t20846[] = {S44_17419, Value(function(w1365, "", 1, {}, 2)), Value(2.0)}; call(G.group2_2133, undefined, t20846, uint32_t(3)); });
(void)(co_await Each{({ const Value t20847 = S44_17419; ({ Arr* t20848 = array(1); spread(t20848, ({ const Value t20849 = l_17420; ({ const Value t20850[] = {Value(function(w1366, "", 2, {S44_17419}, 2))}; invoke(t20849, NM(16), SITE(13164), t20850, uint32_t(1)); }); })); const Value t20848r = invoke(t20847, NM(292), SITE(13165), t20848->a, uint32_t(t20848->n)); keep(t20848); t20848r; }); })});
(void)(co_await Each{({ const Value t20851 = element(l_17420, 0.0); ({ const Value t20852[] = {TX(1414), Value(5.0), made(SHAPE(181), {TX(1414)})}; invoke(t20851, NM(1131), SITE(13166), t20852, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20853 = element(l_17420, 1.0); ({ const Value t20854[] = {TX(925), Value(3.0)}; invoke(t20853, NM(1131), SITE(13167), t20854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20855 = S44_17419; ({ Arr* t20856 = array(1); spread(t20856, ({ const Value t20857 = l_17420; ({ const Value t20858[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t20857, NM(16), SITE(13168), t20858, uint32_t(1)); }); })); const Value t20856r = invoke(t20855, NM(292), SITE(13169), t20856->a, uint32_t(t20856->n)); keep(t20856); t20856r; }); })});
(void)(co_await Each{({ const Value t20859 = S44_17419; ({ Arr* t20860 = array(1); spread(t20860, ({ const Value t20861 = l_17420; ({ const Value t20862[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t20861, NM(16), SITE(13170), t20862, uint32_t(1)); }); })); const Value t20860r = invoke(t20859, NM(292), SITE(13171), t20860->a, uint32_t(t20860->n)); keep(t20860); t20860r; }); })});
(void)(co_await Each{({ const Value t20863 = S44_17419; ({ Arr* t20864 = array(1); spread(t20864, ({ const Value t20865 = l_17420; ({ const Value t20866[] = {Value(function(w1369, "", 1, {}, 2))}; invoke(t20865, NM(16), SITE(13172), t20866, uint32_t(1)); }); })); const Value t20864r = invoke(t20863, NM(292), SITE(13173), t20864->a, uint32_t(t20864->n)); keep(t20864); t20864r; }); })});
co_return undefined;
}
Value w1364(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1364(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64203
Value w1392(const Call& c) { (void)c;     Value a2_17475 = c[0]; 
return ({ const Value t21159 = a2_17475; ({ const Value t21160[] = {TX(1179), Value(2.0)}; invoke(t21159, NM(1131), SITE(13375), t21160, uint32_t(2)); }); });
}
// function 64746
Value w1486(const Call& c) { (void)c;     Value S45_17665 = c[0]; 
return ({ Obj* t22347 = object(6); copyInto(t22347, ({ const Value t22348 = S45_17665; ({ const Value t22349[] = {({ const Value t22350 = S45_17665; ({ const Value t22351[] = {TX(1119), TX(1342), TX(53), TX(1118)}; invoke(t22350, NM(1128), SITE(14219), t22351, uint32_t(4)); }); })}; invoke(t22348, NM(425), SITE(14220), t22349, uint32_t(1)); }); })); t22347->put(NM(297), Value(2.0)); t22347->put(NM(469), TX(1501)); t22347->put(NM(460), TX(1502)); t22347->put(NM(258), TX(1503)); t22347->put(NM(462), Value(1.0)); Value{t22347}; });
}
// function 67207
Value w1777(const Call& c) { (void)c;     Value a2_18404 = c[0]; 
return ({ const Value t27601 = ({ 0.0; undefined; }); set(a2_18404, NM(84), t27601, SITE(17671)); t27601; });
}
// function 68888
Value w1841(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18629 = c.fn->held_()[0];  Value a2_18631 = c[0]; Value i_18632 = c[1]; 
return ({ const Value t28929 = a2_18631; ({ const Value t28930[] = {Value(({ double t28931 = (num(get(S44_18629, NM(7), SITE(18538))) - 1.4); (t28931 + (num(i_18632) * 1.4)); })), get(S44_18629, NM(493), SITE(18539)), G.slow3_2163}; invoke(t28929, NM(1127), SITE(18540), t28930, uint32_t(3)); }); });
}
// function 69070
Value w1871(const Call& c) { (void)c;     Value a2_18698 = c[0]; Value i_18699 = c[1]; 
return ({ const Value t29357 = a2_18698; ({ const Value t29358[] = {(truthy(double(i32(num(i_18699)) & i32(1.0))) ? TX(1071) : TX(499)), Value(7.0), made(SHAPE(181), {(truthy(double(i32(num(i_18699)) & i32(1.0))) ? TX(1075) : ({ 0.0; undefined; }))})}; invoke(t29357, NM(1131), SITE(18837), t29358, uint32_t(3)); }); });
}
// function 70505
Value w1920(const Call& c) { (void)c;     Value e_18920 = c[0]; 
return ({ const Value t29954 = ({ const Value t29952 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_18920))))); ({ const Value t29953[] = {Value(16.0)}; invoke(t29952, NM(1193), SITE(19293), t29953, uint32_t(1)); }); }); ({ const Value t29955[] = {Value(2.0), TX(10)}; invoke(t29954, NM(1194), SITE(19294), t29955, uint32_t(2)); }); });
}
// function 71989
Value w1943(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_18978 = c.fn->held_()[0]; const Value C7_18987 = c.fn->held_()[1]; const Value q2_18984 = c.fn->held_()[2]; const Value o_18983 = c.fn->held_()[3];   
(void)({ const Value t30368 = c2_18978; invoke(t30368, NM(35), SITE(19708), nullptr, uint32_t(0)); });
(void)({ const Value t30369 = c2_18978; invoke(t30369, NM(119), SITE(19709), nullptr, uint32_t(0)); });
(void)({ const Value t30370 = get(C7_18987, NM(294), SITE(19710)); set(c2_18978, NM(289), t30370, SITE(19711)); t30370; });
double L5_19089 = ({ Value t30371 = get(q2_18984, NM(226), SITE(19712)); (num(t30371) - num(element(get(q2_18984, NM(124), SITE(19713)), 1.0))); }); Value e_19090 = ({ const bool t30372 = less(get(o_18983, NM(990), SITE(19714)), Value(0.5), 1); !t30372 ? Value(t30372) : get(q2_18984, NM(162), SITE(19715)); }); const Value t30373 = listOf((truthy(e_19090) ? listed({Value(0.32), Value(((-num(element(get(q2_18984, NM(124), SITE(19716)), 1.0))) + 0.1))}) : listed({Value((truthy(get(q2_18984, NM(162), SITE(19717))) ? 0.14 : 0.16)), Value((truthy(get(q2_18984, NM(162), SITE(19718))) ? (L5_19089 * 0.88) : (L5_19089 * 0.96)))}))); Value hx7_19091 = element(t30373, 0.0); Value hy2_19092 = element(t30373, 1.0);
(void)({ const Value t30374 = get(C7_18987, NM(294), SITE(19719)); set(c2_18978, NM(27), t30374, SITE(19720)); t30374; });
(void)({ const Value t30375 = c2_18978; ({ const Value t30376[] = {add(hx7_19091, Value(0.04)), hy2_19092, Value((truthy(get(q2_18984, NM(162), SITE(19721))) ? 0.07 : 0.1)), Value((truthy(get(q2_18984, NM(162), SITE(19722))) ? 0.045 : 0.07)), Value(0.0), Value(0.0), Value(G.TAU22_2222)}; invoke(t30375, NM(324), SITE(19723), t30376, uint32_t(7)); }); });
(void)({ const Value t30377 = c2_18978; invoke(t30377, NM(204), SITE(19724), nullptr, uint32_t(0)); });
(void)({ const Value t30378 = c2_18978; invoke(t30378, NM(119), SITE(19725), nullptr, uint32_t(0)); });
if (truthy(get(q2_18984, NM(162), SITE(19726)))) {
{
(void)({ const Value t30379 = c2_18978; ({ const Value t30380[] = {add(hx7_19091, Value(0.08)), add(hy2_19092, Value(0.03))}; invoke(t30379, NM(326), SITE(19727), t30380, uint32_t(2)); }); });
(void)({ const Value t30381 = c2_18978; ({ const Value t30382[] = {add(hx7_19091, Value(0.2)), Value((num(hy2_19092) - 0.06))}; invoke(t30381, NM(276), SITE(19728), t30382, uint32_t(2)); }); });
(void)({ const Value t30383 = c2_18978; ({ const Value t30384[] = {add(hx7_19091, Value(0.08)), Value((num(hy2_19092) - 0.04))}; invoke(t30383, NM(276), SITE(19729), t30384, uint32_t(2)); }); });
(void)({ const Value t30385 = get(C7_18987, NM(550), SITE(19730)); set(c2_18978, NM(27), t30385, SITE(19731)); t30385; });
}
} else {
{
(void)({ const Value t30386 = c2_18978; ({ const Value t30387[] = {add(hx7_19091, Value(0.1)), add(hy2_19092, Value(0.03))}; invoke(t30386, NM(326), SITE(19732), t30387, uint32_t(2)); }); });
(void)({ const Value t30388 = c2_18978; ({ const Value t30389[] = {add(hx7_19091, Value(0.27)), Value((num(hy2_19092) - 0.01))}; invoke(t30388, NM(276), SITE(19733), t30389, uint32_t(2)); }); });
(void)({ const Value t30390 = c2_18978; ({ const Value t30391[] = {add(hx7_19091, Value(0.1)), Value((num(hy2_19092) - 0.05))}; invoke(t30390, NM(276), SITE(19734), t30391, uint32_t(2)); }); });
(void)({ const Value t30392 = get(C7_18987, NM(1211), SITE(19735)); set(c2_18978, NM(27), t30392, SITE(19736)); t30392; });
}
}
(void)({ const Value t30393 = c2_18978; invoke(t30393, NM(204), SITE(19737), nullptr, uint32_t(0)); });
(void)({ const Value t30394 = c2_18978; invoke(t30394, NM(40), SITE(19738), nullptr, uint32_t(0)); });
return undefined;
}
// fill 79219
Value f2098(Value col_20838, double al_20839, Value fn_20840, Value c2_20770, Value l_20803, Value css12_20771, Value tone3_20788, Value z_20767) { Globals& G = *now_; 
if ((al_20839 < 0.015)) {
return undefined;
}
(void)({ const Value t33734 = c2_20770; invoke(t33734, NM(119), SITE(21655), nullptr, uint32_t(0)); });
for (Walk t33735(l_20803); t33735.next();) { Value q2_20841 = t33735.now();
(void)({ Arr* t33736 = array(1); spread(t33736, q2_20841); const Value t33736r = call(fn_20840, undefined, t33736->a, uint32_t(t33736->n)); keep(t33736); t33736r; });
}
(void)({ const Value t33740 = ({ const Value t33737[] = {({ const Value t33738[] = {z_20767, col_20838}; call(tone3_20788, undefined, t33738, uint32_t(2)); }), ({ const Value t33739[] = {Value(al_20839)}; call(G.clamp4_264, undefined, t33739, uint32_t(1)); })}; call(css12_20771, undefined, t33737, uint32_t(2)); }); set(c2_20770, NM(27), t33740, SITE(21656)); t33740; });
(void)({ const Value t33741 = c2_20770; invoke(t33741, NM(204), SITE(21657), nullptr, uint32_t(0)); });
return undefined;
}
// function 79883
Value w2146(const Call& c) { (void)c;   const Value z_21127 = c.fn->held_()[0];  Value X_21129 = c[0]; 
return add(z_21127, Value(0.16));
}
// paintSky 80791
Value f2246(Value c2_21824, Value L5_21825, Value x_21826, Value y_21827, Value w_21828, double h4_21829, Value fine2_21830) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_21831 = ({ const Value t35473 = G.cans_2599; ({ const Value t35474[] = {get(L5_21825, NM(1434), SITE(22552))}; invoke(t35473, NM(75), SITE(22553), t35474, uint32_t(1)); }); });
if (!truthy(k_21831)) {
(void)({ const Value t35475 = G.cans_2599; ({ const Value t35476[] = {get(L5_21825, NM(1434), SITE(22554)), (k_21831 = Value(object()))}; invoke(t35475, NM(76), SITE(22555), t35476, uint32_t(2)); }); });
}
double W9_21832 = (truthy(fine2_21830) ? Jmax(1.0, Jround(num(w_21828))) : (G.TX_2585 * 6.0)); double H7_21833 = (truthy(fine2_21830) ? Jmax(1.0, Jround(h4_21829)) : (G.TY_2586 * 6.0));
Value q2_21834 = (truthy(fine2_21830) ? get(k_21831, NM(285), SITE(22556)) : get(k_21831, NM(461), SITE(22557)));
if (((!truthy(q2_21834) || !equal(get(q2_21834, NM(997), SITE(22558)), Value(W9_21832))) || !equal(get(q2_21834, NM(542), SITE(22559)), Value(H7_21833)))) {
{
const Value t35477 = f1972(Value(W9_21832), Value(H7_21833), undefined, undefined); needObject(t35477); Value el2_21836 = get(t35477, NM(907), SITE(22560)); Value g_21837 = get(t35477, NM(127), SITE(22561));
(void)(q2_21834 = made(SHAPE(418), {el2_21836, g_21837, Value(W9_21832), Value(H7_21833), ({ const Value t35478 = g_21837; ({ const Value t35479[] = {Value(W9_21832), Value(H7_21833)}; invoke(t35478, NM(871), SITE(22562), t35479, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_21830)) {
(void)({ Value t35481 = k_21831; ({ const Value t35480 = q2_21834; set(t35481, NM(285), t35480, SITE(22563)); t35480; }); });
} else {
(void)({ Value t35483 = k_21831; ({ const Value t35482 = q2_21834; set(t35483, NM(461), t35482, SITE(22564)); t35482; }); });
}
}
}
if (!truthy(get(q2_21834, NM(1248), SITE(22565)))) {
return undefined;
}
if ((({ Value t35484 = get(q2_21834, NM(126), SITE(22566)); !equal(t35484, get(L5_21825, NM(126), SITE(22567))); }) || ({ Value t35485 = get(L5_21825, NM(126), SITE(22568)); equal(t35485, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t35487 = q2_21834; ({ const Value t35486 = get(L5_21825, NM(126), SITE(22569)); set(t35487, NM(126), t35486, SITE(22570)); t35486; }); });
(void)({ Value t35488 = get(L5_21825, NM(1434), SITE(22571)); f2244(t35488, get(get(q2_21834, NM(1248), SITE(22572)), NM(235), SITE(22573)), W9_21832, H7_21833); });
if (truthy(get(q2_21834, NM(610), SITE(22574)))) {
(void)({ const Value t35489 = ({ Value t35493 = get(q2_21834, NM(605), SITE(22579)); f1972(Value(W9_21832), Value(H7_21833), t35493, get(q2_21834, NM(127), SITE(22580))); }); const Value t35490 = t35489; needObject(t35490); ({ const Value t35491 = get(t35490, NM(907), SITE(22575)); set(q2_21834, NM(605), t35491, SITE(22576)); t35491; }); ({ const Value t35492 = get(t35490, NM(127), SITE(22577)); set(q2_21834, NM(127), t35492, SITE(22578)); t35492; }); t35489; });
}
(void)({ const bool t35494 = true; set(q2_21834, NM(610), Value(t35494), SITE(22581)); t35494; });
(void)({ const Value t35495 = get(q2_21834, NM(127), SITE(22582)); ({ const Value t35496[] = {get(q2_21834, NM(1248), SITE(22583)), Value(0.0), Value(0.0)}; invoke(t35495, NM(243), SITE(22584), t35496, uint32_t(3)); }); });
}
}
(void)({ const bool t35497 = true; set(c2_21824, NM(1254), Value(t35497), SITE(22585)); t35497; });
if (truthy(fine2_21830)) {
{
(void)({ const Value t35498 = c2_21824; ({ const Value t35499[] = {get(q2_21834, NM(605), SITE(22586)), x_21826, y_21827, w_21828, Value(h4_21829)}; invoke(t35498, NM(47), SITE(22587), t35499, uint32_t(5)); }); });
return undefined;
}
}
Value n3_21835 = ({ const bool t35501 = equal(get(c2_21824, NM(30), SITE(22588)), Value(1.0)); !t35501 ? Value(t35501) : ({ const Value t35500[] = {c2_21824}; call(G.speck_2601, undefined, t35500, uint32_t(1)); }); });
if (truthy(n3_21835)) {
{
Value m3_21838 = ({ Value t35503; t35503 = ({ const Value t35504 = c2_21824; const Value t35505 = get(t35504, NM(548), SITE(22589)); if (t35505.none()) goto L35502; call(t35505, t35504, nullptr, uint32_t(0)); }); L35502: t35503; });
if (truthy(({ const Value t35509 = ({ Value t35507; t35507 = ({ const Value t35508 = m3_21838; if (t35508.none()) goto L35506; get(t35508, NM(60), SITE(22590)); }); L35506: t35507; }); !truthy(t35509) ? t35509 : get(n3_21835, NM(118), SITE(22591)); }))) {
(void)({ const Value t35510 = n3_21835; ({ const Value t35511[] = {made(SHAPE(419), {Value((1.0 / num(get(m3_21838, NM(60), SITE(22592))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_21838, NM(550), SITE(22593))))), Value(0.0), Value(0.0)})}; invoke(t35510, NM(118), SITE(22594), t35511, uint32_t(1)); }); });
}
(void)({ const Value t35512 = n3_21835; set(c2_21824, NM(27), t35512, SITE(22595)); t35512; });
(void)({ const Value t35513 = c2_21824; ({ const Value t35514[] = {x_21826, y_21827, w_21828, Value(h4_21829)}; invoke(t35513, NM(46), SITE(22596), t35514, uint32_t(4)); }); });
(void)({ const double t35515 = (254.0 / 255.0); set(c2_21824, NM(30), Value(t35515), SITE(22597)); t35515; });
}
}
(void)({ const Value t35516 = c2_21824; ({ const Value t35517[] = {get(q2_21834, NM(605), SITE(22598)), Value(0.5), Value(0.5), Value((W9_21832 - 1.0)), Value((H7_21833 - 1.0)), x_21826, y_21827, w_21828, Value(h4_21829)}; invoke(t35516, NM(47), SITE(22599), t35517, uint32_t(9)); }); });
if (truthy(n3_21835)) {
(void)({ const double t35518 = 1.0; set(c2_21824, NM(30), Value(t35518), SITE(22600)); t35518; });
}
return undefined;
}
// field5 84782
Value f2443(Value X2_23729, Value z_23702, Value world_22021, Box* land2_22037) { 
return (less(z_23702, Value(52.0), 0) ? ({ const Value t40858 = world_22021; ({ const Value t40859[] = {X2_23729}; invoke(t40858, NM(42), SITE(25889), t40859, uint32_t(1)); }); }) : ({ const Value t40860 = land2_22037->v; ({ const Value t40861[] = {X2_23729, z_23702}; invoke(t40860, NM(81), SITE(25890), t40861, uint32_t(2)); }); }));
}
Value w2443(const Call& c) { (void)c; const Value z_23702 = c.fn->held_()[0]; const Value world_22021 = c.fn->held_()[1]; Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2443(c[0], z_23702, world_22021, land2_22037)); }
// lobe2 86041
Value f2542(Value x_24389, double y_24390, Value dir_24391, double R6_24392, double h5_24393, double turn9_24394, double a2_24395, Value own10_24396, Box* c2_22019) { Globals& G = *now_; 
if ((a2_24395 < 0.004)) {
return undefined;
}
(void)({ const Value t42474 = c2_22019->v; invoke(t42474, NM(35), SITE(26898), nullptr, uint32_t(0)); });
(void)({ const Value t42475 = c2_22019->v; ({ const Value t42476[] = {x_24389, Value(y_24390)}; invoke(t42475, NM(187), SITE(26899), t42476, uint32_t(2)); }); });
(void)({ const Value t42477 = c2_22019->v; ({ const Value t42478[] = {dir_24391, Value(1.0)}; invoke(t42477, NM(188), SITE(26900), t42478, uint32_t(2)); }); });
(void)({ const Value t42479 = c2_22019->v; ({ const Value t42480[] = {Value(turn9_24394)}; invoke(t42479, NM(279), SITE(26901), t42480, uint32_t(1)); }); });
(void)({ const Value t42481 = c2_22019->v; ({ const Value t42482[] = {Value((R6_24392 / 2.0)), Value(h5_24393)}; invoke(t42481, NM(188), SITE(26902), t42482, uint32_t(2)); }); });
Value g_24397 = ({ const Value t42483 = c2_22019->v; ({ const Value t42484[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t42483, NM(44), SITE(26903), t42484, uint32_t(6)); }); });
for (Walk t42485(G.BEAM_2620); t42485.next();) { const Value t42486 = listOf(t42485.now()); Value t_24398 = element(t42486, 0.0); Value q2_24399 = element(t42486, 1.0);
(void)({ const Value t42487 = g_24397; ({ const Value t42488[] = {t_24398, ({ const Value t42489[] = {G.LAMP4_2633, Value((a2_24395 * num(q2_24399)))}; call(G.css2_2554, undefined, t42489, uint32_t(2)); })}; invoke(t42487, NM(45), SITE(26904), t42488, uint32_t(2)); }); });
}
(void)({ const Value t42490 = g_24397; set(c2_22019->v, NM(27), t42490, SITE(26905)); t42490; });
if (!truthy(own10_24396)) {
{
(void)({ const Value t42491 = c2_22019->v; invoke(t42491, NM(119), SITE(26906), nullptr, uint32_t(0)); });
(void)({ const Value t42492 = c2_22019->v; ({ const Value t42493[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t42492, NM(120), SITE(26907), t42493, uint32_t(4)); }); });
}
}
(void)({ const Value t42494 = c2_22019->v; invoke(t42494, NM(204), SITE(26908), nullptr, uint32_t(0)); });
(void)({ const Value t42495 = c2_22019->v; invoke(t42495, NM(40), SITE(26909), nullptr, uint32_t(0)); });
return undefined;
}
// function 86204
Value w2553(const Call& c) { Globals& G = *now_; (void)c;     Value q3_24474 = c[0]; 
return Value(({ Value t42996 = get(q3_24474, NM(442), SITE(27177)); equal(t42996, get(G.BAY_1969, NM(1584), SITE(27178))); }));
}
// function 86631
Value w2716(const Call& c) { (void)c;   const Value stops2_25236 = c.fn->held_()[0]; const double per_25218 = num(c.fn->held_()[1]);  Value q2_25283 = c[0]; Value i_25284 = c[1]; 
Value o_25285 = element(stops2_25236, add(i_25284, Value(1.0))); double d_25286 = (truthy(o_25285) ? (11.5 - (({ Value t43958 = get(o_25285, NM(103), SITE(27879)); (num(t43958) - num(get(q2_25283, NM(103), SITE(27880)))); }) / per_25218)) : 0.0);
if ((d_25286 > 0.0)) {
{
(void)({ const Value t43959 = q2_25283; const Value t43961 = get(t43959, NM(1625), SITE(27881)); const double t43962 = (num(t43961) - (d_25286 / 2.0)); set(t43959, NM(1625), Value(t43962), SITE(27882)); t43962; });
(void)({ const Value t43963 = o_25285; const Value t43965 = get(t43963, NM(1625), SITE(27883)); const Value t43966 = add(t43965, Value((d_25286 / 2.0))); set(t43963, NM(1625), t43966, SITE(27884)); t43966; });
}
}
return undefined;
}
// function 89878
Value w2766(const Call& c) { (void)c;   const Value x_25520 = c.fn->held_()[0]; const double w_25522 = num(c.fn->held_()[1]); const Value y_25521 = c.fn->held_()[2]; const double h4_25523 = num(c.fn->held_()[3]); const Value o_25524 = c.fn->held_()[4];  const Value t44565 = listOf(c[0]); Value a2_25550 = element(t44565, 0.0); Value b_25551 = element(t44565, 1.0); Value i_25552 = c[1]; 
return listed({add(x_25520, Value(((num(f2765(a2_25550, i_25552, o_25524)) * w_25522) * 0.5))), Value((num(y_25521) - ({ double t44566 = (num(f2765(b_25551, add(i_25552, Value(40.0)), o_25524)) * h4_25523); (t44566 * (truthy(b_25551) ? 1.0 : 0.0)); })))});
}
// function 91289
Value w2818(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25864 = c.fn->held_()[0]; const Value P15_25865 = c.fn->held_()[1]; const double a2_25916 = num(c.fn->held_()[2]); const double H7_25912 = num(c.fn->held_()[3]); const double i_25868 = num(c.fn->held_()[4]); const Value on14_25917 = c.fn->held_()[5];  Value q2_25919 = c[0]; Value e_25920 = c[1]; 
return ({ const Value t45381[] = {K2_25864, P15_25865, q2_25919, Value((a2_25916 + 0.57)), Value(((H7_25912 - 0.75) - (num(e_25920) * 0.9))), Value(0.86), ({ Value t45382 = G.NEON2_2822; element(t45382, element(G.COLS2_2857, (truthy(double(i32(i_25868) & i32(3.0))) ? double(i32((Jmod(i_25868, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on14_25917}; call(G.neonText_2828, undefined, t45381, uint32_t(8)); });
}
// hut4 91831
Value f2852(Value K2_26219, Value x_26220, Value y_26221, Value m3_26222, Value o_26223) { Globals& G = *now_; 
const Value t45836 = K2_26219; needObject(t45836); Value c2_26224 = get(t45836, NM(186), SITE(29048)); Value css12_26225 = get(t45836, NM(555), SITE(29049)); Value mixc18_26226 = get(t45836, NM(556), SITE(29050)); Value L5_26227 = get(t45836, NM(207), SITE(29051)); Value R6_26229 = get(({ const Value t45837 = get(K2_26219, NM(500), SITE(29052)); ({ const Value t45838[] = {get(o_26223, NM(477), SITE(29053)), Value(12.0)}; invoke(t45837, NM(81), SITE(29054), t45838, uint32_t(2)); }); }), NM(650), SITE(29055));
(void)({ const Value t45843 = ({ const Value t45839[] = {({ const Value t45840[] = {get(K2_26219, NM(49), SITE(29056)), get(L5_26227, NM(579), SITE(29057)), ({ const Value t45841 = K2_26219; ({ const Value t45842[] = {get(o_26223, NM(493), SITE(29058))}; invoke(t45841, NM(589), SITE(29059), t45842, uint32_t(1)); }); })}; call(mixc18_26226, undefined, t45840, uint32_t(3)); }), Value(0.5)}; call(css12_26225, undefined, t45839, uint32_t(2)); }); set(c2_26224, NM(289), t45843, SITE(29060)); t45843; });
(void)({ const double t45844 = 0.7; set(c2_26224, NM(290), Value(t45844), SITE(29061)); t45844; });
Value W9_26235 = undefined;
if ((equal(R6_26229, TX(2103)) || equal(R6_26229, TX(52)))) {
{
(void)(W9_26235 = Value((15.0 + (5.0 * num(f2853(2.0, K2_26219, o_26223))))));
bool two11_26244 = less(f2853(3.0, K2_26219, o_26223), Value(0.5), 0); double H7_26245 = (two11_26244 ? 5.8 : 3.0); Value wall6_26246 = ({ Value t45845 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t45845, double(i32((num(f2853(4.0, K2_26219, o_26223)) * 4.0)) | i32(0.0))); }); Value tile2_26247 = ({ Value t45846 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t45846, double(i32((num(f2853(5.0, K2_26219, o_26223)) * 3.0)) | i32(0.0))); });
(void)({ Value t45847 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H7_26245)}), listed({W9_26235, Value(H7_26245)}), listed({W9_26235, Value((-1.0))})}); f2858(t45847, f2854(wall6_26246, css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
(void)({ Value t45848 = listed({listed({Value((-0.7)), Value(H7_26245)}), listed({Value(2.4), Value((H7_26245 + 2.0))}), listed({Value((num(W9_26235) - 2.4)), Value((H7_26245 + 2.0))}), listed({add(W9_26235, Value(0.7)), Value(H7_26245)})}); f2858(t45848, f2855(tile2_26247, K2_26219, css12_26225, mixc18_26226, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
if (two11_26244) {
{
(void)({ Value t45849 = listed({listed({W9_26235, Value((-1.0))}), listed({W9_26235, Value(2.8)}), listed({add(W9_26235, Value(6.0)), Value(2.8)}), listed({add(W9_26235, Value(6.0)), Value((-1.0))})}); f2858(t45849, f2854(wall6_26246, css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
(void)({ Value t45850 = listed({listed({W9_26235, Value(2.8)}), listed({W9_26235, Value(4.2)}), listed({add(W9_26235, Value(5.0)), Value(4.2)}), listed({add(W9_26235, Value(6.6)), Value(2.8)})}); f2858(t45850, f2855(tile2_26247, K2_26219, css12_26225, mixc18_26226, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
}
}
(void)({ Value t45851 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_26235, Value(9.0)), Value(1.2)}), listed({add(W9_26235, Value(9.0)), Value((-1.0))})}); f2858(t45851, f2854(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
}
} else {
if ((equal(R6_26229, TX(2104)) || equal(R6_26229, TX(2105)))) {
{
(void)(W9_26235 = Value((9.0 + (4.0 * num(f2853(2.0, K2_26219, o_26223))))));
Value log_26248 = ({ Value t45852 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t45852, double(i32((num(f2853(3.0, K2_26219, o_26223)) * 3.0)) | i32(0.0))); });
(void)({ Value t45853 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26235) / 2.0)), Value((3.0 + (num(W9_26235) * 0.42)))}), listed({W9_26235, Value(3.0)}), listed({W9_26235, Value((-1.0))})}); f2858(t45853, f2854(log_26248, css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
(void)({ Value t45854 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_26235) / 2.0)), Value((3.9 + (num(W9_26235) * 0.42)))}), listed({add(W9_26235, Value(1.0)), Value(2.4)}), listed({Value((num(W9_26235) / 2.0)), Value((3.0 + (num(W9_26235) * 0.42)))})}); f2858(t45854, f2855(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_26219, css12_26225, mixc18_26226, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
(void)({ Value t45855 = listed({listed({Value((num(W9_26235) * 0.68)), Value(4.0)}), listed({Value((num(W9_26235) * 0.68)), Value((4.6 + (num(W9_26235) * 0.34)))}), listed({Value((num(W9_26235) * 0.8)), Value((4.6 + (num(W9_26235) * 0.34)))}), listed({Value((num(W9_26235) * 0.8)), Value(4.0)})}); f2858(t45855, f2854(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
}
} else {
if (equal(R6_26229, TX(2106))) {
{
(void)(W9_26235 = Value((12.0 + (3.0 * num(f2853(2.0, K2_26219, o_26223))))));
(void)({ Value t45857 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_26235, Value(3.4)}), listed({W9_26235, Value((-0.6))})}); f2858(t45857, f2854(({ Value t45856 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t45856, double(i32((num(f2853(3.0, K2_26219, o_26223)) * 3.0)) | i32(0.0))); }), css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
(void)({ Value t45859 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_26235) - 2.0)), Value(6.0)}), listed({add(W9_26235, Value(0.6)), Value(3.3)})}); f2858(t45859, f2855(({ Value t45858 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t45858, double(i32((num(f2853(4.0, K2_26219, o_26223)) * 3.0)) | i32(0.0))); }), K2_26219, css12_26225, mixc18_26226, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
if (less(f2853(5.0, K2_26219, o_26223), Value(0.7), 0)) {
{
(void)({ Value t45860 = listed({listed({add(W9_26235, Value(5.0)), Value((-0.6))}), listed({add(W9_26235, Value(5.0)), Value(5.0)}), listed({add(W9_26235, Value(11.0)), Value(8.6)}), listed({add(W9_26235, Value(17.0)), Value(5.0)}), listed({add(W9_26235, Value(17.0)), Value((-0.6))})}); f2858(t45860, f2854((less(f2853(6.0, K2_26219, o_26223), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
(void)({ Value t45861 = listed({listed({add(W9_26235, Value(4.4)), Value(4.7)}), listed({add(W9_26235, Value(11.0)), Value(9.2)}), listed({add(W9_26235, Value(17.6)), Value(4.7)}), listed({add(W9_26235, Value(11.0)), Value(8.4)})}); f2858(t45861, f2855(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_26219, css12_26225, mixc18_26226, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
}
}
}
} else {
if (equal(R6_26229, TX(2107))) {
{
(void)(W9_26235 = Value((7.0 + (3.0 * num(f2853(2.0, K2_26219, o_26223))))));
Value wall6_26249 = ({ Value t45862 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t45862, double(i32((num(f2853(3.0, K2_26219, o_26223)) * 4.0)) | i32(0.0))); });
(void)({ Value t45863 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26235) / 2.0)), Value(5.2)}), listed({W9_26235, Value(3.0)}), listed({W9_26235, Value((-2.0))})}); f2858(t45863, f2854(wall6_26249, css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
(void)({ Value t45864 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_26235) / 2.0)), Value(5.7)}), listed({add(W9_26235, Value(0.6)), Value(2.7)}), listed({Value((num(W9_26235) / 2.0)), Value(5.1)})}); f2858(t45864, f2855(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_26219, css12_26225, mixc18_26226, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
}
} else {
{
(void)(W9_26235 = Value((12.0 + (5.0 * num(f2853(2.0, K2_26219, o_26223))))));
(void)({ Value t45866 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_26235, Value(2.7)}), listed({W9_26235, Value((-0.6))})}); f2858(t45866, f2854(({ Value t45865 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t45865, double(i32((num(f2853(3.0, K2_26219, o_26223)) * 3.0)) | i32(0.0))); }), css12_26225, mixc18_26226, K2_26219, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
(void)({ Value t45868 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_26235) - 1.0)), Value(3.6)}), listed({add(W9_26235, Value(0.5)), Value(2.7)})}); f2858(t45868, f2855(({ Value t45867 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t45867, double(i32((num(f2853(4.0, K2_26219, o_26223)) * 2.0)) | i32(0.0))); }), K2_26219, css12_26225, mixc18_26226, o_26223, L5_26227), c2_26224, o_26223, x_26220, m3_26222, y_26221); });
}
}
}
}
}
if (less(get(o_26223, NM(66), SITE(29062)), Value(0.01), 1)) {
{
Value s2_26250 = ({ const Value t45869[] = {Value((1.4 * num(m3_26222))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t45869, uint32_t(3)); });
(void)({ const Value t45871 = ({ const Value t45870[] = {G.WARM4_1157, get(o_26223, NM(66), SITE(29063))}; call(css12_26225, undefined, t45870, uint32_t(2)); }); set(c2_26224, NM(27), t45871, SITE(29064)); t45871; });
(void)({ const Value t45872 = c2_26224; ({ const Value t45873[] = {f2856(Value((num(W9_26235) * 0.2)), x_26220, m3_26222), Value(f2857(Value(2.2), y_26221, m3_26222)), s2_26250, s2_26250}; invoke(t45872, NM(46), SITE(29065), t45873, uint32_t(4)); }); });
if (less(f2853(8.0, K2_26219, o_26223), Value(0.6), 0)) {
(void)({ const Value t45874 = c2_26224; ({ const Value t45875[] = {f2856(Value((num(W9_26235) * 0.6)), x_26220, m3_26222), Value(f2857(Value(2.2), y_26221, m3_26222)), s2_26250, s2_26250}; invoke(t45874, NM(46), SITE(29066), t45875, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3], c[4])); }
// function 92035
Value w2869(const Call& c) { (void)c;     Value q2_26322 = c[0]; 
return Value((equal(get(q2_26322, NM(83), SITE(29178)), TX(492)) && !truthy(get(q2_26322, NM(484), SITE(29179)))));
}
// q2 97719
Value f2971(double n3_26985, Value s2_26974) { Globals& G = *now_; 
return ({ const Value t47600[] = {s2_26974, Value(n3_26985)}; call(G.hash_268, undefined, t47600, uint32_t(2)); });
}
// over11 99461
Value f3019(Value K2_27293, Value n3_27294, Value z_27295, Value i0_27296, Value N8_27297, Value x02_27298, Value dx_27299, Value SP_27300, Value Y_27301) { Globals& G = *now_; 
if ((equal(z_27295, Value(480.0)) && (less(({ Value t48275; t48275 = ({ const Value t48277 = get(({ Value t48276 = get(K2_27293, NM(646), SITE(30472)); element(t48276, get(K2_27293, NM(647), SITE(30473))); }), NM(701), SITE(30474)); if (t48277.none()) goto L48274; get(t48277, NM(702), SITE(30475)); }); L48274: t48275; }), Value(1.0), 1) || less(({ Value t48279; t48279 = ({ const Value t48281 = get(({ Value t48280 = get(K2_27293, NM(646), SITE(30476)); element(t48280, get(K2_27293, NM(649), SITE(30477))); }), NM(701), SITE(30478)); if (t48281.none()) goto L48278; get(t48281, NM(702), SITE(30479)); }); L48278: t48279; }), Value(1.0), 1)))) {
(void)f3013(K2_27293);
}
Value A3_27302 = ({ Value t48282 = get(K2_27293, NM(646), SITE(30480)); element(t48282, get(K2_27293, NM(647), SITE(30481))); }); Value B14_27303 = ({ Value t48283 = get(K2_27293, NM(646), SITE(30482)); element(t48283, get(K2_27293, NM(649), SITE(30483))); }); const Value t48284 = K2_27293; needObject(t48284); Value c2_27304 = get(t48284, NM(186), SITE(30484)); Value css12_27305 = get(t48284, NM(555), SITE(30485)); Value mixc18_27306 = get(t48284, NM(556), SITE(30486)); Value L5_27307 = get(t48284, NM(207), SITE(30487)); Value sharp_27308 = ({ const Value t48285[] = {({ const Value t48286 = get(A3_27302, NM(1587), SITE(30488)); truthy(t48286) ? t48286 : Value(0.0); }), ({ const Value t48287 = get(B14_27303, NM(1587), SITE(30489)); truthy(t48287) ? t48287 : Value(0.0); }), ({ const Value t48288 = get(K2_27293, NM(1591), SITE(30490)); truthy(t48288) ? t48288 : Value(0.0); })}; call(G.mix3_265, undefined, t48285, uint32_t(3)); }); Value tables_27309 = ({ const Value t48289[] = {({ const Value t48290 = get(A3_27302, NM(1663), SITE(30491)); truthy(t48290) ? t48290 : Value(0.0); }), ({ const Value t48291 = get(B14_27303, NM(1663), SITE(30492)); truthy(t48291) ? t48291 : Value(0.0); }), ({ const Value t48292 = get(K2_27293, NM(1591), SITE(30493)); truthy(t48292) ? t48292 : Value(0.0); })}; call(G.mix3_265, undefined, t48289, uint32_t(3)); }); Value air_27310 = ({ const Value t48293 = K2_27293; ({ const Value t48294[] = {z_27295}; invoke(t48293, NM(589), SITE(30494), t48294, uint32_t(1)); }); }); Value sun_27311 = ({ const Value t48295[] = {Value(0.35), Value(1.0), ({ const Value t48296[] = {get(L5_27307, NM(575), SITE(30495)), Value(0.01), Value(0.12)}; call(G.ease_267, undefined, t48296, uint32_t(3)); })}; call(G.mix3_265, undefined, t48295, uint32_t(3)); });
if ((less(sharp_27308, Value(0.05), 1) && less(z_27295, Value(200.0), 1))) {
{
double M7_27312 = 100.0; Value R6_27313 = ({ Value t48298; t48298 = ({ const Value t48299 = get(get(K2_27293, NM(104), SITE(30496)), NM(855), SITE(30497)); if (t48299.none()) goto L48297; element(t48299, n3_27294); }); L48297: t48298; }); Value lv_27314 = ({ const Value t48307 = ({ const Value t48306 = ({ Value t48301; t48301 = ({ const Value t48302 = get(A3_27302, NM(701), SITE(30498)); if (t48302.none()) goto L48300; get(t48302, NM(702), SITE(30499)); }); L48300: t48301; }); truthy(t48306) ? t48306 : ({ Value t48304; t48304 = ({ const Value t48305 = get(B14_27303, NM(701), SITE(30500)); if (t48305.none()) goto L48303; get(t48305, NM(702), SITE(30501)); }); L48303: t48304; }); }); truthy(t48307) ? t48307 : Value(0.0); }); Value V5_27315 = ({ const Value t48309 = G.over11_7670; Value t48308 = get(t48309, NM(296), SITE(30502)); if (!truthy(t48308)) { t48308 = ({ const Value t48310[] = {Value(1200.0)}; construct(global(NM(205), SITE(30504)), t48310, uint32_t(1)); }); set(t48309, NM(296), t48308, SITE(30503)); } t48308; });
{ double k_27319 = ((-2.0) * M7_27312);
for (; ({ double t48312 = k_27319; less(Value(t48312), add(add(N8_27297, Value(M7_27312)), Value(1.0)), 2); }); (k_27319 = (k_27319 + 1.0))) {
if (((k_27319 >= 0.0) && less(Value(k_27319), N8_27297, 0))) {
(void)({ double t48314 = (k_27319 + (2.0 * M7_27312)); ({ const Value t48313 = element(Y_27301, k_27319); put(V5_27315, Value(t48314), t48313); t48313; }); });
} else {
if (!truthy(R6_27313)) {
(void)({ double t48316 = (k_27319 + (2.0 * M7_27312)); ({ const Value t48315 = element(Y_27301, ((k_27319 < 0.0) ? 0.0 : (num(N8_27297) - 1.0))); put(V5_27315, Value(t48316), t48315); t48315; }); });
} else {
{
Value q2_27320 = ({ const Value t48317 = get(K2_27293, NM(104), SITE(30505)); ({ const Value t48318[] = {n3_27294, get(K2_27293, NM(116), SITE(30506)), add(i0_27296, Value(k_27319))}; invoke(t48317, NM(1494), SITE(30507), t48318, uint32_t(3)); }); });
(void)({ double t48323 = (k_27319 + (2.0 * M7_27312)); ({ const Value t48322 = ({ const Value t48319 = K2_27293; ({ const Value t48320[] = {(truthy(element(get(R6_27313, NM(724), SITE(30511)), q2_27320)) ? Value(({ Value t48321 = element(get(R6_27313, NM(140), SITE(30508)), q2_27320); Jmax(num(t48321), num((less(element(get(R6_27313, NM(724), SITE(30509)), q2_27320), Value(1.0), 1) ? lv_27314 : Value(0.0)))); })) : element(get(R6_27313, NM(140), SITE(30510)), q2_27320)), z_27295}; invoke(t48319, NM(593), SITE(30512), t48320, uint32_t(2)); }); }); put(V5_27315, Value(t48323), t48322); t48322; }); });
}
}
}
} }
double from4_27317 = 0.0;
while (((from4_27317 > (-M7_27312)) && !({ Value t48324 = f3020(from4_27317, V5_27315, M7_27312); less(t48324, Value((num(f3020((from4_27317 - 1.0), V5_27315, M7_27312)) - 0.3)), 0); }))) {
(from4_27317 = (from4_27317 - 1.0));
}
if ((from4_27317 == (-M7_27312))) {
(void)(from4_27317 = ((-Jmod((Jmod(num(i0_27296), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t48325 = c2_27304; invoke(t48325, NM(119), SITE(30513), nullptr, uint32_t(0)); });
{ double i_27321 = from4_27317;
for (; ({ double t48327 = i_27321; less(Value(t48327), add(N8_27297, Value(3.0)), 0); }); (i_27321 = (i_27321 + 1.0))) {
{
if (!(({ Value t48328 = f3020(i_27321, V5_27315, M7_27312); less(t48328, f3020((i_27321 - 1.0), V5_27315, M7_27312), 0); }) && ({ Value t48329 = f3020(i_27321, V5_27315, M7_27312); less(t48329, f3020((i_27321 + 1.0), V5_27315, M7_27312), 2); }))) {
continue;
}
double e_27322 = i_27321; Value top3_27323 = f3020(i_27321, V5_27315, M7_27312);
while ((({ double t48330 = e_27322; less(Value(t48330), add(N8_27297, Value(M7_27312)), 0); }) && ({ Value t48331 = f3020((e_27322 + 1.0), V5_27315, M7_27312); less(t48331, Value((num(f3020(e_27322, V5_27315, M7_27312)) - 0.3)), 3); }))) {
(e_27322 = (e_27322 + 1.0));
}
double fall3_27324 = (num(f3020(e_27322, V5_27315, M7_27312)) - num(top3_27323));
if (((fall3_27324 < 3.0) || (e_27322 < (-1.0)))) {
{
(void)(i_27321 = ({ double t48332 = i_27321; Jmax(t48332, e_27322); }));
continue;
}
}
Value x_27325 = add(x02_27298, Value((i_27321 * num(SP_27300)))); Value xe_27326 = add(x02_27298, Value((e_27322 * num(SP_27300))));
(void)({ const Value t48333 = c2_27304; ({ const Value t48334[] = {x_27325, top3_27323}; invoke(t48333, NM(326), SITE(30514), t48334, uint32_t(2)); }); });
{ double q2_27328 = (i_27321 + 1.0);
for (; ({ double t48336 = q2_27328; (t48336 <= e_27322); }); (q2_27328 = (q2_27328 + 1.0))) {
(void)({ const Value t48337 = c2_27304; ({ const Value t48338[] = {add(x02_27298, Value((q2_27328 * num(SP_27300)))), f3020(q2_27328, V5_27315, M7_27312)}; invoke(t48337, NM(276), SITE(30515), t48338, uint32_t(2)); }); });
} }
double lean6_27327 = (({ double t48340 = (num(({ const Value t48339[] = {get(get(K2_27293, NM(500), SITE(30516)), NM(492), SITE(30517)), add(Value(1801.0), n3_27294), add(i0_27296, Value(i_27321))}; call(G.hash_268, undefined, t48339, uint32_t(3)); })) - 0.35); (t48340 * (num(xe_27326) - num(x_27325))); }) * 0.7);
(void)({ const Value t48341 = c2_27304; ({ const Value t48342[] = {({ const Value t48343[] = {x_27325, xe_27326, Value(0.72)}; call(G.mix3_265, undefined, t48343, uint32_t(3)); }), add(f3020(e_27322, V5_27315, M7_27312), Value((fall3_27324 * 0.16))), add(x_27325, Value(lean6_27327)), add(top3_27323, Value((fall3_27324 * 0.9))), add(x_27325, Value((lean6_27327 * 0.4))), add(top3_27323, Value((fall3_27324 * 0.45)))}; invoke(t48341, NM(338), SITE(30518), t48342, uint32_t(6)); }); });
(void)({ const Value t48344 = c2_27304; ({ const Value t48345[] = {Value((num(x_27325) - ((num(xe_27326) - num(x_27325)) * 0.06))), add(top3_27323, Value((fall3_27324 * 0.2))), x_27325, top3_27323}; invoke(t48344, NM(327), SITE(30519), t48345, uint32_t(4)); }); });
(void)(i_27321 = e_27322);
}
} }
(void)({ const Value t48350 = ({ const Value t48346[] = {({ const Value t48347[] = {({ const Value t48348[] = {get(L5_27307, NM(104), SITE(30520)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc18_27306, undefined, t48348, uint32_t(3)); }), get(L5_27307, NM(579), SITE(30521)), Value((num(air_27310) * 0.7))}; call(mixc18_27306, undefined, t48347, uint32_t(3)); }), Value(({ double t48349 = ((0.42 * num(sharp_27308)) * num(sun_27311)); (t48349 * (0.3 + (0.7 * num(get(L5_27307, NM(576), SITE(30522)))))); }))}; call(css12_27305, undefined, t48346, uint32_t(2)); }); set(c2_27304, NM(27), t48350, SITE(30523)); t48350; });
(void)({ const Value t48351 = c2_27304; invoke(t48351, NM(204), SITE(30524), nullptr, uint32_t(0)); });
if (less(z_27295, Value(2700.0), 0)) {
{
(void)({ const Value t48352 = c2_27304; invoke(t48352, NM(119), SITE(30525), nullptr, uint32_t(0)); });
{ double i_27329 = 1.0;
for (; ({ double t48354 = i_27329; (t48354 < (num(N8_27297) - 1.0)); }); (i_27329 = (i_27329 + 1.0))) {
if ((({ Value t48355 = element(Y_27301, i_27329); less(t48355, element(Y_27301, (i_27329 - 1.0)), 0); }) || ({ Value t48356 = element(Y_27301, i_27329); less(t48356, element(Y_27301, (i_27329 + 1.0)), 0); }))) {
{
(void)({ const Value t48357 = c2_27304; ({ const Value t48358[] = {add(x02_27298, Value(((i_27329 - 0.5) * num(SP_27300)))), Value((num(({ Value t48359 = element(Y_27301, i_27329); add(t48359, element(Y_27301, (i_27329 - 1.0))); })) / 2.0))}; invoke(t48357, NM(326), SITE(30526), t48358, uint32_t(2)); }); });
(void)({ const Value t48360 = c2_27304; ({ const Value t48361[] = {add(x02_27298, Value((i_27329 * num(SP_27300)))), element(Y_27301, i_27329)}; invoke(t48360, NM(276), SITE(30527), t48361, uint32_t(2)); }); });
(void)({ const Value t48362 = c2_27304; ({ const Value t48363[] = {add(x02_27298, Value(((i_27329 + 0.5) * num(SP_27300)))), Value((num(({ Value t48364 = element(Y_27301, i_27329); add(t48364, element(Y_27301, (i_27329 + 1.0))); })) / 2.0))}; invoke(t48362, NM(276), SITE(30528), t48363, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t48369 = ({ const Value t48365[] = {({ const Value t48366[] = {G.WARM13_3086, G.WHITE12_3085, Value(0.4)}; call(mixc18_27306, undefined, t48366, uint32_t(3)); }), Value(({ double t48368 = ({ double t48367 = ((0.25 * num(sharp_27308)) * num(sun_27311)); (t48367 * num(get(L5_27307, NM(576), SITE(30529)))); }); (t48368 * (1.0 - num(air_27310))); }))}; call(css12_27305, undefined, t48365, uint32_t(2)); }); set(c2_27304, NM(289), t48369, SITE(30530)); t48369; });
(void)({ const double t48370 = 1.0; set(c2_27304, NM(290), Value(t48370), SITE(30531)); t48370; });
(void)({ const Value t48371 = c2_27304; invoke(t48371, NM(291), SITE(30532), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_27309, Value(0.05), 1) && less(z_27295, Value(1300.0), 1))) {
{
double m3_27330 = ({ Value t48372 = get(K2_27293, NM(116), SITE(30533)); (num(t48372) / num(add(z_27295, get(K2_27293, NM(587), SITE(30534))))); }); Value base11_27331 = ({ Value t48375 = ({ const Value t48373 = get(K2_27293, NM(500), SITE(30535)); ({ const Value t48374[] = {get(K2_27293, NM(103), SITE(30536))}; invoke(t48373, NM(42), SITE(30537), t48374, uint32_t(1)); }); }); add(t48375, Value((Jmin((num(z_27295) - 45.0), 5000.0) * 0.004))); }); double sheet10_27332 = (less(z_27295, Value(2600.0), 0) ? 120.0 : (less(z_27295, Value(5000.0), 0) ? 190.0 : (less(z_27295, Value(9000.0), 0) ? 330.0 : (less(z_27295, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_27333 = ({ const Value t48376[] = {({ const Value t48377[] = {get(L5_27307, NM(104), SITE(30538)), ({ const Value t48378 = L5_27307; ({ const Value t48379[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t48378, NM(193), SITE(30539), t48379, uint32_t(1)); }); }), Value(0.6)}; call(mixc18_27306, undefined, t48377, uint32_t(3)); }), get(L5_27307, NM(579), SITE(30540)), Value((num(air_27310) * 0.75))}; call(mixc18_27306, undefined, t48376, uint32_t(3)); }); Value F6_27334 = ({ const Value t48380[] = {Value(0.65), Value(0.3), get(L5_27307, NM(607), SITE(30541))}; call(G.mix3_265, undefined, t48380, uint32_t(3)); });
Value T_2_27335 = ({ const Value t48381[] = {N8_27297}; construct(global(NM(205), SITE(30542)), t48381, uint32_t(1)); });
{ double i_27338 = 0.0;
for (; less(Value(i_27338), N8_27297, 0); (i_27338 = (i_27338 + 1.0))) {
(void)({ double t48386 = i_27338; ({ const double t48385 = ((num(({ const Value t48383 = get(K2_27293, NM(104), SITE(30543)); ({ const Value t48384[] = {Value((num(add(i0_27296, Value(i_27338))) * num(dx_27299))), z_27295}; invoke(t48383, NM(81), SITE(30544), t48384, uint32_t(2)); }); })) - num(base11_27331)) / sheet10_27332); put(T_2_27335, Value(t48386), Value(t48385)); t48385; }); });
} }

(void)({ const Value t48387 = c2_27304; invoke(t48387, NM(119), SITE(30545), nullptr, uint32_t(0)); });
Value cr_27337 = Value(array());
{ double i_27340 = 0.0;
for (; less(Value(i_27340), N8_27297, 0); (i_27340 = (i_27340 + 1.0))) {
{
if (less(f3021(i_27340, T_2_27335), Value(0.84), 2)) {
continue;
}
double e_27341 = i_27340;
while ((({ double t48389 = e_27341; (t48389 < (num(N8_27297) - 1.0)); }) && less(f3021((e_27341 + 1.0), T_2_27335), Value(0.84), 1))) {
(e_27341 = (e_27341 + 1.0));
}
double h4_27342 = Jmax(2.0, ((0.34 * sheet10_27332) * m3_27330)); Value u_27345 = ({ double t48390 = i_27340; f3023(t48390, (i_27340 - 1.0), N8_27297, T_2_27335); }); Value v_27346 = ({ double t48391 = e_27341; f3023(t48391, (e_27341 + 1.0), N8_27297, T_2_27335); }); Value P15_27348 = ({ double t48392 = i_27340; f3024(t48392, (i_27340 - 1.0), u_27345, x02_27298, SP_27300, Y_27301, K2_27293, n3_27294, i0_27296); }); Value Q6_27349 = ({ double t48393 = e_27341; f3024(t48393, (e_27341 + 1.0), v_27346, x02_27298, SP_27300, Y_27301, K2_27293, n3_27294, i0_27296); });
(void)({ const Value t48394 = c2_27304; ({ const Value t48395[] = {Value(({ Value t48396 = element(P15_27348, 0.0); (num(t48396) - (0.4 * num(SP_27300))); })), ({ Value t48397 = element(P15_27348, 1.0); add(t48397, Value((h4_27342 * num(element(P15_27348, 2.0))))); })}; invoke(t48394, NM(326), SITE(30546), t48395, uint32_t(2)); }); });
(void)({ const Value t48398 = c2_27304; ({ const Value t48399[] = {element(P15_27348, 0.0), element(P15_27348, 1.0)}; invoke(t48398, NM(276), SITE(30547), t48399, uint32_t(2)); }); });
{ double q2_27356 = i_27340;
for (; ({ double t48401 = q2_27356; (t48401 <= e_27341); }); (q2_27356 = (q2_27356 + 1.0))) {
(void)({ const Value t48402 = c2_27304; ({ const Value t48403[] = {add(x02_27298, Value((q2_27356 * num(SP_27300)))), element(Y_27301, q2_27356)}; invoke(t48402, NM(276), SITE(30548), t48403, uint32_t(2)); }); });
} }
(void)({ const Value t48404 = c2_27304; ({ const Value t48405[] = {element(Q6_27349, 0.0), element(Q6_27349, 1.0)}; invoke(t48404, NM(276), SITE(30549), t48405, uint32_t(2)); }); });
(void)({ const Value t48406 = c2_27304; ({ const Value t48407[] = {({ Value t48408 = element(Q6_27349, 0.0); add(t48408, Value((0.4 * num(SP_27300)))); }), ({ Value t48409 = element(Q6_27349, 1.0); add(t48409, Value((h4_27342 * num(element(Q6_27349, 2.0))))); })}; invoke(t48406, NM(276), SITE(30550), t48407, uint32_t(2)); }); });
{ double q2_27357 = e_27341;
for (; ({ double t48411 = q2_27357; (t48411 >= i_27340); }); (q2_27357 = (q2_27357 - 1.0))) {
(void)({ const Value t48412 = c2_27304; ({ const Value t48413[] = {add(x02_27298, Value((q2_27357 * num(SP_27300)))), ({ Value t48414 = element(Y_27301, q2_27357); add(t48414, Value((h4_27342 * f3022(q2_27357, K2_27293, n3_27294, i0_27296)))); })}; invoke(t48412, NM(276), SITE(30551), t48413, uint32_t(2)); }); });
} }
(void)({ const Value t48415 = c2_27304; invoke(t48415, NM(277), SITE(30552), nullptr, uint32_t(0)); });
{ double q2_27358 = i_27340;
for (; ({ double t48417 = q2_27358; (t48417 <= e_27341); }); (q2_27358 = (q2_27358 + 1.0))) {
if (less(({ const Value t48418[] = {get(get(K2_27293, NM(500), SITE(30553)), NM(492), SITE(30554)), add(Value(1812.0), n3_27294), add(i0_27296, Value(q2_27358))}; call(G.hash_268, undefined, t48418, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t48419 = cr_27337; ({ const Value t48420[] = {listed({add(x02_27298, Value((q2_27358 * num(SP_27300)))), element(Y_27301, q2_27358), Value((h4_27342 * ({ Value t48425 = (truthy(({ const bool t48422 = ({ double t48421 = q2_27358; (t48421 == i_27340); }); !t48422 ? Value(t48422) : Value(i_27340); })) ? u_27345 : Value(1.0)); Jmin(num(t48425), num(((({ double t48423 = q2_27358; (t48423 == e_27341); }) && ({ double t48424 = e_27341; (t48424 < (num(N8_27297) - 1.0)); })) ? v_27346 : Value(1.0)))); })))})}; invoke(t48419, NM(2), SITE(30555), t48420, uint32_t(1)); }); });
}
} }
(void)(i_27340 = e_27341);
}
} }
(void)({ const Value t48427 = ({ const Value t48426[] = {dark5_27333, Value((num(F6_27334) * num(tables_27309)))}; call(css12_27305, undefined, t48426, uint32_t(2)); }); set(c2_27304, NM(27), t48427, SITE(30556)); t48427; });
(void)({ const Value t48428 = c2_27304; invoke(t48428, NM(204), SITE(30557), nullptr, uint32_t(0)); });
if (less(z_27295, Value(9000.0), 0)) {
{
(void)({ const Value t48429 = c2_27304; invoke(t48429, NM(119), SITE(30558), nullptr, uint32_t(0)); });
for (Walk t48430(cr_27337); t48430.next();) { const Value t48431 = listOf(t48430.now()); Value x_27359 = element(t48431, 0.0); Value y_27360 = element(t48431, 1.0); Value h4_27361 = element(t48431, 2.0);
{
(void)({ const Value t48432 = c2_27304; ({ const Value t48433[] = {x_27359, add(y_27360, Value((num(h4_27361) * 0.2)))}; invoke(t48432, NM(326), SITE(30559), t48433, uint32_t(2)); }); });
(void)({ const Value t48434 = c2_27304; ({ const Value t48435[] = {add(x_27359, Value(1.0)), add(y_27360, Value((num(h4_27361) * 0.9)))}; invoke(t48434, NM(276), SITE(30560), t48435, uint32_t(2)); }); });
}
}
(void)({ const Value t48438 = ({ const Value t48436[] = {({ const Value t48437[] = {dark5_27333, G.BLACK10_3087, Value(0.4)}; call(mixc18_27306, undefined, t48437, uint32_t(3)); }), Value((0.5 * num(tables_27309)))}; call(css12_27305, undefined, t48436, uint32_t(2)); }); set(c2_27304, NM(289), t48438, SITE(30561)); t48438; });
(void)({ const double t48439 = 0.8; set(c2_27304, NM(290), Value(t48439), SITE(30562)); t48439; });
(void)({ const Value t48440 = c2_27304; invoke(t48440, NM(291), SITE(30563), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48441 = c2_27304; invoke(t48441, NM(119), SITE(30564), nullptr, uint32_t(0)); });
{ double i_27362 = 1.0;
for (; less(Value(i_27362), N8_27297, 0); (i_27362 = (i_27362 + 1.0))) {
for (Walk t48443(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t48443.next();) { const Value t48444 = listOf(t48443.now()); Value u_27363 = element(t48444, 0.0); Value t_27364 = element(t48444, 1.0);
{
Value a2_27365 = f3021(i_27362, T_2_27335); Value b_27366 = f3021((i_27362 - 1.0), T_2_27335);
if ((less(a2_27365, add(u_27363, Value(0.05)), 1) && less(b_27366, add(u_27363, Value(0.05)), 1))) {
{
(void)({ const Value t48445 = c2_27304; ({ const Value t48446[] = {add(x02_27298, Value(((i_27362 - 1.0) * num(SP_27300)))), ({ Value t48447 = element(Y_27301, (i_27362 - 1.0)); add(t48447, Value((((num(b_27366) - num(u_27363)) * sheet10_27332) * m3_27330))); })}; invoke(t48445, NM(326), SITE(30565), t48446, uint32_t(2)); }); });
(void)({ const Value t48448 = c2_27304; ({ const Value t48449[] = {add(x02_27298, Value((i_27362 * num(SP_27300)))), ({ Value t48450 = element(Y_27301, i_27362); add(t48450, Value((((num(a2_27365) - num(u_27363)) * sheet10_27332) * m3_27330))); })}; invoke(t48448, NM(276), SITE(30566), t48449, uint32_t(2)); }); });
}
}
(void)({ t_27364; undefined; });
}
}
} }
(void)({ const Value t48453 = ({ const Value t48451[] = {dark5_27333, Value(({ double t48452 = (0.3 * num(tables_27309)); (t48452 * (1.0 - num(air_27310))); }))}; call(css12_27305, undefined, t48451, uint32_t(2)); }); set(c2_27304, NM(289), t48453, SITE(30567)); t48453; });
(void)({ const double t48454 = Jmax(0.8, (5.0 * m3_27330)); set(c2_27304, NM(290), Value(t48454), SITE(30568)); t48454; });
(void)({ const Value t48455 = c2_27304; invoke(t48455, NM(291), SITE(30569), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w3019(const Call& c) { (void)c;  return Value(f3019(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 99875
Value w3036(const Call& c) { (void)c;   const Value K2_27480 = c.fn->held_()[0]; const Value z_27482 = c.fn->held_()[1];  Value q2_27495 = c[0]; 
return ({ const Value t48679 = K2_27480; ({ const Value t48680[] = {({ const Value t48681 = K2_27480; ({ const Value t48682[] = {({ const Value t48683 = K2_27480; ({ const Value t48684[] = {z_27482, ({ const Value t48685 = get(K2_27480, NM(207), SITE(30742)); ({ const Value t48686[] = {q2_27495}; invoke(t48685, NM(193), SITE(30743), t48686, uint32_t(1)); }); })}; invoke(t48683, NM(372), SITE(30744), t48684, uint32_t(2)); }); }), get(get(K2_27480, NM(207), SITE(30745)), NM(104), SITE(30746)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_27480, NM(207), SITE(30747)), NM(576), SITE(30748)))))))}; invoke(t48681, NM(556), SITE(30749), t48682, uint32_t(3)); }); })}; invoke(t48679, NM(555), SITE(30750), t48680, uint32_t(1)); }); });
}
// rr2 103820
Value f3194(Value n3_28847, Value K2_28765, double i_28769, Box* e_28844) { Globals& G = *now_; 
return ({ const Value t51624[] = {get(get(K2_28765, NM(500), SITE(32392)), NM(492), SITE(32393)), add(Value(2100.0), n3_28847), add(Value((i_28769 * 5.0)), e_28844->v)}; call(G.hash_268, undefined, t51624, uint32_t(3)); });
}
Value w3194(const Call& c) { (void)c; const Value K2_28765 = c.fn->held_()[0]; const double i_28769 = num(c.fn->held_()[1]); Box* e_28844 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3194(c[0], K2_28765, i_28769, e_28844)); }
// function 103918
Value w3207(const Call& c) { Globals& G = *now_; (void)c;   const Value x_28943 = c.fn->held_()[0]; const Value y_28944 = c.fn->held_()[1]; const double m3_28931 = num(c.fn->held_()[2]); const Value ink2_28936 = c.fn->held_()[3];  Value K3_28949 = c[0]; 
return ({ const Value t51788[] = {K3_28949, x_28943, y_28944, Value(m3_28931), ink2_28936}; call(G.pen5_3174, undefined, t51788, uint32_t(5)); });
}
// sodalakes 105106
Value f3209(Value K2_28951) { Globals& G = *now_; 
const Value t51789 = K2_28951; needObject(t51789); Value c2_28952 = get(t51789, NM(186), SITE(32498)); Value css12_28953 = get(t51789, NM(555), SITE(32499)); Value mixc18_28954 = get(t51789, NM(556), SITE(32500)); Value L5_28955 = get(t51789, NM(207), SITE(32501)); Value PX_28956 = get(t51789, NM(592), SITE(32502)); Value PY_28957 = get(t51789, NM(593), SITE(32503)); Value world_28958 = get(t51789, NM(500), SITE(32504)); Value on14_28959 = ({ const Value t51790 = world_28958; ({ const Value t51791[] = {get(K2_28951, NM(103), SITE(32505)), Value(function(w3210, "", 1, {}, 2))}; invoke(t51790, NM(267), SITE(32506), t51791, uint32_t(2)); }); });
if (less(on14_28959, Value(0.1), 0)) {
return undefined;
}
Value H7_28960 = ({ const Value t51792 = get(K2_28951, NM(104), SITE(32507)); ({ const Value t51793[] = {get(K2_28951, NM(103), SITE(32508)), Value(1300.0)}; invoke(t51792, NM(81), SITE(32509), t51793, uint32_t(2)); }); });
(void)({ const Value t51794 = c2_28952; invoke(t51794, NM(35), SITE(32510), nullptr, uint32_t(0)); });
(void)({ const Value t51795 = c2_28952; const Value t51797 = get(t51795, NM(30), SITE(32511)); const double t51798 = (num(t51797) * num(on14_28959)); set(t51795, NM(30), Value(t51798), SITE(32512)); t51798; });
for (Walk t51799(({ const Value t51801[] = {get(world_28958, NM(492), SITE(32513)), get(K2_28951, NM(103), SITE(32514))}; call(G.lakes_3302, undefined, t51801, uint32_t(2)); })); t51799.next();) { const Value t51800 = listOf(t51799.now()); Value cx_28965 = element(t51800, 0.0); Value a2_28966 = element(t51800, 1.0); Value b_28967 = element(t51800, 2.0);
{
Value zc_28968 = add(Value(1000.0), b_28967);
if ((({ Value t51802 = element(f3211(add(cx_28965, Value((num(a2_28966) * 1.2))), zc_28968, PX_28956, PY_28957, H7_28960), 0.0); less(t51802, get(get(K2_28951, NM(476), SITE(32515)), NM(7), SITE(32516)), 0); }) || ({ Value t51803 = element(f3211(Value((num(cx_28965) - (num(a2_28966) * 1.2))), zc_28968, PX_28956, PY_28957, H7_28960), 0.0); less(t51803, get(K2_28951, NM(595), SITE(32517)), 1); }))) {
continue;
}
(void)f3212(1.07, c2_28952, world_28958, cx_28965, a2_28966, zc_28968, b_28967, PX_28956, PY_28957, H7_28960);
(void)({ const Value t51808 = ({ const Value t51804[] = {({ const Value t51805[] = {({ const Value t51806 = L5_28955; ({ const Value t51807[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t51806, NM(193), SITE(32518), t51807, uint32_t(1)); }); }), get(L5_28955, NM(104), SITE(32519)), Value((0.3 * (1.0 - num(get(L5_28955, NM(576), SITE(32520))))))}; call(mixc18_28954, undefined, t51805, uint32_t(3)); })}; call(css12_28953, undefined, t51804, uint32_t(1)); }); set(c2_28952, NM(27), t51808, SITE(32521)); t51808; });
(void)({ const Value t51809 = c2_28952; invoke(t51809, NM(204), SITE(32522), nullptr, uint32_t(0)); });
(void)f3212(1.0, c2_28952, world_28958, cx_28965, a2_28966, zc_28968, b_28967, PX_28956, PY_28957, H7_28960);
Value y02_28970 = element(f3211(cx_28965, add(zc_28968, b_28967), PX_28956, PY_28957, H7_28960), 1.0); Value y12_28971 = element(f3211(cx_28965, Value((num(zc_28968) - num(b_28967))), PX_28956, PY_28957, H7_28960), 1.0); Value g_28972 = ({ const Value t51810 = c2_28952; ({ const Value t51811[] = {Value(0.0), y02_28970, Value(0.0), y12_28971}; invoke(t51810, NM(301), SITE(32523), t51811, uint32_t(4)); }); });
(void)({ const Value t51812 = g_28972; ({ const Value t51813[] = {Value(0.0), ({ const Value t51814[] = {({ const Value t51815[] = {get(L5_28955, NM(579), SITE(32524)), get(L5_28955, NM(13), SITE(32525)), Value(0.3)}; call(mixc18_28954, undefined, t51815, uint32_t(3)); })}; call(css12_28953, undefined, t51814, uint32_t(1)); })}; invoke(t51812, NM(45), SITE(32526), t51813, uint32_t(2)); }); });
(void)({ const Value t51816 = g_28972; ({ const Value t51817[] = {Value(1.0), ({ const Value t51818[] = {({ const Value t51819[] = {({ const Value t51820[] = {get(L5_28955, NM(579), SITE(32527)), get(L5_28955, NM(13), SITE(32528)), Value(0.5)}; call(mixc18_28954, undefined, t51820, uint32_t(3)); }), ({ const Value t51821 = L5_28955; ({ const Value t51822[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t51821, NM(193), SITE(32529), t51822, uint32_t(1)); }); }), Value(0.4)}; call(mixc18_28954, undefined, t51819, uint32_t(3)); })}; call(css12_28953, undefined, t51818, uint32_t(1)); })}; invoke(t51816, NM(45), SITE(32530), t51817, uint32_t(2)); }); });
(void)({ const Value t51823 = g_28972; set(c2_28952, NM(27), t51823, SITE(32531)); t51823; });
(void)({ const Value t51824 = c2_28952; invoke(t51824, NM(204), SITE(32532), nullptr, uint32_t(0)); });
Value pink_28973 = ({ const Value t51825[] = {({ const Value t51826 = L5_28955; ({ const Value t51827[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t51826, NM(193), SITE(32533), t51827, uint32_t(1)); }); }), get(L5_28955, NM(104), SITE(32534)), Value((0.1 + (0.5 * (1.0 - num(get(L5_28955, NM(576), SITE(32535)))))))}; call(mixc18_28954, undefined, t51825, uint32_t(3)); });
{ double j_28980 = 0.0;
for (; (j_28980 < 3.0); (j_28980 = (j_28980 + 1.0))) {
{
(void)({ const Value t51829 = c2_28952; invoke(t51829, NM(119), SITE(32536), nullptr, uint32_t(0)); });
{ double e_28981 = 0.0;
for (; (e_28981 < 190.0); (e_28981 = (e_28981 + 1.0))) {
{
Value u_28982 = ({ const Value t51831[] = {Value(double(i32(num(cx_28965)) | i32(0.0))), Value(j_28980), Value(e_28981)}; call(G.hash_268, undefined, t51831, uint32_t(3)); }); double gz_28983 = ({ double t51833 = (M_PI * ((j_28980 == 2.0) ? (1.12 + (0.76 * num(u_28982))) : (0.1 + (0.8 * num(u_28982))))); (t51833 + (0.004 * std::sin(({ double t51832 = (num(get(K2_28951, NM(502), SITE(32537))) * 0.13); (t51832 + e_28981); })))); }); double q2_28984 = ({ Value t51836 = ({ Value t51834 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t51834, j_28980); }); (num(t51836) - (0.06 * num(({ const Value t51835[] = {Value(e_28981), Value(j_28980), Value(3.0)}; call(G.hash_268, undefined, t51835, uint32_t(3)); })))); }); Value dens_28985 = ({ const Value t51837[] = {get(world_28958, NM(492), SITE(32538)), Value(2515.0), Value(({ double t51838 = (num(u_28982) * 9.0); (t51838 + j_28980); }))}; call(G.noise_269, undefined, t51837, uint32_t(3)); });
if (less(dens_28985, Value((-0.25)), 0)) {
continue;
}
const Value t51840 = listOf(({ Value t51839 = add(cx_28965, Value(((num(a2_28966) * q2_28984) * std::cos(gz_28983)))); f3211(t51839, add(zc_28968, Value(((num(b_28967) * q2_28984) * std::sin(gz_28983)))), PX_28956, PY_28957, H7_28960); })); Value x_28986 = element(t51840, 0.0); Value y_28987 = element(t51840, 1.0);
if ((less(x_28986, Value((num(get(get(K2_28951, NM(476), SITE(32539)), NM(7), SITE(32540))) - 4.0)), 0) || less(x_28986, add(get(K2_28951, NM(595), SITE(32541)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t51841 = c2_28952; ({ const Value t51842[] = {Value((num(x_28986) - 1.7)), Value((num(y_28987) - 1.6)), Value(3.4), Value(1.7)}; invoke(t51841, NM(120), SITE(32542), t51842, uint32_t(4)); }); });
}
} }
(void)({ const Value t51844 = ({ const Value t51843[] = {pink_28973, Value((0.9 - (0.2 * j_28980)))}; call(css12_28953, undefined, t51843, uint32_t(2)); }); set(c2_28952, NM(27), t51844, SITE(32543)); t51844; });
(void)({ const Value t51845 = c2_28952; invoke(t51845, NM(204), SITE(32544), nullptr, uint32_t(0)); });
}
} }
if (less(get(L5_28955, NM(606), SITE(32545)), Value(0.05), 1)) {
{
(void)f3212(0.98, c2_28952, world_28958, cx_28965, a2_28966, zc_28968, b_28967, PX_28956, PY_28957, H7_28960);
(void)({ const Value t51847 = ({ const Value t51846[] = {get(L5_28955, NM(49), SITE(32546)), Value((0.06 * num(get(L5_28955, NM(606), SITE(32547)))))}; call(css12_28953, undefined, t51846, uint32_t(2)); }); set(c2_28952, NM(27), t51847, SITE(32548)); t51847; });
(void)({ const Value t51848 = c2_28952; invoke(t51848, NM(204), SITE(32549), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t51849 = c2_28952; invoke(t51849, NM(40), SITE(32550), nullptr, uint32_t(0)); });
return undefined;
}
// function 105524
Value w3253(const Call& c) { (void)c;   const Value K2_29332 = c.fn->held_()[0];  Value q2_29335 = c[0]; 
return Value(((equal(get(q2_29335, NM(83), SITE(32904)), TX(492)) && ({ double t52598 = (num(get(q2_29335, NM(103), SITE(32905))) - 700.0); less(Value(t52598), get(K2_29332, NM(103), SITE(32906)), 0); })) && ({ Value t52599 = add(get(q2_29335, NM(101), SITE(32907)), Value(700.0)); less(t52599, get(K2_29332, NM(103), SITE(32908)), 1); })));
}
// at19 111202
Value f3290(double n3_29777, Value f3_29778, Value K2_29770, Value o_29771, Value z_29772, Value H7_29773) { 
return f2757(K2_29770, o_29771, z_29772, H7_29773, n3_29777, Value(function(w3291, "", 4, {f3_29778}, 2)));
}
// r4 111721
Value f3321(double e_30009, Value world_29989, Value n3_29980, Box* i_30003) { Globals& G = *now_; 
return ({ const Value t53940[] = {get(world_29989, NM(492), SITE(33729)), Value(((1750.0 + e_30009) + (num(n3_29980) * 7.0))), i_30003->v}; call(G.hash_268, undefined, t53940, uint32_t(3)); });
}
// function 116689
Value w3411(const Call& c) { (void)c;     Value v2_30802 = c[0]; 
return Value((num(v2_30802) * 0.7));
}
// function 117365
Value w3481(const Call& c) { (void)c;   const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; const double S44_31154 = num(c.fn->held_()[2]); const Value st6_31140 = c.fn->held_()[3];   
return f3448(K2_31138, Q6_31139, 41.4, 1.3, 8.0, (0.55 * S44_31154), 3.0, st6_31140);
}
// works 117468
Value f3501(Value K2_31317, Value Q6_31318, Value U2_31319) { 
const Value t57066 = K2_31317; needObject(t57066); Value time_31320 = get(t57066, NM(502), SITE(35610)); Value out10_31321 = Value(array());
(void)({ const Value t57067 = U2_31319; ({ const Value t57068[] = {Value(56.0), Value(26.0), Value(function(w3502, "", 2, {U2_31319, out10_31321, K2_31317, Q6_31318}, 2))}; invoke(t57067, NM(1735), SITE(35611), t57068, uint32_t(3)); }); });
(void)({ const Value t57069 = U2_31319; ({ const Value t57070[] = {Value(58.0), Value(34.0), Value(function(w3506, "", 2, {U2_31319, out10_31321, K2_31317, Q6_31318}, 2))}; invoke(t57069, NM(1735), SITE(35612), t57070, uint32_t(3)); }); });
(void)({ const Value t57071 = out10_31321; ({ const Value t57072[] = {listed({Value(58.2), Value(function(w3508, "", 0, {K2_31317, Q6_31318, U2_31319}, 2))}), listed({Value(48.0), Value(function(w3509, "", 0, {K2_31317, Q6_31318}, 2))}), listed({Value(51.4), Value(function(w3510, "", 0, {K2_31317, Q6_31318}, 2))})}; invoke(t57071, NM(2), SITE(35613), t57072, uint32_t(3)); }); });
return out10_31321;
}
Value w3501(const Call& c) { (void)c;  return Value(f3501(c[0], c[1], c[2])); }
// streetGlass 118318
Value f3583(Value K2_31918) { Globals& G = *now_; 
for (Walk t58598(({ const Value t58599[] = {get(K2_31918, NM(500), SITE(36513)), Value((num(get(K2_31918, NM(103), SITE(36514))) - 3200.0)), add(get(K2_31918, NM(103), SITE(36515)), Value(3200.0))}; call(G.domesNear_3617, undefined, t58599, uint32_t(3)); })); t58598.next();) { Value d_31919 = t58598.now();
{
Value Q6_31920 = ({ const Value t58600[] = {get(K2_31918, NM(500), SITE(36516)), d_31919}; call(G.domePlace_3689, undefined, t58600, uint32_t(2)); }); const Value t58602 = listOf(({ const Value t58601[] = {K2_31918, Value(60.0), Value(60.0)}; call(G.span3_3681, undefined, t58601, uint32_t(3)); })); Value x02_31921 = element(t58602, 0.0); Value x12_31922 = element(t58602, 1.0);
if ((less(get(d_31919, NM(101), SITE(36517)), x02_31921, 1) && less(get(d_31919, NM(103), SITE(36518)), x12_31922, 0))) {
(void)f3455(K2_31918, Q6_31920);
}
(void)f3571(K2_31918, Q6_31920, TX(132));
}
}
return undefined;
}
// function 120340
Value w3683(const Call& c) { (void)c;   const Value a2_32650 = c.fn->held_()[0]; const Value b_32651 = c.fn->held_()[1]; const double H7_32655 = num(c.fn->held_()[2]);  Value u_32658 = c[0]; 
return listed({listed({add(a2_32650, Value(((num(b_32651) - num(a2_32650)) * num(u_32658)))), Value(0.3)}), listed({add(a2_32650, Value(((num(b_32651) - num(a2_32650)) * num(u_32658)))), Value((H7_32655 - 0.12))})});
}
// function 120698
Value w3713(const Call& c) { (void)c;   const Value X_32908 = c.fn->held_()[0];  Value b_32924 = c[0]; 
return Value(((equal(get(b_32924, NM(83), SITE(37814)), TX(495)) && less(X_32908, Value((num(get(b_32924, NM(103), SITE(37815))) - 3.0)), 1)) && less(X_32908, add(get(b_32924, NM(101), SITE(37816)), Value(3.0)), 0)));
}
// street5 122649
Value f3787(Value K2_33477, double Z7_33478, double G22_33479, Value looks_33480, Value draw5_33481, Value o_33482) { Globals& G = *now_; if (missing(o_33482)) o_33482 = Value(object()); 
const Value t61812 = K2_33477; needObject(t61812); Value world_33483 = get(t61812, NM(500), SITE(38485)); Value box11_33484 = get(t61812, NM(476), SITE(38486)); Value right2_33485 = get(t61812, NM(595), SITE(38487)); Value PX_33486 = get(t61812, NM(592), SITE(38488)); Value PY_33487 = get(t61812, NM(593), SITE(38489)); Value f3_33488 = get(t61812, NM(116), SITE(38490)); Value dz_33489 = get(t61812, NM(587), SITE(38491)); Value s2_33490 = get(t61812, NM(103), SITE(38492)); Value around2_33491 = get(t61812, NM(450), SITE(38493)); Value clearOf_33492 = get(t61812, NM(598), SITE(38494)); Value c2_33493 = get(t61812, NM(186), SITE(38495)); double m3_33494 = (num(f3_33488) / num(add(Value(Z7_33478), dz_33489))); double a2_33495 = (std::floor(((num(s2_33490) - ((({ Value t61814 = ({ const Value t61813[] = {s2_33490, Value(Z7_33478)}; call(PX_33486, undefined, t61813, uint32_t(2)); }); (num(t61814) - num(get(box11_33484, NM(7), SITE(38496)))); }) + 30.0) / m3_33494)) / G22_33479)) - 1.0); double b_33496 = std::ceil((num(add(s2_33490, Value((((num(right2_33485) - num(({ const Value t61815[] = {s2_33490, Value(Z7_33478)}; call(PX_33486, undefined, t61815, uint32_t(2)); }))) + 30.0) / m3_33494)))) / G22_33479)); Value ink2_33497 = ({ const Value t61816 = K2_33477; ({ const Value t61817[] = {get(K2_33477, NM(49), SITE(38497)), Value(0.5)}; invoke(t61816, NM(555), SITE(38498), t61817, uint32_t(2)); }); }); Value B14_33498 = get(get(get(K2_33477, NM(500), SITE(38499)), NM(104), SITE(38500)), NM(1183), SITE(38501)); Value sights9_33499 = ({ const Value t61818 = around2_33491; ({ const Value t61819[] = {Value(function(w3788, "", 1, {}, 2))}; invoke(t61818, NM(70), SITE(38502), t61819, uint32_t(1)); }); });
(void)({ const double t61820 = 0.8; set(c2_33493, NM(290), Value(t61820), SITE(38503)); t61820; });
for (Walk t61821(({ const Value t61824 = ({ const Value t61822 = global(NM(122), SITE(38504)); ({ const Value t61823[] = {made(SHAPE(6), {Value(((b_33496 - a2_33495) + 1.0))}), Value(function(w3789, "", 2, {Value(a2_33495)}, 2))}; invoke(t61822, NM(123), SITE(38505), t61823, uint32_t(2)); }); }); ({ const Value t61825[] = {Value(function(w3790, "", 2, {Value(G22_33479), s2_33490}, 2))}; invoke(t61824, NM(78), SITE(38506), t61825, uint32_t(1)); }); })); t61821.next();) { Value i_33505 = t61821.now();
{
double X_33506 = (num(i_33505) * G22_33479); double mid6_33507 = (X_33506 + (G22_33479 / 2.0)); Value l_33508 = ({ const Value t61826[] = {K2_33477, Value(mid6_33507)}; call(G.lookAt2_3961, undefined, t61826, uint32_t(2)); });
if (truthy(({ const Value t61839 = ({ const bool t61833 = ((!truthy(l_33508) || !truthy(({ const Value t61827 = looks_33480; ({ const Value t61828[] = {get(l_33508, NM(256), SITE(38507))}; invoke(t61827, NM(443), SITE(38508), t61828, uint32_t(1)); }); }))) || !truthy(({ const Value t61829[] = {Value(mid6_33507), Value(((G22_33479 / 2.0) + 9.0))}; call(clearOf_33492, undefined, t61829, uint32_t(2)); }))); t61833 ? Value(t61833) : ({ const bool t61832 = !truthy(get(o_33482, NM(292), SITE(38509))); !t61832 ? Value(t61832) : ({ const Value t61830 = sights9_33499; ({ const Value t61831[] = {Value(function(w3791, "", 1, {Value(mid6_33507), B14_33498, Value(G22_33479)}, 2))}; invoke(t61830, NM(73), SITE(38510), t61831, uint32_t(1)); }); }); }); }); truthy(t61839) ? t61839 : ({ Value t61835; t61835 = ({ const Value t61836 = o_33482; const Value t61837 = get(t61836, NM(1757), SITE(38511)); if (t61837.none()) goto L61834; ({ const Value t61838[] = {Value(mid6_33507), l_33508}; call(t61837, t61836, t61838, uint32_t(2)); }); }); L61834: t61835; }); }))) {
continue;
}
Value H7_33509 = ((Z7_33478 < 52.0) ? ({ const Value t61840 = world_33483; ({ const Value t61841[] = {Value(mid6_33507)}; invoke(t61840, NM(42), SITE(38512), t61841, uint32_t(1)); }); }) : Value(({ Value t61846 = ({ const Value t61842 = world_33483; ({ const Value t61843[] = {Value(mid6_33507)}; invoke(t61842, NM(42), SITE(38513), t61843, uint32_t(1)); }); }); Jmin(num(t61846), num(add(({ const Value t61844 = get(K2_33477, NM(104), SITE(38514)); ({ const Value t61845[] = {Value(mid6_33507), Value(Z7_33478)}; invoke(t61844, NM(81), SITE(38515), t61845, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t61847[] = {K2_33477, ({ const Value t61848[] = {K2_33477, ({ const Value t61849[] = {Value(X_33506), Value(Z7_33478)}; call(PX_33486, undefined, t61849, uint32_t(2)); }), add(({ const Value t61850[] = {H7_33509, Value(Z7_33478)}; call(PY_33487, undefined, t61850, uint32_t(2)); }), Value(1.0)), Value(m3_33494), ink2_33497}; call(G.pen6_3895, undefined, t61848, uint32_t(5)); }), Value(function(w3792, "", 1, {world_33483, Value(Z7_33478), i_33505}, 2)), i_33505, Value(G22_33479), Value(X_33506), l_33508}; call(draw5_33481, undefined, t61847, uint32_t(7)); });
}
}
return undefined;
}
// r4 122804
Value f3797(Value e_33573, Value sd_33521, Value z_33540, Box* i_33544) { Globals& G = *now_; 
return ({ const Value t61956[] = {sd_33521, add(add(Value(4300.0), z_33540), e_33573), i_33544->v}; call(G.hash_268, undefined, t61956, uint32_t(3)); });
}
Value w3797(const Call& c) { (void)c; const Value sd_33521 = c.fn->held_()[0]; const Value z_33540 = c.fn->held_()[1]; Box* i_33544 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3797(c[0], sd_33521, z_33540, i_33544)); }
// function 122832
Value w3803(const Call& c) { (void)c;   const Value css12_33589 = c.fn->held_()[0]; const Value mixc18_33590 = c.fn->held_()[1]; const Value tone3_33591 = c.fn->held_()[2]; const Value z_33579 = c.fn->held_()[3]; const Value L5_33588 = c.fn->held_()[4]; const double dim15_33597 = num(c.fn->held_()[5]);  Value q2_33610 = c[0]; 
return ({ const Value t62114[] = {({ const Value t62115[] = {({ const Value t62116[] = {z_33579, ({ const Value t62117 = L5_33588; ({ const Value t62118[] = {q2_33610}; invoke(t62117, NM(193), SITE(38713), t62118, uint32_t(1)); }); })}; call(tone3_33591, undefined, t62116, uint32_t(2)); }), get(L5_33588, NM(104), SITE(38714)), Value(dim15_33597)}; call(mixc18_33590, undefined, t62115, uint32_t(3)); })}; call(css12_33589, undefined, t62114, uint32_t(1)); });
}
// ok2 123522
bool f3880(Value X_34131, Value K2_34108) { Globals& G = *now_; 
return equal(({ Value t63553; t63553 = ({ const Value t63555 = ({ const Value t63554[] = {K2_34108, X_34131}; call(G.lookAt2_3961, undefined, t63554, uint32_t(2)); }); if (t63555.none()) goto L63552; get(t63555, NM(256), SITE(39314)); }); L63552: t63553; }), TX(2392));
}
// function 123978
Value w3924(const Call& c) { (void)c;   const double x_34404 = num(c.fn->held_()[0]); const double w_34405 = num(c.fn->held_()[1]); const double y_34413 = num(c.fn->held_()[2]);  Value __34418 = c[0]; Value e_34419 = c[1]; 
return listed({listed({Value(((x_34404 - (w_34405 * 0.43)) + ((num(e_34419) * w_34405) * 0.172))), Value(y_34413)}), listed({Value(((x_34404 - (w_34405 * 0.43)) + ((num(e_34419) * w_34405) * 0.172))), Value((y_34413 + (w_34405 * 0.13)))})});
}
// function 124027
Value w3929(const Call& c) { (void)c;   const double a2_34433 = num(c.fn->held_()[0]); const double w_34434 = num(c.fn->held_()[1]);  Value __34455 = c[0]; Value e_34456 = c[1]; 
return listed({listed({Value(((a2_34433 + 0.5) + ((num(e_34456) * w_34434) * 0.055))), Value(0.0)}), listed({Value(((a2_34433 + 0.62) + ((num(e_34456) * w_34434) * 0.055))), Value(1.0)})});
}
// stationfront 124397
Value f3953(Value K2_34641, Value i_34642, Value T6_34643) { Globals& G = *now_; 
Value P15_34644 = ({ const Value t64864[] = {K2_34641, T6_34643}; call(G.at10_4012, undefined, t64864, uint32_t(2)); }); Value f3_34645 = ({ const Value t64865[] = {K2_34641}; call(G.near6_3171, undefined, t64865, uint32_t(1)); }); const Value t64866 = K2_34641; needObject(t64866); Value L5_34646 = get(t64866, NM(207), SITE(39967)); Value s2_34647 = get(i_34642, NM(492), SITE(39968)); Value wall6_34648 = ({ const Value t64867[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_34645, undefined, t64867, uint32_t(1)); }); Value band7_34649 = ({ const Value t64868[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_34645, undefined, t64868, uint32_t(1)); }); Value slate_34650 = ({ const Value t64869[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_34645, undefined, t64869, uint32_t(1)); });
(void)({ const Value t64870 = P15_34644; ({ const Value t64871[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall6_34648}; invoke(t64870, NM(476), SITE(39969), t64871, uint32_t(5)); }); });
for (Walk t64872(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t64872.next();) { Value y_34652 = t64872.now();
(void)({ const Value t64873 = P15_34644; ({ const Value t64874[] = {Value((-26.0)), y_34652, Value(52.0), Value(0.4), band7_34649, Value(false)}; invoke(t64873, NM(476), SITE(39970), t64874, uint32_t(6)); }); });
}
(void)({ const Value t64875[] = {K2_34641, P15_34644, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_34647, made(SHAPE(618), {Value(0.4), Value(0.7)})}; call(G.panes4_3911, undefined, t64875, uint32_t(10)); });
(void)({ const Value t64876 = P15_34644; ({ const Value t64877[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_34650}; invoke(t64876, NM(562), SITE(39971), t64877, uint32_t(2)); }); });
for (Walk t64878(listed({Value((-19.0)), Value(19.0)})); t64878.next();) { Value x_34653 = t64878.now();
{
(void)({ const Value t64879 = P15_34644; ({ const Value t64880[] = {Value((num(x_34653) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall6_34648}; invoke(t64879, NM(476), SITE(39972), t64880, uint32_t(5)); }); });
for (Walk t64881(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t64881.next();) { Value y_34654 = t64881.now();
(void)({ const Value t64882 = P15_34644; ({ const Value t64883[] = {Value((num(x_34653) - 5.6)), y_34654, Value(11.2), Value(0.4), band7_34649, Value(false)}; invoke(t64882, NM(476), SITE(39973), t64883, uint32_t(6)); }); });
}
(void)({ const Value t64884[] = {K2_34641, P15_34644, Value((num(x_34653) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_34647, x_34653), made(SHAPE(618), {Value(0.5), Value(0.66)})}; call(G.panes4_3911, undefined, t64884, uint32_t(10)); });
(void)({ const Value t64885 = P15_34644; ({ const Value t64886[] = {listed({listed({Value((num(x_34653) - 5.8)), Value(15.0)}), listed({Value((num(x_34653) - 5.4)), Value(19.0), Value((num(x_34653) - 1.6)), Value(20.6)}), listed({add(x_34653, Value(1.6)), Value(20.6)}), listed({add(x_34653, Value(5.4)), Value(19.0), add(x_34653, Value(5.8)), Value(15.0)})}), slate_34650}; invoke(t64885, NM(747), SITE(39974), t64886, uint32_t(2)); }); });
(void)({ const Value t64887 = P15_34644; ({ const Value t64888[] = {Value((num(x_34653) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_34649}; invoke(t64887, NM(476), SITE(39975), t64888, uint32_t(5)); }); });
(void)({ const Value t64889 = P15_34644; ({ const Value t64890[] = {listed({listed({Value((num(x_34653) - 1.6)), Value(22.0)}), listed({x_34653, Value(24.4)}), listed({add(x_34653, Value(1.6)), Value(22.0)})}), slate_34650}; invoke(t64889, NM(562), SITE(39976), t64890, uint32_t(2)); }); });
}
}
(void)({ const Value t64891 = P15_34644; ({ const Value t64892[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall6_34648}; invoke(t64891, NM(476), SITE(39977), t64892, uint32_t(5)); }); });
(void)({ const Value t64893 = P15_34644; ({ const Value t64894[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_34650}; invoke(t64893, NM(562), SITE(39978), t64894, uint32_t(2)); }); });
(void)({ const Value t64895 = P15_34644; ({ const Value t64896[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t64897 = K2_34641; ({ const Value t64898[] = {({ const Value t64899 = K2_34641; ({ const Value t64900[] = {({ const Value t64901 = L5_34646; ({ const Value t64902[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t64901, NM(193), SITE(39979), t64902, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t64903[] = {K2_34641}; call(G.eve3_3904, undefined, t64903, uint32_t(1)); })}; invoke(t64899, NM(556), SITE(39980), t64900, uint32_t(3)); }); })}; invoke(t64897, NM(555), SITE(39981), t64898, uint32_t(1)); }); })}; invoke(t64895, NM(349), SITE(39982), t64896, uint32_t(4)); }); });
Value h4_34651 = ({ const Value t64904[] = {K2_34641}; call(G.hourOf_3893, undefined, t64904, uint32_t(1)); });
(void)({ const Value t64905 = P15_34644; ({ const Value t64906[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t64907 = (num(h4_34651) / 12.0); (t64907 * G.TAU54_3883); })) * 0.6)), Value((11.0 + (std::cos(({ double t64908 = (num(h4_34651) / 12.0); (t64908 * G.TAU54_3883); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t64909 = Jmod(num(h4_34651), 1.0); (t64909 * G.TAU54_3883); })) * 0.95)), Value((11.0 + (std::cos(({ double t64910 = Jmod(num(h4_34651), 1.0); (t64910 * G.TAU54_3883); })) * 0.95)))})})}), ({ const Value t64911[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_34645, undefined, t64911, uint32_t(1)); }), Value(1.4)}; invoke(t64905, NM(210), SITE(39983), t64906, uint32_t(3)); }); });
(void)({ const Value t64912 = P15_34644; ({ const Value t64913[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t64914[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_34645, undefined, t64914, uint32_t(1)); })}; invoke(t64912, NM(476), SITE(39984), t64913, uint32_t(5)); }); });
(void)({ const Value t64915 = P15_34644; ({ const Value t64916[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t64917 = K2_34641; ({ const Value t64918[] = {({ const Value t64919 = K2_34641; ({ const Value t64920[] = {({ const Value t64921 = L5_34646; ({ const Value t64922[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t64921, NM(193), SITE(39985), t64922, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t64923[] = {K2_34641}; call(G.eve3_3904, undefined, t64923, uint32_t(1)); })))))}; invoke(t64919, NM(556), SITE(39986), t64920, uint32_t(3)); }); })}; invoke(t64917, NM(555), SITE(39987), t64918, uint32_t(1)); }); })}; invoke(t64915, NM(476), SITE(39988), t64916, uint32_t(5)); }); });
(void)({ const Value t64924[] = {K2_34641, P15_34644, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t64926 = listed({TX(2490), TX(2491), TX(2492)}); element(t64926, ({ const Value t64925[] = {s2_34647, Value(3.0)}; call(G.mod2_3958, undefined, t64925, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(612), {Value(0.9)})}; call(G.plate5_3910, undefined, t64924, uint32_t(9)); });
if (less(({ const Value t64927[] = {K2_34641}; call(G.eve3_3904, undefined, t64927, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t64928(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t64928.next();) { Value x_34655 = t64928.now();
(void)({ const Value t64929[] = {K2_34641, P15_34644, Value((num(x_34655) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3909, undefined, t64929, uint32_t(8)); });
}
}
{ double e_34656 = 0.0;
for (; (e_34656 < 3.0); (e_34656 = (e_34656 + 1.0))) {
(void)({ const Value t64931[] = {K2_34641, Value(({ double t64932 = (num(get(i_34642, NM(103), SITE(39989))) - 14.0); (t64932 - (e_34656 * 5.4)); })), Value((num(get(i_34642, NM(493), SITE(39990))) - 3.4)), TX(2493), Value(1.0), add(s2_34647, Value(e_34656))}; call(G.park3_4015, undefined, t64931, uint32_t(6)); });
} }
if ((less(h4_34651, Value(5.0), 1) || less(h4_34651, Value(1.0), 0))) {
{ double e_34657 = 0.0;
for (; (e_34657 < 5.0); (e_34657 = (e_34657 + 1.0))) {
(void)({ const Value t64934[] = {K2_34641, add(get(i_34642, NM(103), SITE(39991)), Value(6.0)), Value((num(get(i_34642, NM(493), SITE(39992))) - 0.8)), Value(({ double t64935 = (num(s2_34647) * 7.0); (t64935 + e_34657); })), Value(40.0), Value((1.1 + (0.08 * e_34657))), made(SHAPE(181), {(truthy(double(i32(e_34657) & i32(1.0))) ? TX(511) : ({ 0.0; undefined; }))})}; call(G.goes_4016, undefined, t64934, uint32_t(7)); });
} }
}
return undefined;
}
Value w3953(const Call& c) { (void)c;  return Value(f3953(c[0], c[1], c[2])); }
// function 124689
Value w3972(const Call& c) { (void)c;     Value __34865 = c[0]; Value k_34866 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_34866) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_34866) * 17.0) / 11.0))), Value(2.8)})});
}
// f3 124812
Value f3985(Value q2_34962, Value K2_34948, Value o_34952) { 
return ({ const Value t65879 = K2_34948; ({ const Value t65880[] = {({ const Value t65881 = K2_34948; ({ const Value t65882[] = {({ const Value t65883 = K2_34948; ({ const Value t65884[] = {get(o_34952, NM(493), SITE(40455)), ({ const Value t65885 = get(K2_34948, NM(207), SITE(40456)); ({ const Value t65886[] = {q2_34962}; invoke(t65885, NM(193), SITE(40457), t65886, uint32_t(1)); }); })}; invoke(t65883, NM(372), SITE(40458), t65884, uint32_t(2)); }); }), get(get(K2_34948, NM(207), SITE(40459)), NM(104), SITE(40460)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_34948, NM(207), SITE(40461)), NM(576), SITE(40462)))))))}; invoke(t65881, NM(556), SITE(40463), t65882, uint32_t(3)); }); })}; invoke(t65879, NM(555), SITE(40464), t65880, uint32_t(1)); }); });
}
// function 125935
Value w4004(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_35118 = c.fn->held_()[0];  Value X_35125 = c[0]; 
return ({ const Value t66259[] = {K2_35118, X_35125}; call(G.deckAt2_4043, undefined, t66259, uint32_t(2)); });
}
// walls 128946
Value f4022(Value c2_35285, double W9_35286, double H7_35287, double k_35288, double k2_35289, Value m3_35290, double ox_35291, double oy_35292) { 
Value d_35293 = get(({ const Value t66596 = c2_35285; ({ const Value t66597[] = {Value(0.0), Value(0.0), Value(W9_35286), Value(H7_35287)}; invoke(t66596, NM(242), SITE(40880), t66597, uint32_t(4)); }); }), NM(235), SITE(40881)); double step5_35294 = Jmax(1.0, Jround(((k_35288 * num(m3_35290)) * 0.5))); double foot8_35295 = std::floor(Jmin((H7_35287 - 1.0), Jround((oy_35292 * k2_35289)))); Value top3_35296 = Value(array()); Value out10_35297 = Value(array());
{ double x_35303 = 0.0;
for (; (x_35303 < W9_35286); (void)(x_35303 = (x_35303 + step5_35294))) {
{
double y_35304 = 0.0;
while (((y_35304 < foot8_35295) && less(element(d_35293, ((({ double t66599 = (y_35304 * W9_35286); (t66599 + x_35303); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_35304 = (y_35304 + 1.0));
}
double full_35305 = 0.0;
{ double e_35307 = y_35304;
for (; (e_35307 < foot8_35295); (void)(e_35307 = (e_35307 + 4.0))) {
if (less(element(d_35293, ((({ double t66601 = (e_35307 * W9_35286); (t66601 + x_35303); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_35305 = (full_35305 + 1.0));
}
} }
bool solid3_35306 = ({ double t66602 = (full_35305 * 4.0); (t66602 > ((foot8_35295 - y_35304) * 0.8)); });
(void)({ const Value t66603 = top3_35296; ({ const Value t66604[] = {Value((solid3_35306 ? (((foot8_35295 - y_35304) / k2_35289) / num(m3_35290)) : 0.0))}; invoke(t66603, NM(2), SITE(40882), t66604, uint32_t(1)); }); });
}
} }
Value raw_35298 = ({ const Value t66605 = top3_35296; invoke(t66605, NM(74), SITE(40883), nullptr, uint32_t(0)); }); double n3_35299 = Jmax(2.0, Jround((((2.6 * k_35288) * num(m3_35290)) / step5_35294))); Value low9_35300 = ({ const Value t66606 = top3_35296; ({ const Value t66607[] = {Value(function(w4023, "", 2, {Value(n3_35299), top3_35296}, 2))}; invoke(t66606, NM(16), SITE(40884), t66607, uint32_t(1)); }); });
{ double i_35312 = 0.0;
for (; ({ double t66609 = i_35312; less(Value(t66609), lengthOf(top3_35296, SITE(40885)), 0); }); (i_35312 = (i_35312 + 1.0))) {
{
double v_35313 = 0.0;
{ double e_35314 = Jmax(0.0, ((i_35312 - n3_35299) + 1.0));
for (; ({ double t66611 = e_35314; (t66611 <= i_35312); }); (e_35314 = (e_35314 + 1.0))) {
(void)(v_35313 = ({ double t66612 = v_35313; Jmax(t66612, num(element(low9_35300, e_35314))); }));
} }
(void)({ double t66614 = i_35312; ({ const double t66613 = v_35313; put(top3_35296, Value(t66614), Value(t66613)); t66613; }); });
}
} }
Value thin4_35301 = Value(array());
{ double i_35315 = 0.0;
for (; ({ double t66616 = i_35315; less(Value(t66616), lengthOf(raw_35298, SITE(40886)), 0); }); (i_35315 = (i_35315 + 1.0))) {
if ((less(element(raw_35298, i_35315), Value(3.5), 1) && less(element(top3_35296, i_35315), Value(2.0), 0))) {
{
double e_35316 = i_35315;
while (((({ double t66617 = (e_35316 + 1.0); less(Value(t66617), lengthOf(raw_35298, SITE(40887)), 0); }) && less(element(raw_35298, (e_35316 + 1.0)), Value(3.5), 1)) && less(element(top3_35296, (e_35316 + 1.0)), Value(2.0), 0))) {
(e_35316 = (e_35316 + 1.0));
}
(void)({ const Value t66618 = thin4_35301; ({ const Value t66619[] = {listed({Value(((((((({ double t66620 = i_35315; (t66620 + e_35316); }) + 1.0) / 2.0) * step5_35294) / k_35288) - ox_35291) / num(m3_35290))), ({ const Value t66621 = global(NM(14), SITE(40888)); ({ Arr* t66622 = array(1); spread(t66622, ({ const Value t66623 = raw_35298; ({ const Value t66624[] = {Value(i_35315), Value((e_35316 + 1.0))}; invoke(t66623, NM(74), SITE(40889), t66624, uint32_t(2)); }); })); const Value t66622r = invoke(t66621, NM(130), SITE(40890), t66622->a, uint32_t(t66622->n)); keep(t66622); t66622r; }); })})}; invoke(t66618, NM(2), SITE(40891), t66619, uint32_t(1)); }); });
(void)(i_35315 = e_35316);
}
}
} }
(void)({ const Value t66626 = made(SHAPE(649), {Value(((-ox_35291) / num(m3_35290))), Value(((step5_35294 / k_35288) / num(m3_35290))), ({ const Value t66625 = top3_35296; invoke(t66625, NM(74), SITE(40892), nullptr, uint32_t(0)); }), thin4_35301}); set(out10_35297, NM(688), t66626, SITE(40893)); t66626; });

{ double i_35331 = 1.0;
for (; ({ double t66628 = i_35331; less(Value(t66628), lengthOf(top3_35296, SITE(40894)), 0); }); (i_35331 = (i_35331 + 1.0))) {
for (Walk t66629(listed({Value(1.0), Value((-1.0))})); t66629.next();) { Value s2_35332 = t66629.now();
{
Value a2_35333 = (less(s2_35332, Value(0.0), 1) ? element(top3_35296, (i_35331 - 1.0)) : element(top3_35296, i_35331)); Value b_35334 = (less(s2_35332, Value(0.0), 1) ? element(top3_35296, i_35331) : element(top3_35296, (i_35331 - 1.0)));
if ((((num(b_35334) - num(a2_35333)) < 1.6) || less(b_35334, Value(2.5), 0))) {
continue;
}
double x_35335 = Jmin((W9_35286 - 1.0), Jmax(0.0, ((less(s2_35332, Value(0.0), 1) ? (i_35331 + 1.0) : (i_35331 - 2.0)) * step5_35294)));
Value up6_35336 = f4024(x_35335, s2_35332, 3.4, (num(b_35334) * 0.85), k_35288, m3_35290, k2_35289, foot8_35295, W9_35286, d_35293);
if (truthy(f4025(up6_35336))) {
continue;
}
Value l0_35338 = f4024(x_35335, s2_35332, 0.7, 2.5, k_35288, m3_35290, k2_35289, foot8_35295, W9_35286, d_35293); Value low10_35340 = (truthy(({ const bool t66638 = !truthy(up6_35336); t66638 ? Value(t66638) : ({ const Value t66637 = ({ const Value t66631 = l0_35338; !truthy(t66631) ? t66631 : Value(({ Value t66630 = f4026(l0_35338); less(t66630, add(f4026(up6_35336), Value(20.0)), 1); })); }); !truthy(t66637) ? t66637 : Value((({ Value t66636 = ({ const Value t66632 = global(NM(14), SITE(40895)); ({ Arr* t66633 = array(1); spread(t66633, l0_35338); const Value t66633r = invoke(t66632, NM(130), SITE(40896), t66633->a, uint32_t(t66633->n)); keep(t66633); t66633r; }); }); (num(t66636) - num(({ const Value t66634 = global(NM(14), SITE(40897)); ({ Arr* t66635 = array(1); spread(t66635, l0_35338); const Value t66635r = invoke(t66634, NM(134), SITE(40898), t66635->a, uint32_t(t66635->n)); keep(t66635); t66635r; }); }))); }) < 90.0)); }); })) ? l0_35338 : up6_35336);
if (truthy(low10_35340)) {
(void)({ const Value t66639 = out10_35297; ({ const Value t66640[] = {listed({Value(((((i_35331 * step5_35294) / k_35288) - ox_35291) / num(m3_35290))), b_35334, ({ const Value t66641 = up6_35336; truthy(t66641) ? t66641 : low10_35340; }), s2_35332, low10_35340})}; invoke(t66639, NM(2), SITE(40899), t66640, uint32_t(1)); }); });
}
}
}
} }
return out10_35297;
}
// function 129403
Value w4082(const Call& c) { (void)c;   const Value p_35772 = c.fn->held_()[0]; const Value sc_35764 = c.fn->held_()[1]; const Value s2_35769 = c.fn->held_()[2];  Value side8_35789 = c[0]; 
Value o_35790 = (less(side8_35789, Value(0.0), 0) ? get(p_35772, NM(1784), SITE(41225)) : get(p_35772, NM(1788), SITE(41226)));
return ({ const Value t67271 = sc_35764; ({ const Value t67272[] = {p_35772, side8_35789, o_35790, s2_35769}; invoke(t67271, NM(1264), SITE(41227), t67272, uint32_t(4)); }); });
}
// tone3 129798
Value f4147(Value e_36162, Value k_36163, Value sc_36108) { Globals& G = *now_; 
return ({ const Value t68021[] = {({ const Value t68022 = sc_36108; ({ const Value t68023[] = {get(k_36163, NM(186), SITE(41854))}; invoke(t68022, NM(584), SITE(41855), t68023, uint32_t(1)); }); }), get(get(e_36162, NM(1195), SITE(41856)), NM(259), SITE(41857))}; call(G.dim5_4191, undefined, t68021, uint32_t(2)); });
}
// function 130166
Value w4220(const Call& c) { (void)c;   const double X_36628 = num(c.fn->held_()[0]);  Value b_36648 = c[0]; 
return Value((((!truthy(get(b_36648, NM(137), SITE(42432))) && less(get(b_36648, NM(718), SITE(42433)), Value(7.0), 3)) && (X_36628 > (num(get(b_36648, NM(103), SITE(42434))) - 150.0))) && less(Value(X_36628), add(get(b_36648, NM(101), SITE(42435)), Value(150.0)), 0)));
}
// function 130222
Value w4240(const Call& c) { (void)c;   const Value u_36789 = c.fn->held_()[0];  Value q2_36796 = c[0]; 
return Value(less(u_36789, element(q2_36796, 1.0), 0));
}
// function 130273
Value w4249(const Call& c) { (void)c;   const Value sd_36810 = c.fn->held_()[0]; Box* i_36827 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36823 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36824 = c.fn->held_()[3];  Value e_36851 = c[0]; 
return f4244(add(Value(20.0), e_36851), sd_36810, i_36827, j_36823, side8_36824);
}
// m3 130384
Value f4265(double al_36977, double y_36978, Box* a2_36944, Value b_36949, double u_36974) { Globals& G = *now_; 
Value A3_36979 = ({ const Value t69328 = a2_36944->v; ({ const Value t69329[] = {Value(al_36977), Value(y_36978)}; invoke(t69328, NM(81), SITE(42802), t69329, uint32_t(2)); }); }); Value B14_36980 = ({ const Value t69330 = b_36949; ({ const Value t69331[] = {Value(al_36977), Value(y_36978)}; invoke(t69330, NM(81), SITE(42803), t69331, uint32_t(2)); }); });
return listed({({ const Value t69332[] = {element(A3_36979, 0.0), element(B14_36980, 0.0), Value(u_36974)}; call(G.mix3_265, undefined, t69332, uint32_t(3)); }), ({ const Value t69333[] = {element(A3_36979, 1.0), element(B14_36980, 1.0), Value(u_36974)}; call(G.mix3_265, undefined, t69333, uint32_t(3)); }), ({ const Value t69334[] = {element(A3_36979, 2.0), element(B14_36980, 2.0), Value(u_36974)}; call(G.mix3_265, undefined, t69334, uint32_t(3)); })});
}
// marks3 131848
Value f4365(Value w_37727, Value a2_37728, Value b_37729) { Globals& G = *now_; 
Value l_37730 = Value(array());
for (Walk t70500((truthy(({ const Value t70503 = get(w_37727, NM(482), SITE(43553)); truthy(t70503) ? t70503 : get(get(w_37727, NM(104), SITE(43554)), NM(1064), SITE(43555)); })) ? G.NONE6_4338 : ({ const Value t70501 = w_37727; ({ const Value t70502[] = {Value((num(a2_37728) - 90.0)), add(b_37729, Value(90.0)), TX(61)}; invoke(t70501, NM(100), SITE(43552), t70502, uint32_t(3)); }); }))); t70500.next();) { Value t_37731 = t70500.now();
for (Walk t70504(listed({listed({get(t_37731, NM(103), SITE(43556)), Value(1.0)}), listed({get(t_37731, NM(101), SITE(43557)), Value((-1.0))})})); t70504.next();) { const Value t70505 = listOf(t70504.now()); Value m3_37732 = element(t70505, 0.0); Value dir_37733 = element(t70505, 1.0);
for (Walk t70506(listed({Value((-26.0)), Value((-G.RUN3_4334)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t70506.next();) { Value e_37734 = t70506.now();
(void)({ const Value t70507 = l_37730; ({ const Value t70508[] = {add(m3_37732, Value((num(dir_37733) * num(e_37734))))}; invoke(t70507, NM(2), SITE(43558), t70508, uint32_t(1)); }); });
}
}
}
return l_37730;
}
// function 132024
Value w4394(const Call& c) { (void)c;     Value p_37959 = c[0]; Value q2_37960 = c[1]; 
return Value((num(p_37959) - num(q2_37960)));
}
// skin3 134553
Value f4447(Value site_38454, Value a2_38455, Value b_38456, Value finish2_38457) { Globals& G = *now_; if (missing(finish2_38457)) finish2_38457 = Value((-999.0)); 
Value out10_38458 = Value(array()); const Value t71682 = listOf(G.EDGE4_4401); Value L5_38459 = element(t71682, 0.0); Value R6_38460 = element(t71682, 1.0); Value q2_38461 = get(site_38454, NM(749), SITE(44135));
if (((equal(q2_38461, TX(46)) || equal(q2_38461, TX(2601))) || equal(q2_38461, TX(2602)))) {
{
double d_38483 = (equal(q2_38461, TX(2602)) ? 10.0 : 5.0);
(void)f4449(d_38483, 0.0, Value(function(w4453, "", 3, {q2_38461, L5_38459, R6_38460, out10_38458, Value(d_38483)}, 2)), a2_38455, b_38456);
(void)f4452(Value((-1.85)), MISSING, MISSING, out10_38458, a2_38455, b_38456);
}
}
if ((equal(q2_38461, TX(53)) || equal(q2_38461, TX(2603)))) {
{
(void)f4449(9.0, 1.0, Value(function(w4454, "", 3, {q2_38461, L5_38459, out10_38458, R6_38460}, 2)), a2_38455, b_38456);
if (equal(q2_38461, TX(53))) {
(void)f4449(17.0, 2.0, Value(function(w4456, "", 3, {out10_38458, L5_38459, R6_38460}, 2)), a2_38455, b_38456);
} else {
(void)f4449(46.0, 3.0, Value(function(w4457, "", 3, {out10_38458}, 2)), a2_38455, b_38456);
}
}
}
if (equal(q2_38461, TX(913))) {
{
Value lime_38512 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH3_38513 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f4449(58.0, 8.0, Value(function(w4465, "", 3, {L5_38459, R6_38460, out10_38458}, 2)), a2_38455, b_38456);
(void)f4449(8.0, 9.0, Value(function(w4466, "", 3, {L5_38459, out10_38458}, 2)), a2_38455, b_38456);
(void)f4449(6.0, 10.0, Value(function(w4468, "", 3, {L5_38459, out10_38458}, 2)), a2_38455, b_38456);

for (Walk t71683(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t71683.next();) { const Value t71684 = listOf(t71683.now()); Value X_38582 = element(t71684, 0.0); Value l_38583 = element(t71684, 1.0); Value o_38584 = element(t71684, 2.0); Value w_38585 = element(t71684, 3.0);
if ((({ Value t71685 = add(X_38582, l_38583); less(t71685, Value((num(a2_38455) - 8.0)), 1); }) && less(X_38582, add(b_38456, Value(1.0)), 0))) {
(void)f4469(X_38582, l_38583, o_38584, w_38585, out10_38458);
}
}
(void)f4449(17.0, 11.0, Value(function(w4470, "", 3, {L5_38459, out10_38458}, 2)), a2_38455, b_38456);
if (truthy(({ const Value t71686 = get(site_38454, NM(1851), SITE(44136)); !t71686.none() ? t71686 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_38455) - 1.0)) && less(Value(131.0), b_38456, 0))) {
{
(void)({ const Value t71687 = out10_38458; ({ const Value t71688[] = {made(SHAPE(680), {listed({listed({Value(128.6), L5_38459}), listed({Value(134.0), L5_38459}), listed({Value(134.6), R6_38460}), listed({Value(129.2), R6_38460})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t71687, NM(2), SITE(44137), t71688, uint32_t(1)); }); });
(void)({ const Value t71689 = out10_38458; ({ const Value t71690[] = {made(SHAPE(680), {listed({listed({Value(130.0), L5_38459}), listed({Value(132.4), L5_38459}), listed({Value(132.8), R6_38460}), listed({Value(130.5), R6_38460})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t71689, NM(2), SITE(44138), t71690, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_38455) - 1.0)) && less(Value(66.0), b_38456, 0))) {
{
double k_38596 = 0.07; Value c2_38597 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t71691(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_38596), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_38596), Value(k_38596), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_38596), Value(0.004), Value(0.74)})})); t71691.next();) { const Value t71692 = listOf(t71691.now()); Value x02_38598 = element(t71692, 0.0); Value x12_38599 = element(t71692, 1.0); Value y02_38600 = element(t71692, 2.0); Value y12_38601 = element(t71692, 3.0); Value g_38602 = element(t71692, 4.0);
(void)({ Value t71694 = listed({listed({x02_38598, L5_38459}), listed({x12_38599, L5_38459}), listed({x12_38599, R6_38460}), listed({x02_38598, R6_38460})}); Value t71695 = ({ const Value t71693[] = {c2_38597, g_38602}; call(G.dim10_4378, undefined, t71693, uint32_t(2)); }); f4459(t71694, t71695, 6.0, listed({y02_38600, y12_38601, y12_38601, y02_38600}), out10_38458); });
}
{ double i_38603 = 0.0;
for (; (i_38603 < 8.0); (i_38603 = (i_38603 + 1.0))) {
if (!(i_38603 == 3.0)) {
{
Value o_38604 = ({ Value t71699 = ({ Value t71697 = add(L5_38459, Value(0.5)); add(t71697, Value((i_38603 * 1.24))); }); add(t71699, Value((0.1 * num(({ const Value t71698[] = {Value(i_38603), Value(651.0)}; call(G.hash_268, undefined, t71698, uint32_t(2)); }))))); }); double w_38605 = (0.4 + (0.16 * num(({ const Value t71700[] = {Value(i_38603), Value(652.0)}; call(G.hash_268, undefined, t71700, uint32_t(2)); }))));
(void)({ Value t71702 = listed({listed({Value(65.45), o_38604}), listed({Value(65.75), add(o_38604, Value(0.05))}), listed({Value(65.75), add(o_38604, Value(w_38605))}), listed({Value(65.45), Value((num(add(o_38604, Value(w_38605))) - 0.06))})}); Value t71703 = ({ const Value t71701[] = {lime_38512, Value(0.8)}; call(G.dim10_4378, undefined, t71701, uint32_t(2)); }); f4459(t71702, t71703, 7.0, listed({Value(0.02), Value((k_38596 + 0.006)), Value((k_38596 + 0.006)), Value(0.02)}), out10_38458); });
(void)({ Value t71705 = listed({listed({Value(65.75), add(o_38604, Value(0.05))}), listed({Value(66.2), add(o_38604, Value(0.1))}), listed({Value(66.2), add(add(o_38604, Value(w_38605)), Value(0.04))}), listed({Value(65.75), add(o_38604, Value(w_38605))})}); Value t71706 = ({ const Value t71704[] = {lime_38512, Value(0.76)}; call(G.dim10_4378, undefined, t71704, uint32_t(2)); }); f4459(t71705, t71706, 7.0, listed({Value((k_38596 + 0.006)), Value((k_38596 + 0.006)), Value((k_38596 + 0.006)), Value((k_38596 + 0.006))}), out10_38458); });
}
}
} }
}
}
}
}
(void)f4449(1.6, 12.0, Value(function(w4471, "", 3, {L5_38459, R6_38460, EARTH3_38513, out10_38458}, 2)), a2_38455, b_38456);
(void)f4449(12.0, 13.0, Value(function(w4473, "", 3, {L5_38459, R6_38460, out10_38458}, 2)), a2_38455, b_38456);
if (less(a2_38455, Value(24.0), 0)) {
{
for (Walk t71707(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t71707.next();) { const Value t71708 = listOf(t71707.now()); Value o_38630 = element(t71708, 0.0); Value x_38631 = element(t71708, 1.0); Value l_38632 = element(t71708, 2.0); Value v_38633 = element(t71708, 3.0);
if ((less(x_38631, a2_38455, 3) && less(x_38631, b_38456, 0))) {
(void)({ const Value t71709 = out10_38458; ({ const Value t71710[] = {made(SHAPE(681), {listed({listed({x_38631, o_38630}), listed({add(x_38631, Value((num(l_38632) * 0.5))), add(o_38630, Value(0.05))}), listed({add(x_38631, l_38632), ({ Value t71711 = add(o_38630, Value(0.02)); add(t71711, Value((0.12 * (num(v_38633) - 0.5)))); })})}), Value(0.19), listed({v_38633, v_38633, v_38633}), Value(2.0)})}; invoke(t71709, NM(2), SITE(44139), t71710, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_38455, Value(1.0), 0) && less(b_38456, Value((-1.0)), 1))) {
{ double i_38634 = 0.0;
for (; (i_38634 < 8.0); (i_38634 = (i_38634 + 1.0))) {
{
Value o0_38635 = ({ Value t71713 = add(L5_38459, Value(0.5)); add(t71713, Value((i_38634 * 1.2))); }); double w_38637 = (0.1 + (0.05 * num(({ const Value t71714[] = {Value(i_38634), Value(659.0)}; call(G.hash_268, undefined, t71714, uint32_t(2)); }))));
(void)({ Value t71716 = listed({listed({Value((f4474(i_38634) - w_38637)), o0_38635}), listed({Value((f4474(i_38634) + w_38637)), o0_38635}), listed({Value((f4474((i_38634 + 1.0)) + w_38637)), add(o0_38635, Value(1.16))}), listed({Value((f4474((i_38634 + 1.0)) - w_38637)), add(o0_38635, Value(1.16))})}); f4459(t71716, ({ const Value t71715[] = {lime_38512, Value((truthy(double(i32(i_38634) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim10_4378, undefined, t71715, uint32_t(2)); }), 7.0, undefined, out10_38458); });
if ((i_38634 < 5.0)) {
(void)({ Value t71718 = listed({listed({Value((f4474(i_38634) - 0.62)), add(o0_38635, Value(0.1))}), listed({Value((f4474(i_38634) - 0.52)), add(o0_38635, Value(0.1))}), listed({Value((f4474((i_38634 + 1.0)) - 0.5)), add(o0_38635, Value(1.2))}), listed({Value((f4474((i_38634 + 1.0)) - 0.6)), add(o0_38635, Value(1.2))})}); f4459(t71718, ({ const Value t71717[] = {lime_38512, Value(0.8)}; call(G.dim10_4378, undefined, t71717, uint32_t(2)); }), 7.0, undefined, out10_38458); });
}
}
} }
}
{

(void)f4449(1.5, 14.0, Value(function(w4477, "", 3, {lime_38512, out10_38458}, 2)), a2_38455, b_38456);
if ((less(Value(86.0), a2_38455, 3) && less(Value(86.0), b_38456, 0))) {
for (Walk t71719(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t71719.next();) { const Value t71720 = listOf(t71719.now()); Value x_38648 = element(t71720, 0.0); Value o_38649 = element(t71720, 1.0); Value r4_38650 = element(t71720, 2.0);
(void)f4459(listed({listed({Value((num(x_38648) - num(r4_38650))), Value((num(o_38649) - (num(r4_38650) * 0.5)))}), listed({add(x_38648, Value((num(r4_38650) * 0.4))), Value((num(o_38649) - num(r4_38650)))}), listed({add(x_38648, r4_38650), add(o_38649, Value((num(r4_38650) * 0.6)))}), listed({Value((num(x_38648) - (num(r4_38650) * 0.5))), add(o_38649, r4_38650)})}), lime_38512, 7.0, undefined, out10_38458);
}
}
}
if ((less(finish2_38457, a2_38455, 3) && less(finish2_38457, b_38456, 0))) {
{
{ Box* i_38651 = box(Value(0.0));
for (bool t71721 = false;; t71721 = true) { if (t71721) { i_38651 = box(i_38651->v); (i_38651->v = Value((num(i_38651->v) + 1.0)));
 } if (!less(i_38651->v, Value(11.0), 0)) break;
for (Walk t71722(listed({Value(0.0), Value(1.0)})); t71722.next();) { Value j_38652 = t71722.now();
if (truthy(double(i32(num(add(i_38651->v, j_38652))) & i32(1.0)))) {
{
double w_38653 = (((num(R6_38460) - num(L5_38459)) - 0.8) / 11.0); Value o_38654 = ({ Value t71723 = add(L5_38459, Value(0.4)); add(t71723, Value((num(i_38651->v) * w_38653))); }); Value g_38655 = Value(function(w4479, "g", 0, {Value(reinterpret_cast<uint64_t>(i_38651), 0), j_38652}, 2)); Value x_38656 = add(finish2_38457, Value((num(j_38652) * 0.74)));
(void)({ Value t71737 = listed({listed({add(x_38656, ({ const Value t71724[] = {Value(0.0)}; call(g_38655, undefined, t71724, uint32_t(1)); })), add(o_38654, ({ const Value t71725[] = {Value(1.0)}; call(g_38655, undefined, t71725, uint32_t(1)); }))}), listed({({ Value t71727 = add(x_38656, Value(0.72)); add(t71727, ({ const Value t71726[] = {Value(2.0)}; call(g_38655, undefined, t71726, uint32_t(1)); })); }), add(o_38654, ({ const Value t71728[] = {Value(3.0)}; call(g_38655, undefined, t71728, uint32_t(1)); }))}), listed({({ Value t71730 = add(x_38656, Value(0.74)); add(t71730, ({ const Value t71729[] = {Value(4.0)}; call(g_38655, undefined, t71729, uint32_t(1)); })); }), ({ Value t71732 = add(o_38654, Value(w_38653)); add(t71732, ({ const Value t71731[] = {Value(5.0)}; call(g_38655, undefined, t71731, uint32_t(1)); })); })}), listed({add(x_38656, ({ const Value t71733[] = {Value(6.0)}; call(g_38655, undefined, t71733, uint32_t(1)); })), ({ Value t71735 = add(o_38654, Value(w_38653)); add(t71735, ({ const Value t71734[] = {Value(7.0)}; call(g_38655, undefined, t71734, uint32_t(1)); })); })})}); f4459(t71737, ({ const Value t71736[] = {lime_38512, Value((truthy(double(i32(num(i_38651->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim10_4378, undefined, t71736, uint32_t(2)); }), 7.0, undefined, out10_38458); });
}
}
}
} }
}
}
(void)({ const Value t71738 = out10_38458; ({ const Value t71739[] = {Value(function(w4480, "", 2, {}, 2))}; invoke(t71738, NM(78), SITE(44140), t71739, uint32_t(1)); }); });
}
}
if (equal(q2_38461, TX(2604))) {
{
(void)f4449(8.0, 11.0, Value(function(w4481, "", 3, {L5_38459, R6_38460, out10_38458}, 2)), a2_38455, b_38456);
(void)f4452(Value((-1.85)), 0.78, 0.03, out10_38458, a2_38455, b_38456);
for (Walk t71740(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71740.next();) { Value o_38668 = t71740.now();
(void)f4452(o_38668, 0.93, 0.34, out10_38458, a2_38455, b_38456);
}
(void)f4449(11.0, 12.0, Value(function(w4482, "", 3, {L5_38459, R6_38460, out10_38458}, 2)), a2_38455, b_38456);
(void)f4449(24.0, 13.0, Value(function(w4483, "", 2, {out10_38458}, 2)), a2_38455, b_38456);
if (((48.0 >= (num(a2_38455) - 1.0)) && less(Value(48.0), b_38456, 0))) {
{
(void)({ const Value t71741 = out10_38458; ({ const Value t71742[] = {made(SHAPE(682), {listed({listed({Value(47.84), L5_38459}), listed({Value(48.16), L5_38459}), listed({Value(48.16), R6_38460}), listed({Value(47.84), R6_38460})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t71741, NM(2), SITE(44141), t71742, uint32_t(1)); }); });
(void)f4451(Value(48.0), 0.4, 0.05, out10_38458, L5_38459, R6_38460);
{ double i_38686 = 0.0;
for (; (i_38686 < 17.0); (i_38686 = (i_38686 + 1.0))) {
for (Walk t71744(listed({Value(47.88), Value(48.07)})); t71744.next();) { Value x_38687 = t71744.now();
(void)({ const Value t71745 = out10_38458; ({ const Value t71746[] = {made(SHAPE(682), {listed({listed({x_38687, ({ Value t71747 = add(L5_38459, Value(0.3)); add(t71747, Value((i_38686 * 0.6))); })}), listed({add(x_38687, Value(0.06)), ({ Value t71748 = add(L5_38459, Value(0.3)); add(t71748, Value((i_38686 * 0.6))); })}), listed({add(x_38687, Value(0.06)), ({ Value t71749 = add(L5_38459, Value(0.42)); add(t71749, Value((i_38686 * 0.6))); })}), listed({x_38687, ({ Value t71750 = add(L5_38459, Value(0.42)); add(t71750, Value((i_38686 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t71745, NM(2), SITE(44142), t71746, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_38455, Value(1.0), 0) && less(b_38456, Value((-1.0)), 1))) {
(void)f4484((-0.09), 0.18, 1.0, L5_38459, R6_38460, out10_38458);
}
if ((((100.584 >= (num(a2_38455) - 1.0)) && less(Value(100.584), b_38456, 0)) && equal(get(site_38454, NM(1450), SITE(44143)), Value(5.0)))) {
(void)f4484(100.584, 0.26, 2.0, L5_38459, R6_38460, out10_38458);
}
if (((30.0 >= (num(a2_38455) - 6.0)) && less(Value(30.0), b_38456, 0))) {
{
(void)f4448(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_38458);
(void)f4448(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_38458);
}
}
}
}
if (equal(q2_38461, TX(1952))) {
{
(void)f4449(13.0, 4.0, Value(function(w4485, "", 3, {L5_38459, R6_38460, out10_38458}, 2)), a2_38455, b_38456);
(void)f4449(31.0, 5.0, Value(function(w4486, "", 3, {out10_38458, L5_38459, R6_38460}, 2)), a2_38455, b_38456);
}
}
if (equal(q2_38461, TX(2605))) {
{
for (Walk t71751(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71751.next();) { Value o_38708 = t71751.now();
(void)f4452(o_38708, 0.93, 0.5, out10_38458, a2_38455, b_38456);
}
(void)f4449(4.0, 6.0, Value(function(w4487, "", 3, {L5_38459, R6_38460, out10_38458}, 2)), a2_38455, b_38456);
}
}
if (equal(q2_38461, TX(1953))) {
{
for (Walk t71752(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t71752.next();) { Value o_38716 = t71752.now();
(void)f4452(o_38716, 1.1, 0.45, out10_38458, a2_38455, b_38456);
}
(void)f4449(6.0, 7.0, Value(function(w4488, "", 3, {L5_38459, out10_38458}, 2)), a2_38455, b_38456);
}
}
if ((equal(get(site_38454, NM(93), SITE(44144)), Value(1.0)) && less(a2_38455, Value(30.0), 0))) {
for (Walk t71753(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t71753.next();) { Value o_38721 = t71753.now();
{ double i_38722 = 0.0;
for (; (i_38722 < 5.0); (i_38722 = (i_38722 + 1.0))) {
{
Value X_38723 = ({ double t71756 = ((-3.0) + (i_38722 * 4.2)); add(Value(t71756), ({ const Value t71755[] = {Value(i_38722), Value(660.0), Value((num(o_38721) * 10.0))}; call(G.hash_268, undefined, t71755, uint32_t(3)); })); }); double v_38724 = (equal(q2_38461, TX(2605)) ? 0.8 : 0.78);
if ((less(add(X_38723, Value(5.0)), a2_38455, 1) && less(X_38723, b_38456, 0))) {
(void)({ const Value t71757 = out10_38458; ({ const Value t71758[] = {made(SHAPE(683), {listed({listed({X_38723, Value((num(o_38721) - 0.16))}), listed({add(X_38723, Value(4.5)), Value((num(o_38721) - 0.12))}), listed({add(X_38723, Value(4.5)), add(o_38721, Value(0.12))}), listed({X_38723, add(o_38721, Value(0.16))})}), listed({Value((v_38724 + (i_38722 * 0.04))), Value((v_38724 + (i_38722 * 0.04))), Value((v_38724 + (i_38722 * 0.035)))})})}; invoke(t71757, NM(2), SITE(44145), t71758, uint32_t(1)); }); });
}
}
} }
}
}
return out10_38458;
}
// H7 135328
Value f4549(double u_39258, Value g_39243) { 
return add(add(g_39243, Value(2.36)), Value((0.34 * (1.0 - (u_39258 * u_39258)))));
}
// function 137600
Value w4606(const Call& c) { (void)c;     Value q2_39638 = c[0]; 
return get(q2_39638, NM(140), SITE(45573));
}
// b1 137931
Value f4695(Value q2_40068) { 
return (truthy(get(q2_40068, NM(302), SITE(46077))) ? get(get(q2_40068, NM(302), SITE(46071)), NM(129), SITE(46072)) : ({ Value t74447 = get(get(q2_40068, NM(103), SITE(46073)), NM(129), SITE(46074)); add(t74447, get(get(q2_40068, NM(103), SITE(46075)), NM(1074), SITE(46076))); }));
}
// T6 138446
double f4770(Value y_40547, Value c2_40532) { 
return ({ double t75089 = (num(get(c2_40532, NM(369), SITE(46679))) - num(y_40547)); (t75089 / ({ Value t75088 = get(c2_40532, NM(369), SITE(46680)); (num(t75088) - num(get(c2_40532, NM(368), SITE(46681)))); })); });
}
// arena 139552
Value f4829(Value sc_40874, Value L5_40875, Value out10_40876) { Globals& G = *now_; 
Value m3_40877 = get(get(sc_40874, NM(4), SITE(47220)), NM(482), SITE(47221)); Value S03_40878 = get(m3_40877, NM(103), SITE(47222)); double a2_40879 = (num(get(out10_40876, NM(103), SITE(47223))) - num(S03_40878)); Value b_40880 = add(Value(a2_40879), get(out10_40876, NM(85), SITE(47224))); Value cache2_40881 = construct(global(NM(679), SITE(47225)), nullptr, uint32_t(0));


Value E2_40890 = get(m3_40877, NM(101), SITE(47226)); Value F6_40891 = get(m3_40877, NM(1852), SITE(47227)); Value S44_40892 = ({ const Value t75857[] = {get(sc_40874, NM(4), SITE(47228))}; call(G.siteOf_4402, undefined, t75857, uint32_t(1)); }); bool home2_40893 = equal(S44_40892, get(G.SITES_4393, NM(715), SITE(47229)));
(void)({ const Value t75859 = out10_40876; Value t75858 = get(t75859, NM(197), SITE(47230)); if (!truthy(t75858)) { t75858 = Value(array()); set(t75859, NM(197), t75858, SITE(47231)); } t75858; });
{ double X_41029 = a2_40879;
for (; less(Value(X_41029), b_40880, 0); (void)(X_41029 = (X_41029 + 10.0))) {
{
if ((less(Value((X_41029 + 5.0)), E2_40890, 1) || ({ double t75861 = (X_41029 + 5.0); (t75861 < (-G.BACK4_4605)); }))) {
{
if (truthy(get(S44_40892, NM(565), SITE(47232)))) {
{
if ((({ double t75862 = X_41029; less(Value(t75862), add(E2_40890, Value(20.0)), 0); }) && ({ double t75863 = X_41029; (t75863 > ((-G.BACK4_4605) - 30.0)); }))) {
(void)({ double t75864 = X_41029; double t75865 = (X_41029 + 10.0); double t75866 = (G.EL2_4600 - 0.01); double t75867 = (G.ER2_4601 + 0.01); f4853(Value(t75864), Value(t75865), t75866, Value(t75867), Value((-0.01)), get(S44_40892, NM(168), SITE(47233)), 0.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
continue;
}
}
(void)({ double t75875 = X_41029; double t75876 = (X_41029 + 10.0); double t75877 = (G.EL2_4600 - 0.01); double t75878 = (G.ER2_4601 + 0.01); double t75879 = ((less(Value((X_41029 + 5.0)), E2_40890, 1) && ({ double t75868 = X_41029; less(Value(t75868), add(E2_40890, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4853(Value(t75875), Value(t75876), t75877, Value(t75878), Value(t75879), f4851(((less(Value((X_41029 + 5.0)), E2_40890, 1) && ({ double t75874 = X_41029; less(Value(t75874), add(E2_40890, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t75869 = sc_40874; ({ const Value t75870[] = {get(({ Value t75873 = get(get(sc_40874, NM(104), SITE(47234)), NM(646), SITE(47235)); element(t75873, element(({ const Value t75871 = get(sc_40874, NM(4), SITE(47236)); ({ const Value t75872[] = {add(S03_40878, Value(X_41029))}; invoke(t75871, NM(684), SITE(47237), t75872, uint32_t(1)); }); }), 0.0)); }), NM(640), SITE(47238))}; invoke(t75869, NM(219), SITE(47239), t75870, uint32_t(1)); }); })), sc_40874), 0.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
if ((({ double t75880 = (X_41029 + 5.0); less(Value(t75880), add(E2_40890, Value(30.0)), 1); }) || ({ double t75881 = (X_41029 + 5.0); (t75881 < (-G.BACK4_4605)); }))) {
continue;
}
}
}
if (home2_40893) {
for (Walk t75882(listed({Value((-1.0)), Value(1.0)})); t75882.next();) { Value s2_41030 = t75882.now();
{
double o_41031 = (less(s2_41030, Value(0.0), 0) ? (G.EL2_4600 - 0.15) : (G.ER2_4601 + 0.15)); double i_41032 = std::floor((X_41029 / 10.0)); Value p_41033 = ({ const Value t75883[] = {Value(77.0), Value(i_41032), add(s2_41030, Value(2.0))}; call(G.hash_268, undefined, t75883, uint32_t(3)); }); Value paint4_41034 = (((X_41029 < 140.0) || (std::fabs((X_41029 - num(F6_40891))) < 90.0)) ? Value(double(i32(i_41032) & i32(1.0))) : Value((Jmod(i_41032, 5.0) == 0.0))); Value c2_41035 = (truthy(paint4_41034) ? ({ Value t75884 = G.PANEL5_4623; element(t75884, double(i32((num(p_41033) * 5.0)) | i32(0.0))); }) : G.CONC3_4616);
(void)({ double t75885 = X_41029; double t75886 = (X_41029 + 10.0); f4852(Value(t75885), Value(t75886), o_41031, Value(o_41031), 0.0, Value(0.16), f4849(G.CONC3_4616, 0.55), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t75887 = X_41029; double t75888 = (X_41029 + 10.0); f4852(Value(t75887), Value(t75888), o_41031, Value(o_41031), 0.16, Value(0.92), f4849(c2_41035, 0.92), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t75889 = X_41029; double t75890 = (X_41029 + 10.0); double t75891 = (o_41031 + (num(s2_41030) * 0.32)); f4853(Value(t75889), Value(t75890), o_41031, Value(t75891), Value(0.92), f4851(f4849(G.CONC3_4616, 1.12), sc_40874), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t75892 = X_41029; double t75893 = (X_41029 + 10.0); double t75894 = (o_41031 + (num(s2_41030) * 0.32)); double t75895 = (o_41031 + (num(s2_41030) * 0.32)); f4852(Value(t75892), Value(t75893), t75894, Value(t75895), 0.0, Value(0.92), f4849(G.CONC3_4616, 0.6), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t75896 = X_41029; double t75897 = (X_41029 + 10.0); double t75898 = (o_41031 + (num(s2_41030) * 0.32)); double t75899 = (o_41031 + (num(s2_41030) * (G.OFF2_4614 + 9.0))); f4853(Value(t75896), Value(t75897), t75898, Value(t75899), Value(0.0), f4851(G.TAR_4619, sc_40874), 0.0, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
}
}
}
} }
Value seats3_40894 = Value(array());
(void)f4830(S44_40892, E2_40890, a2_40879, b_40880, L5_40875, F6_40891, home2_40893, m3_40877, sc_40874, S03_40878, seats3_40894, out10_40876, cache2_40881);

if (home2_40893) {
{ Box* n3_41038 = box(Value(std::ceil(((a2_40879 - 4.0) / G.G15_4608))));
for (bool t75900 = false;; t75900 = true) { if (t75900) { n3_41038 = box(n3_41038->v); (n3_41038->v = Value((num(n3_41038->v) + 1.0)));
 } if (!less(Value((({ Value t75901 = n3_41038->v; (num(t75901) * G.G15_4608); }) + 4.0)), b_40880, 0)) break;
for (Walk t75902(listed({Value((-1.0)), Value(1.0)})); t75902.next();) { Value s2_41039 = t75902.now();
{
double X_41040 = (({ Value t75903 = n3_41038->v; (num(t75903) * G.G15_4608); }) + 4.0);
if (((X_41040 < (-40.0)) || less(Value(X_41040), add(F6_40891, Value(70.0)), 1))) {
continue;
}
double o0_41041 = ({ double t75904 = (less(s2_41039, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601); (t75904 + (num(s2_41039) * G.OFF2_4614)); }); double kind3_41042 = f4855(num(n3_41038->v), s2_41039); double X1_41043 = (X_41040 + G.W5_4609);
if (!truthy(kind3_41042)) {
continue;
}
{ double r4_41047 = 0.0;
for (; ({ double t75906 = r4_41047; (t75906 < G.ROWS8_4610); }); (r4_41047 = (r4_41047 + 1.0))) {
{
double o_41048 = (o0_41041 + ({ double t75907 = (num(s2_41039) * r4_41047); (t75907 * G.DEEP3_4612); })); double y_41049 = ({ double t75909 = G.LOW9_4613; (t75909 + ({ double t75908 = r4_41047; (t75908 * G.RISE4_4611); })); });
(void)({ double t75911 = (truthy(r4_41047) ? (y_41049 - G.RISE4_4611) : 0.0); f4852(Value(X_41040), Value(X1_41043), o_41048, Value(o_41048), t75911, Value(y_41049), ({ Value t75910 = G.SEAT4_4618; f4849(t75910, (truthy(r4_41047) ? 0.78 : 0.62)); }), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t75912 = (o_41048 + (num(s2_41039) * G.DEEP3_4612)); f4853(Value(X_41040), Value(X1_41043), o_41048, Value(t75912), Value(y_41049), f4851(f4849(G.SEAT4_4618, 1.06), sc_40874), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t75913 = (o_41048 + (num(s2_41039) * G.DEEP3_4612)); f4852(Value(X_41040), Value(X_41040), o_41048, Value(t75913), 0.0, Value(y_41049), f4849(G.CONC3_4616, 0.7), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
} }
double oB_41044 = (o0_41041 + ({ double t75914 = (num(s2_41039) * G.ROWS8_4610); (t75914 * G.DEEP3_4612); })); double top3_41045 = ({ double t75916 = G.LOW9_4613; (t75916 + ({ double t75915 = (G.ROWS8_4610 - 1.0); (t75915 * G.RISE4_4611); })); });
(void)({ double t75917 = (oB_41044 + (num(s2_41039) * 0.12)); f4852(Value(X_41040), Value(X_41040), oB_41044, Value(t75917), 0.0, Value((top3_41045 + 1.1)), f4849(G.CONC3_4616, 0.6), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)f4852(Value(X_41040), Value(X1_41043), oB_41044, Value(oB_41044), top3_41045, Value((top3_41045 + 1.1)), f4849(({ Value t75919 = G.PANEL5_4623; element(t75919, double(i32((num(({ const Value t75918[] = {Value(8.0), n3_41038->v, add(s2_41039, Value(2.0))}; call(G.hash_268, undefined, t75918, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878);
(void)({ double t75920 = (o0_41041 - (num(s2_41039) * 0.1)); double t75921 = (o0_41041 - (num(s2_41039) * 0.1)); double t75922 = (G.LOW9_4613 + 0.5); double t75923 = (G.LOW9_4613 + 0.56); f4852(Value(X_41040), Value(X1_41043), t75920, Value(t75921), t75922, Value(t75923), G.STEEL8_4617, MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
{ double q2_41050 = 0.0;
for (; (q2_41050 <= 5.0); (q2_41050 = (q2_41050 + 1.0))) {
(void)({ double t75927 = (X_41040 + (({ double t75925 = q2_41050; (t75925 * G.W5_4609); }) / 5.0)); double t75928 = ((X_41040 + (({ double t75926 = q2_41050; (t75926 * G.W5_4609); }) / 5.0)) + 0.07); double t75929 = (o0_41041 - (num(s2_41039) * 0.1)); double t75930 = (o0_41041 - (num(s2_41039) * 0.1)); double t75931 = (G.LOW9_4613 + 0.5); f4852(Value(t75927), Value(t75928), t75929, Value(t75930), 0.0, Value(t75931), G.STEEL8_4617, MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
} }
if ((kind3_41042 == 2.0)) {
{
double y_41051 = (top3_41045 + 3.3);
for (Walk t75932(listed({Value(0.0), Value(0.5), Value(1.0)})); t75932.next();) { Value q2_41053 = t75932.now();
(void)({ double t75933 = (X_41040 + (num(q2_41053) * (G.W5_4609 - 0.3))); double t75934 = ((X_41040 + (num(q2_41053) * (G.W5_4609 - 0.3))) + 0.3); double t75935 = (oB_41044 - (num(s2_41039) * 0.3)); f4854(t75933, Value(t75934), t75935, Value(oB_41044), top3_41045, y_41051, f4849(G.STEEL8_4617, 0.8), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
double e_41052 = (o0_41041 + (num(s2_41039) * 0.4));
(void)({ double t75936 = (oB_41044 + (num(s2_41039) * 0.4)); f4853(Value((X_41040 - 0.4)), Value((X1_41043 + 0.4)), e_41052, Value(t75936), Value(y_41051), f4849(G.STEEL8_4617, 0.55), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ const Value t75937 = L5_40875; ({ const Value t75938[] = {f4848(Value((X_41040 - 0.4)), Value(e_41052), Value(y_41051), out10_40876, cache2_40881, sc_40874, S03_40878), f4848(Value((X_41040 - 0.4)), Value((oB_41044 + (num(s2_41039) * 0.4))), Value(y_41051), out10_40876, cache2_40881, sc_40874, S03_40878), f4848(Value((X_41040 - 0.4)), Value((oB_41044 + (num(s2_41039) * 0.4))), Value((y_41051 + 0.3)), out10_40876, cache2_40881, sc_40874, S03_40878), f4848(Value((X_41040 - 0.4)), Value(e_41052), Value((y_41051 + 0.55)), out10_40876, cache2_40881, sc_40874, S03_40878), G.WHITE30_4622}; invoke(t75937, NM(1749), SITE(47240), t75938, uint32_t(5)); }); });
(void)f4852(Value((X_41040 - 0.4)), Value((X1_41043 + 0.4)), e_41052, Value(e_41052), y_41051, Value((y_41051 + 0.55)), f4849(({ Value t75940 = G.PANEL5_4623; element(t75940, double(i32((num(({ const Value t75939[] = {Value(8.0), n3_41038->v, add(s2_41039, Value(2.0))}; call(G.hash_268, undefined, t75939, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878);
}
}
double full_41046 = (0.93 - (0.5 * Jpow(num(({ const Value t75941[] = {Value((std::fabs((X_41040 - (num(F6_40891) * 0.15))) / Jmax(250.0, num(F6_40891))))}; call(G.clamp4_264, undefined, t75941, uint32_t(1)); })), 1.5)));
{ Box* r4_41054 = box(Value(0.0));
for (bool t75942 = false;; t75942 = true) { if (t75942) { r4_41054 = box(r4_41054->v); (r4_41054->v = Value((num(r4_41054->v) + 1.0)));
 } if (!({ Value t75943 = r4_41054->v; less(t75943, Value(G.ROWS8_4610), 0); })) break;
{ Box* i_41055 = box(Value(0.0));
for (bool t75944 = false;; t75944 = true) { if (t75944) { i_41055 = box(i_41055->v); (i_41055->v = Value((num(i_41055->v) + 1.0)));
 } if (!less(i_41055->v, Value(40.0), 0)) break;
{

if (less(f4856(1.0, n3_41038, s2_41039, r4_41054, i_41055), Value((full_41046 * 0.86)), 1)) {
continue;
}
Value q2_41057 = ({ double t75950 = ((X_41040 + 0.5) + (({ Value t75946 = ({ Value t75945 = add(i_41055->v, Value(0.25)); add(t75945, Value((0.5 * num(f4856(2.0, n3_41038, s2_41039, r4_41054, i_41055))))); }); (num(t75946) * (G.W5_4609 - 1.0)); }) / 40.0)); double t75951 = (o0_41041 + (num(s2_41039) * (({ Value t75947 = r4_41054->v; (num(t75947) * G.DEEP3_4612); }) + 0.42))); f4848(Value(t75950), Value(t75951), Value(({ double t75949 = G.LOW9_4613; (t75949 + ({ Value t75948 = r4_41054->v; (num(t75948) * G.RISE4_4611); })); })), out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ const Value t75952 = seats3_40894; ({ const Value t75953[] = {listed({q2_41057, Value(double(i32(({ Value t75954 = f4856(3.0, n3_41038, s2_41039, r4_41054, i_41055); (num(t75954) * G.FANS_4357); })) | i32(0.0))), f4856(4.0, n3_41038, s2_41039, r4_41054, i_41055), f4856(5.0, n3_41038, s2_41039, r4_41054, i_41055)})}; invoke(t75952, NM(2), SITE(47241), t75953, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_40893) {
{ double n3_41059 = std::ceil(((a2_40879 - 1.5) / G.G15_4608));
for (; less(Value((({ double t75956 = n3_41059; (t75956 * G.G15_4608); }) + 1.5)), b_40880, 0); (n3_41059 = (n3_41059 + 1.0))) {
{
double X_41060 = (({ double t75957 = n3_41059; (t75957 * G.G15_4608); }) + 1.5);
if (((X_41060 < (-40.0)) || less(Value(X_41060), E2_40890, 1))) {
continue;
}
for (Walk t75958(listed({Value((-1.0)), Value(1.0)})); t75958.next();) { Value s2_41061 = t75958.now();
{
double o_41062 = ({ double t75959 = (less(s2_41061, Value(0.0), 0) ? G.EL2_4600 : G.ER2_4601); (t75959 + (num(s2_41061) * 1.5)); });
(void)f4854((X_41060 - 0.11), Value((X_41060 + 0.11)), (o_41062 - 0.11), Value((o_41062 + 0.11)), 0.0, 10.4, G.STEEL8_4617, MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878);
(void)({ double t75960 = (o_41062 - (num(s2_41061) * 0.55)); double t75961 = (o_41062 - (num(s2_41061) * 0.2)); f4854((X_41060 - 0.9), Value((X_41060 + 0.9)), t75960, Value(t75961), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ const Value t75962 = get(out10_40876, NM(197), SITE(47242)); ({ const Value t75963[] = {made(SHAPE(674), {f4848(Value(X_41060), Value((o_41062 - (num(s2_41061) * 0.6))), Value(10.4), out10_40876, cache2_40881, sc_40874, S03_40878), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_41059 * 2.0)), s2_41061), f4848(Value(X_41060), Value((o_41062 - (num(s2_41061) * 4.4))), Value(0.05), out10_40876, cache2_40881, sc_40874, S03_40878)})}; invoke(t75962, NM(2), SITE(47243), t75963, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t75964 = f4850(Value(G.TREE2_4607), a2_40879, b_40880); !t75964 ? Value(t75964) : get(S44_40892, NM(1512), SITE(47244)); }))) {
{
{
Value K2_41065 = ({ const Value t75965[] = {Value(0.0), Value((-1.0)), S44_40892}; construct(G.Kit_4387, t75965, uint32_t(3)); });
(void)({ const double t75966 = 1.0; set(K2_41065, NM(1849), Value(t75966), SITE(47245)); t75966; });
(void)({ const Value t75967 = K2_41065; ({ const Value t75968[] = {Value((G.TREE2_4607 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t75967, NM(1904), SITE(47246), t75968, uint32_t(4)); }); });
for (Walk t75969(get(K2_41065, NM(116), SITE(47247))); t75969.next();) { Value f3_41066 = t75969.now();
(void)({ const Value t75970 = L5_40875; ({ Arr* t75971 = array(3); spread(t75971, ({ const Value t75972 = get(f3_41066, NM(124), SITE(47248)); ({ const Value t75973[] = {Value(function(w4857, "", 1, {out10_40876, cache2_40881, sc_40874, S03_40878}, 2))}; invoke(t75972, NM(16), SITE(47249), t75973, uint32_t(1)); }); })); t75971->push(get(f3_41066, NM(186), SITE(47250))); t75971->push(get(f3_41066, NM(152), SITE(47251))); const Value t75971r = invoke(t75970, NM(1749), SITE(47252), t75971->a, uint32_t(t75971->n)); keep(t75971); t75971r; }); });
}
}
double o_41063 = G.MID3_4606; Value bam_41064 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t75974(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t75974.next();) { const Value t75975 = listOf(t75974.now()); Value e_41068 = element(t75975, 0.0); Value l_41069 = element(t75975, 1.0);
(void)({ const Value t75976 = L5_40875; ({ const Value t75977[] = {({ double t75978 = (G.TREE2_4607 - 0.05); f4848(Value(t75978), Value((num(add(Value(o_41063), e_41068)) - 0.03)), Value(0.0), out10_40876, cache2_40881, sc_40874, S03_40878); }), ({ double t75979 = (G.TREE2_4607 - 0.05); f4848(Value(t75979), add(add(Value(o_41063), e_41068), Value(0.03)), Value(0.0), out10_40876, cache2_40881, sc_40874, S03_40878); }), ({ double t75980 = (G.TREE2_4607 - 0.05); f4848(Value(t75980), add(add(add(Value(o_41063), e_41068), Value(0.03)), l_41069), Value(3.0), out10_40876, cache2_40881, sc_40874, S03_40878); }), ({ double t75981 = (G.TREE2_4607 - 0.05); f4848(Value(t75981), add(Value((num(add(Value(o_41063), e_41068)) - 0.03)), l_41069), Value(3.0), out10_40876, cache2_40881, sc_40874, S03_40878); }), bam_41064, Value(3.0)}; invoke(t75976, NM(1749), SITE(47253), t75977, uint32_t(6)); }); });
}
(void)({ double t75982 = (G.TREE2_4607 - 0.08); double t75983 = (G.TREE2_4607 + 0.02); f4854(t75982, Value(t75983), (o_41063 - 0.3), Value((o_41063 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t75984 = (G.TREE2_4607 - 0.085); double t75985 = (G.TREE2_4607 - 0.085); f4852(Value(t75984), Value(t75985), (o_41063 - 0.24), Value((o_41063 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
{ double i_41070 = 0.0;
for (; (i_41070 < 7.0); (i_41070 = (i_41070 + 1.0))) {
for (Walk t75987(listed({Value((-0.145)), Value(0.145)})); t75987.next();) { Value e_41071 = t75987.now();
{
(void)({ double t75989 = (G.TREE2_4607 - 0.1); Value t75990 = add(Value(o_41063), e_41071); Value t75991 = ({ const Value t75988[] = {Value(i_41070)}; call(G.ROW6_4602, undefined, t75988, uint32_t(1)); }); double t75992 = ((i_41070 < 2.0) ? 0.1 : 0.125); f4841(t75989, t75990, t75991, t75992, listed({Value(176.0), Value(172.0), Value(160.0)}), L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t75994 = (G.TREE2_4607 - 0.115); Value t75995 = add(Value(o_41063), e_41071); Value t75996 = ({ const Value t75993[] = {Value(i_41070)}; call(G.ROW6_4602, undefined, t75993, uint32_t(1)); }); double t75997 = ((i_41070 < 2.0) ? 0.08 : 0.1); f4841(t75994, t75995, t75996, t75997, ((i_41070 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41070 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41070 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
}
} }
for (Walk t75998(listed({Value((-1.0)), Value(1.0)})); t75998.next();) { Value e_41072 = t75998.now();
{ double i_41073 = 0.0;
for (; (i_41073 < 3.0); (i_41073 = (i_41073 + 1.0))) {
(void)({ double t76002 = ({ double t76000 = (G.TREE2_4607 - 0.3); (t76000 + (i_41073 * 0.3)); }); double t76003 = ({ double t76001 = (G.TREE2_4607 - 0.02); (t76001 + (i_41073 * 0.3)); }); double t76004 = ((o_41063 + (num(e_41072) * 0.36)) - 0.12); double t76005 = ((o_41063 + (num(e_41072) * 0.36)) + 0.12); f4854(t76002, Value(t76003), t76004, Value(t76005), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
} }
}
}
} else {
if (f4850(Value(G.TREE2_4607), a2_40879, b_40880)) {
{
double o_41074 = G.MID3_4606;
(void)({ double t76006 = (G.TREE2_4607 - 0.06); double t76007 = (G.TREE2_4607 + 0.06); f4854(t76006, Value(t76007), (o_41074 - 0.06), Value((o_41074 + 0.06)), 0.0, 0.8, G.STEEL8_4617, MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t76008 = (G.TREE2_4607 - 0.35); double t76009 = (G.TREE2_4607 + 0.35); f4854(t76008, Value(t76009), (o_41074 - 0.3), Value((o_41074 + 0.3)), 0.0, 0.12, f4849(G.CONC3_4616, 0.8), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t76010 = (G.TREE2_4607 - 0.1); double t76011 = (G.TREE2_4607 + 0.1); f4854(t76010, Value(t76011), (o_41074 - 0.29), Value((o_41074 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
{ double i_41075 = 0.0;
for (; (i_41075 < 7.0); (i_41075 = (i_41075 + 1.0))) {
for (Walk t76013(listed({Value((-0.145)), Value(0.145)})); t76013.next();) { Value e_41076 = t76013.now();
(void)({ double t76015 = (G.TREE2_4607 - 0.115); Value t76016 = add(Value(o_41074), e_41076); Value t76017 = ({ const Value t76014[] = {Value(i_41075)}; call(G.ROW6_4602, undefined, t76014, uint32_t(1)); }); double t76018 = ((i_41075 < 2.0) ? 0.085 : 0.105); f4841(t76015, t76016, t76017, t76018, ((i_41075 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_41075 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_41075 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
} }
}
}
}
if (f4850(Value(0.0), a2_40879, b_40880)) {
for (Walk t76019(G.BOXES3_4599); t76019.next();) { Value o_41077 = t76019.now();
{
double m4_41078 = (G.FIRST3_4544 / 2.0);
(void)({ double t76020 = (num(o_41077) - 0.13); Value t76021 = add(o_41077, Value(0.13)); f4854((m4_41078 - 0.21), Value((m4_41078 + 0.21)), t76020, t76021, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t76022 = (num(o_41077) - 0.07); Value t76023 = add(o_41077, Value(0.07)); f4854((m4_41078 - 0.16), Value((m4_41078 + 0.16)), t76022, t76023, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
}
}
if (f4850(Value(0.0), a2_40879, b_40880)) {
for (Walk t76024(listed({Value(0.0), Value(G.FIRST3_4544)})); t76024.next();) { Value X_41079 = t76024.now();
for (Walk t76025(G.BOXES3_4599); t76025.next();) { Value o_41080 = t76025.now();
{
(void)({ double t76026 = (num(X_41079) - 0.035); Value t76027 = add(X_41079, Value(0.035)); double t76028 = (num(o_41080) - 0.05); Value t76029 = add(o_41080, Value(0.05)); f4854(t76026, t76027, t76028, t76029, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ double t76030 = (num(X_41079) - 0.036); double t76031 = (num(X_41079) - 0.036); double t76032 = (num(o_41080) - 0.05); Value t76033 = add(o_41080, Value(0.05)); f4852(Value(t76030), Value(t76031), t76032, t76033, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
}
}
}
if (truthy(({ const bool t76034 = f4850(F6_40891, a2_40879, b_40880); !t76034 ? Value(t76034) : get(S44_40892, NM(565), SITE(47254)); }))) {
{
double n3_41081 = 22.0; double w_41082 = (({ double t76035 = G.ER2_4601; (t76035 - G.EL2_4600); }) / n3_41081);
{ double i_41083 = 0.0;
for (; (i_41083 < n3_41081); (i_41083 = (i_41083 + 1.0))) {
for (Walk t76037(listed({Value(0.0), Value(1.0)})); t76037.next();) { Value j_41084 = t76037.now();
(void)({ double t76042 = (num(F6_40891) - 0.06); double t76043 = (num(F6_40891) - 0.06); double t76044 = ({ double t76038 = G.EL2_4600; (t76038 + (i_41083 * w_41082)); }); double t76045 = ({ double t76039 = G.EL2_4600; (t76039 + ((i_41083 + 1.0) * w_41082)); }); double t76046 = ({ double t76040 = (num(get(S44_40892, NM(565), SITE(47255))) - 0.32); (t76040 + (num(j_41084) * 0.14)); }); double t76047 = ({ double t76041 = (num(get(S44_40892, NM(565), SITE(47256))) - 0.18); (t76041 + (num(j_41084) * 0.14)); }); f4852(Value(t76042), Value(t76043), t76044, Value(t76045), t76046, Value(t76047), (truthy(double(i32(num(add(Value(i_41083), j_41084))) & i32(1.0))) ? G.WHITE30_4622 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
} }
}
} else {
if (truthy(({ const bool t76048 = f4850(F6_40891, a2_40879, b_40880); !t76048 ? Value(t76048) : get(S44_40892, NM(1512), SITE(47257)); }))) {
(void)f4843(L5_40875, F6_40891, out10_40876, cache2_40881, sc_40874, S03_40878);
} else {
if (f4850(F6_40891, a2_40879, b_40880)) {
{
for (Walk t76049(listed({Value((G.EL2_4600 - 0.9)), Value((G.ER2_4601 + 0.9))})); t76049.next();) { Value o_41087 = t76049.now();
(void)({ double t76050 = (num(F6_40891) - 0.3); Value t76051 = add(F6_40891, Value(0.3)); double t76052 = (num(o_41087) - 0.3); Value t76053 = add(o_41087, Value(0.3)); f4854(t76050, t76051, t76052, t76053, 0.0, 7.5, f4849(G.STEEL8_4617, 0.9), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
}
double n3_41085 = 24.0; double w_41086 = ((({ double t76054 = G.ER2_4601; (t76054 - G.EL2_4600); }) + 2.4) / n3_41085);
{ double i_41088 = 0.0;
for (; (i_41088 < n3_41085); (i_41088 = (i_41088 + 1.0))) {
{ double j_41089 = 0.0;
for (; (j_41089 < 3.0); (j_41089 = (j_41089 + 1.0))) {
(void)({ double t76060 = (num(F6_40891) - 0.31); double t76061 = (num(F6_40891) - 0.31); double t76062 = ({ double t76057 = (G.EL2_4600 - 1.2); (t76057 + (i_41088 * w_41086)); }); double t76063 = ({ double t76058 = (G.EL2_4600 - 1.2); (t76058 + ((i_41088 + 1.0) * w_41086)); }); double t76064 = (5.9 + (j_41089 * w_41086)); double t76065 = (5.9 + ((j_41089 + 1.0) * w_41086)); f4852(Value(t76060), Value(t76061), t76062, Value(t76063), t76064, Value(t76065), (truthy(double(i32(({ double t76059 = i_41088; (t76059 + j_41089); })) & i32(1.0))) ? G.WHITE30_4622 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
} }
} }
(void)({ double t76066 = (num(F6_40891) - 0.31); Value t76067 = add(F6_40891, Value(0.31)); double t76068 = (G.EL2_4600 - 1.2); double t76069 = (G.ER2_4601 + 1.2); f4853(Value(t76066), t76067, t76068, Value(t76069), Value(5.9), G.DARK11_4620, MISSING, L5_40875, out10_40876, cache2_40881, sc_40874, S03_40878); });
{ double i_41090 = 0.0;
for (; (i_41090 < 4.0); (i_41090 = (i_41090 + 1.0))) {
(void)({ const Value t76071 = get(out10_40876, NM(197), SITE(47258)); ({ const Value t76072[] = {made(SHAPE(674), {({ double t76074 = (num(F6_40891) - 0.5); f4848(Value(t76074), Value(({ double t76073 = (G.EL2_4600 + 1.3); (t76073 + (i_41090 * 2.6)); })), Value(5.8), out10_40876, cache2_40881, sc_40874, S03_40878); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t76076 = (num(F6_40891) - 1.0); f4848(Value(t76076), Value(({ double t76075 = (G.EL2_4600 + 1.3); (t76075 + (i_41090 * 2.6)); })), Value(0.05), out10_40876, cache2_40881, sc_40874, S03_40878); })})}; invoke(t76071, NM(2), SITE(47259), t76072, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats3_40894, SITE(47260)))) {
{
Value B14_41091 = ({ const Value t76077[] = {Value(((num(lengthOf(seats3_40894, SITE(47261))) * 6.0) * 24.0))}; construct(global(NM(1905), SITE(47262)), t76077, uint32_t(1)); }); Value f3_41092 = ({ const Value t76078[] = {B14_41091}; construct(global(NM(205), SITE(47263)), t76078, uint32_t(1)); }); Value u_41093 = ({ const Value t76079[] = {B14_41091}; construct(global(NM(77), SITE(47264)), t76079, uint32_t(1)); });
double n3_41094 = 0.0;
for (Walk t76080(seats3_40894); t76080.next();) { const Value t76081 = listOf(t76080.now()); Value q2_41095 = element(t76081, 0.0); Value kind3_41096 = element(t76081, 1.0); Value die2_41097 = element(t76081, 2.0); Value h4_41098 = element(t76081, 3.0);
for (Walk t76082(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76082.next();) { const Value t76083 = listOf(t76082.now()); Value x_41099 = element(t76083, 0.0); Value y_41100 = element(t76083, 1.0);
{
double i_41101 = (n3_41094 * 6.0); double j_41102 = ((n3_41094 * 24.0) + 20.0);
(void)({ const Value t76084 = element(q2_41095, 0.0); put(f3_41092, Value(i_41101), t76084); t76084; });
(void)({ const Value t76085 = element(q2_41095, 1.0); put(f3_41092, Value((i_41101 + 1.0)), t76085); t76085; });
(void)({ const Value t76086 = element(q2_41095, 2.0); put(f3_41092, Value((i_41101 + 2.0)), t76086); t76086; });
(void)({ const Value t76087 = x_41099; put(f3_41092, Value((i_41101 + 3.0)), t76087); t76087; });
(void)({ const Value t76088 = y_41100; put(f3_41092, Value((i_41101 + 4.0)), t76088); t76088; });
(void)({ const Value t76089 = kind3_41096; put(u_41093, Value(j_41102), t76089); t76089; });
(void)({ const double t76090 = (num(die2_41097) * 255.0); put(u_41093, Value((j_41102 + 1.0)), Value(t76090)); t76090; });
(void)({ const double t76091 = (num(h4_41098) * 255.0); put(u_41093, Value((j_41102 + 2.0)), Value(t76091)); t76091; });
(void)({ const double t76092 = 255.0; put(u_41093, Value((j_41102 + 3.0)), Value(t76092)); t76092; });
(n3_41094 = (n3_41094 + 1.0));
}
}
}
(void)({ const Value t76096 = ({ const Value t76093 = get(sc_40874, NM(522), SITE(47265)); ({ const Value t76094[] = {TX(27), ({ const Value t76095[] = {B14_41091}; construct(global(NM(77), SITE(47266)), t76095, uint32_t(1)); })}; invoke(t76093, NM(1889), SITE(47267), t76094, uint32_t(2)); }); }); set(out10_40876, NM(54), t76096, SITE(47268)); t76096; });
}
}
return undefined;
}
Value w4829(const Call& c) { (void)c;  return Value(f4829(c[0], c[1], c[2])); }
// handmade 139761
Value f4843(Value L5_40875, Value F6_40891, Value out10_40876, Value cache2_40881, Value sc_40874, Value S03_40878) { Globals& G = *now_; 
Value bam_40968 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_40969 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4844((G.EL2_4600 - 0.75), 5.3, 0.12, L5_40875, F6_40891, bam_40968, out10_40876, cache2_40881, sc_40874, S03_40878);
(void)f4844((G.ER2_4601 + 0.7), 5.5, (-0.08), L5_40875, F6_40891, bam_40968, out10_40876, cache2_40881, sc_40874, S03_40878);
double W9_40971 = (({ double t76239 = G.ER2_4601; (t76239 - G.EL2_4600); }) + 1.5); double n3_40972 = 20.0;
{ double i_40982 = 0.0;
for (; (i_40982 < n3_40972); (i_40982 = (i_40982 + 1.0))) {
{ double j_40983 = 0.0;
for (; (j_40983 < 2.0); (j_40983 = (j_40983 + 1.0))) {
(void)({ const Value t76242 = L5_40875; ({ const Value t76243[] = {({ double t76244 = (i_40982 / n3_40972); f4846(t76244, (j_40983 * 0.42), F6_40891, W9_40971, out10_40876, cache2_40881, sc_40874, S03_40878); }), ({ double t76245 = ((i_40982 + 1.0) / n3_40972); f4846(t76245, (j_40983 * 0.42), F6_40891, W9_40971, out10_40876, cache2_40881, sc_40874, S03_40878); }), ({ double t76246 = ((i_40982 + 1.0) / n3_40972); f4846(t76246, ((j_40983 * 0.42) + 0.42), F6_40891, W9_40971, out10_40876, cache2_40881, sc_40874, S03_40878); }), ({ double t76247 = (i_40982 / n3_40972); f4846(t76247, ((j_40983 * 0.42) + 0.42), F6_40891, W9_40971, out10_40876, cache2_40881, sc_40874, S03_40878); }), (truthy(double(i32(({ double t76248 = i_40982; (t76248 + j_40983); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t76242, NM(1749), SITE(47344), t76243, uint32_t(6)); }); });
} }
} }
{ double i_40984 = 0.0;
for (; (i_40984 < 46.0); (i_40984 = (i_40984 + 1.0))) {
{
double u_40985 = ((i_40984 + 0.5) / 46.0); Value p_40986 = ({ double t76250 = (num(F6_40891) - 0.07); double t76251 = ((G.EL2_4600 - 0.7) + (u_40985 * W9_40971)); f4848(Value(t76250), Value(t76251), Value(((f4845(u_40985) - 0.1) - (0.22 * std::fabs(std::sin(((u_40985 * M_PI) * 7.0)))))), out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ const Value t76252 = L5_40875; ({ const Value t76253[] = {listed({Value((num(element(p_40986, 0.0)) - 0.1)), Value((num(element(p_40986, 1.0)) - 0.1)), element(p_40986, 2.0)}), listed({add(element(p_40986, 0.0), Value(0.1)), Value((num(element(p_40986, 1.0)) - 0.1)), element(p_40986, 2.0)}), listed({add(element(p_40986, 0.0), Value(0.1)), add(element(p_40986, 1.0), Value(0.1)), element(p_40986, 2.0)}), listed({Value((num(element(p_40986, 0.0)) - 0.1)), add(element(p_40986, 1.0), Value(0.1)), element(p_40986, 2.0)}), element(gold2_40969, (truthy(Jmod(i_40984, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76252, NM(1749), SITE(47345), t76253, uint32_t(6)); }); });
}
} }
for (Walk t76254(listed({listed({Value((G.EL2_4600 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4601 + 0.7)), Value((-0.08))})})); t76254.next();) { const Value t76255 = listOf(t76254.now()); Value o_40987 = element(t76255, 0.0); Value l_40988 = element(t76255, 1.0);
{ double i_40989 = 0.0;
for (; (i_40989 < 26.0); (i_40989 = (i_40989 + 1.0))) {
{
double h4_40990 = (0.5 + (i_40989 * 0.16)); double t_40991 = (i_40989 * 1.1);
Value p_40992 = ({ double t76258 = ((num(F6_40891) - 0.1) - (0.03 * std::cos(t_40991))); f4848(Value(t76258), add(({ Value t76257 = add(o_40987, Value(0.06)); add(t76257, Value(((num(l_40988) * h4_40990) / 5.3))); }), Value((0.1 * std::sin(t_40991)))), Value(h4_40990), out10_40876, cache2_40881, sc_40874, S03_40878); });
(void)({ const Value t76259 = L5_40875; ({ const Value t76260[] = {listed({Value((num(element(p_40992, 0.0)) - 0.09)), Value((num(element(p_40992, 1.0)) - 0.09)), element(p_40992, 2.0)}), listed({add(element(p_40992, 0.0), Value(0.09)), Value((num(element(p_40992, 1.0)) - 0.09)), element(p_40992, 2.0)}), listed({add(element(p_40992, 0.0), Value(0.09)), add(element(p_40992, 1.0), Value(0.09)), element(p_40992, 2.0)}), listed({Value((num(element(p_40992, 0.0)) - 0.09)), add(element(p_40992, 1.0), Value(0.09)), element(p_40992, 2.0)}), element(gold2_40969, (truthy(Jmod(i_40989, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76259, NM(1749), SITE(47346), t76260, uint32_t(6)); }); });
}
} }
}
for (Walk t76261(listed({Value(0.22), Value(0.5), Value(0.78)})); t76261.next();) { Value u_40993 = t76261.now();
(void)({ const Value t76262 = get(out10_40876, NM(197), SITE(47347)); ({ const Value t76263[] = {made(SHAPE(674), {({ double t76266 = (num(F6_40891) - 0.4); f4848(Value(t76266), Value(({ double t76265 = G.EL2_4600; (t76265 + (num(u_40993) * ({ double t76264 = G.ER2_4601; (t76264 - G.EL2_4600); }))); })), Value(4.0), out10_40876, cache2_40881, sc_40874, S03_40878); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t76269 = (num(F6_40891) - 0.8); f4848(Value(t76269), Value(({ double t76268 = G.EL2_4600; (t76268 + (num(u_40993) * ({ double t76267 = G.ER2_4601; (t76267 - G.EL2_4600); }))); })), Value(0.05), out10_40876, cache2_40881, sc_40874, S03_40878); })})}; invoke(t76262, NM(2), SITE(47348), t76263, uint32_t(1)); }); });
}
return undefined;
}
// function 139907
Value w4871(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_41202 = c.fn->held_()[0]; const Value A3_41197 = c.fn->held_()[1]; const Value K2_41199 = c.fn->held_()[2]; const Value tone3_41204 = c.fn->held_()[3]; const Value line10_41203 = c.fn->held_()[4]; const Value st6_41198 = c.fn->held_()[5];  Value q2_41206 = c[0]; 
const Value t76465 = listOf(({ const Value t76464 = ({ Value t76463 = G.SIZES_4597; element(t76463, get(q2_41206, NM(152), SITE(47490))); }); truthy(t76464) ? t76464 : listed({Value(1.6), Value(2.1)}); })); Value w_41207 = element(t76465, 0.0); Value h4_41208 = element(t76465, 1.0); Value X_41209 = ({ Value t76466 = get(m3_41202, NM(103), SITE(47491)); add(t76466, get(q2_41206, NM(477), SITE(47492))); }); Value k_41210 = ({ const Value t76467 = get(q2_41206, NM(111), SITE(47493)); truthy(t76467) ? t76467 : Value(1.0); }); Value H7_41211 = ({ Value t76471 = ({ const Value t76468 = get(A3_41197, NM(4), SITE(47494)); ({ const Value t76469[] = {X_41209}; invoke(t76468, NM(42), SITE(47495), t76469, uint32_t(1)); }); }); add(t76471, ({ const Value t76470 = get(q2_41206, NM(8), SITE(47496)); truthy(t76470) ? t76470 : Value(0.0); })); });
return made(SHAPE(725), {glue({get(q2_41206, NM(152), SITE(47497)), get(q2_41206, NM(80), SITE(47498))}), X_41209, get(q2_41206, NM(171), SITE(47499)), Value(((num(w_41207) * num(k_41210)) * 1.15)), Value(((num(h4_41208) * num(k_41210)) * 1.1)), Value(0.2), H7_41211, Value(({ Value t76472 = get(q2_41206, NM(496), SITE(47500)); equal(t76472, ({ 0.0; undefined; })); })), (equal(get(q2_41206, NM(152), SITE(47503)), TX(2245)) ? Value(0.0) : ({ const Value t76473[] = {(equal(get(q2_41206, NM(152), SITE(47502)), TX(1492)) ? TX(1482) : get(q2_41206, NM(152), SITE(47501))), k_41210}; call(G.fullAt_1959, undefined, t76473, uint32_t(2)); })), X_41209, Value((30.0 - num(get(q2_41206, NM(171), SITE(47504))))), Value(function(w4872, "paint", 0, {q2_41206, K2_41199, X_41209, A3_41197, tone3_41204, line10_41203, st6_41198}, 2))});
}
// arches2 140411
Value f4933(Value sc_41637, Value L5_41638, Value at19_41639, Value out10_41640, Value q2_41641, Value V5_41642) { Globals& G = *now_; 
Value w_41643 = get(sc_41637, NM(4), SITE(47993)); double G22_41644 = 9.0; Value H7_41645 = get(G.METRO_1106, NM(227), SITE(47994)); Value S03_41646 = get(out10_41640, NM(103), SITE(47995)); Value S110_41647 = add(S03_41646, get(out10_41640, NM(85), SITE(47996))); Value list5_41648 = get(out10_41640, NM(100), SITE(47997)); double i0_41649 = std::ceil(((num(get(q2_41641, NM(60), SITE(47998))) / G22_41644) - 0.5)); double i1_41650 = (std::floor(((num(get(q2_41641, NM(129), SITE(47999))) / G22_41644) - 0.5)) + 1.0); Value F6_41652 = Value(function(w4935, "F6", 1, {}, 2)); Value B14_41653 = Value(function(w4936, "B14", 1, {F6_41652}, 2));

double x02_41655 = Jmax(num(S03_41646), (i0_41649 * G22_41644)); double x12_41656 = Jmin(num(S110_41647), (i1_41650 * G22_41644));
if (((x12_41656 - x02_41655) < 0.5)) {
return undefined;
}
Value P15_41657 = ({ const Value t77162[] = {sc_41637, out10_41640, Value(x02_41655), Value(x12_41656)}; call(G.cuts_4669, undefined, t77162, uint32_t(4)); });
{ double e_41675 = 0.0;
for (; ({ double t77164 = (e_41675 + 1.0); less(Value(t77164), lengthOf(P15_41657, SITE(48000)), 0); }); (e_41675 = (e_41675 + 1.0))) {
{
Value a2_41676 = element(P15_41657, e_41675); Value b_41677 = element(P15_41657, (e_41675 + 1.0));
(void)({ Value t77165 = G.LEDGE_4662; f4937(a2_41676, b_41677, t77165, F6_41652, Value((num(H7_41645) - 0.5)), 0.3, H7_41645, 0.3, L5_41638, at19_41639); });
(void)({ Value t77167 = ({ const Value t77166[] = {G.LEDGE_4662, Value(0.55)}; call(G.sh2_4667, undefined, t77166, uint32_t(2)); }); double t77168 = (num(H7_41645) - 0.5); f4937(a2_41676, b_41677, t77167, F6_41652, Value(t77168), (-0.1), Value((num(H7_41645) - 0.5)), 0.3, L5_41638, at19_41639); });
(void)({ Value t77169 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t77170 = add(H7_41645, Value(0.02)); Value t77171 = add(H7_41645, Value(0.02)); f4937(a2_41676, b_41677, t77169, F6_41652, t77170, 0.3, t77171, (-G.WIDE12_4658), L5_41638, at19_41639); });
(void)({ Value t77173 = ({ const Value t77172[] = {G.LEDGE_4662, Value(0.7)}; call(G.sh2_4667, undefined, t77172, uint32_t(2)); }); f4937(a2_41676, b_41677, t77173, B14_41653, H7_41645, 0.0, add(H7_41645, Value(1.1)), 0.0, L5_41638, at19_41639); });
(void)({ Value t77175 = ({ const Value t77174[] = {G.BRICK2_4661, Value(0.7)}; call(G.sh2_4667, undefined, t77174, uint32_t(2)); }); f4937(a2_41676, b_41677, t77175, B14_41653, Value((num(H7_41645) - 1.4)), 0.0, H7_41645, 0.0, L5_41638, at19_41639); });
}
} }
{ double i_41678 = (std::floor((x02_41655 / G22_41644)) - 1.0);
for (; ((i_41678 * G22_41644) < x12_41656); (i_41678 = (i_41678 + 1.0))) {
{
double s2_41679 = f4934(i_41678, i0_41649, i1_41650, list5_41648, G22_41644); double was_41680 = f4934((i_41678 - 1.0), i0_41649, i1_41650, list5_41648, G22_41644); double X_41681 = (i_41678 * G22_41644);
if ((((less(Value(X_41681), S03_41646, 3) && less(Value(X_41681), S110_41647, 0)) && !(s2_41679 == was_41680)) && ((s2_41679 == 2.0) || (was_41680 == 2.0)))) {
{
Value p_41686 = ({ const Value t77177 = sc_41637; ({ const Value t77178[] = {Value(X_41681), out10_41640}; invoke(t77177, NM(178), SITE(48001), t77178, uint32_t(2)); }); });
(void)({ const Value t77179 = L5_41638; ({ const Value t77180[] = {({ const Value t77181[] = {p_41686, Value(f4935(p_41686)), Value((num(get(p_41686, NM(542), SITE(48002))) - 1.5))}; call(at19_41639, undefined, t77181, uint32_t(3)); }), ({ const Value t77182[] = {p_41686, Value(f4936(p_41686, F6_41652)), Value((num(get(p_41686, NM(542), SITE(48003))) - 1.5))}; call(at19_41639, undefined, t77182, uint32_t(3)); }), ({ const Value t77183[] = {p_41686, Value(f4936(p_41686, F6_41652)), add(get(p_41686, NM(542), SITE(48004)), H7_41645)}; call(at19_41639, undefined, t77183, uint32_t(3)); }), ({ const Value t77184[] = {p_41686, Value(f4935(p_41686)), add(get(p_41686, NM(542), SITE(48005)), H7_41645)}; call(at19_41639, undefined, t77184, uint32_t(3)); }), ({ const Value t77185[] = {G.BRICK2_4661, Value(0.78)}; call(G.sh2_4667, undefined, t77185, uint32_t(2)); }), Value(3.0)}; invoke(t77179, NM(1749), SITE(48006), t77180, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t77187 = (((less(Value(X_41681), S03_41646, 3) && less(Value(X_41681), S110_41647, 0)) && (s2_41679 == 1.0)) && (was_41680 == 1.0)); !t77187 ? Value(t77187) : ({ const Value t77186[] = {list5_41648, Value(i_41678)}; call(G.pierAt_3992, undefined, t77186, uint32_t(2)); }); }))) {
{
Value p_41687 = ({ const Value t77188 = sc_41637; ({ const Value t77189[] = {Value(X_41681), out10_41640}; invoke(t77188, NM(178), SITE(48007), t77189, uint32_t(2)); }); });
for (Walk t77190(listed({Value((f4935(p_41687) - 0.5)), Value((f4936(p_41687, F6_41652) + 0.5))})); t77190.next();) { Value o_41688 = t77190.now();
(void)({ const Value t77191 = sc_41637; ({ const Value t77192[] = {L5_41638, p_41687, at19_41639, o_41688, Value(1.0), Value((num(H7_41645) - 1.4)), Value(1.0), G.CEMENT2_4664}; invoke(t77191, NM(1097), SITE(48008), t77192, uint32_t(8)); }); });
}
}
}
if ((((less(Value(X_41681), S03_41646, 3) && less(Value(X_41681), S110_41647, 0)) && (!truthy(s2_41679) || !truthy(was_41680))) && !(s2_41679 == was_41680))) {
{
Value p_41689 = ({ const Value t77193 = sc_41637; ({ const Value t77194[] = {Value(X_41681), out10_41640}; invoke(t77193, NM(178), SITE(48009), t77194, uint32_t(2)); }); });
(void)({ const Value t77195 = L5_41638; ({ const Value t77196[] = {({ const Value t77197[] = {p_41689, Value((f4935(p_41689) + 0.3)), Value((num(add(get(p_41689, NM(542), SITE(48010)), H7_41645)) - 1.4))}; call(at19_41639, undefined, t77197, uint32_t(3)); }), ({ const Value t77198[] = {p_41689, Value(f4936(p_41689, F6_41652)), Value((num(add(get(p_41689, NM(542), SITE(48011)), H7_41645)) - 1.4))}; call(at19_41639, undefined, t77198, uint32_t(3)); }), ({ const Value t77199[] = {p_41689, Value(f4936(p_41689, F6_41652)), add(add(get(p_41689, NM(542), SITE(48012)), H7_41645), Value(1.1))}; call(at19_41639, undefined, t77199, uint32_t(3)); }), ({ const Value t77200[] = {p_41689, Value((f4935(p_41689) + 0.3)), add(add(get(p_41689, NM(542), SITE(48013)), H7_41645), Value(1.1))}; call(at19_41639, undefined, t77200, uint32_t(3)); }), ({ const Value t77201[] = {G.LEDGE_4662, Value(0.8)}; call(G.sh2_4667, undefined, t77201, uint32_t(2)); }), Value(3.0)}; invoke(t77195, NM(1749), SITE(48014), t77196, uint32_t(6)); }); });
}
}
double u0_41682 = Jmax(x02_41655, X_41681); double u1_41683 = Jmin(x12_41656, (X_41681 + G22_41644));
if (((u1_41683 - u0_41682) < 0.05)) {
continue;
}
Value a2_41684 = ({ const Value t77202 = sc_41637; ({ const Value t77203[] = {Value(u0_41682), out10_41640}; invoke(t77202, NM(178), SITE(48015), t77203, uint32_t(2)); }); }); Value b_41685 = ({ const Value t77204 = sc_41637; ({ const Value t77205[] = {Value(u1_41683), out10_41640}; invoke(t77204, NM(178), SITE(48016), t77205, uint32_t(2)); }); });
if ((s2_41679 == 1.0)) {
{
(void)({ Value t77207 = ({ const Value t77206[] = {G.GIRDER_4663, Value(0.5)}; call(G.sh2_4667, undefined, t77206, uint32_t(2)); }); double t77208 = (num(H7_41645) - 1.4); double t77209 = (num(H7_41645) - 1.4); f4937(a2_41684, b_41685, t77207, F6_41652, Value(t77208), 0.0, Value(t77209), (-G.WIDE12_4658), L5_41638, at19_41639); });
}
} else {
if ((s2_41679 == 2.0)) {
(void)({ Value t77211 = ({ const Value t77210[] = {G.BRICK2_4661, Value(0.7)}; call(G.sh2_4667, undefined, t77210, uint32_t(2)); }); f4937(a2_41684, b_41685, t77211, B14_41653, Value((-1.5)), 0.0, Value((num(H7_41645) - 1.4)), 0.0, L5_41638, at19_41639); });
}
}
}
} }
double T6_41658 = 36.0;
{ double X_41691 = (std::ceil(((num(S03_41646) - 0.000001) / T6_41658)) * T6_41658);
for (; less(Value(X_41691), S110_41647, 0); (void)(X_41691 = (X_41691 + T6_41658))) {
{
if (!f4938(X_41691, i0_41649, G22_41644, i1_41650)) {
continue;
}
Value p_41692 = ({ const Value t77213 = sc_41637; ({ const Value t77214[] = {Value(X_41691), out10_41640}; invoke(t77213, NM(178), SITE(48017), t77214, uint32_t(2)); }); }); Value y_41693 = H7_41645;
(void)({ const Value t77215 = sc_41637; ({ const Value t77216[] = {L5_41638, p_41692, at19_41639, Value((f4935(p_41692) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4666, y_41693}; invoke(t77215, NM(1097), SITE(48018), t77216, uint32_t(9)); }); });
(void)({ const Value t77217 = sc_41637; ({ const Value t77218[] = {L5_41638, p_41692, at19_41639, Value((f4936(p_41692, F6_41652) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL10_4666, y_41693}; invoke(t77217, NM(1097), SITE(48019), t77218, uint32_t(9)); }); });
(void)({ const Value t77219 = sc_41637; ({ const Value t77220[] = {L5_41638, p_41692, at19_41639, Value(({ double t77221 = f4935(p_41692); (t77221 - (G.WIDE12_4658 / 2.0)); })), Value((G.WIDE12_4658 - 0.6)), Value(0.22), Value(0.16), G.STEEL10_4666, add(y_41693, Value(6.7))}; invoke(t77219, NM(1097), SITE(48020), t77220, uint32_t(9)); }); });
if (f4938((X_41691 + T6_41658), i0_41649, G22_41644, i1_41650)) {
{
Value n3_41694 = ({ const Value t77222 = sc_41637; ({ const Value t77223[] = {Value((X_41691 + T6_41658)), out10_41640}; invoke(t77222, NM(178), SITE(48021), t77223, uint32_t(2)); }); });
for (Walk t77224(G.TRACK3_4659); t77224.next();) { Value k_41695 = t77224.now();
for (Walk t77225(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t77225.next();) { const Value t77226 = listOf(t77225.now()); Value h5_41696 = element(t77226, 0.0); Value sag_41697 = element(t77226, 1.0);
(void)({ Value t77229 = ({ const Value t77227[] = {sc_41637, out10_41640, Value(X_41691), Value((f4935(p_41692) - num(k_41695))), add(add(get(p_41692, NM(542), SITE(48022)), y_41693), h5_41696)}; call(G.place5_4656, undefined, t77227, uint32_t(5)); }); f4926(V5_41642, t77229, ({ const Value t77228[] = {sc_41637, out10_41640, Value((X_41691 + T6_41658)), Value((f4935(n3_41694) - num(k_41695))), add(add(get(n3_41694, NM(542), SITE(48023)), y_41693), h5_41696)}; call(G.place5_4656, undefined, t77228, uint32_t(5)); }), sag_41697, 4.0); });
}
}
}
}
}
} }
{ double X_41698 = (std::ceil((num(S03_41646) / 50.0)) * 50.0);
for (; less(Value(X_41698), S110_41647, 0); (void)(X_41698 = (X_41698 + 50.0))) {
if ((({ double t77231 = (X_41698 + 50.0); less(Value(t77231), get(q2_41641, NM(60), SITE(48024)), 1); }) && ({ double t77232 = X_41698; less(Value(t77232), get(q2_41641, NM(129), SITE(48025)), 0); }))) {
(void)({ const Value t77233 = get(out10_41640, NM(663), SITE(48026)); ({ const Value t77234[] = {made(SHAPE(731), {TX(2161), Value(X_41698), Value(X_41698), Value((-1.0)), Value(1.0), made(SHAPE(436), {Value(47.0), Value(function(w4939, "draw", 1, {}, 2))})})}; invoke(t77233, NM(2), SITE(48027), t77234, uint32_t(1)); }); });
}
} }
Value h4_41660 = Value(array()); Value lat2_41661 = Value(array());
{ Value X_41700 = S03_41646;
for (; ({ Value t77237 = X_41700; less(t77237, add(S110_41647, Value(0.1)), 2); }); (void)(X_41700 = ({ Value t77235 = X_41700; add(t77235, Value(G.PACE4_4660)); }))) {
{
Value p_41701 = ({ const Value t77238 = sc_41637; ({ const Value t77239[] = {X_41700, out10_41640}; invoke(t77238, NM(178), SITE(48028), t77239, uint32_t(2)); }); });
(void)({ const Value t77240 = h4_41660; ({ const Value t77241[] = {add(add(get(p_41701, NM(542), SITE(48029)), H7_41645), Value(0.3))}; invoke(t77240, NM(2), SITE(48030), t77241, uint32_t(1)); }); });
(void)({ const Value t77242 = lat2_41661; ({ const Value t77243[] = {Value(f4935(p_41701))}; invoke(t77242, NM(2), SITE(48031), t77243, uint32_t(1)); }); });
}
} }
(void)({ const Value t77244 = get(out10_41640, NM(663), SITE(48032)); ({ const Value t77245[] = {made(SHAPE(732), {TX(2392), S03_41646, Value(true), Value(true), made(SHAPE(733), {Value(true), Value(true), add(TX(249), get(q2_41641, NM(60), SITE(48033))), get(q2_41641, NM(60), SITE(48034)), get(q2_41641, NM(129), SITE(48035)), Value((i0_41649 * G22_41644)), Value((i1_41650 * G22_41644)), G.TRACK3_4659, h4_41660, lat2_41661})})}; invoke(t77244, NM(2), SITE(48036), t77245, uint32_t(1)); }); });
return undefined;
}
// function 140563
Value w4957(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41790 = c.fn->held_()[0]; const Value id_41784 = c.fn->held_()[1];  const Value t77392 = listOf(c[0]); Value zr_41797 = element(t77392, 0.0); Value W9_41798 = element(t77392, 1.0); Value high4_41799 = element(t77392, 2.0); Value per_41800 = element(t77392, 3.0); Value t77393 = element(t77392, 4.0); if (t77393.undef()) t77393 = zr_41797; Value z_41801 = t77393; 
Value q2_41802 = Value(array());
{ Box* x_41803 = box(Value((std::ceil(((num(get(c2_41790, NM(486), SITE(48128))) / num(W9_41798)) - 0.5)) * num(W9_41798))));
for (bool t77394 = false;; t77394 = true) { if (t77394) { x_41803 = box(x_41803->v); (void)(x_41803->v = add(x_41803->v, W9_41798));
 } if (!({ Value t77396 = ({ Value t77395 = x_41803->v; add(t77395, Value((num(W9_41798) / 2.0))); }); less(t77396, get(c2_41790, NM(101), SITE(48129)), 2); })) break;
{
Value i_41804 = made(SHAPE(736), {zr_41797, z_41801, W9_41798, Value((-1.0)), element(G.DRAW2_4671, id_41784)});
(void)({ const Value t77397 = q2_41802; ({ const Value t77398[] = {made(SHAPE(737), {({ Value t77399 = x_41803->v; add(t77399, Value((num(W9_41798) / 2.0))); }), z_41801, listed({add(W9_41798, Value(1.0)), high4_41799, per_41800}), Value(function(w4958, "paint", 1, {i_41804, Value(reinterpret_cast<uint64_t>(x_41803), 0), W9_41798}, 2))})}; invoke(t77397, NM(2), SITE(48130), t77398, uint32_t(1)); }); });
}
} }
return q2_41802;
}
// leaf4 140610
Value f4969(double i2_41874, Value sc_41807, Value l_41826, double z_41822, Value side8_41820, Value sd_41813) { 
return ({ const Value t77476 = ({ const Value t77472 = sc_41807; ({ const Value t77473[] = {({ const Value t77474 = sc_41807; ({ const Value t77475[] = {get(element(l_41826, i2_41874), NM(103), SITE(48179)), Value(z_41822), side8_41820}; invoke(t77474, NM(1534), SITE(48180), t77475, uint32_t(3)); }); }), Value(0.5)}; invoke(t77472, NM(584), SITE(48181), t77473, uint32_t(2)); }); }); ({ const Value t77477[] = {Value(function(w4970, "", 1, {sd_41813, l_41826, Value(i2_41874), Value(z_41822)}, 2))}; invoke(t77476, NM(16), SITE(48182), t77477, uint32_t(1)); }); });
}
// W9 140647
Value f4986(Value p_41960, Value z_41961, Value S03_41904) { 
return listed({Value((num(({ double t77618 = Jmod(num(S03_41904), 4000.0); add(Value(t77618), get(p_41960, NM(103), SITE(48245))); })) - num(S03_41904))), z_41961});
}
// fade 143948
Value f5034(double t_42255, Value W22_42236) { 
return ((t_42255 <= 0.0) ? Value(0.5) : ((t_42255 >= 1.0) ? Value(0.0) : element(W22_42236, double(i32((t_42255 * 256.0)) | i32(0.0)))));
}
// f3 144572
Value w5152(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// N8 144703
Value f5189(double t_43044) { 
return listed({Value(0.0), Value(std::sin(t_43044)), Value(std::cos(t_43044))});
}
// function 148188
Value w5320(const Call& c) { (void)c;     Value n4_43956 = c[0]; 
return Value((num(n4_43956) * 0.5));
}
// corner3 159764
double f5449(Value d_44960, Value T6_44961, Value hum2_44962) { 
double a2_44963 = 200.0; double b_44964 = 20000.0;
if (((f5448(b_44964, T6_44961, hum2_44962) * num(d_44960)) < 12.0)) {
return b_44964;
}
{ double i_44965 = 0.0;
for (; (i_44965 < 18.0); (i_44965 = (i_44965 + 1.0))) {
{
double m3_44966 = std::sqrt(({ double t82720 = a2_44963; (t82720 * b_44964); }));
if (((f5448(m3_44966, T6_44961, hum2_44962) * num(d_44960)) < 12.0)) {
(void)(a2_44963 = m3_44966);
} else {
(void)(b_44964 = m3_44966);
}
}
} }
return a2_44963;
}
// function 170546
Value w5536(const Call& c) { (void)c;     Value l_45446 = c[0]; 
return get(l_45446, NM(1137), SITE(52329));
}
// function 170647
Value w5549(const Call& c) { (void)c;   const Value c2_45557 = c.fn->held_()[0]; Box* FAULTS2_45462 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45561 = c.fn->held_()[2]; Box* canHave2_45500 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place9_45565 = c.fn->held_()[4];  Value f3_45577 = c[0]; 
return ({ const Value t83822 = f5547(f3_45577, canHave2_45500, place9_45565); !truthy(t83822) ? t83822 : Value(!truthy(({ const Value t83820 = get(c2_45557, NM(2132), SITE(52503)); ({ const Value t83821[] = {Value(function(w5550, "", 1, {f3_45577, Value(reinterpret_cast<uint64_t>(FAULTS2_45462), 0), b_45561}, 2))}; invoke(t83820, NM(73), SITE(52504), t83821, uint32_t(1)); }); }))); });
}
// unswap 170796
Value w5631(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45498 = c.fn->held_()[0]; Box* own9_45473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45469 = c.fn->held_()[2]; Box* stamp3_45472 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45467 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45466 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45459 = c.fn->held_()[6];  Value s2_45811 = c[0]; Value id_45812 = c[1]; 
(void)({ const Value t84519[] = {s2_45811}; call(free4_45498, undefined, t84519, uint32_t(1)); });
Value c2_45813 = ({ const Value t84520[] = {s2_45811, id_45812}; call(own9_45473->v, undefined, t84520, uint32_t(2)); });
(void)({ const Value t84521[] = {({ const Value t84533 = ({ const Value t84529 = ({ const Value t84526 = ({ const Value t84525 = ({ Value t84523; t84523 = ({ const Value t84524 = c2_45813; if (t84524.none()) goto L84522; get(t84524, NM(456), SITE(53215)); }); L84522: t84523; }); !truthy(t84525) ? t84525 : get(c2_45813, NM(717), SITE(53216)); }); !truthy(t84526) ? t84526 : Value(!truthy(get(c2_45813, NM(2146), SITE(53217)))); }); !truthy(t84529) ? t84529 : Value(({ Value t84528 = get(c2_45813, NM(143), SITE(53218)); less(t84528, ({ const Value t84527[] = {s2_45811}; call(stamp3_45472->v, undefined, t84527, uint32_t(1)); }), 2); })); }); !truthy(t84533) ? t84533 : Value(!truthy(({ Value t84531; t84531 = ({ const Value t84532 = get(c2_45813, NM(2133), SITE(53219)); if (t84532.none()) goto L84530; get(t84532, NM(12), SITE(53220)); }); L84530: t84531; }))); }), TX(3085)}; call(need3_45469, undefined, t84521, uint32_t(2)); });
(void)({ const Value t84534[] = {Value(!truthy(get(c2_45813, NM(2174), SITE(53221)))), TX(3098)}; call(need3_45469, undefined, t84534, uint32_t(2)); });
(void)({ const Value t84535[] = {Value(less(lengthOf(f5587(s2_45811), SITE(53222)), Value(2.0), 0)), TX(3188)}; call(need3_45469, undefined, t84535, uint32_t(2)); });
(void)({ const Value t84536[] = {Value(less(get(s2_45811, NM(2173), SITE(53223)), Value(0.0), 1)), TX(3199)}; call(need3_45469, undefined, t84536, uint32_t(2)); });
double p_45814 = (truthy(f5592(c2_45813)) ? 0.0 : G.GASKETS_5656);
(void)({ const Value t84537[] = {s2_45811, Value(p_45814)}; call(cash3_45467->v, undefined, t84537, uint32_t(2)); });
if (truthy(p_45814)) {
(void)({ const Value t84538[] = {s2_45811, Value((-p_45814)), TX(3193)}; call(pay3_45466->v, undefined, t84538, uint32_t(3)); });
}
(void)({ const Value t84541 = ({ const Value t84539 = get(s2_45811, NM(2151), SITE(53224)); ({ const Value t84540[] = {Value(function(w5632, "", 1, {c2_45813}, 2))}; invoke(t84539, NM(70), SITE(53225), t84540, uint32_t(1)); }); }); set(s2_45811, NM(2151), t84541, SITE(53226)); t84541; });
(void)({ const Value t84542 = made(SHAPE(867), {TX(3019), TX(272), Value((truthy(f5592(c2_45813)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_45813, NM(2133), t84542, SITE(53227)); t84542; });
(void)({ const Value t84543 = get(K2_45459, NM(2190), SITE(53228)); ({ const Value t84544[] = {s2_45811, id_45812}; invoke(t84543, NM(2191), SITE(53229), t84544, uint32_t(2)); }); });
return undefined;
}
// function 172124
Value w5674(const Call& c) { (void)c;     Value t2_45944 = c[0]; 
return Value(less(element(t2_45944, 2.0), Value(99.0), 0));
}
// function 172135
Value w5677(const Call& c) { (void)c;   const Value l_45949 = c.fn->held_()[0]; const Value x_45951 = c.fn->held_()[1];  Value k2_45959 = c[0]; 
return ({ const bool t84850 = !truthy(element(element(l_45949, k2_45959), 1.0)); t84850 ? Value(t84850) : ({ const Value t84847 = element(l_45949, k2_45959); const Value t84848 = element(t84847, Value(1.0)); ({ const Value t84849[] = {x_45951}; call(t84848, t84847, t84849, uint32_t(1)); }); }); });
}
// gradeOf 172236
Value f5706(Value c2_46062, Value speedOf_46043, Value D11_46020) { Globals& G = *now_; 
return ({ const Value t84971 = G.GRADES_5688; ({ const Value t84972[] = {Value(function(w5707, "", 1, {speedOf_46043, c2_46062, D11_46020}, 2))}; invoke(t84971, NM(711), SITE(53676), t84972, uint32_t(1)); }); });
}
// function 172913
Value w5780(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46328 = c.fn->held_()[0];  const Value t85770 = listOf(c[0]); Value id_46331 = element(t85770, 0.0); Value p_46332 = element(t85770, 1.0); 
return made(SHAPE(917), {id_46331, (equal(id_46331, TX(3154)) ? TX(2624) : ({ const Value t85771[] = {s2_46328, id_46331}; call(G.nameOf2_5827, undefined, t85771, uint32_t(2)); })), Value(equal(id_46331, TX(3154))), ({ const Value t85772[] = {p_46332}; call(G.total_5830, undefined, t85772, uint32_t(1)); })});
}
// function 173144
Value w5811(const Call& c) { (void)c;   const Value j_46384 = c.fn->held_()[0];  Value x_46428 = c[0]; 
return Value(!equal(x_46428, j_46384));
}
// u 174367
Value f5859(double n3_46603, Value s2_46592, Value q2_46593) { Globals& G = *now_; 
return ({ const Value t86666[] = {({ const Value t86667 = get(s2_46592, NM(492), SITE(55160)); truthy(t86667) ? t86667 : Value(1.0); }), ({ const Value t86668[] = {s2_46592}; call(G.stamp2_5821, undefined, t86668, uint32_t(1)); }), lengthOf(get(q2_46593, NM(221), SITE(55161)), SITE(55162)), Value(n3_46603)}; call(G.hash_268, undefined, t86666, uint32_t(4)); });
}
// nextRun 174689
Value f5905(Value s2_46742) { Globals& G = *now_; 
Value e_46743 = get(s2_46742, NM(2240), SITE(55773));
if ((!truthy(e_46743) || !equal(get(e_46743, NM(1912), SITE(55774)), TX(965)))) {
return null;
}
Value car3_46744 = ({ const Value t87257[] = {s2_46742}; call(G.carOf2_5918, undefined, t87257, uint32_t(1)); }); Value race2_46745 = ({ const bool t87258 = equal(get(e_46743, NM(1221), SITE(55775)), TX(3355)); !t87258 ? Value(t87258) : get(e_46743, NM(2333), SITE(55776)); }); Value t_46746 = (truthy(race2_46745) ? get(e_46743, NM(2196), SITE(55777)) : null); double w_46747 = (truthy(({ const Value t87260 = race2_46745; !truthy(t87260) ? t87260 : get(e_46743, NM(2290), SITE(55780)); })) ? ({ Value t87259 = get(e_46743, NM(2291), SITE(55778)); Jmax(num(t87259), num(get(t_46746, NM(2291), SITE(55779)))); }) : 0.0);
return ({ Obj* t87261 = object(23); t87261->put(NM(83), get(e_46743, NM(83), SITE(55781))); t87261->put(NM(576), ({ const Value t87262[] = {s2_46742}; call(G.dayOf3_5952, undefined, t87262, uint32_t(1)); })); t87261->put(NM(1136), made(SHAPE(958), {({ const Value t87263 = get(e_46743, NM(1571), SITE(55782)); truthy(t87263) ? t87263 : TX(2); }), ({ const Value t87264 = get(e_46743, NM(1902), SITE(55783)); truthy(t87264) ? t87264 : (truthy(get(e_46743, NM(1571), SITE(55787))) ? null : (equal(get(e_46743, NM(83), SITE(55786)), TX(3551)) ? TX(3653) : (equal(get(e_46743, NM(83), SITE(55785)), TX(3580)) ? (equal(get(e_46743, NM(221), SITE(55784)), TX(3605)) ? TX(2215) : TX(3653)) : TX(3335)))); })})); copyInto(t87261, (truthy(({ const Value t87265[] = {s2_46742, e_46743, get(e_46743, NM(1450), SITE(55788))}; call(G.flat10_5812, undefined, t87265, uint32_t(3)); })) ? made(SHAPE(718), {Value(400.0)}) : Value(object()))); t87261->put(NM(425), (((!truthy(get(e_46743, NM(1571), SITE(55791))) && !truthy(get(e_46743, NM(1902), SITE(55792)))) && !truthy(({ const Value t87269 = listed({TX(3551), TX(3580)}); ({ const Value t87270[] = {get(e_46743, NM(83), SITE(55793))}; invoke(t87269, NM(443), SITE(55794), t87270, uint32_t(1)); }); }))) ? ({ const Value t87266 = G.TALE_5976; ({ const Value t87267[] = {s2_46742, made(SHAPE(959), {({ const Value t87268[] = {s2_46742}; call(G.dayOf3_5952, undefined, t87268, uint32_t(1)); }), (truthy(race2_46745) ? get(e_46743, NM(2333), SITE(55789)) : TX(2))})}; invoke(t87266, NM(2204), SITE(55790), t87267, uint32_t(2)); }); }) : TX(2))); t87261->put(NM(602), ({ Obj* t87271 = object(5); copyInto(t87271, ({ const Value t87272[] = {e_46743}; call(G.skyAt_5913, undefined, t87272, uint32_t(1)); })); t87271->put(NM(576), ({ const Value t87273[] = {get(s2_46742, NM(2121), SITE(55795)), ({ const Value t87276 = ({ Value t87275 = made(SHAPE(960), {Value(4.0), Value(5.0), Value(6.0)}); element(t87275, ({ const Value t87274[] = {s2_46742}; call(G.dayOf3_5952, undefined, t87274, uint32_t(1)); })); }); truthy(t87276) ? t87276 : Value(0.0); })}; call(G.yearDay_5649, undefined, t87273, uint32_t(2)); })); t87271->put(NM(492), ({ const Value t87277[] = {s2_46742}; call(G.landSeed_5914, undefined, t87277, uint32_t(1)); })); t87271->put(NM(1125), Value(std::floor((num(({ const Value t87278[] = {({ const Value t87279 = get(s2_46742, NM(492), SITE(55796)); truthy(t87279) ? t87279 : Value(1.0); }), ({ const Value t87280[] = {s2_46742}; call(G.stamp2_5821, undefined, t87280, uint32_t(1)); }), lengthOf(get(e_46743, NM(221), SITE(55797)), SITE(55798)), Value(5.0)}; call(G.hash_268, undefined, t87278, uint32_t(4)); })) * 1000000.0)))); t87271->put(NM(81), Value(1.0)); Value{t87271}; })); t87261->put(NM(2356), Value(!!truthy(get(e_46743, NM(754), SITE(55799))))); t87261->put(NM(2261), Value(({ Value t87284 = ({ const Value t87281[] = {get(car3_46744, NM(495), SITE(55800)), get(e_46743, NM(1450), SITE(55801)), ({ const Value t87282[] = {e_46743}; call(G.groundOf_5808, undefined, t87282, uint32_t(1)); })}; call(G.over22_5807, undefined, t87281, uint32_t(3)); }); (num(t87284) * num(({ const Value t87283[] = {s2_46742, e_46743, get(car3_46744, NM(495), SITE(55802)), get(e_46743, NM(1450), SITE(55803))}; call(G.flatK_5813, undefined, t87283, uint32_t(4)); }))); }))); t87261->put(NM(1221), get(e_46743, NM(1221), SITE(55804))); t87261->put(NM(1450), get(e_46743, NM(1450), SITE(55805))); t87261->put(NM(574), (truthy(get(e_46743, NM(1894), SITE(55806))) ? TX(3654) : TX(1104))); t87261->put(NM(1137), f5896(s2_46742, car3_46744)); t87261->put(NM(2291), (truthy(({ const Value t87285 = get(e_46743, NM(2290), SITE(55808)); !truthy(t87285) ? t87285 : race2_46745; })) ? get(e_46743, NM(2291), SITE(55807)) : null)); t87261->put(NM(702), get(s2_46742, NM(702), SITE(55809))); t87261->put(NM(177), Value(!truthy(lengthOf(get(e_46743, NM(2089), SITE(55810)), SITE(55811))))); t87261->put(NM(2357), Value((truthy(get(e_46743, NM(1437), SITE(55813))) ? (truthy(get(e_46743, NM(2342), SITE(55812))) ? 30.0 : 12.0) : 45.0))); t87261->put(NM(2358), Value(!truthy(get(e_46743, NM(2335), SITE(55814))))); t87261->put(NM(516), f5900(s2_46742)); t87261->put(NM(2290), get(e_46743, NM(2290), SITE(55815))); t87261->put(NM(211), Value(!!truthy(get(e_46743, NM(211), SITE(55816))))); t87261->put(NM(1134), get(e_46743, NM(1134), SITE(55817))); t87261->put(NM(1069), (truthy(race2_46745) ? made(SHAPE(961), {({ const Value t87286[] = {Value((truthy(get(e_46743, NM(2290), SITE(55820))) ? (w_46747 - num(get(e_46743, NM(2291), SITE(55818)))) : Jmax(0.0, (-num(get(e_46743, NM(1134), SITE(55819)))))))}; call(G.r2_5704, undefined, t87286, uint32_t(1)); }), ({ const Value t87287[] = {Value((truthy(get(e_46743, NM(2290), SITE(55823))) ? (w_46747 - num(get(t_46746, NM(2291), SITE(55821)))) : Jmax(0.0, num(get(e_46743, NM(1134), SITE(55822))))))}; call(G.r2_5704, undefined, t87287, uint32_t(1)); })}) : made(SHAPE(961), {Value(0.0), Value(0.0)}))); t87261->put(NM(2196), (truthy(race2_46745) ? made(SHAPE(962), {get(e_46743, NM(2333), SITE(55824)), (truthy(get(e_46743, NM(2034), SITE(55827))) ? ({ const Value t87288[] = {get(e_46743, NM(2034), SITE(55825))}; call(G.carName_5724, undefined, t87288, uint32_t(1)); }) : ({ const Value t87289[] = {s2_46742, get(e_46743, NM(2333), SITE(55826))}; call(G.nameOf2_5827, undefined, t87289, uint32_t(2)); })), get(t_46746, NM(495), SITE(55828)), get(t_46746, NM(1591), SITE(55829)), get(t_46746, NM(2090), SITE(55830)), get(t_46746, NM(2291), SITE(55831)), (truthy(get(t_46746, NM(2090), SITE(55840))) ? ({ const Value t87290[] = {Value(({ double t87298 = ({ double t87296 = ({ Value t87293 = get(t_46746, NM(2090), SITE(55832)); (num(t87293) / num(({ Value t87292 = get(({ Value t87291 = G.T5_5723; element(t87291, get(t_46746, NM(495), SITE(55833))); }), NM(2021), SITE(55834)); element(t87292, get(e_46743, NM(1450), SITE(55835))); }))); }); (t87296 / num(({ const Value t87294[] = {get(t_46746, NM(495), SITE(55836)), get(e_46743, NM(1450), SITE(55837)), ({ const Value t87295[] = {e_46743}; call(G.groundOf_5808, undefined, t87295, uint32_t(1)); })}; call(G.over22_5807, undefined, t87294, uint32_t(3)); }))); }); (t87298 / num(({ const Value t87297[] = {s2_46742, e_46743, get(t_46746, NM(495), SITE(55838)), get(e_46743, NM(1450), SITE(55839))}; call(G.flatK_5813, undefined, t87297, uint32_t(4)); }))); }))}; call(G.r3_5705, undefined, t87290, uint32_t(1)); }) : Value(1.0))}) : null)); Value{t87261}; });
}
// function 176586
Value w6058(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47284 = c[0]; 
return ({ const Value t89252[] = {p3_47284, Value(5.0)}; call(G.lying_2414, undefined, t89252, uint32_t(2)); });
}
// function 177491
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_47521 = c.fn->held_()[0]; const Value t_47528 = c.fn->held_()[1]; const double run9_47529 = num(c.fn->held_()[2]); const Value y02_47524 = c.fn->held_()[3];  Value p_47533 = c[0]; 
(void)({ const Value t89748 = p_47533; ({ const Value t89749[] = {Value((num(ex_47521) - 0.23)), Value(0.0), Value(function(w6124, "", 1, {t_47528}, 2))}; invoke(t89748, NM(664), SITE(57936), t89749, uint32_t(3)); }); });
if ((run9_47529 > 0.03)) {
(void)({ const Value t89750 = p_47533; ({ const Value t89751[] = {listed({listed({ex_47521, y02_47524}), listed({add(ex_47521, Value((0.005 * std::sin((num(t_47528) * 23.0))))), ({ const Value t89752[] = {y02_47524, Value(0.1), ({ const Value t89753[] = {t_47528, Value(0.6), Value(0.8)}; call(G.S24_6040, undefined, t89753, uint32_t(3)); })}; call(G.mix20_6037, undefined, t89752, uint32_t(3)); })})}), TX(4244), Value((0.008 + (0.016 * run9_47529)))}; invoke(t89750, NM(117), SITE(57937), t89751, uint32_t(3)); }); });
}
return undefined;
}
// function 178079
Value w6183(const Call& c) { Globals& G = *now_; (void)c;   const double w_47720 = num(c.fn->held_()[0]); const double h4_47721 = num(c.fn->held_()[1]); const Value lo_47728 = c.fn->held_()[2]; const Value up6_47727 = c.fn->held_()[3]; const Value wet7_47725 = c.fn->held_()[4]; const Value z_47729 = c.fn->held_()[5]; const Value t_47723 = c.fn->held_()[6]; const Value s2_47722 = c.fn->held_()[7]; const Value d_47724 = c.fn->held_()[8];  Value p2_47734 = c[0]; 
(void)({ const Value t90245 = p2_47734; ({ const Value t90246[] = {Value(0.0), Value(0.0), Value(w_47720), Value(h4_47721), ({ const Value t90247 = p2_47734; ({ const Value t90248[] = {Value(0.0), Value((h4_47721 * 0.3)), Value(0.0), Value(h4_47721), listed({Value(0.0), ({ const Value t90249[] = {lo_47728}; call(G.css10_6095, undefined, t90249, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t90250[] = {up6_47727}; call(G.css10_6095, undefined, t90250, uint32_t(1)); })})}; invoke(t90247, NM(127), SITE(58180), t90248, uint32_t(6)); }); }), Value(0.0)}; invoke(t90245, NM(61), SITE(58181), t90246, uint32_t(6)); }); });
(void)({ const Value t90251 = p2_47734; ({ const Value t90252[] = {glue({TX(4367), Value((h4_47721 * 0.34)), TX(393), Value((w_47720 * 0.4)), TX(67), Value((h4_47721 * 0.52)), TX(67), Value(w_47720), TX(67), Value((h4_47721 * 0.36)), TX(4368)}), f6179((equal(wet7_47725, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_47724), Value(0.0)}; invoke(t90251, NM(550), SITE(58182), t90252, uint32_t(3)); }); });
(void)({ const Value t90253 = p2_47734; ({ const Value t90254[] = {glue({TX(4367), Value((h4_47721 * 0.25)), TX(393), Value((w_47720 * 0.6)), TX(67), Value((h4_47721 * 0.33)), TX(67), Value(w_47720), TX(67), Value((h4_47721 * 0.22)), TX(4368)}), f6179((equal(wet7_47725, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_47729, TX(4369)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_47724), Value(0.0)}; invoke(t90253, NM(550), SITE(58183), t90254, uint32_t(3)); }); });
(void)({ const Value t90255 = p2_47734; ({ const Value t90256[] = {Value((w_47720 * 0.72)), Value((h4_47721 * 0.2)), Value(function(w6184, "", 1, {z_47729, t_47723, d_47724}, 2))}; invoke(t90255, NM(664), SITE(58184), t90256, uint32_t(3)); }); });
(void)({ const Value t90257 = p2_47734; ({ const Value t90258[] = {listed({listed({Value(0.0), Value((h4_47721 * 0.47))}), listed({Value((w_47720 * 0.62)), Value((h4_47721 * 0.46))})}), f6179(listed({Value(200.0), Value(200.0), Value(196.0)}), d_47724), Value(0.006)}; invoke(t90257, NM(117), SITE(58185), t90258, uint32_t(3)); }); });
if (!truthy(wet7_47725)) {
(void)({ const Value t90259 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t90260[] = {Value(function(w6185, "", 2, {p2_47734, Value(h4_47721), t_47723, d_47724}, 2))}; invoke(t90259, NM(21), SITE(58186), t90260, uint32_t(1)); }); });
}
(void)({ const Value t90261 = p2_47734; ({ const Value t90262[] = {({ const Value t90263[] = {Value((w_47720 * 0.1)), Value((w_47720 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_47723) * 0.11)))))}; call(G.mix21_6052, undefined, t90263, uint32_t(3)); }), Value((h4_47721 * 0.1)), Value(function(w6187, "", 1, {t_47723, d_47724}, 2)), Value(0.0), Value(((std::cos((num(t_47723) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t90261, NM(664), SITE(58187), t90262, uint32_t(6)); }); });
if (({ Value t90264 = get(s2_47722, NM(2426), SITE(58188)); !equal(t90264, ({ 0.0; undefined; })); })) {
{
double u_47747 = (Jmod(num(t_47723), 26.0) / 9.0);
if ((u_47747 < 1.0)) {
(void)({ const Value t90265 = p2_47734; ({ const Value t90266[] = {({ const Value t90267[] = {Value((-0.2)), Value((w_47720 + 0.2)), Value(u_47747)}; call(G.mix21_6052, undefined, t90267, uint32_t(3)); }), Value(((h4_47721 * 0.8) + (0.03 * std::sin((num(t_47723) * 1.3))))), Value(function(w6188, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_47723) * 3.0))))}; invoke(t90265, NM(664), SITE(58189), t90266, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t90268 = get(s2_47722, NM(2427), SITE(58190)); !truthy(t90268) ? t90268 : Value(!equal(wet7_47725, Value(1.0))); }))) {
(void)({ const Value t90269 = p2_47734; ({ const Value t90270[] = {Value((w_47720 * 0.3)), Value((h4_47721 * 0.15)), Value(function(w6189, "", 1, {}, 2))}; invoke(t90269, NM(664), SITE(58191), t90270, uint32_t(3)); }); });
}
if ((less(d_47724, Value(0.35), 0) && !truthy(wet7_47725))) {
{ double n3_47752 = 0.0;
for (; (n3_47752 < 8.0); (n3_47752 = (n3_47752 + 1.0))) {
(void)({ const Value t90272 = p2_47734; ({ const Value t90273[] = {Value(((Jmod((n3_47752 * 37.0), 100.0) / 100.0) * w_47720)), Value((h4_47721 * (0.6 + (Jmod((n3_47752 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(4083), Value(((0.35 - num(d_47724)) * 2.0)), TX(22)}), Value(0.0)}; invoke(t90272, NM(61), SITE(58192), t90273, uint32_t(6)); }); });
} }
}
if (equal(wet7_47725, Value(1.0))) {
{ double n3_47753 = 0.0;
for (; (n3_47753 < 30.0); (n3_47753 = (n3_47753 + 1.0))) {
{
double a2_47754 = ((Jmod((n3_47753 * 61.0), 100.0) / 100.0) * w_47720); double b_47755 = (h4_47721 - Jmod(({ double t90275 = ((Jmod((n3_47753 * 37.0), 100.0) / 100.0) * h4_47721); (t90275 + (num(t_47723) * 2.6)); }), h4_47721));
(void)({ const Value t90276 = p2_47734; ({ const Value t90277[] = {listed({listed({Value(a2_47754), Value(b_47755)}), listed({Value((a2_47754 - 0.008)), Value((b_47755 - 0.05))})}), TX(4085), Value(0.004)}; invoke(t90276, NM(117), SITE(58193), t90277, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_47725, Value(2.0))) {
{ double n3_47756 = 0.0;
for (; (n3_47756 < 30.0); (n3_47756 = (n3_47756 + 1.0))) {
(void)({ const Value t90279 = p2_47734; ({ const Value t90280[] = {Value(Jmod(({ double t90282 = ((Jmod((n3_47756 * 61.0), 100.0) / 100.0) * w_47720); (t90282 + (0.03 * std::sin(({ double t90281 = (num(t_47723) * 0.8); (t90281 + n3_47756); })))); }), w_47720)), Value((h4_47721 - Jmod(({ double t90283 = ((Jmod((n3_47756 * 37.0), 100.0) / 100.0) * h4_47721); (t90283 + (num(t_47723) * 0.22)); }), h4_47721))), Value(0.012), Value(0.012), TX(4086), Value(0.0)}; invoke(t90279, NM(61), SITE(58194), t90280, uint32_t(6)); }); });
} }
}
if (equal(wet7_47725, Value(3.0))) {
(void)({ const Value t90284 = p2_47734; ({ const Value t90285[] = {Value(0.0), Value(0.0), Value(w_47720), Value(h4_47721), ({ const Value t90286[] = {({ const Value t90287[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_47724}; call(G.mixc16_6094, undefined, t90287, uint32_t(3)); }), Value(0.6)}; call(G.css10_6095, undefined, t90286, uint32_t(2)); }), Value(0.0)}; invoke(t90284, NM(61), SITE(58195), t90285, uint32_t(6)); }); });
}
return undefined;
}
// at19 178723
Value f6227(Value id_47929, Value P15_47887) { 
return element(get(P15_47887, NM(81), SITE(58436)), id_47929);
}
// function 178759
Value w6233(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0]; const Value D11_47897 = c.fn->held_()[1]; const Value d_47898 = c.fn->held_()[2];  Value p3_47950 = c[0]; 
(void)({ const Value t90753 = p3_47950; ({ const Value t90754[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t90755[] = {get(D11_47897, NM(328), SITE(58481))}; call(dim15_47899, undefined, t90755, uint32_t(1)); })}; invoke(t90753, NM(171), SITE(58482), t90754, uint32_t(4)); }); });
(void)({ const Value t90756 = p3_47950; ({ const Value t90757[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_47898, Value(0.4), 0) ? TX(4418) : ({ const Value t90758[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim15_47899, undefined, t90758, uint32_t(1)); }))}; invoke(t90756, NM(171), SITE(58483), t90757, uint32_t(4)); }); });
(void)({ const Value t90759 = p3_47950; ({ const Value t90760[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t90761[] = {get(D11_47897, NM(328), SITE(58484))}; call(dim15_47899, undefined, t90761, uint32_t(1)); }), Value(0.035)}; invoke(t90759, NM(117), SITE(58485), t90760, uint32_t(3)); }); });
(void)({ const Value t90762 = p3_47950; ({ const Value t90763[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t90764[] = {get(D11_47897, NM(328), SITE(58486))}; call(dim15_47899, undefined, t90764, uint32_t(1)); }), Value(0.035)}; invoke(t90762, NM(117), SITE(58487), t90763, uint32_t(3)); }); });
return undefined;
}
// function 178779
Value w6236(const Call& c) { (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_47955 = c[0]; 
(void)({ const Value t90793 = p2_47955; ({ const Value t90794[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t90795[] = {TX(4422)}; call(dim15_47899, undefined, t90795, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t90793, NM(61), SITE(58501), t90794, uint32_t(7)); }); });
(void)({ const Value t90796 = p2_47955; ({ const Value t90797[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t90798[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim15_47899, undefined, t90798, uint32_t(1)); })}; invoke(t90796, NM(61), SITE(58502), t90797, uint32_t(5)); }); });
(void)({ const Value t90799 = p2_47955; ({ const Value t90800[] = {TX(548), Value(0.18), Value(0.1), Value(0.06), ({ const Value t90801[] = {TX(4423)}; call(dim15_47899, undefined, t90801, uint32_t(1)); })}; invoke(t90799, NM(174), SITE(58503), t90800, uint32_t(5)); }); });
return undefined;
}
// function 179691
Value w6319(const Call& c) { (void)c;     Value p2_48165 = c[0]; 
return ({ const Value t91648 = p2_48165; ({ const Value t91649[] = {Value(0.0), Value(0.0), Value(function(w6320, "", 1, {}, 2))}; invoke(t91648, NM(664), SITE(58914), t91649, uint32_t(3)); }); });
}
// function 180219
Value w6347(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48259 = c.fn->held_()[0]; const Value n3_48264 = c.fn->held_()[1]; const double x_48260 = num(c.fn->held_()[2]); const Value t_48262 = c.fn->held_()[3]; const double y_48261 = num(c.fn->held_()[4]);  const Value t91899 = listOf(c[0]); Value a2_48266 = element(t91899, 0.0); Value b_48267 = element(t91899, 1.0); Value i_48268 = c[1]; 
Value e_48269 = ({ const Value t91900[] = {Value(({ double t91901 = (num(u_48259) * 1.6); (t91901 - ((1.0 - (less(i_48268, Value(9.0), 0) ? (num(i_48268) / 8.0) : ((num(n3_48264) - num(i_48268)) / 5.0))) * 0.6)); }))}; call(G.clamp49_6189, undefined, t91900, uint32_t(1)); }); double g_48270 = ((num(i_48268) * num(G.TAU76_6191)) / num(n3_48264)); Value f3_48271 = ({ const Value t91902[] = {e_48269}; call(G.ease21_6190, undefined, t91902, uint32_t(1)); });
return listed({({ Value t91905 = ({ const Value t91903[] = {a2_48266, Value((x_48260 + (0.17 * std::cos(g_48270)))), f3_48271}; call(G.mix24_6188, undefined, t91903, uint32_t(3)); }); add(t91905, Value((({ double t91904 = ((0.02 * std::sin(num(add(Value((num(t_48262) * 7.0)), i_48268)))) * num(u_48259)); (t91904 * (1.0 - num(u_48259))); }) * 4.0))); }), ({ Value t91907 = ({ const Value t91906[] = {b_48267, Value(((y_48261 - 0.16) + ((0.3 * std::sin(g_48270)) * 0.8))), f3_48271}; call(G.mix24_6188, undefined, t91906, uint32_t(3)); }); add(t91907, Value((0.34 * std::sin((M_PI * num(f3_48271)))))); })});
}
// blower 181642
Value f6593(Value c2_49096) { Globals& G = *now_; 
const Value t93482 = c2_49096; needObject(t93482); Value G22_49097 = get(t93482, NM(703), SITE(60055)); Value d_49098 = ({ const Value t93483[] = {G22_49097}; call(G.side7_6258, undefined, t93483, uint32_t(1)); }); Value mx_49099 = ({ Value t93485 = ({ const Value t93484[] = {G22_49097}; call(G.lean5_6259, undefined, t93484, uint32_t(1)); }); add(t93485, Value((num(d_49098) * 0.1))); }); double gx_49100 = (num(mx_49099) - (num(d_49098) * 0.5));
return made(SHAPE(1003), {TX(2875), listed({Value((num(mx_49099) - (num(d_49098) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_49096, NM(425), SITE(60056)), TX(2875)})}), ({ Arr* t93486 = array(4); t93486->push(listed({Value(0.08), TX(4816)})); t93486->push(listed({Value(0.38), TX(4241)})); spread(t93486, ({ const Value t93487[] = {({ const Value t93488[] = {Value(3.25), Value(4.0)}; call(G.backs2_6029, undefined, t93488, uint32_t(2)); }), TX(4241)}; call(G.cue_6033, undefined, t93487, uint32_t(2)); })); t93486->push(listed({Value(4.43), TX(4811)})); Value{t93486}; }), Value(function(w6594, "at", 1, {G22_49097, c2_49096, mx_49099, d_49098, Value(gx_49100)}, 0))});
}
Value w6593(const Call& c) { (void)c;  return Value(f6593(c[0])); }
// function 182591
Value w6653(const Call& c) { (void)c;   const Value R6_49328 = c.fn->held_()[0];  Value v_49337 = c[0]; Value i_49338 = c[1]; 
return Value((num(v_49337) - num(element(get(R6_49328, NM(144), SITE(60304)), i_49338))));
}
// function 184388
Value w6705(const Call& c) { (void)c;   const Value n3_49571 = c.fn->held_()[0];  Value c2_49584 = c[0]; 
return Value(!truthy(({ const Value t94393 = get(n3_49571, NM(1508), SITE(60693)); ({ const Value t94394[] = {Value(function(w6706, "", 1, {c2_49584}, 2))}; invoke(t94393, NM(73), SITE(60694), t94394, uint32_t(1)); }); })));
}
// function 184521
Value w6740(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49701 = c.fn->held_()[0]; const Value d_49700 = c.fn->held_()[1]; const Value t_49711 = c.fn->held_()[2]; const double A3_49706 = num(c.fn->held_()[3]);  Value p_49717 = c[0]; 
return ({ const Value t94525[] = {p_49717, get(P15_49701, NM(186), SITE(60786)), Value(1.3), d_49700, ({ const Value t94526[] = {t_49711, Value((A3_49706 + 0.3)), Value((A3_49706 + 1.7))}; call(G.S42_6363, undefined, t94526, uint32_t(3)); })}; call(G.ring5_6373, undefined, t94525, uint32_t(5)); });
}
// function 197550
Value w6907(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50359 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t97546 = G.tour_7079; ({ const Value t97547[] = {t_50359->v}; invoke(t97546, NM(451), SITE(63941), t97547, uint32_t(1)); }); });
}
// clamp 155
Value w6959(const Call& c) { (void)c;     Value x_50435 = c[0]; Value t97700 = c[1]; if (t97700.undef()) t97700 = Value(0.0); Value a2_50436 = t97700; Value t97701 = c[2]; if (t97701.undef()) t97701 = Value(1.0); Value b_50437 = t97701; 
return (less(x_50435, a2_50436, 0) ? a2_50436 : (less(x_50435, b_50437, 1) ? b_50437 : x_50435));
}
// ink 429
Value w6978(const Call& c) { Globals& G = *now_; (void)c;     Value x_50490 = c[0]; Value s2_50491 = c[1]; Value X_50492 = c[2]; Value y_50493 = c[3]; Value t98025 = c[4]; if (t98025.undef()) t98025 = Value(1.0); Value n3_50494 = t98025; 
(void)({ const Value t98026 = x_50490; ({ const Value t98027[] = {s2_50491, X_50492, y_50493}; invoke(t98026, NM(33), SITE(64444), t98027, uint32_t(3)); }); });
Value more8_50495 = ({ const Value t98028[] = {x_50490}; call(G.firm_54, undefined, t98028, uint32_t(1)); });
if (less(more8_50495, Value(0.0), 1)) {
{
Value a2_50496 = get(x_50490, NM(30), SITE(64445));
(void)({ const double t98029 = (num(a2_50496) * num(more8_50495)); set(x_50490, NM(30), Value(t98029), SITE(64446)); t98029; });
{ double i_50497 = 0.0;
for (; less(Value(i_50497), n3_50494, 0); (i_50497 = (i_50497 + 1.0))) {
(void)({ const Value t98031 = x_50490; ({ const Value t98032[] = {s2_50491, X_50492, y_50493}; invoke(t98031, NM(33), SITE(64447), t98032, uint32_t(3)); }); });
} }
(void)({ const Value t98033 = a2_50496; set(x_50490, NM(30), t98033, SITE(64448)); t98033; });
}
}
return undefined;
}
// function 1107
Value w7092(const Call& c) { (void)c;     Value c2_50926 = c[0]; 
return element(c2_50926, 0.0);
}
// kmh 1458
double f7143(Value r4_51188, Value k_51189) { Globals& G = *now_; 
return ({ double t99511 = ((((num(r4_51188) * M_PI) / 30.0) / num(k_51189)) * 3.6); (t99511 * num(get(G.U_21, NM(152), SITE(65774)))); });
}
// kmOf 1513
Value f7150(Value D11_51246, Value TOP17_51221, Value bodyOf3_51211) { 
return (less(({ const Value t99559 = get(get(D11_51246, NM(1137), SITE(65812)), NM(2525), SITE(65813)); truthy(t99559) ? t99559 : Value(0.0); }), Value(125.0), 1) ? f7149(D11_51246, TOP17_51221, bodyOf3_51211) : Value(120.0));
}
// speedo 1563
Value f7160(Value p_51304, double x_51305, double y_51306, double r4_51307, Value max13_51308, Value o_51309, Value figured_51229, Value LEAN0_51219, Value U2_51210) { if (missing(o_51309)) o_51309 = Value(object()); 
Value top3_51310 = f7152(max13_51308, U2_51210); Value a0_51311 = ({ const Value t99609 = get(o_51309, NM(2730), SITE(65838)); !t99609.none() ? t99609 : Value((-130.0)); }); Value a1_51312 = ({ const Value t99610 = get(o_51309, NM(2731), SITE(65839)); !t99610.none() ? t99610 : Value(130.0); }); double q2_51313 = 0.6; double h4_51314 = Jmax((r4_51307 * 0.15), (7.0 / num(get(p_51304, NM(152), SITE(65840))))); double room9_51315 = (((((num(a1_51312) - num(a0_51311)) / 180.0) * M_PI) * r4_51307) * q2_51313); Value every2_51316 = ({ const Value t99613 = ({ const Value t99611 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t99612[] = {Value(function(w7161, "", 1, {Value(room9_51315), top3_51310, Value(h4_51314)}, 2))}; invoke(t99611, NM(208), SITE(65841), t99612, uint32_t(1)); }); }); truthy(t99613) ? t99613 : Value(100.0); });
(void)({ const Value t99614[] = {p_51304, Value(x_51305), Value(y_51306), Value((r4_51307 * 0.92)), max13_51308, made(SHAPE(1294), {a0_51311, a1_51312, every2_51316, Value(h4_51314), ({ const Value t99615 = get(o_51309, NM(190), SITE(65842)); truthy(t99615) ? t99615 : TX(5521); }), LEAN0_51219, Value((q2_51313 / 0.92)), get(o_51309, NM(1757), SITE(65843)), get(o_51309, NM(481), SITE(65844)), listed({Value(0.14), Value(0.08)}), listed({Value((r4_51307 * 0.042)), Value((r4_51307 * 0.024))}), Value(0.38)})}; call(figured_51229, undefined, t99614, uint32_t(6)); });
return undefined;
}
// back 2056
Value w7198(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51213 = c.fn->held_()[0]; const Value U2_51210 = c.fn->held_()[1]; const Value clk2_51199 = c.fn->held_()[2]; const Value TOP17_51221 = c.fn->held_()[3]; const Value bodyOf3_51211 = c.fn->held_()[4]; const Value figured_51229 = c.fn->held_()[5]; const Value LEAN0_51219 = c.fn->held_()[6];  Value p_51529 = c[0]; Value S44_51530 = c[1]; Value D11_51531 = c[2]; 
Value I2_51532 = get(self, NM(1294), SITE(66266)); Value dim15_51533 = TX(5738);
(void)({ const Value t100344 = p_51529; ({ const Value t100345[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5543), TX(5739), Value(1.4)}; invoke(t100344, NM(581), SITE(66267), t100345, uint32_t(5)); }); });
for (Walk t100346(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t100346.next();) { const Value t100347 = listOf(t100346.now()); Value x_51534 = element(t100347, 0.0); Value y_51535 = element(t100347, 1.0); Value r4_51536 = element(t100347, 2.0);
{
(void)({ const Value t100348 = p_51529; ({ const Value t100349[] = {x_51534, y_51535, r4_51536, ({ const Value t100350 = p_51529; ({ const Value t100351[] = {x_51534, Value((num(y_51535) - num(r4_51536))), x_51534, add(y_51535, r4_51536), TX(5740), TX(5741), TX(5742)}; invoke(t100350, NM(335), SITE(66268), t100351, uint32_t(7)); }); })}; invoke(t100348, NM(349), SITE(66269), t100349, uint32_t(4)); }); });
(void)({ const Value t100352 = p_51529; ({ const Value t100353[] = {x_51534, y_51535, Value((num(r4_51536) - 3.0)), TX(5699)}; invoke(t100352, NM(349), SITE(66270), t100353, uint32_t(4)); }); });
(void)({ const Value t100354 = p_51529; ({ const Value t100355[] = {x_51534, y_51535, Value((num(r4_51536) - 4.0)), TX(5743), TX(5744)}; invoke(t100354, NM(914), SITE(66271), t100355, uint32_t(5)); }); });
}
}
(void)({ const Value t100356 = p_51529; ({ const Value t100357[] = {S44_51530, Value(57.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51532, I2_51532, I2_51532}), TX(5745)})}; invoke(t100356, NM(2733), SITE(66272), t100357, uint32_t(3)); }); });
(void)({ const Value t100358 = p_51529; ({ const Value t100359[] = {S44_51530, get(S44_51530, NM(24), SITE(66273)), get(S44_51530, NM(130), SITE(66274)), Value(54.5), Value(5.6), TX(5583)}; invoke(t100358, NM(1112), SITE(66275), t100359, uint32_t(6)); }); });
(void)({ const Value t100360 = p_51529; ({ const Value t100361[] = {S44_51530, Value(39.0), Value(13.0), I2_51532, made(SHAPE(1296), {SANS3_51213, TX(5746)})}; invoke(t100360, NM(2734), SITE(66276), t100361, uint32_t(5)); }); });
(void)({ const Value t100362 = p_51529; ({ const Value t100363[] = {add(add(TX(5534), get(S44_51530, NM(2735), SITE(66277))), TX(2828)), Value(0.0), Value((-52.0)), Value(6.8), dim15_51533, made(SHAPE(1299), {Value(34.0)})}; invoke(t100362, NM(440), SITE(66278), t100363, uint32_t(6)); }); });
(void)({ Value t100364 = f7149(D11_51531, TOP17_51221, bodyOf3_51211); f7160(p_51529, 105.0, (-36.0), 42.0, t100364, made(SHAPE(1318), {I2_51532, Value((-128.0)), Value(128.0)}), figured_51229, LEAN0_51219, U2_51210); });
(void)({ const Value t100365 = p_51529; ({ const Value t100366[] = {get(U2_51210, NM(126), SITE(66279)), Value(105.0), Value((-21.0)), Value(7.0), dim15_51533, made(SHAPE(185), {Value(5.6)})}; invoke(t100365, NM(440), SITE(66280), t100366, uint32_t(6)); }); });
for (Walk t100367(listed({Value((-1.0)), Value(1.0)})); t100367.next();) { Value m3_51537 = t100367.now();
{ double i_51538 = 0.0;
for (; (i_51538 <= 4.0); (i_51538 = (i_51538 + 1.0))) {
{
Value a2_51539 = ({ const Value t100369[] = {Value((less(m3_51537, Value(0.0), 1) ? (40.0 + (i_51538 * 25.0)) : (320.0 - (i_51538 * 25.0))))}; call(clk2_51199, undefined, t100369, uint32_t(1)); }); double c2_51540 = std::cos(num(a2_51539)); double s2_51541 = std::sin(num(a2_51539));
(void)({ const Value t100370 = p_51529; ({ const Value t100371[] = {((less(m3_51537, Value(0.0), 1) ? (i_51538 == 0.0) : (i_51538 == 4.0)) ? TX(5745) : I2_51532), Value((truthy(Jmod(i_51538, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_51540 * 39.0))), Value(((-36.0) + (s2_51541 * 39.0))), Value(((-105.0) + (c2_51540 * 32.0))), Value(((-36.0) + (s2_51541 * 32.0)))}; invoke(t100370, NM(49), SITE(66281), t100371, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t100372 = p_51529; ({ const Value t100373[] = {TX(5491), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_51533, made(SHAPE(1309), {Value(5.4), Value(22.0)})}; invoke(t100372, NM(440), SITE(66282), t100373, uint32_t(6)); }); });
(void)({ const Value t100374 = p_51529; ({ const Value t100375[] = {TX(5494), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_51533, made(SHAPE(185), {Value(5.4)})}; invoke(t100374, NM(440), SITE(66283), t100375, uint32_t(6)); }); });
(void)({ const Value t100376 = p_51529; ({ const Value t100377[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5645), TX(5747), Value(1.2)}; invoke(t100376, NM(581), SITE(66284), t100377, uint32_t(5)); }); });
for (Walk t100378(listed({listed({Value((-70.0)), TX(4146)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5489)})})); t100378.next();) { const Value t100379 = listOf(t100378.now()); Value x_51542 = element(t100379, 0.0); Value n3_51543 = element(t100379, 1.0);
{
(void)({ const Value t100380 = p_51529; ({ const Value t100381[] = {x_51542, Value(67.0), Value(28.5), TX(5544)}; invoke(t100380, NM(349), SITE(66285), t100381, uint32_t(4)); }); });
(void)({ const Value t100382 = p_51529; ({ const Value t100383[] = {x_51542, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1319), {Value((truthy(n3_51543) ? 4.0 : 0.0)), TX(2), TX(5638), Value(1.7), listed({TX(5743), TX(5744)}), (truthy(n3_51543) ? I2_51532 : TX(308))})}; invoke(t100382, NM(461), SITE(66286), t100383, uint32_t(6)); }); });
if (truthy(n3_51543)) {
(void)({ const Value t100384 = p_51529; ({ const Value t100385[] = {n3_51543, x_51542, Value(80.0), Value(6.8), dim15_51533, made(SHAPE(185), {Value(5.4)})}; invoke(t100384, NM(440), SITE(66287), t100385, uint32_t(6)); }); });
}
}
}
(void)({ const Value t100386 = p_51529; ({ const Value t100387[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5748), TX(5749), Value(0.8)}; invoke(t100386, NM(476), SITE(66288), t100387, uint32_t(8)); }); });
return undefined;
}
// max 2827
Value w7257(const Call& c) { (void)c;     Value r4_51980 = c[0]; 
return Value((std::ceil(((num(r4_51980) * 1.1) / 1000.0)) * 1000.0));
}
// function 4970
Value w7424(const Call& c) { (void)c;   const Value X_53062 = c.fn->held_()[0]; const Value Y_53063 = c.fn->held_()[1];  const Value t103737 = listOf(c[0]); Value x_53064 = element(t103737, 0.0); Value y_53065 = element(t103737, 1.0); Value r4_53066 = element(t103737, 2.0); 
return Value(less(Value(({ double t103738 = (num(X_53062) - num(x_53064)); Jhypot(t103738, (num(Y_53063) - num(y_53065))); })), r4_53066, 0));
}
// live 5413
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value p_53257 = c[0]; Value S44_53258 = c[1]; Value D11_53259 = c[2]; Value v_53260 = c[3]; 
Value t_53261 = get(v_53260, NM(174), SITE(68743));
for (Walk t104390(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t104392[] = {t_53261}; call(G.oilP_154, undefined, t104392, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t104393[] = {t_53261}; call(G.oilT_155, undefined, t104393, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t104394[] = {t_53261, D11_53259}; call(G.press_158, undefined, t104394, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t104395[] = {t_53261}; call(G.water_156, undefined, t104395, uint32_t(1)); })})})); t104390.next();) { const Value t104391 = listOf(t104390.now()); Value px3_53262 = element(t104391, 0.0); Value py2_53263 = element(t104391, 1.0); Value f3_53264 = element(t104391, 2.0);
{
(void)({ const Value t104396 = p_53257; ({ const Value t104397[] = {px3_53262, py2_53263, ({ const Value t104398[] = {Value(((-116.0) + (232.0 * num(({ const Value t104399[] = {f3_53264}; call(G.clamp2_136, undefined, t104399, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104398, uint32_t(1)); }), TX(5566), Value(18.5), Value(3.2), TX(6269), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104396, NM(1512), SITE(68744), t104397, uint32_t(9)); }); });
(void)({ const Value t104400 = p_53257; ({ const Value t104401[] = {px3_53262, py2_53263, Value(5.0), TX(5832)}; invoke(t104400, NM(349), SITE(68745), t104401, uint32_t(4)); }); });
}
}
(void)({ const Value t104402 = p_53257; ({ const Value t104403[] = {get(v_53260, NM(38), SITE(68746)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t104404 = v_53260; ({ const Value t104405[] = {TX(6300), TX(6301)}; invoke(t104404, NM(190), SITE(68747), t104405, uint32_t(2)); }); }), ({ Obj* t104406 = object(2); copyInto(t104406, G.BOLD_170); t104406->put(NM(1960), Value(20.0)); Value{t104406}; })}; invoke(t104402, NM(2732), SITE(68748), t104403, uint32_t(6)); }); });
(void)({ const Value t104407 = p_53257; ({ const Value t104408[] = {get(v_53260, NM(1110), SITE(68749)), Value(3.0), Value(84.5), Value(13.0), TX(6300), ({ Obj* t104409 = object(2); copyInto(t104409, G.SANS_166); t104409->put(NM(1960), Value(26.0)); Value{t104409}; })}; invoke(t104407, NM(2732), SITE(68750), t104408, uint32_t(6)); }); });
(void)({ const Value t104410 = p_53257; ({ const Value t104411[] = {get(v_53260, NM(2740), SITE(68751)), Value(30.0), Value(85.0), Value(7.0), TX(6300), made(SHAPE(1351), {Value(22.0), Value(700.0)})}; invoke(t104410, NM(39), SITE(68752), t104411, uint32_t(6)); }); });
(void)({ const Value t104412 = p_53257; ({ const Value t104413[] = {Value(0.0), Value((-8.0)), ({ const Value t104414 = p_53257; ({ const Value t104415[] = {S44_53258, get(v_53260, NM(0), SITE(68753))}; invoke(t104414, NM(1502), SITE(68754), t104415, uint32_t(2)); }); }), TX(5537), Value(74.0), Value(5.6), TX(6302), Value(0.0)}; invoke(t104412, NM(1512), SITE(68755), t104413, uint32_t(8)); }); });
(void)({ const Value t104416 = p_53257; ({ const Value t104417[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1913)}; invoke(t104416, NM(349), SITE(68756), t104417, uint32_t(4)); }); });
(void)({ const Value t104418 = p_53257; ({ const Value t104419[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6303)}; invoke(t104418, NM(48), SITE(68757), t104419, uint32_t(5)); }); });
return undefined;
}
// function 6462
Value w7557(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53704 = c.fn->held_()[0]; const Value S44_53705 = c.fn->held_()[1];  Value i_53710 = c[0]; Value f3_53711 = c[1]; 
(void)({ const Value t105969 = self; ({ const Value t105970[] = {p_53704, Value((-1.0)), f3_53711, (({ double t105971 = (num(f3_53711) * num(get(S44_53705, NM(130), SITE(69741)))); less(Value(t105971), get(S44_53705, NM(24), SITE(69742)), 3); }) ? TX(6583) : TX(6584))}; invoke(t105969, NM(1726), SITE(69743), t105970, uint32_t(4)); }); });
return undefined;
}
// pos 6539
Value w7570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53760 = c[0]; Value r4_53761 = c[1]; 
Value f3_53762 = ({ const Value t106071[] = {Value((num(r4_53761) / num(get(S44_53760, NM(130), SITE(69809)))))}; call(G.clamp2_136, undefined, t106071, uint32_t(1)); });
return listed({({ const Value t106072 = self; ({ const Value t106073[] = {f3_53762}; invoke(t106072, NM(477), SITE(69810), t106073, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// function 6572
Value w7574(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53769 = c.fn->held_()[0]; const Value S44_53770 = c.fn->held_()[1];  Value i_53775 = c[0]; Value f3_53776 = c[1]; 
return ({ const Value t106133 = self; ({ const Value t106134[] = {p_53769, f3_53776, (({ double t106135 = (num(f3_53776) * num(get(S44_53770, NM(130), SITE(69855)))); less(Value(t106135), get(S44_53770, NM(24), SITE(69856)), 3); }) ? TX(6613) : TX(6614))}; invoke(t106133, NM(1726), SITE(69857), t106134, uint32_t(3)); }); });
}
// mid6 7010
double f7622(double half7_53987, Value edge7_53978, Value sl_53967, Value w_53963, Value sr_53968) { 
return (truthy(edge7_53978) ? (half7_53987 + 2.0) : ({ double t106752 = ((num(add(sl_53967, w_53963)) - num(sr_53968)) / 2.0); (t106752 + (truthy(({ const Value t106751 = sl_53967; !truthy(t106751) ? t106751 : Value(!truthy(sr_53968)); })) ? 4.0 : 0.0)); }));
}
// blend2 9532
Value w7881(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55147 = c[0]; Value b_55148 = c[1]; Value t_55149 = c[2]; 
if ((equal(a2_55147, b_55148) || less(t_55149, Value(0.0), 2))) {
return a2_55147;
}
if (less(t_55149, Value(1.0), 3)) {
return b_55148;
}
Value o_55150 = made(SHAPE(1409), {(less(t_55149, Value(0.5), 0) ? get(a2_55147, NM(80), SITE(72904)) : get(b_55148, NM(80), SITE(72905))), get(a2_55147, NM(80), SITE(72906)), get(b_55148, NM(80), SITE(72907)), t_55149});
for (Walk t109457(G.FIELDS_293); t109457.next();) { Value k_55151 = t109457.now();
(void)({ const Value t109459 = ({ const Value t109458[] = {element(a2_55147, k_55151), element(b_55148, k_55151), t_55149}; call(G.mix3_265, undefined, t109458, uint32_t(3)); }); put(o_55150, k_55151, t109459); t109459; });
}
return o_55150;
}
// base 9539
Value w7882(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55152 = c[0]; 
return ({ double t109462 = ({ double t109461 = G.OURS_289; (t109461 + ({ double t109460 = G.LANE_288; (t109460 * num(get(q2_55152, NM(126), SITE(72908)))); })); }); add(Value(t109462), get(q2_55152, NM(1422), SITE(72909))); });
}
// nose 11755
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56223 = c[0]; 
(void)({ Value t111562 = ({ const Value t111561[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111561, uint32_t(4)); }); f97(P15_56223, t111562, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111563 = P15_56223; ({ const Value t111564[] = {({ const Value t111565[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111565, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111563, NM(128), SITE(74053), t111564, uint32_t(4)); }); });
(void)({ const Value t111566 = P15_56223; ({ const Value t111567[] = {TX(143), ({ const Value t111568[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111568, uint32_t(4)); })}; invoke(t111566, NM(133), SITE(74054), t111567, uint32_t(2)); }); });
Value d_56224 = ({ const Value t111569[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111569, uint32_t(7)); });
(void)({ const Value t111570[] = {P15_56223, d_56224, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111570, uint32_t(4)); });
(void)({ const Value t111571[] = {P15_56223, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111571, uint32_t(8)); });
(void)({ const Value t111572 = P15_56223; ({ const Value t111573[] = {d_56224, Value(1.1), TX(152), Value(0.8)}; invoke(t111572, NM(117), SITE(74055), t111573, uint32_t(4)); }); });
(void)({ const Value t111574[] = {P15_56223, ({ const Value t111575[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111575, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111574, uint32_t(4)); });
(void)({ const Value t111576 = P15_56223; ({ const Value t111577[] = {({ const Value t111578[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111578, uint32_t(4)); }), TX(70)}; invoke(t111576, NM(129), SITE(74056), t111577, uint32_t(2)); }); });
(void)f107(P15_56223, 70.0, 32.0, 3.5);
return undefined;
}
// over 11968
Value w8122(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56263 = c[0]; 
(void)({ const Value t111775[] = {P15_56263, Value(52.0), Value(150.0), Value(159.0), G.BLU_480}; call(G.beam_479, undefined, t111775, uint32_t(5)); });
return undefined;
}
// spare 12141
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56304 = c[0]; Value x_56305 = c[1]; Value y_56306 = c[2]; Value r4_56307 = c[3]; Value t111904 = c[4]; if (t111904.undef()) t111904 = TX(152); Value hub2_56308 = t111904; 
(void)({ const Value t111905 = P15_56304; ({ const Value t111906[] = {({ const Value t111907[] = {x_56305, y_56306, r4_56307}; call(G.ov3_446, undefined, t111907, uint32_t(3)); }), TX(154)}; invoke(t111905, NM(116), SITE(74166), t111906, uint32_t(2)); }); });
(void)({ const Value t111908 = P15_56304; ({ const Value t111909[] = {({ const Value t111910[] = {x_56305, y_56306, Value((num(r4_56307) * 0.97))}; call(G.ov3_446, undefined, t111910, uint32_t(3)); }), Value(0.8), TX(70), Value(0.8)}; invoke(t111908, NM(117), SITE(74167), t111909, uint32_t(4)); }); });
(void)({ const Value t111911 = P15_56304; ({ const Value t111912[] = {({ const Value t111913[] = {x_56305, y_56306, Value((num(r4_56307) * 0.8))}; call(G.ov3_446, undefined, t111913, uint32_t(3)); }), Value(0.7), TX(70), Value(0.7)}; invoke(t111911, NM(117), SITE(74168), t111912, uint32_t(4)); }); });
(void)({ const Value t111914 = P15_56304; ({ const Value t111915[] = {({ const Value t111916[] = {x_56305, y_56306, Value((num(r4_56307) * 0.6))}; call(G.ov3_446, undefined, t111916, uint32_t(3)); }), hub2_56308}; invoke(t111914, NM(116), SITE(74169), t111915, uint32_t(2)); }); });
(void)({ const Value t111917 = P15_56304; ({ const Value t111918[] = {({ const Value t111919[] = {x_56305, y_56306, Value((num(r4_56307) * 0.6))}; call(G.ov3_446, undefined, t111919, uint32_t(3)); }), Value((num(y_56306) - (num(r4_56307) * 0.6))), add(y_56306, Value((num(r4_56307) * 0.6))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t111917, NM(127), SITE(74170), t111918, uint32_t(4)); }); });
(void)({ const Value t111920 = P15_56304; ({ const Value t111921[] = {({ const Value t111922[] = {x_56305, y_56306, Value((num(r4_56307) * 0.2))}; call(G.ov3_446, undefined, t111922, uint32_t(3)); }), TX(119)}; invoke(t111920, NM(116), SITE(74171), t111921, uint32_t(2)); }); });
{ double i_56309 = 0.0;
for (; (i_56309 < 5.0); (i_56309 = (i_56309 + 1.0))) {
{
double a2_56310 = ((i_56309 * 1.2566) + 0.3);
(void)({ const Value t111924 = P15_56304; ({ const Value t111925[] = {({ const Value t111926[] = {add(x_56305, Value(((std::cos(a2_56310) * num(r4_56307)) * 0.34))), add(y_56306, Value(((std::sin(a2_56310) * num(r4_56307)) * 0.34))), Value((num(r4_56307) * 0.055))}; call(G.ov3_446, undefined, t111926, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t111924, NM(116), SITE(74172), t111925, uint32_t(3)); }); });
}
} }
return undefined;
}
// nose 13125
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56468 = c[0]; 
Value v_56469 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f115(P15_56468, v_56469, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113111 = P15_56468; ({ const Value t113112[] = {TX(7058), Value(2.4), TX(70), Value(1.0)}; invoke(t113111, NM(117), SITE(74501), t113112, uint32_t(4)); }); });
(void)({ const Value t113113[] = {P15_56468, Value(131.0), Value(108.0)}; call(G.wipe_462, undefined, t113113, uint32_t(3)); });
(void)({ const Value t113114 = P15_56468; ({ const Value t113115[] = {({ const Value t113116[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113116, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113114, NM(116), SITE(74502), t113115, uint32_t(2)); }); });
(void)({ const Value t113117 = P15_56468; ({ const Value t113118[] = {({ const Value t113119[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_445, undefined, t113119, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t113117, NM(116), SITE(74503), t113118, uint32_t(3)); }); });
for (Walk t113120(listed({Value(80.0), Value(102.0)})); t113120.next();) { Value x_56470 = t113120.now();
{
(void)({ const Value t113121 = P15_56468; ({ const Value t113122[] = {TX(117), ({ const Value t113123[] = {x_56470, Value(86.0), Value(8.6)}; call(G.ov3_446, undefined, t113123, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t113121, NM(133), SITE(74504), t113122, uint32_t(3)); }); });
(void)({ const Value t113124 = P15_56468; ({ const Value t113125[] = {({ const Value t113126[] = {x_56470, Value(86.0), Value(9.4)}; call(G.ov3_446, undefined, t113126, uint32_t(3)); }), Value(1.6), TX(116), Value(0.9)}; invoke(t113124, NM(128), SITE(74505), t113125, uint32_t(4)); }); });
}
}
(void)({ const Value t113127 = P15_56468; ({ const Value t113128[] = {TX(143), ({ const Value t113129[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_445, undefined, t113129, uint32_t(5)); })}; invoke(t113127, NM(133), SITE(74506), t113128, uint32_t(2)); }); });
(void)({ const Value t113130 = P15_56468; ({ const Value t113131[] = {({ const Value t113132[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_445, undefined, t113132, uint32_t(5)); }), TX(70), Value(0.1)}; invoke(t113130, NM(129), SITE(74507), t113131, uint32_t(3)); }); });
(void)({ const Value t113133[] = {P15_56468, ({ const Value t113134[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_445, undefined, t113134, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole_470, undefined, t113133, uint32_t(4)); });
(void)({ const Value t113135[] = {P15_56468, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_469, undefined, t113135, uint32_t(6)); });
(void)({ const Value t113136[] = {P15_56468, Value(38.0), Value(62.0), TX(119), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump_7233, undefined, t113136, uint32_t(7)); });
(void)({ const Value t113137 = P15_56468; ({ const Value t113138[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t113137, NM(136), SITE(74508), t113138, uint32_t(4)); }); });
(void)({ const Value t113139 = P15_56468; ({ const Value t113140[] = {({ const Value t113141[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_445, undefined, t113141, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113139, NM(116), SITE(74509), t113140, uint32_t(2)); }); });
(void)({ const Value t113142 = P15_56468; ({ const Value t113143[] = {({ const Value t113144[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113144, uint32_t(5)); }), TX(149)}; invoke(t113142, NM(129), SITE(74510), t113143, uint32_t(2)); }); });
return undefined;
}
// first 13691
Value w8253(const Call& c) { (void)c;     Value P15_56562 = c[0]; Value back6_56563 = c[1]; 
if (!truthy(back6_56563)) {
return undefined;
}
Value a2_56564 = TX(7083);
(void)({ const Value t113666 = P15_56562; ({ const Value t113667[] = {a2_56564, TX(120)}; invoke(t113666, NM(116), SITE(74653), t113667, uint32_t(2)); }); });
(void)({ const Value t113668 = P15_56562; ({ const Value t113669[] = {a2_56564, Value(280.0), Value(374.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t113668, NM(127), SITE(74654), t113669, uint32_t(4)); }); });
(void)({ const Value t113670 = P15_56562; ({ const Value t113671[] = {a2_56564, Value(0.6), TX(123), Value(0.6)}; invoke(t113670, NM(117), SITE(74655), t113671, uint32_t(4)); }); });
(void)({ const Value t113672 = P15_56562; ({ const Value t113673[] = {TX(7084), Value(4.0), TX(128), Value(1.0)}; invoke(t113672, NM(117), SITE(74656), t113673, uint32_t(4)); }); });
return undefined;
}
// back 13727
Value w8256(const Call& c) { (void)c;     Value P15_56571 = c[0]; 
(void)f128(P15_56571, 1.0);
(void)f118(P15_56571, 104.0, undefined);
return undefined;
}
// nose 14029
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56608 = c[0]; 
(void)f130(P15_56608, made(SHAPE(1423), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t113909[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t113909, uint32_t(5)); }), Value(1.0)}));
for (Walk t113910(listed({Value(84.0)})); t113910.next();) { Value x_56610 = t113910.now();
{
(void)({ const Value t113911 = P15_56608; ({ const Value t113912[] = {glue({TX(89), x_56610, TX(7099), Value((num(x_56610) - 6.0)), TX(7100)}), Value(3.0), TX(119), Value(1.0)}; invoke(t113911, NM(128), SITE(74730), t113912, uint32_t(4)); }); });
(void)({ const Value t113913 = P15_56608; ({ const Value t113914[] = {({ const Value t113915[] = {Value((num(x_56610) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov3_446, undefined, t113915, uint32_t(3)); }), TX(119)}; invoke(t113913, NM(129), SITE(74731), t113914, uint32_t(2)); }); });
(void)({ const Value t113916 = P15_56608; ({ const Value t113917[] = {TX(117), ({ const Value t113918[] = {Value((num(x_56610) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov3_446, undefined, t113918, uint32_t(3)); })}; invoke(t113916, NM(133), SITE(74732), t113917, uint32_t(2)); }); });
(void)({ const Value t113919 = P15_56608; ({ const Value t113920[] = {TX(143), ({ const Value t113921[] = {add(x_56610, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov3_446, undefined, t113921, uint32_t(3)); })}; invoke(t113919, NM(133), SITE(74733), t113920, uint32_t(2)); }); });
}
}
Value b_56609 = ({ const Value t113922[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_444, undefined, t113922, uint32_t(6)); });
(void)({ const Value t113923 = P15_56608; ({ const Value t113924[] = {b_56609, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t113923, NM(116), SITE(74734), t113924, uint32_t(2)); }); });
(void)({ const Value t113925 = P15_56608; ({ const Value t113926[] = {b_56609, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.35), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.22)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113925, NM(127), SITE(74735), t113926, uint32_t(4)); }); });
(void)({ const Value t113927 = P15_56608; ({ const Value t113928[] = {b_56609, Value(0.9), TX(70), Value(0.6)}; invoke(t113927, NM(117), SITE(74736), t113928, uint32_t(4)); }); });
(void)({ const Value t113929 = P15_56608; ({ const Value t113930[] = {({ const Value t113931[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx3_445, undefined, t113931, uint32_t(5)); }), TX(128)}; invoke(t113929, NM(116), SITE(74737), t113930, uint32_t(2)); }); });
{ double x_56611 = (-120.0);
for (; (x_56611 < 140.0); (void)(x_56611 = (x_56611 + 44.0))) {
(void)({ const Value t113933 = P15_56608; ({ const Value t113934[] = {glue({TX(89), Value(x_56611), TX(7101), Value((x_56611 - 2.0)), TX(1), ({ const Value t113935[] = {Value((100.0 + (x_56611 * 0.05)))}; call(G.N2_442, undefined, t113935, uint32_t(1)); })}), Value(1.0), TX(70), Value(0.3)}; invoke(t113933, NM(117), SITE(74738), t113934, uint32_t(4)); }); });
} }
for (Walk t113936(listed({Value((-144.0)), Value(144.0)})); t113936.next();) { Value x_56612 = t113936.now();
{
(void)({ const Value t113937 = P15_56608; ({ const Value t113938[] = {({ const Value t113939[] = {Value((num(x_56612) - 3.0)), Value(92.0), add(x_56612, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx3_445, undefined, t113939, uint32_t(5)); }), TX(92)}; invoke(t113937, NM(116), SITE(74739), t113938, uint32_t(2)); }); });
{ double y_56613 = 96.0;
for (; (y_56613 < 150.0); (void)(y_56613 = (y_56613 + 18.0))) {
(void)({ const Value t113941 = P15_56608; ({ const Value t113942[] = {({ const Value t113943[] = {Value((num(x_56612) - 3.0)), Value(y_56613), add(x_56612, Value(3.0)), Value((y_56613 + 9.0))}; call(G.bx3_445, undefined, t113943, uint32_t(4)); }), TX(59)}; invoke(t113941, NM(116), SITE(74740), t113942, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// nose 14437
Value w8302(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56699 = c[0]; 
(void)({ const Value t114322 = P15_56699; ({ const Value t114323[] = {({ const Value t114324[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov3_446, undefined, t114324, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t114322, NM(117), SITE(74864), t114323, uint32_t(4)); }); });
(void)({ const Value t114325 = P15_56699; ({ const Value t114326[] = {({ const Value t114327[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx3_445, undefined, t114327, uint32_t(4)); }), TX(119)}; invoke(t114325, NM(129), SITE(74865), t114326, uint32_t(2)); }); });
return undefined;
}
// rear 15148
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56859 = c[0]; 
(void)({ const Value t115249 = P15_56859; ({ const Value t115250[] = {TX(7180), Value(2.4), TX(119), Value(1.0)}; invoke(t115249, NM(117), SITE(75188), t115250, uint32_t(4)); }); });
if (truthy(get(get(P15_56859, NM(171), SITE(75189)), NM(172), SITE(75190)))) {
(void)({ const Value t115251 = P15_56859; ({ const Value t115252[] = {TX(7181), Value(3.0), TX(165), Value(1.0)}; invoke(t115251, NM(117), SITE(75191), t115252, uint32_t(4)); }); });
}
(void)({ const Value t115253[] = {P15_56859, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim2_545, undefined, t115253, uint32_t(4)); });
(void)({ const Value t115254 = P15_56859; ({ const Value t115255[] = {TX(7182), Value(1.8), TX(165), Value(1.0)}; invoke(t115254, NM(128), SITE(75192), t115255, uint32_t(4)); }); });
(void)({ const Value t115256 = P15_56859; ({ const Value t115257[] = {({ const Value t115258[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t115258, uint32_t(5)); }), TX(128)}; invoke(t115256, NM(129), SITE(75193), t115257, uint32_t(2)); }); });
Value sk_56860 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t115259 = P15_56859; ({ const Value t115260[] = {({ const Value t115261[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx3_445, undefined, t115261, uint32_t(5)); }), TX(119)}; invoke(t115259, NM(116), SITE(75194), t115260, uint32_t(2)); }); });
(void)({ const Value t115262 = P15_56859; ({ const Value t115263[] = {({ const Value t115264[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx3_445, undefined, t115264, uint32_t(5)); }), TX(119)}; invoke(t115262, NM(116), SITE(75195), t115263, uint32_t(2)); }); });
if (!truthy(({ const Value t115265 = P15_56859; invoke(t115265, NM(200), SITE(75196), nullptr, uint32_t(0)); }))) {
{
(void)({ const Value t115266 = P15_56859; ({ const Value t115267[] = {TX(7183), Value(10.4), sk_56860, Value(1.0)}; invoke(t115266, NM(117), SITE(75197), t115267, uint32_t(4)); }); });
(void)({ const Value t115268 = P15_56859; ({ const Value t115269[] = {TX(7184), Value(10.4), sk_56860, Value(1.0)}; invoke(t115268, NM(117), SITE(75198), t115269, uint32_t(4)); }); });
(void)({ const Value t115270 = P15_56859; ({ const Value t115271[] = {TX(7185), Value(3.0), TX(70), Value(0.16)}; invoke(t115270, NM(117), SITE(75199), t115271, uint32_t(4)); }); });
(void)({ const Value t115272 = P15_56859; ({ const Value t115273[] = {TX(7186), Value(3.0), TX(70), Value(0.16)}; invoke(t115272, NM(117), SITE(75200), t115273, uint32_t(4)); }); });
(void)({ const Value t115274 = P15_56859; ({ const Value t115275[] = {({ const Value t115276[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx3_445, undefined, t115276, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115274, NM(116), SITE(75201), t115275, uint32_t(2)); }); });
(void)({ const Value t115277 = P15_56859; ({ const Value t115278[] = {({ const Value t115279[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx3_445, undefined, t115279, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t115277, NM(116), SITE(75202), t115278, uint32_t(2)); }); });
Value h4_56861 = ({ const Value t115280[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_444, undefined, t115280, uint32_t(4)); });
(void)({ const Value t115281 = P15_56859; ({ const Value t115282[] = {h4_56861, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t115281, NM(116), SITE(75203), t115282, uint32_t(2)); }); });
(void)({ const Value t115283 = P15_56859; ({ const Value t115284[] = {TX(7187), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t115283, NM(128), SITE(75204), t115284, uint32_t(4)); }); });
}
}
(void)({ const Value t115285 = P15_56859; ({ const Value t115286[] = {({ const Value t115287[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx3_445, undefined, t115287, uint32_t(5)); }), TX(119)}; invoke(t115285, NM(116), SITE(75205), t115286, uint32_t(2)); }); });
(void)({ const Value t115288[] = {P15_56859, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(120), Value(7.6), sk_56860}; call(G.arm_550, undefined, t115288, uint32_t(7)); });
(void)({ const Value t115289[] = {P15_56859, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(120)}; call(G.trunk_551, undefined, t115289, uint32_t(6)); });
if (!truthy(get(get(P15_56859, NM(171), SITE(75206)), NM(172), SITE(75207)))) {
{
(void)({ const Value t115290 = P15_56859; ({ const Value t115291[] = {({ const Value t115292[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115292, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t115290, NM(116), SITE(75208), t115291, uint32_t(3)); }); });
(void)({ const Value t115293 = P15_56859; ({ const Value t115294[] = {TX(7188), Value(0.6), TX(70), Value(0.4)}; invoke(t115293, NM(117), SITE(75209), t115294, uint32_t(4)); }); });
}
}
(void)({ const Value t115295 = P15_56859; ({ const Value t115296[] = {TX(287), ({ const Value t115297[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx3_445, undefined, t115297, uint32_t(5)); })}; invoke(t115295, NM(133), SITE(75210), t115296, uint32_t(2)); }); });
if (!truthy(get(get(P15_56859, NM(171), SITE(75211)), NM(172), SITE(75212)))) {
(void)({ const Value t115298 = P15_56859; ({ const Value t115299[] = {({ const Value t115300[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t115300, uint32_t(5)); }), sk_56860}; invoke(t115298, NM(116), SITE(75213), t115299, uint32_t(2)); }); });
}
(void)f141(P15_56859, 157.0, 0.0);
return undefined;
}
// first 15313
Value w8365(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56886 = c[0]; Value back6_56887 = c[1]; 
Value r4_56888 = ({ const Value t115472[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t115472, uint32_t(7)); });
if (truthy(back6_56887)) {
{
if (!truthy(get(get(P15_56886, NM(171), SITE(75295)), NM(1185), SITE(75296)))) {
{
(void)({ const Value t115473 = P15_56886; ({ const Value t115474[] = {({ const Value t115475[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115475, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t115473, NM(116), SITE(75297), t115474, uint32_t(2)); }); });
(void)({ const Value t115476 = P15_56886; ({ const Value t115477[] = {({ const Value t115478[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan_447, undefined, t115478, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t115476, NM(116), SITE(75298), t115477, uint32_t(3)); }); });
}
}
(void)({ const Value t115479[] = {P15_56886, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd_560, undefined, t115479, uint32_t(3)); });
(void)({ const Value t115480 = P15_56886; ({ const Value t115481[] = {({ const Value t115482[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx3_445, undefined, t115482, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t115480, NM(129), SITE(75299), t115481, uint32_t(2)); }); });
(void)({ const Value t115483[] = {P15_56886, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd_560, undefined, t115483, uint32_t(3)); });
(void)({ const Value t115484[] = {P15_56886, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd_560, undefined, t115484, uint32_t(3)); });
for (Walk t115485(listed({Value(142.0), Value(168.0)})); t115485.next();) { Value y_56889 = t115485.now();
(void)({ const Value t115486 = P15_56886; ({ const Value t115487[] = {glue({TX(7204), y_56889, TX(7205), y_56889}), Value(2.0), TX(152), Value(0.9)}; invoke(t115486, NM(128), SITE(75300), t115487, uint32_t(4)); }); });
}
}
}
(void)({ const Value t115488 = P15_56886; ({ const Value t115489[] = {({ const Value t115490[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx3_445, undefined, t115490, uint32_t(5)); }), TX(120)}; invoke(t115488, NM(129), SITE(75301), t115489, uint32_t(2)); }); });
(void)({ const Value t115491 = P15_56886; ({ const Value t115492[] = {TX(7206), Value(1.0), TX(70), Value(0.4)}; invoke(t115491, NM(128), SITE(75302), t115492, uint32_t(4)); }); });
(void)({ const Value t115493 = P15_56886; ({ const Value t115494[] = {r4_56888, TX(120)}; invoke(t115493, NM(116), SITE(75303), t115494, uint32_t(2)); }); });
(void)({ const Value t115495 = P15_56886; ({ const Value t115496[] = {r4_56888, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(0.5), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115495, NM(127), SITE(75304), t115496, uint32_t(4)); }); });
(void)({ const Value t115497 = P15_56886; ({ const Value t115498[] = {r4_56888, Value(0.6), TX(123), Value(0.7)}; invoke(t115497, NM(117), SITE(75305), t115498, uint32_t(4)); }); });
(void)({ const Value t115499 = P15_56886; ({ const Value t115500[] = {({ const Value t115501[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx3_445, undefined, t115501, uint32_t(5)); }), TX(165)}; invoke(t115499, NM(116), SITE(75306), t115500, uint32_t(2)); }); });
{ double x_56890 = 10.0;
for (; (x_56890 < 80.0); (void)(x_56890 = (x_56890 + 14.0))) {
(void)({ const Value t115503 = P15_56886; ({ const Value t115504[] = {({ const Value t115505[] = {Value(x_56890), Value(209.0), Value(2.4)}; call(G.ov3_446, undefined, t115505, uint32_t(3)); }), ((Jmod(x_56890, 28.0) == 10.0) ? TX(149) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t115503, NM(129), SITE(75307), t115504, uint32_t(2)); }); });
} }
return undefined;
}
// st 19716
Value w8554(const Call& c) { (void)c;     Value p_57737 = c[0]; Value r4_57738 = c[1]; Value t121066 = c[2]; if (t121066.undef()) t121066 = r4_57738; Value w_57739 = t121066; 
return listed({element(p_57737, 0.0), element(p_57737, 1.0), element(p_57737, 2.0), r4_57738, w_57739});
}
// edge2 19838
Value w8577(const Call& c) { Globals& G = *now_; (void)c;     Value r4_57797 = c[0]; Value w_57798 = c[1]; 
double n3_57799 = Jmax(1.0, Jround((num(w_57798) / 0.15)));
Value p_57800 = ({ const Value t121207 = get(r4_57797, NM(868), SITE(77348)); ({ const Value t121208[] = {Value(n3_57799)}; invoke(t121207, NM(75), SITE(77349), t121208, uint32_t(1)); }); });
if (!truthy(p_57800)) {
{
if (less(get(get(r4_57797, NM(868), SITE(77350)), NM(111), SITE(77351)), Value(11.0), 1)) {
(void)({ const Value t121209 = get(r4_57797, NM(868), SITE(77352)); invoke(t121209, NM(530), SITE(77353), nullptr, uint32_t(0)); });
}
(void)({ const Value t121210 = get(r4_57797, NM(868), SITE(77354)); ({ const Value t121211[] = {Value(n3_57799), (p_57800 = ({ const Value t121212[] = {({ const Value t121213 = get(r4_57797, NM(268), SITE(77355)); ({ const Value t121214[] = {Value(function(w8578, "", 1, {Value(n3_57799)}, 2))}; invoke(t121213, NM(16), SITE(77356), t121214, uint32_t(1)); }); })}; call(G.over_645, undefined, t121212, uint32_t(1)); }))}; invoke(t121210, NM(76), SITE(77357), t121211, uint32_t(2)); }); });
}
}
return p_57800;
}
// split 20089
Value w8611(const Call& c) { (void)c;     Value t_57876 = c[0]; 
return ({ const Value t121352 = ({ const Value t121350 = ({ const Value t121348 = ({ const Value t121345 = Value(array()); ({ const Value t121346[] = {({ const Value t121347 = t_57876; truthy(t121347) ? t121347 : Value(array()); })}; invoke(t121345, NM(358), SITE(77413), t121346, uint32_t(1)); }); }); ({ const Value t121349[] = {Value(function(w8612, "", 1, {}, 2))}; invoke(t121348, NM(206), SITE(77414), t121349, uint32_t(1)); }); }); ({ const Value t121351[] = {Value(function(w8613, "", 1, {}, 2))}; invoke(t121350, NM(16), SITE(77415), t121351, uint32_t(1)); }); }); ({ const Value t121353[] = {global(NM(332), SITE(77416))}; invoke(t121352, NM(70), SITE(77417), t121353, uint32_t(1)); }); });
}
// VISOR2 23851
Value w8639(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t121600 = G.visor_697; if (t121600.none()) { t121600 = ({ const Value t121601[] = {TX(8169)}; call(G.make2_690, undefined, t121601, uint32_t(1)); }); G.visor_697 = t121600; } t121600; });
}
// function 27563
Value w8817(const Call& c) { (void)c;   const Value m3_58687 = c.fn->held_()[0]; const Value q2_58671 = c.fn->held_()[1];  Value v_58693 = c[0]; 
return f8814(v_58693, m3_58687, q2_58671);
}
// function 29569
Value w8900(const Call& c) { (void)c;     const Value t128866 = listOf(c[0]); Value q2_59094 = element(t128866, 0.0); Value a2_59095 = element(t128866, 1.0); 
return listed({q2_59094, (less(a2_59095, Value(0.0), 0) ? TX(92) : TX(70)), Value(std::fabs(num(a2_59095)))});
}
// draw 35034
Value w9120(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60524 = c[0]; 
Value c2_60525 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t138514(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t138514.next();) { Value q2_60526 = t138514.now();
{
(void)({ const Value t138515[] = {P15_60524, q2_60526, Value(5.0), Value(4.0), c2_60525}; call(G.spoke2_749, undefined, t138515, uint32_t(5)); });
const Value t138516 = listOf(q2_60526); const Value t138517 = listOf(element(t138516, 0.0)); Value a2_60527 = element(t138517, 0.0); Value b_60528 = element(t138517, 1.0); const Value t138518 = listOf(element(t138516, 1.0)); Value d_60529 = element(t138518, 0.0); Value e_60530 = element(t138518, 1.0);
(void)({ const Value t138519 = P15_60524; ({ const Value t138520[] = {glue({TX(89), Value((num(a2_60527) * 1.8)), TX(1), Value(({ double t138521 = (num(b_60528) * 1.8); (t138521 + (truthy(a2_60527) ? 0.4 : 0.0)); })), TX(69), Value((num(d_60529) * 0.86)), TX(1), Value(({ double t138522 = (num(e_60530) * 0.86); (t138522 + (truthy(a2_60527) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t138519, NM(117), SITE(83839), t138520, uint32_t(4)); }); });
}
}
(void)({ const Value t138523[] = {P15_60524, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim_748, undefined, t138523, uint32_t(4)); });
(void)({ const Value t138524 = P15_60524; ({ const Value t138525[] = {({ const Value t138526[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138526, uint32_t(3)); }), c2_60525}; invoke(t138524, NM(116), SITE(83840), t138525, uint32_t(2)); }); });
(void)({ const Value t138527 = P15_60524; ({ const Value t138528[] = {({ const Value t138529[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138529, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138527, NM(127), SITE(83841), t138528, uint32_t(4)); }); });
(void)({ const Value t138530 = P15_60524; ({ const Value t138531[] = {({ const Value t138532[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov4_741, undefined, t138532, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t138530, NM(117), SITE(83842), t138531, uint32_t(4)); }); });
{ double i_60531 = 0.0;
for (; (i_60531 < 6.0); (i_60531 = (i_60531 + 1.0))) {
{
double t_60532 = ((i_60531 * M_PI) / 3.0);
(void)({ const Value t138534 = P15_60524; ({ const Value t138535[] = {({ const Value t138536[] = {Value((std::cos(t_60532) * 3.8)), Value((std::sin(t_60532) * 3.8)), Value(0.4)}; call(G.ov4_741, undefined, t138536, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t138534, NM(116), SITE(83843), t138535, uint32_t(2)); }); });
}
} }
(void)({ const Value t138537 = P15_60524; ({ const Value t138538[] = {({ const Value t138539[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov4_741, undefined, t138539, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t138537, NM(116), SITE(83844), t138538, uint32_t(2)); }); });
(void)({ const Value t138540 = P15_60524; ({ const Value t138541[] = {({ const Value t138542[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov4_741, undefined, t138542, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t138540, NM(116), SITE(83845), t138541, uint32_t(2)); }); });
return undefined;
}
// cut3 35088
Value f9132(double y_60593, Value pts3_60580) { 
Value c2_60594 = Value(array());
{ double i_60595 = 0.0;
for (; ({ double t138670 = i_60595; less(Value(t138670), lengthOf(pts3_60580, SITE(83908)), 0); }); (i_60595 = (i_60595 + 1.0))) {
{
Value a2_60596 = element(pts3_60580, i_60595); Value b_60597 = element(pts3_60580, ({ double t138671 = (i_60595 + 1.0); Jmod(t138671, num(lengthOf(pts3_60580, SITE(83909)))); }));
if (({ bool t138672 = less(element(a2_60596, 1.0), Value(y_60593), 2); !(t138672 == less(element(b_60597, 1.0), Value(y_60593), 2)); })) {
(void)({ const Value t138673 = c2_60594; ({ const Value t138674[] = {({ Value t138679 = element(a2_60596, 0.0); add(t138679, Value(({ double t138678 = ({ double t138676 = ({ Value t138675 = element(b_60597, 0.0); (num(t138675) - num(element(a2_60596, 0.0))); }); (t138676 * (y_60593 - num(element(a2_60596, 1.0)))); }); (t138678 / ({ Value t138677 = element(b_60597, 1.0); (num(t138677) - num(element(a2_60596, 1.0))); })); }))); })}; invoke(t138673, NM(2), SITE(83910), t138674, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_60594, SITE(83915)), Value(2.0), 0) ? null : listed({({ const Value t138680 = global(NM(14), SITE(83911)); ({ Arr* t138681 = array(1); spread(t138681, c2_60594); const Value t138681r = invoke(t138680, NM(134), SITE(83912), t138681->a, uint32_t(t138681->n)); keep(t138681); t138681r; }); }), ({ const Value t138682 = global(NM(14), SITE(83913)); ({ Arr* t138683 = array(1); spread(t138683, c2_60594); const Value t138683r = invoke(t138682, NM(130), SITE(83914), t138683->a, uint32_t(t138683->n)); keep(t138683); t138683r; }); })}));
}
// door 36178
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61309 = c[0]; 
(void)({ const Value t140398 = D11_61309; ({ const Value t140399[] = {TX(11392), Value(0.45), TX(70), Value(0.7)}; invoke(t140398, NM(117), SITE(84476), t140399, uint32_t(4)); }); });
Value I2_61310 = TX(11393);
(void)({ const Value t140400 = D11_61309; ({ const Value t140401[] = {I2_61310, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t140400, NM(116), SITE(84477), t140401, uint32_t(2)); }); });
(void)({ const Value t140402 = D11_61309; ({ const Value t140403[] = {I2_61310, listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.12)})})}; invoke(t140402, NM(127), SITE(84478), t140403, uint32_t(2)); }); });
for (Walk t140404(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t140404.next();) { Value h4_61311 = t140404.now();
(void)({ const Value t140405 = D11_61309; ({ const Value t140406[] = {listed({listed({Value(25.0), h4_61311}), listed({Value(70.0), h4_61311})}), Value(0.35), TX(70), Value(0.45)}; invoke(t140405, NM(117), SITE(84479), t140406, uint32_t(4)); }); });
}
(void)({ const Value t140407 = D11_61309; ({ const Value t140408[] = {I2_61310, Value(0.4), TX(70), Value(0.7)}; invoke(t140407, NM(48), SITE(84480), t140408, uint32_t(4)); }); });
(void)({ const Value t140409 = D11_61309; ({ const Value t140410[] = {({ const Value t140411 = D11_61309; ({ const Value t140412[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140411, NM(476), SITE(84481), t140412, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140409, NM(116), SITE(84482), t140410, uint32_t(2)); }); });
(void)({ const Value t140413 = D11_61309; ({ const Value t140414[] = {({ const Value t140415 = D11_61309; ({ const Value t140416[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t140415, NM(476), SITE(84483), t140416, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t140413, NM(48), SITE(84484), t140414, uint32_t(4)); }); });
(void)({ const Value t140417 = D11_61309; ({ const Value t140418[] = {({ const Value t140419 = D11_61309; ({ const Value t140420[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t140419, NM(476), SITE(84485), t140420, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t140417, NM(116), SITE(84486), t140418, uint32_t(4)); }); });
(void)({ const Value t140421 = D11_61309; ({ const Value t140422[] = {TX(11394), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t140421, NM(116), SITE(84487), t140422, uint32_t(4)); }); });
(void)({ const Value t140423 = D11_61309; ({ const Value t140424[] = {TX(11395), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t140423, NM(117), SITE(84488), t140424, uint32_t(5)); }); });
(void)({ const Value t140425[] = {D11_61309, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_956, undefined, t140425, uint32_t(4)); });
return undefined;
}
// function 39104
Value w9522(const Call& c) { (void)c;   const Value c2_62257 = c.fn->held_()[0];  const Value t142990 = listOf(c[0]); Value x_62259 = element(t142990, 0.0); Value y_62260 = element(t142990, 1.0); Value i_62261 = c[1]; 
return (truthy(i_62261) ? ({ const Value t142991 = c2_62257; ({ const Value t142992[] = {x_62259, y_62260}; invoke(t142991, NM(276), SITE(86017), t142992, uint32_t(2)); }); }) : ({ const Value t142993 = c2_62257; ({ const Value t142994[] = {x_62259, y_62260}; invoke(t142993, NM(326), SITE(86018), t142994, uint32_t(2)); }); }));
}
// colourOf 39338
Value w9533(const Call& c) { Globals& G = *now_; (void)c;     Value f3_62287 = c[0]; 
if (!equal(Value(kindOf(f3_62287)), TX(523))) {
return ({ const Value t143013[] = {f3_62287}; call(G.parse_1144, undefined, t143013, uint32_t(1)); });
}
Value q2_62288 = ({ const Value t143014 = G.KNOWN2_1142; ({ const Value t143015[] = {f3_62287}; invoke(t143014, NM(75), SITE(86037), t143015, uint32_t(1)); }); });
if (!truthy(q2_62288)) {
{
if (less(get(G.KNOWN2_1142, NM(111), SITE(86038)), Value(4000.0), 1)) {
(void)({ const Value t143016 = G.KNOWN2_1142; invoke(t143016, NM(530), SITE(86039), nullptr, uint32_t(0)); });
}
(void)({ const Value t143017 = G.KNOWN2_1142; ({ const Value t143018[] = {f3_62287, (q2_62288 = ({ const Value t143019[] = {f3_62287}; call(G.parse_1144, undefined, t143019, uint32_t(1)); }))}; invoke(t143017, NM(76), SITE(86040), t143018, uint32_t(2)); }); });
}
}
return q2_62288;
}
// function 40886
Value w9626(const Call& c) { (void)c;   const Value c2_62751 = c.fn->held_()[0];  const Value t144255 = listOf(c[0]); Value x_62834 = element(t144255, 0.0); Value y_62835 = element(t144255, 1.0); Value e_62836 = c[1]; 
return ({ const Value t144256 = c2_62751; const Value t144257 = element(t144256, (truthy(e_62836) ? TX(257) : TX(258))); ({ const Value t144258[] = {x_62834, y_62835}; call(t144257, t144256, t144258, uint32_t(2)); }); });
}
// capColour 42150
Value w9746(const Call& c) { Globals& G = *now_; (void)c;     Value w_63421 = c[0]; Value i_63422 = c[1]; 
Value k_63423 = ({ const Value t145765[] = {get(get(w_63421, NM(104), SITE(87887)), NM(80), SITE(87888)), i_63422}; call(G.kindOf2_1303, undefined, t145765, uint32_t(2)); });
return ({ const Value t145774 = ({ const Value t145771 = ({ Value t145767; t145767 = ({ const Value t145769 = ({ const Value t145768 = element(G.SLABS_1268, k_63423); if (t145768.none()) goto L145766; get(t145768, NM(49), SITE(87889)); }); if (t145769.none()) goto L145766; element(t145769, 0.0); }); L145766: t145767; }); truthy(t145771) ? t145771 : ({ const Value t145770[] = {k_63423, i_63422}; call(G.ownColour_1287, undefined, t145770, uint32_t(2)); }); }); truthy(t145774) ? t145774 : (equal(k_63423, TX(558)) ? listed({Value(128.0), Value(62.0), Value(44.0)}) : (equal(k_63423, TX(557)) ? element(({ const Value t145772[] = {w_63421, get(i_63422, NM(103), SITE(87890))}; call(G.bandsOf_1310, undefined, t145772, uint32_t(2)); }), 0.0) : (equal(k_63423, TX(559)) ? listed({Value(200.0), Value(84.0), Value(58.0)}) : (truthy(({ const Value t145773[] = {w_63421, i_63422}; call(G.inIndia_1312, undefined, t145773, uint32_t(2)); })) ? element(G.INDIA_1311, 0.0) : null)))); });
}
// function 42476
Value w9809(const Call& c) { (void)c;     Value x_63690 = c[0]; 
return ({ const Value t146528 = listed({Value(1.15), Value(1.6), Value(2.0), Value(2.45), Value(2.95), Value(3.4), Value(3.8)}); ({ const Value t146529[] = {Value(function(w9810, "", 2, {x_63690}, 2))}; invoke(t146528, NM(206), SITE(88335), t146529, uint32_t(1)); }); });
}
// band 43989
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64388 = c[0]; Value q2_64389 = c[1]; Value T6_64390 = c[2]; 
const Value t148500 = K2_64388; needObject(t148500); Value c2_64391 = get(t148500, NM(186), SITE(89749)); const Value t148501 = T6_64390; needObject(t148501); Value m3_64392 = get(t148501, NM(302), SITE(89750));
{ double j_64393 = 0.0;
for (; (j_64393 < 9.0); (j_64393 = (j_64393 + 1.0))) {
{
Value X_64394 = ({ Value t148503 = get(q2_64389, NM(103), SITE(89751)); add(t148503, Value(((j_64393 - 4.0) * 1.35))); }); const Value t148506 = listOf(({ const Value t148504 = T6_64390; ({ const Value t148505[] = {X_64394}; invoke(t148504, NM(81), SITE(89752), t148505, uint32_t(1)); }); })); Value x_64395 = element(t148506, 0.0); Value y_64396 = element(t148506, 1.0);
(void)({ const Value t148507 = K2_64388; ({ const Value t148508[] = {X_64394, get(q2_64389, NM(493), SITE(89753)), made(SHAPE(1554), {TX(11714), TX(11715), Value(2.0), TX(11716), Value(1.0), TX(1074)})}; invoke(t148507, NM(505), SITE(89754), t148508, uint32_t(3)); }); });
(void)({ const Value t148512 = ({ const Value t148511 = ({ const Value t148509 = T6_64390; ({ const Value t148510[] = {listed({Value(214.0), Value(174.0), Value(84.0)})}; invoke(t148509, NM(204), SITE(89755), t148510, uint32_t(1)); }); }); set(c2_64391, NM(27), t148511, SITE(89756)); t148511; }); set(c2_64391, NM(289), t148512, SITE(89757)); t148512; });
if ((Jmod(j_64393, 4.0) == 3.0)) {
{
(void)({ const Value t148515 = ({ const Value t148513 = T6_64390; ({ const Value t148514[] = {listed({Value(210.0), Value(60.0), Value(50.0)})}; invoke(t148513, NM(204), SITE(89758), t148514, uint32_t(1)); }); }); set(c2_64391, NM(27), t148515, SITE(89759)); t148515; });
(void)({ const Value t148516 = c2_64391; invoke(t148516, NM(119), SITE(89760), nullptr, uint32_t(0)); });
(void)({ const Value t148517 = c2_64391; ({ const Value t148518[] = {add(x_64395, Value((0.4 * num(m3_64392)))), Value((num(y_64396) - (1.05 * num(m3_64392)))), Value((0.2 * num(m3_64392))), Value((0.42 * num(m3_64392))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t148517, NM(324), SITE(89761), t148518, uint32_t(7)); }); });
(void)({ const Value t148519 = c2_64391; invoke(t148519, NM(204), SITE(89762), nullptr, uint32_t(0)); });
(void)({ const Value t148520 = get(T6_64390, NM(190), SITE(89763)); set(c2_64391, NM(289), t148520, SITE(89764)); t148520; });
(void)({ const double t148521 = 0.7; set(c2_64391, NM(290), Value(t148521), SITE(89765)); t148521; });
(void)({ const Value t148522 = c2_64391; invoke(t148522, NM(291), SITE(89766), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const double t148523 = Jmax(1.0, (0.07 * num(m3_64392))); set(c2_64391, NM(290), Value(t148523), SITE(89767)); t148523; });
(void)({ const Value t148524 = c2_64391; invoke(t148524, NM(119), SITE(89768), nullptr, uint32_t(0)); });
(void)({ const Value t148525 = c2_64391; ({ const Value t148526[] = {add(x_64395, Value((0.16 * num(m3_64392)))), Value((num(y_64396) - (1.5 * num(m3_64392))))}; invoke(t148525, NM(326), SITE(89769), t148526, uint32_t(2)); }); });
(void)({ const Value t148527 = c2_64391; ({ const Value t148528[] = {add(x_64395, Value((0.7 * num(m3_64392)))), Value((num(y_64396) - (1.46 * num(m3_64392))))}; invoke(t148527, NM(276), SITE(89770), t148528, uint32_t(2)); }); });
(void)({ const Value t148529 = c2_64391; invoke(t148529, NM(291), SITE(89771), nullptr, uint32_t(0)); });
(void)({ const Value t148530 = c2_64391; invoke(t148530, NM(119), SITE(89772), nullptr, uint32_t(0)); });
(void)({ const Value t148531 = c2_64391; ({ const Value t148532[] = {add(x_64395, Value((0.66 * num(m3_64392)))), Value((num(y_64396) - (1.47 * num(m3_64392))))}; invoke(t148531, NM(326), SITE(89773), t148532, uint32_t(2)); }); });
(void)({ const Value t148533 = c2_64391; ({ const Value t148534[] = {add(x_64395, Value((0.92 * num(m3_64392)))), Value((num(y_64396) - (1.64 * num(m3_64392))))}; invoke(t148533, NM(276), SITE(89774), t148534, uint32_t(2)); }); });
(void)({ const Value t148535 = c2_64391; ({ const Value t148536[] = {add(x_64395, Value((0.92 * num(m3_64392)))), Value((num(y_64396) - (1.3 * num(m3_64392))))}; invoke(t148535, NM(276), SITE(89775), t148536, uint32_t(2)); }); });
(void)({ const Value t148537 = c2_64391; invoke(t148537, NM(204), SITE(89776), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t148538 = K2_64388; ({ const Value t148539[] = {add(get(q2_64389, NM(103), SITE(89777)), Value(7.4)), get(q2_64389, NM(493), SITE(89778)), ({ Obj* t148540 = object(5); copyInto(t148540, ({ const Value t148541 = K2_64388; ({ const Value t148542[] = {get(q2_64389, NM(495), SITE(89779))}; invoke(t148541, NM(631), SITE(89780), t148542, uint32_t(1)); }); })); t148540->put(NM(361), TX(1413)); t148540->put(NM(370), Value((-1.0))); t148540->put(NM(297), Value(2.0)); t148540->put(NM(469), TX(11716)); Value{t148540}; })}; invoke(t148538, NM(505), SITE(89781), t148539, uint32_t(3)); }); });
return undefined;
}
// anglers 44331
Value w9945(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64555 = c[0]; Value q2_64556 = c[1]; Value T6_64557 = c[2]; 
const Value t149134 = K2_64555; needObject(t149134); Value c2_64558 = get(t149134, NM(186), SITE(90249)); Value css12_64559 = get(t149134, NM(555), SITE(90250)); Value L5_64560 = get(t149134, NM(207), SITE(90251)); const Value t149135 = T6_64557; needObject(t149135); Value m3_64561 = get(t149135, NM(302), SITE(90252));
{
const Value t149138 = listOf(({ const Value t149136 = T6_64557; ({ const Value t149137[] = {add(get(q2_64556, NM(103), SITE(90253)), Value(6.0))}; invoke(t149136, NM(81), SITE(90254), t149137, uint32_t(1)); }); })); Value x_64562 = element(t149138, 0.0); Value y_64563 = element(t149138, 1.0);
(void)({ const Value t149139 = c2_64558; invoke(t149139, NM(119), SITE(90255), nullptr, uint32_t(0)); });
(void)({ const Value t149140 = c2_64558; ({ const Value t149141[] = {x_64562, add(y_64563, Value((0.25 * num(m3_64561)))), Value((9.0 * num(m3_64561))), Value((1.15 * num(m3_64561))), Value(0.0), Value(0.0), Value(G.TAU12_1338)}; invoke(t149140, NM(324), SITE(90256), t149141, uint32_t(7)); }); });
(void)({ const Value t149147 = ({ const Value t149142[] = {({ const Value t149143 = K2_64555; ({ const Value t149144[] = {get(L5_64560, NM(579), SITE(90257)), ({ const Value t149145 = L5_64560; ({ const Value t149146[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t149145, NM(193), SITE(90258), t149146, uint32_t(1)); }); }), Value(0.5)}; invoke(t149143, NM(556), SITE(90259), t149144, uint32_t(3)); }); })}; call(css12_64559, undefined, t149142, uint32_t(1)); }); set(c2_64558, NM(27), t149147, SITE(90260)); t149147; });
(void)({ const Value t149148 = c2_64558; invoke(t149148, NM(204), SITE(90261), nullptr, uint32_t(0)); });
(void)({ const Value t149152 = ({ const Value t149149[] = {({ const Value t149150 = K2_64555; ({ const Value t149151[] = {get(L5_64560, NM(579), SITE(90262)), G.WHITE6_1339, Value(0.3)}; invoke(t149150, NM(556), SITE(90263), t149151, uint32_t(3)); }); }), Value(0.5)}; call(css12_64559, undefined, t149149, uint32_t(2)); }); set(c2_64558, NM(289), t149152, SITE(90264)); t149152; });
(void)({ const double t149153 = 0.8; set(c2_64558, NM(290), Value(t149153), SITE(90265)); t149153; });
(void)({ const Value t149154 = c2_64558; invoke(t149154, NM(291), SITE(90266), nullptr, uint32_t(0)); });
}
for (Walk t149155(listed({Value(0.0), Value(5.0)})); t149155.next();) { Value e_64564 = t149155.now();
{
const Value t149158 = listOf(({ const Value t149156 = T6_64557; ({ const Value t149157[] = {add(get(q2_64556, NM(103), SITE(90267)), e_64564)}; invoke(t149156, NM(81), SITE(90268), t149157, uint32_t(1)); }); })); Value x_64565 = element(t149158, 0.0); Value y_64566 = element(t149158, 1.0);
(void)({ const Value t149159 = K2_64555; ({ const Value t149160[] = {add(get(q2_64556, NM(103), SITE(90269)), e_64564), get(q2_64556, NM(493), SITE(90270)), ({ Obj* t149161 = object(5); copyInto(t149161, ({ const Value t149162 = K2_64555; ({ const Value t149163[] = {add(get(q2_64556, NM(495), SITE(90271)), e_64564)}; invoke(t149162, NM(631), SITE(90272), t149163, uint32_t(1)); }); })); t149161->put(NM(361), TX(1320)); t149161->put(NM(801), TX(1497)); t149161->put(NM(297), Value(2.0)); t149161->put(NM(469), TX(11729)); Value{t149161}; })}; invoke(t149159, NM(505), SITE(90273), t149160, uint32_t(3)); }); });
(void)({ const Value t149164 = get(T6_64557, NM(190), SITE(90274)); set(c2_64558, NM(289), t149164, SITE(90275)); t149164; });
(void)({ const double t149165 = 0.8; set(c2_64558, NM(290), Value(t149165), SITE(90276)); t149165; });
(void)({ const Value t149166 = c2_64558; invoke(t149166, NM(119), SITE(90277), nullptr, uint32_t(0)); });
(void)({ const Value t149167 = c2_64558; ({ const Value t149168[] = {add(x_64565, Value((0.4 * num(m3_64561)))), Value((num(y_64566) - (0.8 * num(m3_64561))))}; invoke(t149167, NM(326), SITE(90278), t149168, uint32_t(2)); }); });
(void)({ const Value t149169 = c2_64558; ({ const Value t149170[] = {add(x_64565, Value((2.0 * num(m3_64561)))), Value((num(y_64566) - (2.2 * num(m3_64561)))), add(x_64565, Value((3.4 * num(m3_64561)))), Value((num(y_64566) - (2.0 * num(m3_64561))))}; invoke(t149169, NM(327), SITE(90279), t149170, uint32_t(4)); }); });
(void)({ const Value t149171 = c2_64558; ({ const Value t149172[] = {add(x_64565, Value((3.5 * num(m3_64561)))), y_64566}; invoke(t149171, NM(276), SITE(90280), t149172, uint32_t(2)); }); });
(void)({ const Value t149173 = c2_64558; invoke(t149173, NM(291), SITE(90281), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 44766
Value w9963(const Call& c) { (void)c;     const Value t149499 = listOf(c[0]); Value x_64697 = element(t149499, 0.0); Value y_64698 = element(t149499, 1.0); 
return listed({add(x_64697, Value(0.7)), Value((num(y_64698) - 2.2))});
}
// settlement 44788
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64706 = c[0]; Value i_64707 = c[1]; Value T6_64708 = c[2]; 
double n3_64709 = (4.0 + double(i32((num(({ const Value t149522 = T6_64708; ({ const Value t149523[] = {Value(1.0)}; invoke(t149522, NM(61), SITE(90497), t149523, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64710 = double(i32((num(({ const Value t149524 = T6_64708; ({ const Value t149525[] = {Value(2.0)}; invoke(t149524, NM(61), SITE(90498), t149525, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_64711 = 0.0;
for (; (e_64711 < n3_64709); (e_64711 = (e_64711 + 1.0))) {
{
Value P15_64712 = f477(K2_64706, T6_64708, made(SHAPE(1559), {Value(((e_64711 - (n3_64709 / 2.0)) * 16.5)), Value(1.0)})); Value s2_64713 = ({ Value t149527 = get(i_64707, NM(492), SITE(90499)); add(t149527, Value((e_64711 * 7.0))); }); Value wall6_64714 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_64710);
(void)({ const Value t149528 = P15_64712; ({ const Value t149529[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall6_64714, G.TILE_1161, Value(1.6)}; invoke(t149528, NM(282), SITE(90500), t149529, uint32_t(8)); }); });
(void)({ const Value t149530 = P15_64712; ({ const Value t149531[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_64710) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall6_64714)}; invoke(t149530, NM(562), SITE(90501), t149531, uint32_t(2)); }); });
(void)({ const Value t149532 = P15_64712; ({ const Value t149533[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_64713, made(SHAPE(81), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t149532, NM(569), SITE(90502), t149533, uint32_t(10)); }); });
(void)({ const Value t149534 = P15_64712; ({ const Value t149535[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_64713, Value(1.0))}; invoke(t149534, NM(569), SITE(90503), t149535, uint32_t(9)); }); });
(void)({ const Value t149536 = P15_64712; ({ const Value t149537[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t149536, NM(476), SITE(90504), t149537, uint32_t(5)); }); });
(void)({ const Value t149538 = P15_64712; ({ const Value t149539[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t149538, NM(476), SITE(90505), t149539, uint32_t(5)); }); });
if ((less(({ const Value t149540[] = {s2_64713, Value(3.0)}; call(G.hash_268, undefined, t149540, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K2_64706, NM(561), SITE(90506))))) {
(void)({ const Value t149541 = P15_64712; ({ const Value t149542[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t149543[] = {get(get(K2_64706, NM(501), SITE(90507)), NM(490), SITE(90508)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t149543, uint32_t(3)); })))), Value(5.0)}; invoke(t149541, NM(573), SITE(90509), t149542, uint32_t(7)); }); });
}
if (less(get(T6_64708, NM(302), SITE(90510)), Value(1.6), 1)) {
(void)({ const Value t149544 = P15_64712; ({ const Value t149545[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t149544, NM(562), SITE(90511), t149545, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 45029
Value w9976(const Call& c) { (void)c;     Value e_64846 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_64846) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_64846) * 0.7))), Value(2.2)})});
}
// foothills 45954
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value X_65407 = c[0]; Value z_65408 = c[1]; Value base11_65409 = c[2]; Value k_65410 = c[3]; Value sd_65411 = c[4]; 
Value q2_65412 = ({ const Value t151675[] = {sd_65411, add(k_65410, Value(40.0)), Value((num(X_65407) / ((num(z_65408) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t151675, uint32_t(3)); }); Value R6_65413 = ({ const Value t151676[] = {sd_65411, k_65410, Value((num(X_65407) / ((num(z_65408) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t151676, uint32_t(3)); }); double off3_65414 = Jmax(0.0, (num(z_65408) - 36.0));
if (less(z_65408, Value(5000.0), 0)) {
return Value(({ Value t151678 = add(base11_65409, Value(((92.0 * (1.0 - std::exp((((-0.055) * Jmax(4.0, off3_65414)) / 92.0)))) * (({ double t151677 = (num(R6_65413) * 1.05); (t151677 + (num(q2_65412) * 0.3)); }) + 0.2)))); (num(t151678) - (num(z_65408) * 0.0015)); }));
}
double r4_65415 = (1.0 - std::fabs(num(({ const Value t151679[] = {sd_65411, k_65410, Value((num(X_65407) / ((num(z_65408) * 0.3) + 1300.0)))}; call(G.noise_269, undefined, t151679, uint32_t(3)); })))); double r22_65416 = (1.0 - std::fabs(num(({ const Value t151680[] = {sd_65411, add(k_65410, Value(40.0)), Value((num(X_65407) / ((num(z_65408) * 0.09) + 420.0)))}; call(G.noise_269, undefined, t151680, uint32_t(3)); })))); double r32_65417 = (1.0 - std::fabs(num(({ const Value t151681[] = {sd_65411, add(k_65410, Value(60.0)), Value((num(X_65407) / ((num(z_65408) * 0.03) + 120.0)))}; call(G.noise_269, undefined, t151681, uint32_t(3)); }))));
return add(base11_65409, Value((less(z_65408, Value(9000.0), 0) ? ((210.0 + ((420.0 * r4_65415) * r4_65415)) + (120.0 * r22_65416)) : (less(z_65408, Value(20000.0), 0) ? (((760.0 + ((1150.0 * r4_65415) * r4_65415)) + ((460.0 * r22_65416) * r22_65416)) + (110.0 * r32_65417)) : (((1250.0 + ((1650.0 * r4_65415) * r4_65415)) + ((620.0 * r22_65416) * r22_65416)) + (170.0 * r32_65417))))));
}
// species 47113
Value w10141(const Call& c) { (void)c;     Value r4_65827 = c[0]; 
return (less(r4_65827, Value(0.8), 0) ? listed({TX(225), Value(11.0), Value(20.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// wolves 47987
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66282 = c[0]; Value q2_66283 = c[1]; Value T6_66284 = c[2]; 
Value up6_66285 = ({ const Value t153791 = get(K2_66282, NM(207), SITE(93126)); ({ const Value t153792[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t153791, NM(220), SITE(93127), t153792, uint32_t(4)); }); });
if (less(up6_66285, Value(0.02), 0)) {
return undefined;
}
Value g_66286 = ({ const Value t153793[] = {K2_66282, Value(90.0), Value(1.7), Value((num(({ const Value t153794 = T6_66284; ({ const Value t153795[] = {Value(1.0)}; invoke(t153794, NM(61), SITE(93128), t153795, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153793, uint32_t(4)); });
(void)({ const Value t153796 = g_66286; const Value t153798 = get(t153796, NM(7), SITE(93129)); const Value t153799 = add(t153798, Value(((1.0 - num(up6_66285)) * 260.0))); set(t153796, NM(7), t153799, SITE(93130)); t153799; });
{ double e_66287 = 0.0;
for (; (e_66287 < 3.0); (e_66287 = (e_66287 + 1.0))) {
(void)({ const Value t153801 = K2_66282; ({ const Value t153802[] = {TX(966), Value(({ Value t153805 = ({ Value t153803 = get(q2_66283, NM(103), SITE(93131)); add(t153803, get(g_66286, NM(7), SITE(93132))); }); (num(t153805) - (({ Value t153804 = get(g_66286, NM(370), SITE(93133)); (num(t153804) * e_66287); }) * 3.4)); })), get(q2_66283, NM(493), SITE(93134)), made(SHAPE(1599), {get(g_66286, NM(370), SITE(93135)), Value(({ double t153806 = (num(get(g_66286, NM(474), SITE(93136))) * 3.0); (t153806 + e_66287); })), ({ Value t153807 = listed({TX(11790), TX(11791), TX(11792)}); element(t153807, e_66287); }), Value(1.35), Value(0.0)})}; invoke(t153801, NM(1152), SITE(93137), t153802, uint32_t(4)); }); });
} }
return undefined;
}
// of 49585
Value w10277(const Call& c) { Globals& G = *now_; (void)c;     Value l_66507 = c[0]; Value a2_66508 = c[1]; Value b_66509 = c[2]; 
return element(l_66507, double(i32(({ Value t154101 = ({ const Value t154100[] = {Value(double(i32(num(a2_66508)) | i32(0.0))), Value(53.0), b_66509}; call(G.hash_268, undefined, t154100, uint32_t(3)); }); (num(t154101) * num(lengthOf(l_66507, SITE(93245)))); })) | i32(0.0)));
}
// end 52804
Value w10544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67651 = c[0]; Value far8_67652 = c[1]; Value t156870 = c[2]; if (t156870.undef()) t156870 = get(get(self, NM(790), SITE(95926)), NM(143), SITE(95927)); Value out10_67653 = t156870; 
Value T6_67654 = get(self, NM(790), SITE(95928)); Value q2_67655 = get(T6_67654, NM(732), SITE(95929));
if ((!truthy(q2_67655) || !less(out10_67653, Value((num(({ Value t156871 = get(q2_67655, NM(126), SITE(95930)); add(t156871, get(q2_67655, NM(302), SITE(95931))); })) - 0.9)), 1))) {
return null;
}
Value nose2_67656 = add(s2_67651, Value((num(get(T6_67654, NM(85), SITE(95932))) / 2.0))); Value w_67657 = ({ const Value t156872[] = {T6_67654}; call(G.halfOf_1700, undefined, t156872, uint32_t(1)); });
{ double X_67658 = std::floor(num(nose2_67656)); Value e_67659 = add(nose2_67656, far8_67652);
for (; less(Value(X_67658), e_67659, 2); (X_67658 = (X_67658 + 1.0))) {
{
Value B14_67660 = ({ const Value t156874 = self; ({ const Value t156875[] = {Value(X_67658)}; invoke(t156874, NM(1850), SITE(95933), t156875, uint32_t(1)); }); });
if (!truthy(B14_67660)) {
continue;
}
double deep4_67661 = ({ Value t156880 = add(({ double t156879 = G.OURS_289; add(Value(t156879), ({ const Value t156876[] = {({ const Value t156877 = get(T6_67654, NM(4), SITE(95934)); ({ const Value t156878[] = {Value(X_67658)}; invoke(t156877, NM(497), SITE(95935), t156878, uint32_t(1)); }); }), out10_67653}; call(G.oursAt_297, undefined, t156876, uint32_t(2)); })); }), w_67657); (num(t156880) - num(get(B14_67660, NM(493), SITE(95936)))); });
if ((deep4_67661 > 0.05)) {
return (({ double t156881 = X_67658; (t156881 < (num(nose2_67656) - 1.2)); }) ? null : made(SHAPE(1651), {Value(Jmax(0.0, (X_67658 - num(nose2_67656)))), get(B14_67660, NM(478), SITE(95937)), Value(deep4_67661)}));
}
}
} }
return null;
}
// last 53659
Value w10601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_68050 = c[0]; Value dir_68051 = c[1]; 
Value e_68052 = c2_68050;
{ bool more8_68053 = true;
for (; more8_68053; ) {
{
(void)(more8_68053 = false);
for (Walk t158120(get(get(self, NM(790), SITE(97250)), NM(117), SITE(97251))); t158120.next();) { Value q2_68054 = t158120.now();
if (truthy(({ const Value t158124 = ({ const Value t158123 = ({ const bool t158122 = !equal(q2_68054, e_68052); !t158122 ? Value(t158122) : ({ const Value t158121[] = {q2_68054}; call(G.slow_1721, undefined, t158121, uint32_t(1)); }); }); !truthy(t158123) ? t158123 : Value(equal(get(q2_68054, NM(370), SITE(97252)), dir_68051)); }); !truthy(t158124) ? t158124 : Value(!truthy(get(q2_68054, NM(780), SITE(97253)))); }))) {
{
double d_68055 = (({ Value t158125 = get(q2_68054, NM(103), SITE(97254)); (num(t158125) - num(get(e_68052, NM(103), SITE(97255)))); }) * num(dir_68051));
if (((d_68055 > 0.0) && (d_68055 < 14.0))) {
{
(void)(e_68052 = q2_68054);
(void)(more8_68053 = true);
break;
}
}
}
}
}
}
} }
return e_68052;
}
// mouth 56378
Value w10821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_69255 = c[0]; Value S03_69256 = c[1]; Value line10_69257 = c[2]; Value area6_69258 = c[3]; 
Value w_69259 = get(self, NM(4), SITE(100900));
for (Walk t161630(get(N8_69255, NM(1150), SITE(100901))); t161630.next();) { Value i_69260 = t161630.now();
for (Walk t161631(listed({Value((-1.0)), Value(1.0)})); t161631.next();) { Value d_69261 = t161631.now();
{
Value e_69262 = ({ Value t161632 = get(i_69260, NM(103), SITE(100902)); add(t161632, Value((num(d_69261) * num(get(G.STOP_1480, NM(123), SITE(100903)))))); }); Value a2_69263 = ({ const Value t161633[] = {e_69262, Value((num(e_69262) - (num(d_69261) * 46.0)))}; call(G.min2_1822, undefined, t161633, uint32_t(2)); }); Value b_69264 = ({ const Value t161634[] = {e_69262, Value((num(e_69262) - (num(d_69261) * 46.0)))}; call(G.max2_1823, undefined, t161634, uint32_t(2)); });
if ((less(b_69264, S03_69256, 0) || less(a2_69263, add(S03_69256, Value(G.CELL6_1813)), 3))) {
continue;
}
Value p_69265 = Value(array());
{ Value X_69266 = ({ const Value t161636[] = {a2_69263, S03_69256}; call(G.max2_1823, undefined, t161636, uint32_t(2)); });
for (; ({ Value t161638 = X_69266; less(t161638, add(({ const Value t161637[] = {b_69264, add(S03_69256, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t161637, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69266 = add(X_69266, Value(5.0)))) {
(void)({ const Value t161639 = p_69265; ({ const Value t161640[] = {listed({X_69266, Value((({ Value t161644 = ({ const Value t161641[] = {({ const Value t161642 = w_69259; ({ const Value t161643[] = {X_69266}; invoke(t161642, NM(497), SITE(100904), t161643, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161641, uint32_t(1)); }); (num(t161644) - G.OURS_289); }) + 0.1))})}; invoke(t161639, NM(2), SITE(100905), t161640, uint32_t(1)); }); });
} }
(void)({ const Value t161645[] = {p_69265, Value(0.07), Value(0.5)}; call(line10_69257, undefined, t161645, uint32_t(3)); });
for (Walk t161646(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t161646.next();) { Value u_69267 = t161646.now();
for (Walk t161647(listed({Value(0.0), Value(0.55)})); t161647.next();) { Value v_69268 = t161647.now();
{
Value q2_69269 = Value(array());
{ Value X_69270 = ({ const Value t161649[] = {Value((num(a2_69263) - 24.0)), S03_69256}; call(G.max2_1823, undefined, t161649, uint32_t(2)); });
for (; ({ Value t161651 = X_69270; less(t161651, add(({ const Value t161650[] = {add(b_69264, Value(24.0)), add(S03_69256, Value(G.CELL6_1813))}; call(G.min2_1822, undefined, t161650, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_69270 = add(X_69270, Value(5.0)))) {
{
double o_69271 = (num(u_69267) - ({ Value t161655 = ({ const Value t161652[] = {Value(({ double t161654 = ({ Value t161653 = X_69270; (num(t161653) - ((num(v_69268) * 12.0) * num(d_69261))); }); (t161654 - num(get(i_69260, NM(103), SITE(100906)))); }))}; call(G.slip_1485, undefined, t161652, uint32_t(1)); }); (num(t161655) * num(get(G.STOP_1480, NM(442), SITE(100907)))); }));
if (((o_69271 > (({ Value t161659 = ({ const Value t161656[] = {({ const Value t161657 = w_69259; ({ const Value t161658[] = {X_69270}; invoke(t161657, NM(497), SITE(100908), t161658, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t161656, uint32_t(1)); }); (num(t161659) - G.OURS_289); }) + 0.15)) && less(({ const Value t161660[] = {Value(({ double t161662 = ({ Value t161661 = X_69270; (num(t161661) - ((num(v_69268) * 12.0) * num(d_69261))); }); (t161662 - num(get(i_69260, NM(103), SITE(100909)))); }))}; call(G.slip_1485, undefined, t161660, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t161663 = q2_69269; ({ const Value t161664[] = {listed({X_69270, Value(o_69271)})}; invoke(t161663, NM(2), SITE(100910), t161664, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t161665[] = {q2_69269, Value(0.34), Value(0.9), made(SHAPE(1690), {Value(1.0)})}; call(line10_69257, undefined, t161665, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 56423
Value w10829(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69310 = c.fn->held_()[0]; const Value dirt2_69317 = c.fn->held_()[1]; const Value area6_69313 = c.fn->held_()[2]; const Value j_69309 = c.fn->held_()[3];  Value h4_69319 = c[0]; 
Value X_69320 = add(S03_69310, Value(({ Value t161724 = ({ const Value t161723[] = {Value(0.0)}; call(h4_69319, undefined, t161723, uint32_t(1)); }); (num(t161724) * G.CELL6_1813); }))); double l_69321 = (5.0 + (14.0 * num(({ const Value t161725[] = {Value(1.0)}; call(h4_69319, undefined, t161725, uint32_t(1)); })))); Value o_69322 = ({ Value t161727 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t161727, double(i32((num(({ const Value t161726[] = {Value(2.0)}; call(h4_69319, undefined, t161726, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t161730 = ({ const Value t161728[] = {X_69320}; call(dirt2_69317, undefined, t161728, uint32_t(1)); }); !truthy(t161730) ? t161730 : ({ const Value t161729[] = {add(X_69320, Value(l_69321))}; call(dirt2_69317, undefined, t161729, uint32_t(1)); }); }))) {
(void)({ const Value t161731[] = {({ const Value t161732 = self; ({ const Value t161733[] = {add(X_69320, Value((l_69321 / 2.0))), o_69322, Value((0.45 + (0.5 * num(({ const Value t161734[] = {Value(3.0)}; call(h4_69319, undefined, t161734, uint32_t(1)); }))))), Value((l_69321 / 1.6)), ({ double t161737 = (num(j_69309) * 3.0); add(Value(t161737), ({ const Value t161735[] = {Value((num(({ const Value t161736[] = {Value(4.0)}; call(h4_69319, undefined, t161736, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t161735, uint32_t(1)); })); })}; invoke(t161732, NM(1957), SITE(100930), t161733, uint32_t(5)); }); }), Value((less(({ const Value t161738[] = {Value(5.0)}; call(h4_69319, undefined, t161738, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(286), {Value(3.0)})}; call(area6_69313, undefined, t161731, uint32_t(3)); });
}
return undefined;
}
// function 56463
Value w10836(const Call& c) { (void)c;   const Value area6_69345 = c.fn->held_()[0]; const Value k_69343 = c.fn->held_()[1];  Value p_69365 = c[0]; 
return ({ const Value t161837[] = {p_69365, ({ const Value t161838 = get(k_69343, NM(168), SITE(100957)); ({ const Value t161839[] = {Value(function(w10837, "", 2, {}, 2))}; invoke(t161838, NM(16), SITE(100958), t161839, uint32_t(1)); }); }), made(SHAPE(286), {Value(2.0)})}; call(area6_69345, undefined, t161837, uint32_t(3)); });
}
// up 56676
Value w10922(const Call& c) { Globals& G = *now_; (void)c;     Value t_69528 = c[0]; 
return made(SHAPE(1046), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t162121[] = {Value((num(t_69528) * 20.0))}; call(G.sin3_1842, undefined, t162121, uint32_t(1)); })))))});
}
// swat 56735
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value t_69570 = c[0]; 
return made(SHAPE(1698), {listed({Value((0.3 + (0.16 * num(({ const Value t162181[] = {Value((num(t_69570) * 11.0))}; call(G.sin3_1842, undefined, t162181, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t162182[] = {Value((num(t_69570) * 9.0))}; call(G.cos2_1843, undefined, t162182, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t162183[] = {Value((num(t_69570) * 8.0))}; call(G.sin3_1842, undefined, t162183, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t162184[] = {Value((num(t_69570) * 4.0))}; call(G.sin3_1842, undefined, t162184, uint32_t(1)); })))), Value((0.05 * num(({ const Value t162185[] = {Value((num(t_69570) * 6.0))}; call(G.sin3_1842, undefined, t162185, uint32_t(1)); }))))});
}
// eye3 60451
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69860 = c[0]; Value e_69861 = c[1]; Value m3_69862 = c[2]; Value o_69863 = c[3]; 
const Value t162668 = listOf(e_69861); Value X_69864 = element(t162668, 0.0); Value Y_69865 = element(t162668, 1.0); Value r4_69866 = element(t162668, 2.0); Value T6_69867 = ({ Value t162671 = ({ const Value t162669 = get(o_69863, NM(502), SITE(101245)); truthy(t162669) ? t162669 : Value(0.0); }); add(t162671, Value((num(({ const Value t162670 = get(o_69863, NM(80), SITE(101246)); truthy(t162670) ? t162670 : Value(0.0); })) * 1.7))); }); double R6_69868 = Jmax(num(r4_69866), (0.55 / num(m3_69862)));
(void)({ const Value t162672 = c2_69860; invoke(t162672, NM(119), SITE(101247), nullptr, uint32_t(0)); });
if ((Jmod(num(T6_69867), 4.3) < 0.13)) {
{
(void)({ const Value t162673 = c2_69860; ({ const Value t162674[] = {Value((num(X_69864) - R6_69868)), Y_69865}; invoke(t162673, NM(326), SITE(101248), t162674, uint32_t(2)); }); });
(void)({ const Value t162675 = c2_69860; ({ const Value t162676[] = {add(X_69864, Value(R6_69868)), Y_69865}; invoke(t162675, NM(276), SITE(101249), t162676, uint32_t(2)); }); });
(void)({ const Value t162677 = TX(11871); set(c2_69860, NM(289), t162677, SITE(101250)); t162677; });
(void)({ const double t162678 = (R6_69868 * 0.6); set(c2_69860, NM(290), Value(t162678), SITE(101251)); t162678; });
(void)({ const Value t162679 = c2_69860; invoke(t162679, NM(291), SITE(101252), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t162680 = c2_69860; ({ const Value t162681[] = {X_69864, Y_69865, Value(R6_69868), Value(0.0), Value(G.TAU19_1945)}; invoke(t162680, NM(275), SITE(101253), t162681, uint32_t(5)); }); });
(void)({ const Value t162682 = TX(11871); set(c2_69860, NM(27), t162682, SITE(101254)); t162682; });
(void)({ const Value t162683 = c2_69860; invoke(t162683, NM(204), SITE(101255), nullptr, uint32_t(0)); });
if (((num(r4_69866) * num(m3_69862)) > 1.1)) {
{
(void)({ const Value t162684 = c2_69860; invoke(t162684, NM(119), SITE(101256), nullptr, uint32_t(0)); });
(void)({ const Value t162685 = c2_69860; ({ const Value t162686[] = {add(X_69864, Value((num(r4_69866) * 0.3))), add(Y_69865, Value((num(r4_69866) * 0.35))), Value((num(r4_69866) * 0.3)), Value(0.0), Value(G.TAU19_1945)}; invoke(t162685, NM(275), SITE(101257), t162686, uint32_t(5)); }); });
(void)({ const Value t162687 = TX(980); set(c2_69860, NM(27), t162687, SITE(101258)); t162687; });
(void)({ const Value t162688 = c2_69860; invoke(t162688, NM(204), SITE(101259), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// x 60890
double f11067(Value i_69959, Value n3_69951, double m3_69953) { Globals& G = *now_; 
return ({ double t162842 = (({ Value t162841 = add(Value((num(n3_69951) * m3_69953)), i_69959); (num(t162841) - G.PAD_1973); }) + 0.5); (t162842 * G.STEP4_1972); });
}
// function 61290
Value w11130(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_70211 = c[0]; 
return Value(!equal(q5_70211, get(self, NM(776), SITE(101788))));
}
// function 63601
static Sleeper g11306(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_70951 = c.fn->held_()[0]; const Value c2_70967 = c.fn->held_()[1]; const Value v_70957 = c.fn->held_()[2];  
(void)({ const double t165949 = (truthy(({ const Value t165947 = S44_70951; ({ const Value t165948[] = {Value(0.6)}; invoke(t165947, NM(124), SITE(103713), t165948, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_70967, NM(990), Value(t165949), SITE(103714)); t165949; });
(void)(co_await Each{({ const Value t165950 = S44_70951; ({ const Value t165951[] = {({ const Value t165952 = S44_70951; ({ const Value t165953[] = {Value(2.0), Value(5.0)}; invoke(t165952, NM(126), SITE(103715), t165953, uint32_t(2)); }); })}; invoke(t165950, NM(1069), SITE(103716), t165951, uint32_t(1)); }); })});
(void)({ const double t165954 = 0.0; set(c2_70967, NM(990), Value(t165954), SITE(103717)); t165954; });
if (truthy(({ const Value t165955 = S44_70951; ({ const Value t165956[] = {Value(0.5)}; invoke(t165955, NM(124), SITE(103718), t165956, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t165957 = c2_70967; ({ const Value t165958[] = {({ Value t165961 = get(c2_70967, NM(7), SITE(103719)); add(t165961, ({ const Value t165959 = S44_70951; ({ const Value t165960[] = {Value((-0.8)), Value(0.8)}; invoke(t165959, NM(126), SITE(103720), t165960, uint32_t(2)); }); })); }), get(c2_70967, NM(493), SITE(103721)), made(SHAPE(270), {Value((num(v_70957) * 0.6))})}; invoke(t165957, NM(1127), SITE(103722), t165958, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w11306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68218
Value w11398(const Call& c) { (void)c;   const Value S44_71223 = c.fn->held_()[0];  Value a2_71225 = c[0]; Value i_71226 = c[1]; 
return ({ const Value t167561 = a2_71225; ({ const Value t167562[] = {Value(({ double t167563 = (num(get(S44_71223, NM(7), SITE(104883))) - 0.8); (t167563 + (num(i_71226) * 1.6)); })), get(S44_71223, NM(493), SITE(104884))}; invoke(t167561, NM(1127), SITE(104885), t167562, uint32_t(2)); }); });
}
// function 68625
static Sleeper g11444(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71349 = c[0]; 
Value s2_71350 = ({ const Value t168402 = S44_71349; ({ const Value t168403[] = {TX(13), TX(9)}; invoke(t168402, NM(1128), SITE(105475), t168403, uint32_t(2)); }); }); Value a2_71351 = ({ const Value t168404 = S44_71349; ({ const Value t168405[] = {({ const Value t168406 = S44_71349; ({ const Value t168407[] = {TX(53), TX(1119), TX(1363)}; invoke(t168406, NM(1128), SITE(105476), t168407, uint32_t(3)); }); }), s2_71350}; invoke(t168404, NM(1129), SITE(105477), t168405, uint32_t(2)); }); });
(void)({ const Value t168408 = S44_71349; ({ const Value t168409[] = {TX(1672), Value((-20.0)), a2_71351}; invoke(t168408, NM(1113), SITE(105478), t168409, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168410 = a2_71351; ({ const Value t168411[] = {get(S44_71349, NM(7), SITE(105479)), get(S44_71349, NM(493), SITE(105480)), made(SHAPE(270), {Value(0.9)})}; invoke(t168410, NM(1127), SITE(105481), t168411, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168412 = a2_71351; ({ const Value t168413[] = {TX(1396), Value(4.0)}; invoke(t168412, NM(1131), SITE(105482), t168413, uint32_t(2)); }); })});
(void)({ const Value t168414 = S44_71349; ({ const Value t168415[] = {TX(1672), Value((-20.0)), a2_71351}; invoke(t168414, NM(1113), SITE(105483), t168415, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168416 = a2_71351; ({ const Value t168417[] = {Value((equal(s2_71350, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(270), {Value(0.9)})}; invoke(t168416, NM(143), SITE(105484), t168417, uint32_t(2)); }); })});
co_return undefined;
}
Value w11444(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11444(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// slide 69839
static Sleeper g11507(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71585 = c[0]; Value x_71586 = c[1]; Value t169256 = c[2]; if (t169256.undef()) t169256 = Value(1.2); Value v_71587 = t169256; Value t169257 = c[3]; if (t169257.undef()) t169257 = Value(false); Value back6_71588 = t169257; 
double d_71589 = (less(x_71586, get(a2_71585, NM(7), SITE(106158)), 1) ? 1.0 : (-1.0));
if (!truthy(back6_71588)) {
(void)({ const double t169258 = d_71589; set(a2_71585, NM(370), Value(t169258), SITE(106159)); t169258; });
}
while ((((num(x_71586) - num(get(a2_71585, NM(7), SITE(106160)))) * d_71589) > 0.01)) {
{
(void)({ const Value t169259 = a2_71585; const Value t169261 = get(t169259, NM(7), SITE(106161)); const Value t169262 = add(t169261, Value((d_71589 * ({ double t169263 = (num(v_71587) * num((co_await Rest{undefined}))); Jmin(t169263, ((num(x_71586) - num(get(a2_71585, NM(7), SITE(106162)))) * d_71589)); })))); set(t169259, NM(7), t169262, SITE(106163)); t169262; });
(void)({ const Value t169264 = get(a2_71585, NM(7), SITE(106164)); set(a2_71585, NM(374), t169264, SITE(106165)); t169264; });
}
}
co_return undefined;
}
Value w11507(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11507(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69869
Value w11514(const Call& c) { (void)c;   const Value g_71600 = c.fn->held_()[0];   
return Value(less(get(g_71600, NM(174), SITE(106187)), Value(0.0), 3));
}
// function 70147
Value w11550(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71704 = c.fn->held_()[0];  Value a2_71708 = c[0]; Value b_71709 = c[1]; 
return Value(({ Value t169741 = ({ const Value t169739[] = {Value((num(get(a2_71708, NM(7), SITE(106637))) - num(x_71704)))}; call(G.abs8_2190, undefined, t169739, uint32_t(1)); }); (num(t169741) - num(({ const Value t169740[] = {Value((num(get(b_71709, NM(7), SITE(106638))) - num(x_71704)))}; call(G.abs8_2190, undefined, t169740, uint32_t(1)); }))); }));
}
// table 70674
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72112 = c[0]; Value a2_72113 = c[1]; Value x_72114 = c[2]; Value y_72115 = c[3]; Value m3_72116 = c[4]; Value t_72117 = c[5]; Value line10_72118 = c[6]; 
Value P15_72119 = ({ const Value t170601[] = {K2_72112, a2_72113, x_72114, y_72115, m3_72116, line10_72118}; call(G.pen2_2212, undefined, t170601, uint32_t(6)); }); Value w_72120 = ({ const Value t170602[] = {({ const Value t170603 = get(a2_72113, NM(512), SITE(107347)); truthy(t170603) ? t170603 : TX(11989); })}; call(t_72117, undefined, t170602, uint32_t(1)); });
(void)({ const Value t170604 = P15_72119; ({ const Value t170605[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_72120}; invoke(t170604, NM(476), SITE(107348), t170605, uint32_t(5)); }); });
(void)({ const Value t170606 = P15_72119; ({ const Value t170607[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_72120, Value(0.07)}; invoke(t170606, NM(49), SITE(107349), t170607, uint32_t(3)); }); });
(void)({ const Value t170608 = P15_72119; ({ const Value t170609[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_72120, Value(0.07)}; invoke(t170608, NM(49), SITE(107350), t170609, uint32_t(3)); }); });
(void)({ const Value t170610 = P15_72119; ({ const Value t170611[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_72120}; invoke(t170610, NM(476), SITE(107351), t170611, uint32_t(5)); }); });
if (truthy(get(a2_72113, NM(1169), SITE(107352)))) {
for (Walk t170612(({ const Value t170614 = listed({listed({Value((-0.5)), TX(11990), Value(0.07)}), listed({Value((-0.2)), TX(519), Value(0.14)}), listed({Value(0.05), TX(887), Value(0.09)}), listed({Value(0.3), TX(11991), Value(0.06)}), listed({Value(0.55), TX(11721), Value(0.18)})}); ({ const Value t170615[] = {Value(0.0), get(a2_72113, NM(1169), SITE(107353))}; invoke(t170614, NM(74), SITE(107354), t170615, uint32_t(2)); }); })); t170612.next();) { const Value t170613 = listOf(t170612.now()); Value u_72121 = element(t170613, 0.0); Value q2_72122 = element(t170613, 1.0); Value h4_72123 = element(t170613, 2.0);
(void)({ const Value t170616 = P15_72119; ({ const Value t170617[] = {u_72121, Value(0.76), Value(0.14), h4_72123, ({ const Value t170618[] = {q2_72122}; call(t_72117, undefined, t170618, uint32_t(1)); })}; invoke(t170616, NM(476), SITE(107355), t170617, uint32_t(5)); }); });
}
}
return undefined;
}
// fight 70894
Value w11691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72412 = c[0]; Value a2_72413 = c[1]; Value x_72414 = c[2]; Value y_72415 = c[3]; Value m3_72416 = c[4]; Value t_72417 = c[5]; 
Value P15_72418 = ({ const Value t171013[] = {K2_72412, a2_72413, x_72414, y_72415, m3_72416}; call(G.pen2_2212, undefined, t171013, uint32_t(5)); });
(void)({ const Value t171014 = get(K2_72412, NM(186), SITE(107547)); invoke(t171014, NM(35), SITE(107548), nullptr, uint32_t(0)); });
{ double i_72419 = 0.0;
for (; (i_72419 < 6.0); (i_72419 = (i_72419 + 1.0))) {
{
(void)({ const double t171016 = 0.3; set(get(K2_72412, NM(186), SITE(107549)), NM(30), Value(t171016), SITE(107550)); t171016; });
(void)({ const Value t171017 = P15_72418; ({ const Value t171018[] = {Value((0.5 * std::sin(({ double t171019 = (num(get(K2_72412, NM(502), SITE(107551))) * 6.0); (t171019 + (i_72419 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t171020 = (num(get(K2_72412, NM(502), SITE(107552))) * 7.0); (t171020 + i_72419); }))))), Value(0.16), ({ const Value t171021[] = {TX(12006)}; call(t_72417, undefined, t171021, uint32_t(1)); }), Value(false)}; invoke(t171017, NM(349), SITE(107553), t171018, uint32_t(5)); }); });
}
} }
(void)({ const Value t171022 = get(K2_72412, NM(186), SITE(107554)); invoke(t171022, NM(40), SITE(107555), nullptr, uint32_t(0)); });
return undefined;
}
// mug 72608
Value w11817(const Call& c) { Globals& G = *now_; (void)c;      
return G.mug_2441;
}
// function 73316
Value w11900(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73458 = c.fn->held_()[0]; const Value s1_73459 = c.fn->held_()[1]; const Value ph_73457 = c.fn->held_()[2];  Value U2_73460 = c[0]; Value Z7_73461 = c[1]; Value lod_73462 = c[2]; 
Value m3_73463 = ({ const Value t172984[] = {add(Value((num(U2_73460) * 0.035)), s0_73458), ({ Value t172985 = add(Value((num(Z7_73461) * 0.06)), s1_73459); add(t172985, Value((num(ph_73457) * 0.006))); })}; call(G.fb_2264, undefined, t172984, uint32_t(2)); }); Value n3_73464 = ({ const Value t172986[] = {add(Value((num(U2_73460) * 0.16)), s1_73459), Value(({ double t172987 = (num(Z7_73461) * 0.3); (t172987 + (0.2 * num(m3_73463))); }))}; call(G.fb_2264, undefined, t172986, uint32_t(2)); }); Value f3_73465 = ({ const Value t172988[] = {Value(({ double t172989 = (num(U2_73460) * 0.1); (t172989 + (0.3 * num(m3_73463))); })), add(Value((num(Z7_73461) * 1.5)), s0_73458)}; call(G.fb_2264, undefined, t172988, uint32_t(2)); }); Value band7_73466 = ({ const Value t172990[] = {({ const Value t172991[] = {add(Value((num(U2_73460) * 0.045)), s1_73459), add(Value(({ double t172992 = (num(Z7_73461) * 0.1); (t172992 + (0.25 * num(m3_73463))); })), s0_73458)}; call(G.fb_2264, undefined, t172991, uint32_t(2)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t172990, uint32_t(3)); }); double y_73467 = ({ double t172994 = ({ double t172993 = (num(Z7_73461) * 1.0); (t172993 + (2.2 * num(m3_73463))); }); (t172994 + (0.22 * num(U2_73460))); }); double w_73468 = (0.5 + (0.5 * std::sin(((y_73467 * 13.0) + (3.5 * num(n3_73464)))))); double w2_73469 = (0.5 + (0.5 * std::sin(({ double t172996 = (({ double t172995 = (num(Z7_73461) * 0.8); (t172995 - (num(U2_73460) * 0.8)); }) * 15.0); (t172996 + (9.0 * num(m3_73463))); })))); Value side8_73470 = ({ const Value t172997[] = {({ const Value t172998[] = {Value(((num(U2_73460) * 0.08) - num(s0_73458))), Value((num(Z7_73461) * 0.08))}; call(G.fb_2264, undefined, t172998, uint32_t(2)); }), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t172997, uint32_t(3)); });
(void)(G.A_2266 = ({ const Value t172999[] = {Value(({ double t173005 = ((({ double t173003 = ({ double t173002 = ({ double t173001 = (0.16 + ({ double t173000 = ((0.42 * Jpow(w_73468, 1.6)) * num(lod_73462)); (t173000 * (1.0 - (0.6 * num(side8_73470)))); })); (t173001 + (((0.3 * Jpow(w2_73469, 2.0)) * num(lod_73462)) * num(side8_73470))); }); (t173002 + (0.55 * num(f3_73465))); }); (t173003 + (0.3 * num(n3_73464))); }) * num(band7_73466)) * 1.35); (t173005 * num(({ const Value t173004[] = {Z7_73461, Value(2.7), Value(5.5)}; call(G.ease_267, undefined, t173004, uint32_t(3)); }))); }))}; call(G.clamp4_264, undefined, t172999, uint32_t(1)); }));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.45 * (1.0 - num(G.A_2266)))));
return undefined;
}
// hex5 80287
Value w12393(const Call& c) { (void)c;     Value s2_76314 = c[0]; 
return ({ const Value t179988 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t179989[] = {Value(function(w12394, "", 1, {s2_76314}, 2))}; invoke(t179988, NM(16), SITE(114113), t179989, uint32_t(1)); }); });
}
// s8 80302
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value v_76324 = c[0]; 
if (less(v_76324, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_76324, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_76324, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_76324)));
}
double q2_76325 = (num(v_76324) * 4096.0); double i_76326 = double(i32(q2_76325) | i32(0.0));
return ({ Value t180000 = element(G.TO8_2563, i_76326); add(t180000, Value((({ Value t179999 = element(G.TO8_2563, (i_76326 + 1.0)); (num(t179999) - num(element(G.TO8_2563, i_76326))); }) * (q2_76325 - i_76326)))); });
}
// cone2 81650
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76831 = c[0]; 
Value l_76832 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_76833 = 0.0;
for (; (i_76833 < 30.0); (i_76833 = (i_76833 + 1.0))) {
{
double y_76834 = (0.14 + ((0.82 * i_76833) / 30.0)); double d_76835 = (truthy(double(i32(i_76833) & i32(1.0))) ? 1.0 : (-1.0)); double w_76836 = ((((1.0 - y_76834) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t181083[] = {s2_76831, Value(i_76833)}; call(G.hash_268, undefined, t181083, uint32_t(2)); })))));
(void)({ const Value t181084 = l_76832; ({ const Value t181085[] = {listed({Value(0.0), Value(y_76834), Value(((d_76835 * w_76836) * 0.6)), Value((y_76834 - 0.012)), Value(1.0)}), listed({Value(((d_76835 * w_76836) * 0.6)), Value((y_76834 - 0.012)), Value((d_76835 * w_76836)), Value((y_76834 + 0.012)), Value(1.0)})}; invoke(t181084, NM(2), SITE(114774), t181085, uint32_t(2)); }); });
if ((y_76834 < 0.75)) {
(void)({ const Value t181086 = l_76832; ({ const Value t181087[] = {listed({Value(((d_76835 * w_76836) * 0.55)), Value((y_76834 - 0.01)), Value(((d_76835 * w_76836) * 0.62)), Value((y_76834 - 0.035)), Value(1.0)})}; invoke(t181086, NM(2), SITE(114775), t181087, uint32_t(1)); }); });
}
}
} }
return l_76832;
}
// at19 86797
double f12526(double u_77031, double w_77026, Value n3_77025) { Globals& G = *now_; 
return (((w_77026 * Jmin(1.0, (0.5 + (u_77031 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_77031 - 0.22) / 0.78), 2.0) * double((u_77031 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t181483[] = {n3_77025, Value(double(i32((u_77031 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t181483, uint32_t(3)); })) - 0.5))));
}
// runOf 87733
Value w12613(const Call& c) { (void)c;     Value i_77681 = c[0]; 
double d_77682 = (truthy(double(i32(num(get(i_77681, NM(492), SITE(116027)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_77683 = get(i_77681, NM(492), SITE(116028));
return made(SHAPE(1893), {Value(function(w12614, "X", 1, {i_77681, Value(d_77682), sd_77683}, 2)), Value(function(w12615, "w", 1, {sd_77683}, 2))});
}
// crag 88031
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77811 = c[0]; Value X_77812 = c[1]; Value z_77813 = c[2]; 
return ({ const Value t183615[] = {({ Value t183618 = ({ const Value t183616[] = {sd_77811, Value((1660.0 + double(i32((num(z_77813) / 700.0)) | i32(0.0)))), Value((num(X_77812) / ((num(z_77813) * 0.5) + 320.0)))}; call(G.noise_269, undefined, t183616, uint32_t(3)); }); add(t183618, Value((0.12 * num(({ const Value t183617[] = {sd_77811, Value(1661.0), Value((num(X_77812) / ((num(z_77813) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t183617, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_267, undefined, t183615, uint32_t(3)); });
}
// slide2 89553
Value w12804(const Call& c) { (void)c;     Value d_78480 = c[0]; Value dx_78481 = c[1]; 
return ({ const Value t184946 = d_78480; ({ const Value t184947[] = {regex(TX(12496), "g"), Value(function(w12805, "", 3, {dx_78481}, 2))}; invoke(t184946, NM(1654), SITE(117111), t184947, uint32_t(2)); }); });
}
// X 89599
Value f12815(Value a2_78506, Value x_78498, Value m3_78500, Value dir_78502) { 
return add(x_78498, Value(((num(a2_78506) * num(m3_78500)) * num(dir_78502))));
}
Value w12815(const Call& c) { (void)c; const Value x_78498 = c.fn->held_()[0]; const Value m3_78500 = c.fn->held_()[1]; const Value dir_78502 = c.fn->held_()[2]; return Value(f12815(c[0], x_78498, m3_78500, dir_78502)); }
// prickly 89827
Value w12853(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185281[] = {Value(6.0), G.prickly_2838}; call(G.set4_2830, undefined, t185281, uint32_t(2)); });
}
// locals 90987
Value w12942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79226 = c[0]; Value q2_79227 = c[1]; Value T6_79228 = c[2]; 
bool talk3_79229 = less(({ const Value t187032 = T6_79228; ({ const Value t187033[] = {Value(1.0)}; invoke(t187032, NM(61), SITE(118393), t187033, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_79229) {
{
{ double j_79230 = 0.0;
for (; ({ double t187037 = j_79230; (t187037 < (2.0 + double(i32((num(({ const Value t187035 = T6_79228; ({ const Value t187036[] = {Value(2.0)}; invoke(t187035, NM(61), SITE(118394), t187036, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_79230 = (j_79230 + 1.0))) {
(void)({ const Value t187038 = K2_79226; ({ const Value t187039[] = {({ Value t187040 = get(q2_79227, NM(103), SITE(118395)); add(t187040, Value((j_79230 * 1.3))); }), get(q2_79227, NM(493), SITE(118396)), ({ Obj* t187041 = object(6); copyInto(t187041, ({ const Value t187042 = K2_79226; ({ const Value t187043[] = {({ Value t187044 = get(q2_79227, NM(495), SITE(118397)); add(t187044, Value((j_79230 * 5.0))); })}; invoke(t187042, NM(631), SITE(118398), t187043, uint32_t(1)); }); })); t187041->put(NM(297), Value((less(({ const Value t187045 = T6_79228; ({ const Value t187046[] = {Value((10.0 + j_79230))}; invoke(t187045, NM(61), SITE(118399), t187046, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t187041->put(NM(469), ({ Value t187048 = G.HATS2_2865; element(t187048, Jmod(num(({ Value t187047 = get(q2_79227, NM(495), SITE(118400)); add(t187047, Value(j_79230)); })), 4.0)); })); t187041->put(NM(361), (((j_79230 == 1.0) && (std::sin((num(get(K2_79226, NM(502), SITE(118401))) * 0.7)) > 0.7)) ? TX(1413) : TX(500))); t187041->put(NM(84), ((j_79230 == 0.0) ? TX(1074) : ({ 0.0; undefined; }))); t187041->put(NM(370), Value((truthy(j_79230) ? (-1.0) : 1.0))); Value{t187041}; })}; invoke(t187038, NM(505), SITE(118402), t187039, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t187049 = K2_79226; ({ const Value t187050[] = {q2_79227, Value(26.0), Value(1.1), ({ const Value t187051[] = {K2_79226, Value(Jmod(num(get(q2_79227, NM(495), SITE(118403))), 73.0))}; call(G.cowboy_2866, undefined, t187051, uint32_t(2)); }), (less(({ const Value t187052 = T6_79228; ({ const Value t187053[] = {Value(3.0)}; invoke(t187052, NM(61), SITE(118404), t187053, uint32_t(1)); }); }), Value(0.5), 0) ? TX(966) : null), (less(({ const Value t187057 = T6_79228; ({ const Value t187058[] = {Value(4.0)}; invoke(t187057, NM(61), SITE(118407), t187058, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t187054 = object(1); copyInto(t187054, ({ const Value t187055 = K2_79226; ({ const Value t187056[] = {add(get(q2_79227, NM(495), SITE(118405)), Value(3.0))}; invoke(t187055, NM(631), SITE(118406), t187056, uint32_t(1)); }); })); Value{t187054}; }) : null)}; invoke(t187049, NM(1598), SITE(118408), t187050, uint32_t(6)); }); });
}
return undefined;
}
// fighter 93462
Value w13121(const Call& c) { (void)c;     Value P15_79966 = c[0]; Value a2_79967 = c[1]; Value b_79968 = c[2]; Value t188417 = c[3]; if (t188417.undef()) t188417 = Value(1.0); Value k_79969 = t188417; Value t188418 = c[4]; if (t188418.undef()) t188418 = Value(0.0); Value up6_79970 = t188418; 
Value R6_79971 = Value(function(w13122, "R6", 2, {a2_79967, up6_79970, k_79969, b_79968}, 2)); Value q2_79972 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t188419 = P15_79966; ({ const Value t188420[] = {({ const Value t188421 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t188422[] = {Value(function(w13123, "", 1, {R6_79971}, 2))}; invoke(t188421, NM(16), SITE(119218), t188422, uint32_t(1)); }); }), q2_79972}; invoke(t188419, NM(562), SITE(119219), t188420, uint32_t(2)); }); });
(void)({ const Value t188423 = P15_79966; ({ const Value t188424[] = {({ const Value t188425 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t188426[] = {Value(function(w13124, "", 1, {R6_79971}, 2))}; invoke(t188425, NM(16), SITE(119220), t188426, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t188423, NM(562), SITE(119221), t188424, uint32_t(2)); }); });
(void)({ const Value t188427 = P15_79966; ({ const Value t188428[] = {({ const Value t188429 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t188430[] = {Value(function(w13125, "", 1, {R6_79971}, 2))}; invoke(t188429, NM(16), SITE(119222), t188430, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t188427, NM(562), SITE(119223), t188428, uint32_t(2)); }); });
(void)({ const Value t188431 = P15_79966; ({ const Value t188432[] = {({ const Value t188433 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t188434[] = {Value(function(w13126, "", 1, {R6_79971}, 2))}; invoke(t188433, NM(16), SITE(119224), t188434, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t188431, NM(562), SITE(119225), t188432, uint32_t(3)); }); });
if (!truthy(up6_79970)) {
for (Walk t188435(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t188435.next();) { const Value t188436 = listOf(t188435.now()); Value x_79979 = element(t188436, 0.0); Value r4_79980 = element(t188436, 1.0);
{
(void)({ const Value t188437 = P15_79966; ({ const Value t188438[] = {listed({listed({({ const Value t188439[] = {x_79979, Value(1.4)}; call(R6_79971, undefined, t188439, uint32_t(2)); }), ({ const Value t188440[] = {x_79979, r4_79980}; call(R6_79971, undefined, t188440, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_79966, NM(302), SITE(119226)))) * num(k_79969))))}; invoke(t188437, NM(210), SITE(119227), t188438, uint32_t(3)); }); });
(void)({ const Value t188441 = P15_79966; ({ Arr* t188442 = array(4); spread(t188442, ({ const Value t188443[] = {x_79979, r4_79980}; call(R6_79971, undefined, t188443, uint32_t(2)); })); t188442->push(Value((num(r4_79980) * num(k_79969)))); t188442->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t188442->push(Value(false)); const Value t188442r = invoke(t188441, NM(349), SITE(119228), t188442->a, uint32_t(t188442->n)); keep(t188442); t188442r; }); });
}
}
}
return undefined;
}
// granitecape 94395
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80526 = c[0]; Value i_80527 = c[1]; Value T6_80528 = c[2]; 
Value o_80529 = ({ const Value t190059[] = {K2_80526, i_80527, T6_80528, Value(10.0)}; call(G.across_2699, undefined, t190059, uint32_t(4)); });
if (!truthy(o_80529)) {
return undefined;
}
Value P15_80530 = ({ const Value t190060[] = {K2_80526, get(o_80529, NM(790), SITE(120212)), made(SHAPE(1565), {Value(Jmax(1.0, (0.85 / num(get(get(o_80529, NM(790), SITE(120213)), NM(302), SITE(120214)))))), Value((less(({ const Value t190061 = T6_80528; ({ const Value t190062[] = {Value(1.0)}; invoke(t190061, NM(61), SITE(120215), t190062, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190060, uint32_t(3)); }); Value s2_80531 = get(i_80527, NM(492), SITE(120216));
(void)({ const Value t190063 = P15_80530; ({ const Value t190064[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t190063, NM(562), SITE(120217), t190064, uint32_t(2)); }); });
{ double e_80532 = 0.0;
for (; (e_80532 < 16.0); (e_80532 = (e_80532 + 1.0))) {
(void)({ const Value t190066[] = {K2_80526, P15_80530, Value(({ double t190068 = ((-70.0) + (e_80532 * 9.0)); (t190068 + (4.0 * num(({ const Value t190067[] = {s2_80531, Value(e_80532)}; call(G.hash_268, undefined, t190067, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t190070 = (9.0 * num(({ const Value t190069[] = {s2_80531, Value(e_80532), Value(1.0)}; call(G.hash_268, undefined, t190069, uint32_t(3)); }))); (t190070 * std::sin(((M_PI * e_80532) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t190071[] = {s2_80531, Value(e_80532), Value(2.0)}; call(G.hash_268, undefined, t190071, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t190072[] = {s2_80531, Value(e_80532), Value(3.0)}; call(G.hash_268, undefined, t190072, uint32_t(3)); }))))), add(s2_80531, Value(e_80532)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2989, undefined, t190066, uint32_t(8)); });
} }
{ double e_80533 = 0.0;
for (; (e_80533 < 8.0); (e_80533 = (e_80533 + 1.0))) {
(void)({ const Value t190074 = P15_80530; ({ const Value t190075[] = {Value(((-40.0) + (e_80533 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_80533 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t190076[] = {s2_80531, Value(e_80533), Value(4.0)}; call(G.hash_268, undefined, t190076, uint32_t(3)); }))))), TX(537), Value(e_80533)}; invoke(t190074, NM(574), SITE(120218), t190075, uint32_t(5)); }); });
} }
(void)({ const Value t190077[] = {K2_80526, P15_80530, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror3_1168, undefined, t190077, uint32_t(6)); });
return undefined;
}
// boulders 95077
Value w13289(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81000 = c[0]; Value q2_81001 = c[1]; Value T6_81002 = c[2]; 
Value P15_81003 = f477(K2_81000, T6_81002, undefined); double n3_81004 = (3.0 + double(i32((num(({ const Value t191286 = T6_81002; ({ const Value t191287[] = {Value(1.0)}; invoke(t191286, NM(61), SITE(120974), t191287, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_81005 = ({ Value t191289; t191289 = ({ const Value t191290 = get(K2_81000, NM(84), SITE(120975)); if (t191290.none()) goto L191288; get(t191290, NM(3295), SITE(120976)); }); L191288: t191289; }); Value c2_81006 = (truthy(g_81005) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t191291 = K2_81000; ({ const Value t191292[] = {({ const Value t191293 = get(K2_81000, NM(207), SITE(120977)); ({ const Value t191294[] = {({ const Value t191299 = ({ Value t191296; t191296 = ({ const Value t191298 = ({ Value t191297 = get(K2_81000, NM(646), SITE(120978)); element(t191297, get(get(K2_81000, NM(501), SITE(120979)), NM(650), SITE(120980))); }); if (t191298.none()) goto L191295; get(t191298, NM(619), SITE(120981)); }); L191295: t191296; }); truthy(t191299) ? t191299 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t191293, NM(193), SITE(120982), t191294, uint32_t(1)); }); }), Value(0.2)}; invoke(t191291, NM(584), SITE(120983), t191292, uint32_t(2)); }); }));
(void)({ const Value t191300 = T6_81002; ({ const Value t191301[] = {get(T6_81002, NM(7), SITE(120984)), get(T6_81002, NM(8), SITE(120985)), Value(3.4)}; invoke(t191300, NM(239), SITE(120986), t191301, uint32_t(3)); }); });
{ double e_81007 = 0.0;
for (; (e_81007 < n3_81004); (e_81007 = (e_81007 + 1.0))) {
(void)({ const Value t191303[] = {P15_81003, ({ double t191306 = (((e_81007 - (n3_81004 / 2.0)) + 0.5) * 2.0); add(Value(t191306), ({ const Value t191304 = T6_81002; ({ const Value t191305[] = {Value((e_81007 + 3.0))}; invoke(t191304, NM(61), SITE(120987), t191305, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_81007, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t191307 = T6_81002; ({ const Value t191308[] = {Value((e_81007 + 9.0))}; invoke(t191307, NM(61), SITE(120988), t191308, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t191309 = T6_81002; ({ const Value t191310[] = {Value((e_81007 + 15.0))}; invoke(t191309, NM(61), SITE(120989), t191310, uint32_t(1)); }); }))))), ({ Value t191311 = get(q2_81001, NM(495), SITE(120990)); add(t191311, Value(e_81007)); }), c2_81006}; call(G.rockOf_3015, undefined, t191303, uint32_t(7)); });
} }
(void)({ const Value t191312[] = {P15_81003, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t191313 = T6_81002; ({ const Value t191314[] = {Value(30.0)}; invoke(t191313, NM(61), SITE(120991), t191314, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_81001, NM(495), SITE(120992)), Value(40.0)), c2_81006}; call(G.rockOf_3015, undefined, t191312, uint32_t(7)); });
return undefined;
}
// R6 95712
Value f13360(Value l_81379) { 
return ({ const Value t192212 = l_81379; ({ const Value t192213[] = {Value(function(w13361, "", 1, {}, 2))}; invoke(t192212, NM(16), SITE(121527), t192213, uint32_t(1)); }); });
}
// function 95747
Value w13366(const Call& c) { (void)c;   const Value K2_81397 = c.fn->held_()[0]; const Value q2_81398 = c.fn->held_()[1];  Value X_81404 = c[0]; 
return ({ const Value t192262 = get(K2_81397, NM(104), SITE(121558)); ({ const Value t192263[] = {X_81404, get(q2_81398, NM(493), SITE(121559))}; invoke(t192262, NM(81), SITE(121560), t192263, uint32_t(2)); }); });
}
// function 96126
Value w13412(const Call& c) { (void)c;   const Value z_81653 = c.fn->held_()[0]; const Value K2_81651 = c.fn->held_()[1];  Value X_81660 = c[0]; 
return (less(z_81653, Value(52.0), 0) ? ({ const Value t192904 = get(K2_81651, NM(500), SITE(121981)); ({ const Value t192905[] = {X_81660}; invoke(t192904, NM(42), SITE(121982), t192905, uint32_t(1)); }); }) : ({ const Value t192906 = get(K2_81651, NM(104), SITE(121983)); ({ const Value t192907[] = {X_81660, z_81653}; invoke(t192906, NM(81), SITE(121984), t192907, uint32_t(2)); }); }));
}
// fig 97654
Value w13536(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194431[] = {Value(5.0), Value(function(w13537, "", 1, {}, 2))}; call(G.set6_3053, undefined, t194431, uint32_t(2)); });
}
// panes3 97846
Value w13564(const Call& c) { (void)c;     Value a2_82445 = c[0]; Value b_82446 = c[1]; Value n3_82447 = c[2]; Value y02_82448 = c[3]; Value y12_82449 = c[4]; Value t194514 = c[5]; if (t194514.undef()) t194514 = Value(0.08); Value gap3_82450 = t194514; 
Value t_82451 = TX(2);
double w_82452 = (({ double t194515 = (num(b_82446) - num(a2_82445)); (t194515 - (num(gap3_82450) * (num(n3_82447) - 1.0))); }) / num(n3_82447));
{ double i_82453 = 0.0;
for (; less(Value(i_82453), n3_82447, 0); (i_82453 = (i_82453 + 1.0))) {
{
Value x_82454 = add(a2_82445, Value(({ double t194517 = i_82453; (t194517 * num(add(Value(w_82452), gap3_82450))); })));
(void)(t_82451 = ({ Value t194522 = t_82451; add(t194522, glue({TX(89), ({ const Value t194518 = x_82454; ({ const Value t194519[] = {Value(2.0)}; invoke(t194518, NM(437), SITE(122818), t194519, uint32_t(1)); }); }), TX(67), y02_82448, TX(1826), y12_82449, TX(2089), ({ const Value t194520 = add(x_82454, Value(w_82452)); ({ const Value t194521[] = {Value(2.0)}; invoke(t194520, NM(437), SITE(122819), t194521, uint32_t(1)); }); }), TX(1826), y02_82448, TX(4007)})); }));
}
} }
return t_82451;
}
// function 98110
Value w13616(const Call& c) { (void)c;   const Value T6_82662 = c.fn->held_()[0];  Value o_82665 = c[0]; 
return ({ const Value t194844 = T6_82662; ({ const Value t194845[] = {o_82665}; invoke(t194844, NM(204), SITE(123008), t194845, uint32_t(1)); }); });
}
// function 98645
Value w13685(const Call& c) { (void)c;   const double k_83052 = num(c.fn->held_()[0]);  Value q2_83058 = c[0]; 
return (({ double t195994 = std::fabs((num(element(q2_83058, 0.0)) - k_83052)); (t195994 < (num(element(q2_83058, 2.0)) * 0.5)); }) ? ({ Value t195993 = element(q2_83058, 1.0); add(t195993, Value(({ double t195992 = ((num(element(q2_83058, 2.0)) * 0.8) * 0.9); (t195992 * std::sqrt((1.0 - Jpow(({ double t195991 = (num(element(q2_83058, 0.0)) - k_83052); (t195991 / num(element(q2_83058, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 100172
Value w13835(const Call& c) { (void)c;   const Value P15_83755 = c.fn->held_()[0]; const Value mat5_83756 = c.fn->held_()[1]; const Value S44_83754 = c.fn->held_()[2];   
{ double k_83758 = 0.0;
for (; (k_83758 < 2.0); (k_83758 = (k_83758 + 1.0))) {
{ double e_83759 = 0.0;
for (; (e_83759 < 9.0); (e_83759 = (e_83759 + 1.0))) {
{
double x_83760 = ({ double t198246 = ((-1.75) + (e_83759 * 0.43)); (t198246 + (k_83758 * 0.06)); }); double y_83761 = (0.08 + (k_83758 * 0.22));
(void)({ const Value t198247 = P15_83755; ({ const Value t198248[] = {listed({listed({Value((x_83760 - 0.15)), Value(y_83761)}), listed({Value((x_83760 - 0.15)), Value((y_83761 + 0.13))}), listed({Value(x_83760), Value((y_83761 + 0.1))}), listed({Value((x_83760 + 0.16)), Value((y_83761 + 0.05))}), listed({Value((x_83760 + 0.16)), Value(y_83761)})}), ({ const Value t198249[] = {({ Value t198252 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t198252, Jmod(double(i32(num(({ double t198251 = ({ double t198250 = (e_83759 * 2.0); (t198250 + k_83758); }); add(Value(t198251), get(S44_83754, NM(495), SITE(125244))); }))) & i32(31.0)), 5.0)); })}; call(mat5_83756, undefined, t198249, uint32_t(1)); }), Value(false)}; invoke(t198247, NM(562), SITE(125245), t198248, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// stilts 101772
Value w13976(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84431 = c[0]; Value i_84432 = c[1]; Value T6_84433 = c[2]; 
const Value t199692 = T6_84433; needObject(t199692); Value r4_84434 = get(t199692, NM(61), SITE(126005)); Value P15_84435 = ({ const Value t199693[] = {K2_84431, get(T6_84433, NM(477), SITE(126006)), add(get(T6_84433, NM(8), SITE(126007)), Value(1.0)), get(T6_84433, NM(302), SITE(126008)), get(T6_84433, NM(49), SITE(126009))}; call(G.pen5_3174, undefined, t199693, uint32_t(5)); }); double n3_84436 = (2.0 + double(i32((num(({ const Value t199694[] = {Value(1.0)}; call(r4_84434, undefined, t199694, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t199695 = 0.9; set(get(K2_84431, NM(186), SITE(126010)), NM(290), Value(t199695), SITE(126011)); t199695; });
double a2_84437 = ((-n3_84436) * 6.0);
(void)({ const Value t199696[] = {K2_84431, P15_84435, Value((a2_84437 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t199697[] = {Value(3.0)}; call(r4_84434, undefined, t199697, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_84432, NM(492), SITE(126012)))) & i32(3.0)))), ({ const Value t199698 = T6_84433; ({ const Value t199699[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t199698, NM(559), SITE(126013), t199699, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t199696, uint32_t(6)); });
{ double j_84440 = 0.0;
for (; (j_84440 < n3_84436); (j_84440 = (j_84440 + 1.0))) {
{
double w_84441 = (6.0 + (2.4 * num(({ const Value t199701[] = {Value((10.0 + j_84440))}; call(r4_84434, undefined, t199701, uint32_t(1)); }))));
(void)({ double t199703 = a2_84437; double t199704 = (1.8 + (0.7 * num(({ const Value t199702[] = {Value((14.0 + j_84440))}; call(r4_84434, undefined, t199702, uint32_t(1)); })))); double t199705 = (30.0 + (j_84440 * 20.0)); f3137(K2_84431, P15_84435, t199703, w_84441, t199704, r4_84434, t199705, get(T6_84433, NM(559), SITE(126014)), undefined); });
if ((j_84440 == 1.0)) {
(void)({ const Value t199706[] = {K2_84431, P15_84435, Value(((a2_84437 + w_84441) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t199707[] = {Value(4.0)}; call(r4_84434, undefined, t199707, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_84432, NM(492), SITE(126015)))) & i32(1.0)))), ({ const Value t199708 = T6_84433; ({ const Value t199709[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t199708, NM(559), SITE(126016), t199709, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t199706, uint32_t(6)); });
}
(void)(a2_84437 = ({ double t199711 = a2_84437; (t199711 + ((w_84441 + 3.0) + (3.0 * num(({ const Value t199710[] = {Value((18.0 + j_84440))}; call(r4_84434, undefined, t199710, uint32_t(1)); }))))); }));
}
} }
if (less(get(T6_84433, NM(302), SITE(126017)), Value(2.4), 1)) {
{
{ double e_84442 = 0.0;
for (; (e_84442 < 3.0); (e_84442 = (e_84442 + 1.0))) {
(void)({ const Value t199713 = P15_84435; ({ const Value t199714[] = {listed({listed({Value(((((-n3_84436) * 6.0) + 1.0) + (e_84442 * 0.9))), Value(0.0)}), listed({Value(((((-n3_84436) * 6.0) + 0.5) + (e_84442 * 0.9))), Value(0.5), Value(((((-n3_84436) * 6.0) + 1.1) + (e_84442 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84436) * 6.0) + 1.5) + (e_84442 * 0.9))), Value(0.9)}), listed({Value(((((-n3_84436) * 6.0) + 2.0) + (e_84442 * 0.9))), Value(0.5), Value(((((-n3_84436) * 6.0) + 1.5) + (e_84442 * 0.9))), Value(0.0)})}), ({ const Value t199715 = T6_84433; ({ const Value t199716[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t199715, NM(559), SITE(126018), t199716, uint32_t(1)); }); })}; invoke(t199713, NM(747), SITE(126019), t199714, uint32_t(2)); }); });
} }
(void)({ const Value t199717[] = {K2_84431, P15_84435, Value(a2_84437), Value((a2_84437 + 5.0)), Value(1.9), get(i_84432, NM(492), SITE(126020)), get(T6_84433, NM(559), SITE(126021))}; call(G.washing_3229, undefined, t199717, uint32_t(7)); });
if (less(get(get(K2_84431, NM(501), SITE(126022)), NM(489), SITE(126023)), Value(0.4), 0)) {
(void)({ const Value t199718[] = {K2_84431, Value(((num(get(i_84432, NM(103), SITE(126024))) - (n3_84436 * 6.0)) - 1.5)), Value((num(get(i_84432, NM(493), SITE(126025))) - 1.0)), Value(Jmod(num(get(i_84432, NM(492), SITE(126026))), 91.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.farmer_3227, undefined, t199718, uint32_t(5)); });
}
}
}
if (less(get(get(K2_84431, NM(207), SITE(126027)), NM(65), SITE(126028)), Value(0.01), 1)) {
(void)({ const Value t199719[] = {K2_84431, P15_84435, listed({listed({Value((((-n3_84436) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_84437 - 6.0)), Value(2.6)})}), G.KEROSENE_3219, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t199719, uint32_t(6)); });
}
const Value t199720 = K2_84431; needObject(t199720); Value c2_84438 = get(t199720, NM(186), SITE(126029)); Value time_84439 = get(t199720, NM(502), SITE(126030));
if (less(({ const Value t199721[] = {Value(6.0)}; call(r4_84434, undefined, t199721, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_84443 = 0.0;
for (; (e_84443 < 5.0); (e_84443 = (e_84443 + 1.0))) {
{
Value u_84444 = f417(time_84439, 0.07, e_84443, Value(5.0), undefined);
(void)({ const Value t199727 = ({ const Value t199723 = K2_84431; ({ const Value t199724[] = {({ const Value t199725 = K2_84431; ({ const Value t199726[] = {get(get(K2_84431, NM(207), SITE(126031)), NM(579), SITE(126032)), get(get(K2_84431, NM(207), SITE(126033)), NM(49), SITE(126034)), Value(0.3)}; invoke(t199725, NM(556), SITE(126035), t199726, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_84444))))}; invoke(t199723, NM(555), SITE(126036), t199724, uint32_t(2)); }); }); set(c2_84438, NM(27), t199727, SITE(126037)); t199727; });
(void)({ const Value t199728 = c2_84438; invoke(t199728, NM(119), SITE(126038), nullptr, uint32_t(0)); });
(void)({ const Value t199729 = c2_84438; ({ const Value t199730[] = {({ const Value t199731 = P15_84435; ({ const Value t199732[] = {Value(((((-n3_84436) * 6.0) + 5.0) + (num(u_84444) * 5.0)))}; invoke(t199731, NM(477), SITE(126039), t199732, uint32_t(1)); }); }), ({ const Value t199733 = P15_84435; ({ const Value t199734[] = {Value((5.6 + (num(u_84444) * 7.0)))}; invoke(t199733, NM(560), SITE(126040), t199734, uint32_t(1)); }); }), Value(({ double t199735 = (0.4 + (num(u_84444) * 1.7)); (t199735 * num(get(T6_84433, NM(302), SITE(126041)))); })), Value(0.0), Value(G.TAU41_3163)}; invoke(t199729, NM(275), SITE(126042), t199730, uint32_t(5)); }); });
(void)({ const Value t199736 = c2_84438; invoke(t199736, NM(204), SITE(126043), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// bigmarket 102217
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84744 = c[0]; Value i_84745 = c[1]; Value T6_84746 = c[2]; 
const Value t200773 = T6_84746; needObject(t200773); Value r4_84747 = get(t200773, NM(61), SITE(126718)); Value P15_84748 = ({ const Value t200774[] = {K2_84744, i_84745, T6_84746, Value(22.0)}; call(G.street2_3232, undefined, t200774, uint32_t(4)); }); Value mat5_84749 = ({ const Value t200775[] = {K2_84744}; call(G.near6_3171, undefined, t200775, uint32_t(1)); }); const Value t200776 = K2_84744; needObject(t200776); Value c2_84750 = get(t200776, NM(186), SITE(126719)); Value L5_84751 = get(t200776, NM(207), SITE(126720));
(void)({ const double t200777 = 0.9; set(c2_84750, NM(290), Value(t200777), SITE(126721)); t200777; });
(void)({ const Value t200778 = P15_84748; ({ const Value t200779[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t200780[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_84749, undefined, t200780, uint32_t(1)); })}; invoke(t200778, NM(747), SITE(126722), t200779, uint32_t(2)); }); });
(void)({ const Value t200781 = P15_84748; ({ const Value t200782[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t200783 = K2_84744; ({ const Value t200784[] = {({ const Value t200785 = K2_84744; ({ const Value t200786[] = {({ const Value t200787 = L5_84751; ({ const Value t200788[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t200787, NM(193), SITE(126723), t200788, uint32_t(1)); }); }), G.WARM15_3165, Value((0.5 * num(get(L5_84751, NM(65), SITE(126724)))))}; invoke(t200785, NM(556), SITE(126725), t200786, uint32_t(3)); }); })}; invoke(t200783, NM(555), SITE(126726), t200784, uint32_t(1)); }); })}; invoke(t200781, NM(476), SITE(126727), t200782, uint32_t(5)); }); });
{ double e_84752 = 0.0;
for (; (e_84752 < 9.0); (e_84752 = (e_84752 + 1.0))) {
(void)({ const Value t200790 = P15_84748; ({ const Value t200791[] = {Value(((-18.0) + (e_84752 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t200792[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_84749, undefined, t200792, uint32_t(1)); })}; invoke(t200790, NM(476), SITE(126728), t200791, uint32_t(5)); }); });
} }
(void)({ const Value t200793 = P15_84748; ({ const Value t200794[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t200795[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_84749, undefined, t200795, uint32_t(1)); })}; invoke(t200793, NM(476), SITE(126729), t200794, uint32_t(5)); }); });
(void)({ const Value t200796 = P15_84748; ({ const Value t200797[] = {({ const Value t200799 = ({ const Value t200798[] = {get(K2_84744, NM(500), SITE(126730)), get(i_84745, NM(103), SITE(126731)), TX(3945)}; call(G.wordAt_998, undefined, t200798, uint32_t(3)); }); truthy(t200799) ? t200799 : TX(13125); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t200800 = K2_84744; ({ const Value t200801[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t200800, NM(555), SITE(126732), t200801, uint32_t(2)); }); })}; invoke(t200796, NM(39), SITE(126733), t200797, uint32_t(5)); }); });
{ double e_84753 = 0.0;
for (; (e_84753 < 8.0); (e_84753 = (e_84753 + 1.0))) {
{
double a2_84754 = ((-17.0) + (e_84753 * 4.4)); Value q2_84755 = ({ const Value t200803[] = {({ Value t200804 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t200804, Jmod(e_84753, 4.0)); })}; call(mat5_84749, undefined, t200803, uint32_t(1)); });
(void)({ const Value t200805 = P15_84748; ({ const Value t200806[] = {listed({listed({Value(a2_84754), Value(2.6)}), listed({Value((a2_84754 + 0.5)), Value(3.3)}), listed({Value((a2_84754 + 3.3)), Value(3.3)}), listed({Value((a2_84754 + 3.8)), Value(2.6)})}), q2_84755}; invoke(t200805, NM(562), SITE(126734), t200806, uint32_t(2)); }); });
(void)({ const Value t200807 = P15_84748; ({ const Value t200808[] = {Value((a2_84754 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t200809[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_84749, undefined, t200809, uint32_t(1)); })}; invoke(t200807, NM(476), SITE(126735), t200808, uint32_t(5)); }); });
{ double k_84756 = 0.0;
for (; (k_84756 < 5.0); (k_84756 = (k_84756 + 1.0))) {
(void)({ const Value t200811 = P15_84748; ({ const Value t200812[] = {Value(((a2_84754 + 0.7) + (k_84756 * 0.55))), Value(0.95), Value(0.26), ({ const Value t200813[] = {({ Value t200815 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t200815, Jmod(({ double t200814 = e_84753; (t200814 + k_84756); }), 4.0)); })}; call(mat5_84749, undefined, t200813, uint32_t(1)); }), Value(false)}; invoke(t200811, NM(349), SITE(126736), t200812, uint32_t(5)); }); });
} }
if (less(get(L5_84751, NM(65), SITE(126737)), Value(0.01), 1)) {
(void)({ const Value t200816[] = {K2_84744, P15_84748, listed({listed({Value((a2_84754 + 1.8)), Value(2.5)})}), G.WARM15_3165, Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t200816, uint32_t(6)); });
}
}
} }
{ double e_84757 = 0.0;
for (; (e_84757 < 5.0); (e_84757 = (e_84757 + 1.0))) {
(void)({ const Value t200818[] = {K2_84744, Value(({ double t200821 = ({ double t200819 = (num(get(i_84745, NM(103), SITE(126738))) - 15.0); (t200819 + (e_84757 * 7.0)); }); (t200821 + (2.0 * num(({ const Value t200820[] = {Value(e_84757)}; call(r4_84747, undefined, t200820, uint32_t(1)); })))); })), Value((num(get(i_84745, NM(493), SITE(126739))) - 1.6)), Value(({ double t200822 = Jmod(num(get(i_84745, NM(492), SITE(126740))), 50.0); (t200822 + e_84757); })), made(SHAPE(276), {Value((truthy(double(i32(e_84757) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_84757, 2.0)) ? ({ 0.0; undefined; }) : TX(1074))})}; call(G.farmer_3227, undefined, t200818, uint32_t(5)); });
} }
return undefined;
}
// PT 103281
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85334 = c[0]; Value i_85335 = c[1]; Value T6_85336 = c[2]; 
(void)({ const double t202454 = 0.9; set(get(K2_85334, NM(186), SITE(127899)), NM(290), Value(t202454), SITE(127900)); t202454; });
return ({ const Value t202455[] = {K2_85334, get(T6_85336, NM(477), SITE(127901)), add(({ const Value t202456 = K2_85334; ({ const Value t202457[] = {({ const Value t202458 = get(K2_85334, NM(500), SITE(127902)); ({ const Value t202459[] = {get(i_85335, NM(103), SITE(127903))}; invoke(t202458, NM(42), SITE(127904), t202459, uint32_t(1)); }); }), get(i_85335, NM(493), SITE(127905))}; invoke(t202456, NM(593), SITE(127906), t202457, uint32_t(2)); }); }), Value(2.0)), get(T6_85336, NM(302), SITE(127907)), get(T6_85336, NM(49), SITE(127908))}; call(G.pen5_3174, undefined, t202455, uint32_t(5)); });
}
// kampung 104513
Value w14149(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85871 = c[0]; Value i_85872 = c[1]; Value T6_85873 = c[2]; 
const Value t204015 = T6_85873; needObject(t204015); Value r4_85874 = get(t204015, NM(61), SITE(128791)); Value P15_85875 = ({ const Value t204016[] = {K2_85871, T6_85873, Value((less(({ const Value t204017[] = {Value(1.0)}; call(r4_85874, undefined, t204017, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_3254, undefined, t204016, uint32_t(4)); }); double n3_85876 = (2.0 + double(i32((num(({ const Value t204018[] = {Value(2.0)}; call(r4_85874, undefined, t204018, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_85877 = box(Value(((-n3_85876) * 8.6)));
(void)({ const Value t204019[] = {K2_85871, P15_85875, Value((num(a2_85877->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t204020 = T6_85873; ({ const Value t204021[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t204020, NM(559), SITE(128792), t204021, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204019, uint32_t(6)); });
{ double j_85878 = 0.0;
for (; (j_85878 < n3_85876); (j_85878 = (j_85878 + 1.0))) {
{
double w_85879 = (9.0 + (2.6 * num(({ const Value t204023[] = {Value((10.0 + j_85878))}; call(r4_85874, undefined, t204023, uint32_t(1)); })))); double up6_85880 = 1.4; Value wall6_85881 = ({ const Value t204024 = T6_85873; ({ const Value t204025[] = {({ Value t204027 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t204027, double(i32((num(({ const Value t204026[] = {Value((20.0 + j_85878))}; call(r4_85874, undefined, t204026, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t204024, NM(559), SITE(128793), t204025, uint32_t(1)); }); }); Value trim_85882 = ({ const Value t204028 = T6_85873; ({ const Value t204029[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t204028, NM(559), SITE(128794), t204029, uint32_t(1)); }); }); Value roof6_85883 = ({ const Value t204030 = T6_85873; ({ const Value t204031[] = {({ Value t204033 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t204033, double(i32((num(({ const Value t204032[] = {Value((30.0 + j_85878))}; call(r4_85874, undefined, t204032, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t204030, NM(559), SITE(128795), t204031, uint32_t(1)); }); });
(void)({ const Value t204034 = P15_85875; ({ const Value t204035[] = {({ const Value t204036 = global(NM(122), SITE(128796)); ({ const Value t204037[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14150, "", 2, {Value(reinterpret_cast<uint64_t>(a2_85877), 0), Value(w_85879), Value(up6_85880)}, 2))}; invoke(t204036, NM(123), SITE(128797), t204037, uint32_t(2)); }); }), ({ const Value t204038 = T6_85873; ({ const Value t204039[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t204038, NM(559), SITE(128798), t204039, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T6_85873, NM(302), SITE(128799))))))}; invoke(t204034, NM(210), SITE(128800), t204035, uint32_t(3)); }); });
(void)({ const Value t204040 = P15_85875; ({ const Value t204041[] = {a2_85877->v, Value(up6_85880), Value(w_85879), Value(2.8), wall6_85881}; invoke(t204040, NM(476), SITE(128801), t204041, uint32_t(5)); }); });
{ double e_85886 = 0.0;
for (; (e_85886 < 4.0); (e_85886 = (e_85886 + 1.0))) {
{
double x_85887 = num(({ Value t204043 = add(a2_85877->v, Value(0.7)); add(t204043, Value(((e_85886 * (w_85879 - 1.2)) / 4.0))); }));
(void)({ const Value t204044 = P15_85875; ({ const Value t204045[] = {Value(x_85887), Value((up6_85880 + 0.25)), Value(1.1), Value(2.1), ({ const Value t204046[] = {K2_85871, ({ const Value t204047[] = {Value(({ double t204048 = (40.0 + (j_85878 * 4.0)); (t204048 + e_85886); }))}; call(r4_85874, undefined, t204047, uint32_t(1)); })}; call(G.pane7_3173, undefined, t204046, uint32_t(2)); })}; invoke(t204044, NM(476), SITE(128802), t204045, uint32_t(5)); }); });
(void)({ const Value t204049 = P15_85875; ({ const Value t204050[] = {listed({listed({listed({Value((x_85887 + 0.55)), Value((up6_85880 + 0.25))}), listed({Value((x_85887 + 0.55)), Value((up6_85880 + 2.35))})}), listed({listed({Value(x_85887), Value((up6_85880 + 0.9))}), listed({Value((x_85887 + 1.1)), Value((up6_85880 + 0.9))})})}), trim_85882, Value(0.8)}; invoke(t204049, NM(210), SITE(128803), t204050, uint32_t(3)); }); });
}
} }
(void)({ const Value t204051 = P15_85875; ({ const Value t204052[] = {listed({listed({Value((num(a2_85877->v) - 1.0)), Value((up6_85880 + 2.6))}), listed({add(a2_85877->v, Value(1.6)), Value((up6_85880 + 5.4))}), listed({Value((num(add(a2_85877->v, Value(w_85879))) - 1.6)), Value((up6_85880 + 5.4))}), listed({add(add(a2_85877->v, Value(w_85879)), Value(1.0)), Value((up6_85880 + 2.6))})}), roof6_85883}; invoke(t204051, NM(562), SITE(128804), t204052, uint32_t(2)); }); });
(void)({ const Value t204053 = P15_85875; ({ const Value t204054[] = {listed({listed({add(a2_85877->v, Value((w_85879 * 0.3))), Value((up6_85880 + 2.6))}), listed({add(a2_85877->v, Value((w_85879 * 0.5))), Value((up6_85880 + 4.8))}), listed({add(a2_85877->v, Value((w_85879 * 0.7))), Value((up6_85880 + 2.6))})}), wall6_85881}; invoke(t204053, NM(562), SITE(128805), t204054, uint32_t(2)); }); });
(void)({ const Value t204055 = P15_85875; ({ const Value t204056[] = {listed({listed({listed({add(a2_85877->v, Value((w_85879 * 0.27))), Value((up6_85880 + 2.5))}), listed({add(a2_85877->v, Value((w_85879 * 0.5))), Value((up6_85880 + 5.0))}), listed({add(a2_85877->v, Value((w_85879 * 0.73))), Value((up6_85880 + 2.5))})})}), trim_85882, Value(Jmax(1.0, (0.16 * num(get(T6_85873, NM(302), SITE(128806))))))}; invoke(t204055, NM(210), SITE(128807), t204056, uint32_t(3)); }); });
(void)({ const Value t204057 = P15_85875; ({ const Value t204058[] = {listed({listed({Value((num(a2_85877->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_85877->v) - 2.2)), Value(0.9), Value((num(a2_85877->v) - 0.4)), Value((up6_85880 + 0.5))}), listed({a2_85877->v, Value((up6_85880 + 0.5))}), listed({a2_85877->v, Value(0.0)})}), ({ const Value t204059 = T6_85873; ({ const Value t204060[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t204059, NM(559), SITE(128808), t204060, uint32_t(1)); }); })}; invoke(t204057, NM(747), SITE(128809), t204058, uint32_t(2)); }); });
(void)({ const Value t204061 = P15_85875; ({ const Value t204062[] = {listed({listed({listed({Value((num(a2_85877->v) - 2.0)), Value(0.4)}), listed({a2_85877->v, Value(0.4)})}), listed({listed({Value((num(a2_85877->v) - 1.4)), Value(0.8)}), listed({a2_85877->v, Value(0.8)})})}), ({ const Value t204063 = T6_85873; ({ const Value t204064[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t204063, NM(559), SITE(128810), t204064, uint32_t(1)); }); }), Value(1.0)}; invoke(t204061, NM(210), SITE(128811), t204062, uint32_t(3)); }); });
if (less(({ const Value t204065[] = {Value((50.0 + j_85878))}; call(r4_85874, undefined, t204065, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t204066[] = {K2_85871, ({ Value t204068 = get(i_85872, NM(103), SITE(128812)); add(t204068, Value(({ Value t204067 = get(P15_85875, NM(370), SITE(128813)); (num(t204067) * num(add(a2_85877->v, Value((w_85879 * 0.5))))); }))); }), Value((num(get(i_85872, NM(493), SITE(128814))) - 1.6)), Value(double(i32(num(({ double t204069 = j_85878; add(Value(t204069), get(i_85872, NM(492), SITE(128815))); }))) & i32(7.0)))}; call(G.scoot_3241, undefined, t204066, uint32_t(4)); });
}
(void)({ const Value t204070[] = {K2_85871, P15_85875, add(add(a2_85877->v, Value(w_85879)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t204071[] = {Value((60.0 + j_85878))}; call(r4_85874, undefined, t204071, uint32_t(1)); }))))), Value((2.0 + j_85878)), ({ const Value t204072 = T6_85873; ({ const Value t204073[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t204072, NM(559), SITE(128816), t204073, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t204070, uint32_t(6)); });
(void)(a2_85877->v = ({ Value t204075 = a2_85877->v; add(t204075, Value(((w_85879 + 5.0) + (2.0 * num(({ const Value t204074[] = {Value((70.0 + j_85878))}; call(r4_85874, undefined, t204074, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K2_85871, NM(207), SITE(128817)), NM(65), SITE(128818)), Value(0.01), 1)) {
(void)({ const Value t204076[] = {K2_85871, P15_85875, listed({listed({Value((((-n3_85876) * 8.6) - 0.4)), Value(3.4)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t204076, uint32_t(6)); });
}
return undefined;
}
// tapper 104839
Value w14172(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86095 = c[0]; Value q2_86096 = c[1]; Value T6_86097 = c[2]; 
Value f3_86098 = get(T6_86097, NM(204), SITE(129217)); const Value t204696 = K2_86095; needObject(t204696); Value L5_86099 = get(t204696, NM(207), SITE(129218)); const Value t204698 = listOf(({ const Value t204697[] = {K2_86095, get(q2_86096, NM(103), SITE(129219)), get(q2_86096, NM(493), SITE(129220))}; call(G.foot4_3225, undefined, t204697, uint32_t(3)); })); Value x_86100 = element(t204698, 0.0); Value y_86101 = element(t204698, 1.0); Value m3_86102 = element(t204698, 2.0); Value P15_86103 = ({ const Value t204699[] = {K2_86095, x_86100, y_86101, m3_86102, get(T6_86097, NM(190), SITE(129221))}; call(G.pen5_3174, undefined, t204699, uint32_t(5)); });
(void)({ const Value t204700 = K2_86095; ({ const Value t204701[] = {get(q2_86096, NM(103), SITE(129222)), get(q2_86096, NM(493), SITE(129223)), ({ Obj* t204702 = object(4); copyInto(t204702, ({ const Value t204703 = K2_86095; ({ const Value t204704[] = {get(q2_86096, NM(495), SITE(129224))}; invoke(t204703, NM(631), SITE(129225), t204704, uint32_t(1)); }); })); t204702->put(NM(361), TX(1076)); t204702->put(NM(370), Value(1.0)); t204702->put(NM(297), Value(1.0)); Value{t204702}; })}; invoke(t204700, NM(505), SITE(129226), t204701, uint32_t(3)); }); });
(void)({ const Value t204705 = P15_86103; ({ const Value t204706[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t204707[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86098, undefined, t204707, uint32_t(1)); })}; invoke(t204705, NM(562), SITE(129227), t204706, uint32_t(2)); }); });
(void)({ const Value t204708 = P15_86103; ({ const Value t204709[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t204710[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_86098, undefined, t204710, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_86102))))}; invoke(t204708, NM(210), SITE(129228), t204709, uint32_t(3)); }); });
{ double e_86104 = 0.0;
for (; (e_86104 < 6.0); (e_86104 = (e_86104 + 1.0))) {
(void)({ const Value t204712 = P15_86103; ({ const Value t204713[] = {Value(((-1.7) + (e_86104 * 1.0))), Value(({ double t204716 = (9.9 + (1.5 * std::sin((((e_86104 + 0.5) / 6.0) * M_PI)))); (t204716 + (0.4 * num(({ const Value t204714 = T6_86097; ({ const Value t204715[] = {Value((20.0 + e_86104))}; invoke(t204714, NM(61), SITE(129229), t204715, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t204717 = T6_86097; ({ const Value t204718[] = {Value((30.0 + e_86104))}; invoke(t204717, NM(61), SITE(129230), t204718, uint32_t(1)); }); }))))), ({ const Value t204719[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_86098, undefined, t204719, uint32_t(1)); }), Value(false)}; invoke(t204712, NM(349), SITE(129231), t204713, uint32_t(5)); }); });
} }
(void)({ const Value t204720 = P15_86103; ({ const Value t204721[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t204722[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_86098, undefined, t204722, uint32_t(1)); }), Value(1.4)}; invoke(t204720, NM(210), SITE(129232), t204721, uint32_t(3)); }); });
(void)({ const Value t204723 = P15_86103; ({ const Value t204724[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t204725[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_86098, undefined, t204725, uint32_t(1)); })}; invoke(t204723, NM(476), SITE(129233), t204724, uint32_t(5)); }); });
(void)({ const Value t204726 = P15_86103; ({ const Value t204727[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t204728[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_86098, undefined, t204728, uint32_t(1)); })}; invoke(t204726, NM(562), SITE(129234), t204727, uint32_t(2)); }); });
if (less(({ const Value t204729 = T6_86097; ({ const Value t204730[] = {Value(1.0)}; invoke(t204729, NM(61), SITE(129235), t204730, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t204731 = K2_86095; ({ const Value t204732[] = {made(SHAPE(520), {TX(1614), Value((num(get(q2_86096, NM(103), SITE(129236))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t204734 = G.BIKES_3237; element(t204734, ({ double t204733 = Jmod(num(get(q2_86096, NM(495), SITE(129237))), 7.0); (t204733 + ((Jmod(num(get(q2_86096, NM(495), SITE(129238))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86096, NM(493), SITE(129239)), ({ const Value t204735[] = {K2_86095, q2_86096}; call(G.verge3_3278, undefined, t204735, uint32_t(2)); })}; invoke(t204731, NM(1596), SITE(129240), t204732, uint32_t(3)); }); });
}
if (less(get(L5_86099, NM(65), SITE(129241)), Value(0.01), 1)) {
{
(void)({ const Value t204736[] = {K2_86095, ({ const Value t204737 = P15_86103; ({ const Value t204738[] = {Value(0.55)}; invoke(t204737, NM(477), SITE(129242), t204738, uint32_t(1)); }); }), ({ const Value t204739 = P15_86103; ({ const Value t204740[] = {Value(1.3)}; invoke(t204739, NM(560), SITE(129243), t204740, uint32_t(1)); }); }), Value((1.9 * num(m3_86102))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L5_86099, NM(65), SITE(129244)))))}; call(G.glow3_3175, undefined, t204736, uint32_t(6)); });
(void)({ const Value t204741[] = {K2_86095, P15_86103, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_3234, undefined, t204741, uint32_t(6)); });
}
}
return undefined;
}
// tukrank 104924
Value w14182(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86159 = c[0]; Value q2_86160 = c[1]; Value T6_86161 = c[2]; 
double n3_86162 = (3.0 + double(i32((num(({ const Value t204895 = T6_86161; ({ const Value t204896[] = {Value(1.0)}; invoke(t204895, NM(61), SITE(129346), t204896, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_86163 = 0.0;
for (; (e_86163 < n3_86162); (e_86163 = (e_86163 + 1.0))) {
(void)({ const Value t204898 = K2_86159; ({ const Value t204899[] = {made(SHAPE(2095), {TX(175), ({ const Value t204900[] = {get(K2_86159, NM(500), SITE(129347)), get(q2_86160, NM(103), SITE(129348))}; call(G.tukAt_993, undefined, t204900, uint32_t(2)); }), ({ Value t204901 = get(q2_86160, NM(495), SITE(129349)); add(t204901, Value(e_86163)); }), ({ Value t204902 = get(q2_86160, NM(103), SITE(129350)); add(t204902, Value(((e_86163 - (n3_86162 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t204904 = listed({TX(13121), TX(13133), TX(13134), TX(13132), TX(13187)}); element(t204904, Jmod(double(i32(num(({ Value t204903 = get(q2_86160, NM(495), SITE(129351)); add(t204903, Value(e_86163)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86160, NM(493), SITE(129352)), ({ const Value t204905[] = {K2_86159, q2_86160}; call(G.verge3_3278, undefined, t204905, uint32_t(2)); })}; invoke(t204898, NM(1596), SITE(129353), t204899, uint32_t(3)); }); });
} }
(void)({ const Value t204906 = K2_86159; ({ const Value t204907[] = {Value(((num(get(q2_86160, NM(103), SITE(129354))) - (n3_86162 * 2.4)) - 1.0)), get(q2_86160, NM(493), SITE(129355)), ({ Obj* t204908 = object(4); copyInto(t204908, ({ const Value t204909 = K2_86159; ({ const Value t204910[] = {get(q2_86160, NM(495), SITE(129356))}; invoke(t204909, NM(631), SITE(129357), t204910, uint32_t(1)); }); })); t204908->put(NM(361), TX(1320)); t204908->put(NM(801), TX(1497)); t204908->put(NM(370), Value(1.0)); Value{t204908}; })}; invoke(t204906, NM(505), SITE(129358), t204907, uint32_t(3)); }); });
(void)({ const Value t204911 = K2_86159; ({ const Value t204912[] = {Value(((num(get(q2_86160, NM(103), SITE(129359))) - (n3_86162 * 2.4)) - 2.6)), get(q2_86160, NM(493), SITE(129360)), ({ Obj* t204913 = object(3); copyInto(t204913, ({ const Value t204914 = K2_86159; ({ const Value t204915[] = {add(get(q2_86160, NM(495), SITE(129361)), Value(1.0))}; invoke(t204914, NM(631), SITE(129362), t204915, uint32_t(1)); }); })); t204913->put(NM(361), TX(498)); t204913->put(NM(370), Value(1.0)); Value{t204913}; })}; invoke(t204911, NM(505), SITE(129363), t204912, uint32_t(3)); }); });
return undefined;
}
// function 105082
Value w14205(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86276 = c.fn->held_()[0]; const double G22_86278 = num(c.fn->held_()[1]);  Value j_86281 = c[0]; 
return listed({Value((num(({ Value t205115 = add(j_86281, Value(0.5)); add(t205115, Value((0.3 * (num(({ const Value t205114[] = {sd_86276, Value(2511.0), j_86281}; call(G.hash_268, undefined, t205114, uint32_t(3)); })) - 0.5)))); })) * G22_86278)), Value((2500.0 + (1300.0 * num(({ const Value t205116[] = {sd_86276, Value(2512.0), j_86281}; call(G.hash_268, undefined, t205116, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t205117[] = {sd_86276, Value(2513.0), j_86281}; call(G.hash_268, undefined, t205117, uint32_t(3)); })))))});
}
// strawhat 106230
Value w14282(const Call& c) { (void)c;     Value K2_86842 = c[0]; Value P15_86843 = c[1]; Value x_86844 = c[2]; Value y_86845 = c[3]; 

(void)({ const Value t206872 = P15_86843; ({ const Value t206873[] = {listed({listed({Value((num(x_86844) - 0.3)), y_86845}), listed({Value((num(x_86844) - 0.06)), add(y_86845, Value(0.26))}), listed({x_86844, add(y_86845, Value(0.4))}), listed({add(x_86844, Value(0.06)), add(y_86845, Value(0.26))}), listed({add(x_86844, Value(0.3)), y_86845})}), f14283(listed({Value(206.0), Value(176.0), Value(114.0)}), K2_86842)}; invoke(t206872, NM(562), SITE(130474), t206873, uint32_t(2)); }); });
(void)({ const Value t206874 = P15_86843; ({ const Value t206875[] = {x_86844, add(y_86845, Value(0.42)), Value(0.05), f14283(listed({Value(150.0), Value(116.0), Value(72.0)}), K2_86842), Value(false)}; invoke(t206874, NM(349), SITE(130475), t206875, uint32_t(5)); }); });
return undefined;
}
// griot 106399
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86976 = c[0]; Value q2_86977 = c[1]; Value T6_86978 = c[2]; 
Value P15_86979 = ({ const Value t207192[] = {K2_86976, get(T6_86978, NM(7), SITE(130703)), get(T6_86978, NM(8), SITE(130704)), get(T6_86978, NM(302), SITE(130705)), get(T6_86978, NM(190), SITE(130706))}; call(G.pen5_3174, undefined, t207192, uint32_t(5)); }); Value f3_86980 = get(T6_86978, NM(204), SITE(130707));
(void)({ const Value t207193 = K2_86976; ({ const Value t207194[] = {get(q2_86977, NM(103), SITE(130708)), get(q2_86977, NM(493), SITE(130709)), ({ Obj* t207195 = object(4); copyInto(t207195, ({ const Value t207196 = K2_86976; ({ const Value t207197[] = {get(q2_86977, NM(495), SITE(130710))}; invoke(t207196, NM(631), SITE(130711), t207197, uint32_t(1)); }); })); t207195->put(NM(361), TX(1320)); t207195->put(NM(801), TX(1497)); t207195->put(NM(370), Value(1.0)); Value{t207195}; })}; invoke(t207193, NM(505), SITE(130712), t207194, uint32_t(3)); }); });
(void)({ const Value t207198 = P15_86979; ({ const Value t207199[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t207200[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_86980, undefined, t207200, uint32_t(1)); })}; invoke(t207198, NM(349), SITE(130713), t207199, uint32_t(4)); }); });
(void)({ const Value t207201 = P15_86979; ({ const Value t207202[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t207203[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_86980, undefined, t207203, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_86978, NM(302), SITE(130714))))))}; invoke(t207201, NM(210), SITE(130715), t207202, uint32_t(3)); }); });
if (less(get(T6_86978, NM(302), SITE(130716)), Value(5.0), 1)) {
(void)({ const Value t207204 = P15_86979; ({ const Value t207205[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t207206 = K2_86976; ({ const Value t207207[] = {G.WHITE16_3285, Value(0.7)}; invoke(t207206, NM(555), SITE(130717), t207207, uint32_t(2)); }); }), Value(0.6)}; invoke(t207204, NM(210), SITE(130718), t207205, uint32_t(3)); }); });
}
{ double j_86981 = 0.0;
for (; (j_86981 < 4.0); (j_86981 = (j_86981 + 1.0))) {
(void)({ const Value t207209 = K2_86976; ({ const Value t207210[] = {({ Value t207211 = add(get(q2_86977, NM(103), SITE(130719)), Value(1.8)); add(t207211, Value((j_86981 * 0.7))); }), ({ Value t207212 = get(q2_86977, NM(493), SITE(130720)); add(t207212, Value((double(i32(j_86981) & i32(1.0)) * 0.5))); }), ({ Obj* t207213 = object(4); copyInto(t207213, ({ const Value t207214 = K2_86976; ({ const Value t207215[] = {({ Value t207216 = add(get(q2_86977, NM(495), SITE(130721)), Value(3.0)); add(t207216, Value(j_86981)); })}; invoke(t207214, NM(631), SITE(130722), t207215, uint32_t(1)); }); })); t207213->put(NM(152), Value((0.62 + (0.1 * Jmod(j_86981, 3.0))))); t207213->put(NM(370), Value((-1.0))); t207213->put(NM(361), ((std::sin(({ double t207217 = (num(get(K2_86976, NM(502), SITE(130723))) * 3.0); (t207217 + j_86981); })) > 0.2) ? TX(1413) : TX(500))); Value{t207213}; })}; invoke(t207209, NM(505), SITE(130724), t207210, uint32_t(3)); }); });
} }
return undefined;
}
// scarp 106542
Value w14331(const Call& c) { Globals& G = *now_; (void)c;     Value X_87131 = c[0]; Value z_87132 = c[1]; Value base11_87133 = c[2]; Value k_87134 = c[3]; Value sd_87135 = c[4]; 
Value n3_87136 = ({ const Value t207485[] = {sd_87135, k_87134, X_87131, z_87132}; call(G.roll3_3333, undefined, t207485, uint32_t(4)); }); Value side8_87137 = ({ const Value t207486[] = {Value((num(({ const Value t207487[] = {sd_87135, Value(610.0), Value((num(X_87131) / 2300.0))}; call(G.noise_269, undefined, t207487, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t207486, uint32_t(3)); }); double off3_87138 = Jmax(0.0, (num(z_87132) - 45.0)); Value near15_87139 = ({ Value t207488 = add(base11_87133, Value((Jmin(off3_87138, 620.0) * (less(side8_87137, Value(0.0), 1) ? (0.3 * num(side8_87137)) : (0.42 * num(side8_87137)))))); add(t207488, Value(((off3_87138 * 0.06) * num(n3_87136)))); });
if (less(z_87132, Value(700.0), 0)) {
return near15_87139;
}
double r4_87140 = (1.0 - std::fabs(num(({ const Value t207489[] = {sd_87135, k_87134, Value((num(X_87131) / ((num(z_87132) * 0.3) + 1500.0)))}; call(G.noise_269, undefined, t207489, uint32_t(3)); })))); double r22_87141 = (1.0 - std::fabs(num(({ const Value t207490[] = {sd_87135, add(k_87134, Value(40.0)), Value((num(X_87131) / ((num(z_87132) * 0.1) + 420.0)))}; call(G.noise_269, undefined, t207490, uint32_t(3)); })))); Value wall6_87142 = ({ const Value t207491[] = {sd_87135, add(k_87134, Value(300.0)), Value((num(X_87131) / ((num(z_87132) * 0.2) + 700.0)))}; call(G.noise_269, undefined, t207491, uint32_t(3)); }); Value top3_87143 = ({ const Value t207492[] = {Value(((760.0 + ((260.0 * r4_87140) * r4_87140)) + (90.0 * num(n3_87136)))), Value((((1500.0 + ((560.0 * r4_87140) * r4_87140)) + ((190.0 * r22_87141) * r22_87141)) + (210.0 * num(({ const Value t207493[] = {wall6_87142, Value(0.05), Value(0.13)}; call(G.ease_267, undefined, t207493, uint32_t(3)); }))))), ({ const Value t207494[] = {({ const Value t207495[] = {Value((num(({ const Value t207496[] = {sd_87135, Value(610.0), Value((num(X_87131) / (1900.0 + (num(z_87132) * 0.6))))}; call(G.noise_269, undefined, t207496, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t207495, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_267, undefined, t207494, uint32_t(3)); })}; call(G.mix3_265, undefined, t207492, uint32_t(3)); });
return ({ const Value t207497[] = {near15_87139, top3_87143, ({ const Value t207498[] = {Value(std::log(num(z_87132))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_267, undefined, t207498, uint32_t(3)); })}; call(G.mix3_265, undefined, t207497, uint32_t(3)); });
}
// soup 107845
Value w14389(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87247 = c[0]; 
const Value t207621 = S44_87247; needObject(t207621); Value P15_87248 = get(t207621, NM(876), SITE(130924)); Value mat5_87249 = get(t207621, NM(559), SITE(130925)); Value K2_87250 = get(t207621, NM(1195), SITE(130926));
(void)({ const Value t207622[] = {S44_87247, Value((-1.2)), ({ const Value t207623 = S44_87247; ({ const Value t207624[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t207623, NM(1128), SITE(130927), t207624, uint32_t(2)); }); }), made(SHAPE(303), {Value(2.5)})}; call(G.sunshade_7675, undefined, t207622, uint32_t(4)); });
(void)({ const Value t207625[] = {S44_87247, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_3361, undefined, t207625, uint32_t(4)); });
(void)({ const Value t207626 = P15_87248; ({ const Value t207627[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t207628 = K2_87250; ({ const Value t207629[] = {({ const Value t207630 = K2_87250; ({ const Value t207631[] = {({ const Value t207632 = get(K2_87250, NM(207), SITE(130928)); ({ const Value t207633[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t207632, NM(193), SITE(130929), t207633, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t207634 = (0.7 * num(get(S44_87247, NM(66), SITE(130930)))); (t207634 * num(get(S44_87247, NM(143), SITE(130931)))); }))}; invoke(t207630, NM(556), SITE(130932), t207631, uint32_t(3)); }); }), Value(0.7)}; invoke(t207628, NM(555), SITE(130933), t207629, uint32_t(2)); }); })}; invoke(t207626, NM(476), SITE(130934), t207627, uint32_t(5)); }); });
(void)({ const Value t207635 = P15_87248; ({ const Value t207636[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t207637[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_87249, undefined, t207637, uint32_t(1)); })}; invoke(t207635, NM(562), SITE(130935), t207636, uint32_t(2)); }); });
(void)({ const Value t207638 = S44_87247; ({ const Value t207639[] = {Value(function(w14390, "", 0, {S44_87247}, 2))}; invoke(t207638, NM(233), SITE(130936), t207639, uint32_t(1)); }); });
(void)f3050(S44_87247, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t207640 = S44_87247; ({ const Value t207641[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t207640, NM(1664), SITE(130937), t207641, uint32_t(3)); }); });
return undefined;
}
// function 108003
Value w14412(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87312 = c.fn->held_()[0]; const Value K2_87314 = c.fn->held_()[1]; const Value S44_87311 = c.fn->held_()[2]; const Value cane2_87315 = c.fn->held_()[3]; const Value mat5_87313 = c.fn->held_()[4];   
{ double e_87316 = 0.0;
for (; (e_87316 < 3.0); (e_87316 = (e_87316 + 1.0))) {
{
double x_87317 = ((-1.7) + (e_87316 * 1.4));
(void)({ const Value t207894 = P15_87312; ({ const Value t207895[] = {listed({listed({Value((x_87317 - 0.6)), Value(0.0)}), listed({Value((x_87317 - 0.56)), Value(0.42)}), listed({Value((x_87317 - 0.28)), Value(0.72)}), listed({Value((x_87317 + 0.28)), Value(0.72)}), listed({Value((x_87317 + 0.56)), Value(0.42)}), listed({Value((x_87317 + 0.6)), Value(0.0)})}), ({ const Value t207896 = K2_87314; ({ const Value t207897[] = {({ const Value t207898 = get(K2_87314, NM(207), SITE(131070)); ({ const Value t207899[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t207898, NM(193), SITE(131071), t207899, uint32_t(1)); }); }), Value(0.3)}; invoke(t207896, NM(555), SITE(131072), t207897, uint32_t(2)); }); })}; invoke(t207894, NM(562), SITE(131073), t207895, uint32_t(2)); }); });
(void)({ const Value t207900 = K2_87314; ({ const Value t207901[] = {TX(1482), Value((num(add(get(S44_87311, NM(477), SITE(131074)), Value(x_87317))) - 0.1)), get(S44_87311, NM(493), SITE(131075)), made(SHAPE(2047), {Value((truthy(double(i32(e_87316) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t207902 = (num(get(K2_87314, NM(502), SITE(131076))) * 1.6); (t207902 + (e_87316 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t207904 = listed({TX(13056), TX(488), TX(13216)}); element(t207904, Jmod(num(({ double t207903 = e_87316; add(Value(t207903), get(S44_87311, NM(495), SITE(131077))); })), 3.0)); })})}; invoke(t207900, NM(1152), SITE(131078), t207901, uint32_t(4)); }); });
(void)({ const Value t207905 = P15_87312; ({ const Value t207906[] = {({ const Value t207909 = ({ const Value t207907 = global(NM(122), SITE(131079)); ({ const Value t207908[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14413, "", 2, {Value(x_87317)}, 2))}; invoke(t207907, NM(123), SITE(131080), t207908, uint32_t(2)); }); }); ({ const Value t207910[] = {listed({listed({listed({Value((x_87317 - 0.58)), Value(0.3)}), listed({Value((x_87317 + 0.58)), Value(0.3)})})})}; invoke(t207909, NM(358), SITE(131081), t207910, uint32_t(1)); }); }), cane2_87315, Value(1.0)}; invoke(t207905, NM(210), SITE(131082), t207906, uint32_t(3)); }); });
}
} }
(void)({ const Value t207911 = P15_87312; ({ const Value t207912[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t207913[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_87313, undefined, t207913, uint32_t(1)); })}; invoke(t207911, NM(476), SITE(131083), t207912, uint32_t(5)); }); });
(void)({ const Value t207914[] = {K2_87314, add(get(S44_87311, NM(477), SITE(131084)), Value(2.7)), add(get(S44_87311, NM(493), SITE(131085)), Value(0.2)), Value(double(i32(num(get(S44_87311, NM(495), SITE(131086)))) & i32(4095.0))), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}; call(G.farmer_3227, undefined, t207914, uint32_t(5)); });
return undefined;
}
// N32 108301
Value w14459(const Call& c) { Globals& G = *now_; (void)c;     Value sd_87487 = c[0]; Value k_87488 = c[1]; Value X_87489 = c[2]; Value a2_87490 = c[3]; Value b_87491 = c[4]; Value c2_87492 = c[5]; 
return Value(({ double t208347 = ({ double t208345 = (num(({ const Value t208343[] = {sd_87487, k_87488, Value((num(X_87489) / num(a2_87490)))}; call(G.noise_269, undefined, t208343, uint32_t(3)); })) * 0.6); (t208345 + (num(({ const Value t208344[] = {sd_87487, add(k_87488, Value(40.0)), Value((num(X_87489) / num(b_87491)))}; call(G.noise_269, undefined, t208344, uint32_t(3)); })) * 0.27)); }); (t208347 + (num(({ const Value t208346[] = {sd_87487, add(k_87488, Value(80.0)), Value((num(X_87489) / num(c2_87492)))}; call(G.noise_269, undefined, t208346, uint32_t(3)); })) * 0.13)); }));
}
// baldcypress 109329
Value w14534(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208680[] = {Value(5.0), ({ const Value t208681[] = {G.baldcypress_3432}; call(G.mid3_3204, undefined, t208681, uint32_t(1)); })}; call(G.set7_3181, undefined, t208680, uint32_t(2)); });
}
// r4 110335
Value f14600(double e_88215, Value i_88202, Box* j_88208) { Globals& G = *now_; 
return ({ const Value t210314[] = {get(i_88202, NM(492), SITE(132469)), j_88208->v, Value(e_88215)}; call(G.hash_268, undefined, t210314, uint32_t(3)); });
}
// speedway 110435
Value w14607(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88293 = c[0]; Value i_88294 = c[1]; Value T6_88295 = c[2]; 
const Value t210528 = T6_88295; needObject(t210528); Value r4_88296 = get(t210528, NM(61), SITE(132581)); const Value t210529 = K2_88293; needObject(t210529); Value c2_88297 = get(t210529, NM(186), SITE(132582)); Value css12_88298 = get(t210529, NM(555), SITE(132583)); Value L5_88299 = get(t210529, NM(207), SITE(132584)); Value time_88300 = get(t210529, NM(502), SITE(132585)); Value P15_88301 = ({ const Value t210530[] = {K2_88293, i_88294, T6_88295}; call(G.begin_3421, undefined, t210530, uint32_t(3)); }); Value q2_88302 = ({ const Value t210531 = T6_88295; ({ const Value t210532[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t210531, NM(559), SITE(132586), t210532, uint32_t(1)); }); });
(void)({ const Value t210533 = P15_88301; ({ const Value t210534[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_88302}; invoke(t210533, NM(562), SITE(132587), t210534, uint32_t(2)); }); });
Value rows6_88303 = Value(array());
{ double e_88304 = 1.0;
for (; (e_88304 < 8.0); (e_88304 = (e_88304 + 1.0))) {
(void)({ const Value t210536 = rows6_88303; ({ const Value t210537[] = {listed({listed({Value(((-92.0) - (e_88304 * 0.5))), Value((e_88304 * 3.2))}), listed({Value((92.0 + (e_88304 * 0.5))), Value((e_88304 * 3.2))})})}; invoke(t210536, NM(2), SITE(132588), t210537, uint32_t(1)); }); });
} }
(void)({ const Value t210538 = P15_88301; ({ const Value t210539[] = {rows6_88303, ({ const Value t210540[] = {get(K2_88293, NM(49), SITE(132589)), Value(0.4)}; call(css12_88298, undefined, t210540, uint32_t(2)); }), Value(0.7)}; invoke(t210538, NM(210), SITE(132590), t210539, uint32_t(3)); }); });
if (less(get(P15_88301, NM(302), SITE(132591)), Value(0.4), 1)) {
{ double e_88305 = 0.0;
for (; (e_88305 < 130.0); (e_88305 = (e_88305 + 1.0))) {
{
(void)({ const Value t210545 = ({ const Value t210542 = T6_88295; ({ const Value t210543[] = {({ Value t210544 = G.SHADE_3417; element(t210544, Jmod(e_88305, 6.0)); })}; invoke(t210542, NM(559), SITE(132592), t210543, uint32_t(1)); }); }); set(c2_88297, NM(27), t210545, SITE(132593)); t210545; });
(void)({ const Value t210546 = c2_88297; ({ const Value t210547[] = {({ const Value t210548 = P15_88301; ({ const Value t210549[] = {Value(((-88.0) + (176.0 * num(({ const Value t210550[] = {Value(e_88305), Value(1.0)}; call(G.hash_268, undefined, t210550, uint32_t(2)); })))))}; invoke(t210548, NM(477), SITE(132594), t210549, uint32_t(1)); }); }), ({ const Value t210551 = P15_88301; ({ const Value t210552[] = {Value((2.0 + (21.0 * num(({ const Value t210553[] = {Value(e_88305), Value(2.0)}; call(G.hash_268, undefined, t210553, uint32_t(2)); })))))}; invoke(t210551, NM(560), SITE(132595), t210552, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t210546, NM(46), SITE(132596), t210547, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t210554 = P15_88301; ({ const Value t210555[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t210556 = T6_88295; ({ const Value t210557[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210556, NM(559), SITE(132597), t210557, uint32_t(1)); }); })}; invoke(t210554, NM(476), SITE(132598), t210555, uint32_t(5)); }); });
(void)({ const Value t210558 = P15_88301; ({ const Value t210559[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t210560[] = {K2_88293, ({ const Value t210561[] = {Value(1.0)}; call(r4_88296, undefined, t210561, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane7_3173, undefined, t210560, uint32_t(3)); }), Value(false)}; invoke(t210558, NM(476), SITE(132599), t210559, uint32_t(6)); }); });
(void)({ const Value t210562 = P15_88301; ({ const Value t210563[] = {TX(13388), Value(0.0), Value(34.0), Value(5.0), ({ const Value t210564[] = {({ const Value t210565 = K2_88293; ({ const Value t210566[] = {({ const Value t210567 = L5_88299; ({ const Value t210568[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t210567, NM(193), SITE(132600), t210568, uint32_t(1)); }); }), get(L5_88299, NM(104), SITE(132601)), Value(0.05)}; invoke(t210565, NM(556), SITE(132602), t210566, uint32_t(3)); }); })}; call(css12_88298, undefined, t210564, uint32_t(1)); })}; invoke(t210562, NM(39), SITE(132603), t210563, uint32_t(5)); }); });
for (Walk t210569(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t210569.next();) { Value x_88306 = t210569.now();
{
(void)({ const Value t210570 = P15_88301; ({ const Value t210571[] = {listed({listed({listed({x_88306, Value(26.0)}), listed({x_88306, Value(48.0)})})}), ({ const Value t210572 = T6_88295; ({ const Value t210573[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t210572, NM(559), SITE(132604), t210573, uint32_t(1)); }); }), Value(1.1)}; invoke(t210570, NM(210), SITE(132605), t210571, uint32_t(3)); }); });
(void)({ const Value t210574 = P15_88301; ({ const Value t210575[] = {Value((num(x_88306) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t210576 = T6_88295; ({ const Value t210577[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t210576, NM(559), SITE(132606), t210577, uint32_t(1)); }); })}; invoke(t210574, NM(476), SITE(132607), t210575, uint32_t(5)); }); });
if (less(get(L5_88299, NM(65), SITE(132608)), Value(0.02), 1)) {
{
(void)({ const Value t210578[] = {K2_88293, ({ const Value t210579 = P15_88301; ({ const Value t210580[] = {x_88306}; invoke(t210579, NM(477), SITE(132609), t210580, uint32_t(1)); }); }), ({ const Value t210581 = P15_88301; ({ const Value t210582[] = {Value(48.0)}; invoke(t210581, NM(560), SITE(132610), t210582, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_88301, NM(302), SITE(132611)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L5_88299, NM(65), SITE(132612)))))}; call(G.glow3_3175, undefined, t210578, uint32_t(6)); });
(void)({ const Value t210584 = ({ const Value t210583[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L5_88299, NM(65), SITE(132613))}; call(css12_88298, undefined, t210583, uint32_t(2)); }); set(c2_88297, NM(27), t210584, SITE(132614)); t210584; });
(void)({ const Value t210585 = c2_88297; ({ const Value t210586[] = {({ const Value t210587 = P15_88301; ({ const Value t210588[] = {Value((num(x_88306) - 3.6))}; invoke(t210587, NM(477), SITE(132615), t210588, uint32_t(1)); }); }), ({ const Value t210589 = P15_88301; ({ const Value t210590[] = {Value(49.4)}; invoke(t210589, NM(560), SITE(132616), t210590, uint32_t(1)); }); }), Value((7.2 * num(get(P15_88301, NM(302), SITE(132617))))), Value((1.8 * num(get(P15_88301, NM(302), SITE(132618)))))}; invoke(t210585, NM(46), SITE(132619), t210586, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t210591 = P15_88301; ({ const Value t210592[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t210593 = T6_88295; ({ const Value t210594[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210593, NM(559), SITE(132620), t210594, uint32_t(1)); }); })}; invoke(t210591, NM(476), SITE(132621), t210592, uint32_t(5)); }); });
{ double e_88307 = 0.0;
for (; (e_88307 < 7.0); (e_88307 = (e_88307 + 1.0))) {
{
double x_88308 = (Jmod(({ double t210601 = ({ double t210599 = ({ double t210597 = (num(time_88300) * (59.0 + (6.0 * num(({ const Value t210596[] = {Value(e_88307), Value(61.0)}; call(G.hash_268, undefined, t210596, uint32_t(2)); }))))); (t210597 + (e_88307 * 17.0)); }); (t210599 + (12.0 * num(({ const Value t210598[] = {Value(e_88307), Value(62.0)}; call(G.hash_268, undefined, t210598, uint32_t(2)); })))); }); (t210601 + (num(({ const Value t210600[] = {Value(3.0)}; call(r4_88296, undefined, t210600, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_88308) < 108.0)) {
(void)({ const Value t210602 = P15_88301; ({ const Value t210603[] = {listed({listed({Value((x_88308 - 2.4)), Value(3.4)}), listed({Value((x_88308 - 2.0)), Value(4.3)}), listed({Value((x_88308 - 0.6)), Value(5.0)}), listed({Value((x_88308 + 0.9)), Value(4.9)}), listed({Value((x_88308 + 2.4)), Value(4.2)}), listed({Value((x_88308 + 2.6)), Value(3.4)})}), ({ const Value t210604 = T6_88295; ({ const Value t210605[] = {({ Value t210606 = G.SHADE_3417; element(t210606, Jmod(e_88307, 6.0)); })}; invoke(t210604, NM(559), SITE(132622), t210605, uint32_t(1)); }); }), Value(false)}; invoke(t210602, NM(562), SITE(132623), t210603, uint32_t(3)); }); });
}
}
} }
{ double e_88309 = 0.0;
for (; (e_88309 < 8.0); (e_88309 = (e_88309 + 1.0))) {
{
double x_88310 = ((-90.0) + (e_88309 * 25.6));
(void)({ const Value t210608 = P15_88301; ({ const Value t210609[] = {listed({listed({listed({Value(x_88310), Value(33.0)}), listed({Value(x_88310), Value(38.0)})})}), ({ const Value t210610[] = {get(K2_88293, NM(49), SITE(132624)), Value(0.5)}; call(css12_88298, undefined, t210610, uint32_t(2)); }), Value(0.7)}; invoke(t210608, NM(210), SITE(132625), t210609, uint32_t(3)); }); });
(void)({ const Value t210611 = P15_88301; ({ const Value t210612[] = {listed({listed({Value(x_88310), Value(38.0)}), listed({Value((x_88310 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t210613 = (num(time_88300) * 4.0); (t210613 + e_88309); })))))}), listed({Value(x_88310), Value(35.6)})}), ({ const Value t210614 = T6_88295; ({ const Value t210615[] = {({ Value t210616 = G.SHADE_3417; element(t210616, Jmod(e_88309, 6.0)); })}; invoke(t210614, NM(559), SITE(132626), t210615, uint32_t(1)); }); }), Value(false)}; invoke(t210611, NM(562), SITE(132627), t210612, uint32_t(3)); }); });
}
} }
return undefined;
}
// deerherd 111025
Value w14667(const Call& c) { (void)c;     Value K2_88728 = c[0]; Value q2_88729 = c[1]; Value T6_88730 = c[2]; 
{ double j_88731 = 0.0;
for (; (j_88731 < 3.0); (j_88731 = (j_88731 + 1.0))) {
(void)({ const Value t211792 = K2_88728; ({ const Value t211793[] = {TX(2031), ({ Value t211794 = get(q2_88729, NM(103), SITE(133406)); add(t211794, Value((j_88731 * 4.0))); }), ({ Value t211795 = get(q2_88729, NM(493), SITE(133407)); add(t211795, Value((j_88731 * 2.0))); }), made(SHAPE(2126), {Value((less(({ const Value t211796 = T6_88730; ({ const Value t211797[] = {Value((4.0 + j_88731))}; invoke(t211796, NM(61), SITE(133408), t211797, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t211798 = (num(get(K2_88728, NM(502), SITE(133409))) * 0.3); (t211798 + (j_88731 * 2.0)); })) > 0.1) ? 1.0 : 0.0)), TX(13430)})}; invoke(t211792, NM(1152), SITE(133410), t211793, uint32_t(4)); }); });
} }
return undefined;
}
// S02 113353
Value w14842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89871 = c[0]; Value T6_89872 = c[1]; Value t215346 = c[2]; if (t215346.undef()) t215346 = Value(1.0); Value dir_89873 = t215346; 
(void)({ const double t215347 = 0.9; set(get(K2_89871, NM(186), SITE(135372)), NM(290), Value(t215347), SITE(135373)); t215347; });
return ({ const Value t215348[] = {K2_89871, get(T6_89872, NM(7), SITE(135374)), get(T6_89872, NM(8), SITE(135375)), get(T6_89872, NM(302), SITE(135376)), get(T6_89872, NM(190), SITE(135377)), dir_89873}; call(G.pen5_3174, undefined, t215348, uint32_t(6)); });
}
// function 114715
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value e_90344 = c[0]; 
return ({ const Value t216446 = ({ const Value t216445 = ({ const Value t216444[] = {e_90344}; call(G.night6_3560, undefined, t216444, uint32_t(1)); }); !truthy(t216445) ? t216445 : Value(less(get(e_90344, NM(614), SITE(136019)), Value(70.0), 1)); }); !truthy(t216446) ? t216446 : Value(less(get(e_90344, NM(614), SITE(136020)), Value(170.0), 0)); });
}
// species 114756
Value w14968(const Call& c) { (void)c;     Value r4_90345 = c[0]; 
return (less(r4_90345, Value(0.4), 0) ? listed({TX(2247), Value(6.0), Value(11.0)}) : (less(r4_90345, Value(0.66), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90345, Value(0.86), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)}))));
}
// spot2 115010
Value w14986(const Call& c) { (void)c;     Value w_90391 = c[0]; Value s2_90392 = c[1]; 
Value c2_90393 = ({ const Value t216496 = w_90391; ({ const Value t216497[] = {s2_90392}; invoke(t216496, NM(480), SITE(136076), t216497, uint32_t(1)); }); });
return ({ const Value t216505 = ({ const Value t216504 = ({ Value t216499; t216499 = ({ const Value t216500 = get(c2_90393, NM(176), SITE(136077)); if (t216500.none()) goto L216498; get(t216500, NM(3332), SITE(136078)); }); L216498: t216499; }); truthy(t216504) ? t216504 : ({ Value t216502; t216502 = ({ const Value t216503 = get(c2_90393, NM(1060), SITE(136079)); if (t216503.none()) goto L216501; get(t216503, NM(3332), SITE(136080)); }); L216501: t216502; }); }); truthy(t216505) ? t216505 : null; });
}
// drum 115645
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90668 = c[0]; Value w_90669 = c[1]; Value h4_90670 = c[2]; Value sd_90671 = c[3]; 
Value st6_90673 = ({ Value t216956 = G.METAL2_3632; element(t216956, Jmod(num(sd_90671), 3.0)); });
(void)({ const Value t216957 = B14_90668; ({ const Value t216958[] = {listed({listed({Value(((-num(w_90669)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_90669)) / 2.0)), Value((num(h4_90670) - 6.0))}), listed({Value(((-num(w_90669)) * 0.4)), h4_90670, Value(0.0), h4_90670}), listed({Value((num(w_90669) * 0.4)), h4_90670, Value((num(w_90669) / 2.0)), Value((num(h4_90670) - 6.0))}), listed({Value((num(w_90669) / 2.0)), Value(0.0)})}), st6_90673}; invoke(t216957, NM(562), SITE(136388), t216958, uint32_t(2)); }); });
(void)({ const Value t216959 = B14_90668; ({ const Value t216960[] = {Value((((-num(w_90669)) / 2.0) + 0.8)), Value(((num(w_90669) / 2.0) - 0.8)), Value(6.0), Value((num(h4_90670) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_90671, Value(0.66), (less(f15052(4.0, sd_90671), Value(0.3), 0) ? G.TEAL_3627 : G.WARM21_3624)}; invoke(t216959, NM(1730), SITE(136389), t216960, uint32_t(11)); }); });
(void)({ const Value t216961 = B14_90668; ({ const Value t216962[] = {Value(((-num(w_90669)) / 2.0)), Value(0.0), w_90669, Value((num(h4_90670) - 3.0)), Value(0.42)}; invoke(t216961, NM(15), SITE(136390), t216962, uint32_t(5)); }); });
{ double y_90675 = (18.0 + (14.0 * num(f15052(1.0, sd_90671))));
for (; ({ double t216965 = y_90675; (t216965 < (num(h4_90670) - 10.0)); }); (void)(y_90675 = ({ double t216963 = y_90675; (t216963 + (22.0 + (22.0 * num(f15052(double(i32(y_90675) | i32(0.0)), sd_90671))))); }))) {
{
double W9_90676 = (num(w_90669) * (1.24 + (0.3 * num(f15052(double(i32((y_90675 + 3.0)) | i32(0.0)), sd_90671)))));
(void)({ const Value t216966 = B14_90668; ({ const Value t216967[] = {listed({listed({Value(((-W9_90676) / 2.0)), Value(y_90675)}), listed({Value(((-W9_90676) * 0.4)), Value((y_90675 + 3.2))}), listed({Value((W9_90676 * 0.4)), Value((y_90675 + 3.2))}), listed({Value((W9_90676 / 2.0)), Value(y_90675)}), listed({Value((W9_90676 * 0.44)), Value((y_90675 - 1.6))}), listed({Value(((-W9_90676) * 0.44)), Value((y_90675 - 1.6))})}), element(G.STONE3_3631, 2.0)}; invoke(t216966, NM(562), SITE(136391), t216967, uint32_t(2)); }); });
(void)({ const Value t216968 = B14_90668; ({ const Value t216969[] = {Value(((-W9_90676) * 0.42)), Value((y_90675 + 0.7)), Value((W9_90676 * 0.84)), Value(1.3), ({ const Value t216970 = B14_90668; ({ const Value t216971[] = {G.WARM21_3624, Value(0.95), Value(0.3)}; invoke(t216970, NM(220), SITE(136392), t216971, uint32_t(3)); }); }), Value(0.0)}; invoke(t216968, NM(476), SITE(136393), t216969, uint32_t(6)); }); });
if (less(f15052(double(i32(y_90675) | i32(0.0)), sd_90671), Value(0.6), 0)) {
(void)({ const Value t216972 = B14_90668; ({ const Value t216973[] = {Value(((-W9_90676) * 0.4)), Value((y_90675 + 3.1)), Value((W9_90676 * 0.8)), Value(1.7), add(sd_90671, Value(double(i32(y_90675) | i32(0.0))))}; invoke(t216972, NM(97), SITE(136394), t216973, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t216974 = B14_90668; ({ const Value t216975[] = {listed({listed({Value(0.0), h4_90670}), listed({Value(0.0), add(h4_90670, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t216974, NM(49), SITE(136395), t216975, uint32_t(3)); }); });
return undefined;
}
// twin 115679
Value w15056(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90692 = c[0]; Value w_90693 = c[1]; Value h4_90694 = c[2]; Value sd_90695 = c[3]; 
Value st6_90697 = ({ Value t217012 = G.STONE3_3631; element(t217012, Jmod(num(add(sd_90695, Value(1.0))), 5.0)); }); double W9_90698 = (num(w_90693) * 0.36); double k_90699 = (0.78 + (0.18 * num(f15057(1.0, sd_90695))));
for (Walk t217013(listed({listed({Value(((-num(w_90693)) * 0.32)), h4_90694, st6_90697}), listed({Value((num(w_90693) * 0.32)), Value((num(h4_90694) * k_90699)), ({ const Value t217015[] = {st6_90697, element(G.METAL2_3632, 0.0), Value(0.4)}; call(G.mixc4_3623, undefined, t217015, uint32_t(3)); })})})); t217013.next();) { const Value t217014 = listOf(t217013.now()); Value x_90701 = element(t217014, 0.0); Value hh_90702 = element(t217014, 1.0); Value q2_90703 = element(t217014, 2.0);
{
(void)({ const Value t217016 = B14_90692; ({ const Value t217017[] = {Value((num(x_90701) - (W9_90698 / 2.0))), Value(0.0), Value(W9_90698), hh_90702, q2_90703}; invoke(t217016, NM(476), SITE(136412), t217017, uint32_t(5)); }); });
(void)({ const Value t217018 = B14_90692; ({ const Value t217019[] = {Value(((num(x_90701) - (W9_90698 / 2.0)) + 0.8)), Value((num(add(x_90701, Value((W9_90698 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_90702) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90695, Value(double(i32(num(x_90701)) | i32(0.0))))}; invoke(t217018, NM(1730), SITE(136413), t217019, uint32_t(9)); }); });
(void)({ const Value t217020 = B14_90692; ({ const Value t217021[] = {Value((num(x_90701) - (W9_90698 / 2.0))), Value(0.0), Value(W9_90698), hh_90702, Value(0.26)}; invoke(t217020, NM(15), SITE(136414), t217021, uint32_t(5)); }); });
(void)({ const Value t217022 = B14_90692; ({ const Value t217023[] = {Value((num(x_90701) - (W9_90698 / 2.0))), hh_90702, Value(W9_90698), Value(2.0), add(sd_90695, Value(4.0))}; invoke(t217022, NM(97), SITE(136415), t217023, uint32_t(5)); }); });
}
}
{ double y_90704 = (22.0 + (12.0 * num(f15057(2.0, sd_90695))));
for (; ({ double t217026 = y_90704; (t217026 < ((num(h4_90694) * k_90699) - 8.0)); }); (void)(y_90704 = ({ double t217024 = y_90704; (t217024 + (30.0 + (14.0 * num(f15057(double(i32(y_90704) | i32(0.0)), sd_90695))))); }))) {
{
(void)({ const Value t217027 = B14_90692; ({ const Value t217028[] = {Value(((-num(w_90693)) * 0.16)), Value(y_90704), Value((num(w_90693) * 0.32)), Value(4.0), element(G.STONE3_3631, 2.0)}; invoke(t217027, NM(476), SITE(136416), t217028, uint32_t(5)); }); });
(void)({ const Value t217029 = B14_90692; ({ const Value t217030[] = {Value(((-num(w_90693)) * 0.16)), Value((y_90704 + 1.0)), Value((num(w_90693) * 0.32)), Value(1.7), ({ const Value t217031 = B14_90692; ({ const Value t217032[] = {G.WARM21_3624, Value(0.95), Value(0.35)}; invoke(t217031, NM(220), SITE(136417), t217032, uint32_t(3)); }); }), Value(0.0)}; invoke(t217029, NM(476), SITE(136418), t217030, uint32_t(6)); }); });
(void)({ const Value t217033 = B14_90692; ({ const Value t217034[] = {Value(((-num(w_90693)) * 0.15)), Value((y_90704 + 4.0)), Value((num(w_90693) * 0.3)), Value(1.4), sd_90695}; invoke(t217033, NM(97), SITE(136419), t217034, uint32_t(5)); }); });
}
} }
return undefined;
}
// r4 115748
Value f15065(double q2_90752, Value sd_90745, Box* i_90747) { Globals& G = *now_; 
return ({ const Value t217119[] = {sd_90745, Value((9.0 + q2_90752)), i_90747->v}; call(G.hash_268, undefined, t217119, uint32_t(3)); });
}
// crates 116242
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91069 = c[0]; Value w_91070 = c[1]; Value h4_91071 = c[2]; Value sd_91072 = c[3]; 
{ double i_91073 = 0.0;
for (; (i_91073 < 5.0); (i_91073 = (i_91073 + 1.0))) {
{
double x_91074 = ({ double t217844 = ((-1.4) + (Jmod(i_91073, 3.0) * 0.95)); (t217844 + ((i_91073 > 2.0) ? 0.45 : 0.0)); }); double y_91075 = ((i_91073 > 2.0) ? 0.52 : 0.0);
(void)({ const Value t217845 = B14_91069; ({ const Value t217846[] = {Value(x_91074), Value(y_91075), Value(0.88), Value(0.5), listed({Value(170.0), Value(130.0), Value(88.0)})}; invoke(t217845, NM(476), SITE(136739), t217846, uint32_t(5)); }); });
{ double k_91076 = 0.0;
for (; (k_91076 < 4.0); (k_91076 = (k_91076 + 1.0))) {
(void)({ const Value t217848 = B14_91069; ({ const Value t217849[] = {Value(((x_91074 + 0.14) + (k_91076 * 0.2))), Value((y_91075 + 0.52)), Value(0.12), ({ const Value t217850[] = {B14_91069, ({ Value t217851 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)})}); element(t217851, double(i32(num(add(Value(i_91073), sd_91072))) & i32(3.0))); }), Value(0.8)}; call(G.dim3_3650, undefined, t217850, uint32_t(3)); })}; invoke(t217848, NM(349), SITE(136740), t217849, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// slide 116347
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91148 = c[0]; 
(void)({ const Value t218011 = E2_91148; ({ const Value t218012[] = {TX(1092), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t218011, NM(716), SITE(136841), t218012, uint32_t(5)); }); });
if (truthy(({ const bool t218013 = less(get(E2_91148, NM(1132), SITE(136842)), Value(0.3), 1); !t218013 ? Value(t218013) : get(E2_91148, NM(576), SITE(136843)); }))) {
{
double u_91149 = Jmod(num(({ double t218016 = (num(get(E2_91148, NM(174), SITE(136844))) / 6.0); add(Value(t218016), ({ const Value t218014 = E2_91148; ({ const Value t218015[] = {Value(4.0)}; invoke(t218014, NM(61), SITE(136845), t218015, uint32_t(1)); }); })); })), 1.0);
if ((u_91149 < 0.45)) {
{
double q2_91150 = Jpow(num(({ const Value t218017[] = {Value(u_91149), Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t218017, uint32_t(3)); })), 1.3);
(void)({ const Value t218018[] = {E2_91148, Value(1.0), ({ const Value t218019[] = {Value((-1.0)), Value(3.1), Value(q2_91150)}; call(G.mix3_265, undefined, t218019, uint32_t(3)); }), made(SHAPE(2150), {TX(1320), Value(1.0), ({ const Value t218020[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_91150 * 1.12)))}; call(G.mix3_265, undefined, t218020, uint32_t(3)); })})}; call(G.kid2_3670, undefined, t218018, uint32_t(4)); });
}
} else {
if ((u_91149 < 0.7)) {
(void)({ const Value t218021[] = {E2_91148, Value(1.0), Value(3.6), made(SHAPE(56), {TX(1236), Value((-1.0))})}; call(G.kid2_3670, undefined, t218021, uint32_t(4)); });
}
}
(void)({ const Value t218022[] = {E2_91148, Value(2.0), Value((-1.6)), made(SHAPE(2150), {TX(286), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_91149 - 0.5)))))})}; call(G.kid2_3670, undefined, t218022, uint32_t(4)); });
}
}
return undefined;
}
// mixc5 116711
Value w15172(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91271 = c[0]; Value b_91272 = c[1]; Value t_91273 = c[2]; 
return listed({({ const Value t218348[] = {element(a2_91271, 0.0), element(b_91272, 0.0), t_91273}; call(G.mix3_265, undefined, t218348, uint32_t(3)); }), ({ const Value t218349[] = {element(a2_91271, 1.0), element(b_91272, 1.0), t_91273}; call(G.mix3_265, undefined, t218349, uint32_t(3)); }), ({ const Value t218350[] = {element(a2_91271, 2.0), element(b_91272, 2.0), t_91273}; call(G.mix3_265, undefined, t218350, uint32_t(3)); })});
}
// function 120288
Value w15356(const Call& c) { (void)c;   const Value T6_92072 = c.fn->held_()[0];  Value q2_92076 = c[0]; 
return ({ const Value t220442 = T6_92072; ({ const Value t220443[] = {q2_92076}; invoke(t220442, NM(876), SITE(138316), t220443, uint32_t(1)); }); });
}
// function 120311
Value w15362(const Call& c) { (void)c;   const Value h4_92097 = c.fn->held_()[0]; const Value p_92099 = c.fn->held_()[1];  const Value t220506 = listOf(c[0]); Value x_92102 = element(t220506, 0.0); Value y_92103 = element(t220506, 1.0); Value i_92104 = c[1]; 
return listed({x_92102, add(y_92103, Value((num(h4_92097) * (0.86 + (0.14 * std::sin(({ double t220507 = (M_PI * num(i_92104)); (t220507 / (num(lengthOf(p_92099, SITE(138345))) - 1.0)); })))))))});
}
// behind5 120690
Value w15383(const Call& c) { (void)c;     Value K2_92172 = c[0]; 
(void)f3583(K2_92172);
(void)f3637(K2_92172);
return undefined;
}
// matOf 120806
Value w15385(const Call& c) { (void)c;     Value K2_92177 = c[0]; Value T6_92178 = c[1]; 
Value f3_92179 = Value(function(w15386, "f3", 1, {T6_92178}, 2));
(void)({ const Value t220589 = Value(function(w15387, "", 1, {K2_92177}, 2)); set(f3_92179, NM(1750), t220589, SITE(138427)); t220589; });
return f3_92179;
}
// hopper 121168
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92404 = c[0]; Value q2_92405 = c[1]; Value T6_92406 = c[2]; 
const Value t221213 = q2_92405; needObject(t221213); Value r4_92407 = get(t221213, NM(61), SITE(138777)); const Value t221218 = listOf(({ const Value t221214[] = {({ Value t221216 = get(K2_92404, NM(502), SITE(138778)); add(t221216, Value((300.0 * num(({ const Value t221215[] = {Value(1.0)}; call(r4_92407, undefined, t221215, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t221217[] = {Value(2.0)}; call(r4_92407, undefined, t221217, uint32_t(1)); })))))}; call(G.turn2_3841, undefined, t221214, uint32_t(3)); })); Value u_92408 = element(t221218, 0.0); Value dir_92409 = element(t221218, 1.0);
(void)({ const Value t221219[] = {K2_92404, add(get(q2_92405, NM(103), SITE(138779)), u_92408), get(q2_92405, NM(493), SITE(138780)), ({ Obj* t221220 = object(3); t221220->put(NM(370), dir_92409); t221220->put(NM(80), Value(((num(get(q2_92405, NM(495), SITE(138781))) * 7.0) + 1.0))); copyInto(t221220, ({ const Value t221221[] = {K2_92404, get(q2_92405, NM(103), SITE(138782)), ({ const Value t221222[] = {Value(3.0)}; call(r4_92407, undefined, t221222, uint32_t(1)); })}; call(G.leap2_3849, undefined, t221221, uint32_t(3)); })); Value{t221220}; })}; call(G.who_3848, undefined, t221219, uint32_t(4)); });
if (less(({ const Value t221223[] = {Value(4.0)}; call(r4_92407, undefined, t221223, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t221224[] = {K2_92404, Value(({ Value t221225 = add(get(q2_92405, NM(103), SITE(138783)), u_92408); (num(t221225) - (num(dir_92409) * 2.6)); })), get(q2_92405, NM(493), SITE(138784)), ({ Obj* t221226 = object(3); t221226->put(NM(370), dir_92409); t221226->put(NM(80), Value(((num(get(q2_92405, NM(495), SITE(138785))) * 7.0) + 2.0))); copyInto(t221226, ({ const Value t221227[] = {K2_92404, get(q2_92405, NM(103), SITE(138786)), add(({ const Value t221228[] = {Value(5.0)}; call(r4_92407, undefined, t221228, uint32_t(1)); }), Value(0.4))}; call(G.leap2_3849, undefined, t221227, uint32_t(3)); })); Value{t221226}; })}; call(G.who_3848, undefined, t221224, uint32_t(4)); });
}
(void)({ T6_92406; undefined; });
return undefined;
}
// golfer 121190
Value w15420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92431 = c[0]; Value q2_92432 = c[1]; Value T6_92433 = c[2]; 
const Value t221283 = K2_92431; needObject(t221283); Value c2_92434 = get(t221283, NM(186), SITE(138830)); Value time_92435 = get(t221283, NM(502), SITE(138831)); double C7_92436 = 17.0; double u_92437 = Jmod(num(add(time_92435, Value((40.0 * num(({ const Value t221284 = q2_92432; ({ const Value t221285[] = {Value(1.0)}; invoke(t221284, NM(61), SITE(138832), t221285, uint32_t(1)); }); })))))), C7_92436); Value a2_92438 = ((u_92437 < 1.6) ? Value(2.6) : ((u_92437 < 1.9) ? ({ const Value t221286[] = {Value(2.6), Value((-1.0)), Value(((u_92437 - 1.6) / 0.3))}; call(G.mix3_265, undefined, t221286, uint32_t(3)); }) : ((u_92437 < 4.0) ? Value((-1.0)) : ({ const Value t221287[] = {Value((-1.0)), Value(2.6), ({ const Value t221288[] = {Value(u_92437), Value(12.0), Value(14.0)}; call(G.ease_267, undefined, t221288, uint32_t(3)); })}; call(G.mix3_265, undefined, t221287, uint32_t(3)); })))); double dir_92439 = (less(({ const Value t221289 = q2_92432; ({ const Value t221290[] = {Value(2.0)}; invoke(t221289, NM(61), SITE(138833), t221290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t221291[] = {K2_92431, get(q2_92432, NM(103), SITE(138834)), get(q2_92432, NM(493), SITE(138835)), made(SHAPE(2117), {Value(dir_92439), TX(1784), listed({Value((0.42 * std::cos((num(a2_92438) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_92438) - 1.2)))))})})}; call(G.who_3848, undefined, t221291, uint32_t(4)); });
Value P15_92440 = ({ const Value t221292[] = {K2_92431, get(T6_92433, NM(7), SITE(138836)), get(T6_92433, NM(8), SITE(138837)), get(T6_92433, NM(302), SITE(138838)), get(T6_92433, NM(190), SITE(138839)), Value(dir_92439)}; call(G.pen5_3174, undefined, t221292, uint32_t(6)); }); Value h4_92441 = listed({Value((0.42 * std::cos((num(a2_92438) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_92438) - 1.2)))))}); Value e_92442 = (less(a2_92438, Value(0.0), 1) ? listed({Value((num(element(h4_92441, 0.0)) - 1.0)), add(element(h4_92441, 1.0), Value(0.5))}) : (((u_92437 < 1.9) || (u_92437 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_92441, 0.0), Value(0.9)), add(element(h4_92441, 1.0), Value(0.6))})));
(void)({ const Value t221293 = P15_92440; ({ const Value t221294[] = {listed({listed({h4_92441, (((u_92437 > 14.0) || (u_92437 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_92442)})}), null, Value(1.0)}; invoke(t221293, NM(210), SITE(138840), t221294, uint32_t(3)); }); });
(void)({ const Value t221297 = ({ const Value t221295 = K2_92431; ({ const Value t221296[] = {G.WHITE24_3828, Value(0.95)}; invoke(t221295, NM(555), SITE(138841), t221296, uint32_t(2)); }); }); set(c2_92434, NM(27), t221297, SITE(138842)); t221297; });
if (((u_92437 < 1.8) || (u_92437 > 13.4))) {
(void)({ const Value t221298 = c2_92434; ({ const Value t221299[] = {Value((num(({ const Value t221300 = P15_92440; ({ const Value t221301[] = {Value(0.72)}; invoke(t221300, NM(477), SITE(138843), t221301, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221302 = P15_92440; ({ const Value t221303[] = {Value(0.1)}; invoke(t221302, NM(560), SITE(138844), t221303, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221298, NM(46), SITE(138845), t221299, uint32_t(4)); }); });
} else {
{
double t_92443 = (u_92437 - 1.8); double x_92444 = (0.7 + (11.0 * t_92443)); double y_92445 = ((9.0 * t_92443) - ((0.81 * t_92443) * t_92443));
if ((y_92445 > 0.0)) {
(void)({ const Value t221304 = c2_92434; ({ const Value t221305[] = {Value((num(({ const Value t221306 = P15_92440; ({ const Value t221307[] = {Value(x_92444)}; invoke(t221306, NM(477), SITE(138846), t221307, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t221308 = P15_92440; ({ const Value t221309[] = {Value(y_92445)}; invoke(t221308, NM(560), SITE(138847), t221309, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t221304, NM(46), SITE(138848), t221305, uint32_t(4)); }); });
}
}
}
{
double y_92446 = ({ Value t221314 = ({ const Value t221310 = get(K2_92431, NM(104), SITE(138849)); ({ const Value t221311[] = {add(get(q2_92432, NM(103), SITE(138850)), Value((24.0 * dir_92439))), get(q2_92432, NM(493), SITE(138851))}; invoke(t221310, NM(81), SITE(138852), t221311, uint32_t(2)); }); }); (num(t221314) - num(({ const Value t221312 = get(K2_92431, NM(104), SITE(138853)); ({ const Value t221313[] = {get(q2_92432, NM(103), SITE(138854)), get(q2_92432, NM(493), SITE(138855))}; invoke(t221312, NM(81), SITE(138856), t221313, uint32_t(2)); }); }))); });
(void)({ const Value t221315 = P15_92440; ({ const Value t221316[] = {listed({listed({listed({Value(24.0), Value(y_92446)}), listed({Value(24.0), Value((y_92446 + 2.6))})})}), null, Value(1.0)}; invoke(t221315, NM(210), SITE(138857), t221316, uint32_t(3)); }); });
(void)({ const Value t221317 = P15_92440; ({ const Value t221318[] = {listed({listed({Value(24.0), Value((y_92446 + 2.6))}), listed({Value(25.4), Value((y_92446 + 2.2))}), listed({Value(24.0), Value((y_92446 + 1.8))})}), ({ const Value t221319 = T6_92433; ({ const Value t221320[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t221319, NM(204), SITE(138858), t221320, uint32_t(1)); }); })}; invoke(t221317, NM(562), SITE(138859), t221318, uint32_t(2)); }); });
}
return undefined;
}
// rocks 121418
Value w15436(const Call& c) { (void)c;     Value q2_92543 = c[0]; 
return ({ const Value t221608 = global(NM(50), SITE(139080)); ({ const Value t221609[] = {({ const Value t221610[] = {Value(6.0), Value(function(w15437, "", 1, {}, 2))}; call(q2_92543, undefined, t221610, uint32_t(2)); }), made(SHAPE(1016), {Value(true)})}; invoke(t221608, NM(55), SITE(139081), t221609, uint32_t(2)); }); });
}
// S18 121467
Value w15444(const Call& c) { (void)c;     Value u_92560 = c[0]; 
return Value(({ double t221619 = (num(u_92560) * num(u_92560)); (t221619 * (3.0 - (2.0 * num(u_92560)))); }));
}
// snow 121526
Value w15453(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 122755
Value w15567(const Call& c) { (void)c;     Value z_93205 = c[0]; 
return Value(double(i32(num(z_93205)) | i32(0.0)));
}
// setHall 123821
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value f3_93316 = c[0]; 
(void)(G.hall2_3998 = f3_93316);
return undefined;
}
// function 125178
Value w15662(const Call& c) { (void)c;   const double a2_93754 = num(c.fn->held_()[0]);  Value __93755 = c[0]; Value k_93756 = c[1]; 
return listed({listed({Value(a2_93754), Value((0.4 + (num(k_93756) * 0.42)))}), listed({Value((a2_93754 + 2.8)), Value((0.4 + (num(k_93756) * 0.42)))})});
}
// footbridge 125183
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93757 = c[0]; Value i_93758 = c[1]; Value T6_93759 = c[2]; 
Value P15_93760 = ({ const Value t223894[] = {K2_93757, T6_93759}; call(G.at10_4012, undefined, t223894, uint32_t(2)); }); Value q2_93761 = get(T6_93759, NM(559), SITE(140147)); double w_93762 = 46.0;
Value deck4_93764 = Value(array()); Value top3_93765 = Value(array()); Value l_93766 = Value(array());
{ double e_93768 = 0.0;
for (; (e_93768 <= 16.0); (e_93768 = (e_93768 + 1.0))) {
{
double u_93769 = (e_93768 / 16.0);
(void)({ const Value t223896 = deck4_93764; ({ const Value t223897[] = {listed({Value(((-w_93762) + ((2.0 * w_93762) * u_93769))), Value(f15664(u_93769, K2_93757))})}; invoke(t223896, NM(2), SITE(140148), t223897, uint32_t(1)); }); });
(void)({ const Value t223898 = top3_93765; ({ const Value t223899[] = {listed({Value(((-w_93762) + ((2.0 * w_93762) * u_93769))), Value((22.0 - (11.4 * std::sin((u_93769 * M_PI)))))})}; invoke(t223898, NM(2), SITE(140149), t223899, uint32_t(1)); }); });
(void)({ const Value t223900 = l_93766; ({ const Value t223901[] = {listed({element(deck4_93764, e_93768), element(top3_93765, e_93768)})}; invoke(t223900, NM(2), SITE(140150), t223901, uint32_t(1)); }); });
}
} }
for (Walk t223902(listed({Value((-w_93762)), Value(w_93762)})); t223902.next();) { Value a2_93770 = t223902.now();
{
(void)({ const Value t223903 = P15_93760; ({ const Value t223904[] = {Value((num(a2_93770) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t223905[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_93761, undefined, t223905, uint32_t(1)); })}; invoke(t223903, NM(476), SITE(140151), t223904, uint32_t(5)); }); });
(void)({ const Value t223906 = P15_93760; ({ const Value t223907[] = {listed({listed({Value((num(a2_93770) - ((14.0 * Jsign(num(a2_93770))) * (-1.0)))), Value((-8.0))}), listed({add(a2_93770, Value(((14.0 * Jsign(num(a2_93770))) * (-0.2)))), Value(13.0)}), listed({add(a2_93770, Value((Jsign(num(a2_93770)) * 26.0))), Value(18.0)}), listed({add(a2_93770, Value((Jsign(num(a2_93770)) * 30.0))), Value((-8.0))})}), ({ const Value t223908[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_93761, undefined, t223908, uint32_t(1)); })}; invoke(t223906, NM(562), SITE(140152), t223907, uint32_t(2)); }); });
(void)({ const Value t223909[] = {K2_93757, P15_93760, add(a2_93770, Value((Jsign(num(a2_93770)) * 12.0))), Value(13.0), TX(2477), Value(1.0), null, Value(12.0)}; call(G.grow2_3945, undefined, t223909, uint32_t(8)); });
(void)({ const Value t223910[] = {K2_93757, P15_93760, add(a2_93770, Value((Jsign(num(a2_93770)) * 20.0))), Value(17.0), TX(2387), Value(2.0), null, Value(14.0)}; call(G.grow2_3945, undefined, t223910, uint32_t(8)); });
}
}
(void)({ const Value t223911 = P15_93760; ({ const Value t223912[] = {l_93766, get(T6_93759, NM(49), SITE(140153)), Value(0.7)}; invoke(t223911, NM(210), SITE(140154), t223912, uint32_t(3)); }); });
(void)({ const Value t223913 = P15_93760; ({ const Value t223914[] = {listed({top3_93765}), ({ const Value t223915[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_93761, undefined, t223915, uint32_t(1)); }), Value(1.4)}; invoke(t223913, NM(210), SITE(140155), t223914, uint32_t(3)); }); });
(void)({ const Value t223916 = P15_93760; ({ const Value t223917[] = {listed({deck4_93764}), ({ const Value t223918[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_93761, undefined, t223918, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P15_93760, NM(302), SITE(140156))))))}; invoke(t223916, NM(210), SITE(140157), t223917, uint32_t(3)); }); });
if (less(get(get(K2_93757, NM(207), SITE(140158)), NM(576), SITE(140159)), Value(0.3), 1)) {
{ double e_93771 = 0.0;
for (; (e_93771 < 2.0); (e_93771 = (e_93771 + 1.0))) {
{
double u_93772 = Jmod(num(({ double t223923 = ({ double t223920 = (num(get(K2_93757, NM(502), SITE(140160))) * 0.012); (t223920 + (e_93771 * 0.37)); }); add(Value(t223923), ({ const Value t223921 = T6_93759; ({ const Value t223922[] = {Value(3.0)}; invoke(t223921, NM(61), SITE(140161), t223922, uint32_t(1)); }); })); })), 1.0); double x_93773 = ((-w_93762) + ((2.0 * w_93762) * u_93772)); Value k_93774 = ({ const Value t223924 = K2_93757; ({ const Value t223925[] = {({ Value t223926 = get(i_93758, NM(492), SITE(140162)); add(t223926, Value(e_93771)); })}; invoke(t223924, NM(631), SITE(140163), t223925, uint32_t(1)); }); }); double a2_93775 = Jmin(Jmin(1.0, (u_93772 * 12.0)), ((1.0 - u_93772) * 12.0));
(void)({ const Value t223927 = P15_93760; ({ const Value t223928[] = {listed({listed({listed({Value(x_93773), Value((f15664(u_93772, K2_93757) + 0.4))}), listed({Value(x_93773), Value((f15664(u_93772, K2_93757) + 1.6))})})}), ({ const Value t223929 = K2_93757; ({ const Value t223930[] = {({ const Value t223931 = K2_93757; ({ const Value t223932[] = {get(k_93774, NM(460), SITE(140164))}; invoke(t223931, NM(1594), SITE(140165), t223932, uint32_t(1)); }); }), Value(a2_93775)}; invoke(t223929, NM(555), SITE(140166), t223930, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P15_93760, NM(302), SITE(140167))))))}; invoke(t223927, NM(210), SITE(140168), t223928, uint32_t(3)); }); });
(void)({ const Value t223933 = P15_93760; ({ const Value t223934[] = {Value(x_93773), Value((f15664(u_93772, K2_93757) + 1.9)), Value(0.2), ({ const Value t223935 = K2_93757; ({ const Value t223936[] = {({ const Value t223937 = K2_93757; ({ const Value t223938[] = {get(k_93774, NM(283), SITE(140169))}; invoke(t223937, NM(1594), SITE(140170), t223938, uint32_t(1)); }); }), Value(a2_93775)}; invoke(t223935, NM(555), SITE(140171), t223936, uint32_t(2)); }); }), Value(false)}; invoke(t223933, NM(349), SITE(140172), t223934, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 126251
Value w15762(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94421 = c.fn->held_()[0]; const Value q2_94422 = c.fn->held_()[1]; const Value T6_94423 = c.fn->held_()[2];  Value X_94424 = c[0]; Value d_94425 = c[1]; Value u_94426 = c[2]; 
(void)({ const Value t225790 = K2_94421; ({ const Value t225791[] = {X_94424, get(q2_94422, NM(493), SITE(141139)), ({ Obj* t225792 = object(9); copyInto(t225792, ({ const Value t225793 = K2_94421; ({ const Value t225794[] = {get(q2_94422, NM(495), SITE(141140))}; invoke(t225793, NM(631), SITE(141141), t225794, uint32_t(1)); }); })); t225792->put(NM(152), Value(0.84)); t225792->put(NM(361), TX(501)); t225792->put(NM(496), ({ const Value t225795[] = {u_94426}; call(G.step3_4056, undefined, t225795, uint32_t(1)); })); t225792->put(NM(370), d_94425); t225792->put(NM(283), TX(13744)); t225792->put(NM(297), Value(2.0)); t225792->put(NM(469), TX(13745)); t225792->put(NM(460), ({ Value t225796 = listed({TX(13746), TX(13747), TX(13748)}); element(t225796, double(i32(Jmod(num(get(q2_94422, NM(495), SITE(141142))), 3.0)) | i32(0.0))); })); Value{t225792}; })}; invoke(t225790, NM(505), SITE(141143), t225791, uint32_t(3)); }); });
Value P15_94427 = ({ const Value t225797[] = {K2_94421, ({ const Value t225798 = K2_94421; ({ const Value t225799[] = {X_94424, get(q2_94422, NM(493), SITE(141144))}; invoke(t225798, NM(592), SITE(141145), t225799, uint32_t(2)); }); }), ({ const Value t225800 = K2_94421; ({ const Value t225801[] = {({ const Value t225802 = get(K2_94421, NM(500), SITE(141146)); ({ const Value t225803[] = {X_94424}; invoke(t225802, NM(42), SITE(141147), t225803, uint32_t(1)); }); }), get(q2_94422, NM(493), SITE(141148))}; invoke(t225800, NM(593), SITE(141149), t225801, uint32_t(2)); }); }), get(T6_94423, NM(302), SITE(141150)), get(T6_94423, NM(190), SITE(141151)), d_94425}; call(G.pen6_3895, undefined, t225797, uint32_t(6)); }); Value f3_94428 = ({ const Value t225804[] = {K2_94421}; call(G.near6_3171, undefined, t225804, uint32_t(1)); });
(void)({ const Value t225805 = P15_94427; ({ const Value t225806[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t225807[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_94428, undefined, t225807, uint32_t(1)); })}; invoke(t225805, NM(476), SITE(141152), t225806, uint32_t(5)); }); });
(void)({ const Value t225808 = P15_94427; ({ const Value t225809[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t225810[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_94428, undefined, t225810, uint32_t(1)); }), Value(1.0)}; invoke(t225808, NM(210), SITE(141153), t225809, uint32_t(3)); }); });
(void)({ const Value t225811 = P15_94427; ({ const Value t225812[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t225813[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94428, undefined, t225813, uint32_t(1)); }), Value(false)}; invoke(t225811, NM(349), SITE(141154), t225812, uint32_t(5)); }); });
(void)({ const Value t225814 = P15_94427; ({ const Value t225815[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t225816[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94428, undefined, t225816, uint32_t(1)); }), Value(false)}; invoke(t225814, NM(349), SITE(141155), t225815, uint32_t(5)); }); });
return undefined;
}
// jogger 126700
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94755 = c[0]; Value q2_94756 = c[1]; Value T6_94757 = c[2]; 
(void)({ const Value t226846[] = {K2_94755, get(q2_94756, NM(103), SITE(141760)), get(q2_94756, NM(493), SITE(141761)), get(q2_94756, NM(495), SITE(141762)), Value(80.0), Value(2.9), Value(object()), Value(function(w15808, "", 3, {K2_94755, q2_94756}, 2))}; call(G.goes_4016, undefined, t226846, uint32_t(8)); });
return undefined;
}
// day16 127509
Value w15882(const Call& c) { (void)c;     Value e_95176 = c[0]; 
return Value(less(get(e_95176, NM(65), SITE(142371)), Value(0.6), 0));
}
// fair4 127511
Value w15884(const Call& c) { Globals& G = *now_; (void)c;     Value e_95178 = c[0]; 
return ({ const Value t227943 = ({ const Value t227942[] = {e_95178}; call(G.day16_4094, undefined, t227942, uint32_t(1)); }); !truthy(t227943) ? t227943 : Value(less(get(get(e_95178, NM(501), SITE(142373)), NM(489), SITE(142374)), Value(0.15), 0)); });
}
// face 128444
Value w15947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95410 = c[0]; Value d_95411 = c[1]; 
Value w_95412 = ({ const Value t228413[] = {d_95411}; call(G.reach6_4140, undefined, t228413, uint32_t(1)); });
if (less(w_95412, Value(1.0), 0)) {
return get(({ const Value t228414 = self; ({ const Value t228415[] = {s2_95410, G.P210_4145}; invoke(t228414, NM(81), SITE(142613), t228415, uint32_t(2)); }); }), NM(60), SITE(142614));
}
return Value(({ Value t228424 = ({ double t228423 = ({ Value t228420 = ({ const Value t228416 = self; ({ const Value t228417[] = {add(s2_95410, w_95412)}; invoke(t228416, NM(2336), SITE(142615), t228417, uint32_t(1)); }); }); (num(t228420) - (2.0 * num(({ const Value t228418 = self; ({ const Value t228419[] = {s2_95410}; invoke(t228418, NM(2336), SITE(142616), t228419, uint32_t(1)); }); })))); }); add(Value(t228423), ({ const Value t228421 = self; ({ const Value t228422[] = {Value((num(s2_95410) - num(w_95412)))}; invoke(t228421, NM(2336), SITE(142617), t228422, uint32_t(1)); }); })); }); (num(t228424) / (num(w_95412) * num(w_95412))); }));
}
// function 129427
Value w16037(const Call& c) { Globals& G = *now_; (void)c;   const double turn8_95790 = num(c.fn->held_()[0]);  Value z_95791 = c[0]; 
return Value((less(z_95791, Value(60.0), 1) ? (((turn8_95790 * 9.0) * std::sin((std::log(num(z_95791)) * 3.4))) * num(({ const Value t229005[] = {z_95791, Value(60.0), Value(140.0)}; call(G.ease_267, undefined, t229005, uint32_t(3)); }))) : 0.0));
}
// bedOf 129540
Value w16042(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95805 = c[0]; Value C7_95806 = c[1]; 
Value R6_95807 = ({ const Value t229024 = get(C7_95806, NM(619), SITE(143134)); truthy(t229024) ? t229024 : G.STONE4_4192; });
return ((equal(get(get(get(sc_95805, NM(4), SITE(143138)), NM(104), SITE(143139)), NM(80), SITE(143140)), TX(48)) && !truthy(get(sc_95805, NM(606), SITE(143141)))) ? ({ const Value t229025[] = {({ const Value t229026[] = {get(C7_95806, NM(186), SITE(143135)), Value(0.87)}; call(G.dim5_4191, undefined, t229026, uint32_t(2)); }), R6_95807, Value((0.85 * num(({ const Value t229027[] = {Value(({ Value t229028 = element(get(C7_95806, NM(186), SITE(143136)), 0.0); (num(t229028) / Jmax(1.0, num(element(get(C7_95806, NM(186), SITE(143137)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t229027, uint32_t(3)); }))))}; call(G.mixc7_4190, undefined, t229025, uint32_t(3)); }) : R6_95807);
}
// near9 131348
Value w16150(const Call& c) { Globals& G = *now_; (void)c;     Value w_96413 = c[0]; Value X_96414 = c[1]; 
if (truthy(({ const bool t229866 = !equal(get(get(w_96413, NM(104), SITE(143575)), NM(80), SITE(143576)), TX(56)); t229866 ? Value(t229866) : get(w_96413, NM(482), SITE(143577)); }))) {
return G.NONE5_4313;
}
Value m3_96415 = ({ const Value t229867 = G.M4_4312; ({ const Value t229868[] = {w_96413}; invoke(t229867, NM(75), SITE(143578), t229868, uint32_t(1)); }); });
if (!truthy(m3_96415)) {
(void)({ const Value t229869 = G.M4_4312; ({ const Value t229870[] = {w_96413, (m3_96415 = construct(global(NM(679), SITE(143579)), nullptr, uint32_t(0)))}; invoke(t229869, NM(76), SITE(143580), t229870, uint32_t(2)); }); });
}
double k_96416 = std::floor((num(X_96414) / G.CELL12_4305));
Value l_96417 = ({ const Value t229871 = m3_96415; ({ const Value t229872[] = {Value(k_96416)}; invoke(t229871, NM(75), SITE(143581), t229872, uint32_t(1)); }); });
if (!truthy(l_96417)) {
{
if (less(get(m3_96415, NM(111), SITE(143582)), Value(400.0), 1)) {
(void)({ const Value t229873 = m3_96415; invoke(t229873, NM(530), SITE(143583), nullptr, uint32_t(0)); });
}
(void)({ const Value t229874 = m3_96415; ({ const Value t229875[] = {Value(k_96416), (l_96417 = ({ const Value t229876 = w_96413; ({ const Value t229877[] = {Value((({ double t229878 = (k_96416 * G.CELL12_4305); (t229878 - G.REACH6_4306); }) - 2.0)), Value((({ double t229879 = ((k_96416 + 1.0) * G.CELL12_4305); (t229879 + G.REACH6_4306); }) + 2.0)), TX(62)}; invoke(t229876, NM(100), SITE(143584), t229877, uint32_t(3)); }); }))}; invoke(t229874, NM(76), SITE(143585), t229875, uint32_t(2)); }); });
}
}
return l_96417;
}
// constructor 132637
Value w16219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_96811 = c[0]; Value s2_96812 = c[1]; Value site_96813 = c[2]; 
(void)({ const Value t230378 = n3_96811; set(self, NM(126), t230378, SITE(143933)); t230378; });
(void)({ const Value t230379 = s2_96812; set(self, NM(103), t230379, SITE(143934)); t230379; });
(void)({ const Value t230380 = site_96813; set(self, NM(1902), t230380, SITE(143935)); t230380; });
(void)({ const double t230381 = ((num(n3_96811) * G.G13_4377) + 4.0); set(self, NM(477), Value(t230381), SITE(143936)); t230381; });
(void)({ const Value t230382 = Value(array()); set(self, NM(116), t230382, SITE(143937)); t230382; });
(void)({ const Value t230383 = Value(array()); set(self, NM(505), t230383, SITE(143938)); t230383; });
(void)({ const Value t230384 = Value(array()); set(self, NM(197), t230384, SITE(143939)); t230384; });
(void)({ const Value t230385 = Value(array()); set(self, NM(1919), t230385, SITE(143940)); t230385; });
(void)({ const double t230386 = 0.0; set(self, NM(495), Value(t230386), SITE(143941)); t230386; });
(void)({ const Value t230387 = listed({add(get(self, NM(477), SITE(143942)), Value(12.0)), Value(0.0)}); set(self, NM(127), t230387, SITE(143943)); t230387; });
return self;
}
// straw 133386
Value w16297(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97406 = c[0]; Value a2_97407 = c[1]; Value b_97408 = c[2]; 
{ double X_97409 = (std::ceil((num(a2_97407) / 1.1)) * 1.1);
for (; less(Value(X_97409), b_97408, 0); (void)(X_97409 = (X_97409 + 1.1))) {
for (Walk t231553(listed({Value(0.0), Value(0.46)})); t231553.next();) { Value y_97410 = t231553.now();
{
double e_97411 = (truthy(y_97410) ? 0.5 : 0.0); Value c2_97412 = ({ const Value t231554[] = {get(G.C2_4379, NM(3397), SITE(144491)), Value((0.84 + (0.26 * num(({ const Value t231555[] = {Value(79.0), Value(Jround((X_97409 * 10.0))), add(get(K2_97406, NM(103), SITE(144492)), Value(2.0)), y_97410}; call(G.hash_268, undefined, t231555, uint32_t(4)); })))))}; call(G.dim10_4378, undefined, t231554, uint32_t(2)); });
(void)({ const Value t231556 = K2_97406; ({ const Value t231557[] = {Value((X_97409 + e_97411)), Value(((X_97409 + e_97411) + 1.06)), y_97410, add(y_97410, Value(0.44)), Value(0.06), ({ const Value t231558[] = {c2_97412, Value(0.9)}; call(G.dim10_4378, undefined, t231558, uint32_t(2)); })}; invoke(t231556, NM(621), SITE(144493), t231557, uint32_t(6)); }); });
(void)({ const Value t231559 = K2_97406; ({ const Value t231560[] = {Value((X_97409 + e_97411)), Value(((X_97409 + e_97411) + 1.06)), Value(0.06), Value(0.52), add(y_97410, Value(0.44)), add(y_97410, Value(0.44)), ({ const Value t231561[] = {c2_97412, Value(1.1)}; call(G.dim10_4378, undefined, t231561, uint32_t(2)); })}; invoke(t231559, NM(700), SITE(144494), t231560, uint32_t(7)); }); });
for (Walk t231562(listed({Value(0.12), Value(0.3)})); t231562.next();) { Value q2_97413 = t231562.now();
(void)({ const Value t231563 = K2_97406; ({ const Value t231564[] = {Value((X_97409 + e_97411)), Value(((X_97409 + e_97411) + 1.06)), add(y_97410, q2_97413), add(add(y_97410, q2_97413), Value(0.025)), Value(0.05), ({ const Value t231565[] = {c2_97412, Value(0.66)}; call(G.dim10_4378, undefined, t231565, uint32_t(2)); })}; invoke(t231563, NM(621), SITE(144495), t231564, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// P15 135685
Value f16439(Value L5_98084, Value col_98085, double al_98086, Value c2_98073, double k_98078) { 
(void)({ const double t233469 = al_98086; set(c2_98073, NM(30), Value(t233469), SITE(145527)); t233469; });
(void)({ const Value t233470 = col_98085; set(c2_98073, NM(27), t233470, SITE(145528)); t233470; });
(void)({ const Value t233471 = c2_98073; invoke(t233471, NM(119), SITE(145529), nullptr, uint32_t(0)); });
for (Walk t233472(L5_98084); t233472.next();) { Value o_98087 = t233472.now();
{
(void)({ const Value t233473 = o_98087; ({ const Value t233474[] = {Value(function(w16440, "", 2, {c2_98073, Value(k_98078)}, 2))}; invoke(t233473, NM(21), SITE(145530), t233474, uint32_t(1)); }); });
(void)({ const Value t233475 = c2_98073; invoke(t233475, NM(277), SITE(145531), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233476 = c2_98073; invoke(t233476, NM(204), SITE(145532), nullptr, uint32_t(0)); });
(void)({ const double t233477 = 1.0; set(c2_98073, NM(30), Value(t233477), SITE(145533)); t233477; });
return undefined;
}
// narrow 135900
Value w16469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98267 = c[0]; 
if (truthy(({ const Value t233825 = ({ const Value t233824[] = {get(self, NM(4), SITE(145788)), Value((num(s2_98267) - 2.0)), add(s2_98267, Value(2.0))}; call(G.locksNear_3590, undefined, t233824, uint32_t(3)); }); ({ const Value t233826[] = {Value(function(w16470, "", 1, {s2_98267}, 2))}; invoke(t233825, NM(73), SITE(145789), t233826, uint32_t(1)); }); }))) {
return Value(true);
}
Value t_98268 = get(({ const Value t233827 = get(self, NM(4), SITE(145790)); ({ const Value t233828[] = {s2_98267}; invoke(t233827, NM(480), SITE(145791), t233828, uint32_t(1)); }); }), NM(176), SITE(145792));
return ({ const bool t233835 = (((!!truthy(t_98268) && less(s2_98267, get(t_98268, NM(103), SITE(145793)), 1)) && less(s2_98267, get(t_98268, NM(101), SITE(145794)), 0)) && !truthy(({ const Value t233829 = get(t_98268, NM(102), SITE(145795)); ({ const Value t233830[] = {Value(function(w16471, "", 1, {s2_98267}, 2))}; invoke(t233829, NM(73), SITE(145796), t233830, uint32_t(1)); }); }))); t233835 ? Value(t233835) : ({ const Value t233833 = ({ const Value t233831 = get(self, NM(4), SITE(145797)); ({ const Value t233832[] = {Value((num(s2_98267) - 1.0)), add(s2_98267, Value(1.0)), TX(61)}; invoke(t233831, NM(100), SITE(145798), t233832, uint32_t(3)); }); }); ({ const Value t233834[] = {Value(function(w16472, "", 1, {s2_98267}, 2))}; invoke(t233833, NM(73), SITE(145799), t233834, uint32_t(1)); }); }); });
}
// function 136290
Value w16562(const Call& c) { (void)c;   const Value L5_98710 = c.fn->held_()[0]; const Value pt_98712 = c.fn->held_()[1]; const Value f3_98748 = c.fn->held_()[2]; const Value c2_98749 = c.fn->held_()[3];  Value A3_98750 = c[0]; Value B14_98751 = c[1]; Value C7_98752 = c[2]; Value D11_98753 = c[3]; 
return ({ const Value t234576 = L5_98710; ({ const Value t234577[] = {({ Arr* t234578 = array(2); t234578->push(f3_98748); spread(t234578, A3_98750); const Value t234578r = call(pt_98712, undefined, t234578->a, uint32_t(t234578->n)); keep(t234578); t234578r; }), ({ Arr* t234579 = array(2); t234579->push(f3_98748); spread(t234579, B14_98751); const Value t234579r = call(pt_98712, undefined, t234579->a, uint32_t(t234579->n)); keep(t234579); t234579r; }), ({ Arr* t234580 = array(2); t234580->push(f3_98748); spread(t234580, C7_98752); const Value t234580r = call(pt_98712, undefined, t234580->a, uint32_t(t234580->n)); keep(t234580); t234580r; }), ({ Arr* t234581 = array(2); t234581->push(f3_98748); spread(t234581, D11_98753); const Value t234581r = call(pt_98712, undefined, t234581->a, uint32_t(t234581->n)); keep(t234581); t234581r; }), c2_98749, Value(18.0)}; invoke(t234576, NM(1749), SITE(146206), t234577, uint32_t(6)); }); });
}
// pools 136599
Value w16663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99219 = c[0]; Value h4_99220 = c[1]; Value Q6_99221 = c[2]; Value l_99222 = c[3]; const Value t235152 = c[4]; needObject(t235152); Value z_99223 = get(t235152, NM(493), SITE(146564)); Value a2_99224 = c[5]; Value b_99225 = c[6]; 
double G22_99226 = 90.0; const Value t235153 = k_99219; needObject(t235153); Value L5_99227 = get(t235153, NM(207), SITE(146565)); Value F6_99228 = get(t235153, NM(586), SITE(146566)); Value pt_99229 = get(t235153, NM(3428), SITE(146567)); Value x02_99230 = (less(get(Q6_99221, NM(271), SITE(146570)), Value(0.0), 0) ? a2_99224 : Value((num(({ Value t235154 = get(h4_99220, NM(60), SITE(146568)); add(t235154, get(h4_99220, NM(129), SITE(146569))); })) - num(b_99225)))); Value x12_99231 = (less(get(Q6_99221, NM(271), SITE(146573)), Value(0.0), 0) ? b_99225 : Value((num(({ Value t235155 = get(h4_99220, NM(60), SITE(146571)); add(t235155, get(h4_99220, NM(129), SITE(146572))); })) - num(a2_99224))));
{ double i_99232 = std::floor((num(x02_99230) / G22_99226));
for (; ({ double t235157 = i_99232; (t235157 <= std::ceil((num(x12_99231) / G22_99226))); }); (i_99232 = (i_99232 + 1.0))) {
{
if (less(({ const Value t235158[] = {get(Q6_99221, NM(492), SITE(146574)), Value(7660.0), Value(i_99232)}; call(G.hash_268, undefined, t235158, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_99233 = ((i_99232 + 0.5) * G22_99226); double wd_99234 = (16.0 + (12.0 * num(({ const Value t235159[] = {get(Q6_99221, NM(492), SITE(146575)), Value(7661.0), Value(i_99232)}; call(G.hash_268, undefined, t235159, uint32_t(3)); }))));
if ((((less(Value(X_99233), x02_99230, 0) || less(Value(X_99233), x12_99231, 3)) || less(Value((X_99233 - wd_99234)), ({ const Value t235160 = Q6_99221; ({ const Value t235161[] = {z_99223}; invoke(t235160, NM(60), SITE(146576), t235161, uint32_t(1)); }); }), 0)) || less(Value((X_99233 + wd_99234)), ({ const Value t235162 = Q6_99221; ({ const Value t235163[] = {z_99223}; invoke(t235162, NM(129), SITE(146577), t235163, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_99235 = ({ Value t235164 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t235164, Jmod(std::fabs(i_99232), 3.0)); }); Value s2_99236 = ({ const Value t235165 = Q6_99221; ({ const Value t235166[] = {Value(X_99233)}; invoke(t235165, NM(103), SITE(146578), t235166, uint32_t(1)); }); }); Value f3_99237 = ({ const Value t235167[] = {s2_99236}; call(F6_99228, undefined, t235167, uint32_t(1)); }); Value o_99238 = ({ const Value t235168 = self; ({ const Value t235169[] = {get(Q6_99221, NM(271), SITE(146579)), f3_99237, z_99223}; invoke(t235168, NM(677), SITE(146580), t235169, uint32_t(3)); }); }); Value c2_99240 = f16664(Value(0.0), 0.0, (-0.22), pt_99229, f3_99237, o_99238);
{ double e_99246 = 0.0;
for (; (e_99246 < 18.0); (e_99246 = (e_99246 + 1.0))) {
{
double p_99247 = ((e_99246 / 18.0) * 6.2832); double q2_99248 = (((e_99246 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t235171 = L5_99227; ({ const Value t235172[] = {c2_99240, f16664(Value(p_99247), wd_99234, (-0.22), pt_99229, f3_99237, o_99238), f16664(Value(q2_99248), wd_99234, (-0.22), pt_99229, f3_99237, o_99238), c2_99240, ({ const Value t235173[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99235, Value(0.42)}; call(G.mixc11_4475, undefined, t235173, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t235174[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99235, Value(0.3)}; call(G.mixc11_4475, undefined, t235174, uint32_t(3)); })}; invoke(t235171, NM(1749), SITE(146581), t235172, uint32_t(11)); }); });
(void)({ const Value t235175 = L5_99227; ({ const Value t235176[] = {f16664(Value(p_99247), wd_99234, (-0.2), pt_99229, f3_99237, o_99238), f16664(Value(q2_99248), wd_99234, (-0.2), pt_99229, f3_99237, o_99238), f16664(Value(q2_99248), (wd_99234 + 0.8), (-0.1), pt_99229, f3_99237, o_99238), f16664(Value(p_99247), (wd_99234 + 0.8), (-0.1), pt_99229, f3_99237, o_99238), ({ const Value t235177[] = {col_99235, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc11_4475, undefined, t235177, uint32_t(3)); }), Value(2.0)}; invoke(t235175, NM(1749), SITE(146582), t235176, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(211), SITE(146583)))) {
for (Walk t235178(listed({Value(0.0), Value(1.57)})); t235178.next();) { Value e_99249 = t235178.now();
(void)({ const Value t235179 = self; ({ const Value t235180[] = {f16664(e_99249, wd_99234, 0.0, pt_99229, f3_99237, o_99238), f16664(add(e_99249, Value(3.1416)), wd_99234, 0.0, pt_99229, f3_99237, o_99238), f16664(add(e_99249, Value(3.1416)), (wd_99234 * 0.8), 9.0, pt_99229, f3_99237, o_99238), f16664(e_99249, (wd_99234 * 0.8), 9.0, pt_99229, f3_99237, o_99238), col_99235, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t235179, NM(1052), SITE(146584), t235180, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// drop 136759
Value w16689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(174), SITE(146753)))) {
(void)({ const Value t235370 = get(get(self, NM(1416), SITE(146754)), NM(522), SITE(146755)); ({ const Value t235371[] = {get(self, NM(174), SITE(146756))}; invoke(t235370, NM(1135), SITE(146757), t235371, uint32_t(1)); }); });
}
(void)({ const Value t235372 = null; set(self, NM(174), t235372, SITE(146758)); t235372; });
return undefined;
}
// w 137025
double f16727(Value m3_99593, double u0_99588, double u1_99589) { 
return (u0_99588 + (((u1_99589 - u0_99588) * num(add(m3_99593, Value(1.0)))) / 2.0));
}
// function 137622
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value a2_99764 = c[0]; Value b_99765 = c[1]; 
return Value(({ Value t235994 = ({ const Value t235992[] = {a2_99764}; call(G.lum_4501, undefined, t235992, uint32_t(1)); }); (num(t235994) - num(({ const Value t235993[] = {b_99765}; call(G.lum_4501, undefined, t235993, uint32_t(1)); }))); }));
}
// hips 137633
Value w16769(const Call& c) { (void)c;     Value r4_99772 = c[0]; Value right2_99773 = c[1]; 
return Value(({ Value t236001 = (truthy(right2_99773) ? get(r4_99772, NM(1864), SITE(147345)) : get(r4_99772, NM(538), SITE(147346))); less(t236001, Value(Jmin((0.34 * num(get(r4_99772, NM(140), SITE(147347)))), 1.7)), 1); }));
}
// constructor 140828
Value w16899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100150 = c[0]; Value world_100151 = c[1]; Value track3_100152 = c[2]; Value stamps_100153 = c[3]; Value s2_100154 = c[4]; 
(void)({ const Value t236901 = made(SHAPE(2309), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1726), t236901, SITE(147961)); t236901; });
(void)({ const Value t236902 = gl_100150; set(self, NM(522), t236902, SITE(147962)); t236902; });
(void)({ const Value t236903 = world_100151; set(self, NM(4), t236903, SITE(147963)); t236903; });
(void)({ const Value t236904 = track3_100152; set(self, NM(174), t236904, SITE(147964)); t236904; });
(void)({ const Value t236905 = stamps_100153; set(self, NM(268), t236905, SITE(147965)); t236905; });
(void)({ const Value t236906 = stamps_100153; ({ const Value t236907[] = {s2_100154, Value(function(w16900, "", 1, {stamps_100153}, 2))}; invoke(t236906, NM(1936), SITE(147966), t236907, uint32_t(2)); }); });
(void)({ const Value t236909 = ({ const Value t236908 = get(stamps_100153, NM(104), SITE(147967)); set(self, NM(3389), t236908, SITE(147968)); t236908; }); set(self, NM(104), t236909, SITE(147969)); t236909; });
(void)({ const Value t236910 = get(get(self, NM(104), SITE(147970)), NM(271), SITE(147971)); set(self, NM(271), t236910, SITE(147972)); t236910; });
(void)({ const Value t236912 = world_100151; Value t236911 = get(t236912, NM(588), SITE(147973)); if (!truthy(t236911)) { t236911 = get(self, NM(271), SITE(147975)); set(t236912, NM(588), t236911, SITE(147974)); } t236911; });
(void)({ const Value t236913 = get(world_100151, NM(629), SITE(147976)); set(self, NM(614), t236913, SITE(147977)); t236913; });
(void)({ const double t236914 = 9000000000.0; set(self, NM(440), Value(t236914), SITE(147978)); t236914; });
(void)({ const Value t236915 = construct(global(NM(679), SITE(147979)), nullptr, uint32_t(0)); set(self, NM(450), t236915, SITE(147980)); t236915; });
(void)({ const Value t236916 = construct(global(NM(679), SITE(147981)), nullptr, uint32_t(0)); set(self, NM(62), t236916, SITE(147982)); t236916; });
(void)({ const Value t236917 = construct(global(NM(679), SITE(147983)), nullptr, uint32_t(0)); set(self, NM(53), t236917, SITE(147984)); t236917; });
(void)({ const Value t236918 = Value(array()); set(self, NM(1911), t236918, SITE(147985)); t236918; });
(void)({ const double t236919 = 0.0; set(self, NM(613), Value(t236919), SITE(147986)); t236919; });
(void)({ const double t236920 = 0.0; set(self, NM(93), Value(t236920), SITE(147987)); t236920; });
(void)({ const Value t236921 = construct(global(NM(679), SITE(147988)), nullptr, uint32_t(0)); set(self, NM(721), t236921, SITE(147989)); t236921; });
(void)({ const Value t236924 = (truthy(({ const Value t236923 = get(world_100151, NM(482), SITE(147990)); truthy(t236923) ? t236923 : Value(equal(get(get(world_100151, NM(104), SITE(147991)), NM(80), SITE(147992)), TX(191))); })) ? null : ({ const Value t236922[] = {self}; construct(G.Rails_4327, t236922, uint32_t(1)); })); set(self, NM(342), t236924, SITE(147993)); t236924; });
(void)({ const Value t236928 = ({ const Value t236926 = stamps_100153; Value t236925 = get(t236926, NM(1049), SITE(147994)); if (!truthy(t236925)) { t236925 = ({ const Value t236927[] = {gl_100150, stamps_100153}; construct(G.Close2_4472, t236927, uint32_t(2)); }); set(t236926, NM(1049), t236925, SITE(147995)); } t236925; }); set(self, NM(1049), t236928, SITE(147996)); t236928; });
(void)({ const Value t236932 = ((equal(get(get(world_100151, NM(104), SITE(147999)), NM(80), SITE(148000)), TX(191)) && !truthy(get(world_100151, NM(482), SITE(148001)))) ? ({ const Value t236930 = stamps_100153; Value t236929 = get(t236930, NM(606), SITE(147997)); if (!truthy(t236929)) { t236929 = ({ const Value t236931[] = {gl_100150, world_100151, stamps_100153}; construct(G.Moon_4493, t236931, uint32_t(3)); }); set(t236930, NM(606), t236929, SITE(147998)); } t236929; }) : null); set(self, NM(606), t236932, SITE(148002)); t236932; });
if (truthy(({ const Value t236933 = get(world_100151, NM(482), SITE(148003)); truthy(t236933) ? t236933 : get(world_100151, NM(1932), SITE(148004)); }))) {
{
Value who3_100156 = ({ const Value t236938 = (truthy(get(world_100151, NM(482), SITE(148007))) ? ({ Value t236935; t236935 = ({ const Value t236936 = get(world_100151, NM(1902), SITE(148005)); if (t236936.none()) goto L236934; get(t236936, NM(505), SITE(148006)); }); L236934: t236935; }) : ({ const Value t236937[] = {world_100151}; call(G.folkOf_4648, undefined, t236937, uint32_t(1)); })); truthy(t236938) ? t236938 : null; });
if (truthy(({ const Value t236939 = get(stamps_100153, NM(3459), SITE(148008)); !truthy(t236939) ? t236939 : Value(!equal(get(stamps_100153, NM(3460), SITE(148009)), who3_100156)); }))) {
{
(void)({ const Value t236940 = gl_100150; ({ const Value t236941[] = {get(stamps_100153, NM(3459), SITE(148010))}; invoke(t236940, NM(1135), SITE(148011), t236941, uint32_t(1)); }); });
(void)({ const Value t236942 = null; set(stamps_100153, NM(3459), t236942, SITE(148012)); t236942; });
}
}
(void)({ const Value t236943 = who3_100156; set(stamps_100153, NM(3460), t236943, SITE(148013)); t236943; });
(void)({ const Value t236947 = ({ const Value t236945 = stamps_100153; Value t236944 = get(t236945, NM(3459), SITE(148014)); if (!truthy(t236944)) { t236944 = ({ const Value t236946 = Value(function(w16901, "", 0, {who3_100156, gl_100150}, 2)); call(t236946, undefined, nullptr, uint32_t(0)); }); set(t236945, NM(3459), t236944, SITE(148015)); } t236944; }); set(self, NM(3459), t236947, SITE(148016)); t236947; });
}
}
return self;
}
// function 140861
Value w16901(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_100156 = c.fn->held_()[0]; const Value gl_100150 = c.fn->held_()[1];   
double w_100157 = 96.0; Value c2_100158 = ({ const Value t236950 = global(NM(5), SITE(148021)); ({ const Value t236951[] = {TX(19)}; invoke(t236950, NM(41), SITE(148022), t236951, uint32_t(1)); }); });
(void)({ const double t236952 = (G.FANS_4357 * w_100157); set(c2_100158, NM(29), Value(t236952), SITE(148023)); t236952; });
(void)({ const double t236953 = ((G.FRAMES_4358 * 2.0) * w_100157); set(c2_100158, NM(42), Value(t236953), SITE(148024)); t236953; });
(void)({ Value t236956 = ({ const Value t236954 = c2_100158; ({ const Value t236955[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236954, NM(43), SITE(148025), t236955, uint32_t(2)); }); }); f4438(t236956, w_100157, Value(function(w16902, "", 1, {}, 2)), who3_100156); });
Value t_100159 = ({ const Value t236957 = gl_100150; ({ const Value t236958[] = {get(c2_100158, NM(29), SITE(148026)), get(c2_100158, NM(42), SITE(148027))}; invoke(t236957, NM(1434), SITE(148028), t236958, uint32_t(2)); }); });
(void)({ const Value t236959 = gl_100150; ({ const Value t236960[] = {t_100159, c2_100158}; invoke(t236959, NM(204), SITE(148029), t236960, uint32_t(2)); }); });
return t_100159;
}
// function 142324
Value w17147(const Call& c) { (void)c;   const double X_101512 = num(c.fn->held_()[0]);  Value q3_101536 = c[0]; 
return Value(((X_101512 > (num(get(q3_101536, NM(103), SITE(150326))) - 14.0)) && less(Value(X_101512), add(get(q3_101536, NM(101), SITE(150327)), Value(14.0)), 0)));
}
// draw 143524
Value w17269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_102372 = c[0]; const Value t241765 = c[1]; needObject(t241765); Value yaw_102373 = get(t241765, NM(847), SITE(152669)); Value f3_102374 = get(t241765, NM(116), SITE(152670)); Value w_102375 = get(t241765, NM(4), SITE(152671)); Value h4_102376 = get(t241765, NM(140), SITE(152672)); Value yh_102377 = get(t241765, NM(856), SITE(152673)); Value t241766 = get(t241765, NM(374), SITE(152674)); if (t241766.undef()) t241766 = Value(0.0); Value roll5_102378 = t241766; Value t241767 = get(t241765, NM(58), SITE(152675)); if (t241767.undef()) t241767 = Value(0.0); Value mid6_102379 = t241767; Value hor_102380 = get(t241765, NM(579), SITE(152676)); Value t241768 = get(t241765, NM(1442), SITE(152677)); if (t241768.undef()) t241768 = Value(0.0); Value mist5_102381 = t241768; Value t241769 = get(t241765, NM(502), SITE(152678)); if (t241769.undef()) t241769 = Value(0.0); Value time_102382 = t241769; Value t241770 = get(t241765, NM(65), SITE(152679)); if (t241770.undef()) t241770 = Value(0.0); Value dark5_102383 = t241770; Value t241771 = get(t241765, NM(530), SITE(152680)); if (t241771.undef()) t241771 = Value(1.0); Value clear2_102384 = t241771; 
(void)({ const double t241772 = std::atan(((num(w_102375) / 2.0) / num(f3_102374))); set(self, NM(295), Value(t241772), SITE(152681)); t241772; });
const Value t241773 = listOf(get(self, NM(152), SITE(152682))); Value p_102385 = element(t241773, 0.0); Value q2_102386 = element(t241773, 1.0);
Value A3_102389 = ({ Value t241775; t241775 = ({ const Value t241776 = p_102385; if (t241776.none()) goto L241774; get(t241776, NM(174), SITE(152683)); }); L241774: t241775; }); Value B14_102390 = ({ Value t241778; t241778 = ({ const Value t241779 = q2_102386; if (t241779.none()) goto L241777; get(t241779, NM(174), SITE(152684)); }); L241777: t241778; });
if (!truthy(A3_102389)) {
return Value(false);
}
Value g_102391 = get(gl_102372, NM(127), SITE(152685)); Value lean6_102392 = listed({Value(std::sin(num(roll5_102378))), Value(std::cos(num(roll5_102378))), Value((num(w_102375) / num(h4_102376))), mid6_102379});
(void)({ const Value t241780 = g_102391; ({ const Value t241781[] = {get(g_102391, NM(3530), SITE(152686))}; invoke(t241780, NM(1983), SITE(152687), t241781, uint32_t(1)); }); });
(void)({ const Value t241782 = g_102391; ({ const Value t241783[] = {get(g_102391, NM(1825), SITE(152688))}; invoke(t241782, NM(1983), SITE(152689), t241783, uint32_t(1)); }); });
(void)({ const Value t241784 = gl_102372; ({ const Value t241785[] = {A3_102389, Value(0.0)}; invoke(t241784, NM(1128), SITE(152690), t241785, uint32_t(2)); }); });
(void)({ const Value t241786 = gl_102372; ({ const Value t241787[] = {({ const Value t241788 = B14_102390; truthy(t241788) ? t241788 : A3_102389; }), Value(1.0)}; invoke(t241786, NM(1128), SITE(152691), t241787, uint32_t(2)); }); });
(void)({ const Value t241789 = gl_102372; ({ const Value t241790[] = {TX(1718), made(SHAPE(2360), {Value(0.0), Value(1.0), (truthy(B14_102390) ? get(self, NM(174), SITE(152692)) : Value(0.0)), f17270(p_102385, yaw_102373), f17270((truthy(B14_102390) ? q2_102386 : p_102385), yaw_102373), listed({Value(f17271(p_102385)), Value(f17271((truthy(B14_102390) ? q2_102386 : p_102385)))}), listed({Value(((num(w_102375) / 2.0) / num(f3_102374))), Value(((num(h4_102376) / 2.0) / num(f3_102374))), Value((1.0 - ((2.0 * num(yh_102377)) / num(h4_102376))))}), hor_102380, listed({Value((1.0 - ((2.0 * num(yh_102377)) / num(h4_102376)))), mist5_102381}), lean6_102392})}; invoke(t241789, NM(839), SITE(152693), t241790, uint32_t(2)); }); });
(void)({ const Value t241791 = g_102391; ({ const Value t241792[] = {get(get(gl_102372, NM(1749), SITE(152694)), NM(296), SITE(152695))}; invoke(t241791, NM(3531), SITE(152696), t241792, uint32_t(1)); }); });
(void)({ const Value t241793 = g_102391; ({ const Value t241794[] = {get(g_102391, NM(3532), SITE(152697)), Value(0.0), Value(4.0)}; invoke(t241793, NM(3533), SITE(152698), t241794, uint32_t(3)); }); });
(void)({ const Value t241795 = g_102391; ({ const Value t241796[] = {get(g_102391, NM(1825), SITE(152699))}; invoke(t241795, NM(1826), SITE(152700), t241796, uint32_t(1)); }); });
(void)({ const Value t241797 = g_102391; ({ const Value t241798[] = {get(g_102391, NM(3542), SITE(152701)), get(g_102391, NM(3543), SITE(152702)), get(g_102391, NM(3544), SITE(152703)), get(g_102391, NM(3542), SITE(152704))}; invoke(t241797, NM(3545), SITE(152705), t241798, uint32_t(4)); }); });
Value see3_102393 = made(SHAPE(2361), {listed({Value(((num(w_102375) / 2.0) / num(f3_102374))), Value(((num(h4_102376) / 2.0) / num(f3_102374))), Value((1.0 - ((2.0 * num(yh_102377)) / num(h4_102376))))}), hor_102380, listed({Value((1.0 - ((2.0 * num(yh_102377)) / num(h4_102376)))), mist5_102381}), lean6_102392});
if (truthy(({ Value t241800; t241800 = ({ const Value t241801 = get(self, NM(3523), SITE(152706)); if (t241801.none()) goto L241799; get(t241801, NM(111), SITE(152707)); }); L241799: t241800; }))) {
{
Value net5_102396 = ({ const Value t241803 = self; Value t241802 = get(t241803, NM(1392), SITE(152708)); if (!truthy(t241802)) { t241802 = ({ const Value t241804 = Value(function(w17272, "", 0, {gl_102372}, 2)); call(t241804, undefined, nullptr, uint32_t(0)); }); set(t241803, NM(1392), t241802, SITE(152709)); } t241802; });
(void)({ const Value t241805 = gl_102372; ({ const Value t241806[] = {TX(12056), ({ Obj* t241807 = object(3); copyInto(t241807, see3_102393); t241807->put(NM(60), Value(0.0)); t241807->put(NM(129), Value(1.0)); Value{t241807}; })}; invoke(t241805, NM(839), SITE(152710), t241806, uint32_t(2)); }); });
for (Walk t241808(({ const Value t241811 = ({ Arr* t241809 = array(1); spread(t241809, ({ const Value t241810 = get(self, NM(3523), SITE(152711)); invoke(t241810, NM(1411), SITE(152712), nullptr, uint32_t(0)); })); Value{t241809}; }); ({ const Value t241812[] = {Value(function(w17273, "", 2, {}, 2))}; invoke(t241811, NM(78), SITE(152713), t241812, uint32_t(1)); }); })); t241808.next();) { Value e_102402 = t241808.now();
{
Value d_102403 = ({ const Value t241813[] = {Value((num(get(e_102402, NM(1502), SITE(152714))) - num(yaw_102373)))}; call(G.wrap_4723, undefined, t241813, uint32_t(1)); }); double g1_102404 = (0.8 + (0.2 * num(get(e_102402, NM(1083), SITE(152715))))); double wide4_102405 = (({ Value t241814 = get(e_102402, NM(4), SITE(152716)); (num(t241814) / num(get(e_102402, NM(493), SITE(152717)))); }) * g1_102404); double o_102406 = (({ Value t241815 = get(e_102402, NM(171), SITE(152718)); (num(t241815) * num(get(e_102402, NM(1083), SITE(152719)))); }) * num(clear2_102384));
if (((o_102406 < 0.004) || less(Value((std::fabs(num(d_102403)) - (wide4_102405 / 2.0))), add(get(self, NM(295), SITE(152720)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t241816 = gl_102372; ({ const Value t241817[] = {get(e_102402, NM(174), SITE(152721)), Value(0.0)}; invoke(t241816, NM(1128), SITE(152722), t241817, uint32_t(2)); }); });
(void)({ const Value t241818 = gl_102372; ({ const Value t241819[] = {({ const Value t241820 = get(e_102402, NM(2063), SITE(152723)); truthy(t241820) ? t241820 : get(e_102402, NM(174), SITE(152724)); }), Value(1.0)}; invoke(t241818, NM(1128), SITE(152725), t241819, uint32_t(2)); }); });
(void)({ const Value t241821 = gl_102372; ({ const Value t241822[] = {TX(12056), made(SHAPE(2362), {listed({d_102403, Value(({ Value t241823 = get(e_102402, NM(1297), SITE(152726)); (num(t241823) / num(get(e_102402, NM(493), SITE(152727)))); })), Value(wide4_102405), Value((({ Value t241824 = get(e_102402, NM(140), SITE(152728)); (num(t241824) / num(get(e_102402, NM(493), SITE(152729)))); }) * g1_102404))}), get(e_102402, NM(302), SITE(152730)), Value(o_102406), (truthy(get(e_102402, NM(1272), SITE(152732))) ? ({ const Value t241825 = self; ({ const Value t241826[] = {e_102402, time_102382, dark5_102383}; invoke(t241825, NM(3450), SITE(152731), t241826, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t241821, NM(839), SITE(152733), t241822, uint32_t(2)); }); });
(void)({ const Value t241827 = gl_102372; ({ const Value t241828[] = {net5_102396}; invoke(t241827, NM(451), SITE(152734), t241828, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t241829 = get(p_102385, NM(140), SITE(152735)); !truthy(t241829) ? t241829 : Value(less(clear2_102384, Value(0.01), 1)); }))) {
{
Value q22_102409 = (truthy(({ Value t241831; t241831 = ({ const Value t241832 = q2_102386; if (t241832.none()) goto L241830; get(t241832, NM(140), SITE(152736)); }); L241830: t241831; })) ? q2_102386 : p_102385);
(void)({ const Value t241833 = gl_102372; ({ const Value t241834[] = {get(p_102385, NM(140), SITE(152737)), Value(0.0)}; invoke(t241833, NM(1128), SITE(152738), t241834, uint32_t(2)); }); });
(void)({ const Value t241835 = gl_102372; ({ const Value t241836[] = {get(q22_102409, NM(140), SITE(152739)), Value(1.0)}; invoke(t241835, NM(1128), SITE(152740), t241836, uint32_t(2)); }); });
(void)({ const Value t241837 = gl_102372; ({ const Value t241838[] = {TX(13074), ({ Obj* t241839 = object(8); copyInto(t241839, see3_102393); t241839->put(NM(60), Value(0.0)); t241839->put(NM(129), Value(1.0)); t241839->put(NM(174), (truthy(q2_102386) ? get(self, NM(174), SITE(152741)) : Value(0.0))); t241839->put(NM(2543), f17274(p_102385, yaw_102373)); t241839->put(NM(3540), f17274(q22_102409, yaw_102373)); t241839->put(NM(3541), listed({Value(f17275(p_102385)), Value(f17275(q22_102409))})); t241839->put(NM(530), clear2_102384); Value{t241839}; })}; invoke(t241837, NM(839), SITE(152742), t241838, uint32_t(2)); }); });
(void)({ const Value t241840 = g_102391; ({ const Value t241841[] = {get(get(gl_102372, NM(1749), SITE(152743)), NM(296), SITE(152744))}; invoke(t241840, NM(3531), SITE(152745), t241841, uint32_t(1)); }); });
(void)({ const Value t241842 = g_102391; ({ const Value t241843[] = {get(g_102391, NM(3532), SITE(152746)), Value(0.0), Value(4.0)}; invoke(t241842, NM(3533), SITE(152747), t241843, uint32_t(3)); }); });
}
}
return Value(true);
}
// line6 144031
Value w17323(const Call& c) { Globals& G = *now_; (void)c;     Value l_102586 = c[0]; Value x_102587 = c[1]; 
if (less(x_102587, element(element(l_102586, 0.0), 0.0), 2)) {
return element(element(l_102586, 0.0), 1.0);
}
{ double i_102588 = 1.0;
for (; ({ double t242184 = i_102588; less(Value(t242184), lengthOf(l_102586, SITE(152992)), 0); }); (i_102588 = (i_102588 + 1.0))) {
if (less(x_102587, element(element(l_102586, i_102588), 0.0), 2)) {
return ({ const Value t242185[] = {element(element(l_102586, (i_102588 - 1.0)), 1.0), element(element(l_102586, i_102588), 1.0), Value(({ double t242187 = (num(x_102587) - num(element(element(l_102586, (i_102588 - 1.0)), 0.0))); (t242187 / Jmax(0.000001, ({ Value t242186 = element(element(l_102586, i_102588), 0.0); (num(t242186) - num(element(element(l_102586, (i_102588 - 1.0)), 0.0))); }))); }))}; call(G.mix3_265, undefined, t242185, uint32_t(3)); });
}
} }
return element(({ const Value t242188 = l_102586; ({ const Value t242189[] = {Value((-1.0))}; invoke(t242188, NM(81), SITE(152993), t242189, uint32_t(1)); }); }), 1.0);
}
// function 145021
Value w17325(const Call& c) { (void)c;   const double g_102590 = num(c.fn->held_()[0]);  Value t_102591 = c[0]; 
return Value((num(t_102591) / g_102590));
}
// function 145126
Value w17361(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_102712 = c.fn->held_()[0]; Box* u_102716 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_102721 = c.fn->held_()[2];  Value __102724 = c[0]; Value j_102725 = c[1]; 
double a2_102726 = ({ double t242409 = (num(j_102725) / num(n3_102712)); (t242409 * G.TAU60_4756); });
return ({ const Value t242410[] = {({ const Value t242411 = u_102716->v; ({ const Value t242412[] = {Value(function(w17362, "", 1, {Value(a2_102726)}, 2))}; invoke(t242411, NM(16), SITE(153125), t242412, uint32_t(1)); }); }), w_102721, Value(std::sin(a2_102726))}; call(G.add10_4757, undefined, t242410, uint32_t(3)); });
}
// function 146156
Value w17497(const Call& c) { (void)c;     Value c2_103280 = c[0]; 
return Value((num(c2_103280) / 255.0));
}
// waits 146227
Value w17503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103297 = c[0]; Value ms_103298 = c[1]; 
if (less(ms_103298, Value(40.0), 0)) {
(void)({ const bool t243706 = false; set(self, NM(2310), Value(t243706), SITE(154316)); t243706; });
}
if (truthy(({ const bool t243707 = less(ms_103298, Value(3000.0), 1); t243707 ? Value(t243707) : get(self, NM(2310), SITE(154317)); }))) {
return Value(false);
}
Value t_103299 = get(({ const Value t243708 = get(self, NM(4), SITE(154318)); ({ const Value t243709[] = {s2_103297}; invoke(t243708, NM(480), SITE(154319), t243709, uint32_t(1)); }); }), NM(176), SITE(154320));
if ((!truthy(({ const Value t243710[] = {get(self, NM(4), SITE(154321)), s2_103297}; call(G.domeAt_3607, undefined, t243710, uint32_t(2)); })) && !truthy(({ Value t243712; t243712 = ({ const Value t243714 = ({ const Value t243713 = t_103299; if (t243713.none()) goto L243711; get(t243713, NM(102), SITE(154322)); }); ({ const Value t243715[] = {Value(function(w17504, "", 1, {s2_103297}, 2))}; invoke(t243714, NM(73), SITE(154323), t243715, uint32_t(1)); }); }); L243711: t243712; })))) {
return Value(false);
}
for (Walk t243716(({ const Value t243717 = get(get(get(self, NM(1502), SITE(154324)), NM(173), SITE(154325)), NM(450), SITE(154326)); invoke(t243717, NM(1411), SITE(154327), nullptr, uint32_t(0)); })); t243716.next();) { Value q2_103301 = t243716.now();
if (truthy(({ const bool t243721 = (less(add(get(q2_103301, NM(103), SITE(154328)), Value(100.0)), s2_103297, 1) && ({ Value t243718 = get(q2_103301, NM(103), SITE(154329)); less(t243718, add(s2_103297, Value(300.0)), 0); })); !t243721 ? Value(t243721) : ({ const Value t243719 = get(q2_103301, NM(663), SITE(154330)); ({ const Value t243720[] = {Value(function(w17505, "", 1, {}, 2))}; invoke(t243719, NM(73), SITE(154331), t243720, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t243722 = true; set(self, NM(2310), Value(t243722), SITE(154332)); t243722; });
return Value(false);
}
}
}
return Value(true);
}
// rolls 147740
Value w17592(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_103928 = c[0]; 
if (({ Value t245575 = get(o_103928, NM(446), SITE(155878)); !equal(t245575, get(self, NM(502), SITE(155879))); })) {
{
double u_103929 = (less(get(o_103928, NM(370), SITE(155880)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t245582 = ((less(get(self, NM(2637), SITE(155886)), Value(0.0), 1) && (std::fabs(({ Value t245581 = get(o_103928, NM(103), SITE(155887)); (num(t245581) - num(({ const Value t245580 = get(o_103928, NM(486), SITE(155888)); !t245580.none() ? t245580 : get(o_103928, NM(103), SITE(155889)); }))); })) < 3.0)) ? Value(({ double t245578 = (({ Value t245577 = get(o_103928, NM(103), SITE(155881)); (num(t245577) - num(({ const Value t245576 = get(o_103928, NM(486), SITE(155882)); !t245576.none() ? t245576 : get(o_103928, NM(103), SITE(155883)); }))); }) * u_103929); (t245578 / num(get(self, NM(2637), SITE(155884)))); })) : ({ const Value t245579 = get(o_103928, NM(1177), SITE(155885)); truthy(t245579) ? t245579 : Value(0.0); })); set(o_103928, NM(1177), t245582, SITE(155890)); t245582; });
(void)({ const Value t245583 = get(o_103928, NM(103), SITE(155891)); set(o_103928, NM(486), t245583, SITE(155892)); t245583; });
(void)({ const Value t245584 = get(self, NM(502), SITE(155893)); set(o_103928, NM(446), t245584, SITE(155894)); t245584; });
}
}
return undefined;
}
// constructor 148010
Value w17622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245967 = ({ const Value t245966[] = {Value(60000.0)}; construct(global(NM(205), SITE(156296)), t245966, uint32_t(1)); }); set(self, NM(60), t245967, SITE(156297)); t245967; });
(void)({ const double t245968 = 0.0; set(self, NM(126), Value(t245968), SITE(156298)); t245968; });
(void)({ const Value t245969 = construct(global(NM(679), SITE(156299)), nullptr, uint32_t(0)); set(self, NM(211), t245969, SITE(156300)); t245969; });
return self;
}
// roofed_ 149422
Value w17744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104818 = c[0]; Value z_104819 = c[1]; 
Value l_104820 = get(self, NM(2085), SITE(158079)); Value e_104821 = get(self, NM(287), SITE(158080));
double k_104822 = 1000000.0;
if (!truthy(l_104820)) {
return Value((-1.0));
}
for (Walk t248009(l_104820); t248009.next();) { Value q2_104823 = t248009.now();
{ double n3_104824 = 0.0;
for (; (n3_104824 < 3.0); (n3_104824 = (n3_104824 + 1.0))) {
(void)(k_104822 = ({ double t248015 = k_104822; Jmin(t248015, num(({ double t248014 = ({ double t248013 = ({ Value t248011 = element(q2_104823, (n3_104824 * 4.0)); (num(t248011) * (num(x_104818) - num(element(e_104821, 0.0)))); }); (t248013 + ({ Value t248012 = element(q2_104823, ((n3_104824 * 4.0) + 1.0)); (num(t248012) * (num(z_104819) - num(element(e_104821, 2.0)))); })); }); add(Value(t248014), element(q2_104823, ((n3_104824 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_104822);
}
// shine_ 149580
Value w17762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at19_104958 = c[0]; Value po_104959 = c[1]; Value pc_104960 = c[2]; Value L5_104961 = c[3]; Value cheap_104962 = c[4]; Value own9_104963 = c[5]; Value t248330 = c[6]; if (t248330.undef()) t248330 = Value(0.0); Value up6_104964 = t248330; 
Value night11_104965 = ({ const Value t248331[] = {get(L5_104961, NM(65), SITE(158373)), Value(0.25), Value(0.7)}; call(G.ease_267, undefined, t248331, uint32_t(3)); });
(void)(up6_104964 = Value((num(up6_104964) * num(night11_104965))));
if (truthy(({ const Value t248333 = ({ const bool t248332 = less(night11_104965, Value(0.02), 0); t248332 ? Value(t248332) : get(self, NM(3652), SITE(158374)); }); !truthy(t248333) ? t248333 : Value(less(up6_104964, Value(0.001), 0)); }))) {
{
if (truthy(({ const Value t248337 = cheap_104962; truthy(t248337) ? t248337 : Value(!truthy(({ Value t248335; t248335 = ({ const Value t248336 = get(self, NM(726), SITE(158375)); if (t248336.none()) goto L248334; lengthOf(t248336, SITE(158376)); }); L248334: t248335; }))); }))) {
return undefined;
}
}
}
Value n3_104966 = Value(array());
double sum5_104967 = 0.0;
Value c2_104968 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky3_104969 = (num(night11_104965) * (truthy(get(self, NM(3652), SITE(158377))) ? (0.12 * num(({ const Value t248338[] = {up6_104964, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t248338, uint32_t(3)); }))) : (truthy(own9_104963) ? 0.2 : 0.12)));
if (truthy(({ const Value t248342 = ({ Value t248340; t248340 = ({ const Value t248341 = get(self, NM(726), SITE(158378)); if (t248341.none()) goto L248339; lengthOf(t248341, SITE(158379)); }); L248339: t248340; }); !truthy(t248342) ? t248342 : Value(!truthy(cheap_104962)); }))) {
for (Walk t248343(get(self, NM(726), SITE(158380))); t248343.next();) { Value l_104974 = t248343.now();
{
double d_104975 = ({ double t248346 = ({ Value t248344 = element(l_104974, 0.0); (num(t248344) - num(element(at19_104958, 0.0))); }); Jhypot(t248346, ({ Value t248345 = element(l_104974, 2.0); (num(t248345) - num(element(at19_104958, 2.0))); })); }); double w_104976 = ({ Value t248348 = element(l_104974, 3.0); (num(t248348) * (1.0 - num(({ const Value t248347[] = {Value(d_104975), Value(18.0), Value(52.0)}; call(G.ease_267, undefined, t248347, uint32_t(3)); })))); });
if ((w_104976 > 0.002)) {
(void)({ const Value t248349 = n3_104966; ({ const Value t248350[] = {listed({Value(d_104975), l_104974, Value(w_104976)})}; invoke(t248349, NM(2), SITE(158381), t248350, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t248351 = n3_104966; ({ const Value t248352[] = {Value(function(w17763, "", 2, {}, 2))}; invoke(t248351, NM(78), SITE(158382), t248352, uint32_t(1)); }); });
Value next3_104970 = ({ const Value t248356 = ({ Value t248354; t248354 = ({ const Value t248355 = element(n3_104966, 3.0); if (t248355.none()) goto L248353; element(t248355, 0.0); }); L248353: t248354; }); !t248356.none() ? t248356 : Value(99.0); });
(void)({ const double t248357 = Jmin(num(lengthOf(n3_104966, SITE(158383))), 3.0); set(n3_104966, NM(82), Value(t248357), SITE(158384)); t248357; });
for (Walk t248358(n3_104966); t248358.next();) { Value q2_104979 = t248358.now();
{
(void)({ const Value t248359 = q2_104979; const Value t248360 = Value(2.0); const Value t248361 = element(t248359, t248360); const double t248362 = (num(t248361) * (1.0 - num(({ const Value t248363[] = {element(q2_104979, 0.0), Value((0.7 * num(next3_104970))), next3_104970}; call(G.ease_267, undefined, t248363, uint32_t(3)); })))); put(t248359, t248360, Value(t248362)); t248362; });
Value l_104980 = element(q2_104979, 1.0); double e_104981 = ({ double t248366 = (num(element(q2_104979, 2.0)) * 62.0); (t248366 / (({ double t248365 = Jpow(num(element(q2_104979, 0.0)), 2.0); (t248365 + Jpow(({ Value t248364 = element(l_104980, 1.0); (num(t248364) - num(element(at19_104958, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t248367 = e_104981; put(q2_104979, Value(3.0), Value(t248367)); t248367; });
(void)(sum5_104967 = (sum5_104967 + e_104981));
}
}
double k_104971 = (0.72 / (1.0 + (0.9 * sum5_104967)));

if (less(up6_104964, Value(0.001), 1)) {
{
Value f3_104985 = ({ const Value t248368[] = {up6_104964, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t248368, uint32_t(3)); }); double u_104986 = (-num(element(at19_104958, 0.0))); double v_104987 = (-num(element(at19_104958, 2.0))); double r4_104988 = ({ const double t248369 = Jhypot(u_104986, v_104987); truthy(t248369) ? t248369 : 1.0; }); Value X_104989 = ({ const Value t248370[] = {add(element(at19_104958, 0.0), Value(((u_104986 / r4_104988) * 18.0))), add(element(at19_104958, 0.0), Value(((u_104986 / r4_104988) * 2.2))), f3_104985}; call(G.mix3_265, undefined, t248370, uint32_t(3)); }); Value Y_104990 = ({ const Value t248371[] = {add(element(at19_104958, 1.0), Value(30.0)), add(element(at19_104958, 1.0), Value(0.8)), f3_104985}; call(G.mix3_265, undefined, t248371, uint32_t(3)); }); Value Z7_104991 = ({ const Value t248372[] = {add(element(at19_104958, 2.0), Value(((v_104987 / r4_104988) * 18.0))), add(element(at19_104958, 2.0), Value(((v_104987 / r4_104988) * 2.2))), f3_104985}; call(G.mix3_265, undefined, t248372, uint32_t(3)); }); double q2_104992 = (({ double t248374 = ({ double t248373 = Jpow((num(X_104989) - num(element(at19_104958, 0.0))), 2.0); (t248373 + Jpow(((num(Y_104990) - num(element(at19_104958, 1.0))) - 1.4), 2.0)); }); (t248374 + Jpow((num(Z7_104991) - num(element(at19_104958, 2.0))), 2.0)); }) + 6.0);
(void)({ const Value t248375 = po_104959; ({ const Value t248376[] = {listed({X_104989, Y_104990, Z7_104991, Value((((sky3_104969 + (0.95 * num(up6_104964))) * q2_104992) / 62.0))}), Value(0.0)}; invoke(t248375, NM(76), SITE(158385), t248376, uint32_t(2)); }); });
(void)f17764(sky3_104969, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_104968);
(void)({ double t248377 = (0.95 * num(up6_104964)); f17764(t248377, listed({Value(1.0), Value(0.94), Value(0.82)}), c2_104968); });
}
} else {
if ((sky3_104969 > 0.001)) {
{
double u_104993 = (-num(element(at19_104958, 0.0))); double v_104994 = (-num(element(at19_104958, 2.0))); double r4_104995 = ({ const double t248378 = Jhypot(u_104993, v_104994); truthy(t248378) ? t248378 : 1.0; }); Value X_104996 = add(element(at19_104958, 0.0), Value(((u_104993 / r4_104995) * 18.0))); Value Y_104997 = add(element(at19_104958, 1.0), Value(30.0)); Value Z7_104998 = add(element(at19_104958, 2.0), Value(((v_104994 / r4_104995) * 18.0)));
(void)({ const Value t248379 = po_104959; ({ const Value t248380[] = {listed({X_104996, Y_104997, Z7_104998, Value(((sky3_104969 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t248379, NM(76), SITE(158386), t248380, uint32_t(2)); }); });
(void)f17764(sky3_104969, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_104968);
}
}
}
(void)({ const Value t248381 = n3_104966; ({ const Value t248382[] = {Value(function(w17765, "", 2, {po_104959, Value(k_104971), c2_104968}, 2))}; invoke(t248381, NM(21), SITE(158387), t248382, uint32_t(1)); }); });
if (truthy(({ const bool t248383 = !truthy(element(po_104959, 3.0)); !t248383 ? Value(t248383) : lengthOf(n3_104966, SITE(158388)); }))) {
(void)({ const double t248384 = 0.0001; put(po_104959, Value(3.0), Value(t248384)); t248384; });
}
double all6_104973 = ({ const double t248386 = ({ double t248385 = (sky3_104969 + (0.95 * num(up6_104964))); (t248385 + (sum5_104967 * k_104971)); }); truthy(t248386) ? t248386 : 1.0; });
{ double i_105003 = 0.0;
for (; (i_105003 < 3.0); (i_105003 = (i_105003 + 1.0))) {
(void)({ double t248389 = i_105003; ({ const double t248388 = (num(element(c2_104968, i_105003)) / all6_104973); put(pc_104960, Value(t248389), Value(t248388)); t248388; }); });
} }
return undefined;
}
// hex11 149698
Value w17772(const Call& c) { (void)c;     Value s2_105055 = c[0]; 
Value q2_105056 = ({ const Value t248502 = regex(TX(13934), "i"); ({ const Value t248503[] = {({ const Value t248504 = s2_105055; truthy(t248504) ? t248504 : TX(2); })}; invoke(t248502, NM(553), SITE(158460), t248503, uint32_t(1)); }); });
return (truthy(q2_105056) ? ({ const Value t248505 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t248506[] = {Value(function(w17773, "", 1, {q2_105056}, 2))}; invoke(t248505, NM(16), SITE(158461), t248506, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// place 149754
Value w17783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_105096 = get(self, NM(550), SITE(158493)); Value w_105097 = get(get(self, NM(103), SITE(158494)), NM(4), SITE(158495)); Value S44_105098 = get(self, NM(846), SITE(158496)); bool round14_105099 = ({ const bool t248560 = ((!truthy(get(self, NM(212), SITE(158497))) && !truthy(get(D11_105096, NM(1911), SITE(158498)))) && !truthy(get(D11_105096, NM(2170), SITE(158499)))); set(self, NM(15), Value(t248560), SITE(158500)); t248560; }); double k_105100 = (round14_105099 ? ({ double t248561 = (num(w_105097) / 2.0); (t248561 / (num(get(S44_105098, NM(61), SITE(158501))) * 1.17)); }) : (num(w_105097) / (200.0 * Jmax(1.0, num(get(D11_105096, NM(2728), SITE(158502)))))));
double X_105101 = ({ double t248562 = (num(w_105097) / 2.0); (t248562 - (round14_105099 ? (num(get(S44_105098, NM(7), SITE(158503))) * k_105100) : 0.0)); }); double Y_105102 = ({ double t248563 = (num(w_105097) / 2.0); (t248563 - (round14_105099 ? (num(get(S44_105098, NM(8), SITE(158504))) * k_105100) : 0.0)); });
return made(SHAPE(1381), {Value(X_105101), Value(Y_105102), Value(k_105100), listed({made(SHAPE(1379), {Value(X_105101), Value(Y_105102), Value(k_105100)})}), Value((200.0 * k_105100)), Value((num(w_105097) / 2.0)), Value(0.0), w_105097, w_105097});
}
// unlike 149805
Value w17796(const Call& c) { (void)c;     Value a2_105124 = c[0]; Value b_105125 = c[1]; 
if (({ Value t248587 = get(a2_105124, NM(664), SITE(158524)); !equal(t248587, get(b_105125, NM(664), SITE(158525))); })) {
return Value(true);
}
if (truthy(get(a2_105124, NM(664), SITE(158526)))) {
return Value(false);
}
double most2_105126 = 0.0;
for (Walk t248588(listed({TX(1718), TX(14021), TX(1968), TX(3062)})); t248588.next();) { Value k_105127 = t248588.now();
(void)(most2_105126 = ({ double t248594 = most2_105126; Jmax(t248594, ({ double t248593 = ({ double t248591 = std::fabs(({ Value t248589 = element(element(a2_105124, k_105127), 0.0); (num(t248589) - num(element(element(b_105125, k_105127), 0.0))); })); (t248591 + std::fabs(({ Value t248590 = element(element(a2_105124, k_105127), 1.0); (num(t248590) - num(element(element(b_105125, k_105127), 1.0))); }))); }); (t248593 + std::fabs(({ Value t248592 = element(element(a2_105124, k_105127), 2.0); (num(t248592) - num(element(element(b_105125, k_105127), 2.0))); }))); })); }));
}
return Value((most2_105126 > 24.0));
}
// dial 149938
Value w17808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105200 = c[0]; Value K2_105201 = c[1]; Value cx_105202 = c[2]; Value cy_105203 = c[3]; Value r4_105204 = c[4]; Value over25_105205 = c[5]; 
(void)({ const Value t248765 = x_105200; invoke(t248765, NM(35), SITE(158700), nullptr, uint32_t(0)); });
if (truthy(get(K2_105201, NM(15), SITE(158701)))) {
{
(void)({ const Value t248766 = x_105200; invoke(t248766, NM(119), SITE(158702), nullptr, uint32_t(0)); });
(void)({ const Value t248767 = x_105200; ({ const Value t248768[] = {cx_105202, cy_105203, r4_105204, Value(0.0), Value(7.0)}; invoke(t248767, NM(275), SITE(158703), t248768, uint32_t(5)); }); });
(void)({ const Value t248769 = TX(14023); set(x_105200, NM(27), t248769, SITE(158704)); t248769; });
(void)({ const Value t248770 = x_105200; invoke(t248770, NM(204), SITE(158705), nullptr, uint32_t(0)); });
Value n3_105206 = ({ Value t248772 = G.CLEAN_180; element(t248772, ({ const Value t248771[] = {get(get(K2_105201, NM(1137), SITE(158706)), NM(495), SITE(158707))}; call(G.bodyOf_127, undefined, t248771, uint32_t(1)); })); });
if (truthy(n3_105206)) {
{
(void)({ const Value t248773 = x_105200; invoke(t248773, NM(119), SITE(158708), nullptr, uint32_t(0)); });
(void)({ const Value t248774 = x_105200; ({ const Value t248775[] = {cx_105202, cy_105203, Value((num(r4_105204) * num(n3_105206))), Value(0.0), Value(7.0)}; invoke(t248774, NM(275), SITE(158709), t248775, uint32_t(5)); }); });
}
}
(void)({ const Value t248776 = x_105200; invoke(t248776, NM(121), SITE(158710), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t248777 = x_105200; ({ const Value t248778[] = {get(get(K2_105201, NM(103), SITE(158711)), NM(605), SITE(158712)), Value((num(cx_105202) - (num(r4_105204) * num(over25_105205)))), Value((num(cy_105203) - (num(r4_105204) * num(over25_105205)))), Value(((2.0 * num(r4_105204)) * num(over25_105205))), Value(((2.0 * num(r4_105204)) * num(over25_105205)))}; invoke(t248777, NM(47), SITE(158713), t248778, uint32_t(5)); }); });
(void)({ const Value t248779 = x_105200; invoke(t248779, NM(40), SITE(158714), nullptr, uint32_t(0)); });
return undefined;
}
// key3 151605
Value w17932(const Call& c) { Globals& G = *now_; (void)c;     Value t_105970 = c[0]; Value x_105971 = c[1]; Value hip_105972 = c[2]; Value lean6_105973 = c[3]; Value nod_105974 = c[4]; Value L5_105975 = c[5]; Value R6_105976 = c[6]; Value l_105977 = c[7]; Value r4_105978 = c[8]; Value face7_105979 = c[9]; Value t250606 = c[10]; if (t250606.undef()) t250606 = Value(1.0); Value layer_105980 = t250606; 
Value v_105981 = ({ const Value t250607[] = {Value(15.0)}; construct(global(NM(205), SITE(160154)), t250607, uint32_t(1)); }); Value a2_105982 = (truthy(({ const Value t250608 = global(NM(122), SITE(160155)); ({ const Value t250609[] = {l_105977}; invoke(t250608, NM(785), SITE(160156), t250609, uint32_t(1)); }); })) ? l_105977 : element(G.SPOTS_5046, l_105977)); Value b_105983 = (truthy(({ const Value t250610 = global(NM(122), SITE(160157)); ({ const Value t250611[] = {r4_105978}; invoke(t250610, NM(785), SITE(160158), t250611, uint32_t(1)); }); })) ? r4_105978 : element(G.SPOTS_5046, r4_105978));
(void)({ const Value t250612 = v_105981; ({ const Value t250613[] = {listed({hip_105972, Value((num(lean6_105973) * G.D6_5009)), Value((num(nod_105974) * G.D6_5009)), element(L5_105975, 0.0), element(L5_105975, 1.0), Value(({ Value t250615 = ({ const Value t250614 = element(L5_105975, 2.0); truthy(t250614) ? t250614 : Value(0.0); }); (num(t250615) * G.D6_5009); })), element(R6_105976, 0.0), element(R6_105976, 1.0), Value(({ Value t250617 = ({ const Value t250616 = element(R6_105976, 2.0); truthy(t250616) ? t250616 : Value(0.0); }); (num(t250617) * G.D6_5009); })), element(a2_105982, 0.0), element(a2_105982, 1.0), element(b_105983, 0.0), element(b_105983, 1.0), x_105971, Value((num(face7_105979) * G.D6_5009))})}; invoke(t250612, NM(76), SITE(160159), t250613, uint32_t(1)); }); });
return made(SHAPE(2449), {t_105970, v_105981, layer_105980});
}
// fx 151636
Value w17933(const Call& c) { Globals& G = *now_; (void)c;     Value f3_105984 = c[0]; Value r4_105985 = c[1]; 
return ({ Value t250620 = G.Fx_5056; add(t250620, Value(({ double t250619 = ({ double t250618 = (num(f3_105984) * G.Fc_5059); (t250618 - (num(r4_105985) * G.Fs_5060)); }); (t250619 * num(G.Fk_5058)); }))); });
}
// call2 151907
Value w17940(const Call& c) { (void)c;     Value f3_105996 = c[0]; 
return made(SHAPE(2454), {TX(1183), f3_105996});
}
// engineGoes 152137
Value w17961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_106082 = c[0]; 
Value g_106083 = get(self, NM(3448), SITE(160498)); Value x_106084 = ({ Value t250931 = get(self, NM(321), SITE(160499)); add(t250931, get(get(self, NM(186), SITE(160500)), NM(2134), SITE(160501))); }); Value v_106085 = get(self, NM(296), SITE(160502)); double up6_106086 = (equal(get(self, NM(83), SITE(160503)), TX(558)) ? 1.7 : 0.4); Value big4_106087 = ({ const Value t250932[] = {Value(Jpow((num(({ const Value t250933 = get(get(self, NM(3738), SITE(160504)), NM(778), SITE(160505)); truthy(t250933) ? t250933 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_5013, undefined, t250932, uint32_t(3)); });
(void)({ const Value t250934 = made(SHAPE(2463), {mode_106082, Value(0.0)}); set(self, NM(2058), t250934, SITE(160506)); t250934; });
(void)({ const double t250935 = (equal(mode_106082, Value(1.0)) ? 1.0 : (equal(mode_106082, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2418), Value(t250935), SITE(160507)); t250935; });
if (equal(mode_106082, Value(1.0))) {
{
(void)({ const Value t250936 = self; ({ const Value t250937[] = {get(G.BIT_4571, NM(945), SITE(160508)), x_106084, Value(up6_106086), Value((num(v_106085) * 0.9)), Value(2.5), Value((0.2 * num(big4_106087))), Value(0.05)}; invoke(t250936, NM(3449), SITE(160509), t250937, uint32_t(7)); }); });
(void)({ const Value t250938 = self; ({ const Value t250939[] = {get(G.BIT_4571, NM(3766), SITE(160510)), add(x_106084, Value(0.1)), Value(up6_106086), Value((num(v_106085) * 0.8)), Value(1.4), Value((0.1 * num(big4_106087))), Value((0.08 * num(big4_106087)))}; invoke(t250938, NM(3449), SITE(160511), t250939, uint32_t(7)); }); });
{ double n3_106088 = 0.0;
for (; (n3_106088 < 6.0); (n3_106088 = (n3_106088 + 1.0))) {
(void)({ const Value t250941 = self; ({ const Value t250942[] = {get(G.BIT_4571, NM(3450), SITE(160512)), add(x_106084, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_106086 - 0.1) + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_106085) * num(({ const Value t250943[] = {Value(0.6), Value(1.0)}; call(G.between4_4565, undefined, t250943, uint32_t(2)); })))), ({ const Value t250944[] = {Value((-1.0)), Value(3.5)}; call(G.between4_4565, undefined, t250944, uint32_t(2)); }), Value((num(({ const Value t250945[] = {Value(0.02), Value(0.07)}; call(G.between4_4565, undefined, t250945, uint32_t(2)); })) * num(big4_106087))), Value(0.03)}; invoke(t250941, NM(3449), SITE(160513), t250942, uint32_t(7)); }); });
} }
(void)({ const double t250946 = 0.8; set(self, NM(3749), Value(t250946), SITE(160514)); t250946; });
}
}
if (equal(mode_106082, Value(2.0))) {
{ double n3_106089 = 0.0;
for (; (n3_106089 < 4.0); (n3_106089 = (n3_106089 + 1.0))) {
(void)({ const Value t250948 = self; ({ const Value t250949[] = {get(G.BIT_4571, NM(3450), SITE(160515)), add(x_106084, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_106086 - 0.1)), Value((num(v_106085) * num(({ const Value t250950[] = {Value(0.7), Value(1.0)}; call(G.between4_4565, undefined, t250950, uint32_t(2)); })))), ({ const Value t250951[] = {Value((-1.0)), Value(2.0)}; call(G.between4_4565, undefined, t250951, uint32_t(2)); }), Value((num(({ const Value t250952[] = {Value(0.03), Value(0.07)}; call(G.between4_4565, undefined, t250952, uint32_t(2)); })) * num(big4_106087))), Value(0.04)}; invoke(t250948, NM(3449), SITE(160516), t250949, uint32_t(7)); }); });
} }
}
{ double n3_106090 = (equal(mode_106082, Value(3.0)) ? 5.0 : (equal(mode_106082, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t250954 = n3_106090; n3_106090 = (t250954 - 1.0); t250954; })); ) {
(void)({ const Value t250955 = self; ({ const Value t250956[] = {Value((equal(mode_106082, Value(3.0)) ? 1.0 : 3.0)), add(x_106084, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_106083, NM(227), SITE(160517))) * 0.5)), add(v_106085, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t250957[] = {Value(0.5), Value(3.0)}; call(G.between4_4565, undefined, t250957, uint32_t(2)); }), ({ const Value t250958[] = {Value(1.4), Value(2.6)}; call(G.between4_4565, undefined, t250958, uint32_t(2)); }), Value(1.2)}; invoke(t250955, NM(1018), SITE(160518), t250956, uint32_t(7)); }); });
} }
(void)({ const Value t250959 = get(self, NM(2039), SITE(160519)); const Value t250961 = get(t250959, NM(3760), SITE(160520)); const Value t250962 = add(t250961, Value(((equal(mode_106082, Value(5.0)) || equal(mode_106082, Value(2.0))) ? (-0.9) : 0.4))); set(t250959, NM(3760), t250962, SITE(160521)); t250962; });
return undefined;
}
// towing 152709
Value w18004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106394 = c[0]; 
Value g_106395 = get(self, NM(3448), SITE(161472)); Value m3_106396 = get(self, NM(1778), SITE(161473));
if (!truthy(get(self, NM(2255), SITE(161474)))) {
{
if (((({ Value t252231 = get(m3_106396, NM(7), SITE(161475)); less(t252231, Value((num(({ Value t252230 = get(self, NM(321), SITE(161476)); add(t252230, get(g_106395, NM(394), SITE(161477))); })) - 6.0)), 1); }) || less(get(self, NM(1318), SITE(161478)), Value(0.02), 1)) || equal(get(self, NM(83), SITE(161479)), TX(558)))) {
return undefined;
}
(void)({ const Value t252233 = made(SHAPE(2474), {Value(0.0), Value((num(({ Value t252232 = get(self, NM(321), SITE(161480)); add(t252232, get(g_106395, NM(394), SITE(161481))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2255), t252233, SITE(161482)); t252233; });
}
}
Value r4_106397 = get(self, NM(2255), SITE(161483)); double gap3_106398 = ({ double t252235 = (num(({ Value t252234 = get(self, NM(321), SITE(161484)); add(t252234, get(g_106395, NM(394), SITE(161485))); })) - 0.55); (t252235 - num(get(r4_106397, NM(7), SITE(161486)))); });
(void)({ const Value t252236 = r4_106397; const Value t252238 = get(t252236, NM(174), SITE(161487)); const Value t252239 = add(t252238, dt_106394); set(t252236, NM(174), t252239, SITE(161488)); t252239; });
(void)({ const Value t252240 = r4_106397; const Value t252242 = get(t252240, NM(186), SITE(161489)); const Value t252243 = add(t252242, dt_106394); set(t252240, NM(186), t252243, SITE(161490)); t252243; });
if (equal(get(r4_106397, NM(103), SITE(161491)), Value(0.0))) {
{
(void)({ const Value t252244 = r4_106397; const Value t252246 = get(t252244, NM(296), SITE(161492)); const Value t252247 = add(t252246, ({ const Value t252248[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_106398)))) - num(get(r4_106397, NM(296), SITE(161493))))), Value(((-3.0) * num(dt_106394))), Value((1.4 * num(dt_106394)))}; call(G.clamp19_5013, undefined, t252248, uint32_t(3)); })); set(t252244, NM(296), t252247, SITE(161494)); t252247; });
if (((gap3_106398 < 0.03) || (less(get(r4_106397, NM(296), SITE(161495)), Value(0.02), 0) && less(get(r4_106397, NM(174), SITE(161496)), Value(3.0), 1)))) {
{
(void)({ const double t252249 = 1.0; set(r4_106397, NM(103), Value(t252249), SITE(161497)); t252249; });
(void)({ const double t252251 = ({ const double t252250 = 0.0; set(r4_106397, NM(296), Value(t252250), SITE(161498)); t252250; }); set(r4_106397, NM(186), Value(t252251), SITE(161499)); t252251; });
}
}
}
} else {
if (equal(get(r4_106397, NM(103), SITE(161500)), Value(1.0))) {
{
(void)({ const Value t252253 = ({ const Value t252252[] = {Value((num(get(r4_106397, NM(186), SITE(161501))) / 1.4))}; call(G.ease10_5015, undefined, t252252, uint32_t(1)); }); set(r4_106397, NM(3801), t252253, SITE(161502)); t252253; });
if (less(get(r4_106397, NM(186), SITE(161503)), Value(1.8), 1)) {
{
(void)({ const double t252254 = 2.0; set(r4_106397, NM(103), Value(t252254), SITE(161504)); t252254; });
(void)({ const double t252255 = 0.0; set(r4_106397, NM(186), Value(t252255), SITE(161505)); t252255; });
}
}
}
} else {
if (equal(get(r4_106397, NM(103), SITE(161506)), Value(2.0))) {
{
(void)({ const Value t252257 = ({ const Value t252256[] = {Value((num(get(r4_106397, NM(186), SITE(161507))) / 2.2))}; call(G.ease10_5015, undefined, t252256, uint32_t(1)); }); set(r4_106397, NM(145), t252257, SITE(161508)); t252257; });
if (less(get(r4_106397, NM(186), SITE(161509)), Value(2.8), 1)) {
(void)({ const double t252258 = 3.0; set(r4_106397, NM(103), Value(t252258), SITE(161510)); t252258; });
}
}
} else {
{
(void)({ const double t252260 = Jmax((-6.0), ({ Value t252259 = get(r4_106397, NM(296), SITE(161511)); (num(t252259) - (0.7 * num(dt_106394))); })); set(r4_106397, NM(296), Value(t252260), SITE(161512)); t252260; });
(void)({ const Value t252261 = r4_106397; const Value t252263 = get(t252261, NM(1571), SITE(161513)); const Value t252264 = add(t252263, Value((num(get(r4_106397, NM(296), SITE(161514))) * num(dt_106394)))); set(t252261, NM(1571), t252264, SITE(161515)); t252264; });
}
}
}
}
(void)({ const Value t252265 = r4_106397; const Value t252267 = get(t252265, NM(7), SITE(161516)); const Value t252268 = add(t252267, Value((num(get(r4_106397, NM(296), SITE(161517))) * num(dt_106394)))); set(t252265, NM(7), t252268, SITE(161518)); t252268; });
(void)({ const Value t252269 = r4_106397; const Value t252271 = get(t252269, NM(4), SITE(161519)); const Value t252272 = add(t252271, Value(((num(get(r4_106397, NM(296), SITE(161520))) * num(dt_106394)) / 0.42))); set(t252269, NM(4), t252272, SITE(161521)); t252272; });
return undefined;
}
// function 152859
Value w18011(const Call& c) { (void)c;     Value h4_106467 = c[0]; 
return h4_106467;
}
// spin 153031
Value f18016(Value q2_106546, Value a2_106547, Value x_106530, Value ox_106538, Value k_106534, Value y_106539) { 
(void)({ const Value t252697 = x_106530; ({ const Value t252698[] = {add(ox_106538, Value((num(q2_106546) * num(k_106534)))), y_106539}; invoke(t252697, NM(187), SITE(161963), t252698, uint32_t(2)); }); });
(void)({ const Value t252699 = x_106530; ({ const Value t252700[] = {a2_106547}; invoke(t252699, NM(279), SITE(161964), t252700, uint32_t(1)); }); });
(void)({ const Value t252701 = x_106530; ({ const Value t252702[] = {Value(({ double t252703 = (-num(ox_106538)); (t252703 - (num(q2_106546) * num(k_106534))); })), Value((-num(y_106539)))}; invoke(t252701, NM(187), SITE(161965), t252702, uint32_t(2)); }); });
return undefined;
}
// function 153403
Value w18036(const Call& c) { (void)c;   const Value x_106720 = c.fn->held_()[0]; const Value P15_106728 = c.fn->held_()[1]; const Value k_106723 = c.fn->held_()[2]; const Value hx7_106733 = c.fn->held_()[3]; const double C1_106731 = num(c.fn->held_()[4]); const double S110_106732 = num(c.fn->held_()[5]); const double hy2_106734 = num(c.fn->held_()[6]);  Value p_106749 = c[0]; 
return ({ const Value t253135 = x_106720; ({ Arr* t253136 = array(1); spread(t253136, f18033(p_106749, 0.012, P15_106728, k_106723, hx7_106733, C1_106731, S110_106732, hy2_106734)); const Value t253136r = invoke(t253135, NM(276), SITE(162370), t253136->a, uint32_t(t253136->n)); keep(t253136); t253136r; }); });
}
// level 154580
Value w18122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107368 = c[0]; Value box11_107369 = c[1]; Value q2_107370 = c[2]; 
if (!truthy(get(q2_107370, NM(1456), SITE(163788)))) {
return get(q2_107370, NM(579), SITE(163789));
}
if (({ Value t254717 = get(box11_107369, NM(140), SITE(163790)); less(t254717, Value((num(get(box11_107369, NM(4), SITE(163791))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_107371 = ({ const Value t254718 = get(q2_107370, NM(191), SITE(163792)); !t254718.none() ? t254718 : Value(6.0); }); Value C7_107372 = ({ const bool t254722 = equal(get(q2_107370, NM(1456), SITE(163793)), Value(2.0)); !t254722 ? Value(t254722) : ({ Value t254720; t254720 = ({ const Value t254721 = element(G.ENDS_940, i_107368); if (t254721.none()) goto L254719; get(t254721, NM(1573), SITE(163794)); }); L254719: t254720; }); }); Value D11_107373 = ({ Value t254724; t254724 = ({ const Value t254725 = C7_107372; if (t254725.none()) goto L254723; get(t254725, NM(2291), SITE(163795)); }); L254723: t254724; });
if (truthy(({ const Value t254726 = C7_107372; !truthy(t254726) ? t254726 : Value(!truthy(D11_107373)); }))) {
return ({ 0.0; undefined; });
}
double y_107374 = (truthy(C7_107372) ? ({ double t254734 = ({ double t254730 = (num(get(box11_107369, NM(140), SITE(163796))) - num(foot8_107371)); (t254730 - ({ double t254729 = ({ double t254727 = (num(element(D11_107373, 2.0)) * 1.16); (t254727 - num(element(D11_107373, 1.0))); }); (t254729 * num(({ const Value t254728[] = {box11_107369}; call(G.scaleOf_5103, undefined, t254728, uint32_t(1)); }))); })); }); Jmin(t254734, (-num(({ const Value t254731 = G.Cab_4981; ({ const Value t254732[] = {i_107368, box11_107369, ({ const Value t254733[] = {box11_107369}; call(G.scaleOf_5103, undefined, t254733, uint32_t(1)); }), made(SHAPE(2487), {Value(1.0), Value(function(w18123, "floor", 2, {foot8_107371, box11_107369}, 2))})}; invoke(t254731, NM(3835), SITE(163797), t254732, uint32_t(4)); }); })))); }) : ({ double t254735 = (num(get(box11_107369, NM(140), SITE(163798))) - num(foot8_107371)); (t254735 - (0.29 * num(get(box11_107369, NM(4), SITE(163799))))); }));
Value low9_107375 = ({ const Value t254736[] = {Value((y_107374 / num(get(box11_107369, NM(140), SITE(163800))))), Value((truthy(C7_107372) ? 0.26 : 0.4)), Value((truthy(C7_107372) ? 0.64 : ({ double t254740 = (truthy(({ const Value t254737[] = {i_107368}; call(G.lensOf_4995, undefined, t254737, uint32_t(1)); })) ? 0.5 : 0.62); (t254740 * (1.0 - ({ Value t254739 = ({ const Value t254738 = get(q2_107370, NM(434), SITE(163801)); truthy(t254738) ? t254738 : Value(0.0); }); (num(t254739) / num(get(box11_107369, NM(140), SITE(163802)))); }))); })))}; call(G.clamp21_5101, undefined, t254736, uint32_t(3)); });
double up6_107376 = ({ double t254742 = ({ Value t254741 = get(self, NM(654), SITE(163803)); (num(t254741) * num(get(self, NM(654), SITE(163804)))); }); (t254742 * (3.0 - (2.0 * num(get(self, NM(654), SITE(163805)))))); }); double high4_107377 = Jmin(num(low9_107375), G.HIGH6_5105);
if (truthy(({ const Value t254745 = ({ const Value t254744 = C7_107372; !truthy(t254744) ? t254744 : ({ const Value t254743 = get(q2_107370, NM(735), SITE(163806)); truthy(t254743) ? t254743 : Value(less(get(self, NM(654), SITE(163807)), Value(0.0), 1)); }); }); !truthy(t254745) ? t254745 : Value(less(Value(high4_107377), low9_107375, 0)); }))) {
(void)({ const Value t254746 = listed({Value((high4_107377 * num(get(box11_107369, NM(140), SITE(163808))))), Value((num(low9_107375) * num(get(box11_107369, NM(140), SITE(163809)))))}); set(self, NM(527), t254746, SITE(163810)); t254746; });
}
return (truthy(C7_107372) ? add(low9_107375, Value(((high4_107377 - num(low9_107375)) * up6_107376))) : low9_107375);
}
// overlook 154912
Value w18166(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value cam_107561 = c[0]; Value t_107562 = c[1]; Value dt_107563 = c[2]; Value w_107564 = c[3]; Value k0_107565 = c[4]; 
Value c2_107566 = (truthy(({ Value t255313; t255313 = ({ const Value t255314 = get(self, NM(3842), SITE(164415)); if (t255314.none()) goto L255312; get(t255314, NM(501), SITE(164416)); }); L255312: t255313; })) ? get(get(self, NM(3842), SITE(164413)), NM(234), SITE(164414)) : null); double to2_107567 = (truthy(({ const Value t255320 = ({ const Value t255318 = ({ Value t255316; t255316 = ({ const Value t255317 = c2_107566; if (t255317.none()) goto L255315; get(t255317, NM(2190), SITE(164417)); }); L255315: t255316; }); !truthy(t255318) ? t255318 : Value(!less(get(t_107562, NM(1912), SITE(164418)), Value(0.0), 1)); }); !truthy(t255320) ? t255320 : Value(less(({ const Value t255319 = get(t_107562, NM(1911), SITE(164419)); truthy(t255319) ? t255319 : Value(0.0); }), Value((-9.6)), 1)); })) ? 1.0 : 0.0); Value o_107568 = ({ const Value t255321 = get(self, NM(3816), SITE(164420)); truthy(t255321) ? t255321 : Value(0.0); }); double u_107569 = ({ const double t255322 = (less(Value(to2_107567), o_107568, 1) ? Jmin(1.0, num(add(o_107568, Value((num(dt_107563) * 0.9))))) : Jmax(0.0, (num(o_107568) - (num(dt_107563) * 0.9)))); set(self, NM(3816), Value(t255322), SITE(164421)); t255322; });
if (((u_107569 <= 0.0) || !truthy(({ Value t255324; t255324 = ({ const Value t255325 = c2_107566; if (t255325.none()) goto L255323; get(t255325, NM(81), SITE(164422)); }); L255323: t255324; })))) {
return cam_107561;
}
double e_107570 = ((u_107569 * u_107569) * (3.0 - (2.0 * u_107569)));
return ({ Obj* t255326 = object(4); copyInto(t255326, cam_107561); t255326->put(NM(81), f18167(get(cam_107561, NM(81), SITE(164423)), Value(0.28), e_107570)); t255326->put(NM(3733), ({ Value t255328 = get(cam_107561, NM(3733), SITE(164424)); f18167(t255328, ({ const Value t255327 = get(t_107562, NM(1911), SITE(164425)); truthy(t255327) ? t255327 : Value(0.0); }), e_107570); })); t255326->put(NM(1453), ({ Value t255330 = get(cam_107561, NM(1453), SITE(164426)); f18167(t255330, Value(Jmax(0.6, Jmin(1.1, (({ double t255329 = (0.4 * num(w_107564)); (t255329 / num(get(c2_107566, NM(81), SITE(164427)))); }) / num(k0_107565))))), e_107570); })); Value{t255326}; });
}
// said 155284
Value w18181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107745 = c[0]; Value rival_107746 = c[1]; 
if (!truthy(rival_107746)) {
return Value(0.0);
}
(void)({ const Value t256157 = ({ const Value t256156[] = {Value(14.0)}; call(G.F_31, undefined, t256156, uint32_t(1)); }); set(x_107745, NM(26), t256157, SITE(165270)); t256157; });
return get(({ const Value t256158 = x_107745; ({ const Value t256159[] = {glue({TX(14102), get(rival_107746, NM(91), SITE(165271))})}; invoke(t256158, NM(28), SITE(165272), t256159, uint32_t(1)); }); }), NM(29), SITE(165273));
}
// along2 156211
Value w18305(const Call& c) { (void)c;     Value a2_108080 = c[0]; Value k_108081 = c[1]; 
double n3_108082 = (num(lengthOf(a2_108080, SITE(166297))) - 1.0);
if (less(k_108081, Value(0.0), 2)) {
return element(a2_108080, 0.0);
}
if (less(k_108081, Value(n3_108082), 3)) {
return element(a2_108080, n3_108082);
}
double i_108083 = double(i32(num(k_108081)) | i32(0.0)); double f3_108084 = (num(k_108081) - i_108083); double d_108085 = ({ Value t257179 = element(a2_108080, (i_108083 + 1.0)); (num(t257179) - num(element(a2_108080, i_108083))); });
if ((d_108085 <= 0.0)) {
return add(element(a2_108080, i_108083), Value((d_108085 * f3_108084)));
}
double u_108087 = f18306(((i_108083 > 0.0) ? ({ Value t257180 = element(a2_108080, i_108083); (num(t257180) - num(element(a2_108080, (i_108083 - 1.0)))); }) : 0.0), d_108085); double v_108088 = f18306(d_108085, (((i_108083 + 2.0) <= n3_108082) ? ({ Value t257181 = element(a2_108080, (i_108083 + 2.0)); (num(t257181) - num(element(a2_108080, (i_108083 + 1.0)))); }) : d_108085));
return add(element(a2_108080, i_108083), Value((f3_108084 * (u_108087 + (f3_108084 * ((((3.0 * d_108085) - (2.0 * u_108087)) - v_108088) + (f3_108084 * ((u_108087 + v_108088) - (2.0 * d_108085)))))))));
}
// hear 156681
Value w18337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slot_108155 = c[0]; Value a2_108156 = c[1]; 
Value H7_108157 = get(self, NM(542), SITE(166419));
if (!truthy(get(self, NM(450), SITE(166420)))) {
return undefined;
}
if (!truthy(H7_108157)) {
{
if ((less(slot_108155, Value(0.0), 0) && less(lengthOf(get(self, NM(2486), SITE(166421)), SITE(166422)), Value(200.0), 0))) {
(void)({ const Value t257326 = get(self, NM(2486), SITE(166423)); ({ const Value t257327[] = {a2_108156}; invoke(t257326, NM(2), SITE(166424), t257327, uint32_t(1)); }); });
}
return undefined;
}
}
if (less(slot_108155, Value(0.0), 3)) {
{
if (less(slot_108155, Value(3.0), 0)) {
(void)({ const Value t257328 = a2_108156; put(get(self, NM(1390), SITE(166425)), slot_108155, t257328); t257328; });
}
return undefined;
}
}
if (({ Value t257329 = element(a2_108156, 1.0); !equal(t257329, get(self, NM(80), SITE(166426))); })) {
return undefined;
}
Value S44_108158 = G.SAY4_5201; double other2_108159 = (1.0 - num(get(self, NM(1283), SITE(166427))));
if (({ Value t257330 = element(a2_108156, 0.0); equal(t257330, get(S44_108158, NM(3902), SITE(166428))); })) {
{
(void)({ Value t257332 = get(self, NM(1850), SITE(166429)); ({ const bool t257331 = equal(element(a2_108156, 2.0), Value(1.0)); put(t257332, Value(other2_108159), Value(t257331)); t257331; }); });
if (!equal(element(a2_108156, 2.0), Value(1.0))) {
(void)({ const Value t257333 = self; invoke(t257333, NM(1122), SITE(166430), nullptr, uint32_t(0)); });
}
}
} else {
if (({ Value t257334 = element(a2_108156, 0.0); equal(t257334, get(S44_108158, NM(3903), SITE(166431))); })) {
(void)({ const Value t257335 = self; ({ const Value t257336[] = {TX(13)}; invoke(t257335, NM(660), SITE(166432), t257336, uint32_t(1)); }); });
} else {
if ((({ Value t257337 = element(a2_108156, 0.0); equal(t257337, get(S44_108158, NM(3904), SITE(166433))); }) && !truthy(get(self, NM(2415), SITE(166434))))) {
{
Value c2_108160 = get(get(self, NM(153), SITE(166435)), NM(2212), SITE(166436)); Value go4_108161 = element(a2_108156, 2.0); Value first4_108162 = element(a2_108156, 3.0);
if (((less(go4_108161, Value((num(c2_108160) - 10000.0)), 1) && less(go4_108161, add(c2_108160, Value(30000.0)), 0)) && less(first4_108162, go4_108161, 2))) {
{
(void)({ const Value t257338 = go4_108161; set(self, NM(3895), t257338, SITE(166437)); t257338; });
(void)({ const Value t257339 = first4_108162; set(self, NM(123), t257339, SITE(166438)); t257339; });
}
}
}
} else {
if ((({ Value t257340 = element(a2_108156, 0.0); equal(t257340, get(S44_108158, NM(3901), SITE(166439))); }) && !truthy(get(self, NM(2415), SITE(166440))))) {
{
if ((!equal(get(get(H7_108157, NM(219), SITE(166441)), NM(1912), SITE(166442)), TX(2896)) && !equal(get(get(H7_108157, NM(219), SITE(166443)), NM(1912), SITE(166444)), TX(2895)))) {
(void)({ const Value t257341 = null; set(self, NM(3895), t257341, SITE(166445)); t257341; });
}
}
} else {
if (({ Value t257342 = element(a2_108156, 0.0); equal(t257342, get(S44_108158, NM(3905), SITE(166446))); })) {
{
Value b_108163 = ({ const Value t257343 = self; ({ const Value t257344[] = {element(a2_108156, 2.0)}; invoke(t257343, NM(425), SITE(166447), t257344, uint32_t(1)); }); });
if (truthy(({ const bool t257348 = (!truthy(({ Value t257346; t257346 = ({ const Value t257347 = b_108163; if (t257347.none()) goto L257345; get(t257347, NM(2038), SITE(166448)); }); L257345: t257346; })) || !equal(get(b_108163, NM(502), SITE(166449)), null)); t257348 ? Value(t257348) : get(b_108163, NM(143), SITE(166450)); }))) {
return undefined;
}
(void)({ const Value t257350 = ({ const Value t257349[] = {a2_108156, Value(4.0), Value(0.0), Value(60.0)}; call(G.num5_5219, undefined, t257349, uint32_t(4)); }); set(b_108163, NM(2073), t257350, SITE(166451)); t257350; });
(void)({ const Value t257352 = ({ const Value t257351[] = {a2_108156, Value(5.0), Value(0.0), Value(800.0)}; call(G.num5_5219, undefined, t257351, uint32_t(4)); }); set(b_108163, NM(13), t257352, SITE(166452)); t257352; });
(void)({ const Value t257354 = ({ const Value t257353[] = {a2_108156, Value(6.0), Value(0.0), Value(100.0)}; call(G.num5_5219, undefined, t257353, uint32_t(4)); }); set(b_108163, NM(2033), t257354, SITE(166453)); t257354; });
Value out10_108164 = ({ const Value t257356 = ({ Value t257355 = G.OUTS_5214; element(t257355, element(a2_108156, 7.0)); }); truthy(t257356) ? t257356 : TX(2); });
if (truthy(out10_108164)) {
{
(void)({ const Value t257357 = out10_108164; set(b_108163, NM(143), t257357, SITE(166454)); t257357; });
(void)({ const Value t257358 = get(get(H7_108157, NM(219), SITE(166455)), NM(174), SITE(166456)); set(b_108163, NM(3750), t257358, SITE(166457)); t257358; });
}
} else {
{
(void)({ const Value t257360 = ({ const Value t257359[] = {a2_108156, Value(3.0), Value(1.0), Value(36000.0), Value(10000.0)}; call(G.num5_5219, undefined, t257359, uint32_t(5)); }); set(b_108163, NM(502), t257360, SITE(166458)); t257360; });
(void)({ const Value t257361 = get(b_108163, NM(502), SITE(166459)); set(b_108163, NM(732), t257361, SITE(166460)); t257361; });
}
}
if (truthy(get(b_108163, NM(1606), SITE(166461)))) {
(void)({ const bool t257362 = true; set(self, NM(1751), Value(t257362), SITE(166462)); t257362; });
}
}
} else {
if (({ Value t257363 = element(a2_108156, 0.0); equal(t257363, get(S44_108158, NM(3906), SITE(166463))); })) {
(void)({ const Value t257364 = self; ({ const Value t257365[] = {H7_108157, a2_108156}; invoke(t257364, NM(1451), SITE(166464), t257365, uint32_t(2)); }); });
} else {
if (((((({ Value t257366 = element(a2_108156, 0.0); equal(t257366, get(S44_108158, NM(3907), SITE(166465))); }) && !truthy(get(self, NM(2415), SITE(166466)))) && less(element(a2_108156, 2.0), Value(0.0), 3)) && less(element(a2_108156, 2.0), Value(1000000.0), 0)) && less(lengthOf(a2_108156, SITE(166467)), Value(8.0), 1))) {
{
Value t_108165 = ({ const Value t257368 = ({ const Value t257367[] = {a2_108156, Value(8.0), Value(120.0)}; call(G.word4_5217, undefined, t257367, uint32_t(3)); }); ({ const Value t257369[] = {TX(254)}; invoke(t257368, NM(20), SITE(166468), t257369, uint32_t(1)); }); });
(void)({ const Value t257370 = get(H7_108157, NM(1186), SITE(166469)); ({ const Value t257371[] = {element(a2_108156, 2.0), made(SHAPE(2529), {({ const Value t257372 = self; ({ const Value t257373[] = {element(a2_108156, 3.0)}; invoke(t257372, NM(81), SITE(166470), t257373, uint32_t(1)); }); }), ({ const Value t257374[] = {a2_108156, Value(4.0), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5219, undefined, t257374, uint32_t(5)); }), ({ const Value t257375[] = {a2_108156, Value(5.0), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5219, undefined, t257375, uint32_t(5)); }), ({ const Value t257376[] = {a2_108156, Value(6.0), Value(0.5), Value(3.0), Value(100.0)}; call(G.num5_5219, undefined, t257376, uint32_t(5)); }), ({ const Value t257377[] = {a2_108156, Value(7.0), Value(200.0), Value(60000.0)}; call(G.num5_5219, undefined, t257377, uint32_t(4)); }), element(t_108165, 0.0), ({ const Value t257378 = element(t_108165, 1.0); truthy(t257378) ? t257378 : TX(2); }), element(t_108165, 2.0), element(t_108165, 3.0), ({ const Value t257379 = element(t_108165, 4.0); truthy(t257379) ? t257379 : TX(2); }), ({ const Value t257380 = element(t_108165, 5.0); truthy(t257380) ? t257380 : TX(2); })})}; invoke(t257370, NM(307), SITE(166471), t257371, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// mayRace 157357
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value i_108409 = c[0]; 
return (equal(i_108409, Value(18.0)) ? TX(14278) : (truthy(({ const Value t258176 = G.UNDRAWN_5260; ({ const Value t258177[] = {i_108409}; invoke(t258176, NM(84), SITE(167171), t258177, uint32_t(1)); }); })) ? TX(14279) : (truthy(f5440(i_108409)) ? TX(2) : TX(14280))));
}
// function 159405
Value w18591(const Call& c) { (void)c;   const Value g_109197 = c.fn->held_()[0]; const Value s2_109196 = c.fn->held_()[1];   
{ try {
(void)({ const Value t260890 = g_109197; invoke(t260890, NM(3881), SITE(170039), nullptr, uint32_t(0)); });
(void)({ const Value t260891 = s2_109196; invoke(t260891, NM(3881), SITE(170040), nullptr, uint32_t(0)); });
}
 catch (Thrown& t260889) { (void)t260889; 
} }
return undefined;
}
// function 159516
Value w18615(const Call& c) { Globals& G = *now_; (void)c;     Value e_109251 = c[0]; 
return Value(({ double t261142 = (({ Value t261141 = ({ const Value t261138 = get(e_109251, NM(1743), SITE(170217)); truthy(t261138) ? t261138 : ({ const Value t261137[] = {e_109251, TX(2213), TX(11665), TX(610), TX(2074), TX(14436), TX(547)}; call(G.at16_5324, undefined, t261137, uint32_t(7)); }); }); (num(t261141) * num(({ Value t261140 = ({ Value t261139 = get(e_109251, NM(576), SITE(170218)); add(t261139, get(e_109251, NM(426), SITE(170219))); }); add(t261140, Value((0.25 * num(get(e_109251, NM(607), SITE(170220)))))); }))); }) * 0.7); (t261142 * double(less(get(e_109251, NM(140), SITE(170221)), Value(1500.0), 0))); }));
}
// function 159528
Value w18627(const Call& c) { (void)c;     Value e_109263 = c[0]; 
return Value((({ double t261249 = ({ Value t261246 = ({ const Value t261242 = e_109263; ({ const Value t261243[] = {TX(265), TX(179), TX(14434)}; invoke(t261242, NM(81), SITE(170273), t261243, uint32_t(3)); }); }); (num(t261246) * num(({ Value t261245 = ({ Value t261244 = get(e_109263, NM(4061), SITE(170274)); add(t261244, get(e_109263, NM(426), SITE(170275))); }); add(t261245, Value((0.2 * num(get(e_109263, NM(576), SITE(170276)))))); }))); }); (t261249 * num(({ const Value t261247 = e_109263; ({ const Value t261248[] = {Value(60.0), Value(185.0)}; invoke(t261247, NM(678), SITE(170277), t261248, uint32_t(2)); }); }))); }) * 0.6));
}
// function 159570
Value w18666(const Call& c) { Globals& G = *now_; (void)c;     Value e_109302 = c[0]; 
return Value((({ double t261540 = ({ Value t261537 = ({ const Value t261534 = e_109302; ({ const Value t261535[] = {TX(646)}; invoke(t261534, NM(81), SITE(170418), t261535, uint32_t(1)); }); }); (num(t261537) * (truthy(({ const Value t261536[] = {e_109302, TX(2246), TX(494)}; call(G.at16_5324, undefined, t261536, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t261540 * num(({ const Value t261538 = e_109302; ({ const Value t261539[] = {Value((-3.0)), Value(3.0)}; invoke(t261538, NM(651), SITE(170419), t261539, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159615
Value w18708(const Call& c) { (void)c;     Value e_109344 = c[0]; 
return Value(({ Value t261786 = ({ const Value t261782 = e_109344; ({ const Value t261783[] = {TX(34)}; invoke(t261782, NM(81), SITE(170536), t261783, uint32_t(1)); }); }); (num(t261786) * ({ double t261785 = ({ double t261784 = (num(get(e_109344, NM(4061), SITE(170537))) * 1.6); (t261784 + (0.2 * num(get(e_109344, NM(576), SITE(170538))))); }); (t261785 + (0.4 * num(get(e_109344, NM(426), SITE(170539))))); })); }));
}
// function 159698
Value w18787(const Call& c) { Globals& G = *now_; (void)c;     Value e_109423 = c[0]; 
return Value(({ double t262405 = ({ double t262402 = ({ Value t262400 = ({ const Value t262397[] = {e_109423, TX(2074), TX(12381)}; call(G.at16_5324, undefined, t262397, uint32_t(3)); }); (num(t262400) * num(({ const Value t262398 = e_109423; ({ const Value t262399[] = {Value(168.0), Value(242.0), Value(7.0)}; invoke(t262398, NM(678), SITE(170816), t262399, uint32_t(3)); }); }))); }); (t262402 * num(({ const Value t262401[] = {get(e_109423, NM(490), SITE(170817)), Value(23.0), Value(27.0)}; call(G.up3_5322, undefined, t262401, uint32_t(3)); }))); }); (t262405 * num(({ const Value t262403 = e_109423; ({ const Value t262404[] = {Value(16.0), Value(28.0)}; invoke(t262403, NM(651), SITE(170818), t262404, uint32_t(2)); }); }))); }));
}
// function 159927
Value w18956(const Call& c) { (void)c;     Value e_109600 = c[0]; 
return Value(({ double t263428 = ({ Value t263425 = ({ const Value t263421 = e_109600; ({ const Value t263422[] = {Value(2.0), Value(10.0)}; invoke(t263421, NM(651), SITE(171361), t263422, uint32_t(2)); }); }); (num(t263425) * num(({ const Value t263423 = e_109600; ({ const Value t263424[] = {TX(34)}; invoke(t263423, NM(81), SITE(171362), t263424, uint32_t(1)); }); }))); }); (t263428 * num(({ const Value t263426 = e_109600; ({ const Value t263427[] = {Value(38.0)}; invoke(t263426, NM(96), SITE(171363), t263427, uint32_t(1)); }); }))); }));
}
// year 160025
Value w18979(const Call& c) { Globals& G = *now_; (void)c;   const double doy_109630 = num(c.fn->held_()[0]);  Value a3_109644 = c[0]; Value b_109645 = c[1]; Value t263683 = c[2]; if (t263683.undef()) t263683 = Value(14.0); Value f3_109646 = t263683; 
double n3_109647 = 365.0; double d_109648 = Jmod(((doy_109630 - num(a3_109644)) + n3_109647), n3_109647); double L5_109649 = Jmod(((num(b_109645) - num(a3_109644)) + n3_109647), n3_109647);
return ((d_109648 <= L5_109649) ? Value(1.0) : ({ const Value t263684[] = {Value((1.0 - (Jmin((d_109648 - L5_109649), (n3_109647 - d_109648)) / num(f3_109646))))}; call(G.lim4_5343, undefined, t263684, uint32_t(1)); }));
}
// call 160205
Value w19004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_109732 = c[0]; Value t264016 = c[1]; if (t264016.undef()) t264016 = Value(false); Value forced_109733 = t264016; 
Value t_109734 = get(self, NM(174), SITE(171864)); Value m3_109735 = element(get(r4_109732, NM(789), SITE(171865)), 7.0); Value e_109736 = get(self, NM(549), SITE(171866));
if ((!truthy(forced_109733) && less(({ const Value t264017 = self; ({ const Value t264018[] = {get(r4_109732, NM(296), SITE(171867))}; invoke(t264017, NM(2109), SITE(171868), t264018, uint32_t(1)); }); }), Value(0.0), 2))) {
{
(void)({ const double t264019 = 0.0; set(r4_109732, NM(126), Value(t264019), SITE(171869)); t264019; });
(void)({ const Value t264020 = add(t_109734, Value(20.0)); set(r4_109732, NM(113), t264020, SITE(171870)); t264020; });
return undefined;
}
}
if (((((!truthy(forced_109733) && less(t_109734, ({ const Value t264021 = get(self, NM(2335), SITE(171871)); !t264021.none() ? t264021 : Value(0.0); }), 0)) && !truthy(({ const Value t264022 = get(m3_109735, NM(3767), SITE(171872)); !truthy(t264022) ? t264022 : Value(less(get(r4_109732, NM(126), SITE(171873)), Value(0.0), 1)); }))) && ({ Value t264023 = get(r4_109732, NM(3184), SITE(171874)); !equal(t264023, get(self, NM(2335), SITE(171875))); })) && ({ ({ const Value t264024 = get(self, NM(2335), SITE(171876)); set(r4_109732, NM(3184), t264024, SITE(171877)); t264024; }); (less(({ const Value t264025 = self; invoke(t264025, NM(1383), SITE(171878), nullptr, uint32_t(0)); }), Value(0.7), 0)); }))) {
{
(void)({ const Value t264028 = ({ Value t264027 = get(self, NM(2335), SITE(171879)); add(t264027, Value((7.0 * Jpow(num(({ const Value t264026 = self; invoke(t264026, NM(1383), SITE(171880), nullptr, uint32_t(0)); })), 2.0)))); }); set(r4_109732, NM(113), t264028, SITE(171881)); t264028; });
return undefined;
}
}
Value L5_109737 = ({ const Value t264031 = ({ const Value t264029 = self; ({ const Value t264030[] = {get(r4_109732, NM(296), SITE(171882))}; invoke(t264029, NM(3102), SITE(171883), t264030, uint32_t(1)); }); }); ({ const Value t264032[] = {Value(function(w19005, "", 1, {r4_109732}, 2))}; invoke(t264031, NM(70), SITE(171884), t264032, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109737, SITE(171885)))) {
{
(void)({ const Value t264033 = add(t_109734, Value(99.0)); set(r4_109732, NM(113), t264033, SITE(171886)); t264033; });
return undefined;
}
}
Value on14_109738 = ({ const Value t264034 = get(self, NM(171), SITE(171887)); invoke(t264034, NM(4084), SITE(171888), nullptr, uint32_t(0)); }); Value spl_109739 = ({ const Value t264035 = self; ({ const Value t264036[] = {element(get(r4_109732, NM(789), SITE(171889)), 1.0), get(r4_109732, NM(7), SITE(171890)), get(r4_109732, NM(493), SITE(171891)), get(r4_109732, NM(140), SITE(171892))}; invoke(t264035, NM(4085), SITE(171893), t264036, uint32_t(4)); }); });
if (truthy(({ const bool t264044 = !truthy(forced_109733); !t264044 ? Value(t264044) : ({ const Value t264043 = ({ const bool t264040 = ({ Value t264037 = lengthOf(on14_109738, SITE(171894)); less(t264037, Value(((less(get(e_109736, NM(4061), SITE(171895)), Value(0.5), 1) || less(get(e_109736, NM(426), SITE(171896)), Value(0.5), 1)) ? 4.0 : 3.0)), 1); }); t264040 ? Value(t264040) : ({ const Value t264038 = on14_109738; ({ const Value t264039[] = {Value(function(w19006, "", 1, {r4_109732, m3_109735}, 2))}; invoke(t264038, NM(73), SITE(171897), t264039, uint32_t(1)); }); }); }); truthy(t264043) ? t264043 : Value(less(lengthOf(({ const Value t264041 = on14_109738; ({ const Value t264042[] = {Value(function(w19007, "", 1, {spl_109739}, 2))}; invoke(t264041, NM(70), SITE(171898), t264042, uint32_t(1)); }); }), SITE(171899)), Value(1.0), 1)); }); }))) {
{
(void)({ const Value t264047 = ({ Value t264046 = add(t_109734, Value(0.6)); add(t264046, Value((3.0 * num(({ const Value t264045 = self; invoke(t264045, NM(1383), SITE(171900), nullptr, uint32_t(0)); }))))); }); set(r4_109732, NM(113), t264047, SITE(171901)); t264047; });
return undefined;
}
}
if (!truthy(forced_109733)) {
{
while (({ Value t264048 = element(get(self, NM(51), SITE(171902)), 0.0); less(t264048, Value((num(t_109734) - 60.0)), 0); })) {
(void)({ const Value t264049 = get(self, NM(51), SITE(171903)); invoke(t264049, NM(224), SITE(171904), nullptr, uint32_t(0)); });
}
if (less(lengthOf(get(self, NM(51), SITE(171905)), SITE(171906)), Value(17.0), 1)) {
{
(void)({ const Value t264052 = ({ Value t264051 = add(t_109734, Value(4.0)); add(t264051, Value((12.0 * num(({ const Value t264050 = self; invoke(t264050, NM(1383), SITE(171907), nullptr, uint32_t(0)); }))))); }); set(r4_109732, NM(113), t264052, SITE(171908)); t264052; });
return undefined;
}
}
(void)({ const Value t264053 = get(self, NM(51), SITE(171909)); ({ const Value t264054[] = {t_109734}; invoke(t264053, NM(2), SITE(171910), t264054, uint32_t(1)); }); });
}
}
if (!truthy(get(r4_109732, NM(126), SITE(171911)))) {
(void)({ const double t264057 = Jround(num(({ const Value t264055 = self; ({ const Value t264056[] = {element(get(r4_109732, NM(789), SITE(171912)), 3.0)}; invoke(t264055, NM(1492), SITE(171913), t264056, uint32_t(1)); }); }))); set(r4_109732, NM(126), Value(t264057), SITE(171914)); t264057; });
}
Value old3_109740 = Value(function(w19008, "old3", 1, {t_109734, self}, 2)); Value P15_109741 = ({ const Value t264060 = ({ const Value t264058 = L5_109737; ({ const Value t264059[] = {Value(function(w19009, "", 1, {old3_109740, self}, 2))}; invoke(t264058, NM(16), SITE(171915), t264059, uint32_t(1)); }); }); ({ const Value t264061[] = {Value(function(w19010, "", 2, {}, 2))}; invoke(t264060, NM(78), SITE(171916), t264061, uint32_t(1)); }); }); Value k_109742 = element(element(P15_109741, 0.0), 1.0); double least_109743 = (truthy(({ const Value t264065 = get(m3_109735, NM(1662), SITE(171921)); truthy(t264065) ? t264065 : get(r4_109732, NM(425), SITE(171922)); })) ? (truthy(({ const Value t264064 = get(r4_109732, NM(425), SITE(171919)); !truthy(t264064) ? t264064 : Value(less(lengthOf(L5_109737, SITE(171920)), Value(2.0), 1)); })) ? 24.0 : Jmax(8.0, num(add(Value(3.0), ({ const Value t264062 = get(self, NM(171), SITE(171917)); ({ const Value t264063[] = {k_109742}; invoke(t264062, NM(282), SITE(171918), t264063, uint32_t(1)); }); }))))) : 62.0);
if (less(({ const Value t264066[] = {k_109742}; call(old3_109740, undefined, t264066, uint32_t(1)); }), Value(least_109743), 0)) {
{
(void)({ const double t264067 = 0.0; set(r4_109732, NM(126), Value(t264067), SITE(171923)); t264067; });
(void)({ const Value t264070 = ({ Value t264069 = add(t_109734, Value((truthy(get(m3_109735, NM(1662), SITE(171924))) ? 6.0 : 24.0))); add(t264069, Value((22.0 * num(({ const Value t264068 = self; invoke(t264068, NM(1383), SITE(171925), nullptr, uint32_t(0)); }))))); }); set(r4_109732, NM(113), t264070, SITE(171926)); t264070; });
return undefined;
}
}
(void)({ const Value t264071 = get(self, NM(3166), SITE(171927)); ({ const Value t264072[] = {k_109742, t_109734}; invoke(t264071, NM(76), SITE(171928), t264072, uint32_t(2)); }); });
double rate_109744 = ({ Value t264074 = get(r4_109732, NM(380), SITE(171929)); (num(t264074) * (1.0 + (0.006 * ((2.0 * num(({ const Value t264073 = self; invoke(t264073, NM(1383), SITE(171930), nullptr, uint32_t(0)); }))) - 1.0)))); }); double long4_109745 = (num(({ const Value t264075 = get(self, NM(171), SITE(171931)); ({ const Value t264076[] = {k_109742}; invoke(t264075, NM(282), SITE(171932), t264076, uint32_t(1)); }); })) / rate_109744);
(void)({ const Value t264080 = ({ const Value t264077 = get(self, NM(171), SITE(171933)); ({ const Value t264078[] = {made(SHAPE(2587), {k_109742, get(r4_109732, NM(296), SITE(171934)), get(r4_109732, NM(7), SITE(171935)), get(r4_109732, NM(493), SITE(171936)), get(r4_109732, NM(140), SITE(171937)), get(r4_109732, NM(2863), SITE(171938)), Value((num(spl_109739) - (2.5 * num(({ const Value t264079 = self; invoke(t264079, NM(1383), SITE(171939), nullptr, uint32_t(0)); }))))), Value(rate_109744), r4_109732, Value((truthy(get(m3_109735, NM(3767), SITE(171940))) ? 0.45 : 0.0))})}; invoke(t264077, NM(1103), SITE(171941), t264078, uint32_t(1)); }); }); set(r4_109732, NM(1473), t264080, SITE(171942)); t264080; });
(void)({ Value t264082; t264082 = ({ const Value t264083 = self; const Value t264084 = get(t264083, NM(2089), SITE(171943)); if (t264084.none()) goto L264081; ({ const Value t264085[] = {made(SHAPE(2588), {t_109734, k_109742, get(r4_109732, NM(296), SITE(171944)), spl_109739, Value(({ Value t264086 = get(r4_109732, NM(7), SITE(171945)); (num(t264086) - num(get(self, NM(1911), SITE(171946)))); })), get(r4_109732, NM(493), SITE(171947)), Value(long4_109745), get(e_109736, NM(1991), SITE(171948))})}; call(t264084, t264083, t264085, uint32_t(1)); }); }); L264081: t264082; });
({ const Value t264087 = r4_109732; const Value t264089 = get(t264087, NM(126), SITE(171949)); const double t264090 = (num(t264089) - 1.0); set(t264087, NM(126), Value(t264090), SITE(171950)); t264090; });
(void)({ const Value t264096 = ({ Value t264095 = add(t_109734, Value(long4_109745)); add(t264095, Value(({ Value t264094 = ({ const Value t264091 = self; ({ const Value t264092[] = {(less(get(r4_109732, NM(126), SITE(171953)), Value(0.0), 1) ? element(get(r4_109732, NM(789), SITE(171951)), 4.0) : element(get(r4_109732, NM(789), SITE(171952)), 5.0))}; invoke(t264091, NM(1492), SITE(171954), t264092, uint32_t(1)); }); }); (num(t264094) * (less(get(r4_109732, NM(126), SITE(171957)), Value(0.0), 1) ? 1.0 : ({ double t264093 = (less(get(e_109736, NM(607), SITE(171955)), Value(0.5), 1) ? 1.4 : 1.35); (t264093 * (1.0 + (1.2 * num(get(e_109736, NM(172), SITE(171956)))))); }))); }))); }); set(r4_109732, NM(113), t264096, SITE(171958)); t264096; });
if (truthy(({ const Value t264098 = ({ const bool t264097 = less(get(r4_109732, NM(126), SITE(171959)), Value(0.0), 2); !t264097 ? Value(t264097) : get(m3_109735, NM(1146), SITE(171960)); }); !truthy(t264098) ? t264098 : Value((std::fabs(num(get(r4_109732, NM(2863), SITE(171961)))) > 5.0)); }))) {
(void)({ const double t264100 = ({ Value t264099 = get(r4_109732, NM(1081), SITE(171962)); Jmin(num(t264099), num(add(t_109734, Value(long4_109745)))); }); set(r4_109732, NM(1081), Value(t264100), SITE(171963)); t264100; });
}
Value chat2_109746 = ({ const Value t264102 = get(self, NM(4067), SITE(171964)); const Value t264103 = get(r4_109732, NM(296), SITE(171965)); Value t264101 = element(t264102, t264103); if (!truthy(t264101)) { t264101 = made(SHAPE(1396), {Value(0.0), Value((-99.0))}); put(t264102, t264103, t264101); } t264101; });
if (((num(t_109734) - num(get(chat2_109746, NM(174), SITE(171966)))) > 50.0)) {
(void)({ const double t264104 = 0.0; set(chat2_109746, NM(126), Value(t264104), SITE(171967)); t264104; });
}
({ const Value t264105 = chat2_109746; const Value t264107 = get(t264105, NM(126), SITE(171968)); const double t264108 = (num(t264107) + 1.0); set(t264105, NM(126), Value(t264108), SITE(171969)); t264108; });
(void)({ const Value t264109 = t_109734; set(chat2_109746, NM(174), t264109, SITE(171970)); t264109; });
if (truthy(({ const Value t264114 = get(m3_109735, NM(4082), SITE(171971)); !truthy(t264114) ? t264114 : Value(({ Value t264113 = ({ const Value t264110 = self; invoke(t264110, NM(1383), SITE(171972), nullptr, uint32_t(0)); }); less(t264113, Value(({ Value t264112 = get(m3_109735, NM(4082), SITE(171973)); (num(t264112) * std::exp(({ double t264111 = (-(num(get(chat2_109746, NM(126), SITE(171974))) - 1.0)); (t264111 / (truthy(get(m3_109735, NM(425), SITE(171975))) ? 4.0 : 7.0)); }))); })), 0); })); }))) {
{
Value o_109754 = ({ const Value t264115 = get(self, NM(1015), SITE(171976)); ({ const Value t264116[] = {Value(function(w19011, "", 1, {r4_109732, t_109734, Value(long4_109745)}, 2))}; invoke(t264115, NM(70), SITE(171977), t264116, uint32_t(1)); }); });
if (truthy(lengthOf(o_109754, SITE(171978)))) {
{
Value q2_109756 = element(o_109754, double(i32(({ Value t264118 = ({ const Value t264117 = self; invoke(t264117, NM(1383), SITE(171979), nullptr, uint32_t(0)); }); (num(t264118) * num(lengthOf(o_109754, SITE(171980)))); })) | i32(0.0)));
(void)({ const double t264120 = (1.0 + double(i32((2.0 * num(({ const Value t264119 = self; invoke(t264119, NM(1383), SITE(171981), nullptr, uint32_t(0)); })))) | i32(0.0))); set(q2_109756, NM(126), Value(t264120), SITE(171982)); t264120; });
(void)({ const Value t264126 = ({ Value t264125 = ({ Value t264123 = add(add(t_109734, Value((long4_109745 * (truthy(get(m3_109735, NM(425), SITE(171984))) ? (0.5 + (0.6 * num(({ const Value t264121 = self; invoke(t264121, NM(1383), SITE(171983), nullptr, uint32_t(0)); })))) : 1.0)))), Value(0.4)); add(t264123, Value((2.6 * num(({ const Value t264122 = self; invoke(t264122, NM(1383), SITE(171985), nullptr, uint32_t(0)); }))))); }); add(t264125, Value((std::fabs(({ Value t264124 = get(q2_109756, NM(7), SITE(171986)); (num(t264124) - num(get(r4_109732, NM(7), SITE(171987)))); })) / 343.0))); }); set(q2_109756, NM(113), t264126, SITE(171988)); t264126; });
}
} else {
if (truthy(({ const Value t264131 = ({ const Value t264129 = get(m3_109735, NM(425), SITE(171989)); !truthy(t264129) ? t264129 : Value(less(lengthOf(({ const Value t264127 = get(self, NM(1015), SITE(171990)); ({ const Value t264128[] = {Value(function(w19012, "", 1, {r4_109732}, 2))}; invoke(t264127, NM(70), SITE(171991), t264128, uint32_t(1)); }); }), SITE(171992)), Value(2.0), 0)); }); !truthy(t264131) ? t264131 : Value(less(({ const Value t264130 = self; invoke(t264130, NM(1383), SITE(171993), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
(void)({ const Value t264132 = self; ({ const Value t264133[] = {get(r4_109732, NM(296), SITE(171994)), Value(((long4_109745 + 1.0) + (3.0 * num(({ const Value t264134 = self; invoke(t264134, NM(1383), SITE(171995), nullptr, uint32_t(0)); })))))}; invoke(t264132, NM(17), SITE(171996), t264133, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 160385
Value w19031(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_109850 = c[0]; 
return Value((equal(get(i_109850, NM(478), SITE(172227)), TX(765)) && (({ double t264388 = ({ Value t264387 = get(i_109850, NM(103), SITE(172228)); (num(t264387) - num(get(self, NM(1911), SITE(172229)))); }); Jhypot(t264388, num(get(i_109850, NM(493), SITE(172230)))); }) < 1500.0)));
}
// on14 162069
Value w19214(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn8_110561 = c.fn->held_()[0];   
return Value(equal(turn8_110561, get(self, NM(639), SITE(174680))));
}
// sweeps 162642
Value w19321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_110884 = c[0]; 
Value B14_110885 = get(get(self, NM(2202), SITE(175471)), NM(365), SITE(175472));
{ double i_110886 = 0.0;
for (; ({ double t267854 = i_110886; less(Value(t267854), lengthOf(B14_110885, SITE(175473)), 0); }); (void)(i_110886 = (i_110886 + 11.0))) {
if (((less(element(B14_110885, (i_110886 + 9.0)), Value(0.0), 1) && less(element(B14_110885, (i_110886 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t267855 = element(B14_110885, i_110886); (num(t267855) - num(get(m3_110884, NM(7), SITE(175474)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t267858 = i_110886; ({ const double t267857 = ({ double t267856 = (num(get(m3_110884, NM(7), SITE(175475))) - 0.5); (t267856 - (chance() * 0.16)); }); put(B14_110885, Value(t267858), Value(t267857)); t267857; }); });
(void)({ double t267860 = (i_110886 + 1.0); ({ const double t267859 = (0.02 + (chance() * 0.1)); put(B14_110885, Value(t267860), Value(t267859)); t267859; }); });
(void)({ const double t267861 = 3.0; put(B14_110885, Value((i_110886 + 9.0)), Value(t267861)); t267861; });
}
}
} }
return undefined;
}
// box11 162694
Value f19333(Value a2_110949, Value b_110950, Value c2_110951, Value d_110952, Value f3_110953, Value s3_110954, Value lw_110955, Value r4_110956, Value x_110927) { Globals& G = *now_; if (missing(s3_110954)) s3_110954 = G.INK8_5402; if (missing(lw_110955)) lw_110955 = Value(1.0); if (missing(r4_110956)) r4_110956 = Value(1.5); 
(void)({ const Value t268252 = x_110927; invoke(t268252, NM(119), SITE(175736), nullptr, uint32_t(0)); });
if (truthy(get(x_110927, NM(1626), SITE(175737)))) { (void)({ const Value t268253 = x_110927; ({ const Value t268254[] = {a2_110949, b_110950, c2_110951, d_110952, r4_110956}; invoke(t268253, NM(1626), SITE(175738), t268254, uint32_t(5)); }); });
 } else { (void)({ const Value t268255 = x_110927; ({ const Value t268256[] = {a2_110949, b_110950, c2_110951, d_110952}; invoke(t268255, NM(120), SITE(175739), t268256, uint32_t(4)); }); });
 }
if (truthy(f3_110953)) {
{
(void)({ const Value t268257 = f3_110953; set(x_110927, NM(27), t268257, SITE(175740)); t268257; });
(void)({ const Value t268258 = x_110927; invoke(t268258, NM(204), SITE(175741), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_110954)) {
{
(void)({ const Value t268259 = s3_110954; set(x_110927, NM(289), t268259, SITE(175742)); t268259; });
(void)({ const Value t268260 = lw_110955; set(x_110927, NM(290), t268260, SITE(175743)); t268260; });
(void)({ const Value t268261 = x_110927; invoke(t268261, NM(291), SITE(175744), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w19333(const Call& c) { (void)c; const Value x_110927 = c.fn->held_()[0]; return Value(f19333(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_110927)); }
// wander 163646
Value w19380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111312 = c[0]; Value dt_111313 = c[1]; Value t269242 = c[2]; if (t269242.undef()) t269242 = Value(object()); const Value t269243 = t269242; needObject(t269243); Value t269244 = get(t269243, NM(1852), SITE(176543)); if (t269244.undef()) t269244 = Value(200.0); Value finish2_111314 = t269244; Value t269245 = get(t269243, NM(1015), SITE(176544)); if (t269245.undef()) t269245 = Value(true); Value live3_111315 = t269245; Value t269246 = get(t269243, NM(2528), SITE(176545)); if (t269246.undef()) t269246 = null; Value send2_111316 = t269246; 
Value c2_111317 = get(self, NM(234), SITE(176546));
if (!truthy(({ Value t269248; t269248 = ({ const Value t269249 = c2_111317; if (t269249.none()) goto L269247; get(t269249, NM(1914), SITE(176547)); }); L269247: t269248; }))) {
return Value(array());
}
(void)({ const Value t269250 = c2_111317; ({ const Value t269251[] = {dt_111313, made(SHAPE(2675), {({ const Value t269252 = get(t_111312, NM(1912), SITE(176548)); truthy(t269252) ? t269252 : Value(0.0); }), ({ const Value t269253 = get(t_111312, NM(1911), SITE(176549)); truthy(t269253) ? t269253 : Value(0.0); }), ({ const Value t269254 = get(t_111312, NM(1519), SITE(176550)); truthy(t269254) ? t269254 : Value(0.0); }), get(get(self, NM(3843), SITE(176551)), NM(488), SITE(176552)), finish2_111314, live3_111315})}; invoke(t269250, NM(681), SITE(176553), t269251, uint32_t(2)); }); });
Value S44_111318 = ({ const Value t269256 = self; Value t269255 = get(t269256, NM(2238), SITE(176554)); if (!truthy(t269255)) { t269255 = Value(object()); set(t269256, NM(2238), t269255, SITE(176555)); } t269255; }); double v_111319 = (truthy(get(c2_111317, NM(1132), SITE(176556))) ? 1.0 : 0.0);
if (truthy(({ const Value t269257 = send2_111316; !truthy(t269257) ? t269257 : Value(!equal(element(S44_111318, 125.0), Value(v_111319))); }))) {
{
(void)({ const double t269258 = v_111319; put(S44_111318, Value(125.0), Value(t269258)); t269258; });
(void)({ const Value t269259[] = {Value(125.0), Value(v_111319)}; call(send2_111316, undefined, t269259, uint32_t(2)); });
}
}
return ({ const Value t269260 = get(c2_111317, NM(1331), SITE(176557)); ({ const Value t269261[] = {Value(0.0)}; invoke(t269260, NM(526), SITE(176558), t269261, uint32_t(1)); }); });
}
// clouds 163858
Value w19421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111451 = c[0]; 
const Value t269633 = K2_111451; needObject(t269633); Value c2_111452 = get(t269633, NM(186), SITE(176906)); Value box11_111453 = get(t269633, NM(476), SITE(176907)); Value right2_111454 = get(t269633, NM(595), SITE(176908)); Value L5_111455 = get(t269633, NM(207), SITE(176909)); Value yh_111456 = get(t269633, NM(856), SITE(176910)); Value here3_111457 = get(t269633, NM(501), SITE(176911)); double H7_111458 = (num(yh_111456) - num(get(box11_111453, NM(8), SITE(176912)))); double n3_111459 = 9.0; Value body3_111460 = ({ const Value t269634[] = {({ const Value t269635[] = {get(L5_111455, NM(579), SITE(176913)), get(L5_111455, NM(13), SITE(176914)), Value(0.35)}; call(G.mixc3_2555, undefined, t269635, uint32_t(3)); }), G.WHITE34_5414, Value((0.3 * num(get(L5_111455, NM(576), SITE(176915)))))}; call(G.mixc3_2555, undefined, t269634, uint32_t(3)); }); double a2_111461 = ({ double t269638 = (0.55 * num(({ const Value t269636[] = {get(here3_111457, NM(533), SITE(176916)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t269636, uint32_t(3)); }))); (t269638 * (1.0 - (0.6 * num(({ const Value t269637[] = {get(here3_111457, NM(533), SITE(176917)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t269637, uint32_t(3)); }))))); });
if ((a2_111461 < 0.02)) {
return undefined;
}
{ double i_111462 = 0.0;
for (; (i_111462 < n3_111459); (i_111462 = (i_111462 + 1.0))) {
{
if (({ Value t269641 = ({ const Value t269640[] = {Value(5.0), Value(31.0), Value(i_111462)}; call(G.hash_268, undefined, t269640, uint32_t(3)); }); less(t269641, add(Value(0.25), get(here3_111457, NM(533), SITE(176918))), 1); })) {
continue;
}
double G22_111463 = (num(get(box11_111453, NM(4), SITE(176919))) * 1.9); double sp_111464 = (0.4 + (0.6 * num(({ const Value t269642[] = {Value(5.0), Value(32.0), Value(i_111462)}; call(G.hash_268, undefined, t269642, uint32_t(3)); })))); Value x_111465 = ({ double t269651 = ({ double t269650 = Jmod((Jmod(({ double t269649 = ({ double t269648 = (num(({ const Value t269643[] = {Value(5.0), Value(33.0), Value(i_111462)}; call(G.hash_268, undefined, t269643, uint32_t(3)); })) * G22_111463); (t269648 + (num(({ const Value t269646 = ({ const Value t269645 = self; Value t269644 = get(t269645, NM(1135), SITE(176920)); if (!truthy(t269644)) { t269644 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t269645, NM(1135), t269644, SITE(176921)); } t269644; }); ({ const Value t269647[] = {TX(1718), Value((num(get(here3_111457, NM(600), SITE(176922))) * 0.5))}; invoke(t269646, NM(639), SITE(176923), t269647, uint32_t(2)); }); })) * sp_111464)); }); (t269649 - ((num(get(K2_111451, NM(103), SITE(176924))) * 0.02) * sp_111464)); }), G22_111463) + G22_111463), G22_111463); (t269650 - (num(get(box11_111453, NM(4), SITE(176925))) * 0.45)); }); add(Value(t269651), get(box11_111453, NM(7), SITE(176926))); }); Value y_111466 = ({ Value t269653 = get(box11_111453, NM(8), SITE(176927)); add(t269653, Value((H7_111458 * (0.12 + (0.6 * num(({ const Value t269652[] = {Value(5.0), Value(34.0), Value(i_111462)}; call(G.hash_268, undefined, t269652, uint32_t(3)); }))))))); }); double r4_111467 = ({ Value t269655 = get(box11_111453, NM(4), SITE(176928)); (num(t269655) * (0.09 + (0.13 * num(({ const Value t269654[] = {Value(5.0), Value(35.0), Value(i_111462)}; call(G.hash_268, undefined, t269654, uint32_t(3)); }))))); });
{ double e_111468 = 0.0;
for (; (e_111468 < 5.0); (e_111468 = (e_111468 + 1.0))) {
{
Value q2_111469 = ({ const Value t269657[] = {Value(i_111462), Value(36.0), Value(e_111468)}; call(G.hash_268, undefined, t269657, uint32_t(3)); });
(void)({ Value t269658 = add(x_111465, Value((((e_111468 - 2.0) * r4_111467) * 0.5))); double t269659 = (num(y_111466) - ((r4_111467 * 0.1) * num(q2_111469))); double t269660 = (r4_111467 * (0.45 + (0.4 * num(q2_111469)))); double t269661 = (r4_111467 * (0.1 + (0.1 * num(q2_111469)))); f2028(c2_111452, t269658, Value(t269659), Value(t269660), Value(t269661), body3_111460, Value((a2_111461 * (0.5 + (0.4 * num(q2_111469)))))); });
}
} }
}
} }
(void)({ right2_111454; undefined; });
return undefined;
}
// function 163937
Value w19428(const Call& c) { (void)c;   const Value q__111529 = c.fn->held_()[0];  Value p_111538 = c[0]; 
return ({ const Value t269878 = p_111538; ({ const Value t269879[] = {q__111529}; invoke(t269878, NM(16), SITE(177102), t269879, uint32_t(1)); }); });
}
// NTH 164454
Value w19500(const Call& c) { (void)c;     Value n3_111964 = c[0]; 
return add(n3_111964, ({ const Value t270623 = ({ Value t270622 = listed({TX(1274), TX(1115), TX(14633), TX(14634)}); element(t270622, (((Jmod(num(n3_111964), 100.0) > 10.0) && (Jmod(num(n3_111964), 100.0) < 14.0)) ? 0.0 : Jmod(num(n3_111964), 10.0))); }); truthy(t270623) ? t270623 : TX(1274); }));
}
// function 165060
Value w19552(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_112127 = c.fn->held_()[0];  Value q2_112156 = c[0]; 
return Value((less(get(q2_112156, NM(103), SITE(178270)), s2_112127, 1) && (equal(get(q2_112156, NM(83), SITE(178271)), TX(54)) || ({ double t271133 = (num(get(q2_112156, NM(103), SITE(178272))) - num(s2_112127)); less(Value(t271133), ({ Value t271132 = get(G.REST6_5461, NM(653), SITE(178273)); add(t271132, get(G.STOP_1480, NM(123), SITE(178274))); }), 0); }))));
}
// function 165060
Value w19555(const Call& c) { (void)c;     Value p_112160 = c[0]; Value q2_112161 = c[1]; 
return Value(({ Value t271135 = get(p_112160, NM(103), SITE(178278)); (num(t271135) - num(get(q2_112161, NM(103), SITE(178279)))); }));
}
// settle 167021
Value w19715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112835 = c[0]; Value dt_112836 = c[1]; 
(void)({ const Value t273617 = ({ const bool t273616 = (!!truthy(({ Value t273614; t273614 = ({ const Value t273615 = get(self, NM(1098), SITE(180761)); if (t273615.none()) goto L273613; get(t273615, NM(664), SITE(180762)); }); L273613: t273614; })) && (std::fabs(num(v_112835)) < 0.3)); !t273616 ? Value(t273616) : get(get(self, NM(1098), SITE(180763)), NM(1525), SITE(180764)); }); set(self, NM(1585), t273617, SITE(180765)); t273617; });
if (!truthy(get(self, NM(1585), SITE(180766)))) {
{
(void)({ const double t273618 = 0.0; set(self, NM(4197), Value(t273618), SITE(180767)); t273618; });
(void)({ const double t273619 = 0.0; set(self, NM(395), Value(t273619), SITE(180768)); t273619; });
}
}
{
Value o_112838 = get(self, NM(143), SITE(180769)); Value a2_112839 = ({ Value t273621; t273621 = ({ const Value t273622 = o_112838; if (t273622.none()) goto L273620; get(t273622, NM(60), SITE(180770)); }); L273620: t273621; }); Value V5_112840 = ({ Value t273624; t273624 = ({ const Value t273625 = get(self, NM(1083), SITE(180771)); if (t273625.none()) goto L273623; get(t273625, NM(603), SITE(180772)); }); L273623: t273624; });
if (truthy(({ const Value t273629 = ({ const Value t273626 = a2_112839; !truthy(t273626) ? t273626 : V5_112840; }); !truthy(t273629) ? t273629 : ({ const bool t273628 = ({ Value t273627 = get(a2_112839, NM(496), SITE(180773)); !equal(t273627, ({ 0.0; undefined; })); }); t273628 ? Value(t273628) : get(a2_112839, NM(1158), SITE(180774)); }); }))) {
{
Value lo_112841 = add(element(V5_112840, 0.0), Value(4.5)); double hi_112842 = (num(element(V5_112840, 1.0)) - 4.5); double d_112843 = (less(get(a2_112839, NM(7), SITE(180778)), lo_112841, 0) ? (num(get(a2_112839, NM(7), SITE(180775))) - num(lo_112841)) : (less(get(a2_112839, NM(7), SITE(180777)), Value(hi_112842), 1) ? (num(get(a2_112839, NM(7), SITE(180776))) - hi_112842) : 0.0));
(void)({ const Value t273633 = ({ const Value t273630[] = {({ Value t273632 = get(self, NM(4197), SITE(180779)); add(t273632, Value(((num(({ const Value t273631[] = {Value(d_112843), Value((-3.0)), Value(3.0)}; call(G.clamp35_5553, undefined, t273631, uint32_t(3)); })) * num(dt_112836)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp35_5553, undefined, t273630, uint32_t(3)); }); set(self, NM(4197), t273633, SITE(180780)); t273633; });
(void)({ const bool t273634 = true; set(self, NM(4202), Value(t273634), SITE(180781)); t273634; });
}
} else {
if (truthy(({ const bool t273635 = !truthy(o_112838); !t273635 ? Value(t273635) : get(self, NM(4202), SITE(180782)); }))) {
{
(void)({ const bool t273636 = false; set(self, NM(4202), Value(t273636), SITE(180783)); t273636; });
(void)({ const double t273637 = 0.0; set(self, NM(4197), Value(t273637), SITE(180784)); t273637; });
}
}
}
}

(void)({ const Value t273639 = (truthy(get(self, NM(1585), SITE(180786))) ? add(({ const Value t273638 = get(self, NM(780), SITE(180785)); truthy(t273638) ? t273638 : Value(0.0); }), dt_112836) : Value(0.0)); set(self, NM(780), t273639, SITE(180787)); t273639; });
(void)({ const Value t273647 = ({ Value t273645 = get(self, NM(1049), SITE(180788)); double t273646 = (less(get(self, NM(780), SITE(180793)), Value(0.8), 1) ? (truthy(({ const Value t273644 = ({ const Value t273643 = ({ Value t273641; t273641 = ({ const Value t273642 = get(self, NM(1083), SITE(180789)); if (t273642.none()) goto L273640; get(t273642, NM(62), SITE(180790)); }); L273640: t273641; }); !truthy(t273643) ? t273643 : Value(!truthy(get(self, NM(395), SITE(180791)))); }); !truthy(t273644) ? t273644 : Value((std::fabs(num(get(self, NM(256), SITE(180792)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f19716(t273645, Value(t273646), (truthy(get(self, NM(1585), SITE(180794))) ? 1.3 : 0.9), dt_112836); }); set(self, NM(1049), t273647, SITE(180795)); t273647; });
(void)({ const Value t273650 = ({ Value t273648 = get(self, NM(256), SITE(180796)); Value t273649 = get(self, NM(4197), SITE(180797)); f19716(t273648, t273649, (truthy(get(self, NM(1585), SITE(180798))) ? 0.12 : 0.6), dt_112836); }); set(self, NM(256), t273650, SITE(180799)); t273650; });
return undefined;
}
// side8 167490
Value f19748(Value n3_113045) { 
return ({ Value t274497; t274497 = ({ const Value t274500 = ({ const Value t274498 = global(NM(5), SITE(181887)); ({ const Value t274499[] = {n3_113045}; invoke(t274498, NM(2575), SITE(181888), t274499, uint32_t(1)); }); }); if (t274500.none()) goto L274496; invoke(t274500, NM(11), SITE(181889), nullptr, uint32_t(0)); }); L274496: t274497; });
}
// function 167830
Value w19787(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value f3_113100 = c.fn->held_()[0]; const Value seen4_113150 = c.fn->held_()[1]; const Value x_113094 = c.fn->held_()[2]; const Value t_113093 = c.fn->held_()[3]; const double e_113121 = num(c.fn->held_()[4]); const Value l_113120 = c.fn->held_()[5]; const double y_113116 = num(c.fn->held_()[6]); const double over__113148 = num(c.fn->held_()[7]);   
if (truthy(call(G.few_83, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value at19_113277 = ({ const Value t275442 = self; ({ const Value t275443[] = {f3_113100}; invoke(t275442, NM(432), SITE(183011), t275443, uint32_t(1)); }); });
if (!truthy(seen4_113150)) {
(void)({ double t275446 = Jround(({ double t275445 = std::fabs(num(({ const Value t275444 = get(t_113093, NM(1991), SITE(183012)); truthy(t275444) ? t275444 : Value(0.0); }))); (t275445 * num(get(G.U_21, NM(152), SITE(183013)))); })); Value t275447 = get(G.U_21, NM(126), SITE(183014)); Value t275448 = (truthy(at19_113277) ? Value((e_113121 - (truthy(get(self, NM(2529), SITE(183015))) ? 166.0 : G.BIG_65))) : l_113120); f6(x_113094, t_113093, t275446, t275447, t275448, (truthy(at19_113277) ? (y_113116 - (truthy(get(self, NM(2529), SITE(183016))) ? 88.0 : 68.0)) : (y_113116 + 16.0)), Value(0.0), over__113148); });
}
if (truthy(({ const Value t275451 = call(G.eights_108, undefined, nullptr, uint32_t(0)); !truthy(t275451) ? t275451 : Value(!truthy(({ const Value t275449 = get(get(global(NM(5), SITE(183017)), NM(6), SITE(183018)), NM(18), SITE(183019)); ({ const Value t275450[] = {TX(2903)}; invoke(t275449, NM(2082), SITE(183020), t275450, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t275452 = x_113094; invoke(t275452, NM(35), SITE(183021), nullptr, uint32_t(0)); });
(void)({ const Value t275453 = TX(2070); set(x_113094, NM(37), t275453, SITE(183022)); t275453; });
(void)({ const double t275454 = 4.0; set(x_113094, NM(25), Value(t275454), SITE(183023)); t275454; });
if (less(get(t_113093, NM(2000), SITE(183024)), Value(99.5), 0)) {
(void)({ const Value t275455 = self; ({ const Value t275456[] = {x_113094, TX(5454), add(l_113120, Value(2.0)), Value((y_113116 - 20.0)), Value(28.0), get(t_113093, NM(2000), SITE(183025))}; invoke(t275455, NM(504), SITE(183026), t275456, uint32_t(6)); }); });
}
if (less(get(t_113093, NM(2007), SITE(183027)), Value(99.5), 0)) {
(void)({ const Value t275457 = self; ({ const Value t275458[] = {x_113094, TX(5455), add(l_113120, Value(38.0)), Value((y_113116 - 20.0)), Value(28.0), get(t_113093, NM(2007), SITE(183028))}; invoke(t275457, NM(504), SITE(183029), t275458, uint32_t(6)); }); });
}
(void)({ const Value t275459 = x_113094; invoke(t275459, NM(40), SITE(183030), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 167935
Value w19807(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113119 = c.fn->held_()[0]; const Value x_113094 = c.fn->held_()[1]; const double n3_113335 = num(c.fn->held_()[2]); const Value range3_113155 = c.fn->held_()[3]; const double e_113121 = num(c.fn->held_()[4]); const double y2_113328 = num(c.fn->held_()[5]); Box* X_113337 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* pour_113136 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113137 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113139 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value L5_113329 = c.fn->held_()[10]; const double gap3_113336 = num(c.fn->held_()[11]);  const Value t275519 = listOf(c[0]); Value s2_113346 = element(t275519, 0.0); Value c2_113347 = element(t275519, 3.0); Value sign4_113348 = element(t275519, 4.0); Value k_113349 = c[1]; 
(void)({ const Value t275521 = ({ const Value t275520 = c2_113347; truthy(t275520) ? t275520 : soft9_113119; }); set(x_113094, NM(27), t275521, SITE(183060)); t275521; });
if (truthy(({ const bool t275523 = equal(k_113349, Value(n3_113335)); !t275523 ? Value(t275523) : ({ const double t275522 = n3_113335; truthy(t275522) ? Value(t275522) : Value(equal(s2_113346, range3_113155)); }); }))) {
{
(void)({ const Value t275524 = TX(9); set(x_113094, NM(31), t275524, SITE(183061)); t275524; });
(void)({ const Value t275525[] = {x_113094, s2_113346, Value(e_113121), Value(y2_113328), Value((equal(c2_113347, get(G.C_30, NM(32), SITE(183062))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275525, uint32_t(5)); });
(void)({ const Value t275526 = TX(13); set(x_113094, NM(31), t275526, SITE(183063)); t275526; });
}
} else {
{
if (truthy(({ const Value t275527 = sign4_113348; !truthy(t275527) ? t275527 : s2_113346; }))) {
(void)({ const Value t275528[] = {X_113337->v, Value(y2_113328)}; call(sign4_113348, undefined, t275528, uint32_t(2)); });
}
if (truthy(({ const Value t275529 = pour_113136->v; !truthy(t275529) ? t275529 : Value(equal(s2_113346, fuel2_113137->v)); }))) {
{
(void)({ const Value t275530[] = {X_113337->v, Value(y2_113328)}; call(level2_113139->v, undefined, t275530, uint32_t(2)); });
(void)({ const Value t275531 = TX(12); set(x_113094, NM(27), t275531, SITE(183064)); t275531; });
}
}
(void)({ const Value t275532[] = {x_113094, s2_113346, ({ Value t275533 = X_113337->v; add(t275533, Value((truthy(sign4_113348) ? 16.0 : 0.0))); }), Value(y2_113328), Value((equal(c2_113347, get(G.C_30, NM(32), SITE(183065))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275532, uint32_t(5)); });
}
}
(void)(X_113337->v = ({ Value t275534 = X_113337->v; add(t275534, add(f19802(element(L5_113329, k_113349), x_113094), Value(gap3_113336))); }));
return undefined;
}
// function 168082
Value w19816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113379 = c[0]; 
if ((equal(get(e_113379, NM(4246), SITE(183075)), null) || equal(get(e_113379, NM(4247), SITE(183076)), null))) {
return undefined;
}
(void)({ const Value t275547 = TX(2612); set(self, NM(777), t275547, SITE(183077)); t275547; });
(void)({ const Value t275548 = self; ({ const Value t275549[] = {Value(({ Value t275555 = get(e_113379, NM(4246), SITE(183078)); Value t275556 = get(e_113379, NM(4247), SITE(183079)); f5522(t275555, t275556, ({ const Value t275554 = ({ const Value t275553 = ({ Value t275551; t275551 = ({ const Value t275552 = get(global(NM(2170), SITE(183080)), NM(4248), SITE(183081)); if (t275552.none()) goto L275550; get(t275552, NM(2640), SITE(183082)); }); L275550: t275551; }); !t275553.none() ? t275553 : Value(Jmod(num(add(get(global(NM(2407), SITE(183083)), NM(4248), SITE(183084)), Value(360.0))), 360.0)); }); !t275554.none() ? t275554 : Value(0.0); })); })), ({ const Value t275557 = global(NM(218), SITE(183085)); invoke(t275557, NM(219), SITE(183086), nullptr, uint32_t(0)); })}; invoke(t275548, NM(681), SITE(183087), t275549, uint32_t(2)); }); });
return undefined;
}
// on14 169193
bool f19935(Value i_113876, Value p_113866) { Globals& G = *now_; 
return (({ Value t276899 = ({ const Value t276898 = ({ Value t276896; t276896 = ({ const Value t276897 = element(get(p_113866, NM(2679), SITE(184275)), i_113876); if (t276897.none()) goto L276895; get(t276897, NM(114), SITE(184276)); }); L276895: t276896; }); truthy(t276898) ? t276898 : Value(0.0); }); less(t276899, Value(G.ON2_5595), 1); }) || !!truthy(({ Value t276901; t276901 = ({ const Value t276902 = element(get(p_113866, NM(2679), SITE(184277)), i_113876); if (t276902.none()) goto L276900; get(t276902, NM(3025), SITE(184278)); }); L276900: t276901; })));
}
// take 169967
Value w19980(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value no_114120 = c[0]; Value age2_114121 = c[1]; Value q2_114122 = c[2]; 
Value o_114123 = ({ const Value t277721 = get(self, NM(1625), SITE(185095)); ({ const Value t277722[] = {no_114120}; invoke(t277721, NM(75), SITE(185096), t277722, uint32_t(1)); }); });
if (truthy(({ const bool t277723 = !truthy(o_114123); t277723 ? Value(t277723) : get(self, NM(3991), SITE(185097)); }))) {
return undefined;
}
(void)f5528(o_114123, age2_114121, q2_114122);
(void)({ const Value t277724 = get(q2_114122, NM(653), SITE(185098)); set(o_114123, NM(653), t277724, SITE(185099)); t277724; });
(void)({ const Value t277725 = get(q2_114122, NM(3786), SITE(185100)); set(o_114123, NM(2236), t277725, SITE(185101)); t277725; });
(void)({ const Value t277726 = get(q2_114122, NM(392), SITE(185102)); set(o_114123, NM(392), t277726, SITE(185103)); t277726; });
(void)({ const Value t277727 = get(self, NM(502), SITE(185104)); set(o_114123, NM(446), t277727, SITE(185105)); t277727; });
return undefined;
}
// none 171149
Value w20059(const Call& c) { (void)c;      
return TX(15008);
}
// tease 171327
Value w20113(const Call& c) { (void)c;      
return TX(15203);
}
// only 171463
Value w20156(const Call& c) { Globals& G = *now_; (void)c;     Value x_114438 = c[0]; 
return ({ const Value t278493 = ({ const Value t278492[] = {x_114438}; call(G.know_5667, undefined, t278492, uint32_t(1)); }); !truthy(t278493) ? t278493 : Value(equal(get(get(x_114438, NM(550), SITE(186078)), NM(4302), SITE(186079)), TX(3492))); });
}
// lines 171467
Value w20158(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3492), TX(15401), TX(3248)}), listed({TX(2), glue({({ const Value t278494[] = {G.FOOT4_5661}; call(G.cap2_5663, undefined, t278494, uint32_t(1)); }), TX(2883)})}), listed({TX(3492), TX(15402), TX(3248)}), listed({TX(2), TX(15403)}), listed({TX(3492), TX(15404), TX(3248)}), listed({TX(2), TX(15405)}), listed({TX(3492), TX(15406), TX(3248)}), listed({TX(3492), TX(15407), TX(3248)})});
}
// log 171636
Value w20209(const Call& c) { (void)c;      
return TX(15595);
}
// hit 172463
Value w20342(const Call& c) { (void)c;     Value s2_114633 = c[0]; Value p_114634 = c[1]; 
return Value(less(Value(f5751(s2_114633)), p_114634, 0));
}
// marked 172569
Value w20356(const Call& c) { Globals& G = *now_; (void)c;     Value i_114671 = c[0]; 
return ({ const Value t278706 = ({ Value t278705 = made(SHAPE(2807), {TX(12533), TX(15915)}); element(t278705, ({ const Value t278704[] = {i_114671}; call(G.kindOf8_5731, undefined, t278704, uint32_t(1)); })); }); truthy(t278706) ? t278706 : TX(4095); });
}
// function 173586
Value w20610(const Call& c) { (void)c;   const Value l_115035 = c.fn->held_()[0];  Value x_115044 = c[0]; 
return Value(!equal(x_115044, l_115035));
}
// final 173860
Value w20640(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115151 = c[0]; Value id_115152 = c[1]; Value fd_115153 = c[2]; Value t279875 = c[3]; if (t279875.undef()) t279875 = TX(3154); Value who3_115154 = t279875; 
(void)({ const Value t279876[] = {s2_115151}; call(G.free2_5895, undefined, t279876, uint32_t(1)); });
Value c2_115155 = ({ const Value t279877[] = {s2_115151, id_115152}; call(G.own8_5822, undefined, t279877, uint32_t(2)); }); Value p_115156 = ({ const Value t279878[] = {({ Value t279880; t279880 = ({ const Value t279881 = c2_115155; if (t279881.none()) goto L279879; get(t279881, NM(495), SITE(187246)); }); L279879: t279880; }), who3_115154}; call(G.finalPrice_5901, undefined, t279878, uint32_t(2)); });
(void)({ const Value t279882[] = {({ const Value t279891 = ({ const Value t279889 = ({ const Value t279886 = ({ const Value t279883 = c2_115155; !truthy(t279883) ? t279883 : Value(!truthy(get(c2_115155, NM(2133), SITE(187247)))); }); !truthy(t279886) ? t279886 : Value(({ Value t279885 = get(c2_115155, NM(143), SITE(187248)); less(t279885, ({ const Value t279884[] = {s2_115151}; call(G.stamp2_5821, undefined, t279884, uint32_t(1)); }), 2); })); }); !truthy(t279889) ? t279889 : ({ const Value t279887 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t279888[] = {Value(num(fd_115153))}; invoke(t279887, NM(443), SITE(187249), t279888, uint32_t(1)); }); }); }); !truthy(t279891) ? t279891 : Value(({ Value t279890 = get(c2_115155, NM(2140), SITE(187250)); !equal(t279890, Value(num(fd_115153))); })); }), TX(16086)}; call(G.need2_5894, undefined, t279882, uint32_t(2)); });
(void)({ const Value t279892[] = {s2_115151, p_115156}; call(G.cash_5897, undefined, t279892, uint32_t(2)); });
if (equal(who3_115154, TX(3154))) {
(void)({ const Value t279893[] = {s2_115151}; call(G.evening_5896, undefined, t279893, uint32_t(1)); });
}
(void)({ double t279894 = (-num(p_115156)); f5763(s2_115151, Value(t279894), (equal(who3_115154, TX(3154)) ? TX(3193) : TX(3205))); });
(void)({ const double t279895 = num(fd_115153); set(c2_115155, NM(2140), Value(t279895), SITE(187251)); t279895; });
return undefined;
}
// landSeed 174385
Value w20710(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115320 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t280563[] = {({ const Value t280564 = get(s2_115320, NM(492), SITE(187795)); truthy(t280564) ? t280564 : Value(1.0); }), Value(881.0)}; call(G.hash_268, undefined, t280563, uint32_t(2)); })) * 999999.0))));
}
// function 175689
Value w20910(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115711 = c.fn->held_()[0];  Value v_115719 = c[0]; 
return ({ const Value t282182[] = {glue({TX(16701), ({ const Value t282183[] = {v_115719}; call(G.money_5707, undefined, t282183, uint32_t(1)); })}), listed({TX(3344), v_115719}), made(SHAPE(2843), {v_115719, glue({TX(16702), ({ const Value t282184[] = {Value((num(v_115719) * 1.12))}; call(G.money_5707, undefined, t282184, uint32_t(1)); }), TX(2883)}), (({ Value t282186 = get(get(s2_115711, NM(2143), SITE(189445)), NM(4328), SITE(189446)); less(t282186, ({ const Value t282185[] = {s2_115711}; call(G.stamp2_5821, undefined, t282185, uint32_t(1)); }), 1); }) ? TX(16097) : TX(2))})}; call(G.ch_5964, undefined, t282182, uint32_t(3)); });
}
// function 176761
Value w21050(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116029 = c[0]; 
double a2_116030 = ({ double t283025 = (std::sin((num(get(c2_116029, NM(174), SITE(190517))) * 1.1)) * 0.05); (t283025 + (({ Value t283024 = ({ const Value t283023 = get(get(c2_116029, NM(103), SITE(190518)), NM(1851), SITE(190519)); truthy(t283023) ? t283023 : Value(0.0); }); (num(t283024) * std::sin((num(get(c2_116029, NM(174), SITE(190520))) * 5.0))); }) * 0.4)); }); double L5_116031 = 1.05; double top3_116032 = Jmax(0.0, ({ Value t283027 = get(get(c2_116029, NM(789), SITE(190521)), NM(481), SITE(190522)); (num(t283027) - ({ double t283026 = G.HIGH7_6000; (t283026 * num(get(get(c2_116029, NM(789), SITE(190523)), NM(152), SITE(190524)))); })); })); Value X0_116033 = ({ const Value t283028 = c2_116029; ({ const Value t283029[] = {get(get(c2_116029, NM(876), SITE(190525)), NM(1664), SITE(190526))}; invoke(t283028, NM(477), SITE(190527), t283029, uint32_t(1)); }); });
(void)({ const Value t283030 = get(c2_116029, NM(124), SITE(190528)); ({ const Value t283031[] = {X0_116033, Value(top3_116032), Value(function(w21051, "", 1, {Value(L5_116031), c2_116029, Value(a2_116030)}, 2))}; invoke(t283030, NM(81), SITE(190529), t283031, uint32_t(3)); }); });
(void)({ Value t283034 = get(c2_116029, NM(103), SITE(190536)); ({ const Value t283033 = listed({add(get(get(c2_116029, NM(876), SITE(190530)), NM(1664), SITE(190531)), Value((std::sin(a2_116030) * 1.2))), Value(((({ double t283032 = (num(get(get(c2_116029, NM(789), SITE(190532)), NM(481), SITE(190533))) - top3_116032); (t283032 / num(get(get(c2_116029, NM(789), SITE(190534)), NM(152), SITE(190535)))); }) - L5_116031) - 0.2))}); set(t283034, NM(4353), t283033, SITE(190537)); t283033; }); });
return undefined;
}
// function 177226
Value w21102(const Call& c) { (void)c;   const Value c2_116205 = c.fn->held_()[0];  Value p_116206 = c[0]; 
return ({ Value t283523 = get(c2_116205, NM(174), SITE(190998)); f6103(p_116206, t283523, get(c2_116205, NM(103), SITE(190999))); });
}
// under 177403
Value w21166(const Call& c) { Globals& G = *now_; (void)c;      
return G.under9_6081;
}
// stove 177642
Value w21189(const Call& c) { Globals& G = *now_; (void)c;     Value p_116338 = c[0]; Value t_116339 = c[1]; Value t283776 = c[2]; if (t283776.undef()) t283776 = Value(object()); Value s2_116340 = t283776; 
double f3_116341 = (0.7 + ({ double t283777 = (0.3 * std::sin((num(t_116339) * 7.0))); (t283777 * std::sin((num(t_116339) * 4.3))); }));
(void)({ const Value t283778 = p_116338; ({ const Value t283779[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t283778, NM(239), SITE(191210), t283779, uint32_t(3)); }); });
for (Walk t283780(listed({Value(0.07), Value(0.35)})); t283780.next();) { Value a2_116342 = t283780.now();
(void)({ const Value t283781 = p_116338; ({ const Value t283782[] = {listed({listed({a2_116342, Value(0.0)}), listed({add(a2_116342, Value((less(a2_116342, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_6070, Value(0.035)}; invoke(t283781, NM(117), SITE(191211), t283782, uint32_t(3)); }); });
}
(void)({ const Value t283783 = p_116338; ({ const Value t283784[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_6070}; invoke(t283783, NM(61), SITE(191212), t283784, uint32_t(5)); }); });
(void)({ const Value t283785 = p_116338; ({ const Value t283786[] = {TX(16829), ({ const Value t283787 = p_116338; ({ const Value t283788[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16830)}), listed({Value(0.35), TX(16831)}), listed({Value(1.0), TX(5597)})}; invoke(t283787, NM(127), SITE(191213), t283788, uint32_t(7)); }); })}; invoke(t283785, NM(550), SITE(191214), t283786, uint32_t(2)); }); });
(void)({ const Value t283789 = p_116338; ({ const Value t283790[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16832)}; invoke(t283789, NM(61), SITE(191215), t283790, uint32_t(5)); }); });
(void)({ const Value t283791 = p_116338; ({ const Value t283792[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5789)}; invoke(t283791, NM(61), SITE(191216), t283792, uint32_t(5)); }); });
(void)({ const Value t283793 = p_116338; ({ const Value t283794[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16833)}; invoke(t283793, NM(61), SITE(191217), t283794, uint32_t(5)); }); });
(void)({ const Value t283795 = p_116338; ({ const Value t283796[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16834), Value(1.0), Value(0.02)}; invoke(t283795, NM(61), SITE(191218), t283796, uint32_t(7)); }); });
{ double n3_116343 = 0.0;
for (; (n3_116343 < 4.0); (n3_116343 = (n3_116343 + 1.0))) {
(void)({ const Value t283798 = p_116338; ({ const Value t283799[] = {Value((0.145 + (n3_116343 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(348), Value(double(i32((130.0 + (60.0 * f3_116341))) | i32(0.0))), TX(16835), Value((0.6 + (0.4 * f3_116341))), TX(22)}), Value(0.0)}; invoke(t283798, NM(61), SITE(191219), t283799, uint32_t(6)); }); });
} }
(void)({ const Value t283800 = p_116338; ({ const Value t283801[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_6067}; invoke(t283800, NM(171), SITE(191220), t283801, uint32_t(4)); }); });
(void)({ const Value t283802 = p_116338; ({ const Value t283803[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4366), Value(0.008)}; invoke(t283802, NM(117), SITE(191221), t283803, uint32_t(3)); }); });
(void)({ const Value t283804 = p_116338; ({ const Value t283805[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_116341))}; invoke(t283804, NM(524), SITE(191222), t283805, uint32_t(5)); }); });
return undefined;
}
// function 178172
Value w21237(const Call& c) { (void)c;     Value c2_116488 = c[0]; 
return ({ const Value t284219 = c2_116488; ({ const Value t284220[] = {TX(4257), Value(function(w21238, "", 1, {c2_116488}, 2))}; invoke(t284219, NM(2432), SITE(191465), t284220, uint32_t(2)); }); });
}
// function 178456
Value w21286(const Call& c) { Globals& G = *now_; (void)c;   const Value t_116634 = c.fn->held_()[0];  Value p2_116636 = c[0]; 
return ({ const Value t284497[] = {p2_116636, t_116634}; call(G.kettle_6077, undefined, t284497, uint32_t(2)); });
}
// fits 178606
Value w21348(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_6153;
}
// on6 179160
Value w21417(const Call& c) { (void)c;     Value t_116847 = c[0]; Value a2_116848 = c[1]; Value b_116849 = c[2]; 
return Value((less(t_116847, a2_116848, 3) && less(t_116847, b_116849, 0)));
}
// chest2 179302
Value w21439(const Call& c) { (void)c;     Value p_116898 = c[0]; 
(void)({ const Value t285274 = p_116898; ({ const Value t285275[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t285274, NM(239), SITE(192310), t285275, uint32_t(3)); }); });
for (Walk t285276(listed({Value(0.08), Value(0.6)})); t285276.next();) { Value a2_116899 = t285276.now();
(void)({ const Value t285277 = p_116898; ({ const Value t285278[] = {a2_116899, Value(0.05), Value(0.05), TX(652)}; invoke(t285277, NM(171), SITE(192311), t285278, uint32_t(4)); }); });
}
(void)({ const Value t285279 = p_116898; ({ const Value t285280[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t285281 = p_116898; ({ const Value t285282[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(17018)}), listed({Value(1.0), TX(17019)})}; invoke(t285281, NM(127), SITE(192312), t285282, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t285279, NM(61), SITE(192313), t285280, uint32_t(7)); }); });
(void)({ const Value t285283 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t285284[] = {Value(function(w21440, "", 3, {p_116898}, 2)), Value(0.12)}; invoke(t285283, NM(132), SITE(192314), t285284, uint32_t(2)); }); });
(void)({ const Value t285285 = p_116898; ({ const Value t285286[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4429)}; invoke(t285285, NM(61), SITE(192315), t285286, uint32_t(5)); }); });
return undefined;
}
// key 180414
Value w21586(const Call& c) { (void)c;     Value s2_117257 = c[0]; 
return ({ const Value t286414 = listed({TX(4761), Value(Jround(num(get(s2_117257, NM(488), SITE(193055)))))}); invoke(t286414, NM(17), SITE(193056), nullptr, uint32_t(0)); });
}
// paint 181827
Value w21716(const Call& c) { (void)c;     Value c2_117631 = c[0]; 
return f6521(c2_117631);
}
// at 182471
Value w21819(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117915 = c.fn->held_()[0]; const Value t0_117916 = c.fn->held_()[1]; const Value x_117914 = c.fn->held_()[2];  Value t_117917 = c[0]; 
Value m3_117918 = ({ const Value t287850 = w_117915; ({ const Value t287851[] = {t_117917}; invoke(t287850, NM(81), SITE(194079), t287851, uint32_t(1)); }); });
return made(SHAPE(2936), {m3_117918, (truthy(({ const Value t287852[] = {t_117917, t0_117916, add(t0_117916, Value(3.2))}; call(G.on10_6279, undefined, t287852, uint32_t(3)); })) ? listed({Value(function(w21820, "", 1, {x_117914, t_117917}, 2))}) : Value(array()))});
}
// function 182688
Value w21868(const Call& c) { (void)c;   const Value file2_117995 = c.fn->held_()[0];  Value r4_117999 = c[0]; 
if (!truthy(get(r4_117999, NM(1328), SITE(194248)))) {
throw Thrown{({ Value t288037 = add(file2_117995, TX(67)); add(t288037, get(r4_117999, NM(2851), SITE(194249))); })};
}
return ({ const Value t288038 = r4_117999; invoke(t288038, NM(4028), SITE(194250), nullptr, uint32_t(0)); });
}
// say 182705
Value w21872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118006 = c[0]; Value t288065 = c[1]; if (t288065.undef()) t288065 = Value(object()); const Value t288066 = t288065; needObject(t288066); Value t288067 = get(t288066, NM(673), SITE(194264)); if (t288067.undef()) t288067 = TX(3158); Value room9_118007 = t288067; Value t288068 = get(t288066, NM(870), SITE(194265)); if (t288068.undef()) t288068 = Value(1.0); Value gain2_118008 = t288068; Value t288069 = get(t288066, NM(971), SITE(194266)); if (t288069.undef()) t288069 = Value(0.0); Value pan3_118009 = t288069; Value t288070 = get(t288066, NM(1499), SITE(194267)); if (t288070.undef()) t288070 = Value(0.0); Value behind6_118010 = t288070; Value as_118011 = get(t288066, NM(2394), SITE(194268)); Value t288071 = get(t288066, NM(1069), SITE(194269)); if (t288071.undef()) t288071 = Value(0.0); Value wait_118012 = t288071; 
Value x_118013 = get(self, NM(2205), SITE(194270)); Value k_118014 = ({ const Value t288072 = self; ({ const Value t288073[] = {id_118006, as_118011}; invoke(t288072, NM(4394), SITE(194271), t288073, uint32_t(2)); }); }); Value g_118015 = ({ const Value t288074 = self; invoke(t288074, NM(870), SITE(194272), nullptr, uint32_t(0)); });
(void)({ const Value t288075 = null; set(self, NM(1764), t288075, SITE(194273)); t288075; });
if (truthy(({ const Value t288093 = ({ const Value t288081 = ({ const Value t288080 = ({ const Value t288079 = ({ const Value t288076 = x_118013; !truthy(t288076) ? t288076 : g_118015; }); !truthy(t288079) ? t288079 : Value(!truthy(({ const Value t288077 = self; ({ const Value t288078[] = {k_118014}; invoke(t288077, NM(84), SITE(194274), t288078, uint32_t(1)); }); }))); }); !truthy(t288080) ? t288080 : get(self, NM(2954), SITE(194275)); }); !truthy(t288081) ? t288081 : Value(!truthy(get(self, NM(16), SITE(194276)))); }); truthy(t288093) ? t288093 : ({ const Value t288092 = ({ const Value t288089 = ({ const Value t288086 = ({ const Value t288085 = ({ Value t288083; t288083 = element(({ const Value t288084 = get(self, NM(16), SITE(194277)); if (t288084.none()) goto L288082; get(t288084, NM(3976), SITE(194278)); }), k_118014); L288082: t288083; }); !truthy(t288085) ? t288085 : x_118013; }); !truthy(t288086) ? t288086 : g_118015; }); !truthy(t288089) ? t288089 : Value(!truthy(({ const Value t288087 = self; ({ const Value t288088[] = {k_118014}; invoke(t288087, NM(84), SITE(194279), t288088, uint32_t(1)); }); }))); }); !truthy(t288092) ? t288092 : Value(({ Value t288091 = get(self, NM(1683), SITE(194280)); less(t288091, ({ const Value t288090 = global(NM(768), SITE(194281)); invoke(t288090, NM(219), SITE(194282), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at19_118016 = ({ Value t288095 = ({ const Value t288094 = global(NM(768), SITE(194283)); invoke(t288094, NM(219), SITE(194284), nullptr, uint32_t(0)); }); add(t288095, Value((num(wait_118012) * 1000.0))); });
(void)({ const Value t288096 = made(SHAPE(3002), {id_118006, made(SHAPE(3003), {room9_118007, gain2_118008, pan3_118009, behind6_118010, as_118011}), at19_118016, add(at19_118016, Value(2000.0))}); set(self, NM(1764), t288096, SITE(194285)); t288096; });
Value p_118017 = ({ Value t288098; t288098 = element(element(({ const Value t288099 = get(self, NM(16), SITE(194286)); if (t288099.none()) goto L288097; get(t288099, NM(3976), SITE(194287)); }), k_118014), 5.0); L288097: t288098; });
if ((!looseEqual(p_118017, null) && !truthy(element(get(self, NM(1132), SITE(194288)), p_118017)))) {
(void)({ const Value t288100 = self; ({ const Value t288101[] = {x_118013, listed({element(get(get(self, NM(16), SITE(194289)), NM(425), SITE(194290)), p_118017)})}; invoke(t288100, NM(818), SITE(194291), t288101, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_118013) || !equal(get(x_118013, NM(777), SITE(194292)), TX(14432))) || !truthy(g_118015)) || !less(gain2_118008, Value(0.0), 1)) || !truthy(({ const Value t288102 = self; ({ const Value t288103[] = {k_118014}; invoke(t288102, NM(84), SITE(194293), t288103, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t288105 = listOf(element(get(get(self, NM(16), SITE(194294)), NM(3976), SITE(194295)), k_118014)); Value at19_118018 = element(t288105, 0.0); Value len3_118019 = element(t288105, 1.0); Value t288106 = element(t288105, 5.0); if (t288106.undef()) t288106 = Value(0.0); Value part3_118020 = t288106; Value P15_118021 = element(get(self, NM(4393), SITE(194296)), part3_118020); Value b_118022 = ({ const Value t288107 = x_118013; ({ const Value t288108[] = {get(P15_118021, NM(4393), SITE(194297)), at19_118018, len3_118019}; invoke(t288107, NM(3514), SITE(194298), t288108, uint32_t(3)); }); });
if (!truthy(b_118022)) {
return Value(0.0);
}
Value who3_118023 = ({ const Value t288109 = element(element(get(get(self, NM(16), SITE(194299)), NM(3976), SITE(194300)), k_118014), 6.0); truthy(t288109) ? t288109 : element(id_118006, 0.0); });
(void)({ const Value t288110 = self; ({ const Value t288111[] = {who3_118023}; invoke(t288110, NM(2584), SITE(194301), t288111, uint32_t(1)); }); });
Value s2_118024 = ({ const Value t288112 = x_118013; invoke(t288112, NM(4046), SITE(194302), nullptr, uint32_t(0)); }); Value v_118025 = ({ const Value t288113 = x_118013; invoke(t288113, NM(4041), SITE(194303), nullptr, uint32_t(0)); });
(void)({ const Value t288114 = b_118022; set(s2_118024, NM(1781), t288114, SITE(194304)); t288114; });
(void)({ Value t288119 = get(v_118025, NM(870), SITE(194305)); ({ const double t288118 = ({ Value t288117 = ({ const Value t288115[] = {gain2_118008, Value(0.0), Value(2.0)}; call(G.lim7_6291, undefined, t288115, uint32_t(3)); }); (num(t288117) * (1.0 - (0.35 * num(({ const Value t288116[] = {behind6_118010, Value(0.0), Value(1.0)}; call(G.lim7_6291, undefined, t288116, uint32_t(3)); }))))); }); set(t288119, NM(114), Value(t288118), SITE(194306)); t288118; }); });
Value e_118026 = s2_118024;
if (less(behind6_118010, Value(0.0), 1)) {
{
Value l_118029 = ({ const Value t288120 = x_118013; invoke(t288120, NM(4042), SITE(194307), nullptr, uint32_t(0)); });
(void)({ const Value t288121 = TX(14430); set(l_118029, NM(199), t288121, SITE(194308)); t288121; });
(void)({ Value t288124 = get(l_118029, NM(4043), SITE(194309)); ({ const double t288123 = ((7000.0 * (1.0 - num(({ const Value t288122[] = {behind6_118010, Value(0.0), Value(1.0)}; call(G.lim7_6291, undefined, t288122, uint32_t(3)); })))) + 1300.0); set(t288124, NM(114), Value(t288123), SITE(194310)); t288123; }); });
(void)({ const Value t288125 = s2_118024; ({ const Value t288126[] = {l_118029}; invoke(t288125, NM(4033), SITE(194311), t288126, uint32_t(1)); }); });
(void)(e_118026 = l_118029);
}
}
for (Walk t288127(listed({listed({TX(17276), Value(220.0), element(({ const Value t288129[] = {room9_118007}; call(G.tone2_6297, undefined, t288129, uint32_t(1)); }), 0.0)}), listed({TX(17277), Value(2600.0), element(({ const Value t288130[] = {room9_118007}; call(G.tone2_6297, undefined, t288130, uint32_t(1)); }), 1.0)})})); t288127.next();) { const Value t288128 = listOf(t288127.now()); Value type_118030 = element(t288128, 0.0); Value f3_118031 = element(t288128, 1.0); Value db5_118032 = element(t288128, 2.0);
if (truthy(get(x_118013, NM(4042), SITE(194312)))) {
{
Value l_118033 = ({ const Value t288131 = x_118013; invoke(t288131, NM(4042), SITE(194313), nullptr, uint32_t(0)); });
(void)({ const Value t288132 = type_118030; set(l_118033, NM(199), t288132, SITE(194314)); t288132; });
(void)({ const Value t288133 = f3_118031; set(get(l_118033, NM(4043), SITE(194315)), NM(114), t288133, SITE(194316)); t288133; });
if (truthy(get(l_118033, NM(870), SITE(194317)))) {
{
(void)({ const Value t288134 = db5_118032; set(get(l_118033, NM(870), SITE(194318)), NM(114), t288134, SITE(194319)); t288134; });
if (equal(type_118030, TX(17277))) {
(void)({ const Value t288135 = self; ({ const Value t288136[] = {get(l_118033, NM(870), SITE(194320)), db5_118032, add(get(x_118013, NM(4023), SITE(194321)), Value(Jmax(0.0, num(wait_118012)))), len3_118019}; invoke(t288135, NM(639), SITE(194322), t288136, uint32_t(4)); }); });
}
}
}
(void)({ const Value t288137 = e_118026; ({ const Value t288138[] = {l_118033}; invoke(t288137, NM(4033), SITE(194323), t288138, uint32_t(1)); }); });
(void)(e_118026 = l_118033);
}
}
}
(void)({ const Value t288139 = e_118026; ({ const Value t288140[] = {v_118025}; invoke(t288139, NM(4033), SITE(194324), t288140, uint32_t(1)); }); });
Value to2_118027 = ({ const Value t288141 = self; ({ const Value t288142[] = {room9_118007}; invoke(t288141, NM(673), SITE(194325), t288142, uint32_t(1)); }); });
if (truthy(get(x_118013, NM(4051), SITE(194326)))) {
{
Value p_118034 = ({ const Value t288143 = x_118013; invoke(t288143, NM(4051), SITE(194327), nullptr, uint32_t(0)); });
(void)({ Value t288146 = get(p_118034, NM(971), SITE(194328)); ({ const double t288145 = (num(({ const Value t288144[] = {pan3_118009, Value((-1.0)), Value(1.0)}; call(G.lim7_6291, undefined, t288144, uint32_t(3)); })) * 0.7); set(t288146, NM(114), Value(t288145), SITE(194329)); t288145; }); });
(void)({ const Value t288147 = v_118025; ({ const Value t288148[] = {p_118034}; invoke(t288147, NM(4033), SITE(194330), t288148, uint32_t(1)); }); });
(void)({ const Value t288149 = p_118034; ({ const Value t288150[] = {get(self, NM(829), SITE(194331))}; invoke(t288149, NM(4033), SITE(194332), t288150, uint32_t(1)); }); });
}
} else {
(void)({ const Value t288151 = v_118025; ({ const Value t288152[] = {get(self, NM(829), SITE(194333))}; invoke(t288151, NM(4033), SITE(194334), t288152, uint32_t(1)); }); });
}
(void)({ const Value t288153 = v_118025; ({ const Value t288154[] = {to2_118027}; invoke(t288153, NM(4033), SITE(194335), t288154, uint32_t(1)); }); });
Value q2_118028 = made(SHAPE(3004), {s2_118024, v_118025});
(void)({ const Value t288155 = get(self, NM(220), SITE(194336)); ({ const Value t288156[] = {who3_118023, q2_118028}; invoke(t288155, NM(76), SITE(194337), t288156, uint32_t(2)); }); });
(void)({ const Value t288157 = Value(function(w21873, "", 0, {who3_118023, q2_118028, v_118025, self}, 2)); set(s2_118024, NM(4053), t288157, SITE(194338)); t288157; });
(void)({ const Value t288158 = s2_118024; ({ const Value t288159[] = {(less(wait_118012, Value(0.0), 1) ? add(get(x_118013, NM(4023), SITE(194339)), wait_118012) : Value(0.0))}; invoke(t288158, NM(1139), SITE(194340), t288159, uint32_t(1)); }); });
return len3_118019;
}
 catch (Thrown& t288104) { (void)t288104; Value e_118035 = t288104.v;
(void)({ const Value t288160 = global(NM(2498), SITE(194341)); ({ const Value t288161[] = {TX(14549), id_118006, e_118035}; invoke(t288160, NM(32), SITE(194342), t288161, uint32_t(3)); }); });
return Value(0.0);
} }
}
// constructor 183276
Value w21932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_118203 = c[0]; Value t288714 = c[1]; if (t288714.undef()) t288714 = Value(object()); Value host5_118204 = t288714; 
(void)({ const Value t288716 = (truthy(el2_118203) ? ({ const Value t288715[] = {el2_118203}; construct(G.Surface_53, t288715, uint32_t(1)); }) : null); set(self, NM(103), t288716, SITE(194862)); t288716; });
(void)({ const Value t288717 = host5_118204; set(self, NM(2415), t288717, SITE(194863)); t288717; });
(void)({ const Value t288723 = ({ const Value t288722 = ({ Value t288719; t288719 = ({ const Value t288720 = host5_118204; const Value t288721 = get(t288720, NM(818), SITE(194864)); if (t288721.none()) goto L288718; call(t288721, t288720, nullptr, uint32_t(0)); }); L288718: t288719; }); truthy(t288722) ? t288722 : Value(object()); }); set(self, NM(2841), t288723, SITE(194865)); t288723; });
(void)({ const double t288724 = 0.0; set(self, NM(174), Value(t288724), SITE(194866)); t288724; });
(void)({ const Value t288725 = made(SHAPE(3009), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t288725, SITE(194867)); t288725; });
(void)({ const Value t288726 = null; set(self, NM(428), t288726, SITE(194868)); t288726; });
(void)({ const Value t288727 = construct(G.ShopCar_6012, nullptr, uint32_t(0)); set(self, NM(1137), t288727, SITE(194869)); t288727; });
(void)({ const Value t288728 = construct(G.Hall_6019, nullptr, uint32_t(0)); set(self, NM(1709), t288728, SITE(194870)); t288728; });
(void)({ const Value t288729 = Value(object()); set(self, NM(1439), t288729, SITE(194871)); t288729; });
(void)({ const Value t288730 = null; set(self, NM(2238), t288730, SITE(194872)); t288730; });
(void)({ const Value t288731 = null; set(self, NM(673), t288731, SITE(194873)); t288731; });
(void)({ const double t288732 = 2.0; set(self, NM(2573), Value(t288732), SITE(194874)); t288732; });
(void)({ const Value t288733 = Value(object()); set(self, NM(4255), t288733, SITE(194875)); t288733; });
(void)({ const double t288734 = 0.0; set(self, NM(3988), Value(t288734), SITE(194876)); t288734; });
return self;
}
// function 183517
Value w21970(const Call& c) { (void)c;   const Value V5_118277 = c.fn->held_()[0];  Value q2_118285 = c[0]; 
return Value(((less(({ Value t289196 = get(q2_118285, NM(7), SITE(195368)); add(t289196, get(q2_118285, NM(4), SITE(195369))); }), Value(0.0), 1) && ({ Value t289197 = get(q2_118285, NM(7), SITE(195370)); less(t289197, get(V5_118277, NM(4), SITE(195371)), 0); })) && less(({ Value t289198 = get(q2_118285, NM(8), SITE(195372)); add(t289198, get(q2_118285, NM(140), SITE(195373))); }), Value(0.0), 1)));
}
// X 183595
Value w21983(const Call& c) { (void)c;   const double cx_118323 = num(c.fn->held_()[0]); const double k_118319 = num(c.fn->held_()[1]);  Value m3_118325 = c[0]; 
return Value((cx_118323 + (num(m3_118325) * k_118319)));
}
// state 183601
Value w21984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_118326 = ({ const Value t289338 = ({ Value t289335; t289335 = ({ const Value t289336 = get(self, NM(2415), SITE(195522)); const Value t289337 = get(t289336, NM(219), SITE(195523)); if (t289337.none()) goto L289334; call(t289337, t289336, nullptr, uint32_t(0)); }); L289334: t289335; }); truthy(t289338) ? t289338 : construct(global(NM(768), SITE(195524)), nullptr, uint32_t(0)); }); Value q2_118327 = get(self, NM(806), SITE(195525)); Value v_118328 = get(self, NM(296), SITE(195526)); Value w_118329 = get(self, NM(337), SITE(195527)); Value r4_118330 = get(v_118328, NM(1554), SITE(195528)); Value t_118331 = get(self, NM(174), SITE(195529)); Value touch3_118332 = Value(function(w21985, "touch3", 1, {t_118331, self}, 2)); Value s2_118333 = ({ Obj* t289339 = object(8); t289339->put(NM(174), t_118331); t289339->put(NM(2445), d_118326); t289339->put(NM(488), ({ Value t289342 = ({ const Value t289340 = d_118326; invoke(t289340, NM(1381), SITE(195530), nullptr, uint32_t(0)); }); add(t289342, Value((num(({ const Value t289341 = d_118326; invoke(t289341, NM(1382), SITE(195531), nullptr, uint32_t(0)); })) / 60.0))); })); t289339->put(NM(754), ({ const Value t289343[] = {({ const Value t289344 = get(q2_118327, NM(1455), SITE(195532)); truthy(t289344) ? t289344 : Value(1.0); }), get(q2_118327, NM(2121), SITE(195533))}; call(G.wetOf_6287, undefined, t289343, uint32_t(2)); })); t289339->put(NM(1460), ({ const Value t289345[] = {get(q2_118327, NM(2121), SITE(195534))}; call(G.season4_6286, undefined, t289345, uint32_t(1)); })); t289339->put(NM(126), get(v_118328, NM(126), SITE(195535))); t289339->put(NM(2398), get(v_118328, NM(2398), SITE(195536))); copyInto(t289339, w_118329); Value{t289339}; });
if (truthy(({ Value t289346 = G.PLACE5_6234; element(t289346, get(self, NM(673), SITE(195537))); }))) {
(void)({ const Value t289347 = global(NM(50), SITE(195538)); ({ const Value t289348[] = {s2_118333, ({ Value t289350; t289350 = ({ const Value t289352 = ({ Value t289351 = G.PLACE5_6234; element(t289351, get(self, NM(673), SITE(195539))); }); const Value t289353 = get(t289352, NM(777), SITE(195540)); if (t289353.none()) goto L289349; ({ const Value t289354[] = {self, s2_118333, r4_118330, touch3_118332, Value(function(w21986, "", 1, {self}, 2))}; call(t289353, t289352, t289354, uint32_t(5)); }); }); L289349: t289350; })}; invoke(t289347, NM(55), SITE(195541), t289348, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(673), SITE(195542)), TX(3158))) {
(void)({ const Value t289355 = global(NM(50), SITE(195543)); ({ const Value t289356[] = {s2_118333, made(SHAPE(3022), {({ const Value t289357[] = {get(q2_118327, NM(495), SITE(195544))}; call(G.fires_2424, undefined, t289357, uint32_t(1)); }), Value(equal(r4_118330, TX(4099))), (equal(r4_118330, TX(17291)) ? TX(1108) : null), Value(equal(r4_118330, TX(2180))), (equal(r4_118330, TX(17292)) ? get(q2_118327, NM(2400), SITE(195545)) : null), (equal(r4_118330, TX(17294)) ? TX(17293) : get(w_118329, NM(476), SITE(195546))), (equal(r4_118330, TX(17295)) ? ({ Obj* t289358 = object(2); copyInto(t289358, get(q2_118327, NM(177), SITE(195547))); t289358->put(NM(174), Value(14.0)); Value{t289358}; }) : null), ({ Obj* t289359 = object(4); t289359->put(NM(60), get(q2_118327, NM(495), SITE(195548))); t289359->put(NM(3154), get(q2_118327, NM(1223), SITE(195549))); t289359->put(NM(129), Value((equal(get(q2_118327, NM(495), SITE(195550)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t289359, (truthy(({ const bool t289360 = equal(r4_118330, TX(17296)); !t289360 ? Value(t289360) : get(q2_118327, NM(1286), SITE(195552)); })) ? made(SHAPE(3023), {get(q2_118327, NM(1286), SITE(195551))}) : Value(0.0))); Value{t289359}; }), Value(equal(r4_118330, TX(17297))), Value(equal(r4_118330, TX(17297))), Value(equal(r4_118330, TX(17298))), Value((less(({ const Value t289361[] = {TX(4106)}; call(touch3_118332, undefined, t289361, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t289362[] = {TX(4106)}; call(touch3_118332, undefined, t289362, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t289363[] = {TX(4106)}; call(touch3_118332, undefined, t289363, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t289364[] = {TX(4102)}; call(touch3_118332, undefined, t289364, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t289368 = ({ Value t289366; t289366 = ({ const Value t289367 = get(get(self, NM(1439), SITE(195553)), NM(2542), SITE(195554)); if (t289367.none()) goto L289365; get(t289367, NM(126), SITE(195555)); }); L289365: t289366; }); truthy(t289368) ? t289368 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t289373 = ({ Value t289371; t289371 = ({ const Value t289372 = get(get(self, NM(1439), SITE(195556)), NM(4412), SITE(195557)); if (t289372.none()) goto L289370; get(t289372, NM(126), SITE(195558)); }); L289370: t289371; }); truthy(t289373) ? t289373 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t289369[] = {TX(17299)}; call(touch3_118332, undefined, t289369, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_118331) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t289377 = ({ Value t289375; t289375 = ({ const Value t289376 = get(get(self, NM(1439), SITE(195559)), NM(4413), SITE(195560)); if (t289376.none()) goto L289374; get(t289376, NM(126), SITE(195561)); }); L289374: t289375; }); truthy(t289377) ? t289377 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t289378[] = {TX(17288)}; call(touch3_118332, undefined, t289378, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t289382 = ({ Value t289380; t289380 = ({ const Value t289381 = get(get(self, NM(1439), SITE(195562)), NM(1664), SITE(195563)); if (t289381.none()) goto L289379; get(t289381, NM(126), SITE(195564)); }); L289379: t289380; }); truthy(t289382) ? t289382 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t289383[] = {TX(4089)}; call(touch3_118332, undefined, t289383, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2253), SITE(195565)), (({ Value t289389 = ({ Value t289386; t289386 = ({ const Value t289387 = get(get(self, NM(2841), SITE(195573)), NM(159), SITE(195574)); if (t289387.none()) goto L289385; get(t289387, NM(1455), SITE(195575)); }); L289385: t289386; }); equal(t289389, ({ const Value t289388 = get(q2_118327, NM(1455), SITE(195576)); truthy(t289388) ? t289388 : Value(0.0); })); }) ? get(({ const Value t289384[] = {get(get(get(self, NM(2841), SITE(195566)), NM(159), SITE(195567)), NM(495), SITE(195568)), get(get(get(self, NM(2841), SITE(195569)), NM(159), SITE(195570)), NM(1223), SITE(195571))}; call(G.paintOf_378, undefined, t289384, uint32_t(2)); }), NM(186), SITE(195572)) : null)})}; invoke(t289355, NM(55), SITE(195577), t289356, uint32_t(2)); }); });
} else {
(void)({ const Value t289390 = global(NM(50), SITE(195578)); ({ const Value t289391[] = {s2_118333, made(SHAPE(3024), {(equal(r4_118330, TX(17300)) ? get(q2_118327, NM(1286), SITE(195579)) : null), Value((equal(r4_118330, TX(17301)) ? 1.0 : 0.0)), (equal(r4_118330, TX(17302)) ? Value(1.0) : get(w_118329, NM(1982), SITE(195580))), Value(equal(r4_118330, TX(4092))), Value(equal(r4_118330, TX(1261))), Value(equal(r4_118330, TX(11736))), Value(equal(r4_118330, TX(17303))), Value(equal(r4_118330, TX(17304))), Value(equal(r4_118330, TX(17303))), Value(equal(r4_118330, TX(17304))), Value(!truthy(double(i32(num(({ const Value t289395 = ({ Value t289393; t289393 = ({ const Value t289394 = get(get(self, NM(1439), SITE(195581)), NM(2542), SITE(195582)); if (t289394.none()) goto L289392; get(t289394, NM(126), SITE(195583)); }); L289392: t289393; }); truthy(t289395) ? t289395 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t289396[] = {TX(1366)}; call(touch3_118332, undefined, t289396, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t289398; t289398 = ({ const Value t289399 = get(self, NM(3378), SITE(195584)); if (t289399.none()) goto L289397; ({ const Value t289400[] = {Value(function(w21987, "", 1, {}, 2))}; invoke(t289399, NM(73), SITE(195585), t289400, uint32_t(1)); }); }); L289397: t289398; })) ? 0.06 : 0.0))})}; invoke(t289390, NM(55), SITE(195586), t289391, uint32_t(2)); }); });
}
}
return s2_118333;
}
// has10 184098
Value f22083(Value f3_118627, Value car3_118624) { 
return ({ const Value t290301 = get(car3_118624, NM(2132), SITE(196464)); ({ const Value t290302[] = {Value(function(w22084, "", 1, {f3_118627}, 2))}; invoke(t290301, NM(73), SITE(196465), t290302, uint32_t(1)); }); });
}
// frame 184694
Value w22174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t290730 = listOf(c[0]); Value m3_118857 = element(t290730, 0.0); Value y_118858 = element(t290730, 1.0); Value z_118859 = element(t290730, 2.0); 
Value V5_118860 = get(self, NM(789), SITE(196809)); Value X_118861 = ({ const Value t290731 = V5_118860; ({ const Value t290732[] = {m3_118857}; invoke(t290731, NM(477), SITE(196810), t290732, uint32_t(1)); }); }); double Y_118862 = ({ Value t290733 = get(V5_118860, NM(8), SITE(196811)); (num(t290733) - (num(y_118858) * num(get(V5_118860, NM(152), SITE(196812))))); });
(void)(z_118859 = Value(({ Value t290735 = z_118859; Jmin(num(t290735), (({ Value t290734 = get(V5_118860, NM(4), SITE(196813)); (num(t290734) / num(get(V5_118860, NM(152), SITE(196814)))); }) / 0.7)); })));
return made(SHAPE(3009), {z_118859, ({ const Value t290736[] = {X_118861, Value(({ double t290737 = (num(get(V5_118860, NM(4), SITE(196815))) / 2.0); (t290737 / num(z_118859)); })), Value(({ Value t290739 = get(V5_118860, NM(4), SITE(196816)); (num(t290739) - ({ double t290738 = (num(get(V5_118860, NM(4), SITE(196817))) / 2.0); (t290738 / num(z_118859)); })); }))}; call(G.clamp56_6381, undefined, t290736, uint32_t(3)); }), ({ const Value t290740[] = {Value(Y_118862), Value(({ double t290741 = (num(get(V5_118860, NM(140), SITE(196818))) / 2.0); (t290741 / num(z_118859)); })), Value(({ Value t290743 = get(V5_118860, NM(140), SITE(196819)); (num(t290743) - ({ double t290742 = (num(get(V5_118860, NM(140), SITE(196820))) / 2.0); (t290742 / num(z_118859)); })); }))}; call(G.clamp56_6381, undefined, t290740, uint32_t(3)); })});
}
// sound 184711
Value w22177(const Call& c) { (void)c;   const Value snd_118865 = c.fn->held_()[0];  Value q2_118867 = restArgs(c, 0); 
return ({ Value t290764; t290764 = ({ const Value t290765 = snd_118865; if (t290765.none()) goto L290763; ({ Arr* t290766 = array(1); spread(t290766, q2_118867); const Value t290766r = invoke(t290765, NM(1103), SITE(196837), t290766->a, uint32_t(t290766->n)); keep(t290766); t290766r; }); }); L290763: t290764; });
}
// function 185135
Value w22238(const Call& c) { Globals& G = *now_; (void)c;   const Value t_119108 = c.fn->held_()[0]; const double jolt_119115 = num(c.fn->held_()[1]); const Value car3_119111 = c.fn->held_()[2]; const Value c2_119107 = c.fn->held_()[3]; const double u_119112 = num(c.fn->held_()[4]); const Value T6_119109 = c.fn->held_()[5]; const Value L5_119110 = c.fn->held_()[6];  Value p2_119116 = c[0]; 
(void)({ const Value t291383 = p2_119116; ({ const Value t291384[] = {Value(1.32), Value(2.35), Value(0.62), Value(0.1)}; invoke(t291383, NM(239), SITE(197178), t291384, uint32_t(4)); }); });
double door5_119117 = ({ Value t291387 = ({ const Value t291385[] = {t_119108, Value(3.35), Value(3.75)}; call(G.st3_6393, undefined, t291385, uint32_t(3)); }); (num(t291387) - num(({ const Value t291386[] = {t_119108, Value((G.SIT2_6415 + 0.1)), Value((G.SIT2_6415 + 0.35))}; call(G.st3_6393, undefined, t291386, uint32_t(3)); }))); }); bool sat_119118 = less(t_119108, Value(G.SIT2_6415), 1);
(void)({ const Value t291388[] = {p2_119116, Value(0.0), Value(0.0), Value(function(w22239, "", 2, {Value(jolt_119115), car3_119111, Value(door5_119117), Value(sat_119118), c2_119107}, 2))}; call(G.px2_6400, undefined, t291388, uint32_t(4)); });
if (((u_119112 < 1.0) || less(t_119108, Value(G.PULL_6414), 1))) {
(void)({ const Value t291389[] = {p2_119116, Value((less(t_119108, Value(0.0), 2) ? 0.0 : u_119112)), T6_119109}; call(G.cloth3_6422, undefined, t291389, uint32_t(3)); });
}
(void)({ const Value t291390[] = {p2_119116, c2_119107, Value(false)}; call(G.hens_6425, undefined, t291390, uint32_t(3)); });
if ((less(t_119108, Value(G.SIT2_6415), 0) && less(L5_119110, Value(0.01), 1))) {
{
Value m3_119124 = undefined;
if (less(t_119108, Value(2.75), 0)) {
{
double x_119125 = ((-1.36) - (0.28 * u_119112));
(void)(m3_119124 = made(SHAPE(3052), {Value(x_119125), Value(1.0), (less(t_119108, Value(G.PULL_6414), 0) ? TX(500) : TX(1383)), t_119108, Value((-0.04))}));
if ((u_119112 < 0.97)) {
(void)({ Value t291391 = m3_119124; f6105(t291391, Value(((-1.1) - (0.3 * u_119112))), Value(1.04), made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ const Value t291392 = TX(1209); set(m3_119124, NM(361), t291392, SITE(197179)); t291392; });
}
}
} else {
(void)(m3_119124 = ({ Value t291393 = listed({listed({Value(2.75), Value((-1.64)), TX(500)}), listed({Value(3.95), Value(1.05), TX(500), made(SHAPE(272), {Value(1.0)})}), listed({Value(9.0), Value(1.05), TX(500), made(SHAPE(272), {Value(1.0)})})}); f6104(t_119108, TX(3345), t291393, made(SHAPE(3053), {Value((-0.06))})); }));
}
if (less(t_119108, Value(3.95), 1)) {
{
Value q2_119126 = ({ const Value t291394[] = {t_119108, Value(3.95), Value(G.SIT2_6415)}; call(G.st3_6393, undefined, t291394, uint32_t(3)); });
(void)(m3_119124 = made(SHAPE(3054), {Value((1.05 + (0.2 * num(q2_119126)))), Value(((-0.06) + (0.1 * num(q2_119126)))), Value(1.0), TX(500), made(SHAPE(3055), {({ const Value t291395[] = {Value(0.9), Value(0.62), q2_119126}; call(G.mix31_6391, undefined, t291395, uint32_t(3)); }), Value((0.45 * num(q2_119126))), listed({listed({Value((0.1 + (0.2 * num(q2_119126)))), Value((0.12 * num(q2_119126)))}), listed({Value((-0.05)), Value(0.0)})})})}));
}
}
(void)({ const Value t291396[] = {p2_119116, m3_119124, G.UNCLE_6413, T6_119109}; call(G.who2_6402, undefined, t291396, uint32_t(4)); });
}
}
if (less(L5_119110, Value(1.0), 0)) {
{
(void)({ Value t291398 = get(p2_119116, NM(7), SITE(197180)); ({ const Value t291397 = glue({TX(17492), Value((0.93 * (1.0 - num(L5_119110)))), TX(22)}); set(t291398, NM(27), t291397, SITE(197181)); t291397; }); });
(void)({ const Value t291399 = get(p2_119116, NM(7), SITE(197182)); ({ const Value t291400[] = {Value(G.D0_6418), Value(G.FLOOR4_6421), Value(({ double t291401 = G.D1_6419; (t291401 - G.D0_6418); })), Value(({ double t291402 = G.DH2_6420; (t291402 - G.FLOOR4_6421); }))}; invoke(t291399, NM(46), SITE(197183), t291400, uint32_t(4)); }); });
}
}
return undefined;
}
// all 185480
Value w22284(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119323 = c[0]; 
return Value((num(({ Value t291944 = ({ const Value t291940 = G.bank6_6439; ({ const Value t291941[] = {c2_119323, Value(0.0)}; invoke(t291940, NM(653), SITE(197497), t291941, uint32_t(2)); }); }); add(t291944, ({ const Value t291942 = G.bank6_6439; ({ const Value t291943[] = {c2_119323, Value(3.0)}; invoke(t291942, NM(653), SITE(197498), t291943, uint32_t(2)); }); })); })) / 2.0));
}
// function 186340
Value w22376(const Call& c) { (void)c;   const Value e_119771 = c.fn->held_()[0]; const Value q2_119769 = c.fn->held_()[1];  Value p_119772 = c[0]; 
return ({ const Value t293225 = p_119772; ({ const Value t293226[] = {Value((-0.078)), Value((-0.045)), Value(function(w22377, "", 1, {e_119771}, 2)), Value((0.1 - (0.05 * num(q2_119769)))), Value(0.0262)}; invoke(t293225, NM(664), SITE(198703), t293226, uint32_t(5)); }); });
}
// function 186340
Value w22377(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119771 = c.fn->held_()[0];  Value p2_119773 = c[0]; 
return ({ const Value t293227[] = {p2_119773, made(SHAPE(3069), {Value(less(e_119771, Value(0.008), 0)), (less(e_119771, Value(0.008), 0) ? TX(17676) : TX(17415))})}; call(G.tractor_6409, undefined, t293227, uint32_t(2)); });
}
// function 186609
Value w22431(const Call& c) { (void)c;     Value a2_119935 = c[0]; Value b_119936 = c[1]; 
return Value(({ Value t293523 = element(a2_119935, 0.0); (num(t293523) - num(element(b_119936, 0.0))); }));
}
// put 186751
Value w22446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119992 = c[0]; 
Value say6_119993 = glue({(truthy(lengthOf(get(d_119992, NM(2239), SITE(199016)), SITE(199017))) ? add(({ const Value t293697 = ({ const Value t293695 = get(d_119992, NM(2239), SITE(199013)); ({ const Value t293696[] = {Value(function(w22447, "", 1, {d_119992}, 2))}; invoke(t293695, NM(16), SITE(199014), t293696, uint32_t(1)); }); }); ({ const Value t293698[] = {TX(2834)}; invoke(t293697, NM(17), SITE(199015), t293698, uint32_t(1)); }); }), TX(3038)) : TX(2)), TX(17734), ({ const Value t293699 = d_119992; ({ const Value t293700[] = {get(d_119992, NM(219), SITE(199018))}; invoke(t293699, NM(2106), SITE(199019), t293700, uint32_t(1)); }); })});
(void)({ const Value t293701 = get(self, NM(476), SITE(199020)); ({ const Value t293702[] = {TX(64), say6_119993}; invoke(t293701, NM(106), SITE(199021), t293702, uint32_t(2)); }); });
if (({ Value t293706 = ({ Value t293704; t293704 = ({ const Value t293705 = get(self, NM(550), SITE(199022)); if (t293705.none()) goto L293703; get(t293705, NM(221), SITE(199023)); }); L293703: t293704; }); equal(t293706, get(d_119992, NM(221), SITE(199024))); })) {
{
(void)({ const Value t293707 = d_119992; set(self, NM(550), t293707, SITE(199025)); t293707; });
(void)({ const Value t293708 = self; invoke(t293708, NM(1972), SITE(199026), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t293709 = self; ({ const Value t293710[] = {d_119992, ({ Value t293712 = get(d_119992, NM(123), SITE(199027)); f6761(t293712, ({ const Value t293711[] = {get(d_119992, NM(2239), SITE(199028))}; call(G.slipsOf_6490, undefined, t293711, uint32_t(1)); })); }), lengthOf(get(d_119992, NM(2239), SITE(199029)), SITE(199030))}; invoke(t293709, NM(1285), SITE(199031), t293710, uint32_t(3)); }); });
return undefined;
}
// make6 187112
Value f22495(double w_120161, double h4_120162) { 
Value c2_120170 = ({ const Value t294262 = global(NM(5), SITE(199400)); ({ const Value t294263[] = {TX(19)}; invoke(t294262, NM(41), SITE(199401), t294263, uint32_t(1)); }); });
(void)({ const double t294264 = w_120161; set(c2_120170, NM(29), Value(t294264), SITE(199402)); t294264; });
(void)({ const double t294265 = h4_120162; set(c2_120170, NM(42), Value(t294265), SITE(199403)); t294265; });
return c2_120170;
}
// lit8 187175
Value f22504(Value u_120231, Value v_120232, Value rx_120233, Value ry_120234, Value col_120235, double al_120236, Value y_120223, double X0_120216, Value g_120204, double X_120211, double n3_120219, double Y0_120217, double Y_120212) { 
return ({ double t294429 = ((((X0_120216 + (num(u_120231) * num(g_120204))) - X_120211) / n3_120219) + 1.0); double t294430 = ((((Y0_120217 - (num(v_120232) * num(g_120204))) - Y_120212) / n3_120219) + 1.0); double t294431 = ((num(rx_120233) * num(g_120204)) / n3_120219); f2028(y_120223, Value(t294429), Value(t294430), Value(t294431), Value(((num(ry_120234) * num(g_120204)) / n3_120219)), col_120235, Value(al_120236)); });
}
// function 188734
Value w22754(const Call& c) { (void)c;   const Value E2_121010 = c.fn->held_()[0]; const Value t_121012 = c.fn->held_()[1];  Value p2_121019 = c[0]; 
return ({ const Value t296412 = E2_121010; ({ const Value t296413[] = {p2_121019, t_121012}; invoke(t296412, NM(159), SITE(200416), t296413, uint32_t(2)); }); });
}
// function 189520
Value w22853(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121376 = c[0]; 
{ double i_121377 = 0.0;
for (; (i_121377 < 30.0); (i_121377 = (i_121377 + 1.0))) {
{
(void)({ const Value t297250 = p2_121376; ({ const Value t297251[] = {listed({listed({Value((i_121377 * 0.075)), Value(0.025)}), listed({Value(((i_121377 * 0.075) + 0.055)), Value(0.025)})}), TX(4353), Value(0.009)}; invoke(t297250, NM(570), SITE(200817), t297251, uint32_t(3)); }); });
(void)({ const Value t297252 = p2_121376; ({ const Value t297253[] = {Value(((i_121377 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1840), Value(0.005)}; invoke(t297252, NM(171), SITE(200818), t297253, uint32_t(6)); }); });
}
} }
for (Walk t297254(listed({Value(0.42), Value(1.17), Value(1.92)})); t297254.next();) { Value x_121378 = t297254.now();
(void)({ const Value t297255 = p2_121376; ({ const Value t297256[] = {listed({listed({x_121378, Value(0.02)}), listed({add(x_121378, Value(0.03)), Value((-0.03))}), listed({x_121378, Value((-0.045))}), listed({Value((num(x_121378) - 0.03)), Value((-0.03))})}), TX(18153), G.INK22_6573, Value(0.002)}; invoke(t297255, NM(124), SITE(200819), t297256, uint32_t(4)); }); });
}
return undefined;
}
// over 190179
Value w22963(const Call& c) { Globals& G = *now_; (void)c;     Value p_121636 = c[0]; Value t_121637 = c[1]; 
(void)({ const Value t298127 = p_121636; ({ const Value t298128[] = {Value(3.75), Value(3.2), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t298127, NM(524), SITE(201180), t298128, uint32_t(5)); }); });
(void)({ const Value t298129 = p_121636; ({ const Value t298130[] = {Value(6.4), Value(3.4), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.4 + (0.3 * num(({ const Value t298131[] = {Value((num(t_121637) * 2.0))}; call(G.sin12_6576, undefined, t298131, uint32_t(1)); })))))}; invoke(t298129, NM(524), SITE(201181), t298130, uint32_t(5)); }); });
return undefined;
}
// function 190568
Value w23035(const Call& c) { (void)c;     Value p2_121873 = c[0]; Value h4_121874 = c[1]; 
return ({ const Value t298682 = p2_121873; ({ const Value t298683[] = {add(element(h4_121874, 0.0), Value(0.11)), Value((num(element(h4_121874, 1.0)) - 0.02)), Value(function(w23036, "", 1, {}, 2)), Value((-0.25))}; invoke(t298682, NM(664), SITE(201441), t298683, uint32_t(4)); }); });
}
// live 190915
Value w23110(const Call& c) { Globals& G = *now_; (void)c;     Value p_122103 = c[0]; Value t_122104 = c[1]; Value q3_122105 = c[2]; 
Value h4_122106 = get(q3_122105, NM(542), SITE(201708)); bool later_122107 = less(({ Value t299239; t299239 = ({ const Value t299240 = get(q3_122105, NM(550), SITE(201709)); if (t299240.none()) goto L299238; get(t299240, NM(126), SITE(201710)); }); L299238: t299239; }), Value(20.0), 1);
(void)({ const Value t299241 = p_122103; ({ const Value t299242[] = {Value(0.42), Value((num(h4_122106) * 0.13)), Value(0.34), Value((num(h4_122106) * 0.42)), ({ const Value t299243 = p_122103; ({ const Value t299244[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4470)}), listed({Value(0.5), TX(1864)}), listed({Value(1.0), TX(4470)})}; invoke(t299243, NM(127), SITE(201711), t299244, uint32_t(7)); }); }), G.INK22_6573, Value(0.012), Value(0.003)}; invoke(t299241, NM(61), SITE(201712), t299242, uint32_t(8)); }); });
(void)({ const Value t299245 = p_122103; ({ const Value t299246[] = {Value(0.53), Value((num(h4_122106) * 0.24)), Value(0.12), Value((num(h4_122106) * 0.2)), TX(4785), G.INK22_6573, Value(0.01), Value(0.003)}; invoke(t299245, NM(61), SITE(201713), t299246, uint32_t(8)); }); });
(void)({ const Value t299247 = p_122103; ({ const Value t299248[] = {Value(0.59), Value((num(h4_122106) * 0.34)), Value(0.028), TX(4132), G.INK22_6573, Value(0.003)}; invoke(t299247, NM(171), SITE(201714), t299248, uint32_t(6)); }); });
(void)({ const Value t299249 = p_122103; ({ const Value t299250[] = {Value(0.582), Value(((num(h4_122106) * 0.34) + 0.008)), Value(0.008), TX(18562), Value(0.0)}; invoke(t299249, NM(171), SITE(201715), t299250, uint32_t(5)); }); });
for (Walk t299251(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t299251.next();) { const Value t299252 = listOf(t299251.now()); Value a2_122109 = element(t299252, 0.0); Value b_122110 = element(t299252, 1.0);
(void)({ const Value t299253[] = {p_122103, a2_122109, Value((num(h4_122106) * num(b_122110))), Value(0.015)}; call(G.bolt_6631, undefined, t299253, uint32_t(4)); });
}
if (later_122107) {
{
if (!equal(get(q3_122105, NM(1128), SITE(201716)), TX(2680))) {
for (Walk t299254(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t299254.next();) { const Value t299255 = listOf(t299254.now()); Value a2_122111 = element(t299255, 0.0); Value s2_122112 = element(t299255, 1.0);
(void)({ const Value t299256 = p_122103; ({ const Value t299257[] = {add(a2_122111, Value(0.02)), Value((num(h4_122106) * 0.82)), Value(function(w23111, "", 1, {}, 2)), Value(0.0), s2_122112}; invoke(t299256, NM(664), SITE(201717), t299257, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r4_122108 = (truthy(get(q3_122105, NM(780), SITE(201718))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t299258[] = {Value((num(t_122104) * 2.4))}; call(G.sin12_6576, undefined, t299258, uint32_t(1)); })))));
(void)({ const Value t299259 = p_122103; ({ const Value t299260[] = {Value(0.725), Value((num(h4_122106) * 0.49)), Value(function(w23112, "", 1, {}, 2)), Value(((-0.2) + r4_122108))}; invoke(t299259, NM(664), SITE(201719), t299260, uint32_t(4)); }); });
(void)({ const Value t299261 = p_122103; ({ const Value t299262[] = {Value(0.42), Value((num(h4_122106) * 0.6)), Value(0.26), Value(0.035), TX(4161), G.INK22_6573, Value(0.004), Value(0.0025)}; invoke(t299261, NM(61), SITE(201720), t299262, uint32_t(8)); }); });
(void)({ const Value t299263 = p_122103; ({ const Value t299264[] = {Value(0.52), Value(((num(h4_122106) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18563), G.INK22_6573, Value(0.008), Value(0.002)}; invoke(t299263, NM(61), SITE(201721), t299264, uint32_t(8)); }); });
(void)({ const Value t299265 = p_122103; ({ const Value t299266[] = {Value((0.55 + (0.006 * num(({ const Value t299267[] = {Value((num(t_122104) * 0.8))}; call(G.sin12_6576, undefined, t299267, uint32_t(1)); }))))), Value(((num(h4_122106) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17322), TX(18564), Value(0.0014)}; invoke(t299265, NM(549), SITE(201722), t299266, uint32_t(7)); }); });
(void)({ const Value t299268[] = {p_122103, t_122104, Value(0.9), h4_122106, Value(34.0)}; call(G.drops2_6595, undefined, t299268, uint32_t(5)); });
return undefined;
}
// LINE5 191593
Value w23220(const Call& c) { (void)c;     Value l_122408 = c[0]; Value w_122409 = c[1]; Value h4_122410 = c[2]; Value pad3_122411 = c[3]; Value flat12_122412 = c[4]; 
Value xs_122413 = ({ const Value t300179 = l_122408; ({ const Value t300180[] = {Value(function(w23221, "", 1, {}, 2))}; invoke(t300179, NM(16), SITE(202484), t300180, uint32_t(1)); }); }); Value ys_122414 = ({ const Value t300181 = l_122408; ({ const Value t300182[] = {Value(function(w23222, "", 1, {}, 2))}; invoke(t300181, NM(16), SITE(202485), t300182, uint32_t(1)); }); }); double x02_122415 = num(({ const Value t300183 = global(NM(14), SITE(202486)); ({ Arr* t300184 = array(1); spread(t300184, xs_122413); const Value t300184r = invoke(t300183, NM(134), SITE(202487), t300184->a, uint32_t(t300184->n)); keep(t300184); t300184r; }); })); double y02_122416 = num(({ const Value t300185 = global(NM(14), SITE(202488)); ({ Arr* t300186 = array(1); spread(t300186, ys_122414); const Value t300186r = invoke(t300185, NM(134), SITE(202489), t300186->a, uint32_t(t300186->n)); keep(t300186); t300186r; }); })); double k_122417 = (truthy(flat12_122412) ? 1.0 : ({ double t300193 = ({ double t300189 = (num(w_122409) - (2.0 * num(pad3_122411))); (t300189 / Jmax(0.000001, (num(({ const Value t300187 = global(NM(14), SITE(202490)); ({ Arr* t300188 = array(1); spread(t300188, xs_122413); const Value t300188r = invoke(t300187, NM(130), SITE(202491), t300188->a, uint32_t(t300188->n)); keep(t300188); t300188r; }); })) - x02_122415))); }); Jmin(t300193, ({ double t300192 = (num(h4_122410) - (2.0 * num(pad3_122411))); (t300192 / Jmax(0.000001, (num(({ const Value t300190 = global(NM(14), SITE(202492)); ({ Arr* t300191 = array(1); spread(t300191, ys_122414); const Value t300191r = invoke(t300190, NM(130), SITE(202493), t300191->a, uint32_t(t300191->n)); keep(t300191); t300191r; }); })) - y02_122416))); })); }));
return ({ const Value t300194 = l_122408; ({ const Value t300195[] = {Value(function(w23223, "", 1, {pad3_122411, Value(x02_122415), Value(k_122417), Value(y02_122416)}, 2))}; invoke(t300194, NM(16), SITE(202494), t300195, uint32_t(1)); }); });
}
// live 191992
Value w23309(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122756 = c.fn->held_()[0]; const Value z_122759 = c.fn->held_()[1]; const Value o_122758 = c.fn->held_()[2];  Value p_122764 = c[0]; Value t_122765 = c[1]; 
if (truthy(get(({ Value t300964 = G.LAND3_6694; element(t300964, get(q2_122756, NM(104), SITE(203017))); }), NM(1015), SITE(203018)))) {
(void)({ const Value t300965 = p_122764; ({ const Value t300966[] = {Value(0.0), Value(({ double t300967 = G.FAR16_6662; (t300967 - (G.FAR16_6662 * num(z_122759))); })), Value(function(w23310, "", 1, {q2_122756, t_122765, o_122758}, 2)), Value(0.0), z_122759}; invoke(t300965, NM(664), SITE(203019), t300966, uint32_t(5)); }); });
}
(void)({ const Value t300968 = o_122758; ({ const Value t300969[] = {p_122764, t_122765}; invoke(t300968, NM(1015), SITE(203020), t300969, uint32_t(2)); }); });
return undefined;
}
// live 192041
Value w23320(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122785 = c.fn->held_()[0]; const double W9_122790 = num(c.fn->held_()[1]); const double X_122791 = num(c.fn->held_()[2]); const double gap3_122789 = num(c.fn->held_()[3]);  Value p_122793 = c[0]; Value t_122794 = c[1]; 
if (truthy(get(({ Value t301019 = G.LAND3_6694; element(t301019, get(q2_122785, NM(104), SITE(203043))); }), NM(244), SITE(203044)))) {
(void)({ const Value t301020[] = {p_122793, Value(W9_122790), t_122794, Value(0.0)}; call(G.sitters_6703, undefined, t301020, uint32_t(4)); });
}
Value far8_122795 = listed({element(get(q2_122785, NM(2196), SITE(203045)), 0.0), element(get(q2_122785, NM(2196), SITE(203046)), 2.0)}); Value near15_122796 = listed({get(q2_122785, NM(1062), SITE(203047)), element(get(q2_122785, NM(2196), SITE(203048)), 1.0)});
(void)({ const Value t301021 = far8_122795; ({ const Value t301022[] = {Value(function(w23322, "", 2, {p_122793, Value(X_122791), Value(gap3_122789), t_122794}, 2))}; invoke(t301021, NM(21), SITE(203049), t301022, uint32_t(1)); }); });
(void)({ const Value t301023 = near15_122796; ({ const Value t301024[] = {Value(function(w23324, "", 2, {p_122793, Value(X_122791), Value(gap3_122789), t_122794}, 2))}; invoke(t301023, NM(21), SITE(203050), t301024, uint32_t(1)); }); });
Value u_122798 = ({ const Value t301025[] = {t_122794, Value(4.6), Value(5.4)}; call(G.st5_6475, undefined, t301025, uint32_t(3)); });
(void)({ const Value t301026[] = {p_122793, Value((W9_122790 - 1.0)), q2_122785, made(SHAPE(3094), {t_122794, Value((-1.0)), TX(500), made(SHAPE(1692), {Value((-0.02)), listed({({ const Value t301027[] = {Value(0.12), Value(0.2), u_122798}; call(G.mix39_6658, undefined, t301027, uint32_t(3)); }), ({ const Value t301028[] = {Value((-0.4)), Value(0.46), u_122798}; call(G.mix39_6658, undefined, t301028, uint32_t(3)); })}), listed({Value((-0.05)), Value((-0.5))})})})}; call(G.host3_6705, undefined, t301026, uint32_t(4)); });
if ((less(u_122798, Value(0.0), 1) || less(t_122794, Value(0.01), 0))) {
(void)({ const Value t301029 = p_122793; ({ const Value t301030[] = {u_122798, Value(function(w23325, "", 1, {Value(W9_122790), q2_122785, t_122794}, 2))}; invoke(t301029, NM(1191), SITE(203051), t301030, uint32_t(2)); }); });
}
return undefined;
}
// function 192739
Value w23442(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own9_123047 = c.fn->held_()[0];   
if (({ Value t301921 = get(self, NM(220), SITE(203754)); equal(t301921, get(own9_123047, NM(80), SITE(203755))); })) {
{
(void)({ const Value t301922 = self; invoke(t301922, NM(2335), SITE(203756), nullptr, uint32_t(0)); });
(void)({ const Value t301923 = self; ({ const Value t301924[] = {listed({TX(3178), get(own9_123047, NM(80), SITE(203757))})}; invoke(t301923, NM(1131), SITE(203758), t301924, uint32_t(1)); }); });
}
}
return undefined;
}
// home 192978
Value w23505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123191 = c[0]; 
Value s2_123192 = get(self, NM(103), SITE(204303)); Value now4_123193 = f5959(s2_123192); Value car3_123194 = get(now4_123193, NM(1137), SITE(204304)); Value q2_123195 = get(self, NM(4463), SITE(204305)); Value out10_123196 = listed({(truthy(({ const Value t302403 = q2_123195; !truthy(t302403) ? t302403 : Value(({ Value t302402 = get(q2_123195, NM(2121), SITE(204309)); equal(t302402, get(s2_123192, NM(2121), SITE(204310))); })); })) ? ({ const Value t302400 = self; ({ const Value t302401[] = {get(q2_123195, NM(221), SITE(204306)), get(q2_123195, NM(2239), SITE(204307)), listed({TX(3353)})}; invoke(t302400, NM(1080), SITE(204308), t302401, uint32_t(3)); }); }) : TX(2)), ({ const Value t302404 = self; invoke(t302404, NM(2308), SITE(204311), nullptr, uint32_t(0)); })});
Value fresh5_123197 = ({ const Value t302405 = get(now4_123193, NM(2385), SITE(204312)); !truthy(t302405) ? t302405 : Value(!truthy(get(get(now4_123193, NM(2385), SITE(204313)), NM(2162), SITE(204314)))); });
for (Walk t302406(get(now4_123193, NM(2386), SITE(204315))); t302406.next();) { Value g_123199 = t302406.now();
if ((equal(get(g_123199, NM(83), SITE(204316)), TX(1320)) && !truthy(fresh5_123197))) {
(void)({ const Value t302407 = out10_123196; ({ const Value t302408[] = {Value((less(lengthOf(get(g_123199, NM(39), SITE(204317)), SITE(204318)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18963), ({ const Value t302409 = self; ({ const Value t302410[] = {g_123199}; invoke(t302409, NM(4473), SITE(204319), t302410, uint32_t(1)); }); }), TX(18942), ({ const Value t302411[] = {get(g_123199, NM(107), SITE(204320))}; call(G.h3_6720, undefined, t302411, uint32_t(1)); }), TX(18964), ({ const Value t302412[] = {get(g_123199, NM(39), SITE(204321))}; call(G.h3_6720, undefined, t302412, uint32_t(1)); }), TX(18965), ({ const Value t302415 = ({ const Value t302413 = get(g_123199, NM(2168), SITE(204322)); ({ const Value t302414[] = {Value(function(w23506, "", 1, {self}, 2))}; invoke(t302413, NM(16), SITE(204323), t302414, uint32_t(1)); }); }); ({ const Value t302416[] = {TX(2)}; invoke(t302415, NM(17), SITE(204324), t302416, uint32_t(1)); }); }), TX(18908)})}; invoke(t302407, NM(526), SITE(204325), t302408, uint32_t(3)); }); });
}
}
if (truthy(get(now4_123193, NM(2385), SITE(204326)))) {
if (truthy(fresh5_123197)) { (void)({ const Value t302417 = out10_123196; ({ Arr* t302418 = array(4); t302418->push(Value(1.0)); t302418->push(Value(0.0)); t302418->push(({ const Value t302419 = get(self, NM(2236), SITE(204327)); ({ const Value t302420[] = {get(now4_123193, NM(2385), SITE(204328))}; invoke(t302419, NM(1820), SITE(204329), t302420, uint32_t(1)); }); })); spread(t302418, ({ const Value t302423 = ({ const Value t302421 = get(now4_123193, NM(2386), SITE(204330)); ({ const Value t302422[] = {Value(function(w23507, "", 1, {}, 2))}; invoke(t302421, NM(70), SITE(204331), t302422, uint32_t(1)); }); }); ({ const Value t302424[] = {Value(function(w23508, "", 1, {now4_123193}, 2))}; invoke(t302423, NM(16), SITE(204332), t302424, uint32_t(1)); }); })); const Value t302418r = invoke(t302417, NM(526), SITE(204333), t302418->a, uint32_t(t302418->n)); keep(t302418); t302418r; }); });
 } else { (void)({ const Value t302425 = out10_123196; ({ const Value t302426[] = {({ const Value t302427 = get(self, NM(2236), SITE(204334)); ({ const Value t302428[] = {get(now4_123193, NM(2385), SITE(204335))}; invoke(t302427, NM(1820), SITE(204336), t302428, uint32_t(1)); }); })}; invoke(t302425, NM(2), SITE(204337), t302426, uint32_t(1)); }); });
 }
}
if (truthy(get(now4_123193, NM(474), SITE(204338)))) {
(void)({ const Value t302429 = out10_123196; ({ const Value t302430[] = {({ const Value t302431 = get(self, NM(695), SITE(204339)); ({ const Value t302432[] = {get(now4_123193, NM(474), SITE(204340))}; invoke(t302431, NM(1820), SITE(204341), t302432, uint32_t(1)); }); })}; invoke(t302429, NM(2), SITE(204342), t302430, uint32_t(1)); }); });
}
if (truthy(car3_123194)) {
(void)({ const Value t302433 = out10_123196; ({ const Value t302434[] = {glue({TX(18966), (truthy(get(car3_123194, NM(2167), SITE(204344))) ? TX(18967) : glue({TX(18968), get(car3_123194, NM(80), SITE(204343)), TX(18969)})), TX(18970), ({ const Value t302435[] = {(truthy(get(car3_123194, NM(2167), SITE(204347))) ? ({ const Value t302436[] = {get(car3_123194, NM(495), SITE(204345))}; call(G.carName_5724, undefined, t302436, uint32_t(1)); }) : ({ const Value t302437[] = {get(car3_123194, NM(495), SITE(204346))}; call(G.ours2_5727, undefined, t302437, uint32_t(1)); }))}; call(G.h3_6720, undefined, t302435, uint32_t(1)); }), TX(6835), ({ const Value t302438[] = {made(SHAPE(1199), {get(car3_123194, NM(495), SITE(204348)), ({ const Value t302439[] = {car3_123194}; call(G.coatOf2_5797, undefined, t302439, uint32_t(1)); })})}; call(G.pic3_6713, undefined, t302438, uint32_t(1)); }), TX(17600), ({ const Value t302440[] = {get(now4_123193, NM(777), SITE(204349))}; call(G.h3_6720, undefined, t302440, uint32_t(1)); }), (truthy(({ const Value t302446 = ({ const Value t302444 = get(car3_123194, NM(2167), SITE(204351)); truthy(t302444) ? t302444 : Value(looseEqual(get(car3_123194, NM(2186), SITE(204352)), null)); }); truthy(t302446) ? t302446 : Value(!truthy(({ const Value t302445[] = {get(car3_123194, NM(495), SITE(204353))}; call(G.roadable_5794, undefined, t302445, uint32_t(1)); }))); })) ? TX(2) : glue({TX(67), ({ const Value t302441[] = {get(({ Value t302443 = G.FEEL2_5838; element(t302443, ({ const Value t302442[] = {car3_123194}; call(G.feelAt_5839, undefined, t302442, uint32_t(1)); })); }), NM(91), SITE(204350))}; call(G.h3_6720, undefined, t302441, uint32_t(1)); }), TX(2883)})), TX(66), ({ const Value t302447[] = {({ const Value t302448[] = {s2_123192, car3_123194}; call(G.asLeft_5970, undefined, t302448, uint32_t(2)); })}; call(G.bars6_6726, undefined, t302447, uint32_t(1)); }), TX(5149)})}; invoke(t302433, NM(2), SITE(204354), t302434, uint32_t(1)); }); });
} else {
(void)({ const Value t302449 = out10_123196; ({ const Value t302450[] = {({ const Value t302451 = self; ({ const Value t302452[] = {TX(305), Value(object())}; invoke(t302451, NM(4452), SITE(204355), t302452, uint32_t(2)); }); }), glue({TX(18971), (truthy(lengthOf(get(s2_123192, NM(1508), SITE(204356)), SITE(204357))) ? TX(18972) : TX(18973)), TX(18974)})}; invoke(t302449, NM(2), SITE(204358), t302450, uint32_t(2)); }); });
}
if (less(lengthOf(get(s2_123192, NM(1508), SITE(204359)), SITE(204360)), Value(1.0), 1)) {
(void)({ const Value t302453 = out10_123196; ({ const Value t302454[] = {glue({TX(18975), ({ const Value t302459 = ({ const Value t302457 = ({ const Value t302455 = get(s2_123192, NM(1508), SITE(204361)); ({ const Value t302456[] = {Value(function(w23509, "", 1, {car3_123194}, 2))}; invoke(t302455, NM(70), SITE(204362), t302456, uint32_t(1)); }); }); ({ const Value t302458[] = {Value(function(w23510, "", 1, {}, 2))}; invoke(t302457, NM(16), SITE(204363), t302458, uint32_t(1)); }); }); ({ const Value t302460[] = {TX(2)}; invoke(t302459, NM(17), SITE(204364), t302460, uint32_t(1)); }); }), TX(2848)})}; invoke(t302453, NM(2), SITE(204365), t302454, uint32_t(1)); }); });
}
for (Walk t302461(get(now4_123193, NM(2386), SITE(204366))); t302461.next();) { Value g_123205 = t302461.now();
if (!equal(get(g_123205, NM(83), SITE(204367)), TX(1320))) {
(void)({ const Value t302462 = out10_123196; ({ const Value t302463[] = {({ const Value t302464 = self; ({ const Value t302465[] = {TX(4243), get(g_123205, NM(107), SITE(204368)), TX(2), TX(16286), Value(function(w23511, "", 0, {g_123205, self}, 2))}; invoke(t302464, NM(4474), SITE(204369), t302465, uint32_t(5)); }); })}; invoke(t302462, NM(2), SITE(204370), t302463, uint32_t(1)); }); });
}
}
for (Walk t302466(get(now4_123193, NM(2387), SITE(204371))); t302466.next();) { Value d_123207 = t302466.now();
{
Value x_123208 = get(d_123207, NM(2071), SITE(204372));
if (truthy(get(d_123207, NM(1072), SITE(204373)))) {
continue;
}
Value rows6_123209 = (truthy(x_123208) ? listed({({ Obj* t302467 = object(2); copyInto(t302467, x_123208); t302467->put(NM(2169), glue({get(d_123207, NM(91), SITE(204374)), TX(2953), get(x_123208, NM(2169), SITE(204375))})); Value{t302467}; })}) : Value(array()));
(void)({ const Value t302468 = out10_123196; ({ const Value t302469[] = {glue({TX(18668), ({ const Value t302472 = ({ const Value t302470 = rows6_123209; ({ const Value t302471[] = {Value(function(w23513, "", 1, {self}, 2))}; invoke(t302470, NM(16), SITE(204376), t302471, uint32_t(1)); }); }); ({ const Value t302473[] = {TX(2)}; invoke(t302472, NM(17), SITE(204377), t302473, uint32_t(1)); }); }), (truthy(lengthOf(get(d_123207, NM(147), SITE(204395)), SITE(204396))) ? ({ Value t302481 = (truthy(({ Value t302478 = get(self, NM(1990), SITE(204381)); element(t302478, get(d_123207, NM(91), SITE(204382))); })) ? ({ const Value t302476 = ({ const Value t302474 = get(d_123207, NM(147), SITE(204378)); ({ const Value t302475[] = {Value(function(w23514, "", 1, {self}, 2))}; invoke(t302474, NM(16), SITE(204379), t302475, uint32_t(1)); }); }); ({ const Value t302477[] = {TX(2)}; invoke(t302476, NM(17), SITE(204380), t302477, uint32_t(1)); }); }) : TX(2)); add(t302481, glue({TX(18955), get(d_123207, NM(91), SITE(204383)), TX(18976), (truthy(x_123208) ? (truthy(({ Value t302479 = get(self, NM(1990), SITE(204387)); element(t302479, get(d_123207, NM(91), SITE(204388))); })) ? TX(18977) : glue({lengthOf(get(d_123207, NM(147), SITE(204384)), SITE(204385)), TX(18978), get(d_123207, NM(91), SITE(204386))})) : glue({get(d_123207, NM(91), SITE(204389)), TX(2953), get(d_123207, NM(2292), SITE(204390))})), TX(18979), (truthy(({ Value t302480 = get(self, NM(1990), SITE(204391)); element(t302480, get(d_123207, NM(91), SITE(204392))); })) ? TX(5095) : TX(2973)), TX(18980)})); }) : (truthy(x_123208) ? TX(2) : glue({TX(18981), get(d_123207, NM(91), SITE(204393)), TX(2953), ({ const Value t302482[] = {get(d_123207, NM(2292), SITE(204394))}; call(G.h3_6720, undefined, t302482, uint32_t(1)); }), TX(2803)}))), TX(2848)})}; invoke(t302468, NM(2), SITE(204397), t302469, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_123193, NM(1288), SITE(204398)), SITE(204399)))) {
(void)({ const Value t302483 = out10_123196; ({ const Value t302484[] = {glue({TX(18668), ({ const Value t302487 = ({ const Value t302485 = get(now4_123193, NM(1288), SITE(204400)); ({ const Value t302486[] = {Value(function(w23515, "", 1, {self}, 2))}; invoke(t302485, NM(16), SITE(204401), t302486, uint32_t(1)); }); }); ({ const Value t302488[] = {TX(2)}; invoke(t302487, NM(17), SITE(204402), t302488, uint32_t(1)); }); }), TX(2848)})}; invoke(t302483, NM(2), SITE(204403), t302484, uint32_t(1)); }); });
}
for (Walk t302489(get(now4_123193, NM(2388), SITE(204404))); t302489.next();) { Value p_123213 = t302489.now();
(void)({ const Value t302490 = out10_123196; ({ const Value t302491[] = {glue({TX(18982), ({ const Value t302492[] = {get(p_123213, NM(1625), SITE(204405))}; call(G.h3_6720, undefined, t302492, uint32_t(1)); }), TX(18929), ({ const Value t302493[] = {get(p_123213, NM(39), SITE(204406))}; call(G.h3_6720, undefined, t302493, uint32_t(1)); }), TX(3038), get(p_123213, NM(219), SITE(204407)), TX(2937), get(p_123213, NM(1320), SITE(204408)), TX(16302), get(p_123213, NM(1081), SITE(204409)), TX(16746)})}; invoke(t302490, NM(2), SITE(204410), t302491, uint32_t(1)); }); });
}
if (truthy(get(now4_123193, NM(2324), SITE(204411)))) {
(void)({ const Value t302494 = out10_123196; ({ const Value t302495[] = {glue({TX(18673), ({ const Value t302496[] = {get(now4_123193, NM(2324), SITE(204412))}; call(G.h3_6720, undefined, t302496, uint32_t(1)); }), TX(2803)})}; invoke(t302494, NM(2), SITE(204413), t302495, uint32_t(1)); }); });
}
Value tiles3_123198 = glue({TX(18983), ({ const Value t302499 = ({ const Value t302497 = get(now4_123193, NM(2390), SITE(204414)); ({ const Value t302498[] = {Value(function(w23516, "", 1, {}, 2))}; invoke(t302497, NM(16), SITE(204415), t302498, uint32_t(1)); }); }); ({ const Value t302500[] = {TX(2)}; invoke(t302499, NM(17), SITE(204416), t302500, uint32_t(1)); }); }), TX(2848)});
(void)({ const Value t302501 = out10_123196; ({ const Value t302502[] = {tiles3_123198}; invoke(t302501, NM(2), SITE(204417), t302502, uint32_t(1)); }); });
if (truthy(get(now4_123193, NM(2116), SITE(204418)))) {
(void)({ const Value t302503 = out10_123196; ({ const Value t302504[] = {({ const Value t302505 = get(self, NM(2236), SITE(204419)); ({ const Value t302506[] = {get(now4_123193, NM(2116), SITE(204420))}; invoke(t302505, NM(2116), SITE(204421), t302506, uint32_t(1)); }); })}; invoke(t302503, NM(2), SITE(204422), t302504, uint32_t(1)); }); });
}
if (truthy(({ const bool t302508 = !truthy(({ const Value t302507[] = {s2_123192, TX(3166)}; call(G.hint_8308, undefined, t302507, uint32_t(2)); })); !t302508 ? Value(t302508) : lengthOf(get(s2_123192, NM(2278), SITE(204423)), SITE(204424)); }))) {
(void)({ const Value t302509 = out10_123196; ({ const Value t302510[] = {glue({TX(18673), ({ const Value t302511[] = {get(({ const Value t302512 = get(s2_123192, NM(2278), SITE(204425)); ({ const Value t302513[] = {Value((-1.0))}; invoke(t302512, NM(81), SITE(204426), t302513, uint32_t(1)); }); }), NM(174), SITE(204427))}; call(G.h3_6720, undefined, t302511, uint32_t(1)); }), TX(2803)})}; invoke(t302509, NM(2), SITE(204428), t302510, uint32_t(1)); }); });
}
return made(SHAPE(3223), {glue({TX(18984), get(s2_123192, NM(2121), SITE(204429)), TX(2937), Value(G.WEEKS_5701)}), glue({TX(3911), get(s2_123192, NM(678), SITE(204430))}), ({ const Value t302514 = out10_123196; ({ const Value t302515[] = {TX(2)}; invoke(t302514, NM(17), SITE(204431), t302515, uint32_t(1)); }); }), ({ Value t302527 = add(tiles3_123198, ({ const Value t302516 = self; ({ const Value t302517[] = {get(now4_123193, NM(2176), SITE(204432)), get(get(now4_123193, NM(2176), SITE(204433)), NM(461), SITE(204434))}; invoke(t302516, NM(2176), SITE(204435), t302517, uint32_t(2)); }); })); add(t302527, (truthy(get(now4_123193, NM(2389), SITE(204448))) ? glue({TX(18985), Value((num(({ const Value t302518 = get(self, NM(100), SITE(204436)); ({ const Value t302519[] = {get(now4_123193, NM(2389), SITE(204437))}; invoke(t302518, NM(2), SITE(204438), t302519, uint32_t(1)); }); })) - 1.0)), TX(5097), ({ const Value t302520[] = {get(get(now4_123193, NM(2389), SITE(204439)), NM(2169), SITE(204440))}; call(G.h3_6720, undefined, t302520, uint32_t(1)); }), (truthy(get(get(now4_123193, NM(2389), SITE(204446)), NM(461), SITE(204447))) ? glue({TX(2963), ({ const Value t302525 = ({ const Value t302523 = ({ const Value t302521 = get(get(now4_123193, NM(2389), SITE(204441)), NM(461), SITE(204442)); ({ const Value t302522[] = {TX(2063)}; invoke(t302521, NM(20), SITE(204443), t302522, uint32_t(1)); }); }); ({ const Value t302524[] = {Value(function(w23517, "", 1, {}, 2))}; invoke(t302523, NM(16), SITE(204444), t302524, uint32_t(1)); }); }); ({ const Value t302526[] = {TX(2)}; invoke(t302525, NM(17), SITE(204445), t302526, uint32_t(1)); }); }), TX(2964)}) : TX(2)), TX(5149)}) : TX(2))); })});
}
// function 193010
Value w23524(const Call& c) { (void)c;   const Value enter2_123230 = c.fn->held_()[0];  Value c2_123233 = c[0]; 
return Value(!equal(c2_123233, enter2_123230));
}
// function 193138
Value w23592(const Call& c) { (void)c;   const Value who3_123372 = c.fn->held_()[0];  Value c2_123389 = c[0]; 
return Value((!truthy(get(c2_123389, NM(1131), SITE(204977))) || !equal(f23591(get(c2_123389, NM(1131), SITE(204978))), who3_123372)));
}
// function 193161
Value w23603(const Call& c) { (void)c;     Value f3_123405 = c[0]; 
return Value(!equal(element(f3_123405, 0.0), TX(3964)));
}
// function 193166
Value w23605(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_123406 = c.fn->held_()[0];  Value c2_123409 = c[0]; 
bool sure3_123410 = ({ Value t303203 = get(self, NM(596), SITE(205112)); equal(t303203, ({ const Value t303201 = global(NM(2604), SITE(205113)); ({ const Value t303202[] = {get(c2_123409, NM(1131), SITE(205114))}; invoke(t303201, NM(2605), SITE(205115), t303202, uint32_t(1)); }); })); });
return glue({TX(18986), Value((num(({ const Value t303204 = get(self, NM(100), SITE(205116)); ({ const Value t303205[] = {c2_123409}; invoke(t303204, NM(2), SITE(205117), t303205, uint32_t(1)); }); })) - 1.0)), TX(5155), (sure3_123410 ? TX(15041) : TX(2)), TX(67), (equal(get(c2_123409, NM(442), SITE(205118)), TX(16024)) ? TX(5283) : TX(2)), TX(14229), (truthy(get(c2_123409, NM(442), SITE(205119))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t303206[] = {made(SHAPE(1199), {get(g_123406, NM(1388), SITE(205120)), get(c2_123409, NM(1223), SITE(205121))})}; call(G.pic3_6713, undefined, t303206, uint32_t(1)); }), TX(14161), (sure3_123410 ? TX(19153) : ({ const Value t303207[] = {get(c2_123409, NM(2169), SITE(205122))}; call(G.h3_6720, undefined, t303207, uint32_t(1)); })), TX(17597), (truthy(get(c2_123409, NM(442), SITE(205124))) ? ({ const Value t303208[] = {get(c2_123409, NM(442), SITE(205123))}; call(G.h3_6720, undefined, t303208, uint32_t(1)); }) : ({ const Value t303209[] = {c2_123409}; call(G.sum4_6723, undefined, t303209, uint32_t(1)); })), TX(18980)});
}
// set 193205
Value w23612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_123417 = c[0]; 
(void)({ const Value t303230 = get(self, NM(296), SITE(205135)); ({ const Value t303231[] = {o_123417}; invoke(t303230, NM(76), SITE(205136), t303231, uint32_t(1)); }); });
return undefined;
}
// mineNow 193418
Value w23646(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S43_6761, NM(495), SITE(205304)), Value(0.0), 0) && !truthy(get(G.S43_6761, NM(680), SITE(205305)))) && !truthy(({ const Value t303407 = call(G.built2_6740, undefined, nullptr, uint32_t(0)); ({ const Value t303408[] = {Value(function(w23647, "", 1, {}, 2))}; invoke(t303407, NM(73), SITE(205306), t303408, uint32_t(1)); }); })))) {
(void)({ Value t303411 = G.S43_6761; ({ const double t303410 = Jmax(0.0, num(({ const Value t303409[] = {get(G.S43_6761, NM(495), SITE(205307))}; call(G.bodyOf_127, undefined, t303409, uint32_t(1)); }))); set(t303411, NM(495), Value(t303410), SITE(205308)); t303410; }); });
}
(void)call(G.dress8_6777, undefined, nullptr, uint32_t(0));
return get(G.S43_6761, NM(495), SITE(205309));
}
// tick 193526
Value w23652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t303429 = !truthy(get(self, NM(2967), SITE(205338))); t303429 ? Value(t303429) : get(global(NM(5), SITE(205339)), NM(1158), SITE(205340)); }))) {
return undefined;
}
Value t_123486 = get(G.host4_6742, NM(219), SITE(205341)); Value still13_123487 = ({ const bool t303431 = ((!less(get(t_123486, NM(2532), SITE(205342)), Value(0.0), 1) && !(std::fabs(num(get(t_123486, NM(1991), SITE(205343)))) > 1.0)) && !truthy(get(G.S43_6761, NM(680), SITE(205344)))); !t303431 ? Value(t303431) : get(({ const Value t303430[] = {TX(19162)}; call(G.__6734, undefined, t303430, uint32_t(1)); }), NM(1158), SITE(205345)); });
if (truthy(({ const Value t303434 = still13_123487; !truthy(t303434) ? t303434 : Value(less(({ const Value t303433 = add(({ const Value t303432 = get(self, NM(989), SITE(205346)); truthy(t303432) ? t303432 : Value(0.0); }), Value(1.0)); set(self, NM(989), t303433, SITE(205347)); t303433; }), Value(2.0), 1)); }))) {
{
(void)f6818();
(void)({ const Value t303435 = global(NM(2801), SITE(205348)); invoke(t303435, NM(4479), SITE(205349), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still13_123487)) {
{
(void)({ const double t303436 = 0.0; set(self, NM(989), Value(t303436), SITE(205350)); t303436; });
if (truthy(({ const Value t303438 = ({ const bool t303437 = !truthy(get(self, NM(2236), SITE(205351))); !t303437 ? Value(t303437) : get(G.S43_6761, NM(2547), SITE(205352)); }); !truthy(t303438) ? t303438 : Value(!(std::fabs(num(get(t_123486, NM(1991), SITE(205353)))) > 1.0)); }))) {
{
(void)({ const bool t303439 = true; set(self, NM(2236), Value(t303439), SITE(205354)); t303439; });
(void)({ const Value t303440[] = {TX(19163), TX(3061), Value(5000.0)}; call(G.say4_8456, undefined, t303440, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 193543
Value w23654(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303442 = G.fresh4_6781; invoke(t303442, NM(1307), SITE(205356), nullptr, uint32_t(0)); });
}
// ears3 194839
Value w23813(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19256), (truthy(({ const Value t304461 = G.BIKE_6857; ({ const Value t304462[] = {get(G.S43_6761, NM(495), SITE(206303))}; invoke(t304461, NM(443), SITE(206304), t304462, uint32_t(1)); }); })) ? TX(2813) : TX(19257)), (truthy(({ Value t304464; t304464 = ({ const Value t304466 = ({ Value t304465 = G.ART2_708; element(t304465, get(G.S43_6761, NM(495), SITE(206305))); }); if (t304466.none()) goto L304463; get(t304466, NM(137), SITE(206306)); }); L304463: t304464; })) ? TX(19258) : TX(19259))});
}
// togTc 195050
Value w23829(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304626[] = {TX(5168)}; call(G.flip3_6965, undefined, t304626, uint32_t(1)); });
}
// function 195244
Value w23862(const Call& c) { Globals& G = *now_; (void)c;   const Value k_123722 = c.fn->held_()[0]; const Value on14_123725 = c.fn->held_()[1];  const Value t304750 = listOf(c[0]); Value v_123736 = element(t304750, 0.0); Value t_123737 = element(t304750, 1.0); 
return glue({TX(19310), k_123722, TX(19302), v_123736, TX(5155), (truthy(({ const Value t304751[] = {v_123736, on14_123725}; call(G.isOn_7001, undefined, t304751, uint32_t(2)); })) ? TX(2612) : TX(2)), TX(2980), ({ const Value t304752[] = {v_123736, on14_123725}; call(G.isOn_7001, undefined, t304752, uint32_t(2)); }), TX(5097), t_123737, TX(5149)});
}
// placeRow 195303
Value w23892(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304877[] = {TX(5043), TX(2898), ({ Arr* t304878 = array(2); t304878->push(listed({TX(2), TX(19348)})); spread(t304878, ({ const Value t304879 = G.WHERES_6762; ({ const Value t304880[] = {Value(function(w23893, "", 1, {}, 2))}; invoke(t304879, NM(16), SITE(206674), t304880, uint32_t(1)); }); })); Value{t304878}; }), get(G.S43_6761, NM(1902), SITE(206675)), add(({ const Value t304883 = ({ const Value t304881 = G.WHERES_6762; ({ const Value t304882[] = {Value(function(w23894, "", 1, {}, 2))}; invoke(t304881, NM(16), SITE(206676), t304882, uint32_t(1)); }); }); ({ const Value t304884[] = {TX(3038)}; invoke(t304883, NM(17), SITE(206677), t304884, uint32_t(1)); }); }), TX(19349))}; call(G.ask_7007, undefined, t304877, uint32_t(5)); });
}
// function 195386
Value w23949(const Call& c) { Globals& G = *now_; (void)c;     Value p_123876 = c[0]; Value i_123877 = c[1]; 
return ({ const Value t305294[] = {p_123876, i_123877, TX(13)}; call(G.padPart_7028, undefined, t305294, uint32_t(3)); });
}
// display 195490
Value w23977(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305423[] = {made(SHAPE(3285), {({ Obj* t305424 = object(1); copyInto(t305424, G.DISPLAY_6758); Value{t305424}; }), ({ Obj* t305425 = object(2); copyInto(t305425, get(G.S43_6761, NM(2566), SITE(207134))); copyInto(t305425, ({ const Value t305426[] = {G.CONTROLS_6759, G.TOUCH_7056}; call(G.only_7058, undefined, t305426, uint32_t(2)); })); Value{t305425}; })})}; call(G.put6_7052, undefined, t305423, uint32_t(1)); });
(void)({ const Value t305427 = G.tour_7079; ({ const Value t305428[] = {TX(2903), get(G.TOUR_5541, NM(682), SITE(207135))}; invoke(t305427, NM(716), SITE(207136), t305428, uint32_t(2)); }); });
(void)({ const Value t305429 = G.tour_7079; invoke(t305429, NM(137), SITE(207137), nullptr, uint32_t(0)); });
(void)f6857();
return undefined;
}
// function 196650
Value w24174(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306495 = G.tour_7079; ({ const Value t306496[] = {Value(1.0)}; invoke(t306495, NM(2613), SITE(208017), t306496, uint32_t(1)); }); });
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f6, "draw.js:156 quick"},
{(const void*)f50, "roadshape.js:63 surfaces"},
{(const void*)f68, "loads.js:40 quad2"},
{(const void*)f175, "bodylight.js:22 build"},
{(const void*)f552, "germanyview.js:119 vines"},
{(const void*)f610, "window.js:9 ink2"},
{(const void*)w668, "road.js:10 function"},
{(const void*)w696, "road.js:129 function"},
{(const void*)f746, "road.js:26 journey"},
{(const void*)w893, "roadkit.js:86 function"},
{(const void*)w969, "figure.js:205 carton"},
{(const void*)f1071, "fauna.js:159 at19"},
{(const void*)f1231, "roadstop.js:29 at19"},
{(const void*)w1238, "roadstop.js:34 see"},
{(const void*)w1285, "restplace.js:42 function"},
{(const void*)w1313, "restplace.js:76 function"},
{(const void*)w1358, "stationlocal.js:69 n"},
{(const void*)g1364, "stationlocal.js:71 function"}, {(const void*)w1364, "stationlocal.js:71 function"},
{(const void*)w1392, "stationlocal.js:92 function"},
{(const void*)w1486, "stationlocal.js:149 function"},
{(const void*)w1777, "stationmoonrest.js:35 function"},
{(const void*)w1841, "stationmoon.js:20 function"},
{(const void*)w1871, "stationmoon.js:31 function"},
{(const void*)w1920, "stationlife.js:238 function"},
{(const void*)w1943, "africabeasts.js:108 function"},
{(const void*)f2098, "groundwork.js:14 fill"},
{(const void*)w2146, "roadpaint.js:50 function"},
{(const void*)f2246, "light.js:176 paintSky"},
{(const void*)f2443, "roadview.js:635 field5"}, {(const void*)w2443, "roadview.js:635 field5"},
{(const void*)f2542, "roadview.js:834 lobe2"},
{(const void*)w2553, "roadview.js:875 function"},
{(const void*)w2716, "roadview.js:953 function"},
{(const void*)w2766, "nevadaview.js:81 function"},
{(const void*)w2818, "nevadaview.js:331 function"},
{(const void*)f2852, "nevadaland.js:88 hut4"}, {(const void*)w2852, "nevadaland.js:88 hut4"},
{(const void*)w2869, "nevadaland.js:128 function"},
{(const void*)f2971, "africahouses.js:24 q2"},
{(const void*)f3019, "africaview.js:115 over11"}, {(const void*)w3019, "africaview.js:115 over11"},
{(const void*)w3036, "stalls.js:27 function"},
{(const void*)f3194, "asiaplaces.js:120 rr2"}, {(const void*)w3194, "asiaplaces.js:120 rr2"},
{(const void*)w3207, "asiaplaces.js:137 function"},
{(const void*)f3209, "africaplaces.js:34 sodalakes"},
{(const void*)w3253, "africaplaces.js:115 function"},
{(const void*)f3290, "floridaview.js:304 at19"},
{(const void*)f3321, "floridaplaces.js:56 r4"},
{(const void*)w3411, "moontown.js:149 function"},
{(const void*)w3481, "mooncity.js:110 function"},
{(const void*)f3501, "mooncity.js:128 works"}, {(const void*)w3501, "mooncity.js:128 works"},
{(const void*)f3583, "mooncity.js:228 streetGlass"},
{(const void*)w3683, "moonrest.js:16 function"},
{(const void*)w3713, "dreamview.js:57 function"},
{(const void*)f3787, "japantokyo.js:12 street5"},
{(const void*)f3797, "japantokyo.js:51 r4"}, {(const void*)w3797, "japantokyo.js:51 r4"},
{(const void*)w3803, "japantokyo.js:58 function"},
{(const void*)f3880, "japantokyo.js:192 ok2"},
{(const void*)w3924, "japantowns.js:24 function"},
{(const void*)w3929, "japantowns.js:30 function"},
{(const void*)f3953, "japansights.js:46 stationfront"}, {(const void*)w3953, "japansights.js:46 stationfront"},
{(const void*)w3972, "japansights.js:83 function"},
{(const void*)f3985, "japanplaces.js:6 f3"},
{(const void*)w4004, "japanroad.js:31 function"},
{(const void*)f4022, "stamps.js:64 walls"},
{(const void*)w4082, "bridges.js:30 function"},
{(const void*)f4147, "earth.js:82 tone3"},
{(const void*)w4220, "gorge.js:58 function"},
{(const void*)w4240, "gorge.js:84 function"},
{(const void*)w4249, "stand.js:21 function"},
{(const void*)f4265, "sown.js:18 m3"},
{(const void*)f4365, "portal.js:20 marks3"},
{(const void*)w4394, "borewall.js:9 function"},
{(const void*)f4447, "sites.js:311 skin3"},
{(const void*)f4549, "stop.js:41 H7"},
{(const void*)w4606, "form3.js:102 function"},
{(const void*)f4695, "form3.js:174 b1"},
{(const void*)f4770, "houses.js:56 T6"},
{(const void*)f4829, "meet.js:16 arena"}, {(const void*)w4829, "meet.js:16 arena"},
{(const void*)f4843, "meet.js:67 handmade"},
{(const void*)w4871, "meet.js:99 function"},
{(const void*)f4933, "tokyo.js:14 arches2"},
{(const void*)w4957, "skyline.js:14 function"},
{(const void*)f4969, "cliffs.js:17 leaf4"},
{(const void*)f4986, "wetland.js:13 W9"},
{(const void*)f5034, "skin.js:30 fade"},
{(const void*)w5152, "solid.js:80 f3"},
{(const void*)f5189, "solid.js:98 N8"},
{(const void*)w5320, "rear.js:31 function"},
{(const void*)f5449, "surround.js:15 corner3"},
{(const void*)w5536, "retuned.js:39 function"},
{(const void*)w5549, "builder.js:31 function"},
{(const void*)w5631, "builder.js:53 unswap"},
{(const void*)w5674, "story.js:568 function"},
{(const void*)w5677, "story.js:573 function"},
{(const void*)f5706, "careerroad.js:19 gradeOf"},
{(const void*)w5780, "career.js:290 function"},
{(const void*)w5811, "career.js:388 function"},
{(const void*)f5859, "career.js:663 u"},
{(const void*)f5905, "career.js:766 nextRun"},
{(const void*)w6058, "shoprudy.js:39 function"},
{(const void*)w6123, "shopunder.js:33 function"},
{(const void*)w6183, "shopollie.js:89 function"},
{(const void*)f6227, "shopdrive.js:34 at19"},
{(const void*)w6233, "shopdrive.js:36 function"},
{(const void*)w6236, "shopdrive.js:37 function"},
{(const void*)w6319, "shophome.js:71 function"},
{(const void*)w6347, "shopshed.js:30 function"},
{(const void*)f6593, "shopacts.js:80 blower"}, {(const void*)w6593, "shopacts.js:80 blower"},
{(const void*)w6653, "shopvoice.js:19 function"},
{(const void*)w6705, "shopdeal.js:115 function"},
{(const void*)w6740, "shopbig.js:54 function"},
{(const void*)w6907, "main.js:802 function"},
{(const void*)w6959, "draw.js:8 clamp"},
{(const void*)w6978, "draw.js:75 ink"},
{(const void*)w7092, "draw.js:290 function"},
{(const void*)f7143, "draw.js:378 kmh"},
{(const void*)f7150, "dials2.js:10 kmOf"},
{(const void*)f7160, "dials2.js:20 speedo"},
{(const void*)w7198, "dials2.js:116 back"},
{(const void*)w7257, "dials2.js:280 max"},
{(const void*)w7424, "dials.js:144 function"},
{(const void*)w7469, "dials.js:237 live"},
{(const void*)w7557, "dials.js:411 function"},
{(const void*)w7570, "dials.js:421 pos"},
{(const void*)w7574, "dials.js:425 function"},
{(const void*)f7622, "dials.js:512 mid6"},
{(const void*)w7881, "roadshape.js:16 blend2"},
{(const void*)w7882, "roadshape.js:17 base"},
{(const void*)w8105, "traffic.js:97 nose"},
{(const void*)w8122, "traffic.js:132 over"},
{(const void*)w8137, "traffic.js:161 spare"},
{(const void*)w8205, "traffic.js:285 nose"},
{(const void*)w8253, "traffic.js:370 first"},
{(const void*)w8256, "traffic.js:374 back"},
{(const void*)w8272, "traffic.js:416 nose"},
{(const void*)w8302, "traffic.js:467 nose"},
{(const void*)w8359, "traffic.js:559 rear"},
{(const void*)w8365, "traffic.js:575 first"},
{(const void*)w8554, "bones.js:19 st"},
{(const void*)w8577, "bones.js:60 edge2"},
{(const void*)w8611, "carvents.js:37 split"},
{(const void*)w8639, "carart.js:1445 VISOR2"},
{(const void*)w8817, "bikes.js:99 function"},
{(const void*)w8900, "street.js:485 function"},
{(const void*)w9120, "groupc.js:202 draw"},
{(const void*)f9132, "hoods.js:17 cut3"},
{(const void*)w9276, "street.js:23 door"},
{(const void*)w9522, "sightnames.js:48 function"},
{(const void*)w9533, "mould.js:7 colourOf"},
{(const void*)w9626, "germanyview.js:100 function"},
{(const void*)w9746, "pumproofs.js:36 capColour"},
{(const void*)w9809, "germanystation.js:71 function"},
{(const void*)w9925, "alpsview.js:151 band"},
{(const void*)w9945, "alpsview.js:171 anglers"},
{(const void*)w9963, "germanysights.js:33 function"},
{(const void*)w9965, "germanysights.js:39 settlement"},
{(const void*)w9976, "germanysights.js:69 function"},
{(const void*)w10049, "germanyland.js:21 foothills"},
{(const void*)w10141, "germanyregions.js:48 species"},
{(const void*)w10213, "germanylittles.js:113 wolves"},
{(const void*)w10277, "roadfine.js:4 of"},
{(const void*)w10544, "roadhand.js:38 end"},
{(const void*)w10601, "roadround.js:12 last"},
{(const void*)w10821, "roadage.js:143 mouth"},
{(const void*)w10829, "roadage.js:152 function"},
{(const void*)w10836, "roadage.js:161 function"},
{(const void*)w10922, "figure.js:74 up"},
{(const void*)w10963, "figure.js:115 swat"},
{(const void*)w11043, "roadbeasts.js:41 eye3"},
{(const void*)f11067, "roadside.js:51 x"},
{(const void*)w11130, "roadyard.js:86 function"},
{(const void*)g11306, "stationlocal.js:10 function"}, {(const void*)w11306, "stationlocal.js:10 function"},
{(const void*)w11398, "stationplays.js:98 function"},
{(const void*)g11444, "stationplays.js:124 function"}, {(const void*)w11444, "stationplays.js:124 function"},
{(const void*)g11507, "stationlife.js:99 slide"}, {(const void*)w11507, "stationlife.js:99 slide"},
{(const void*)w11514, "stationlife.js:105 function"},
{(const void*)w11550, "stationlife.js:145 function"},
{(const void*)w11655, "stationlife.js:261 table"},
{(const void*)w11691, "stationlife.js:267 fight"},
{(const void*)w11817, "shopthings.js:1 mug"},
{(const void*)w11900, "cloudpaint.js:201 function"},
{(const void*)w12393, "light.js:10 hex5"},
{(const void*)w12398, "light.js:16 s8"},
{(const void*)w12484, "roadview.js:139 cone2"},
{(const void*)f12526, "alpssights.js:10 at19"},
{(const void*)w12613, "alpsvillage.js:30 runOf"},
{(const void*)w12646, "alpsland.js:9 crag"},
{(const void*)w12804, "tow.js:6 slide2"},
{(const void*)f12815, "nevadaview.js:12 X"}, {(const void*)w12815, "nevadaview.js:12 X"},
{(const void*)w12853, "nevadaview.js:46 prickly"},
{(const void*)w12942, "nevadaview.js:283 locals"},
{(const void*)w13121, "nevadasights.js:22 fighter"},
{(const void*)w13208, "nevadasights.js:119 granitecape"},
{(const void*)w13289, "nevadalittles.js:46 boulders"},
{(const void*)f13360, "nevadalittles.js:134 R6"},
{(const void*)w13366, "nevadalittles.js:138 function"},
{(const void*)w13412, "nevadacity.js:8 function"},
{(const void*)w13536, "africaplants.js:35 fig"},
{(const void*)w13564, "africahouses.js:40 panes3"},
{(const void*)w13616, "africalittles.js:48 function"},
{(const void*)w13685, "africaview.js:18 function"},
{(const void*)w13835, "africamarket.js:28 function"},
{(const void*)w13976, "asiaview.js:265 stilts"},
{(const void*)w14005, "asiaview.js:330 bigmarket"},
{(const void*)w14077, "asiaplaces.js:8 PT"},
{(const void*)w14149, "asiaplaces.js:206 kampung"},
{(const void*)w14172, "asiaplaces.js:237 tapper"},
{(const void*)w14182, "asiaplaces.js:246 tukrank"},
{(const void*)w14205, "africaplaces.js:24 function"},
{(const void*)w14282, "africaplaces.js:198 strawhat"},
{(const void*)w14304, "africaplaces.js:225 griot"},
{(const void*)w14331, "africa.js:24 scarp"},
{(const void*)w14389, "asiabazaar.js:14 soup"},
{(const void*)w14412, "asiabazaar.js:32 function"},
{(const void*)w14459, "asia.js:7 N32"},
{(const void*)w14534, "floridaview.js:30 baldcypress"},
{(const void*)f14600, "floridaview.js:198 r4"},
{(const void*)w14607, "floridaview.js:208 speedway"},
{(const void*)w14667, "floridaview.js:273 deerherd"},
{(const void*)w14842, "floridaplaces.js:251 S02"},
{(const void*)w14967, "florida.js:94 function"},
{(const void*)w14968, "florida.js:98 species"},
{(const void*)w14986, "moonlock.js:19 spot2"},
{(const void*)w15051, "moonstamp.js:58 drum"},
{(const void*)w15056, "moonstamp.js:62 twin"},
{(const void*)f15065, "moonstamp.js:70 r4"},
{(const void*)w15122, "moontown.js:65 crates"},
{(const void*)w15139, "moontown.js:86 slide"},
{(const void*)w15172, "mooncity.js:5 mixc5"},
{(const void*)w15356, "moonstation.js:71 function"},
{(const void*)w15362, "moonrest.js:9 function"},
{(const void*)w15383, "dreamview.js:54 behind5"},
{(const void*)w15385, "dreamview.js:95 matOf"},
{(const void*)w15417, "dreamview.js:138 hopper"},
{(const void*)w15420, "dreamview.js:143 golfer"},
{(const void*)w15436, "dreamview.js:188 rocks"},
{(const void*)w15444, "dream.js:6 S18"},
{(const void*)w15453, "dream.js:26 snow"},
{(const void*)w15567, "japantokyo.js:33 function"},
{(const void*)w15603, "japantokyo.js:235 setHall"},
{(const void*)w15662, "japanplaces.js:42 function"},
{(const void*)w15663, "japanplaces.js:43 footbridge"},
{(const void*)w15762, "japanlittles.js:62 function"},
{(const void*)w15807, "japanlittles.js:107 jogger"},
{(const void*)w15882, "japan.js:4 day16"},
{(const void*)w15884, "japan.js:4 fair4"},
{(const void*)w15947, "track.js:42 face"},
{(const void*)w16037, "bridges.js:36 function"},
{(const void*)w16042, "earth.js:15 bedOf"},
{(const void*)w16150, "gallery.js:5 near9"},
{(const void*)w16219, "sites.js:19 constructor"},
{(const void*)w16297, "sites.js:128 straw"},
{(const void*)f16439, "close.js:19 P15"},
{(const void*)w16469, "moon.js:26 narrow"},
{(const void*)w16562, "moon.js:114 function"},
{(const void*)w16663, "moon.js:163 pools"},
{(const void*)w16689, "moon.js:188 drop"},
{(const void*)f16727, "moon.js:238 w"},
{(const void*)w16764, "form3.js:105 function"},
{(const void*)w16769, "form3.js:108 hips"},
{(const void*)w16899, "scene.js:40 constructor"},
{(const void*)w16901, "scene.js:40 function"},
{(const void*)w17147, "scene.js:330 function"},
{(const void*)w17269, "sky.js:68 draw"},
{(const void*)w17323, "solid.js:5 line6"},
{(const void*)w17325, "solid.js:165 function"},
{(const void*)w17361, "out.js:29 function"},
{(const void*)w17497, "moonview.js:23 function"},
{(const void*)w17503, "moonview.js:51 waits"},
{(const void*)w17592, "others.js:42 rolls"},
{(const void*)w17622, "fall.js:32 constructor"},
{(const void*)w17744, "view.js:144 roofed_"},
{(const void*)w17762, "view.js:185 shine_"},
{(const void*)w17772, "cab.js:7 hex11"},
{(const void*)w17783, "cab.js:25 place"},
{(const void*)w17796, "cab.js:38 unlike"},
{(const void*)w17808, "cab.js:64 dial"},
{(const void*)w17932, "scene.js:192 key3"},
{(const void*)w17933, "scene.js:199 fx"},
{(const void*)w17940, "scene.js:250 call2"},
{(const void*)w17961, "scene.js:313 engineGoes"},
{(const void*)w18004, "scene.js:495 towing"},
{(const void*)w18011, "scene.js:534 function"},
{(const void*)f18016, "scene.js:558 spin"},
{(const void*)w18036, "scene.js:611 function"},
{(const void*)w18122, "ride.js:33 level"},
{(const void*)w18166, "strip.js:38 overlook"},
{(const void*)w18181, "strip.js:91 said"},
{(const void*)w18305, "rival.js:5 along2"},
{(const void*)w18337, "link.js:25 hear"},
{(const void*)w18388, "rivals.js:39 mayRace"},
{(const void*)w18591, "crowd.js:290 function"},
{(const void*)w18615, "surroundlife.js:23 function"},
{(const void*)w18627, "surroundlife.js:35 function"},
{(const void*)w18666, "surroundlife.js:76 function"},
{(const void*)w18708, "surroundlife.js:120 function"},
{(const void*)w18787, "surroundlife.js:200 function"},
{(const void*)w18956, "surround.js:164 function"},
{(const void*)w18979, "surround.js:186 year"},
{(const void*)w19004, "surround.js:227 call"},
{(const void*)w19031, "surround.js:262 function"},
{(const void*)w19214, "announcer.js:55 on14"},
{(const void*)w19321, "stage.js:67 sweeps"},
{(const void*)f19333, "stage.js:83 box11"}, {(const void*)w19333, "stage.js:83 box11"},
{(const void*)w19380, "venue.js:27 wander"},
{(const void*)w19421, "venue.js:93 clouds"},
{(const void*)w19428, "venue.js:107 function"},
{(const void*)w19500, "board.js:10 NTH"},
{(const void*)w19552, "roaddock.js:33 function"},
{(const void*)w19555, "roaddock.js:33 function"},
{(const void*)w19715, "tour.js:96 settle"},
{(const void*)f19748, "tour.js:212 side8"},
{(const void*)w19787, "tour.js:278 function"},
{(const void*)w19807, "tour.js:305 function"},
{(const void*)w19816, "tilt.js:10 function"},
{(const void*)f19935, "pad.js:78 on14"},
{(const void*)w19980, "fed.js:40 take"},
{(const void*)w20059, "story.js:70 none"},
{(const void*)w20113, "story.js:168 tease"},
{(const void*)w20156, "story.js:252 only"},
{(const void*)w20158, "story.js:253 lines"},
{(const void*)w20209, "story.js:335 log"},
{(const void*)w20342, "career.js:21 hit"},
{(const void*)w20356, "career.js:83 marked"},
{(const void*)w20610, "career.js:557 function"},
{(const void*)w20640, "career.js:583 final"},
{(const void*)w20710, "career.js:669 landSeed"},
{(const void*)w20910, "career.js:1056 function"},
{(const void*)w21050, "shoprudy.js:72 function"},
{(const void*)w21102, "shopmarta.js:39 function"},
{(const void*)w21166, "shopollie.js:1 under"},
{(const void*)w21189, "shopollie.js:30 stove"},
{(const void*)w21237, "shopollie.js:105 function"},
{(const void*)w21286, "shopollie.js:177 function"},
{(const void*)w21348, "shophome.js:1 fits"},
{(const void*)w21417, "shophome.js:5 on6"},
{(const void*)w21439, "shophome.js:31 chest2"},
{(const void*)w21586, "shopshed.js:55 key"},
{(const void*)w21716, "shopacts.js:170 paint"},
{(const void*)w21819, "shoplife.js:46 at"},
{(const void*)w21868, "shopvoice.js:46 function"},
{(const void*)w21872, "shopvoice.js:54 say"},
{(const void*)w21932, "shop.js:17 constructor"},
{(const void*)w21970, "shop.js:57 function"},
{(const void*)w21983, "shop.js:69 X"},
{(const void*)w21984, "shop.js:71 state"},
{(const void*)f22083, "shopdeal.js:16 has10"},
{(const void*)w22174, "shopfilm.js:31 frame"},
{(const void*)w22177, "shopfilm.js:37 sound"},
{(const void*)w22238, "firstplaces.js:79 function"},
{(const void*)w22284, "firstplaces.js:155 all"},
{(const void*)w22376, "firstevening.js:168 function"},
{(const void*)w22377, "firstevening.js:168 function"},
{(const void*)w22431, "tin.js:44 function"},
{(const void*)w22446, "tin.js:70 put"},
{(const void*)f22495, "lastweek.js:51 make6"},
{(const void*)f22504, "lastweek.js:65 lit8"},
{(const void*)w22754, "weekcard.js:214 function"},
{(const void*)w22853, "storyart.js:95 function"},
{(const void*)w22963, "storyart.js:144 over"},
{(const void*)w23035, "storyart.js:189 function"},
{(const void*)w23110, "storyart.js:214 live"},
{(const void*)w23220, "roadpages.js:19 LINE5"},
{(const void*)w23309, "roadcards.js:59 live"},
{(const void*)w23320, "roadcards.js:69 live"},
{(const void*)w23442, "careerview.js:115 function"},
{(const void*)w23505, "careerview.js:184 home"},
{(const void*)w23524, "careerview.js:206 function"},
{(const void*)w23592, "careerview.js:270 function"},
{(const void*)w23603, "careerview.js:277 function"},
{(const void*)w23605, "careerview.js:281 function"},
{(const void*)w23612, "storyvoice.js:16 set"},
{(const void*)w23646, "main.js:58 mineNow"},
{(const void*)w23652, "main.js:87 tick"},
{(const void*)w23654, "main.js:88 function"},
{(const void*)w23813, "main.js:318 ears3"},
{(const void*)w23829, "main.js:348 togTc"},
{(const void*)w23862, "main.js:390 function"},
{(const void*)w23892, "main.js:412 placeRow"},
{(const void*)w23949, "main.js:450 function"},
{(const void*)w23977, "main.js:474 display"},
{(const void*)w24174, "main.js:638 function"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
