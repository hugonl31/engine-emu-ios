#include "game.hpp"
// timber 11839
Value f192(Value K_8951, Value x_8952, Value y_8953, Value m3_8954, Value o_8955) { Globals& G = *now_; 
const Value t2354 = K_8951; needObject(t2354); Value c2_8956 = get(t2354, NM(154), SITE(1582)); Value mat5_8958 = ({ const Value t2356 = get(o_8955, NM(255), SITE(1583)); truthy(t2356) ? t2356 : ({ const Value t2355[] = {K_8951}; call(G.near_492, undefined, t2355, uint32_t(1)); }); }); Value w_8959 = ({ const Value t2357 = get(o_8955, NM(4), SITE(1584)); truthy(t2357) ? t2357 : Value(9.0); }); Value fl_8960 = ({ const Value t2358 = get(o_8955, NM(279), SITE(1585)); truthy(t2358) ? t2358 : Value(2.0); }); double H1_8961 = 2.9; double H6_8962 = (H1_8961 + ((num(fl_8960) - 1.0) * 2.7)); double rise_8963 = (num(w_8959) * (0.5 + (0.1 * num(f193(1.0, o_8955))))); bool all6_8964 = less(m3_8954, Value(3.0), 1); Value P15_8965 = ({ const Value t2359[] = {K_8951, x_8952, y_8953, m3_8954, ({ const Value t2360 = get(o_8955, NM(254), SITE(1586)); truthy(t2360) ? t2360 : get(K_8951, NM(254), SITE(1587)); })}; call(G.pen_493, undefined, t2359, uint32_t(5)); }); Value wall5_8966 = ({ const Value t2361[] = {({ Value t2363 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2363, (({ Value t2362 = get(o_8955, NM(299), SITE(1589)); !equal(t2362, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8955, NM(299), SITE(1588))), 4.0) + 4.0), 4.0) : double(i32((num(f193(2.0, o_8955)) * 4.0)) | i32(0.0)))); })}; call(mat5_8958, undefined, t2361, uint32_t(1)); }); Value wood4_8967 = ({ const Value t2364[] = {({ Value t2366 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2366, (({ Value t2365 = get(o_8955, NM(299), SITE(1591)); !equal(t2365, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_8955, NM(299), SITE(1590))), 3.0) + 3.0), 3.0) : double(i32((num(f193(3.0, o_8955)) * 3.0)) | i32(0.0)))); })}; call(mat5_8958, undefined, t2364, uint32_t(1)); }); Value ground5_8968 = ({ const Value t2367[] = {({ Value t2368 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2368, double(i32((num(f193(4.0, o_8955)) * 3.0)) | i32(0.0))); })}; call(mat5_8958, undefined, t2367, uint32_t(1)); });
(void)({ const double t2369 = (all6_8964 ? 1.0 : 0.7); set(c2_8956, NM(177), Value(t2369), SITE(1592)); t2369; });
(void)({ const Value t2370 = P15_8965; ({ const Value t2371[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_8961)}), listed({w_8959, Value(H1_8961)}), listed({w_8959, Value((-0.3))})}), ground5_8968}; invoke(t2370, NM(260), SITE(1593), t2371, uint32_t(2)); }); });
(void)({ const Value t2372 = P15_8965; ({ const Value t2373[] = {listed({listed({Value(0.0), Value(H1_8961)}), listed({Value(0.0), Value(H6_8962)}), listed({Value((num(w_8959) / 2.0)), Value((H6_8962 + rise_8963))}), listed({w_8959, Value(H6_8962)}), listed({w_8959, Value(H1_8961)})}), wall5_8966}; invoke(t2372, NM(260), SITE(1594), t2373, uint32_t(2)); }); });
double n3_8969 = Jmax(3.0, Jround((num(w_8959) / 1.9))); double g_8970 = (num(w_8959) / n3_8969); Value l_8971 = Value(array());
{ double b_8978 = H1_8961;
for (; (b_8978 < (H6_8962 + (rise_8963 * 0.8))); (void)(b_8978 = ({ double t2374 = b_8978; (t2374 + ((b_8978 < H6_8962) ? 2.7 : (rise_8963 * 0.42))); }))) {
(void)({ const Value t2376 = l_8971; ({ const Value t2377[] = {listed({listed({Value(f194(b_8978, H6_8962, rise_8963, w_8959)), Value(b_8978)}), listed({Value((num(w_8959) - f194(b_8978, H6_8962, rise_8963, w_8959))), Value(b_8978)})})}; invoke(t2376, NM(2), SITE(1595), t2377, uint32_t(1)); }); });
} }
if (less(m3_8954, Value(0.9), 1)) {
{
{ double e_8979 = 0.0;
for (; (e_8979 <= n3_8969); (e_8979 = (e_8979 + 1.0))) {
{
double a2_8980 = (e_8979 * g_8970); double top3_8981 = Jmin((H6_8962 + (rise_8963 * 0.92)), (H6_8962 + (rise_8963 * (1.0 - ({ double t2379 = std::fabs((a2_8980 - (num(w_8959) / 2.0))); (t2379 / (num(w_8959) / 2.0)); })))));
(void)({ const Value t2380 = l_8971; ({ const Value t2381[] = {listed({listed({Value(a2_8980), Value(H1_8961)}), listed({Value(a2_8980), Value(Jmax(H6_8962, top3_8981))})})}; invoke(t2380, NM(2), SITE(1596), t2381, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_8954, Value(1.7), 1)) {
{ double f3_8982 = 1.0;
for (; less(Value(f3_8982), fl_8960, 0); (f3_8982 = (f3_8982 + 1.0))) {
{
double b_8983 = (H1_8961 + ((f3_8982 - 1.0) * 2.7));
(void)({ const Value t2383 = l_8971; ({ const Value t2384[] = {listed({listed({Value(0.0), Value((b_8983 + 1.9))}), listed({Value(g_8970), Value(b_8983)})}), listed({listed({w_8959, Value((b_8983 + 1.9))}), listed({Value((num(w_8959) - g_8970)), Value(b_8983)})})}; invoke(t2383, NM(2), SITE(1597), t2384, uint32_t(2)); }); });
if ((n3_8969 > 4.0)) {
{
double a2_8984 = ((1.0 + double(i32((num(f193((5.0 + f3_8982), o_8955)) * (n3_8969 - 3.0))) | i32(0.0))) * g_8970);
(void)({ const Value t2385 = l_8971; ({ const Value t2386[] = {listed({listed({Value(a2_8984), Value(b_8983)}), listed({Value((a2_8984 + g_8970)), Value((b_8983 + 1.1))})}), listed({listed({Value((a2_8984 + g_8970)), Value(b_8983)}), listed({Value(a2_8984), Value((b_8983 + 1.1))})})}; invoke(t2385, NM(2), SITE(1598), t2386, uint32_t(2)); }); });
}
}
(void)({ const Value t2387 = l_8971; ({ const Value t2388[] = {listed({listed({Value(0.0), Value((b_8983 + 1.1))}), listed({w_8959, Value((b_8983 + 1.1))})})}; invoke(t2387, NM(2), SITE(1599), t2388, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2389 = P15_8965; ({ const Value t2390[] = {l_8971, wood4_8967, Value((all6_8964 ? (0.2 * num(m3_8954)) : 0.8))}; invoke(t2389, NM(261), SITE(1600), t2390, uint32_t(3)); }); });
(void)({ const Value t2392 = ({ const Value t2391 = get(o_8955, NM(254), SITE(1601)); truthy(t2391) ? t2391 : get(K_8951, NM(254), SITE(1602)); }); set(c2_8956, NM(173), t2392, SITE(1603)); t2392; });
(void)({ const double t2393 = 0.7; set(c2_8956, NM(177), Value(t2393), SITE(1604)); t2393; });
if (less(m3_8954, Value(1.0), 1)) {
{
{ double f3_8985 = 1.0;
for (; less(Value(f3_8985), fl_8960, 0); (f3_8985 = (f3_8985 + 1.0))) {
{ double e_8986 = 0.0;
for (; (e_8986 < n3_8969); (e_8986 = (e_8986 + 1.0))) {
if (truthy(({ const double t2397 = double(i32(({ double t2396 = e_8986; (t2396 + f3_8985); })) & i32(1.0)); truthy(t2397) ? Value(t2397) : Value((n3_8969 < 4.0)); }))) {
(void)({ const Value t2398 = P15_8965; ({ const Value t2399[] = {Value(((e_8986 * g_8970) + (g_8970 * 0.22))), Value(((H1_8961 + ((f3_8985 - 1.0) * 2.7)) + 1.2)), Value((g_8970 * 0.56)), Value(1.1), ({ const Value t2400[] = {K_8951, ({ const Value t2401[] = {get(o_8955, NM(131), SITE(1605)), Value((20.0 + f3_8985)), Value(e_8986)}; call(G.hash_228, undefined, t2401, uint32_t(3)); })}; call(G.pane_494, undefined, t2400, uint32_t(2)); }), Value(all6_8964)}; invoke(t2398, NM(107), SITE(1606), t2399, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2402 = P15_8965; ({ const Value t2403[] = {Value(((num(w_8959) / 2.0) - 0.45)), Value((H6_8962 + (rise_8963 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2404[] = {K_8951, f193(30.0, o_8955)}; call(G.pane_494, undefined, t2404, uint32_t(2)); }), Value(all6_8964)}; invoke(t2402, NM(107), SITE(1607), t2403, uint32_t(6)); }); });
if (all6_8964) {
{
(void)({ const Value t2405 = P15_8965; ({ const Value t2406[] = {Value((num(w_8959) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2407[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_8958, undefined, t2407, uint32_t(1)); })}; invoke(t2405, NM(107), SITE(1608), t2406, uint32_t(5)); }); });
(void)({ const Value t2408 = P15_8965; ({ const Value t2409[] = {Value((num(w_8959) * 0.42)), Value(1.0), Value((num(w_8959) * 0.4)), Value(1.2), ({ const Value t2410[] = {K_8951, f193(31.0, o_8955)}; call(G.pane_494, undefined, t2410, uint32_t(2)); })}; invoke(t2408, NM(107), SITE(1609), t2409, uint32_t(5)); }); });
{ double f3_8987 = 1.0;
for (; less(Value(f3_8987), fl_8960, 0); (f3_8987 = (f3_8987 + 1.0))) {
if (((less(get(K_8951, NM(347), SITE(1610)), Value(0.3), 0) && less(get(get(K_8951, NM(186), SITE(1611)), NM(278), SITE(1612)), Value(0.1), 1)) && less(f193(33.0, o_8955), Value(0.6), 0))) {
{
{ double e_8988 = 0.0;
for (; (e_8988 < n3_8969); (e_8988 = (e_8988 + 1.0))) {
if (truthy(double(i32(({ double t2413 = e_8988; (t2413 + f3_8987); })) & i32(1.0)))) {
(void)({ const Value t2414 = P15_8965; ({ const Value t2415[] = {Value(((e_8988 * g_8970) + (g_8970 * 0.16))), Value(((H1_8961 + ((f3_8987 - 1.0) * 2.7)) + 0.98)), Value((g_8970 * 0.68)), Value(0.24), ({ const Value t2416[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_8958, undefined, t2416, uint32_t(1)); }), Value(false)}; invoke(t2414, NM(107), SITE(1613), t2415, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th2_8973 = 0.42; double k_8974 = (rise_8963 / (num(w_8959) / 2.0)); Value roof5_8975 = (less(get(K_8951, NM(347), SITE(1616)), Value(0.4), 1) ? ({ const Value t2417[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_8958, undefined, t2417, uint32_t(1)); }) : ({ const Value t2419 = ({ const Value t2418 = get(mat5_8958, NM(277), SITE(1614)); truthy(t2418) ? t2418 : mat5_8958; }); ({ const Value t2420[] = {(truthy(get(o_8955, NM(364), SITE(1615))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2421 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2421, double(i32((num(f193(6.0, o_8955)) * 3.0)) | i32(0.0))); }))}; call(t2419, undefined, t2420, uint32_t(1)); }); }));
(void)({ const double t2422 = (all6_8964 ? 1.0 : 0.7); set(c2_8956, NM(177), Value(t2422), SITE(1617)); t2422; });
(void)({ const Value t2423 = P15_8965; ({ const Value t2424[] = {listed({listed({Value((-0.55)), Value((H6_8962 - (0.55 * k_8974)))}), listed({Value((num(w_8959) / 2.0)), Value((H6_8962 + rise_8963))}), listed({add(w_8959, Value(0.55)), Value((H6_8962 - (0.55 * k_8974)))}), listed({add(w_8959, Value(0.55)), Value(((H6_8962 - (0.55 * k_8974)) + th2_8973))}), listed({Value((num(w_8959) / 2.0)), Value(((H6_8962 + rise_8963) + (th2_8973 * 1.5)))}), listed({Value((-0.55)), Value(((H6_8962 - (0.55 * k_8974)) + th2_8973))})}), roof5_8975}; invoke(t2423, NM(260), SITE(1618), t2424, uint32_t(2)); }); });
if (less(m3_8954, Value(1.2), 1)) {
{
double a2_8989 = (num(w_8959) * 0.7); double b_8990 = (H6_8962 + (rise_8963 * 0.6));
(void)({ const Value t2425 = P15_8965; ({ const Value t2426[] = {Value(a2_8989), Value(b_8990), Value(0.7), Value(1.7), ({ const Value t2427[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_8958, undefined, t2427, uint32_t(1)); })}; invoke(t2425, NM(107), SITE(1619), t2426, uint32_t(5)); }); });
}
}
return undefined;
}
Value w192(const Call& c) { (void)c;  return Value(f192(c[0], c[1], c[2], c[3], c[4])); }
// function 12272
Value w199(const Call& c) { (void)c;     Value p_9027 = c[0]; 
return element(p_9027, 1.0);
}
// tower 12778
Value f220(Value K_9156, Value P15_9157, double x_9158, double w_9159, double H6_9160, Value s2_9161) { Globals& G = *now_; 
Value glass3_9162 = ({ const Value t2754[] = {K_9156}; call(G.windowsLit_546, undefined, t2754, uint32_t(1)); }); Value S210_9163 = ({ const Value t2755[] = {Value((({ Value t2756 = element(s2_9161, 0.0); (num(t2756) / num(element(G.STONE_539, 0.0))); }) * 0.86))}; call(G.stone_548, undefined, t2755, uint32_t(1)); }); Value lv_9164 = listed({listed({Value(0.0), Value(26.0), Value(w_9159)}), listed({Value(26.0), Value(48.0), Value((w_9159 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_9159 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_9159 * 0.7))})}); double mid5_9165 = (x_9158 + (w_9159 / 2.0));
for (Walk t2757(lv_9164); t2757.next();) { const Value t2758 = listOf(t2757.now()); Value b2_9169 = element(t2758, 0.0); Value t_9170 = element(t2758, 1.0); Value ww_9171 = element(t2758, 2.0);
{
(void)({ const Value t2759 = P15_9157; ({ const Value t2760[] = {listed({listed({Value((mid5_9165 - (num(ww_9171) / 2.0))), b2_9169}), listed({Value((mid5_9165 - (num(ww_9171) / 2.0))), t_9170}), listed({Value((mid5_9165 + (num(ww_9171) / 2.0))), t_9170}), listed({Value((mid5_9165 + (num(ww_9171) / 2.0))), b2_9169})}), s2_9161}; invoke(t2759, NM(260), SITE(1807), t2760, uint32_t(2)); }); });
Value l_9172 = Value(array()); double n3_9173 = (less(b2_9169, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_9175 = 0.0;
for (; (e_9175 < n3_9173); (e_9175 = (e_9175 + 1.0))) {
{
double u_9176 = ({ double t2762 = (mid5_9165 - (num(ww_9171) / 2.0)); (t2762 + (num(ww_9171) * (0.13 + (e_9175 * 0.42)))); }); double v_9177 = (num(ww_9171) * ((n3_9173 > 1.0) ? 0.32 : 0.5)); double a0_9178 = ((n3_9173 > 1.0) ? u_9176 : (mid5_9165 - (v_9177 / 2.0)));
if (less(get(P15_9157, NM(250), SITE(1808)), Value(0.9), 1)) {
{
(void)({ const Value t2763 = l_9172; ({ const Value t2764[] = {listed({Value(a0_9178), add(b2_9169, Value(3.0)), Value((v_9177 * 0.44)), Value(((num(t_9170) - num(b2_9169)) - 6.0))}), listed({Value((a0_9178 + (v_9177 * 0.54))), add(b2_9169, Value(3.0)), Value((v_9177 * 0.44)), Value(((num(t_9170) - num(b2_9169)) - 6.0))})}; invoke(t2763, NM(2), SITE(1809), t2764, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2765 = l_9172; ({ const Value t2766[] = {listed({Value(a0_9178), add(b2_9169, Value(3.0)), Value(v_9177), Value(((num(t_9170) - num(b2_9169)) - 6.0))})}; invoke(t2765, NM(2), SITE(1810), t2766, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2767[] = {P15_9157, l_9172, glass3_9162}; call(G.arches_544, undefined, t2767, uint32_t(3)); });
(void)({ const Value t2768 = P15_9157; ({ const Value t2769[] = {listed({listed({Value((mid5_9165 + (num(ww_9171) * 0.3))), b2_9169}), listed({Value((mid5_9165 + (num(ww_9171) * 0.3))), t_9170}), listed({Value((mid5_9165 + (num(ww_9171) / 2.0))), t_9170}), listed({Value((mid5_9165 + (num(ww_9171) / 2.0))), b2_9169})}), Value(0.18)}; invoke(t2768, NM(265), SITE(1811), t2769, uint32_t(2)); }); });
if (less(get(P15_9157, NM(250), SITE(1812)), Value(0.8), 1)) {
(void)({ const Value t2770 = P15_9157; ({ const Value t2771[] = {listed({listed({listed({Value((mid5_9165 - (num(ww_9171) / 2.0))), t_9170}), listed({Value((mid5_9165 + (num(ww_9171) / 2.0))), t_9170})}), listed({listed({Value((mid5_9165 - (num(ww_9171) * 0.02))), b2_9169}), listed({Value((mid5_9165 - (num(ww_9171) * 0.02))), t_9170})})}), S210_9163, Value(Jmax(1.0, (0.7 * num(get(P15_9157, NM(250), SITE(1813))))))}; invoke(t2770, NM(261), SITE(1814), t2771, uint32_t(3)); }); });
}
Value pin_9174 = Value(array());
for (Walk t2772(listed({Value((-1.0)), Value(1.0)})); t2772.next();) { Value d_9179 = t2772.now();
{
(void)({ const Value t2773 = pin_9174; ({ const Value t2774[] = {listed({Value((mid5_9165 + ((num(d_9179) * num(ww_9171)) * 0.5))), Value((num(t_9170) - 9.0)), Value((num(ww_9171) * 0.11)), Value(17.0)}), listed({Value((mid5_9165 + ((num(d_9179) * num(ww_9171)) * 0.36))), Value((num(t_9170) - 4.0)), Value((num(ww_9171) * 0.07)), Value(11.0)})}; invoke(t2773, NM(2), SITE(1815), t2774, uint32_t(2)); }); });
(void)({ const Value t2775 = P15_9157; ({ const Value t2776[] = {Value(({ double t2777 = (mid5_9165 + ((num(d_9179) * num(ww_9171)) * 0.5)); (t2777 - (num(ww_9171) * 0.05)); })), b2_9169, Value((num(ww_9171) * 0.1)), Value(((num(t_9170) - num(b2_9169)) - 6.0)), s2_9161, Value(less(get(P15_9157, NM(250), SITE(1816)), Value(1.2), 1))}; invoke(t2775, NM(107), SITE(1817), t2776, uint32_t(6)); }); });
}
}
(void)({ const Value t2778[] = {P15_9157, pin_9174, S210_9163}; call(G.spikes_545, undefined, t2778, uint32_t(3)); });
}
}
double o_9166 = (w_9159 * 0.46); double b_9167 = 98.0;
(void)({ const Value t2779 = P15_9157; ({ const Value t2780[] = {listed({listed({Value((mid5_9165 - (o_9166 / 2.0))), Value((b_9167 - 4.0))}), listed({Value((mid5_9165 - (o_9166 / 2.0))), Value((b_9167 + 5.0))}), listed({Value((mid5_9165 + (o_9166 / 2.0))), Value((b_9167 + 5.0))}), listed({Value((mid5_9165 + (o_9166 / 2.0))), Value((b_9167 - 4.0))})}), s2_9161}; invoke(t2779, NM(260), SITE(1818), t2780, uint32_t(2)); }); });
(void)({ const Value t2781[] = {P15_9157, ({ const Value t2782 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2783[] = {Value(function(w221, "", 1, {Value(mid5_9165), Value(o_9166), Value(b_9167)}, 2))}; invoke(t2782, NM(16), SITE(1819), t2783, uint32_t(1)); }); }), S210_9163}; call(G.spikes_545, undefined, t2781, uint32_t(3)); });
Value top3_9168 = Value(array());
{ double e_9181 = 0.0;
for (; (e_9181 <= 16.0); (e_9181 = (e_9181 + 1.0))) {
{
double u_9182 = (e_9181 / 16.0);
(void)({ const Value t2785 = top3_9168; ({ const Value t2786[] = {listed({Value((mid5_9165 - ((o_9166 * 0.5) * (1.0 - u_9182)))), Value(((b_9167 + 5.0) + (((H6_9160 - b_9167) - 5.0) * u_9182)))})}; invoke(t2785, NM(2), SITE(1820), t2786, uint32_t(1)); }); });
}
} }
(void)({ const Value t2787 = P15_9157; ({ const Value t2788[] = {listed({listed({Value((mid5_9165 - (o_9166 / 2.0))), Value((b_9167 + 5.0))}), listed({Value(mid5_9165), Value(H6_9160)}), listed({Value((mid5_9165 + (o_9166 / 2.0))), Value((b_9167 + 5.0))})}), s2_9161}; invoke(t2787, NM(260), SITE(1821), t2788, uint32_t(2)); }); });
if (less(get(P15_9157, NM(250), SITE(1822)), Value(0.8), 1)) {
{
Value holes2_9183 = Value(array());
{ double e_9184 = 0.0;
for (; (e_9184 < 7.0); (e_9184 = (e_9184 + 1.0))) {
{
double u_9185 = (0.05 + (e_9184 * 0.115)); double y_9186 = ((b_9167 + 5.0) + (((H6_9160 - b_9167) - 5.0) * u_9185)); double r_9187 = ((o_9166 * 0.5) * (1.0 - u_9185));
(void)({ const Value t2790 = holes2_9183; ({ const Value t2791[] = {listed({Value((mid5_9165 - (r_9187 * 0.62))), Value(y_9186), Value((r_9187 * 0.5)), Value((4.6 * (1.0 - (u_9185 * 0.6))))}), listed({Value((mid5_9165 + (r_9187 * 0.12))), Value(y_9186), Value((r_9187 * 0.5)), Value((4.6 * (1.0 - (u_9185 * 0.6))))})}; invoke(t2790, NM(2), SITE(1823), t2791, uint32_t(2)); }); });
}
} }
(void)({ const Value t2792[] = {P15_9157, holes2_9183, ({ const Value t2793 = K_9156; ({ const Value t2794[] = {({ const Value t2795 = K_9156; ({ const Value t2796[] = {get(get(K_9156, NM(186), SITE(1824)), NM(289), SITE(1825)), get(get(K_9156, NM(186), SITE(1826)), NM(78), SITE(1827)), Value((0.35 + (0.3 * num(get(get(K_9156, NM(186), SITE(1828)), NM(278), SITE(1829))))))}; invoke(t2795, NM(249), SITE(1830), t2796, uint32_t(3)); }); }), Value(0.8)}; invoke(t2793, NM(248), SITE(1831), t2794, uint32_t(2)); }); })}; call(G.arches_544, undefined, t2792, uint32_t(3)); });
if (less(get(P15_9157, NM(250), SITE(1832)), Value(1.4), 1)) {
{
Value cr_9188 = Value(array());
{ double e_9189 = 1.0;
for (; (e_9189 < 15.0); (e_9189 = (e_9189 + 1.0))) {
{
const Value t2798 = listOf(element(top3_9168, e_9189)); Value a2_9190 = element(t2798, 0.0); Value y_9191 = element(t2798, 1.0);
(void)({ const Value t2799 = cr_9188; ({ const Value t2800[] = {listed({listed({a2_9190, y_9191}), listed({Value((num(a2_9190) - 0.9)), add(y_9191, Value(0.7))})}), listed({listed({Value(((2.0 * mid5_9165) - num(a2_9190))), y_9191}), listed({Value((((2.0 * mid5_9165) - num(a2_9190)) + 0.9)), add(y_9191, Value(0.7))})})}; invoke(t2799, NM(2), SITE(1833), t2800, uint32_t(2)); }); });
}
} }
(void)({ const Value t2801 = P15_9157; ({ const Value t2802[] = {cr_9188, S210_9163, Value(1.2)}; invoke(t2801, NM(261), SITE(1834), t2802, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2803 = P15_9157; ({ const Value t2804[] = {listed({listed({Value((mid5_9165 + (o_9166 * 0.12))), Value((b_9167 + 5.0))}), listed({Value(mid5_9165), Value(H6_9160)}), listed({Value((mid5_9165 + (o_9166 / 2.0))), Value((b_9167 + 5.0))})}), Value(0.08)}; invoke(t2803, NM(265), SITE(1835), t2804, uint32_t(2)); }); });
(void)({ const Value t2805 = P15_9157; ({ const Value t2806[] = {listed({listed({listed({Value(mid5_9165), Value((H6_9160 - 1.0))}), listed({Value(mid5_9165), Value((H6_9160 + 6.0))})}), listed({listed({Value((mid5_9165 - 1.4)), Value((H6_9160 + 3.4))}), listed({Value((mid5_9165 + 1.4)), Value((H6_9160 + 3.4))})})}), s2_9161, Value(Jmax(1.0, (0.5 * num(get(P15_9157, NM(250), SITE(1836))))))}; invoke(t2805, NM(261), SITE(1837), t2806, uint32_t(3)); }); });
(void)({ const Value t2807 = P15_9157; ({ const Value t2808[] = {Value(mid5_9165), Value((H6_9160 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2807, NM(272), SITE(1838), t2808, uint32_t(5)); }); });
return undefined;
}
// sun 17676
Value f282(Value q2_9682, Value K_9654, Value dim15_9667, Value css12_9660, Value mixc17_9661, Value o_9658, Value L3_9662) { 
return (less(get(K_9654, NM(347), SITE(2592)), Value(0.3), 1) ? f281(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9660, mixc17_9661, K_9654, o_9658, L3_9662) : ({ const Value t4047[] = {({ const Value t4048[] = {({ const Value t4049 = K_9654; ({ const Value t4050[] = {get(o_9658, NM(133), SITE(2587)), ({ const Value t4051 = L3_9662; ({ const Value t4052[] = {q2_9682}; invoke(t4051, NM(394), SITE(2588), t4052, uint32_t(1)); }); })}; invoke(t4049, NM(299), SITE(2589), t4050, uint32_t(2)); }); }), get(L3_9662, NM(78), SITE(2590)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9662, NM(278), SITE(2591)))))))}; call(mixc17_9661, undefined, t4048, uint32_t(3)); })}; call(css12_9660, undefined, t4047, uint32_t(1)); }));
}
// trip 20692
Value f469(Value o_10646, double m3_10647, Value acc_10648, double top3_10649) { 
Value k_10650 = get(o_10646, NM(554), SITE(3732));
if (truthy(({ const Value t5724 = ({ const Value t5723 = ({ const Value t5722 = ({ const Value t5721 = ({ const Value t5719 = ({ const Value t5717 = k_10650; !truthy(t5717) ? t5717 : Value(({ Value t5716 = get(k_10650, NM(7), SITE(3733)); equal(t5716, get(o_10646, NM(53), SITE(3734))); })); }); !truthy(t5719) ? t5719 : Value(({ Value t5718 = get(k_10650, NM(549), SITE(3735)); equal(t5718, get(o_10646, NM(545), SITE(3736))); })); }); !truthy(t5721) ? t5721 : Value(({ Value t5720 = get(k_10650, NM(196), SITE(3737)); equal(t5720, get(o_10646, NM(546), SITE(3738))); })); }); !truthy(t5722) ? t5722 : Value(equal(get(k_10650, NM(250), SITE(3739)), Value(m3_10647))); }); !truthy(t5723) ? t5723 : Value(equal(get(k_10650, NM(120), SITE(3740)), acc_10648)); }); !truthy(t5724) ? t5724 : Value(equal(get(k_10650, NM(13), SITE(3741)), Value(top3_10649))); }))) {
return get(k_10650, NM(555), SITE(3742));
}
Value C6_10651 = f466((({ Value t5725 = get(o_10646, NM(546), SITE(3745)); equal(t5725, ({ 0.0; undefined; })); }) ? made(SHAPE(78), {get(o_10646, NM(158), SITE(3743)), get(o_10646, NM(545), SITE(3744)), Value(0.0), Value(0.0)}) : o_10646), m3_10647, acc_10648, top3_10649, Value(2.0));
(void)({ const Value t5726 = made(SHAPE(79), {get(o_10646, NM(53), SITE(3746)), get(o_10646, NM(545), SITE(3747)), get(o_10646, NM(546), SITE(3748)), Value(m3_10647), acc_10648, Value(top3_10649), C6_10651}); set(o_10646, NM(554), t5726, SITE(3749)); t5726; });
return C6_10651;
}
// paintwork 21531
Value f503(Value c2_10946, Value o_10947, Value q2_10948, Value al_10949, double w_10950) { 
Value T5_10951 = ({ const Value t6507 = get(o_10947, NM(299), SITE(4364)); truthy(t6507) ? t6507 : Value(function(w504, "", 1, {}, 2)); }); Value a2_10952 = get(q2_10948, NM(562), SITE(4365)); Value b_10953 = get(q2_10948, NM(561), SITE(4366));
Value word4_10955 = TX(295); Value ink_10956 = TX(296); double y_10957 = 0.66; double x_10958 = (-0.4); double size2_10959 = 0.24;
(void)({ const Value t6508 = c2_10946; invoke(t6508, NM(31), SITE(4367), nullptr, uint32_t(0)); });
(void)({ const Value t6509 = c2_10946; ({ const Value t6510[] = {get(q2_10948, NM(121), SITE(4368))}; invoke(t6509, NM(305), SITE(4369), t6510, uint32_t(1)); }); });
if (equal(get(o_10947, NM(591), SITE(4370)), TX(297))) {
{
(void)f505(a2_10952, b_10953, 0.56, 0.94, TX(298), MISSING, al_10949, c2_10946, T5_10951);
(void)f505(a2_10952, b_10953, 0.47, 0.56, TX(299), MISSING, al_10949, c2_10946, T5_10951);
(void)f505(a2_10952, add(a2_10952, Value(0.5)), 0.56, 0.94, TX(299), MISSING, al_10949, c2_10946, T5_10951);
(void)f505(Value(1.15), b_10953, 0.9, 1.1, TX(298), MISSING, al_10949, c2_10946, T5_10951);
(void)(word4_10955 = TX(300));
}
} else {
if (equal(get(o_10947, NM(591), SITE(4371)), TX(301))) {
{
(void)f505(a2_10952, b_10953, 0.62, 0.8, TX(302), MISSING, al_10949, c2_10946, T5_10951);
(void)f505(a2_10952, b_10953, 0.53, 0.61, TX(303), MISSING, al_10949, c2_10946, T5_10951);
(void)(word4_10955 = TX(300));
(void)(ink_10956 = TX(304));
(void)(size2_10959 = 0.19);
(void)(y_10957 = 0.83);
}
} else {
if (equal(get(o_10947, NM(591), SITE(4372)), TX(305))) {
{
(void)f505(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(306), MISSING, al_10949, c2_10946, T5_10951);
(void)(ink_10956 = TX(307));
(void)(y_10957 = 0.64);
(void)(x_10958 = (-0.2));
}
} else {
if (equal(get(o_10947, NM(591), SITE(4373)), TX(308))) {
{
(void)f505(a2_10952, b_10953, 0.0, 0.74, TX(309), MISSING, al_10949, c2_10946, T5_10951);
(void)(ink_10956 = TX(306));
(void)(y_10957 = 0.52);
(void)(x_10958 = (-0.3));
}
} else {
if (equal(get(o_10947, NM(591), SITE(4374)), TX(310))) {
{
(void)f505(a2_10952, b_10953, 0.66, 0.92, TX(302), MISSING, al_10949, c2_10946, T5_10951);
(void)f505(a2_10952, b_10953, 0.58, 0.66, TX(311), MISSING, al_10949, c2_10946, T5_10951);
(void)(y_10957 = 0.72);
}
} else {
if (equal(get(o_10947, NM(591), SITE(4375)), TX(312))) {
{
(void)f505(a2_10952, b_10953, 0.55, 0.79, TX(313), MISSING, al_10949, c2_10946, T5_10951);
(void)(word4_10955 = TX(314));
(void)(size2_10959 = 0.165);
(void)(y_10957 = 0.595);
(void)(x_10958 = 0.0);
}
} else {
if (equal(get(o_10947, NM(591), SITE(4376)), TX(315))) {
{
(void)f505(a2_10952, b_10953, 0.95, 2.0, TX(316), MISSING, al_10949, c2_10946, T5_10951);
(void)(y_10957 = 0.62);
(void)(x_10958 = (-0.2));
}
} else {
if (equal(get(o_10947, NM(591), SITE(4377)), TX(317))) {
{
(void)f505(a2_10952, b_10953, 0.52, 0.56, TX(318), MISSING, al_10949, c2_10946, T5_10951);
(void)(y_10957 = 0.66);
(void)(x_10958 = (-0.2));
}
} else {
if (equal(get(o_10947, NM(591), SITE(4378)), TX(319))) {
{
(void)f505(a2_10952, b_10953, 0.4, 0.6, TX(320), MISSING, al_10949, c2_10946, T5_10951);
(void)(word4_10955 = TX(321));
(void)(y_10957 = 0.7);
}
} else {
if (equal(get(o_10947, NM(591), SITE(4379)), TX(322))) {
{
(void)f505(a2_10952, b_10953, 0.56, 0.9, TX(323), MISSING, al_10949, c2_10946, T5_10951);
(void)(word4_10955 = TX(300));
(void)(ink_10956 = TX(307));
(void)(y_10957 = 0.64);
}
} else {
if (equal(get(o_10947, NM(591), SITE(4380)), TX(324))) {
{
(void)f505(a2_10952, b_10953, 0.0, 0.7, TX(325), MISSING, al_10949, c2_10946, T5_10951);
(void)(y_10957 = 0.5);
}
} else {
if (equal(get(o_10947, NM(591), SITE(4381)), TX(326))) {
{
(void)f505(a2_10952, b_10953, 0.6, 0.74, TX(302), MISSING, al_10949, c2_10946, T5_10951);
(void)f505(a2_10952, b_10953, 0.52, 0.6, TX(303), MISSING, al_10949, c2_10946, T5_10951);
(void)(ink_10956 = TX(304));
(void)(y_10957 = 0.78);
}
}
}
}
}
}
}
}
}
}
}
}
}
(void)({ const Value t6511 = c2_10946; invoke(t6511, NM(38), SITE(4382), nullptr, uint32_t(0)); });
(void)({ const Value t6512 = al_10949; set(c2_10946, NM(45), t6512, SITE(4383)); t6512; });
(void)({ const double t6513 = w_10950; set(c2_10946, NM(177), Value(t6513), SITE(4384)); t6513; });
(void)({ const Value t6514 = c2_10946; ({ const Value t6515[] = {get(q2_10948, NM(121), SITE(4385))}; invoke(t6514, NM(178), SITE(4386), t6515, uint32_t(1)); }); });
if (truthy(get(q2_10948, NM(603), SITE(4387)))) {
{
const Value t6516 = listOf(get(q2_10948, NM(603), SITE(4388))); Value x02_10967 = element(t6516, 0.0); Value x12_10968 = element(t6516, 1.0); Value h4_10969 = element(t6516, 2.0);
(void)({ const Value t6517 = c2_10946; invoke(t6517, NM(174), SITE(4389), nullptr, uint32_t(0)); });
(void)({ const Value t6518 = c2_10946; ({ const Value t6519[] = {x02_10967, Value((num(h4_10969) - 0.03)), Value((num(x12_10968) - num(x02_10967))), Value(0.12)}; invoke(t6518, NM(229), SITE(4390), t6519, uint32_t(4)); }); });
(void)({ const Value t6520 = TX(327); set(c2_10946, NM(25), t6520, SITE(4391)); t6520; });
(void)({ const Value t6521 = c2_10946; invoke(t6521, NM(176), SITE(4392), nullptr, uint32_t(0)); });
(void)({ const double t6522 = (w_10950 * 0.7); set(c2_10946, NM(177), Value(t6522), SITE(4393)); t6522; });
(void)({ const Value t6523 = c2_10946; invoke(t6523, NM(178), SITE(4394), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6524 = c2_10946; invoke(t6524, NM(31), SITE(4395), nullptr, uint32_t(0)); });
(void)({ const Value t6525 = c2_10946; ({ const Value t6526[] = {Value(x_10958), Value(y_10957)}; invoke(t6525, NM(195), SITE(4396), t6526, uint32_t(2)); }); });
(void)({ const Value t6527 = c2_10946; ({ const Value t6528[] = {get(o_10947, NM(139), SITE(4397)), Value((-1.0))}; invoke(t6527, NM(170), SITE(4398), t6528, uint32_t(2)); }); });
(void)({ const Value t6529 = glue({TX(328), Value(size2_10959), TX(329)}); set(c2_10946, NM(24), t6529, SITE(4399)); t6529; });
(void)({ const Value t6530 = TX(11); set(c2_10946, NM(28), t6530, SITE(4400)); t6530; });
(void)({ const Value t6532 = ({ const Value t6531[] = {ink_10956}; call(T5_10951, undefined, t6531, uint32_t(1)); }); set(c2_10946, NM(25), t6532, SITE(4401)); t6532; });
(void)({ const double t6533 = (num(al_10949) * 0.95); set(c2_10946, NM(45), Value(t6533), SITE(4402)); t6533; });
(void)({ const Value t6534 = c2_10946; ({ const Value t6535[] = {word4_10955, Value(0.0), Value(0.0)}; invoke(t6534, NM(29), SITE(4403), t6535, uint32_t(3)); }); });
if (less(get(o_10947, NM(341), SITE(4404)), Value(0.3), 1)) {
{
(void)({ const double t6537 = ({ double t6536 = (num(al_10949) * 0.55); (t6536 * num(get(o_10947, NM(341), SITE(4405)))); }); set(c2_10946, NM(45), Value(t6537), SITE(4406)); t6537; });
(void)({ const Value t6538 = TX(330); set(c2_10946, NM(25), t6538, SITE(4407)); t6538; });
(void)({ const Value t6539 = c2_10946; ({ const Value t6540[] = {word4_10955, Value(0.0), Value(0.0)}; invoke(t6539, NM(29), SITE(4408), t6540, uint32_t(3)); }); });
}
}
(void)({ const Value t6541 = c2_10946; invoke(t6541, NM(38), SITE(4409), nullptr, uint32_t(0)); });
return undefined;
}
// all6 25852
Value f539(Value c2_11214, Value Y_11212, double N8_11209, Value bot_11213, Value x02_11210, double SP_11211) { 
(void)({ const Value t7379 = c2_11214; invoke(t7379, NM(174), SITE(5118), nullptr, uint32_t(0)); });
(void)({ const Value t7380 = c2_11214; ({ const Value t7381[] = {f537(0.0, x02_11210, SP_11211), element(Y_11212, 0.0)}; invoke(t7380, NM(181), SITE(5119), t7381, uint32_t(2)); }); });
{ double i_11252 = 1.0;
for (; (i_11252 < N8_11209); (i_11252 = (i_11252 + 1.0))) {
(void)({ const Value t7383 = c2_11214; ({ const Value t7384[] = {f537(i_11252, x02_11210, SP_11211), element(Y_11212, i_11252)}; invoke(t7383, NM(180), SITE(5120), t7384, uint32_t(2)); }); });
} }
(void)({ const Value t7385 = c2_11214; ({ const Value t7386[] = {f537(N8_11209, x02_11210, SP_11211), bot_11213}; invoke(t7385, NM(180), SITE(5121), t7386, uint32_t(2)); }); });
(void)({ const Value t7387 = c2_11214; ({ const Value t7388[] = {f537(0.0, x02_11210, SP_11211), bot_11213}; invoke(t7387, NM(180), SITE(5122), t7388, uint32_t(2)); }); });
(void)({ const Value t7389 = c2_11214; invoke(t7389, NM(179), SITE(5123), nullptr, uint32_t(0)); });
return undefined;
}
// flowers 27074
Value w630(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value disc_11576 = c.fn->held_()[3]; const Value line8_11573 = c.fn->held_()[4]; const Value c2_11569 = c.fn->held_()[5]; const Value w_11570 = c.fn->held_()[6];   
(void)({ Value t8422 = listed({listed({x_11580, Value((num(y_11581) - 0.12))}), listed({add(x_11580, Value(0.04)), add(y_11581, Value(0.12))})}); f580(t8422, 0.03, ({ const Value t8421[] = {TX(429)}; call(tint4_11572, undefined, t8421, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
for (Walk t8423(listed({listed({Value(0.0), Value(0.16), TX(430)}), listed({Value(0.07), Value(0.2), TX(431)}), listed({Value(0.12), Value(0.13), TX(430)}), listed({Value(0.05), Value(0.12), TX(432)})})); t8423.next();) { const Value t8424 = listOf(t8423.now()); Value a2_11626 = element(t8424, 0.0); Value b_11627 = element(t8424, 1.0); Value q2_11628 = element(t8424, 2.0);
(void)({ const Value t8425[] = {add(x_11580, a2_11626), add(y_11581, b_11627), Value(0.05), ({ const Value t8426[] = {q2_11628}; call(tint4_11572, undefined, t8426, uint32_t(1)); }), Value(false)}; call(disc_11576, undefined, t8425, uint32_t(5)); });
}
return undefined;
}
// knife 27118
Value w640(const Call& c) { (void)c;   const Value x_11580 = c.fn->held_()[0]; const Value y_11581 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value line8_11573 = c.fn->held_()[3]; const Value c2_11569 = c.fn->held_()[4]; const Value w_11570 = c.fn->held_()[5];   
return ({ Value t8470 = listed({listed({x_11580, y_11581}), listed({add(x_11580, Value(0.16)), add(y_11581, Value(0.02))})}); f580(t8470, 0.025, ({ const Value t8469[] = {TX(437)}; call(tint4_11572, undefined, t8469, uint32_t(1)); }), line8_11573, c2_11569, w_11570); });
}
// eye 29243
Value w736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_12205 = num(c.fn->held_()[0]); Box* c2_12200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_12215 = truthy(c.fn->held_()[2]);  Value X_12226 = c[0]; Value Y_12227 = c[1]; Value r_12228 = c[2]; Value iris_12229 = c[3]; 
if (((num(r_12228) * m3_12205) < 0.2)) {
return undefined;
}
Value R4_12230 = ({ const Value t11026[] = {Value((num(r_12228) * 1.5)), ({ const Value t11027[] = {r_12228, Value((0.5 / m3_12205))}; call(G.max4_1082, undefined, t11027, uint32_t(2)); })}; call(G.min4_1083, undefined, t11026, uint32_t(2)); });
(void)({ const Value t11028 = c2_12200->v; invoke(t11028, NM(174), SITE(7206), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(861), SITE(7207)))) {
{
(void)({ const Value t11029 = c2_12200->v; ({ const Value t11030[] = {Value((num(X_12226) - num(R4_12230))), Y_12227}; invoke(t11029, NM(181), SITE(7208), t11030, uint32_t(2)); }); });
(void)({ const Value t11031 = c2_12200->v; ({ const Value t11032[] = {X_12226, Value((num(Y_12227) - (num(R4_12230) * 0.7))), add(X_12226, R4_12230), Y_12227}; invoke(t11031, NM(227), SITE(7209), t11032, uint32_t(4)); }); });
(void)({ const Value t11033 = self; ({ const Value t11034[] = {TX(609), Value((num(R4_12230) * 0.5))}; invoke(t11033, NM(322), SITE(7210), t11034, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t11035 = c2_12200->v; ({ const Value t11036[] = {X_12226, Y_12227, R4_12230, Value(0.0), Value(G.TAU17_1079)}; invoke(t11035, NM(190), SITE(7211), t11036, uint32_t(5)); }); });
if (truthy(({ const Value t11037 = iris_12229; !truthy(t11037) ? t11037 : Value(close3_12215); }))) {
{
(void)({ const Value t11038 = self; ({ const Value t11039[] = {iris_12229}; invoke(t11038, NM(176), SITE(7212), t11039, uint32_t(1)); }); });
(void)({ const Value t11040 = c2_12200->v; invoke(t11040, NM(174), SITE(7213), nullptr, uint32_t(0)); });
(void)({ const Value t11041 = c2_12200->v; ({ const Value t11042[] = {add(X_12226, Value((num(r_12228) * 0.12))), Y_12227, Value((num(r_12228) * 0.62)), Value(0.0), Value(G.TAU17_1079)}; invoke(t11041, NM(190), SITE(7214), t11042, uint32_t(5)); }); });
}
}
(void)({ const Value t11043 = self; ({ const Value t11044[] = {TX(609)}; invoke(t11043, NM(176), SITE(7215), t11044, uint32_t(1)); }); });
if (((num(r_12228) * m3_12205) > 1.1)) {
{
(void)({ const Value t11045 = c2_12200->v; invoke(t11045, NM(174), SITE(7216), nullptr, uint32_t(0)); });
(void)({ const Value t11046 = c2_12200->v; ({ const Value t11047[] = {add(X_12226, Value((num(r_12228) * 0.3))), add(Y_12227, Value((num(r_12228) * 0.36))), Value((num(r_12228) * 0.28)), Value(0.0), Value(G.TAU17_1079)}; invoke(t11046, NM(190), SITE(7217), t11047, uint32_t(5)); }); });
(void)({ const Value t11048 = self; ({ const Value t11049[] = {TX(610)}; invoke(t11048, NM(176), SITE(7218), t11049, uint32_t(1)); }); });
}
}
return undefined;
}
// legs 29618
Value f748(double f3_12364, bool go4_12348, double ph_12349, Box* c2_12334, Value fine_12344, Value K_12339, Value base10_12342) { Globals& G = *now_; 
double d_12365 = (truthy(f3_12364) ? 0.06 : 0.0); Value a2_12367 = f749((truthy(f3_12364) ? 0.5 : 0.0), 0.07, go4_12348, f3_12364, ph_12349); Value h4_12368 = f749((truthy(f3_12364) ? 0.0 : 0.5), 0.08, go4_12348, f3_12364, ph_12349); Value W9_12369 = listed({add(Value((0.17 + d_12365)), element(a2_12367, 0.0)), add(Value(0.024), element(a2_12367, 1.0))}); Value F6_12370 = listed({add(Value(((-0.235) + d_12365)), element(h4_12368, 0.0)), add(Value(0.03), element(h4_12368, 1.0))}); Value el2_12371 = listed({Value(((0.055 + d_12365) + (num(element(a2_12367, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_12367, 1.0)) * 0.5)))}); Value kn_12372 = listed({Value((((-0.125) + d_12365) + (num(element(h4_12368, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_12368, 1.0)) * 0.4)))});
(void)({ const Value t11579 = c2_12334->v; invoke(t11579, NM(174), SITE(7507), nullptr, uint32_t(0)); });
(void)({ Value t11580 = c2_12334->v; Value t11581 = listed({listed({Value((0.13 + d_12365)), Value(0.185)}), listed({Value((0.09 + d_12365)), Value(0.15)}), el2_12371}); f676(t11580, t11581, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t11584 = c2_12334->v; Value t11585 = listed({el2_12371, listed({({ const Value t11582[] = {element(el2_12371, 0.0), element(W9_12369, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t11582, uint32_t(3)); }), ({ const Value t11583[] = {element(el2_12371, 1.0), element(W9_12369, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t11583, uint32_t(3)); })}), W9_12369}); f676(t11584, t11585, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t11586 = c2_12334->v; Value t11587 = listed({listed({Value(((-0.27) + d_12365)), Value(0.15)}), listed({Value(((-0.2) + d_12365)), Value(0.165)}), kn_12372}); f676(t11586, t11587, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t11590 = c2_12334->v; Value t11591 = listed({kn_12372, listed({({ const Value t11588[] = {element(kn_12372, 0.0), element(F6_12370, 0.0), Value(0.45)}; call(G.mix3_225, undefined, t11588, uint32_t(3)); }), ({ const Value t11589[] = {element(kn_12372, 1.0), element(F6_12370, 1.0), Value(0.45)}; call(G.mix3_225, undefined, t11589, uint32_t(3)); })}), F6_12370}); f676(t11590, t11591, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t11592 = c2_12334->v; Value t11593 = listed({F6_12370, listed({add(element(F6_12370, 0.0), Value(0.05)), Value((num(element(F6_12370, 1.0)) - 0.012))})}); f676(t11592, t11593, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_12344)) {
{
(void)({ const Value t11594 = K_12339; invoke(t11594, NM(47), SITE(7508), nullptr, uint32_t(0)); });
Value col_12376 = (truthy(f3_12364) ? ({ const Value t11595[] = {base10_12342, TX(497), Value(0.38)}; call(G.blend3_1042, undefined, t11595, uint32_t(3)); }) : ({ const Value t11596[] = {base10_12342, TX(640), Value(0.12)}; call(G.blend3_1042, undefined, t11596, uint32_t(3)); }));
(void)({ const Value t11597 = K_12339; ({ const Value t11598[] = {col_12376}; invoke(t11597, NM(176), SITE(7509), t11598, uint32_t(1)); }); });
(void)({ const Value t11599 = c2_12334->v; invoke(t11599, NM(174), SITE(7510), nullptr, uint32_t(0)); });
for (Walk t11600(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t11600.next();) { const Value t11601 = listOf(t11600.now()); Value e_12377 = element(t11601, 0.0); Value g_12378 = element(t11601, 1.0);
{
(void)({ const Value t11602 = c2_12334->v; ({ const Value t11603[] = {Value((num(element(W9_12369, 0.0)) - 0.004)), element(W9_12369, 1.0)}; invoke(t11602, NM(181), SITE(7511), t11603, uint32_t(2)); }); });
(void)({ const Value t11604 = c2_12334->v; ({ const Value t11605[] = {({ Value t11606 = element(W9_12369, 0.0); add(t11606, Value((num(e_12377) * 0.5))); }), add(element(W9_12369, 1.0), Value(0.012)), add(element(W9_12369, 0.0), e_12377), ({ const Value t11607[] = {Value(0.005), add(Value((num(element(W9_12369, 1.0)) - 0.02)), g_12378)}; call(G.max4_1082, undefined, t11607, uint32_t(2)); })}; invoke(t11604, NM(227), SITE(7512), t11605, uint32_t(4)); }); });
}
}
for (Walk t11608(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t11608.next();) { const Value t11609 = listOf(t11608.now()); Value e_12379 = element(t11609, 0.0); Value g_12380 = element(t11609, 1.0);
{
(void)({ const Value t11610 = c2_12334->v; ({ const Value t11611[] = {add(element(F6_12370, 0.0), Value(0.04)), Value((num(element(F6_12370, 1.0)) - 0.01))}; invoke(t11610, NM(181), SITE(7513), t11611, uint32_t(2)); }); });
(void)({ const Value t11612 = c2_12334->v; ({ const Value t11613[] = {({ Value t11614 = element(F6_12370, 0.0); add(t11614, Value((num(e_12379) * 0.7))); }), add(element(F6_12370, 1.0), Value(0.012)), add(element(F6_12370, 0.0), e_12379), ({ const Value t11615[] = {Value(0.005), add(Value((num(element(F6_12370, 1.0)) - 0.024)), g_12380)}; call(G.max4_1082, undefined, t11615, uint32_t(2)); })}; invoke(t11612, NM(227), SITE(7514), t11613, uint32_t(4)); }); });
}
}
(void)({ const Value t11616 = K_12339; ({ const Value t11617[] = {col_12376, Value(0.0095)}; invoke(t11616, NM(322), SITE(7515), t11617, uint32_t(2)); }); });
}
} else {
(void)({ const Value t11618 = K_12339; ({ const Value t11619[] = {(truthy(f3_12364) ? get(K_12339, NM(352), SITE(7516)) : base10_12342)}; invoke(t11618, NM(176), SITE(7517), t11619, uint32_t(1)); }); });
}
return undefined;
}
// function 31173
Value w799(const Call& c) { (void)c;     Value v_12814 = c[0]; 
return Value((num(v_12814) * 0.86));
}
// r 32802
Value f894(Value n4_13360, Value i_13341) { Globals& G = *now_; 
return ({ const Value t14018[] = {({ const Value t14019 = get(i_13341, NM(131), SITE(9141)); truthy(t14019) ? t14019 : Value(1.0); }), n4_13360}; call(G.hash_228, undefined, t14018, uint32_t(2)); });
}
Value w894(const Call& c) { (void)c; const Value i_13341 = c.fn->held_()[0]; return Value(f894(c[0], i_13341)); }
// function 32855
Value w912(const Call& c) { (void)c;   const Value K_13340 = c.fn->held_()[0]; const Value P15_13353 = c.fn->held_()[1]; const Value r_13354 = c.fn->held_()[2];  Value B13_13404 = c[0]; 
return f936(K_13340, B13_13404, P15_13353, r_13354);
}
// function 33962
Value w1053(const Call& c) { (void)c;     Value a2_13808 = c[0]; 
return ({ const Value t16088 = a2_13808; ({ const Value t16089[] = {Value(1.0), made(SHAPE(207), {Value(0.8)})}; invoke(t16088, NM(951), SITE(10398), t16089, uint32_t(2)); }); });
}
// function 34476
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13993 = c.fn->held_()[0]; const Value i_13998 = c.fn->held_()[1]; const Value r_13997 = c.fn->held_()[2]; const Value v_13996 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17223 = S37_13993; ({ const Value t17224[] = {Value((num(i_13998) * 0.7))}; invoke(t17223, NM(881), SITE(11160), t17224, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17225 = r_13997; ({ const Value t17226[] = {Value(({ double t17227 = (num(get(v_13996, NM(7), SITE(11161))) - 0.2); (t17227 - (num(i_13998) * 0.5)); })), get(v_13996, NM(109), SITE(11162)), made(SHAPE(212), {Value(true), Value(1.1)})}; invoke(t17225, NM(945), SITE(11163), t17226, uint32_t(3)); }); })});
(void)({ const bool t17228 = true; set(r_13997, NM(955), Value(t17228), SITE(11164)); t17228; });
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35261
Value w1227(const Call& c) { (void)c;     Value a2_14204 = c[0]; 
(void)({ const Value t19004 = TX(173); set(a2_14204, NM(57), t19004, SITE(12356)); t19004; });
(void)({ const Value t19005 = TX(425); set(a2_14204, NM(165), t19005, SITE(12357)); t19005; });
return undefined;
}
// each 35822
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14341 = c[0]; Value l_14342 = c[1]; Value T5_14343 = c[2]; 
if (truthy(get(S37_14341, NM(993), SITE(13040)))) {
co_return undefined;
}
(void)({ const bool t20015 = true; set(S37_14341, NM(993), Value(t20015), SITE(13041)); t20015; });
Value k_14344 = (equal(get(get(S37_14341, NM(966), SITE(13046)), NM(78), SITE(13047)), TX(33)) ? TX(604) : (equal(get(get(S37_14341, NM(966), SITE(13044)), NM(78), SITE(13045)), TX(57)) ? TX(928) : (equal(get(get(S37_14341, NM(966), SITE(13042)), NM(78), SITE(13043)), TX(74)) ? TX(1084) : TX(1053)))); Value b_14345 = ({ const Value t20016 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20017[] = {Value(function(w1293, "", 1, {S37_14341, k_14344, T5_14343}, 2))}; invoke(t20016, NM(16), SITE(13048), t20017, uint32_t(1)); }); });
(void)({ const Value t20018 = b_14345; ({ const Value t20019[] = {Value(function(w1294, "", 2, {S37_14341, k_14344, T5_14343}, 2))}; invoke(t20018, NM(21), SITE(13049), t20019, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20020 = element(l_14342, 0.0); ({ const Value t20021[] = {TX(991), Value(1.6), made(SHAPE(118), {TX(719)})}; invoke(t20020, NM(949), SITE(13050), t20021, uint32_t(3)); }); })});
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35970
Value w1313(const Call& c) { (void)c;   const Value S37_14390 = c.fn->held_()[0];  Value a2_14399 = c[0]; Value k_14400 = c[1]; 
return ({ const Value t20317 = a2_14399; ({ const Value t20318[] = {({ const Value t20319 = S37_14390; ({ const Value t20320[] = {TX(725), TX(511), TX(807), TX(982)}; invoke(t20319, NM(946), SITE(13236), t20320, uint32_t(4)); }); }), ({ const Value t20321 = S37_14390; ({ const Value t20322[] = {Value(3.0), Value(6.0)}; invoke(t20321, NM(140), SITE(13237), t20322, uint32_t(2)); }); }), made(SHAPE(118), {(truthy(k_14400) ? ({ 0.0; undefined; }) : ({ const Value t20323 = S37_14390; ({ const Value t20324[] = {({ 0.0; undefined; }), TX(1265)}; invoke(t20323, NM(946), SITE(13238), t20324, uint32_t(2)); }); }))})}; invoke(t20317, NM(949), SITE(13239), t20318, uint32_t(3)); }); });
}
// function 35974
static Sleeper g1315(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14402 = c[0]; 
Value a2_14403 = ({ const Value t20327 = S37_14402; ({ const Value t20328[] = {({ const Value t20329 = S37_14402; ({ const Value t20330[] = {TX(1000), TX(39), TX(715), TX(765)}; invoke(t20329, NM(946), SITE(13241), t20330, uint32_t(4)); }); }), TX(12)}; invoke(t20327, NM(947), SITE(13242), t20328, uint32_t(2)); }); }); Value b_14404 = (truthy(({ const Value t20335 = S37_14402; ({ const Value t20336[] = {Value(0.5)}; invoke(t20335, NM(236), SITE(13245), t20336, uint32_t(1)); }); })) ? ({ const Value t20331 = S37_14402; ({ const Value t20332[] = {({ const Value t20333 = S37_14402; ({ const Value t20334[] = {TX(943), TX(715)}; invoke(t20333, NM(946), SITE(13243), t20334, uint32_t(2)); }); }), TX(12)}; invoke(t20331, NM(947), SITE(13244), t20332, uint32_t(2)); }); }) : null);
if (truthy(b_14404)) {
(void)({ const Value t20337 = S37_14402; ({ const Value t20338[] = {({ const Value t20339 = b_14404; ({ const Value t20340[] = {Value((G.SCOPE_1266 - 1.6)), Value(27.0)}; invoke(t20339, NM(945), SITE(13246), t20340, uint32_t(2)); }); })}; invoke(t20337, NM(332), SITE(13247), t20338, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20341 = a2_14403; ({ const Value t20342[] = {Value((G.SCOPE_1266 - 0.55)), Value(27.35)}; invoke(t20341, NM(945), SITE(13248), t20342, uint32_t(2)); }); })});
(void)({ const double t20343 = 1.0; set(a2_14403, NM(139), Value(t20343), SITE(13249)); t20343; });
if (less(get(a2_14403, NM(158), SITE(13250)), Value(0.8), 0)) {
(void)({ const double t20344 = 0.0; set(a2_14403, NM(665), Value(t20344), SITE(13251)); t20344; });
}
(void)({ const Value t20345 = S37_14402; ({ const Value t20346[] = {TX(1007), Value((-28.0)), a2_14403}; invoke(t20345, NM(930), SITE(13252), t20346, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20347 = a2_14403; ({ const Value t20348[] = {TX(725), Value(1.0)}; invoke(t20347, NM(949), SITE(13253), t20348, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20349 = a2_14403; ({ const Value t20350[] = {TX(1016), ({ const Value t20351 = S37_14402; ({ const Value t20352[] = {Value(9.0), Value(18.0)}; invoke(t20351, NM(140), SITE(13254), t20352, uint32_t(2)); }); })}; invoke(t20349, NM(949), SITE(13255), t20350, uint32_t(2)); }); })});
if (truthy(b_14404)) {
{
(void)({ const double t20353 = 1.0; set(b_14404, NM(139), Value(t20353), SITE(13256)); t20353; });
(void)(co_await Each{({ const Value t20354 = S37_14402; ({ const Value t20355[] = {({ const Value t20356 = a2_14403; ({ const Value t20357[] = {TX(511), Value(2.4)}; invoke(t20356, NM(949), SITE(13257), t20357, uint32_t(2)); }); }), ({ const Value t20358 = b_14404; ({ const Value t20359[] = {TX(1015), Value(1.6)}; invoke(t20358, NM(949), SITE(13258), t20359, uint32_t(2)); }); })}; invoke(t20354, NM(285), SITE(13259), t20355, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t20360 = S37_14402; ({ Arr* t20361 = array(2); t20361->push(({ const Value t20362 = a2_14403; ({ const Value t20363[] = {Value((-1.0))}; invoke(t20362, NM(951), SITE(13260), t20363, uint32_t(1)); }); })); spread(t20361, (truthy(b_14404) ? listed({({ const Value t20364 = b_14404; ({ const Value t20365[] = {Value((-1.0))}; invoke(t20364, NM(951), SITE(13261), t20365, uint32_t(1)); }); })}) : Value(array()))); const Value t20361r = invoke(t20360, NM(285), SITE(13262), t20361->a, uint32_t(t20361->n)); keep(t20361); t20361r; }); })});
co_return undefined;
}
Value w1315(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1315(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36659
Value w1388(const Call& c) { (void)c;     Value a2_14636 = c[0]; Value i_14637 = c[1]; 
return Value(({ const double t21824 = (truthy(i_14637) ? (-1.0) : 1.0); set(a2_14636, NM(139), Value(t21824), SITE(14211)); t21824; }));
}
// rider2 37088
static Sleeper g1431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14771 = c[0]; Value car3_14772 = c[1]; Value i_14773 = c[2]; Value driver3_14774 = c[3]; 
(void)(co_await Each{({ const Value t22625 = S37_14771; ({ const Value t22626[] = {({ Value t22631 = ({ const Value t22627 = S37_14771; ({ const Value t22628[] = {Value(2.0), Value(9.0)}; invoke(t22627, NM(140), SITE(14740), t22628, uint32_t(2)); }); }); add(t22631, Value((num(i_14773) * num(({ const Value t22629 = S37_14771; ({ const Value t22630[] = {Value(4.0), Value(12.0)}; invoke(t22629, NM(140), SITE(14741), t22630, uint32_t(2)); }); }))))); })}; invoke(t22625, NM(881), SITE(14742), t22626, uint32_t(1)); }); })});
Value a2_14775 = ({ const Value t22632 = car3_14772; ({ const Value t22633[] = {({ const Value t22634 = S37_14771; ({ const Value t22635[] = {TX(943), TX(715), TX(762), TX(1000), TX(765), TX(1000), TX(39), TX(714)}; invoke(t22634, NM(946), SITE(14743), t22635, uint32_t(8)); }); }), Value((0.5 + (num(i_14773) * 0.4)))}; invoke(t22632, NM(951), SITE(14744), t22633, uint32_t(2)); }); }); bool kid3_14776 = less(get(a2_14775, NM(158), SITE(14745)), Value(0.8), 0); Value z_14777 = ({ Value t22640 = get(car3_14772, NM(109), SITE(14746)); add(t22640, (less(get(car3_14772, NM(133), SITE(14749)), Value(18.0), 1) ? Value((-num(({ const Value t22636 = S37_14771; ({ const Value t22637[] = {Value(0.2), Value(0.8)}; invoke(t22636, NM(140), SITE(14747), t22637, uint32_t(2)); }); })))) : ({ const Value t22638 = S37_14771; ({ const Value t22639[] = {Value(0.2), Value(0.8)}; invoke(t22638, NM(140), SITE(14748), t22639, uint32_t(2)); }); }))); });
Value x_14778 = ({ Value t22643 = get(car3_14772, NM(7), SITE(14750)); add(t22643, ({ const Value t22641 = S37_14771; ({ const Value t22642[] = {Value((-3.5)), Value(3.5)}; invoke(t22641, NM(140), SITE(14751), t22642, uint32_t(2)); }); })); }); Value k_14779 = (kid3_14776 ? ({ const Value t22644 = S37_14771; ({ const Value t22645[] = {TX(1191), TX(1346), TX(1001), TX(1347), TX(1348), TX(200)}; invoke(t22644, NM(946), SITE(14752), t22645, uint32_t(6)); }); }) : ({ const Value t22646 = S37_14771; ({ const Value t22647[] = {TX(1191), TX(63), TX(775), TX(808), TX(661), TX(1349), TX(1265), TX(718), TX(1347), TX(1350), TX(200)}; invoke(t22646, NM(946), SITE(14753), t22647, uint32_t(11)); }); }));
if (equal(k_14779, TX(1191))) {
{
(void)(co_await Each{({ const Value t22648 = a2_14775; ({ const Value t22649[] = {({ const Value t22650 = S37_14771; ({ const Value t22651[] = {Value(10.0), Value(30.0)}; invoke(t22650, NM(140), SITE(14754), t22651, uint32_t(2)); }); })}; invoke(t22648, NM(377), SITE(14755), t22649, uint32_t(1)); }); })});
const Value t22653 = listOf(({ const Value t22652[] = {S37_14771}; call(G.snack_1315, undefined, t22652, uint32_t(1)); })); Value has9_14780 = element(t22653, 0.0); Value pose3_14781 = element(t22653, 1.0);
(void)({ const Value t22654 = has9_14780; set(a2_14775, NM(57), t22654, SITE(14756)); t22654; });
(void)(co_await Each{({ const Value t22655 = a2_14775; ({ const Value t22656[] = {x_14778, z_14777, Value(object())}; invoke(t22655, NM(945), SITE(14757), t22656, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22657 = a2_14775; ({ const Value t22658[] = {pose3_14781, ({ const Value t22659 = S37_14771; ({ const Value t22660[] = {Value(6.0), Value(18.0)}; invoke(t22659, NM(140), SITE(14758), t22660, uint32_t(2)); }); }), made(SHAPE(216), {({ const Value t22661 = S37_14771; ({ const Value t22662[] = {TX(394), TX(472), TX(450), TX(480)}; invoke(t22661, NM(946), SITE(14759), t22662, uint32_t(4)); }); })})}; invoke(t22657, NM(949), SITE(14760), t22658, uint32_t(3)); }); })});
(void)({ const Value t22663 = ({ 0.0; undefined; }); set(a2_14775, NM(57), t22663, SITE(14761)); t22663; });
}
} else {
if (equal(k_14779, TX(1346))) {
{
(void)(co_await Each{({ const Value t22664 = a2_14775; ({ const Value t22665[] = {x_14778, z_14777}; invoke(t22664, NM(945), SITE(14762), t22665, uint32_t(2)); }); })});
{ double n3_14782 = 0.0;
for (; (n3_14782 < 4.0); (n3_14782 = (n3_14782 + 1.0))) {
{
(void)(co_await Each{({ const Value t22667 = a2_14775; ({ const Value t22668[] = {TX(1006), ({ const Value t22669 = S37_14771; ({ const Value t22670[] = {Value(1.5), Value(4.0)}; invoke(t22669, NM(140), SITE(14763), t22670, uint32_t(2)); }); })}; invoke(t22667, NM(949), SITE(14764), t22668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22671 = a2_14775; ({ const Value t22672[] = {add(x_14778, ({ const Value t22673 = S37_14771; ({ const Value t22674[] = {Value((-1.5)), Value(1.5)}; invoke(t22673, NM(140), SITE(14765), t22674, uint32_t(2)); }); })), z_14777, made(SHAPE(218), {({ const Value t22675 = S37_14771; ({ const Value t22676[] = {Value(0.5)}; invoke(t22675, NM(236), SITE(14766), t22676, uint32_t(1)); }); })})}; invoke(t22671, NM(945), SITE(14767), t22672, uint32_t(3)); }); })});
if (truthy(({ const Value t22677 = S37_14771; ({ const Value t22678[] = {Value(0.2)}; invoke(t22677, NM(236), SITE(14768), t22678, uint32_t(1)); }); }))) {
(void)({ const Value t22679 = S37_14771; ({ const Value t22680[] = {TX(1014), Value((-20.0)), a2_14775}; invoke(t22679, NM(930), SITE(14769), t22680, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_14779, TX(1001))) {
{
(void)(co_await Each{({ const Value t22681 = a2_14775; ({ const Value t22682[] = {x_14778, z_14777}; invoke(t22681, NM(945), SITE(14770), t22682, uint32_t(2)); }); })});
Value b_14783 = ({ const Value t22683 = S37_14771; ({ const Value t22684[] = {TX(1001), add(get(a2_14775, NM(7), SITE(14771)), Value(0.4)), z_14777}; invoke(t22683, NM(954), SITE(14772), t22684, uint32_t(3)); }); });
{ double n3_14784 = 0.0;
for (; (n3_14784 < 5.0); (n3_14784 = (n3_14784 + 1.0))) {
{
(void)({ const double t22686 = 0.0; set(b_14783, NM(665), Value(t22686), SITE(14773)); t22686; });
(void)({ const Value t22687 = S37_14771; ({ const Value t22688[] = {TX(1001), Value((-24.0)), b_14783}; invoke(t22687, NM(930), SITE(14774), t22688, uint32_t(3)); }); });
Value to_14785 = ({ Value t22691 = get(a2_14775, NM(7), SITE(14775)); add(t22691, ({ const Value t22689 = S37_14771; ({ const Value t22690[] = {Value((-2.0)), Value(2.0)}; invoke(t22689, NM(140), SITE(14776), t22690, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t22692 = a2_14775; ({ const Value t22693[] = {TX(810), Value(0.8)}; invoke(t22692, NM(949), SITE(14777), t22693, uint32_t(2)); }); })});
(void)({ const Value t22694 = to_14785; set(b_14783, NM(7), t22694, SITE(14778)); t22694; });
(void)(co_await Each{({ const Value t22695 = a2_14775; ({ const Value t22696[] = {Value((num(to_14785) - 0.4)), z_14777, made(SHAPE(218), {Value(true)})}; invoke(t22695, NM(945), SITE(14779), t22696, uint32_t(3)); }); })});
}
} }
(void)({ const bool t22697 = true; set(b_14783, NM(955), Value(t22697), SITE(14780)); t22697; });
}
} else {
if (equal(k_14779, TX(1347))) {
{
(void)(co_await Each{({ const Value t22698 = a2_14775; ({ const Value t22699[] = {TX(751), Value(1.2)}; invoke(t22698, NM(949), SITE(14781), t22699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22700 = a2_14775; ({ const Value t22701[] = {({ const Value t22702 = get(get(S37_14771, NM(956), SITE(14782)), NM(886), SITE(14783)); !t22702.none() ? t22702 : x_14778; }), get(G.Z_1307, NM(356), SITE(14784)), made(SHAPE(218), {Value(true)})}; invoke(t22700, NM(945), SITE(14785), t22701, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22703 = a2_14775; ({ const Value t22704[] = {({ const Value t22705 = S37_14771; ({ const Value t22706[] = {Value(20.0), Value(45.0)}; invoke(t22705, NM(140), SITE(14786), t22706, uint32_t(2)); }); }), made(SHAPE(299), {Value(true)})}; invoke(t22703, NM(377), SITE(14787), t22704, uint32_t(2)); }); })});
}
} else {
if (equal(k_14779, TX(1348))) {
{
(void)(co_await Each{({ const Value t22707 = a2_14775; ({ const Value t22708[] = {x_14778, ((less(get(car3_14772, NM(133), SITE(14790)), Value(18.0), 1) && equal(get(get(S37_14771, NM(956), SITE(14791)), NM(56), SITE(14792)), TX(41))) ? get(G.Z_1307, NM(136), SITE(14788)) : get(G.Z_1307, NM(1001), SITE(14789)))}; invoke(t22707, NM(945), SITE(14793), t22708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22709 = a2_14775; ({ const Value t22710[] = {TX(670), ({ const Value t22711 = S37_14771; ({ const Value t22712[] = {Value(12.0), Value(35.0)}; invoke(t22711, NM(140), SITE(14794), t22712, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t22709, NM(949), SITE(14795), t22710, uint32_t(3)); }); })});
}
} else {
if (equal(k_14779, TX(808))) {
{
(void)(co_await Each{({ const Value t22713 = a2_14775; ({ const Value t22714[] = {add(element(get(S37_14771, NM(337), SITE(14796)), 0.0), Value(2.0)), add(get(G.Z_1307, NM(1001), SITE(14797)), Value(0.3))}; invoke(t22713, NM(945), SITE(14798), t22714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22715[] = {S37_14771, a2_14775, ({ const Value t22716 = S37_14771; ({ const Value t22717[] = {Value(12.0), Value(26.0)}; invoke(t22716, NM(140), SITE(14799), t22717, uint32_t(2)); }); })}; call(G.smoker_6436, undefined, t22715, uint32_t(3)); })});
}
} else {
if (equal(k_14779, TX(661))) {
{
(void)(co_await Each{({ const Value t22718 = a2_14775; ({ const Value t22719[] = {x_14778, z_14777}; invoke(t22718, NM(945), SITE(14800), t22719, uint32_t(2)); }); })});
if (truthy(({ const Value t22722 = ({ const Value t22720 = S37_14771; ({ const Value t22721[] = {Value(0.5)}; invoke(t22720, NM(236), SITE(14801), t22721, uint32_t(1)); }); }); !truthy(t22722) ? t22722 : get(S37_14771, NM(872), SITE(14802)); }))) {
{
(void)(co_await Each{({ const Value t22723 = a2_14775; ({ const Value t22724[] = {({ Value t22727 = get(get(S37_14771, NM(872), SITE(14803)), NM(7), SITE(14804)); add(t22727, ({ const Value t22725 = S37_14771; ({ const Value t22726[] = {Value((-1.0)), Value(1.0)}; invoke(t22725, NM(140), SITE(14805), t22726, uint32_t(2)); }); })); }), Value((num(get(get(S37_14771, NM(872), SITE(14806)), NM(133), SITE(14807))) - 1.8))}; invoke(t22723, NM(945), SITE(14808), t22724, uint32_t(2)); }); })});
(void)({ const double t22730 = (truthy(({ const Value t22728 = S37_14771; ({ const Value t22729[] = {Value(0.5)}; invoke(t22728, NM(236), SITE(14809), t22729, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14775, NM(139), Value(t22730), SITE(14810)); t22730; });
}
}
(void)(co_await Each{({ const Value t22731 = a2_14775; ({ const Value t22732[] = {TX(661), ({ const Value t22733 = S37_14771; ({ const Value t22734[] = {Value(2.0), Value(4.0)}; invoke(t22733, NM(140), SITE(14811), t22734, uint32_t(2)); }); }), made(SHAPE(118), {TX(665)})}; invoke(t22731, NM(949), SITE(14812), t22732, uint32_t(3)); }); })});
(void)({ const Value t22735 = S37_14771; ({ const Value t22736[] = {TX(1266), Value((-26.0)), a2_14775}; invoke(t22735, NM(930), SITE(14813), t22736, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22737 = a2_14775; ({ const Value t22738[] = {TX(1047), ({ const Value t22739 = S37_14771; ({ const Value t22740[] = {Value(2.0), Value(5.0)}; invoke(t22739, NM(140), SITE(14814), t22740, uint32_t(2)); }); }), made(SHAPE(118), {TX(63)})}; invoke(t22737, NM(949), SITE(14815), t22738, uint32_t(3)); }); })});
}
} else {
if (equal(k_14779, TX(1349))) {
{
(void)(co_await Each{({ const Value t22741 = a2_14775; ({ const Value t22742[] = {Value((num(get(car3_14772, NM(562), SITE(14816))) - 0.5)), get(car3_14772, NM(109), SITE(14817))}; invoke(t22741, NM(945), SITE(14818), t22742, uint32_t(2)); }); })});
(void)({ const double t22743 = 1.0; set(a2_14775, NM(139), Value(t22743), SITE(14819)); t22743; });
(void)(co_await Each{({ const Value t22744 = a2_14775; ({ const Value t22745[] = {TX(202), ({ const Value t22746 = S37_14771; ({ const Value t22747[] = {Value(4.0), Value(9.0)}; invoke(t22746, NM(140), SITE(14820), t22747, uint32_t(2)); }); })}; invoke(t22744, NM(949), SITE(14821), t22745, uint32_t(2)); }); })});
Value c2_14786 = ({ const Value t22748 = S37_14771; ({ const Value t22749[] = {({ const Value t22750 = S37_14771; ({ const Value t22751[] = {TX(173), TX(55), TX(1351), TX(364)}; invoke(t22750, NM(946), SITE(14822), t22751, uint32_t(4)); }); }), Value((num(get(car3_14772, NM(562), SITE(14823))) - 1.0)), Value((num(get(car3_14772, NM(109), SITE(14824))) - 0.1))}; invoke(t22748, NM(954), SITE(14825), t22749, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22752 = a2_14775; ({ const Value t22753[] = {TX(807), Value(2.0)}; invoke(t22752, NM(949), SITE(14826), t22753, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22754 = a2_14775; ({ const Value t22755[] = {TX(833), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t22754, NM(949), SITE(14827), t22755, uint32_t(3)); }); })});
(void)({ const bool t22756 = true; set(c2_14786, NM(955), Value(t22756), SITE(14828)); t22756; });
(void)(co_await Each{({ const Value t22757 = a2_14775; ({ const Value t22758[] = {TX(202), Value(2.5), made(SHAPE(209), {Value(1.0)})}; invoke(t22757, NM(949), SITE(14829), t22758, uint32_t(3)); }); })});
(void)({ const Value t22759 = S37_14771; ({ const Value t22760[] = {TX(1352), Value((-15.0)), a2_14775}; invoke(t22759, NM(930), SITE(14830), t22760, uint32_t(3)); }); });
}
} else {
if (equal(k_14779, TX(1265))) {
{
(void)(co_await Each{({ const Value t22761 = a2_14775; ({ const Value t22762[] = {x_14778, z_14777}; invoke(t22761, NM(945), SITE(14831), t22762, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22763 = a2_14775; ({ const Value t22764[] = {TX(982), ({ const Value t22765 = S37_14771; ({ const Value t22766[] = {Value(6.0), Value(14.0)}; invoke(t22765, NM(140), SITE(14832), t22766, uint32_t(2)); }); }), made(SHAPE(118), {TX(1265)})}; invoke(t22763, NM(949), SITE(14833), t22764, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22767 = a2_14775; ({ const Value t22768[] = {TX(511), Value(2.0)}; invoke(t22767, NM(949), SITE(14834), t22768, uint32_t(2)); }); })});
if (truthy(({ const Value t22769 = S37_14771; ({ const Value t22770[] = {Value(0.4)}; invoke(t22769, NM(236), SITE(14835), t22770, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22771 = a2_14775; ({ const Value t22772[] = {TX(837), Value(2.5)}; invoke(t22771, NM(949), SITE(14836), t22772, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_14779, TX(718))) {
{
(void)(co_await Each{({ const Value t22773 = a2_14775; ({ const Value t22774[] = {x_14778, z_14777}; invoke(t22773, NM(945), SITE(14837), t22774, uint32_t(2)); }); })});
const Value t22776 = listOf(({ const Value t22775[] = {S37_14771}; call(G.snack_1315, undefined, t22775, uint32_t(1)); })); Value has9_14787 = element(t22776, 0.0); Value pose3_14788 = element(t22776, 1.0);
(void)(co_await Each{({ const Value t22777 = a2_14775; ({ const Value t22778[] = {pose3_14788, ({ const Value t22779 = S37_14771; ({ const Value t22780[] = {Value(10.0), Value(25.0)}; invoke(t22779, NM(140), SITE(14838), t22780, uint32_t(2)); }); }), made(SHAPE(118), {has9_14787})}; invoke(t22777, NM(949), SITE(14839), t22778, uint32_t(3)); }); })});
}
} else {
if (equal(k_14779, TX(1350))) {
{
(void)(co_await Each{({ const Value t22781 = a2_14775; ({ const Value t22782[] = {x_14778, z_14777}; invoke(t22781, NM(945), SITE(14840), t22782, uint32_t(2)); }); })});
for (Walk t22783(listed({({ const Value t22784 = S37_14771; ({ const Value t22785[] = {TX(279), TX(1091), TX(1096)}; invoke(t22784, NM(946), SITE(14841), t22785, uint32_t(3)); }); }), TX(775), TX(1109)})); t22783.next();) { Value p_14789 = t22783.now();
(void)(co_await Each{({ const Value t22786 = a2_14775; ({ const Value t22787[] = {p_14789, Value(3.3)}; invoke(t22786, NM(949), SITE(14842), t22787, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t22788 = equal(k_14779, TX(200)); !t22788 ? Value(t22788) : get(S37_14771, NM(872), SITE(14843)); }))) {
{
(void)(co_await Each{({ const Value t22789 = a2_14775; ({ const Value t22790[] = {({ Value t22793 = get(get(S37_14771, NM(872), SITE(14844)), NM(7), SITE(14845)); add(t22793, ({ const Value t22791 = S37_14771; ({ const Value t22792[] = {Value((-1.6)), Value(1.6)}; invoke(t22791, NM(140), SITE(14846), t22792, uint32_t(2)); }); })); }), ({ Value t22796 = get(get(S37_14771, NM(872), SITE(14847)), NM(133), SITE(14848)); add(t22796, Value((truthy(({ const Value t22794 = S37_14771; ({ const Value t22795[] = {Value(0.5)}; invoke(t22794, NM(236), SITE(14849), t22795, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t22789, NM(945), SITE(14850), t22790, uint32_t(2)); }); })});
(void)({ const Value t22797 = a2_14775; ({ const Value t22798[] = {get(S37_14771, NM(872), SITE(14851))}; invoke(t22797, NM(116), SITE(14852), t22798, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22799 = a2_14775; ({ const Value t22800[] = {({ const Value t22801 = S37_14771; ({ const Value t22802[] = {TX(807), TX(511), TX(861), TX(661)}; invoke(t22801, NM(946), SITE(14853), t22802, uint32_t(4)); }); }), ({ const Value t22803 = S37_14771; ({ const Value t22804[] = {Value(2.0), Value(5.0)}; invoke(t22803, NM(140), SITE(14854), t22804, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t22799, NM(949), SITE(14855), t22800, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22805[] = {S37_14771, a2_14775, ({ const Value t22806 = S37_14771; ({ const Value t22807[] = {Value(3.0), Value(9.0)}; invoke(t22806, NM(140), SITE(14856), t22807, uint32_t(2)); }); })}; call(G.idle_6437, undefined, t22805, uint32_t(3)); })});
}
} else {
if (equal(k_14779, TX(775))) {
{
(void)(co_await Each{({ const Value t22808 = a2_14775; ({ const Value t22809[] = {x_14778, z_14777}; invoke(t22808, NM(945), SITE(14857), t22809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22810 = a2_14775; ({ const Value t22811[] = {TX(775), Value(3.4)}; invoke(t22810, NM(949), SITE(14858), t22811, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22812 = a2_14775; ({ const Value t22813[] = {TX(1109), Value(3.0)}; invoke(t22812, NM(949), SITE(14859), t22813, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22814[] = {S37_14771, a2_14775, ({ const Value t22815 = S37_14771; ({ const Value t22816[] = {Value(6.0), Value(20.0)}; invoke(t22815, NM(140), SITE(14860), t22816, uint32_t(2)); }); })}; call(G.idle_6437, undefined, t22814, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22817 = a2_14775; ({ const Value t22818[] = {x_14778, z_14777}; invoke(t22817, NM(945), SITE(14861), t22818, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22819[] = {S37_14771, a2_14775, ({ const Value t22820 = S37_14771; ({ const Value t22821[] = {Value(12.0), Value(40.0)}; invoke(t22820, NM(140), SITE(14862), t22821, uint32_t(2)); }); })}; call(G.idle_6437, undefined, t22819, uint32_t(3)); })});
}
}
}
}
}
}
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t22822 = car3_14772; ({ const Value t22823[] = {a2_14775, Value(0.5)}; invoke(t22822, NM(958), SITE(14863), t22823, uint32_t(2)); }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38578
Value w1492(const Call& c) { (void)c;   const Value S37_14956 = c.fn->held_()[0];  Value a2_14960 = c[0]; Value i_14961 = c[1]; 
return ({ const Value t23786 = a2_14960; ({ const Value t23787[] = {Value(({ double t23788 = (num(get(S37_14956, NM(7), SITE(15498))) - 2.0); (t23788 + (num(i_14961) * 1.1)); })), get(S37_14956, NM(133), SITE(15499))}; invoke(t23786, NM(945), SITE(15500), t23787, uint32_t(2)); }); });
}
// neck 41285
Value f1547(double T5_15279, Value q2_15227, Value o_15226, Value c2_15221) { 
double L3_15280 = (({ Value t24565 = get(q2_15227, NM(1029), SITE(16159)); (num(t24565) - num(element(get(q2_15227, NM(236), SITE(16160)), 1.0))); }) * 0.96); Value e_15281 = ({ const Value t24566 = get(o_15226, NM(790), SITE(16161)); truthy(t24566) ? t24566 : Value(0.0); }); Value a2_15282 = (truthy(get(q2_15227, NM(359), SITE(16162))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_15280 * 0.12))}), listed({Value(0.1), Value((L3_15280 * 0.55))}), listed({Value(0.14), Value((L3_15280 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_15280 * 0.22))}), listed({Value(0.1), Value((L3_15280 * 0.62))}), listed({Value(0.16), Value(L3_15280)})}));
(void)({ const Value t24567 = c2_15221; invoke(t24567, NM(174), SITE(16163), nullptr, uint32_t(0)); });
(void)({ const Value t24568 = c2_15221; ({ Arr* t24569 = array(1); spread(t24569, element(a2_15282, 0.0)); const Value t24569r = invoke(t24568, NM(181), SITE(16164), t24569->a, uint32_t(t24569->n)); keep(t24569); t24569r; }); });
if (truthy(({ const bool t24570 = less(e_15281, Value(0.5), 1); !t24570 ? Value(t24570) : get(q2_15227, NM(359), SITE(16165)); }))) {
{
(void)({ const Value t24571 = c2_15221; ({ const Value t24572[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_15227, NM(236), SITE(16166)), 1.0))) + 0.14))}; invoke(t24571, NM(228), SITE(16167), t24572, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t24573 = c2_15221; ({ const Value t24574[] = {element(element(a2_15282, 1.0), 0.0), element(element(a2_15282, 1.0), 1.0), element(element(a2_15282, 2.0), 0.0), element(element(a2_15282, 2.0), 1.0)}; invoke(t24573, NM(227), SITE(16168), t24574, uint32_t(4)); }); });
(void)({ const Value t24575 = c2_15221; ({ const Value t24576[] = {Value((num(element(element(a2_15282, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_15282, 3.0), 1.0)) * 0.86)), element(element(a2_15282, 3.0), 0.0), element(element(a2_15282, 3.0), 1.0)}; invoke(t24575, NM(227), SITE(16169), t24576, uint32_t(4)); }); });
}
}
(void)({ const double t24577 = T5_15279; set(c2_15221, NM(177), Value(t24577), SITE(16170)); t24577; });
(void)({ const Value t24578 = c2_15221; invoke(t24578, NM(178), SITE(16171), nullptr, uint32_t(0)); });
return (truthy(({ const bool t24579 = less(e_15281, Value(0.5), 1); !t24579 ? Value(t24579) : get(q2_15227, NM(359), SITE(16173)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_15227, NM(236), SITE(16172)), 1.0))) + 0.1))}) : element(a2_15282, 3.0));
}
// function 42981
Value w1590(const Call& c) { (void)c;   const Value key7_15630 = c.fn->held_()[0];  Value q2_15635 = c[0]; 
return Value(equal(get(q2_15635, NM(208), SITE(16829)), key7_15630));
}
// function 43074
Value w1596(const Call& c) { (void)c;     Value f3_15715 = c[0]; 
return Value(equal(get(f3_15715, NM(56), SITE(16908)), TX(1407)));
}
// ink 43623
Value f1605(Value v_15846) { 
return glue({TX(1425), v_15846, TX(21)});
}
// function 43735
Value w1608(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_15861 = c.fn->held_()[0]; const Value d_15860 = c.fn->held_()[1]; const Value tubes2_15863 = c.fn->held_()[2]; const Value tips_15862 = c.fn->held_()[3];  Value t_15873 = c[0]; Value n3_15874 = c[1]; 
if (truthy(({ Value t25872; t25872 = ({ const Value t25873 = get(out10_15861, NM(1077), SITE(17068)); if (t25873.none()) goto L25871; ({ const Value t25874[] = {n3_15874}; invoke(t25873, NM(57), SITE(17069), t25874, uint32_t(1)); }); }); L25871: t25872; }))) {
return undefined;
}
Value l_15875 = ({ const Value t25875[] = {t_15873}; call(G.nums_1466, undefined, t25875, uint32_t(1)); });
if (truthy(({ const Value t25876 = regex(TX(1428), ""); ({ const Value t25877[] = {t_15873}; invoke(t25876, NM(225), SITE(17070), t25877, uint32_t(1)); }); }))) {
{
const Value t25884 = listOf(({ const Value t25882 = ({ const Value t25880 = ({ const Value t25878 = t_15873; ({ const Value t25879[] = {Value(2.0)}; invoke(t25878, NM(226), SITE(17071), t25879, uint32_t(1)); }); }); ({ const Value t25881[] = {TX(1)}; invoke(t25880, NM(20), SITE(17072), t25881, uint32_t(1)); }); }); ({ const Value t25883[] = {global(NM(1073), SITE(17073))}; invoke(t25882, NM(16), SITE(17074), t25883, uint32_t(1)); }); })); Value x_15893 = element(t25884, 0.0); Value y_15894 = element(t25884, 1.0); Value w_15895 = element(t25884, 2.0); Value h4_15896 = element(t25884, 3.0);
(void)(l_15875 = listed({listed({Value((num(x_15893) - (num(w_15895) / 2.0))), Value((num(y_15894) - (num(h4_15896) / 2.0)))}), listed({add(x_15893, Value((num(w_15895) / 2.0))), Value((num(y_15894) - (num(h4_15896) / 2.0)))}), listed({add(x_15893, Value((num(w_15895) / 2.0))), add(y_15894, Value((num(h4_15896) / 2.0)))}), listed({Value((num(x_15893) - (num(w_15895) / 2.0))), add(y_15894, Value((num(h4_15896) / 2.0)))})}));
}
}
if (less(lengthOf(l_15875, SITE(17075)), Value(3.0), 0)) {
return undefined;
}
Value X_15876 = ({ const Value t25885 = l_15875; ({ const Value t25886[] = {Value(function(w1609, "", 1, {}, 2))}; invoke(t25885, NM(16), SITE(17076), t25886, uint32_t(1)); }); }); Value Y_15877 = ({ const Value t25887 = l_15875; ({ const Value t25888[] = {Value(function(w1610, "", 1, {}, 2))}; invoke(t25887, NM(16), SITE(17077), t25888, uint32_t(1)); }); }); double x02_15878 = num(({ const Value t25889 = global(NM(14), SITE(17078)); ({ Arr* t25890 = array(1); spread(t25890, X_15876); const Value t25890r = invoke(t25889, NM(302), SITE(17079), t25890->a, uint32_t(t25890->n)); keep(t25890); t25890r; }); })); double x12_15879 = num(({ const Value t25891 = global(NM(14), SITE(17080)); ({ Arr* t25892 = array(1); spread(t25892, X_15876); const Value t25892r = invoke(t25891, NM(303), SITE(17081), t25892->a, uint32_t(t25892->n)); keep(t25892); t25892r; }); })); double y02_15880 = num(({ const Value t25893 = global(NM(14), SITE(17082)); ({ Arr* t25894 = array(1); spread(t25894, Y_15877); const Value t25894r = invoke(t25893, NM(302), SITE(17083), t25894->a, uint32_t(t25894->n)); keep(t25894); t25894r; }); })); double y12_15881 = num(({ const Value t25895 = global(NM(14), SITE(17084)); ({ Arr* t25896 = array(1); spread(t25896, Y_15877); const Value t25896r = invoke(t25895, NM(303), SITE(17085), t25896->a, uint32_t(t25896->n)); keep(t25896); t25896r; }); }));
if ((((((x12_15879 - x02_15878) > 60.0) || ((y12_15881 - y02_15880) > 13.0)) || (y12_15881 > 45.0)) || !truthy(({ const Value t25897 = get(d_15860, NM(1079), SITE(17086)); ({ const Value t25898[] = {Value(function(w1611, "", 1, {Value(x02_15878), Value(x12_15879), Value(y02_15880), Value(y12_15881)}, 2))}; invoke(t25897, NM(55), SITE(17087), t25898, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const Value t25901 = ({ const Value t25900 = out10_15861; Value t25899 = get(t25900, NM(1077), SITE(17088)); if (!truthy(t25899)) { t25899 = construct(global(NM(472), SITE(17090)), nullptr, uint32_t(0)); set(t25900, NM(1077), t25899, SITE(17089)); } t25899; }); ({ const Value t25902[] = {n3_15874}; invoke(t25901, NM(247), SITE(17091), t25902, uint32_t(1)); }); });
double mx_15882 = ({ Value t25905 = ({ const Value t25903 = X_15876; ({ const Value t25904[] = {Value(function(w1612, "", 2, {}, 2))}; invoke(t25903, NM(459), SITE(17092), t25904, uint32_t(1)); }); }); (num(t25905) / num(lengthOf(l_15875, SITE(17093)))); }); double my_15883 = ({ Value t25908 = ({ const Value t25906 = Y_15877; ({ const Value t25907[] = {Value(function(w1613, "", 2, {}, 2))}; invoke(t25906, NM(459), SITE(17094), t25907, uint32_t(1)); }); }); (num(t25908) / num(lengthOf(l_15875, SITE(17095)))); });
double sx_15884 = 0.0; double sy_15885 = 0.0;
for (Walk t25909(l_15875); t25909.next();) { const Value t25910 = listOf(t25909.now()); Value x_15905 = element(t25910, 0.0); Value y_15906 = element(t25910, 1.0);
{
(void)(sx_15884 = ({ double t25911 = sx_15884; (t25911 + Jpow((num(x_15905) - mx_15882), 2.0)); }));
(void)(sy_15885 = ({ double t25913 = sy_15885; (t25913 + ({ double t25912 = (num(x_15905) - mx_15882); (t25912 * (num(y_15906) - my_15883)); })); }));
}
}
double lean5_15886 = Jmax((-0.7), Jmin(0.7, (truthy(sx_15884) ? ({ double t25914 = sy_15885; (t25914 / sx_15884); }) : 0.0))); double k_15887 = (1.0 / Jhypot(1.0, lean5_15886)); double nx_15888 = ((-lean5_15886) * k_15887); double ny_15889 = k_15887;
double lo_15890 = 1000000000.0; double hi_15891 = (-1000000000.0);
for (Walk t25915(l_15875); t25915.next();) { const Value t25916 = listOf(t25915.now()); Value x_15907 = element(t25916, 0.0); Value y_15908 = element(t25916, 1.0);
{
double v_15909 = ({ double t25917 = ((num(x_15907) - mx_15882) * nx_15888); (t25917 + ((num(y_15908) - my_15883) * ny_15889)); });
(void)(lo_15890 = Jmin(lo_15890, v_15909));
(void)(hi_15891 = Jmax(hi_15891, v_15909));
}
}
double yc_15892 = (my_15883 + ((x12_15879 - mx_15882) * lean5_15886));
(void)({ const Value t25918 = tubes2_15863; ({ const Value t25919[] = {made(SHAPE(319), {Value(Jmax(1.3, (({ double t25920 = hi_15891; (t25920 - lo_15890); }) * 0.36))), TX(55), ({ const Value t25921 = Value(function(w1614, "", 1, {Value(x12_15879), Value(yc_15892)}, 2)); ({ const Value t25922[] = {Value(Jmax(4.0, Jmin(27.0, ((-44.0) - x12_15879))))}; call(t25921, undefined, t25922, uint32_t(1)); }); })})}; invoke(t25918, NM(2), SITE(17096), t25919, uint32_t(1)); }); });
(void)({ const Value t25923 = tips_15862; ({ const Value t25924[] = {made(SHAPE(321), {t_15873, Value(mx_15882), Value(my_15883), Value(nx_15888), Value(ny_15889), Value(lo_15890), Value(hi_15891), Value(x02_15878), Value(x12_15879)})}; invoke(t25923, NM(2), SITE(17097), t25924, uint32_t(1)); }); });
return undefined;
}
// curve8 46243
Value f1627(Value pts3_16029, Value loop2_16030, Value go4_15979, Value p_15969) { 
Value n3_16031 = lengthOf(pts3_16029, SITE(17298));
if (!truthy(n3_16031)) {
return undefined;
}
Value m3_16033 = (truthy(loop2_16030) ? n3_16031 : Value((num(n3_16031) - 1.0)));

Value s2_16035 = element(pts3_16029, 0.0);
if (truthy(({ const Value t26172 = loop2_16030; !truthy(t26172) ? t26172 : get(s2_16035, NM(152), SITE(17299)); }))) {
{
Value e_16043 = f1628((num(n3_16031) - 1.0), loop2_16030, pts3_16029, n3_16031); double f3_16044 = ({ double t26175 = ({ Value t26173 = get(s2_16035, NM(8), SITE(17300)); (num(t26173) - num(get(e_16043, NM(8), SITE(17301)))); }); std::atan2(t26175, ({ Value t26174 = get(s2_16035, NM(7), SITE(17302)); (num(t26174) - num(get(e_16043, NM(7), SITE(17303)))); })); }); double g_16045 = (({ double t26178 = ({ Value t26176 = get(f1628(1.0, loop2_16030, pts3_16029, n3_16031), NM(8), SITE(17304)); (num(t26176) - num(get(s2_16035, NM(8), SITE(17305)))); }); std::atan2(t26178, ({ Value t26177 = get(f1628(1.0, loop2_16030, pts3_16029, n3_16031), NM(7), SITE(17306)); (num(t26177) - num(get(s2_16035, NM(7), SITE(17307)))); })); }) - f3_16044);
(void)({ Arr* t26179 = array(1); spread(t26179, ({ Value t26188 = f1628(1.0, loop2_16030, pts3_16029, n3_16031); f1629(s2_16035, t26188, ({ double t26186 = (num(get(s2_16035, NM(152), SITE(17308))) * std::fabs(std::tan((std::atan2(std::sin(g_16045), std::cos(g_16045)) / 2.0)))); double t26187 = (0.5 * ({ double t26182 = ({ Value t26180 = get(f1628(1.0, loop2_16030, pts3_16029, n3_16031), NM(7), SITE(17309)); (num(t26180) - num(get(s2_16035, NM(7), SITE(17310)))); }); Jhypot(t26182, ({ Value t26181 = get(f1628(1.0, loop2_16030, pts3_16029, n3_16031), NM(8), SITE(17311)); (num(t26181) - num(get(s2_16035, NM(8), SITE(17312)))); })); })); Jmin(Jmin(t26186, t26187), (0.5 * ({ double t26185 = ({ Value t26183 = get(e_16043, NM(7), SITE(17313)); (num(t26183) - num(get(s2_16035, NM(7), SITE(17314)))); }); Jhypot(t26185, ({ Value t26184 = get(e_16043, NM(8), SITE(17315)); (num(t26184) - num(get(s2_16035, NM(8), SITE(17316)))); })); }))); })); })); const Value t26179r = call(go4_15979, undefined, t26179->a, uint32_t(t26179->n)); keep(t26179); t26179r; });
}
} else {
(void)({ const Value t26189[] = {get(s2_16035, NM(7), SITE(17317)), get(s2_16035, NM(8), SITE(17318))}; call(go4_15979, undefined, t26189, uint32_t(2)); });
}
double i_16036 = 0.0;
if (truthy(({ const Value t26193 = ({ const Value t26190 = loop2_16030; !truthy(t26190) ? t26190 : Value(!truthy(get(s2_16035, NM(154), SITE(17319)))); }); !truthy(t26193) ? t26193 : Value(!truthy(({ const Value t26191 = pts3_16029; ({ const Value t26192[] = {Value(function(w1630, "", 1, {}, 2))}; invoke(t26191, NM(55), SITE(17320), t26192, uint32_t(1)); }); }))); }))) {
{
(void)f1620(p_15969, ({ Arr* t26194 = array(2); spread(t26194, pts3_16029); t26194->push(s2_16035); Value{t26194}; }), Value(true));
return undefined;
}
}
if (truthy(({ const Value t26195 = loop2_16030; !truthy(t26195) ? t26195 : Value(!truthy(get(s2_16035, NM(154), SITE(17321)))); }))) {
{
while (!truthy(get(element(pts3_16029, i_16036), NM(154), SITE(17322)))) {
(i_16036 = (i_16036 + 1.0));
}
(void)({ const Value t26196 = p_15969; ({ const Value t26197[] = {get(element(pts3_16029, i_16036), NM(7), SITE(17323)), get(element(pts3_16029, i_16036), NM(8), SITE(17324))}; invoke(t26196, NM(181), SITE(17325), t26197, uint32_t(2)); }); });
}
}
{ Value e_16047 = add(Value(i_16036), m3_16033);
for (; less(Value(i_16036), e_16047, 0); ) {
{
Value a2_16048 = f1628(i_16036, loop2_16030, pts3_16029, n3_16031); Value b_16049 = f1628((i_16036 + 1.0), loop2_16030, pts3_16029, n3_16031); Value nxt_16050 = (truthy(({ const Value t26199 = loop2_16030; truthy(t26199) ? t26199 : Value(less(Value((i_16036 + 2.0)), n3_16031, 0)); })) ? f1628((i_16036 + 2.0), loop2_16030, pts3_16029, n3_16031) : null);
if (truthy(get(b_16049, NM(121), SITE(17326)))) {
{
(void)f1621(p_15969, a2_16048, b_16049);
(i_16036 = (i_16036 + 1.0));
continue;
}
}
if (truthy(({ const Value t26200 = get(a2_16048, NM(154), SITE(17327)); !truthy(t26200) ? t26200 : get(b_16049, NM(154), SITE(17328)); }))) {
{
if (truthy(({ const Value t26201 = get(b_16049, NM(152), SITE(17329)); !truthy(t26201) ? t26201 : nxt_16050; }))) {
{
double f3_16052 = ({ double t26204 = ({ Value t26202 = get(b_16049, NM(8), SITE(17330)); (num(t26202) - num(get(a2_16048, NM(8), SITE(17331)))); }); std::atan2(t26204, ({ Value t26203 = get(b_16049, NM(7), SITE(17332)); (num(t26203) - num(get(a2_16048, NM(7), SITE(17333)))); })); });
double g_16053 = (({ double t26207 = ({ Value t26205 = get(nxt_16050, NM(8), SITE(17334)); (num(t26205) - num(get(b_16049, NM(8), SITE(17335)))); }); std::atan2(t26207, ({ Value t26206 = get(nxt_16050, NM(7), SITE(17336)); (num(t26206) - num(get(b_16049, NM(7), SITE(17337)))); })); }) - f3_16052);
(void)(g_16053 = ({ double t26208 = std::sin(g_16053); std::atan2(t26208, std::cos(g_16053)); }));
double m4_16054 = ({ double t26216 = ({ Value t26209 = get(b_16049, NM(152), SITE(17338)); (num(t26209) * std::fabs(std::tan((g_16053 / 2.0)))); }); double t26217 = (0.5 * ({ double t26212 = ({ Value t26210 = get(b_16049, NM(7), SITE(17339)); (num(t26210) - num(get(a2_16048, NM(7), SITE(17340)))); }); Jhypot(t26212, ({ Value t26211 = get(b_16049, NM(8), SITE(17341)); (num(t26211) - num(get(a2_16048, NM(8), SITE(17342)))); })); })); Jmin(Jmin(t26216, t26217), (0.5 * ({ double t26215 = ({ Value t26213 = get(nxt_16050, NM(7), SITE(17343)); (num(t26213) - num(get(b_16049, NM(7), SITE(17344)))); }); Jhypot(t26215, ({ Value t26214 = get(nxt_16050, NM(8), SITE(17345)); (num(t26214) - num(get(b_16049, NM(8), SITE(17346)))); })); }))); }); const Value t26218 = listOf(f1629(b_16049, a2_16048, m4_16054)); Value x_16055 = element(t26218, 0.0); Value y_16056 = element(t26218, 1.0); const Value t26219 = listOf(f1629(b_16049, nxt_16050, m4_16054)); Value u_16057 = element(t26219, 0.0); Value v_16058 = element(t26219, 1.0);
(void)({ const Value t26220 = p_15969; ({ const Value t26221[] = {x_16055, y_16056}; invoke(t26220, NM(180), SITE(17347), t26221, uint32_t(2)); }); });
(void)({ Value t26222 = made(SHAPE(88), {x_16055, y_16056}); f1621(p_15969, t26222, made(SHAPE(325), {u_16057, v_16058, Value(std::tan((g_16053 / 4.0)))})); });
}
} else {
(void)({ const Value t26223 = p_15969; ({ const Value t26224[] = {get(b_16049, NM(7), SITE(17348)), get(b_16049, NM(8), SITE(17349))}; invoke(t26223, NM(180), SITE(17350), t26224, uint32_t(2)); }); });
}
(i_16036 = (i_16036 + 1.0));
continue;
}
}
Value run10_16051 = listed({a2_16048});
do {
(void)({ const Value t26225 = run10_16051; ({ const Value t26226[] = {f1628((i_16036 = (i_16036 + 1.0)), loop2_16030, pts3_16029, n3_16031)}; invoke(t26225, NM(2), SITE(17351), t26226, uint32_t(1)); }); });
} while ((less(Value(i_16036), e_16047, 0) && !truthy(get(f1628(i_16036, loop2_16030, pts3_16029, n3_16031), NM(154), SITE(17352)))));
(void)f1620(p_15969, run10_16051, undefined);
}
} }
return undefined;
}
// valley2 50465
Value f1794(Value K_17671, Value H6_17672, Value a2_17673, Value was_17674, Value z_17675) { Globals& G = *now_; 
if ((less(z_17675, Value(480.0), 0) || less(was_17674, Value(16000.0), 1))) {
return undefined;
}
const Value t29884 = K_17671; needObject(t29884); Value c2_17676 = get(t29884, NM(154), SITE(19655)); Value css12_17677 = get(t29884, NM(248), SITE(19656)); Value mixc17_17678 = get(t29884, NM(249), SITE(19657)); Value L3_17679 = get(t29884, NM(186), SITE(19658)); Value box10_17680 = get(t29884, NM(107), SITE(19659)); Value right_17681 = get(t29884, NM(315), SITE(19660)); Value s2_17682 = get(t29884, NM(77), SITE(19661)); Value PX_17683 = get(t29884, NM(311), SITE(19662)); Value PY_17684 = get(t29884, NM(312), SITE(19663)); Value f3_17685 = get(t29884, NM(196), SITE(19664)); Value dz_17686 = get(t29884, NM(300), SITE(19665)); Value world_17687 = get(t29884, NM(144), SITE(19666)); Value land2_17688 = get(t29884, NM(78), SITE(19667)); Value here3_17689 = get(t29884, NM(145), SITE(19668)); Value bot_17690 = get(t29884, NM(309), SITE(19669)); double zz_17691 = std::sqrt((num(was_17674) * num(z_17675))); double m3_17692 = (num(f3_17685) / num(add(Value(zz_17691), dz_17686))); double G17_17693 = 2600.0; Value eye4_17694 = ({ const Value t29885 = get(K_17671, NM(643), SITE(19670)); !t29885.none() ? t29885 : get(here3_17689, NM(40), SITE(19671)); }); Value x02_17695 = ({ const Value t29886[] = {s2_17682, Value(zz_17691)}; call(PX_17683, undefined, t29886, uint32_t(2)); });

Value P15_17698 = Value(array());
double y02_17699 = 1000000000.0; double y12_17700 = (-1000000000.0);
{ double x_17715 = (num(get(box10_17680, NM(7), SITE(19672))) - 20.0);
for (; ({ double t29888 = x_17715; less(Value(t29888), add(right_17681, Value(40.0)), 2); }); (void)(x_17715 = (x_17715 + 20.0))) {
{
Value X_17716 = add(s2_17682, Value(((x_17715 - num(x02_17695)) / m3_17692))); Value y_17717 = ({ const Value t29889[] = {Value(({ double t29891 = f1796(X_17716, G17_17693, zz_17691, H6_17672, z_17675, eye4_17694, land2_17688); (t29891 + ((2.2 + (zz_17691 * 0.0006)) * num(({ const Value t29890[] = {get(H6_17672, NM(131), SITE(19673)), Value(3451.0), Value((num(X_17716) / 170.0)), z_17675}; call(G.noise_229, undefined, t29890, uint32_t(4)); })))); })), Value(zz_17691)}; call(PY_17684, undefined, t29889, uint32_t(2)); });
(void)({ const Value t29892 = P15_17698; ({ const Value t29893[] = {Value(x_17715), y_17717}; invoke(t29892, NM(2), SITE(19674), t29893, uint32_t(2)); }); });
(void)(y02_17699 = Jmin(y02_17699, num(y_17717)));
(void)(y12_17700 = Jmax(y12_17700, num(y_17717)));
}
} }
if (({ double t29895 = y02_17699; less(Value(t29895), ({ const Value t29894 = bot_17690; !t29894.none() ? t29894 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_17701 = ({ const Value t29896[] = {({ const Value t29897[] = {get(L3_17679, NM(289), SITE(19675)), get(L3_17679, NM(352), SITE(19676)), Value(0.3)}; call(mixc17_17678, undefined, t29897, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_17679, NM(278), SITE(19677))))))}; call(mixc17_17678, undefined, t29896, uint32_t(3)); }); double soft9_17702 = Jmax(3.0, (16.0 * m3_17692)); Value g_17703 = ({ const Value t29898 = c2_17676; ({ const Value t29899[] = {Value(0.0), Value(y02_17699), Value(0.0), Value((y12_17700 + soft9_17702))}; invoke(t29898, NM(280), SITE(19678), t29899, uint32_t(4)); }); }); double k_17704 = ({ double t29903 = (0.9 * num(({ const Value t29900[] = {a2_17673, Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t29900, uint32_t(3)); }))); (t29903 * (1.0 - num(({ const Value t29901[] = {({ const Value t29902 = get(here3_17689, NM(1175), SITE(19679)); truthy(t29902) ? t29902 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t29901, uint32_t(3)); })))); });
(void)({ const Value t29904 = g_17703; ({ const Value t29905[] = {Value(0.0), ({ const Value t29906[] = {({ const Value t29907[] = {col_17701, element(({ const Value t29908 = L3_17679; ({ const Value t29909[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t29908, NM(201), SITE(19680), t29909, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc17_17678, undefined, t29907, uint32_t(3)); }), Value((0.55 * k_17704))}; call(css12_17677, undefined, t29906, uint32_t(2)); })}; invoke(t29904, NM(43), SITE(19681), t29905, uint32_t(2)); }); });
(void)({ const Value t29910 = g_17703; ({ const Value t29911[] = {Value(1.0), ({ const Value t29912[] = {col_17701, Value(k_17704)}; call(css12_17677, undefined, t29912, uint32_t(2)); })}; invoke(t29910, NM(43), SITE(19682), t29911, uint32_t(2)); }); });
(void)({ const Value t29913 = g_17703; set(c2_17676, NM(25), t29913, SITE(19683)); t29913; });
(void)({ const Value t29914 = c2_17676; invoke(t29914, NM(174), SITE(19684), nullptr, uint32_t(0)); });
(void)({ const Value t29915 = c2_17676; ({ const Value t29916[] = {element(P15_17698, 0.0), element(P15_17698, 1.0)}; invoke(t29915, NM(181), SITE(19685), t29916, uint32_t(2)); }); });
{ double i_17718 = 2.0;
for (; ({ double t29918 = i_17718; less(Value(t29918), lengthOf(P15_17698, SITE(19686)), 0); }); (void)(i_17718 = (i_17718 + 2.0))) {
(void)({ const Value t29919 = c2_17676; ({ const Value t29920[] = {element(P15_17698, i_17718), element(P15_17698, (i_17718 + 1.0))}; invoke(t29919, NM(180), SITE(19687), t29920, uint32_t(2)); }); });
} }
double foot8_17705 = ({ Value t29922 = ({ const Value t29921 = bot_17690; !t29921.none() ? t29921 : Value(1000000000.0); }); Jmin(num(t29922), ((y12_17700 + (90.0 * m3_17692)) + 12.0)); });
(void)({ const Value t29923 = c2_17676; ({ const Value t29924[] = {add(right_17681, Value(40.0)), Value(foot8_17705)}; invoke(t29923, NM(180), SITE(19688), t29924, uint32_t(2)); }); });
(void)({ const Value t29925 = c2_17676; ({ const Value t29926[] = {Value((num(get(box10_17680, NM(7), SITE(19689))) - 20.0)), Value(foot8_17705)}; invoke(t29925, NM(180), SITE(19690), t29926, uint32_t(2)); }); });
(void)({ const Value t29927 = c2_17676; invoke(t29927, NM(179), SITE(19691), nullptr, uint32_t(0)); });
(void)({ const Value t29928 = c2_17676; invoke(t29928, NM(176), SITE(19692), nullptr, uint32_t(0)); });
return undefined;
}
// function 55196
Value w1918(const Call& c) { (void)c;   const Value z_18515 = c.fn->held_()[0]; const Value w_18516 = c.fn->held_()[1]; const Value noise4_18488 = c.fn->held_()[2]; const Value sd_18492 = c.fn->held_()[3];  Value X_18518 = c[0]; 
return Value(({ double t31522 = (num(z_18515) - num(w_18516)); (t31522 + (0.16 * num(({ const Value t31521[] = {sd_18492, Value((1746.0 + double(i32(num(z_18515)) | i32(0.0)))), Value((num(X_18518) / 23.0))}; call(noise4_18488, undefined, t31521, uint32_t(3)); })))); }));
}
// holes2 55233
Value f1928(double w_18586, Value a2_18587, Value b_18588, Value smear_18548, Value A_3_18566) { Globals& G = *now_; 
Value l_18589 = Value(array());
if (less(smear_18548, Value(5.0), 0)) {
{
{ double j_18590 = std::floor((num(a2_18587) / G.CELL7_1524));
for (; less(Value(({ double t31636 = j_18590; (t31636 * G.CELL7_1524); })), b_18588, 0); (j_18590 = (j_18590 + 1.0))) {
for (Walk t31637(({ const Value t31638 = A_3_18566; ({ const Value t31639[] = {Value(j_18590), Value(w_18586)}; invoke(t31638, NM(1329), SITE(20696), t31639, uint32_t(2)); }); })); t31637.next();) { Value g_18591 = t31637.now();
if ((less(element(g_18591, 1.0), a2_18587, 1) && less(element(g_18591, 0.0), b_18588, 0))) {
(void)({ const Value t31640 = l_18589; ({ const Value t31641[] = {g_18591}; invoke(t31640, NM(2), SITE(20697), t31641, uint32_t(1)); }); });
}
}
} }
}
}
return l_18589;
}
// edge6 57637
Value f2050(double dir_19813, Value own__19808, Box* s2_19435, double wide4_19807) { 
double q2_19814 = 0.0;
{ double i_19817 = 1.0;
for (; (i_19817 <= 8.0); (i_19817 = (i_19817 + 1.0))) {
if (({ Value t34677 = ({ const Value t34675[] = {add(s2_19435->v, Value((((dir_19813 * wide4_19807) * i_19817) / 8.0)))}; call(own__19808, undefined, t34675, uint32_t(1)); }); !equal(t34677, ({ const Value t34676[] = {s2_19435->v}; call(own__19808, undefined, t34676, uint32_t(1)); })); })) {
{
(void)(q2_19814 = i_19817);
break;
}
}
} }
if (!truthy(q2_19814)) {
return null;
}
double lo_19815 = ((wide4_19807 * (q2_19814 - 1.0)) / 8.0); double hi_19816 = ((wide4_19807 * q2_19814) / 8.0);
{ double i_19818 = 0.0;
for (; (i_19818 < 9.0); (i_19818 = (i_19818 + 1.0))) {
{
double m3_19819 = (({ double t34679 = lo_19815; (t34679 + hi_19816); }) / 2.0);
if (({ Value t34682 = ({ const Value t34680[] = {add(s2_19435->v, Value((dir_19813 * m3_19819)))}; call(own__19808, undefined, t34680, uint32_t(1)); }); !equal(t34682, ({ const Value t34681[] = {s2_19435->v}; call(own__19808, undefined, t34681, uint32_t(1)); })); })) { (void)(hi_19816 = m3_19819);
 } else { (void)(lo_19815 = m3_19819);
 }
}
} }
return add(s2_19435->v, Value((dir_19813 * hi_19816)));
}
// show4 58084
Value f2053(Value q2_19857, Box* f3_19433, Box* dz_19425, Box* PX_19448, Box* PY_19449, Value world_19414, Box* airy2_19510, Box* tone3_19512, Box* L3_19469, Value MATS_19499, Value line__19509, Box* win3_19491, Box* c2_19412, Box* time_19427, Box* bot_19446, Box* big3_19516, Box* here3_19440, Box* land2_19430, Box* turn5_19429, Value box10_19413, Box* right_19447, Box* hour_19487, Box* k_19432, Box* rests_19416, Box* carX_19443, Box* s2_19435, Value st4_19415, Box* yh_19445, Box* H0_19442, Box* ground5_19505, Box* gone__19428, Box* keep4_19523, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* v_19422, Box* vel_19421, Box* X02_19547, Box* X12_19548, Box* line8_19508, Box* pale2_19507, Box* white2_19463, Box* here__19467, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* across3_19588, Box* frost_19502, Box* dry6_19503, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519, Box* SOFT9_19472, Box* LEAFS2_19497, Box* WX_19470, Box* note2_19517, Box* snowy7_19501, Box* mo_19419, Box* need3_19477, Box* facing_19456, Box* w_19417) { 
if (truthy(get(q2_19857, NM(322), SITE(22612)))) { (void)({ const Value t34826 = q2_19857; invoke(t34826, NM(322), SITE(22613), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_19857, NM(110), SITE(22614)))) { (void)f2167(q2_19857, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, airy2_19510, tone3_19512, L3_19469, MATS_19499, line__19509, win3_19491, c2_19412, time_19427, bot_19446, big3_19516, here3_19440, land2_19430, turn5_19429, box10_19413, right_19447, hour_19487, k_19432, carX_19443, s2_19435, st4_19415, yh_19445, H0_19442, ground5_19505, gone__19428, keep4_19523, sunX_19454, view10_19450, along3_19630, inTunnel_19529, v_19422, vel_19421, X02_19547, X12_19548, line8_19508, pale2_19507, white2_19463, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, frost_19502, dry6_19503, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519);
 } else { (void)f2189(q2_19857, rests_19416, f3_19433, dz_19425, PX_19448, PY_19449, world_19414, land2_19430, line8_19508, airy2_19510, tone3_19512, L3_19469, c2_19412, SOFT9_19472, herd_19627, time_19427, here3_19440, dust2_19628, veh_19669, turn5_19429, white2_19463, blinkOn_19629, folk3_19623, looks_19622, RG_19426, v_19422, s2_19435, frost_19502, LEAFS2_19497, stroll2_19624, st4_19415, carX_19443, yh_19445, H0_19442, keep4_19523, big3_19516, sunX_19454, view10_19450, along3_19630, inTunnel_19529, box10_19413, right_19447, vel_19421, k_19432, bot_19446, X02_19547, X12_19548, pale2_19507, here__19467, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, across3_19588, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, lives_19619, animal_19625, headlamp_19671, near13_19556, clearOf_19563, kit__19519, WX_19470, note2_19517, gone__19428, snowy7_19501, mo_19419, need3_19477, facing_19456, w_19417);
 }
 }
return undefined;
}
// function 58302
Value w2077(const Call& c) { (void)c;   const double lit7_19995 = num(c.fn->held_()[0]);  Value v2_20058 = c[0]; 
return Value((num(v2_20058) * lit7_19995));
}
// to 58497
Value f2099(double u_20213, double v2_20214, Value X_20207, double l_20209, Value x02_20201, Box* SP_19514, double N8_20200, Box* c2_19412, Box* Y_19572, Box* i_20204) { Globals& G = *now_; 
Value x_20215 = add(X_20207, Value((l_20209 * u_20213))); Value j2_20216 = ({ const Value t35510[] = {Value(({ double t35511 = (num(x_20215) - num(x02_20201)); (t35511 / num(SP_19514->v)); })), Value(0.0), Value((N8_20200 - 1.001))}; call(G.clamp4_224, undefined, t35510, uint32_t(3)); }); double a2_20217 = std::floor(num(j2_20216));
(void)({ const Value t35512 = c2_19412->v; ({ const Value t35513[] = {x_20215, Value(({ Value t35515 = add(element(Y_19572->v, i_20204->v), Value((l_20209 * v2_20214))); Jmax(num(t35515), num(add(({ const Value t35514[] = {element(Y_19572->v, a2_20217), element(Y_19572->v, (a2_20217 + 1.0)), Value((num(j2_20216) - a2_20217))}; call(G.mix3_225, undefined, t35514, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t35512, NM(180), SITE(22934), t35513, uint32_t(2)); }); });
return undefined;
}
// function 60031
Value w2214(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21104 = c[0]; Value i_21105 = c[1]; 
return ({ const Value t38098 = c2_19412->v; const Value t38099 = element(t38098, (truthy(i_21105) ? TX(106) : TX(107))); ({ const Value t38100[] = {element(p_21104, 0.0), Value(({ Value t38101 = element(p_21104, 1.0); (num(t38101) - num(element(p_21104, 2.0))); }))}; call(t38099, t38098, t38100, uint32_t(2)); }); });
}
// side7 61199
Value f2305(Value X_21672, double e_21673, Box* c2_19412, Value box10_19413, Box* right_19447, double y_21670, Box* PX_19448, Value zt_21668, Box* PY_19449, Value world_19414, double zl_21669, Box* bot_19446, Box* carX_19443, Box* s2_19435, Box* f3_19433, Box* dz_19425, Box* yh_19445, Box* H0_19442) { 
(void)({ const Value t39875 = c2_19412->v; ({ const Value t39876[] = {((e_21673 < 0.0) ? Value((num(get(box10_19413, NM(7), SITE(25480))) - 9.0)) : add(right_19447->v, Value(9.0))), Value(y_21670)}; invoke(t39875, NM(181), SITE(25481), t39876, uint32_t(2)); }); });
(void)({ const Value t39877 = c2_19412->v; ({ const Value t39878[] = {f2318(X_21672, zt_21668, carX_19443, s2_19435, f3_19433, dz_19425), Value(y_21670)}; invoke(t39877, NM(180), SITE(25482), t39878, uint32_t(2)); }); });
(void)({ const Value t39879 = c2_19412->v; ({ const Value t39880[] = {f2318(X_21672, zt_21668, carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ const Value t39881 = world_19414; ({ const Value t39882[] = {X_21672}; invoke(t39881, NM(40), SITE(25483), t39882, uint32_t(1)); }); }), zt_21668, yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t39879, NM(180), SITE(25484), t39880, uint32_t(2)); }); });
(void)({ const Value t39883 = c2_19412->v; ({ const Value t39884[] = {f2318(X_21672, Value(zl_21669), carX_19443, s2_19435, f3_19433, dz_19425), Value(f2319(({ const Value t39885 = world_19414; ({ const Value t39886[] = {X_21672}; invoke(t39885, NM(40), SITE(25485), t39886, uint32_t(1)); }); }), Value(zl_21669), yh_19445, H0_19442, f3_19433, dz_19425))}; invoke(t39883, NM(180), SITE(25486), t39884, uint32_t(2)); }); });
(void)({ const Value t39887 = c2_19412->v; ({ const Value t39888[] = {f2318(X_21672, Value(zl_21669), carX_19443, s2_19435, f3_19433, dz_19425), add(bot_19446->v, Value(9.0))}; invoke(t39887, NM(180), SITE(25487), t39888, uint32_t(2)); }); });
(void)({ const Value t39889 = c2_19412->v; ({ const Value t39890[] = {((e_21673 < 0.0) ? Value((num(get(box10_19413, NM(7), SITE(25488))) - 9.0)) : add(right_19447->v, Value(9.0))), add(bot_19446->v, Value(9.0))}; invoke(t39889, NM(180), SITE(25489), t39890, uint32_t(2)); }); });
(void)({ const Value t39891 = c2_19412->v; invoke(t39891, NM(179), SITE(25490), nullptr, uint32_t(0)); });
return undefined;
}
// function 57227
Value w2320(const Call& c) { Globals& G = *now_; (void)c;     Value d_21844 = c[0]; 
return Value((num(d_21844) - ({ double t39938 = G.TAU34_1878; (t39938 * Jround((num(d_21844) / G.TAU34_1878))); })));
}
// airy2 57239
double f2337(Value z_21870, Value st4_19415, Box* here3_19440) { 
return (truthy(get(st4_19415, NM(1365), SITE(25526))) ? 0.0 : (1.0 - std::exp(({ double t39970 = ((-3.912) * num(z_21870)); (t39970 / num(get(here3_19440->v, NM(199), SITE(25525)))); }))));
}
Value w2337(const Call& c) { (void)c; const Value st4_19415 = c.fn->held_()[0]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2337(c[0], st4_19415, here3_19440)); }
// function 61662
Value w2455(const Call& c) { (void)c;   const Value q2_22450 = c.fn->held_()[0]; const Value st4_22362 = c.fn->held_()[1]; const double past_22401 = num(c.fn->held_()[2]); const double own9_22400 = num(c.fn->held_()[3]); const double per_22389 = num(c.fn->held_()[4]);  Value o_22451 = c[0]; 
return Value((((equal(o_22451, q2_22450) || !truthy(get(get(o_22451, NM(147), SITE(26135)), NM(126), SITE(26136)))) || (({ Value t40778 = get(st4_22362, NM(77), SITE(26137)); (num(t40778) - num(get(o_22451, NM(77), SITE(26138)))); }) > past_22401)) || !(({ Value t40779 = get(o_22451, NM(77), SITE(26139)); less(t40779, get(q2_22450, NM(77), SITE(26140)), 0); }) ? f2451(o_22451, q2_22450, own9_22400, past_22401, per_22389) : f2451(q2_22450, o_22451, own9_22400, past_22401, per_22389))));
}
// joint2 64560
Value f2495(Value name_22659, Value front6_22660, Value tow_22661, Value can5_22662) { Globals& G = *now_; 
const Value t41210 = listOf(get(front6_22660, NM(452), SITE(26423))); Value x_22663 = element(t41210, 0.0); Value t_22664 = ({ Obj* t41211 = object(5); copyInto(t41211, tow_22661); t41211->put(NM(561), Value((num(get(tow_22661, NM(561), SITE(26424))) - num(x_22663)))); t41211->put(NM(562), Value((num(get(tow_22661, NM(562), SITE(26425))) - num(x_22663)))); t41211->put(NM(4), ({ const Value t41212 = get(tow_22661, NM(4), SITE(26426)); ({ const Value t41213[] = {Value(function(w2496, "", 1, {x_22663}, 2))}; invoke(t41212, NM(16), SITE(26427), t41213, uint32_t(1)); }); })); t41211->put(NM(563), listed({Value((num(element(get(tow_22661, NM(563), SITE(26428)), 0.0)) - num(x_22663))), element(get(tow_22661, NM(563), SITE(26429)), 1.0)})); Value{t41211}; });
for (Walk t41214(G.KEYS2_2070); t41214.next();) { Value k_22667 = t41214.now();
if (equal(Value(kindOf(element(t_22664, k_22667))), TX(104))) {
(void)({ const Value t41216 = ({ const Value t41215[] = {element(t_22664, k_22667), Value((-num(x_22663)))}; call(G.slide2_2069, undefined, t41215, uint32_t(2)); }); put(t_22664, k_22667, t41216); t41216; });
}
}
(void)({ const Value t41217[] = {front6_22660}; call(G.ready5_2071, undefined, t41217, uint32_t(1)); });
(void)({ const Value t41218[] = {t_22664}; call(G.ready5_2071, undefined, t41218, uint32_t(1)); });
(void)({ const Value t41220 = G.JOINT_859; const Value t41221 = name_22659; Value t41219 = element(t41220, t41221); if (!truthy(t41219)) { t41219 = Value(function(w2497, "", 0, {front6_22660, t_22664}, 2)); put(t41220, t41221, t41219); } t41219; });
if (truthy(can5_22662)) {
(void)({ const Value t41223 = G.CAN_888; const Value t41224 = name_22659; Value t41222 = element(t41223, t41224); if (!truthy(t41222)) { t41222 = can5_22662; put(t41223, t41224, t41222); } t41222; });
}
return undefined;
}
// r 67267
Value f2643(Value n3_23661, Value sd_23649, Box* i_23655) { Globals& G = *now_; 
return ({ const Value t43321[] = {sd_23649, add(Value(1895.0), n3_23661), i_23655->v}; call(G.hash_228, undefined, t43321, uint32_t(3)); });
}
Value w2643(const Call& c) { (void)c; const Value sd_23649 = c.fn->held_()[0]; Box* i_23655 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2643(c[0], sd_23649, i_23655)); }
// tint4 72828
Value f2718(Value q2_24222, Value K_24212) { 
return ({ const Value t44536 = K_24212; ({ const Value t44537[] = {({ const Value t44538 = K_24212; ({ const Value t44539[] = {({ const Value t44540 = get(K_24212, NM(186), SITE(28438)); ({ const Value t44541[] = {({ const Value t44542 = K_24212; ({ const Value t44543[] = {q2_24222}; invoke(t44542, NM(1499), SITE(28439), t44543, uint32_t(1)); }); })}; invoke(t44540, NM(282), SITE(28440), t44541, uint32_t(1)); }); }), get(get(K_24212, NM(186), SITE(28441)), NM(78), SITE(28442)), Value(0.15)}; invoke(t44538, NM(249), SITE(28443), t44539, uint32_t(3)); }); })}; invoke(t44536, NM(248), SITE(28444), t44537, uint32_t(1)); }); });
}
Value w2718(const Call& c) { (void)c; const Value K_24212 = c.fn->held_()[0]; return Value(f2718(c[0], K_24212)); }
// eyes 73368
Value f2720(Value K_24224, Value q2_24225, Value T5_24226, double r_24227, double h4_24228) { Globals& G = *now_; 
Value see3_24229 = ({ const Value t44547 = get(K_24224, NM(186), SITE(28447)); ({ const Value t44548[] = {({ const Value t44549 = T5_24226; ({ const Value t44550[] = {Value(89.0)}; invoke(t44549, NM(152), SITE(28448), t44550, uint32_t(1)); }); }), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t44547, NM(126), SITE(28449), t44548, uint32_t(4)); }); });
if (less(see3_24229, Value(0.01), 0)) {
return undefined;
}
{ double j_24230 = 0.0;
for (; (j_24230 < 2.0); (j_24230 = (j_24230 + 1.0))) {
{
Value P15_24231 = ({ const Value t44552[] = {K_24224, ({ Value t44555 = get(q2_24225, NM(77), SITE(28450)); add(t44555, Value(((r_24227 * (num(({ const Value t44553 = T5_24226; ({ const Value t44554[] = {Value((90.0 + j_24230))}; invoke(t44553, NM(152), SITE(28451), t44554, uint32_t(1)); }); })) - 0.5)) * 2.0))); }), get(q2_24225, NM(133), SITE(28452))}; call(G.spot_2346, undefined, t44552, uint32_t(3)); });
if ((std::sin(({ double t44556 = (num(get(K_24224, NM(148), SITE(28453))) * 0.7); (t44556 + (j_24230 * 3.0)); })) > 0.9)) {
continue;
}
for (Walk t44557(listed({Value(0.0), Value(0.14)})); t44557.next();) { Value a2_24232 = t44557.now();
{
(void)({ Value t44561 = get(K_24224, NM(154), SITE(28455)); ({ const Value t44560 = ({ const Value t44558 = K_24224; ({ const Value t44559[] = {listed({Value(206.0), Value(240.0), Value(150.0)}), Value((0.75 * num(see3_24229)))}; invoke(t44558, NM(248), SITE(28454), t44559, uint32_t(2)); }); }); set(t44561, NM(25), t44560, SITE(28456)); t44560; }); });
(void)({ const Value t44562 = get(K_24224, NM(154), SITE(28457)); ({ const Value t44563[] = {({ const Value t44564 = P15_24231; ({ const Value t44565[] = {a2_24232}; invoke(t44564, NM(108), SITE(28458), t44565, uint32_t(1)); }); }), ({ const Value t44566 = P15_24231; ({ const Value t44567[] = {Value(h4_24228)}; invoke(t44566, NM(256), SITE(28459), t44567, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t44562, NM(44), SITE(28460), t44563, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 75783
Value w2810(const Call& c) { (void)c;     Value q2_24900 = c[0]; 
return Value((truthy(get(q2_24900, NM(1576), SITE(29322))) ? 1.0 : 0.0));
}
// function 86035
Value w3023(const Call& c) { (void)c;   const Value dim15_26887 = c.fn->held_()[0]; const Value c2_26886 = c.fn->held_()[1];  Value p_26890 = c[0]; Value v_26891 = c[1]; Value t50130 = c[2]; if (t50130.undef()) t50130 = Value(true); Value s2_26892 = t50130; 
(void)({ const Value t50132 = ({ const Value t50131[] = {v_26891}; call(dim15_26887, undefined, t50131, uint32_t(1)); }); set(c2_26886, NM(25), t50132, SITE(31707)); t50132; });
(void)({ const Value t50133 = c2_26886; ({ const Value t50134[] = {p_26890}; invoke(t50133, NM(176), SITE(31708), t50134, uint32_t(1)); }); });
if (truthy(s2_26892)) {
(void)({ const Value t50135 = c2_26886; ({ const Value t50136[] = {p_26890}; invoke(t50135, NM(178), SITE(31709), t50136, uint32_t(1)); }); });
}
return undefined;
}
// function 86838
Value w3074(const Call& c) { (void)c;   const double x_27361 = num(c.fn->held_()[0]);  Value __27362 = c[0]; Value e_27363 = c[1]; 
return listed({listed({Value(((x_27361 - 0.7) + (num(e_27363) * 0.35))), Value(0.1)}), listed({Value(((x_27361 - 0.7) + (num(e_27363) * 0.35))), Value(2.7)})});
}
// function 92306
Value w3236(const Call& c) { (void)c;   const Value K_28424 = c.fn->held_()[0]; const Value Q5_28425 = c.fn->held_()[1]; const Value U2_28426 = c.fn->held_()[2]; const double X_28431 = num(c.fn->held_()[3]); const Value i_28429 = c.fn->held_()[4];   
return f3242(K_28424, Q5_28425, U2_28426, Value(X_28431), i_28429);
}
// function 92312
Value w3239(const Call& c) { (void)c;   const Value K_28424 = c.fn->held_()[0]; const Value Q5_28425 = c.fn->held_()[1]; const Value U2_28426 = c.fn->held_()[2];   
return f3248(K_28424, Q5_28425, U2_28426, 58.2);
}
// litAt 92496
Value f3256(double u_28587, Value mixc17_28569, Value day17_28576) { 
return ({ const Value t54249[] = {({ const Value t54250[] = {listed({Value(92.0), Value(88.0), Value(88.0)}), listed({Value(140.0), Value(138.0), Value(140.0)}), Value(u_28587)}; call(mixc17_28569, undefined, t54250, uint32_t(3)); }), listed({Value(60.0), Value(62.0), Value(88.0)}), Value((0.55 * (1.0 - num(day17_28576))))}; call(mixc17_28569, undefined, t54249, uint32_t(3)); });
}
// function 96038
Value w3464(const Call& c) { (void)c;   const Value c2_30142 = c.fn->held_()[0];  Value p_30159 = c[0]; Value e_30160 = c[1]; 
return ({ const Value t57655 = c2_30142; const Value t57656 = element(t57655, (truthy(e_30160) ? TX(106) : TX(107))); ({ const Value t57657[] = {element(p_30159, 0.0), element(p_30159, 1.0)}; call(t57656, t57655, t57657, uint32_t(2)); }); });
}
// function 97678
Value w3534(const Call& c) { (void)c;   const Value c2_30698 = c.fn->held_()[0]; const double top3_30712 = num(c.fn->held_()[1]); const Value K_30689 = c.fn->held_()[2]; const Value mixc17_30701 = c.fn->held_()[3]; const Value tone3_30702 = c.fn->held_()[4]; const Value z_30690 = c.fn->held_()[5]; const Value L3_30699 = c.fn->held_()[6]; const double dim15_30708 = num(c.fn->held_()[7]); const Value css12_30700 = c.fn->held_()[8];  Value q2_30718 = c[0]; 
Value g_30719 = ({ const Value t58800 = c2_30698; ({ const Value t58801[] = {Value(0.0), Value(top3_30712), Value(0.0), get(K_30689, NM(642), SITE(36974))}; invoke(t58800, NM(280), SITE(36975), t58801, uint32_t(4)); }); });
Value b_30720 = ({ const Value t58802[] = {({ const Value t58803[] = {z_30690, ({ const Value t58804 = L3_30699; ({ const Value t58805[] = {q2_30718}; invoke(t58804, NM(282), SITE(36976), t58805, uint32_t(1)); }); })}; call(tone3_30702, undefined, t58803, uint32_t(2)); }), get(L3_30699, NM(78), SITE(36977)), Value(dim15_30708)}; call(mixc17_30701, undefined, t58802, uint32_t(3)); });
(void)({ const Value t58806 = g_30719; ({ const Value t58807[] = {Value(0.0), ({ const Value t58808[] = {({ const Value t58809[] = {b_30720, get(L3_30699, NM(13), SITE(36978)), Value(((0.5 * num(get(L3_30699, NM(278), SITE(36979)))) + 0.06))}; call(mixc17_30701, undefined, t58809, uint32_t(3)); })}; call(css12_30700, undefined, t58808, uint32_t(1)); })}; invoke(t58806, NM(43), SITE(36980), t58807, uint32_t(2)); }); });
(void)({ const Value t58810 = g_30719; ({ const Value t58811[] = {Value(0.7), ({ const Value t58812[] = {({ const Value t58813[] = {b_30720, get(L3_30699, NM(289), SITE(36981)), Value(((0.34 * num(get(L3_30699, NM(278), SITE(36982)))) + 0.05))}; call(mixc17_30701, undefined, t58813, uint32_t(3)); })}; call(css12_30700, undefined, t58812, uint32_t(1)); })}; invoke(t58810, NM(43), SITE(36983), t58811, uint32_t(2)); }); });
(void)({ const Value t58814 = g_30719; ({ const Value t58815[] = {Value(1.0), ({ const Value t58816[] = {({ const Value t58817[] = {b_30720, get(L3_30699, NM(289), SITE(36984)), Value(((0.5 * num(get(L3_30699, NM(278), SITE(36985)))) + 0.08))}; call(mixc17_30701, undefined, t58817, uint32_t(3)); })}; call(css12_30700, undefined, t58816, uint32_t(1)); })}; invoke(t58814, NM(43), SITE(36986), t58815, uint32_t(2)); }); });
return g_30719;
}
// function 97858
Value w3548(const Call& c) { (void)c;     Value __30849 = c[0]; Value i_30850 = c[1]; 
return Value(Jmod(num(i_30850), 2.0));
}
// function 98048
Value w3569(const Call& c) { (void)c;   const Value a2_30973 = c.fn->held_()[0]; const Value w_30974 = c.fn->held_()[1]; const double n3_30986 = num(c.fn->held_()[2]); const double g_30983 = num(c.fn->held_()[3]); const double top3_30984 = num(c.fn->held_()[4]);  Value __30995 = c[0]; Value k_30996 = c[1]; 
return listed({listed({({ Value t59507 = add(a2_30973, Value(0.1)); add(t59507, Value(((num(k_30996) * (num(w_30974) - 0.2)) / n3_30986))); }), Value(g_30983)}), listed({({ Value t59508 = add(a2_30973, Value(0.1)); add(t59508, Value(((num(k_30996) * (num(w_30974) - 0.2)) / n3_30986))); }), Value(top3_30984)})});
}
// function 98087
Value w3581(const Call& c) { (void)c;   const Value a2_31027 = c.fn->held_()[0]; const Value w_31028 = c.fn->held_()[1];  Value __31039 = c[0]; Value e_31040 = c[1]; Value l_31041 = c[2]; 
Value x_31042 = ({ Value t59612 = add(a2_31027, Value(0.8)); add(t59612, Value(({ double t59611 = ((num(w_31028) - 1.6) * num(e_31040)); (t59611 / Jmax(3.0, (double(i32((num(w_31028) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_31042, Value(4.0)}), listed({x_31042, Value(5.2)})});
}
// function 98239
Value w3593(const Call& c) { (void)c;     Value v_31112 = c[0]; 
return Value((num(v_31112) * 0.8));
}
// levelcrossing 99424
Value f3699(Value K_31893, Value i_31894, Value T5_31895) { Globals& G = *now_; 
Value P15_31896 = ({ const Value t61959[] = {K_31893, T5_31895}; call(G.at7_3266, undefined, t61959, uint32_t(2)); }); Value f3_31897 = ({ const Value t61960[] = {K_31893}; call(G.near6_2426, undefined, t61960, uint32_t(1)); }); const Value t61961 = K_31893; needObject(t61961); Value L3_31898 = get(t61961, NM(186), SITE(38391)); Value c2_31899 = get(t61961, NM(154), SITE(38392)); Value s2_31900 = get(i_31894, NM(131), SITE(38393)); Value z2_31901 = add(get(i_31894, NM(133), SITE(38394)), Value(7.0)); double m22_31902 = ({ Value t61962 = get(K_31893, NM(196), SITE(38395)); (num(t61962) / num(add(z2_31901, get(K_31893, NM(300), SITE(38396))))); }); Value Q5_31903 = ({ const Value t61963[] = {K_31893, ({ const Value t61964 = K_31893; ({ const Value t61965[] = {get(i_31894, NM(77), SITE(38397)), z2_31901}; invoke(t61964, NM(311), SITE(38398), t61965, uint32_t(2)); }); }), Value(({ Value t61966 = get(T5_31895, NM(8), SITE(38399)); (num(t61966) - ((0.4 * num(get(T5_31895, NM(250), SITE(38400)))) * 1.0)); })), Value(m22_31902), get(T5_31895, NM(48), SITE(38401))}; call(G.pen6_3150, undefined, t61963, uint32_t(5)); }); const Value t61968 = ({ const Value t61967[] = {i_31894, get(K_31893, NM(148), SITE(38402))}; call(G.gateAt_366, undefined, t61967, uint32_t(2)); }); needObject(t61968); Value t_31904 = get(t61968, NM(147), SITE(38403)); Value on13_31905 = get(t61968, NM(126), SITE(38404)); double dir_31906 = (truthy(double(i32(num(s2_31900)) & i32(1.0))) ? 1.0 : (-1.0)); double v_31907 = 17.0; double x_31908 = (((num(t_31904) - 20.0) * v_31907) * dir_31906); double low9_31909 = ({ Value t61971 = ({ const Value t61969[] = {t_31904, Value(6.0), Value(11.0)}; call(G.ease_227, undefined, t61969, uint32_t(3)); }); (num(t61971) * (1.0 - num(({ const Value t61970[] = {t_31904, Value((20.0 + (num(add(get(G.GATE2_3277, NM(58), SITE(38405)), Value(60.0))) / v_31907))), Value((23.0 + (num(add(get(G.GATE2_3277, NM(58), SITE(38406)), Value(60.0))) / v_31907)))}; call(G.ease_227, undefined, t61970, uint32_t(3)); })))); });
(void)({ const Value t61972 = P15_31896; ({ const Value t61973[] = {listed({listed({Value((-4.6)), Value(0.55)}), listed({Value(4.6), Value(0.55)}), listed({Value(7.0), Value((-2.6))}), listed({Value((-7.0)), Value((-2.6))})}), ({ const Value t61974[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; call(f3_31897, undefined, t61974, uint32_t(1)); }), Value(false)}; invoke(t61972, NM(260), SITE(38407), t61973, uint32_t(3)); }); });
(void)({ const Value t61975 = P15_31896; ({ const Value t61976[] = {listed({listed({listed({Value((-4.3)), Value(0.5)}), listed({Value((-6.6)), Value((-2.6))})}), listed({listed({Value(4.3), Value(0.5)}), listed({Value(6.6), Value((-2.6))})})}), ({ const Value t61977[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_31897, undefined, t61977, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_31896, NM(250), SITE(38408))))))}; invoke(t61975, NM(261), SITE(38409), t61976, uint32_t(3)); }); });
(void)({ const Value t61978 = P15_31896; ({ const Value t61979[] = {listed({listed({Value((-5.6)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.1))}), listed({Value((-0.2)), Value((-1.35))}), listed({Value((-5.8)), Value((-1.35))})}), ({ const Value t61980[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(f3_31897, undefined, t61980, uint32_t(1)); }), Value(false)}; invoke(t61978, NM(260), SITE(38410), t61979, uint32_t(3)); }); });
(void)({ const Value t61981 = P15_31896; ({ const Value t61982[] = {listed({listed({Value((-60.0)), Value(0.62)}), listed({Value(60.0), Value(0.62)}), listed({Value(60.0), Value((-0.16))}), listed({Value((-60.0)), Value((-0.16))})}), ({ const Value t61983[] = {listed({Value(138.0), Value(128.0), Value(114.0)})}; call(f3_31897, undefined, t61983, uint32_t(1)); }), Value(false)}; invoke(t61981, NM(260), SITE(38411), t61982, uint32_t(3)); }); });
{
Value l_31911 = Value(array());
{ double e_31912 = 0.0;
for (; (e_31912 < 150.0); (e_31912 = (e_31912 + 1.0))) {
{
double a2_31913 = ((-60.0) + (e_31912 * 0.8));
if ((std::fabs(a2_31913) > 4.8)) {
(void)({ const Value t61985 = l_31911; ({ const Value t61986[] = {listed({listed({Value(a2_31913), Value(0.5)}), listed({Value((a2_31913 - (0.04 * Jsign(a2_31913)))), Value(0.02)})})}; invoke(t61985, NM(2), SITE(38412), t61986, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t61987 = P15_31896; ({ const Value t61988[] = {l_31911, ({ const Value t61989[] = {listed({Value(102.0), Value(92.0), Value(82.0)})}; call(f3_31897, undefined, t61989, uint32_t(1)); }), Value(Jmax(0.8, (0.16 * num(get(P15_31896, NM(250), SITE(38413))))))}; invoke(t61987, NM(261), SITE(38414), t61988, uint32_t(3)); }); });
}
(void)({ const Value t61990 = P15_31896; ({ const Value t61991[] = {listed({listed({Value((-4.7)), Value(0.6)}), listed({Value(4.7), Value(0.6)}), listed({Value(5.1), Value((-0.12))}), listed({Value((-5.1)), Value((-0.12))})}), ({ const Value t61992[] = {listed({Value(112.0), Value(104.0), Value(94.0)})}; call(f3_31897, undefined, t61992, uint32_t(1)); }), Value(false)}; invoke(t61990, NM(260), SITE(38415), t61991, uint32_t(3)); }); });
(void)({ const Value t61993 = P15_31896; ({ const Value t61994[] = {listed({listed({listed({Value((-60.0)), Value(0.42)}), listed({Value(60.0), Value(0.42)})}), listed({listed({Value((-60.0)), Value(0.08)}), listed({Value(60.0), Value(0.08)})})}), ({ const Value t61995[] = {listed({Value(190.0), Value(188.0), Value(184.0)})}; call(f3_31897, undefined, t61995, uint32_t(1)); }), Value(Jmax(1.2, (0.09 * num(get(P15_31896, NM(250), SITE(38416))))))}; invoke(t61993, NM(261), SITE(38417), t61994, uint32_t(3)); }); });
if ((std::fabs(x_31908) < 160.0)) {
{ double e_31914 = 0.0;
for (; (e_31914 < 4.0); (e_31914 = (e_31914 + 1.0))) {
(void)({ double t61998 = (x_31908 - ((dir_31906 * e_31914) * 20.2)); bool t61999 = (e_31914 == 0.0); bool t62000 = (e_31914 == 3.0); f3701(K_31893, Q5_31903, t61998, dir_31906, t61999, t62000, ({ const Value t61997[] = {s2_31900, Value(4.0)}; call(G.mod2_3213, undefined, t61997, uint32_t(2)); })); });
} }
}
Value poles3_31910 = listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)});
(void)({ const Value t62001 = P15_31896; ({ const Value t62002[] = {({ Arr* t62003 = array(3); spread(t62003, ({ const Value t62004 = poles3_31910; ({ const Value t62005[] = {Value(function(w3700, "", 1, {}, 2))}; invoke(t62004, NM(16), SITE(38418), t62005, uint32_t(1)); }); })); t62003->push(listed({listed({Value((-60.0)), Value(6.2)}), listed({Value(60.0), Value(6.2)})})); t62003->push(listed({listed({Value((-60.0)), Value(5.6)}), listed({Value(60.0), Value(5.6)})})); Value{t62003}; }), ({ const Value t62006[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(f3_31897, undefined, t62006, uint32_t(1)); }), Value(1.0)}; invoke(t62001, NM(261), SITE(38419), t62002, uint32_t(3)); }); });
for (Walk t62007(listed({Value((-1.0)), Value(1.0)})); t62007.next();) { Value d_31916 = t62007.now();
{
double a2_31917 = (num(d_31916) * 5.4);
(void)({ const Value t62008 = P15_31896; ({ const Value t62009[] = {Value((a2_31917 - 0.09)), Value(0.0), Value(0.18), Value(3.6), ({ const Value t62010[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_31897, undefined, t62010, uint32_t(1)); })}; invoke(t62008, NM(107), SITE(38420), t62009, uint32_t(5)); }); });
{ double e_31924 = 0.0;
for (; (e_31924 < 4.0); (e_31924 = (e_31924 + 1.0))) {
(void)({ const Value t62012 = P15_31896; ({ const Value t62013[] = {Value((a2_31917 - 0.09)), Value((0.4 + (e_31924 * 0.9))), Value(0.18), Value(0.42), ({ const Value t62014[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_31897, undefined, t62014, uint32_t(1)); }), Value(false)}; invoke(t62012, NM(107), SITE(38421), t62013, uint32_t(6)); }); });
} }
(void)({ const Value t62015 = P15_31896; ({ const Value t62016[] = {listed({listed({listed({Value((a2_31917 - 0.8)), Value(4.4)}), listed({Value((a2_31917 + 0.8)), Value(3.4)})}), listed({listed({Value((a2_31917 - 0.8)), Value(3.4)}), listed({Value((a2_31917 + 0.8)), Value(4.4)})})}), ({ const Value t62017[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_31897, undefined, t62017, uint32_t(1)); }), Value(Jmax(1.8, (0.2 * num(get(P15_31896, NM(250), SITE(38422))))))}; invoke(t62015, NM(261), SITE(38423), t62016, uint32_t(3)); }); });
(void)({ const Value t62018 = P15_31896; ({ const Value t62019[] = {Value((a2_31917 - 0.8)), Value(2.5), Value(1.6), Value(0.5), ({ const Value t62020[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(f3_31897, undefined, t62020, uint32_t(1)); })}; invoke(t62018, NM(107), SITE(38424), t62019, uint32_t(5)); }); });
for (Walk t62021(listed({Value((-0.5)), Value(0.5)})); t62021.next();) { Value u_31925 = t62021.now();
{
Value hot3_31926 = ({ const Value t62023 = on13_31905; !truthy(t62023) ? t62023 : Value(({ double t62022 = double(i32(std::floor((num(get(K_31893, NM(148), SITE(38425))) * 1.7))) & i32(1.0)); (t62022 == (less(u_31925, Value(0.0), 1) ? 1.0 : 0.0)); })); });
(void)({ const Value t62024 = P15_31896; ({ const Value t62025[] = {add(Value(a2_31917), u_31925), Value(2.75), Value(0.18), (truthy(hot3_31926) ? ({ const Value t62026 = K_31893; ({ const Value t62027[] = {G.RED16_3143}; invoke(t62026, NM(248), SITE(38426), t62027, uint32_t(1)); }); }) : ({ const Value t62028[] = {listed({Value(92.0), Value(34.0), Value(32.0)})}; call(f3_31897, undefined, t62028, uint32_t(1)); })), Value(false)}; invoke(t62024, NM(246), SITE(38427), t62025, uint32_t(5)); }); });
if (truthy(hot3_31926)) {
(void)({ const Value t62029[] = {K_31893, ({ const Value t62030 = P15_31896; ({ const Value t62031[] = {add(Value(a2_31917), u_31925)}; invoke(t62030, NM(108), SITE(38428), t62031, uint32_t(1)); }); }), ({ const Value t62032 = P15_31896; ({ const Value t62033[] = {Value(2.75)}; invoke(t62032, NM(256), SITE(38429), t62033, uint32_t(1)); }); }), Value((2.2 * num(get(P15_31896, NM(250), SITE(38430))))), G.RED16_3143, Value(0.5)}; call(G.glow3_2430, undefined, t62029, uint32_t(6)); });
}
}
}
double an2_31918 = ((1.0 - low9_31909) * 1.45); double L__31919 = 4.8; double px3_31920 = (a2_31917 - (num(d_31916) * 0.1)); double ex_31921 = (px3_31920 - ((num(d_31916) * L__31919) * std::cos(an2_31918))); double ey_31922 = (1.0 + (L__31919 * std::sin(an2_31918)));
(void)({ const Value t62034 = P15_31896; ({ const Value t62035[] = {listed({listed({listed({Value(px3_31920), Value(1.0)}), listed({Value(ex_31921), Value(ey_31922)})})}), ({ const Value t62036[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; call(f3_31897, undefined, t62036, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_31896, NM(250), SITE(38431))))))}; invoke(t62034, NM(261), SITE(38432), t62035, uint32_t(3)); }); });
Value l_31923 = Value(array());
{ double e_31927 = 0.0;
for (; (e_31927 < 5.0); (e_31927 = (e_31927 + 1.0))) {
(void)({ const Value t62038 = l_31923; ({ const Value t62039[] = {listed({listed({({ const Value t62040[] = {Value(px3_31920), Value(ex_31921), Value(((e_31927 / 5.0) + 0.02))}; call(G.mix3_225, undefined, t62040, uint32_t(3)); }), ({ const Value t62041[] = {Value(1.0), Value(ey_31922), Value(((e_31927 / 5.0) + 0.02))}; call(G.mix3_225, undefined, t62041, uint32_t(3)); })}), listed({({ const Value t62042[] = {Value(px3_31920), Value(ex_31921), Value(((e_31927 / 5.0) + 0.11))}; call(G.mix3_225, undefined, t62042, uint32_t(3)); }), ({ const Value t62043[] = {Value(1.0), Value(ey_31922), Value(((e_31927 / 5.0) + 0.11))}; call(G.mix3_225, undefined, t62043, uint32_t(3)); })})})}; invoke(t62038, NM(2), SITE(38433), t62039, uint32_t(1)); }); });
} }
(void)({ const Value t62044 = P15_31896; ({ const Value t62045[] = {l_31923, ({ const Value t62046[] = {listed({Value(30.0), Value(30.0), Value(32.0)})}; call(f3_31897, undefined, t62046, uint32_t(1)); }), Value(Jmax(1.6, (0.12 * num(get(P15_31896, NM(250), SITE(38434))))))}; invoke(t62044, NM(261), SITE(38435), t62045, uint32_t(3)); }); });
}
}
(void)({ const Value t62047 = P15_31896; ({ const Value t62048[] = {TX(2392), Value(0.0), Value(4.9), Value(0.01), TX(2)}; invoke(t62047, NM(37), SITE(38436), t62048, uint32_t(5)); }); });
if (truthy(({ const Value t62051 = on13_31905; !truthy(t62051) ? t62051 : Value(less(({ const Value t62049 = T5_31895; ({ const Value t62050[] = {Value(6.0)}; invoke(t62049, NM(152), SITE(38437), t62050, uint32_t(1)); }); }), Value(0.8), 0)); }))) {
{
(void)({ const Value t62052[] = {K_31893, add(get(i_31894, NM(77), SITE(38438)), Value(3.0)), Value((num(get(i_31894, NM(133), SITE(38439))) - 1.0)), Value(2.0), s2_31900, Value(3.0)}; call(G.crowd_3268, undefined, t62052, uint32_t(6)); });
(void)G.goes_3270;
}
}
return undefined;
}
Value w3699(const Call& c) { (void)c;  return Value(f3699(c[0], c[1], c[2])); }
// rims 103963
Value f3805(Value sc_32795, Value out10_32796, Value S03_32797, Value S110_32798, Value bri_32799) { Globals& G = *now_; 
Value w_32800 = get(sc_32795, NM(4), SITE(39360)); Value land2_32801 = get(sc_32795, NM(78), SITE(39361)); Value id_32802 = get(get(w_32800, NM(78), SITE(39362)), NM(49), SITE(39363)); bool dry6_32803 = (equal(id_32802, TX(34)) && !truthy(get(sc_32795, NM(340), SITE(39364)))); Value green4_32804 = element(made(SHAPE(599), {TX(92), TX(92)}), id_32802);
if ((!truthy(green4_32804) && !dry6_32803)) {
return undefined;
}
for (Walk t63833(bri_32799); t63833.next();) { Value b_32805 = t63833.now();
{
if (truthy(({ const Value t63836 = ({ const Value t63835 = ({ const Value t63834 = get(b_32805, NM(388), SITE(39365)); truthy(t63834) ? t63834 : Value(less(get(b_32805, NM(469), SITE(39366)), Value((dry6_32803 ? 6.0 : 14.0)), 0)); }); truthy(t63835) ? t63835 : Value(less(S110_32798, Value((num(get(b_32805, NM(77), SITE(39367))) - 130.0)), 0)); }); truthy(t63836) ? t63836 : Value(less(S03_32797, add(get(b_32805, NM(75), SITE(39368)), Value(130.0)), 1)); }))) {
continue;
}
double mid5_32806 = (num(({ Value t63837 = get(b_32805, NM(77), SITE(39369)); add(t63837, get(b_32805, NM(75), SITE(39370))); })) / 2.0);
for (Walk t63838(listed({Value((-1.0)), Value(1.0)})); t63838.next();) { Value side7_32807 = t63838.now();
for (Walk t63839(listed({Value((-1.0)), Value(1.0)})); t63839.next();) { Value bank7_32808 = t63839.now();
{
double key7_32809 = double(i32(num(({ Value t63840 = add(Value((num(get(b_32805, NM(77), SITE(39371))) * 4.0)), side7_32807); add(t63840, Value((num(bank7_32808) * 2.0))); }))) | i32(0.0));
{ Box* i_32810 = box(Value(0.0)); double D10_32811 = 6.0;
for (bool t63842 = false;; t63842 = true) { if (t63842) { i_32810 = box(i_32810->v); (i_32810->v = Value((num(i_32810->v) + 1.0)));
(void)(D10_32811 = ({ double t63841 = D10_32811; (t63841 + (1.9 + (D10_32811 * 0.03))); }));
 } if (!(D10_32811 < 190.0)) break;
{
Value q2_32813 = ({ Value t63844 = f3806(0.0, key7_32809, i_32810); add(t63844, Value((0.35 * num(({ const Value t63843[] = {Value(key7_32809), Value(1841.0), Value((D10_32811 / 11.0))}; call(G.noise_229, undefined, t63843, uint32_t(3)); }))))); });
if (less(q2_32813, Value((dry6_32803 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_32814 = ({ double t63845 = (less(side7_32807, Value(0.0), 0) ? 36.0 : 49.0); (t63845 + D10_32811); }); Value c2_32815 = add(Value(mid5_32806), ({ const Value t63846 = land2_32801; ({ const Value t63847[] = {b_32805, Value(z_32814), side7_32807}; invoke(t63846, NM(669), SITE(39372), t63847, uint32_t(3)); }); })); double want_32816 = (0.3 + (1.4 * num(f3806(1.0, key7_32809, i_32810))));
Value X02_32817 = add(c2_32815, Value((num(bank7_32808) * (((num(get(b_32805, NM(58), SITE(39373))) * 0.5) + (z_32814 * 0.06)) + 60.0)))); Value X12_32818 = c2_32815;
if ((({ double t63849 = ({ Value t63848 = X02_32817; Jmax(num(t63848), num(X12_32818)); }); (t63849 < (num(S03_32797) - 15.0)); }) || ({ double t63851 = ({ Value t63850 = X02_32817; Jmin(num(t63850), num(X12_32818)); }); less(Value(t63851), add(S110_32798, Value(15.0)), 1); }))) {
continue;
}
{ double e_32827 = 0.0;
for (; (e_32827 < 10.0); (e_32827 = (e_32827 + 1.0))) {
{
double m3_32828 = (num(({ Value t63853 = X02_32817; add(t63853, X12_32818); })) / 2.0);
if (less(({ const Value t63854 = land2_32801; ({ const Value t63855[] = {Value(m3_32828), Value(z_32814), side7_32807}; invoke(t63854, NM(321), SITE(39374), t63855, uint32_t(3)); }); }), Value(want_32816), 0)) {
(void)(X02_32817 = Value(m3_32828));
} else {
(void)(X12_32818 = Value(m3_32828));
}
}
} }
double X_32819 = (num(({ Value t63856 = X02_32817; add(t63856, X12_32818); })) / 2.0);
{ double e_32829 = 0.0;
for (; (e_32829 < 9.0); (e_32829 = (e_32829 + 1.0))) {
{
Value p2_32830 = ({ const Value t63858 = sc_32795; ({ const Value t63859[] = {Value(X_32819), out10_32796}; invoke(t63858, NM(188), SITE(39375), t63859, uint32_t(2)); }); }); Value o2_32831 = ({ Value t63860 = (less(side7_32807, Value(0.0), 0) ? get(p2_32830, NM(1688), SITE(39376)) : get(p2_32830, NM(1689), SITE(39377))); add(t63860, Value(D10_32811)); }); double u_32832 = ({ double t63861 = X_32819; (t63861 + (num(bank7_32808) * 3.0)); });
if ((std::fabs(({ Value t63868 = ({ const Value t63862 = sc_32795; ({ const Value t63863[] = {({ const Value t63864 = sc_32795; ({ const Value t63865[] = {Value(u_32832), out10_32796}; invoke(t63864, NM(188), SITE(39378), t63865, uint32_t(2)); }); }), side7_32807, o2_32831, Value(u_32832)}; invoke(t63862, NM(1194), SITE(39379), t63863, uint32_t(4)); }); }); (num(t63868) - num(({ const Value t63866 = sc_32795; ({ const Value t63867[] = {p2_32830, side7_32807, o2_32831, Value(X_32819)}; invoke(t63866, NM(1194), SITE(39380), t63867, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_32819 = ({ double t63869 = X_32819; (t63869 + (num(bank7_32808) * 1.5)); }));
}
} }
if (((less(Value(X_32819), S03_32797, 0) || less(Value(X_32819), S110_32798, 3)) || ((({ double t63870 = X_32819; (t63870 > (num(get(b_32805, NM(77), SITE(39381))) - 3.0)); }) && ({ double t63871 = X_32819; less(Value(t63871), add(get(b_32805, NM(75), SITE(39382)), Value(3.0)), 0); })) && (D10_32811 < 9.0)))) {
continue;
}
Value p_32820 = ({ const Value t63872 = sc_32795; ({ const Value t63873[] = {Value(X_32819), out10_32796}; invoke(t63872, NM(188), SITE(39383), t63873, uint32_t(2)); }); }); Value o_32821 = ({ Value t63874 = (less(side7_32807, Value(0.0), 0) ? get(p_32820, NM(1688), SITE(39384)) : get(p_32820, NM(1689), SITE(39385))); add(t63874, Value(D10_32811)); }); Value h4_32822 = ({ const Value t63875 = sc_32795; ({ const Value t63876[] = {p_32820, side7_32807, o_32821, Value(X_32819)}; invoke(t63875, NM(1194), SITE(39386), t63876, uint32_t(4)); }); });
if (!equal(({ const Value t63877 = sc_32795; ({ const Value t63878[] = {Value(X_32819), Value(z_32814), h4_32822}; invoke(t63877, NM(1497), SITE(39387), t63878, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_32823 = ({ const Value t63879[] = {Value(((num(({ const Value t63880 = sc_32795; ({ const Value t63881[] = {({ const Value t63882 = sc_32795; ({ const Value t63883[] = {Value((X_32819 + 3.0)), out10_32796}; invoke(t63882, NM(188), SITE(39388), t63883, uint32_t(2)); }); }), side7_32807, o_32821, Value((X_32819 + 3.0))}; invoke(t63880, NM(1194), SITE(39389), t63881, uint32_t(4)); }); })) - num(h4_32822)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_224, undefined, t63879, uint32_t(3)); }); Value hd_32824 = ({ const Value t63884[] = {Value(((num(({ const Value t63885 = sc_32795; ({ const Value t63886[] = {p_32820, side7_32807, add(o_32821, Value(3.0)), Value(X_32819)}; invoke(t63885, NM(1194), SITE(39390), t63886, uint32_t(4)); }); })) - num(h4_32822)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_224, undefined, t63884, uint32_t(3)); }); bool stone3_32825 = (dry6_32803 || less(q2_32813, Value(0.34), 0));
{ Box* m3_32833 = box(Value(0.0)); double M7_32834 = (1.0 + double(i32((num(f3806(2.0, key7_32809, i_32810)) * 2.6)) | i32(0.0)));
for (bool t63887 = false;; t63887 = true) { if (t63887) { m3_32833 = box(m3_32833->v); (m3_32833->v = Value((num(m3_32833->v) + 1.0)));
 } if (!less(m3_32833->v, Value(M7_32834), 0)) break;
(void)({ double t63892 = X_32819; double t63893 = (stone3_32825 ? ({ double t63890 = (dry6_32803 ? (0.5 + ({ double t63888 = (1.1 * num(f3806(3.0, key7_32809, i_32810))); (t63888 * num(f3806(3.0, key7_32809, i_32810))); })) : (0.7 + ({ double t63889 = (2.0 * num(f3806(3.0, key7_32809, i_32810))); (t63889 * num(f3806(3.0, key7_32809, i_32810))); }))); (t63890 * (truthy(m3_32833->v) ? 0.6 : 1.0)); }) : ({ double t63891 = (0.8 + (1.1 * num(f3806(4.0, key7_32809, i_32810)))); (t63891 * (truthy(m3_32833->v) ? 0.7 : 1.0)); })); Value t63894 = Value(function(w3807, "", 1, {Value(key7_32809), Value(reinterpret_cast<uint64_t>(m3_32833), 0), Value(reinterpret_cast<uint64_t>(i_32810), 0)}, 2)); f3797(sc_32795, out10_32796, p_32820, side7_32807, o_32821, t63892, z_32814, h4_32822, hx7_32823, hd_32824, t63893, (stone3_32825 ? null : green4_32804), t63894, num(m3_32833->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// soft9 104488
double f3882(Value A3_33483, Value i_33484, Value j_33485, Value N8_33405) { 
Value q2_33486 = element(A3_33483, i_33484); double v_33487 = ({ double t65039 = (0.5 * num(element(q2_33486, j_33485))); (t65039 + (0.25 * num(({ Value t65038 = element(q2_33486, (num(j_33485) - 1.0)); add(t65038, element(q2_33486, add(j_33485, Value(1.0)))); })))); });
if ((!truthy(i_33484) || equal(i_33484, Value((num(N8_33405) - 1.0))))) {
return v_33487;
}
Value a2_33488 = element(A3_33483, (num(i_33484) - 1.0)); Value b_33489 = element(A3_33483, add(i_33484, Value(1.0)));
return ({ double t65044 = ((0.5 * v_33487) + (0.0625 * num(({ Value t65042 = ({ Value t65041 = ({ Value t65040 = element(a2_33488, (num(j_33485) - 1.0)); add(t65040, element(a2_33488, add(j_33485, Value(1.0)))); }); add(t65041, element(b_33489, (num(j_33485) - 1.0))); }); add(t65042, element(b_33489, add(j_33485, Value(1.0)))); })))); (t65044 + (0.125 * num(({ Value t65043 = element(a2_33488, j_33485); add(t65043, element(b_33489, j_33485)); })))); });
}
// function 104610
Value w3917(const Call& c) { (void)c;   const Value A3_33592 = c.fn->held_()[0];  Value e_33603 = c[0]; 
return ({ const Value t65247 = get(get(e_33603, NM(1016), SITE(40405)), NM(298), SITE(40406)); !truthy(t65247) ? t65247 : Value(({ Value t65246 = get(get(get(e_33603, NM(1016), SITE(40407)), NM(298), SITE(40408)), NM(49), SITE(40409)); equal(t65246, ({ Value t65244; t65244 = ({ const Value t65245 = A3_33592; if (t65245.none()) goto L65243; get(t65245, NM(49), SITE(40410)); }); L65243: t65244; })); })); });
}
// grass3 104699
Value f3957(Value u_33733, Value sc_33687, Value d_33692, Value c2_33691) { Globals& G = *now_; 
return ({ const Value t65494 = sc_33687; ({ const Value t65495[] = {({ const Value t65496[] = {({ const Value t65497[] = {get(get(d_33692, NM(1016), SITE(40673)), NM(154), SITE(40674)), get(get(d_33692, NM(1016), SITE(40675)), NM(576), SITE(40676))}; call(G.dim3_3450, undefined, t65497, uint32_t(2)); }), ({ const Value t65498[] = {get(get(c2_33691, NM(1016), SITE(40677)), NM(154), SITE(40678)), get(get(c2_33691, NM(1016), SITE(40679)), NM(576), SITE(40680))}; call(G.dim3_3450, undefined, t65498, uint32_t(2)); }), u_33733}; call(G.mixc6_3449, undefined, t65496, uint32_t(3)); })}; invoke(t65494, NM(296), SITE(40681), t65495, uint32_t(1)); }); });
}
// function 105162
Value w3982(const Call& c) { (void)c;   const Value W9_33958 = c.fn->held_()[0];  const Value t65791 = listOf(c[0]); Value x_33963 = element(t65791, 0.0); Value o_33964 = element(t65791, 1.0); 
return ({ const Value t65792 = W9_33958; ({ const Value t65793[] = {x_33963, o_33964}; invoke(t65792, NM(197), SITE(40847), t65793, uint32_t(2)); }); });
}
// run9 105209
Value f3989(double x02_34016, double x12_34017, Value m3_34012, Value tar5_34007, Value i_34006, Value up6_34011, Value L3_34005, Value a2_34010, double H6_34013, Value c2_34014) { Globals& G = *now_; 
double N8_34018 = Jmax(1.0, Jround(((x12_34017 - x02_34016) / 13.0)));
{ double n3_34019 = 0.0;
for (; (n3_34019 < N8_34018); (n3_34019 = (n3_34019 + 1.0))) {
{
Value p_34020 = ({ const Value t65840[] = {Value(x02_34016), Value(x12_34017), Value((n3_34019 / N8_34018))}; call(G.mix3_225, undefined, t65840, uint32_t(3)); }); Value q2_34021 = ({ const Value t65841[] = {Value(x02_34016), Value(x12_34017), Value(((n3_34019 + 1.0) / N8_34018))}; call(G.mix3_225, undefined, t65841, uint32_t(3)); }); Value s2_34022 = add(m3_34012, p_34020); Value t_34023 = add(m3_34012, q2_34021); Value o_34024 = add(({ const Value t65842[] = {i_34006, s2_34022}; call(tar5_34007, undefined, t65842, uint32_t(2)); }), Value(2.05)); Value r_34025 = add(({ const Value t65843[] = {i_34006, t_34023}; call(tar5_34007, undefined, t65843, uint32_t(2)); }), Value(2.05)); double k_34026 = (truthy(double(i32(n3_34019) & i32(1.0))) ? 1.0 : 0.965); double f3_34027 = (({ Value t65846 = ({ const Value t65844[] = {s2_34022, add(o_34024, Value(0.2))}; call(up6_34011, undefined, t65844, uint32_t(2)); }); Jmin(Jmin(num(t65846), num(({ const Value t65845[] = {t_34023, add(r_34025, Value(0.2))}; call(up6_34011, undefined, t65845, uint32_t(2)); }))), 0.0); }) - 0.3);
(void)({ const Value t65847 = L3_34005; ({ const Value t65848[] = {({ const Value t65849[] = {s2_34022, o_34024, Value((-0.02))}; call(a2_34010, undefined, t65849, uint32_t(3)); }), ({ const Value t65850[] = {t_34023, r_34025, Value((-0.02))}; call(a2_34010, undefined, t65850, uint32_t(3)); }), ({ const Value t65851[] = {t_34023, r_34025, Value(H6_34013)}; call(a2_34010, undefined, t65851, uint32_t(3)); }), ({ const Value t65852[] = {s2_34022, o_34024, Value(H6_34013)}; call(a2_34010, undefined, t65852, uint32_t(3)); }), ({ const Value t65853[] = {c2_34014, Value((0.9 * k_34026))}; call(G.dim4_3477, undefined, t65853, uint32_t(2)); }), Value(3.0)}; invoke(t65847, NM(1650), SITE(40900), t65848, uint32_t(6)); }); });
(void)({ const Value t65854 = L3_34005; ({ const Value t65855[] = {({ const Value t65856[] = {t_34023, add(r_34025, Value(0.18)), Value(f3_34027)}; call(a2_34010, undefined, t65856, uint32_t(3)); }), ({ const Value t65857[] = {s2_34022, add(o_34024, Value(0.18)), Value(f3_34027)}; call(a2_34010, undefined, t65857, uint32_t(3)); }), ({ const Value t65858[] = {s2_34022, add(o_34024, Value(0.18)), Value(H6_34013)}; call(a2_34010, undefined, t65858, uint32_t(3)); }), ({ const Value t65859[] = {t_34023, add(r_34025, Value(0.18)), Value(H6_34013)}; call(a2_34010, undefined, t65859, uint32_t(3)); }), ({ const Value t65860[] = {c2_34014, Value((0.8 * k_34026))}; call(G.dim4_3477, undefined, t65860, uint32_t(2)); }), Value(3.0)}; invoke(t65854, NM(1650), SITE(40901), t65855, uint32_t(6)); }); });
(void)({ const Value t65861 = L3_34005; ({ const Value t65862[] = {({ const Value t65863[] = {s2_34022, Value((num(o_34024) - 0.04)), Value(H6_34013)}; call(a2_34010, undefined, t65863, uint32_t(3)); }), ({ const Value t65864[] = {t_34023, Value((num(r_34025) - 0.04)), Value(H6_34013)}; call(a2_34010, undefined, t65864, uint32_t(3)); }), ({ const Value t65865[] = {t_34023, add(r_34025, Value(0.22)), Value(H6_34013)}; call(a2_34010, undefined, t65865, uint32_t(3)); }), ({ const Value t65866[] = {s2_34022, add(o_34024, Value(0.22)), Value(H6_34013)}; call(a2_34010, undefined, t65866, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(158.0)}), Value(3.0)}; invoke(t65861, NM(1650), SITE(40902), t65862, uint32_t(6)); }); });
if (!truthy(n3_34019)) {
(void)({ const Value t65867 = L3_34005; ({ const Value t65868[] = {({ const Value t65869[] = {s2_34022, o_34024, Value(f3_34027)}; call(a2_34010, undefined, t65869, uint32_t(3)); }), ({ const Value t65870[] = {s2_34022, add(o_34024, Value(0.18)), Value(f3_34027)}; call(a2_34010, undefined, t65870, uint32_t(3)); }), ({ const Value t65871[] = {s2_34022, add(o_34024, Value(0.18)), Value(H6_34013)}; call(a2_34010, undefined, t65871, uint32_t(3)); }), ({ const Value t65872[] = {s2_34022, o_34024, Value(H6_34013)}; call(a2_34010, undefined, t65872, uint32_t(3)); }), c2_34014, Value(3.0)}; invoke(t65867, NM(1650), SITE(40903), t65868, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 105345
Value w3991(const Call& c) { (void)c;     Value a2_34048 = c[0]; Value b2_34049 = c[1]; 
return Value(({ Value t65968 = element(a2_34048, 0.0); (num(t65968) - num(element(b2_34049, 0.0))); }));
}
// function 106061
Value w4039(const Call& c) { (void)c;     Value p_34404 = c[0]; Value q2_34405 = c[1]; 
return Value((num(p_34404) - num(q2_34405)));
}
// function 108745
Value w4125(const Call& c) { (void)c;   const Value L3_34904 = c.fn->held_()[0]; const Value R4_34905 = c.fn->held_()[1]; const Value out10_34903 = c.fn->held_()[2];  Value i_35102 = c[0]; Value X_35103 = c[1]; Value h4_35104 = c[2]; 
(void)f4096(X_35103, 0.74, 0.035, out10_34903, L3_34904, R4_34905);
for (Walk t67555(({ const Value t67558 = listed({listed({L3_34904, Value((-1.85))}), listed({Value((-1.85)), R4_34905})}); invoke(t67558, NM(51), SITE(41638), nullptr, uint32_t(0)); })); t67555.next();) { const Value t67556 = listOf(t67555.now()); Value j_35105 = element(t67556, 0.0); const Value t67557 = listOf(element(t67556, 1.0)); Value o0_35106 = element(t67557, 0.0); Value o1_35107 = element(t67557, 1.0);
{
double v_35108 = (0.965 + (0.07 * num(({ const Value t67559[] = {j_35105}; call(h4_35104, undefined, t67559, uint32_t(1)); }))));
(void)({ const Value t67560 = out10_34903; ({ const Value t67561[] = {made(SHAPE(615), {listed({listed({X_35103, o0_35106}), listed({add(X_35103, Value(8.0)), o0_35106}), listed({add(X_35103, Value(8.0)), o1_35107}), listed({X_35103, o1_35107})}), listed({Value(v_35108), Value(v_35108), Value(v_35108)})})}; invoke(t67560, NM(2), SITE(41639), t67561, uint32_t(1)); }); });
if (less(({ const Value t67562[] = {j_35105, Value(1.0)}; call(h4_35104, undefined, t67562, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t67567 = add(X_35103, Value((6.0 * num(({ const Value t67563[] = {j_35105, Value(2.0)}; call(h4_35104, undefined, t67563, uint32_t(2)); }))))); Value t67568 = add(o0_35106, Value((3.6 * num(({ const Value t67564[] = {j_35105, Value(3.0)}; call(h4_35104, undefined, t67564, uint32_t(2)); }))))); double t67569 = (0.5 + (1.4 * num(({ const Value t67565[] = {j_35105, Value(4.0)}; call(h4_35104, undefined, t67565, uint32_t(2)); })))); double t67570 = (0.3 + (0.8 * num(({ const Value t67566[] = {j_35105, Value(5.0)}; call(h4_35104, undefined, t67566, uint32_t(2)); })))); f4093(t67567, t67568, t67569, t67570, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_34903); });
}
}
}
return undefined;
}
// function 111164
Value w4214(const Call& c) { (void)c;   const Value r_35888 = c.fn->held_()[0];  Value q2_35902 = c[0]; 
return Value(((((((!equal(q2_35902, r_35888) && ({ Value t68995 = get(q2_35902, NM(237), SITE(42533)); less(t68995, get(r_35888, NM(237), SITE(42534)), 1); })) && ({ Value t68996 = get(q2_35902, NM(238), SITE(42535)); less(t68996, get(r_35888, NM(238), SITE(42536)), 0); })) && ({ Value t68997 = get(q2_35902, NM(239), SITE(42537)); less(t68997, add(get(r_35888, NM(239), SITE(42538)), Value(0.3)), 1); })) && ({ Value t68998 = get(q2_35902, NM(240), SITE(42539)); less(t68998, get(r_35888, NM(240), SITE(42540)), 0); })) && less(get(q2_35902, NM(4), SITE(42541)), Value(3.0), 0)) && less(get(q2_35902, NM(197), SITE(42542)), Value(0.5), 1)));
}
// function 111259
Value w4223(const Call& c) { (void)c;     Value a2_35935 = c[0]; Value b_35936 = c[1]; 
return Value(({ double t69036 = ({ Value t69034 = get(a2_35935, NM(4), SITE(42623)); (num(t69034) * num(get(a2_35935, NM(197), SITE(42624)))); }); (t69036 - ({ Value t69035 = get(b_35936, NM(4), SITE(42625)); (num(t69035) * num(get(b_35936, NM(197), SITE(42626)))); })); }));
}
// function 111466
Value w4239(const Call& c) { (void)c;     Value s2_36018 = c[0]; 
return Value(((equal(get(s2_36018, NM(1767), SITE(42970)), TX(65)) || equal(get(s2_36018, NM(1767), SITE(42971)), TX(1829))) || equal(get(s2_36018, NM(1767), SITE(42972)), TX(2153))));
}
// function 111835
Value w4307(const Call& c) { (void)c;     Value v_36372 = c[0]; 
return element(v_36372, 1.0);
}
// edge5 111861
double f4314(Value x_36416, bool hi_36417, Value t_36408) { Globals& G = *now_; 
double y_36418 = (hi_36417 ? (-1000000000.0) : 1000000000.0);
for (Walk t69839(get(t_36408, NM(236), SITE(43358))); t69839.next();) { Value q2_36419 = t69839.now();
if (less(({ const Value t69840[] = {Value((num(element(q2_36419, 0.0)) - num(x_36416)))}; call(G.abs10_3691, undefined, t69840, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_36418 = (hi_36417 ? ({ double t69841 = y_36418; Jmax(t69841, num(element(q2_36419, 1.0))); }) : ({ double t69842 = y_36418; Jmin(t69842, num(element(q2_36419, 1.0))); })));
}
}
return y_36418;
}
// e 112030
double f4344(Value z_36567, Value card4_36530, double k_36536, double q2_36542) { 
return Jround((((num(z_36567) - num(get(card4_36530, NM(237), SITE(43641)))) * k_36536) / q2_36542));
}
// w 113133
Value f4429(double a2_37130, double b_37131, double y02_37132, double y12_37133, Value c2_37134, double z_37135, Value K_37124, Value X_37125, Value e_37127) { if (missing(z_37135)) z_37135 = 0.0; 
return ({ const Value t71069 = K_37124; ({ const Value t71070[] = {add(X_37125, Value(a2_37130)), add(X_37125, Value(b_37131)), Value(y02_37132), Value(y12_37133), Value((num(e_37127) - z_37135)), c2_37134}; invoke(t71069, NM(356), SITE(44342), t71070, uint32_t(6)); }); });
}
// box10 113377
Value f4443(double a2_37210, double b_37211, double d_37212, double f3_37213, Value col_37214, Value tone3_37178, Value c2_37173, Value x_37174, double e_37208, Value y_37175, Value m3_37176, Value line8_37179) { 
(void)({ const Value t71257 = ({ const Value t71256[] = {col_37214}; call(tone3_37178, undefined, t71256, uint32_t(1)); }); set(c2_37173, NM(25), t71257, SITE(44491)); t71257; });
(void)({ const Value t71258 = c2_37173; invoke(t71258, NM(174), SITE(44492), nullptr, uint32_t(0)); });
(void)({ const Value t71259 = c2_37173; ({ const Value t71260[] = {add(x_37174, Value((a2_37210 * e_37208))), Value((num(y_37175) - (d_37212 * num(m3_37176))))}; invoke(t71259, NM(181), SITE(44493), t71260, uint32_t(2)); }); });
(void)({ const Value t71261 = c2_37173; ({ const Value t71262[] = {add(x_37174, Value((b_37211 * e_37208))), Value((num(y_37175) - (d_37212 * num(m3_37176))))}; invoke(t71261, NM(180), SITE(44494), t71262, uint32_t(2)); }); });
(void)({ const Value t71263 = c2_37173; ({ const Value t71264[] = {add(x_37174, Value((b_37211 * e_37208))), Value((num(y_37175) - (f3_37213 * num(m3_37176))))}; invoke(t71263, NM(180), SITE(44495), t71264, uint32_t(2)); }); });
(void)({ const Value t71265 = c2_37173; ({ const Value t71266[] = {add(x_37174, Value((a2_37210 * e_37208))), Value((num(y_37175) - (f3_37213 * num(m3_37176))))}; invoke(t71265, NM(180), SITE(44496), t71266, uint32_t(2)); }); });
(void)({ const Value t71267 = c2_37173; invoke(t71267, NM(179), SITE(44497), nullptr, uint32_t(0)); });
(void)({ const Value t71268 = c2_37173; invoke(t71268, NM(176), SITE(44498), nullptr, uint32_t(0)); });
(void)({ const Value t71269 = line8_37179; set(c2_37173, NM(173), t71269, SITE(44499)); t71269; });
(void)({ const double t71270 = 0.8; set(c2_37173, NM(177), Value(t71270), SITE(44500)); t71270; });
(void)({ const Value t71271 = c2_37173; invoke(t71271, NM(178), SITE(44501), nullptr, uint32_t(0)); });
return undefined;
}
// wires 113469
Value w4455(const Call& c) { (void)c;      
return null;
}
// paint 113846
Value w4501(const Call& c) { (void)c;   const Value q2_37574 = c.fn->held_()[0]; const Value K_37567 = c.fn->held_()[1]; const Value X_37577 = c.fn->held_()[2]; const Value A3_37565 = c.fn->held_()[3]; const Value tone3_37572 = c.fn->held_()[4]; const Value line8_37571 = c.fn->held_()[5]; const Value st4_37566 = c.fn->held_()[6];   
double z_37580 = (30.0 - num(get(q2_37574, NM(137), SITE(44808))));
(void)({ Value t71934 = get(K_37567, NM(154), SITE(44809)); Value t71935 = ({ const Value t71926 = K_37567; ({ const Value t71927[] = {X_37577, Value(z_37580)}; invoke(t71926, NM(311), SITE(44810), t71927, uint32_t(2)); }); }); Value t71936 = ({ const Value t71928 = K_37567; ({ const Value t71929[] = {({ const Value t71930 = get(A3_37565, NM(4), SITE(44811)); ({ const Value t71931[] = {X_37577}; invoke(t71930, NM(40), SITE(44812), t71931, uint32_t(1)); }); }), Value(z_37580)}; invoke(t71928, NM(312), SITE(44813), t71929, uint32_t(2)); }); }); double t71937 = ({ Value t71933 = get(K_37567, NM(196), SITE(44814)); (num(t71933) / num(add(Value(z_37580), ({ const Value t71932 = get(K_37567, NM(300), SITE(44815)); truthy(t71932) ? t71932 : Value(0.0); })))); }); f4438(t71934, t71935, t71936, Value(t71937), q2_37574, tone3_37572, line8_37571, get(st4_37566, NM(148), SITE(44816))); });
return undefined;
}
// wetland 114369
Value f4579(Value sc_38059, Value L3_38060, Value P15_38061, Value at15_38062, Value out10_38063, Value fine_38064, Value free4_38065) { Globals& G = *now_; 
Value w_38066 = get(sc_38059, NM(4), SITE(45343)); Value sd_38067 = get(w_38066, NM(131), SITE(45344)); Value S03_38068 = get(out10_38063, NM(77), SITE(45345)); Value S110_38069 = add(S03_38068, get(out10_38063, NM(58), SITE(45346)));

for (Keys t72690(G.STRIP3_3844); t72690.next();) { Value k_38116 = t72690.now();
if (f4587(k_38116, S03_38068, S110_38069, w_38066)) {
{
const Value t72691 = listOf(element(G.STRIP3_3844, k_38116)); Value z0_38117 = element(t72691, 0.0); Value z1_38118 = element(t72691, 1.0); Value near13_38119 = element(t72691, 2.0); Value far7_38120 = element(t72691, 3.0);
{ double i_38126 = 0.0;
for (; ({ double t72693 = (i_38126 + 1.0); less(Value(t72693), lengthOf(P15_38061, SITE(45347)), 0); }); (i_38126 = (i_38126 + 1.0))) {
{
Value a2_38127 = element(P15_38061, i_38126); Value b_38128 = element(P15_38061, (i_38126 + 1.0));
if (truthy(({ const Value t72695 = ({ const bool t72694 = (less(f4585(get(a2_38127, NM(77), SITE(45348)), k_38116, w_38066), Value(0.6), 0) || less(f4585(get(b_38128, NM(77), SITE(45349)), k_38116, w_38066), Value(0.6), 0)); t72694 ? Value(t72694) : get(a2_38127, NM(1700), SITE(45350)); }); truthy(t72695) ? t72695 : get(b_38128, NM(1700), SITE(45351)); }))) {
continue;
}
Value m3_38129 = ({ const Value t72696[] = {z0_38117, z1_38118, Value(0.55)}; call(G.mix3_225, undefined, t72696, uint32_t(3)); }); Value mid5_38131 = ({ const Value t72697 = near13_38119; ({ const Value t72698[] = {Value(function(w4593, "", 2, {far7_38120}, 2))}; invoke(t72697, NM(16), SITE(45352), t72698, uint32_t(1)); }); });
(void)({ const Value t72699 = L3_38060; ({ const Value t72700[] = {f4592(a2_38127, z0_38117, at15_38062, sc_38059), f4592(b_38128, z0_38117, at15_38062, sc_38059), f4592(b_38128, m3_38129, at15_38062, sc_38059), f4592(a2_38127, m3_38129, at15_38062, sc_38059), near13_38119, Value(1.0), f4591(a2_38127, z0_38117, S03_38068), f4591(b_38128, z0_38117, S03_38068), f4591(b_38128, m3_38129, S03_38068), f4591(a2_38127, m3_38129, S03_38068), mid5_38131}; invoke(t72699, NM(1650), SITE(45353), t72700, uint32_t(11)); }); });
(void)({ const Value t72701 = L3_38060; ({ const Value t72702[] = {f4592(a2_38127, m3_38129, at15_38062, sc_38059), f4592(b_38128, m3_38129, at15_38062, sc_38059), f4592(b_38128, z1_38118, at15_38062, sc_38059), f4592(a2_38127, z1_38118, at15_38062, sc_38059), mid5_38131, Value(1.0), f4591(a2_38127, m3_38129, S03_38068), f4591(b_38128, m3_38129, S03_38068), f4591(b_38128, z1_38118, S03_38068), f4591(a2_38127, z1_38118, S03_38068), far7_38120}; invoke(t72701, NM(1650), SITE(45354), t72702, uint32_t(11)); }); });
}
} }
}
}
}

Value weed_38074 = ({ const Value t72703 = sc_38059; ({ const Value t72704[] = {listed({Value(104.0), Value(118.0), Value(74.0)})}; invoke(t72703, NM(296), SITE(45355), t72704, uint32_t(1)); }); });
if (truthy(fine_38064)) {
{
for (Keys t72705(G.POOLS2_3845); t72705.next();) { Value k_38165 = t72705.now();
if (f4587(k_38165, S03_38068, S110_38069, w_38066)) {
for (Walk t72706(listed({Value((-1.0)), Value(1.0)})); t72706.next();) { Value side7_38166 = t72706.now();
for (Keys t72707(element(G.POOLS2_3845, k_38165)); t72707.next();) { Value key7_38167 = t72707.now();
{
double z_38168 = num(key7_38167); Value G17_38169 = element(element(G.POOLS2_3845, k_38165), z_38168); Value n3_38170 = ({ const Value t72708[] = {Value(z_38168)}; call(G.rowOf2_3403, undefined, t72708, uint32_t(1)); }); bool swamp2_38171 = equal(k_38165, TX(2102));
{ double i_38172 = (std::floor((num(S03_38068) / num(G17_38169))) - 1.0);
for (; less(Value((i_38172 * num(G17_38169))), S110_38069, 0); (i_38172 = (i_38172 + 1.0))) {
{
double j_38173 = ({ double t72710 = i_38172; (t72710 + (less(side7_38166, Value(0.0), 1) ? G.OTHER3_3847 : 0.0)); });
if (less(f4598(0.0, sd_38067, swamp2_38171, n3_38170, j_38173), Value((swamp2_38171 ? 0.84 : 0.5)), 1)) {
continue;
}
double X_38175 = (num(({ double t72711 = i_38172; add(Value(t72711), f4598(1.0, sd_38067, swamp2_38171, n3_38170, j_38173)); })) * num(G17_38169));
if ((((less(Value(X_38175), S03_38068, 0) || less(Value(X_38175), S110_38069, 3)) || less(f4585(Value(X_38175), k_38165, w_38066), Value((swamp2_38171 ? 0.5 : 0.8)), 0)) || !truthy(({ const Value t72712[] = {Value(X_38175), Value(30.0)}; call(free4_38065, undefined, t72712, uint32_t(2)); })))) {
continue;
}
double wide4_38176 = (num(G17_38169) * (swamp2_38171 ? (0.4 + (0.4 * num(f4598(2.0, sd_38067, swamp2_38171, n3_38170, j_38173)))) : (0.22 + (0.3 * num(f4598(2.0, sd_38067, swamp2_38171, n3_38170, j_38173)))))); double v_38177 = (z_38168 * (swamp2_38171 ? (0.97 - (0.14 * num(f4598(3.0, sd_38067, swamp2_38171, n3_38170, j_38173)))) : (0.9 - (0.1 * num(f4598(3.0, sd_38067, swamp2_38171, n3_38170, j_38173)))))); Value s2_38178 = f4588(X_38175, Value(v_38177), side7_38166, sc_38059, out10_38063);
if ((({ double t72714 = std::fabs(num(({ const Value t72713[] = {get(s2_38178, NM(236), SITE(45356)), Value((num(side7_38166) * num(get(s2_38178, NM(137), SITE(45357)))))}; call(G.bow2_3389, undefined, t72713, uint32_t(2)); }))); (t72714 < (num(get(s2_38178, NM(137), SITE(45358))) * 0.7)); }) || less(get(s2_38178, NM(197), SITE(45359)), Value(1.5), 0))) {
continue;
}
(void)f4594(X_38175, v_38177, side7_38166, wide4_38176, Jmin((z_38168 * 0.085), (wide4_38176 * 0.7)), (swamp2_38171 ? listed({Value(50.0), Value(54.0), Value(44.0)}) : listed({Value(96.0), Value(118.0), Value(118.0)})), weed_38074, L3_38060, sc_38059, out10_38063);
}
} }
}
}
}
}
}
}
}
if (f4587(TX(2088), S03_38068, S110_38069, w_38066)) {
for (Walk t72715(listed({Value((-1.0)), Value(1.0)})); t72715.next();) { Value side7_38180 = t72715.now();
for (Keys t72716(G.DOME2_3846); t72716.next();) { Value key7_38181 = t72716.now();
{
double z_38182 = num(key7_38181); Value G17_38183 = element(G.DOME2_3846, z_38182); Value n3_38184 = ({ const Value t72717[] = {Value(z_38182)}; call(G.rowOf2_3403, undefined, t72717, uint32_t(1)); });
{ double i_38185 = (std::floor((num(S03_38068) / num(G17_38183))) - 1.0);
for (; less(Value((i_38185 * num(G17_38183))), S110_38069, 0); (i_38185 = (i_38185 + 1.0))) {
{
double j_38186 = ({ double t72719 = i_38185; (t72719 + (less(side7_38180, Value(0.0), 1) ? G.OTHER3_3847 : 0.0)); });
if (less(f4599(0.0, sd_38067, n3_38184, j_38186), Value(0.52), 1)) {
continue;
}
double X_38188 = (num(({ double t72720 = i_38185; add(Value(t72720), f4599(1.0, sd_38067, n3_38184, j_38186)); })) * num(G17_38183));
if (((less(Value(X_38188), S03_38068, 0) || less(Value(X_38188), S110_38069, 3)) || less(f4585(Value(X_38188), TX(2088), w_38066), Value(0.5), 0))) {
continue;
}
Value s2_38189 = f4588(X_38188, Value(z_38182), side7_38180, sc_38059, out10_38063);
if (({ double t72722 = std::fabs(num(({ const Value t72721[] = {get(s2_38189, NM(236), SITE(45360)), Value((num(side7_38180) * num(get(s2_38189, NM(137), SITE(45361)))))}; call(G.bow2_3389, undefined, t72721, uint32_t(2)); }))); (t72722 < (num(get(s2_38189, NM(137), SITE(45362))) * 0.7)); })) {
continue;
}
(void)({ double t72723 = (num(G17_38183) * (0.16 + (0.26 * num(f4599(2.0, sd_38067, n3_38184, j_38186))))); double t72724 = ((z_38182 > 1000.0) ? 17.0 : (9.0 + (6.0 * num(f4599(3.0, sd_38067, n3_38184, j_38186))))); f4580(X_38188, z_38182, side7_38180, t72723, t72724, add(Value((j_38186 * 7.0)), n3_38184), sc_38059, L3_38060, out10_38063); });
}
} }
}
}
}
}
if (truthy(({ const Value t72725 = fine_38064; !truthy(t72725) ? t72725 : Value(f4587(TX(2105), S03_38068, S110_38069, w_38066)); }))) {
for (Walk t72726(listed({Value((-1.0)), Value(1.0)})); t72726.next();) { Value side7_38191 = t72726.now();
for (Walk t72727(listed({Value(68.0), Value(150.0)})); t72727.next();) { Value z_38192 = t72727.now();
{
Value n3_38193 = ({ const Value t72728[] = {z_38192}; call(G.rowOf2_3403, undefined, t72728, uint32_t(1)); }); double D10_38194 = 5.0;
{ double X_38198 = (std::ceil((num(S03_38068) / D10_38194)) * D10_38194);
for (; less(Value(X_38198), S110_38069, 0); (void)(X_38198 = (X_38198 + D10_38194))) {
{
double q2_38199 = f4600(X_38198, side7_38191, sd_38067, n3_38193, free4_38065, sc_38059, z_38192, w_38066);
if (!truthy(q2_38199)) {
continue;
}
Value col_38200 = ({ const Value t72730 = sc_38059; ({ const Value t72731[] = {((q2_38199 == 1.0) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)})), Value(0.2)}; invoke(t72730, NM(296), SITE(45363), t72731, uint32_t(2)); }); }); Value a2_38201 = f4588(X_38198, z_38192, side7_38191, sc_38059, out10_38063); Value post2_38202 = ({ Obj* t72732 = object(2); copyInto(t72732, get(a2_38201, NM(236), SITE(45364))); t72732->put(NM(215), get(a2_38201, NM(197), SITE(45365))); Value{t72732}; });
(void)({ const Value t72733 = sc_38059; ({ const Value t72734[] = {L3_38060, post2_38202, at15_38062, Value((num(side7_38191) * num(get(a2_38201, NM(137), SITE(45366))))), Value(0.16), Value(1.5), Value(0.16), col_38200}; invoke(t72733, NM(913), SITE(45367), t72734, uint32_t(8)); }); });
if (!(f4600((X_38198 + D10_38194), side7_38191, sd_38067, n3_38193, free4_38065, sc_38059, z_38192, w_38066) == q2_38199)) {
continue;
}
Value b_38203 = f4588((X_38198 + D10_38194), z_38192, side7_38191, sc_38059, out10_38063);
for (Walk t72735((less(z_38192, Value(100.0), 1) ? listed({Value(0.62), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t72735.next();) { Value h4_38204 = t72735.now();
(void)({ const Value t72736 = L3_38060; ({ const Value t72737[] = {({ const Value t72738 = a2_38201; ({ const Value t72739[] = {Value((num(add(get(a2_38201, NM(197), SITE(45368)), h4_38204)) - 0.08))}; invoke(t72738, NM(231), SITE(45369), t72739, uint32_t(1)); }); }), ({ const Value t72740 = b_38203; ({ const Value t72741[] = {Value((num(add(get(b_38203, NM(197), SITE(45370)), h4_38204)) - 0.08))}; invoke(t72740, NM(231), SITE(45371), t72741, uint32_t(1)); }); }), ({ const Value t72742 = b_38203; ({ const Value t72743[] = {add(add(get(b_38203, NM(197), SITE(45372)), h4_38204), Value(0.08))}; invoke(t72742, NM(231), SITE(45373), t72743, uint32_t(1)); }); }), ({ const Value t72744 = a2_38201; ({ const Value t72745[] = {add(add(get(a2_38201, NM(197), SITE(45374)), h4_38204), Value(0.08))}; invoke(t72744, NM(231), SITE(45375), t72745, uint32_t(1)); }); }), ({ const Value t72746 = col_38200; ({ const Value t72747[] = {Value(function(w4601, "", 1, {}, 2))}; invoke(t72746, NM(16), SITE(45376), t72747, uint32_t(1)); }); }), Value(3.0)}; invoke(t72736, NM(1650), SITE(45377), t72737, uint32_t(6)); }); });
}
}
} }
}
}
}
}
return undefined;
}
// X 117674
double f4687(Value v_38672, double x_38664, double tw_38607, double kE_38609) { 
return ((x_38664 + (tw_38607 / 2.0)) + (num(v_38672) * kE_38609));
}
// moonPools 136702
Value f4944(Value w_40081, double a2_40082, Value b_40083) { Globals& G = *now_; 
Value out10_40084 = Value(array()); Value T5_40085 = ({ const Value t76251 = get(({ const Value t76247 = w_40081; ({ const Value t76248[] = {Value((a2_40082 + 40.0))}; invoke(t76247, NM(112), SITE(47152), t76248, uint32_t(1)); }); }), NM(900), SITE(47153)); truthy(t76251) ? t76251 : get(({ const Value t76249 = w_40081; ({ const Value t76250[] = {b_40083}; invoke(t76249, NM(112), SITE(47154), t76250, uint32_t(1)); }); }), NM(900), SITE(47155)); }); Value C6_40086 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_40087 = ({ const Value t76254 = ({ const Value t76252 = w_40081; ({ const Value t76253[] = {Value((a2_40082 - 300.0)), add(b_40083, Value(300.0))}; invoke(t76252, NM(74), SITE(47156), t76253, uint32_t(2)); }); }); ({ const Value t76255[] = {Value(function(w4945, "", 1, {}, 2))}; invoke(t76254, NM(52), SITE(47157), t76255, uint32_t(1)); }); });
for (Walk t76256(({ Arr* t76258 = array(2); spread(t76258, ({ const Value t76261 = ({ const Value t76259 = (truthy(T5_40085) ? get(T5_40085, NM(76), SITE(47158)) : Value(array())); ({ const Value t76260[] = {Value(function(w4946, "", 1, {}, 2))}; invoke(t76259, NM(52), SITE(47159), t76260, uint32_t(1)); }); }); ({ const Value t76262[] = {Value(function(w4947, "", 1, {}, 2))}; invoke(t76261, NM(16), SITE(47160), t76262, uint32_t(1)); }); })); spread(t76258, ({ const Value t76264 = ({ const Value t76263[] = {w_40081, Value(a2_40082), b_40083}; call(G.domesNear_2870, undefined, t76263, uint32_t(3)); }); ({ const Value t76265[] = {Value(function(w4948, "", 1, {}, 2))}; invoke(t76264, NM(16), SITE(47161), t76265, uint32_t(1)); }); })); Value{t76258}; })); t76256.next();) { const Value t76257 = listOf(t76256.now()); Value x_40092 = element(t76257, 0.0); Value y_40093 = element(t76257, 1.0);
{ Box* i_40094 = box(Value(std::ceil((Jmax(a2_40082, num(x_40092)) / 11.0))));
for (bool t76266 = false;; t76266 = true) { if (t76266) { i_40094 = box(i_40094->v); (i_40094->v = Value((num(i_40094->v) + 1.0)));
 } if (!((num(i_40094->v) * 11.0) < Jmin(num(b_40083), num(y_40093)))) break;
{
double X_40095 = (num(i_40094->v) * 11.0);
if (truthy(lengthOf(({ const Value t76267[] = {w_40081, Value((X_40095 - 12.0)), Value((X_40095 + 12.0))}; call(G.locksNear_2843, undefined, t76267, uint32_t(3)); }), SITE(47162)))) {
continue;
}
Value S37_40096 = ({ const Value t76268 = w_40081; ({ const Value t76269[] = {Value(X_40095)}; invoke(t76268, NM(141), SITE(47163), t76269, uint32_t(1)); }); }); double near13_40097 = (30.0 - num(({ const Value t76270[] = {S37_40096}; call(G.nearOf_242, undefined, t76270, uint32_t(1)); })));
for (Walk t76271(listed({Value((-1.0)), Value(1.0)})); t76271.next();) { Value side7_40098 = t76271.now();
{

if (truthy(({ const bool t76275 = less(f4949(0.0, w_40081, side7_40098, i_40094), Value(0.7), 1); t76275 ? Value(t76275) : ({ const bool t76274 = less(side7_40098, Value(0.0), 1); !t76274 ? Value(t76274) : ({ const Value t76272 = stops2_40087; ({ const Value t76273[] = {Value(function(w4950, "", 1, {Value(X_40095)}, 2))}; invoke(t76272, NM(55), SITE(47164), t76273, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t76276 = out10_40084; ({ const Value t76277[] = {made(SHAPE(9), {Value((X_40095 + (6.0 * (num(f4949(1.0, w_40081, side7_40098, i_40094)) - 0.5)))), Value((less(side7_40098, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4949(2.0, w_40081, side7_40098, i_40094))))) : ((near13_40097 + 12.5) + (3.0 * num(f4949(2.0, w_40081, side7_40098, i_40094)))))), Value((6.0 + (5.0 * num(f4949(3.0, w_40081, side7_40098, i_40094))))), Value((5.0 + (2.5 * num(f4949(4.0, w_40081, side7_40098, i_40094))))), element(C6_40086, double(i32((num(f4949(5.0, w_40081, side7_40098, i_40094)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4949(6.0, w_40081, side7_40098, i_40094)))))})}; invoke(t76276, NM(2), SITE(47165), t76277, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_40094->v), 2.0) == 0.0)) {
(void)({ const Value t76278 = out10_40084; ({ const Value t76279[] = {made(SHAPE(9), {Value(X_40095), Value(((near13_40097 - 6.0) / 2.0)), Value(25.0), Value(((near13_40097 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t76278, NM(2), SITE(47166), t76279, uint32_t(1)); }); });
}
}
} }
}
return out10_40084;
}
// wide4 147080
Value f5056(double cx_40966, double cy_40967, double rx_40968, double ry_40969, Value list5_40970, Value x_40949) { 
(void)({ const Value t78076 = x_40949; invoke(t78076, NM(31), SITE(48399), nullptr, uint32_t(0)); });
(void)({ const Value t78077 = x_40949; ({ const Value t78078[] = {Value(cx_40966), Value(cy_40967)}; invoke(t78077, NM(195), SITE(48400), t78078, uint32_t(2)); }); });
(void)({ const Value t78079 = x_40949; ({ const Value t78080[] = {Value(1.0), Value((ry_40969 / rx_40968))}; invoke(t78079, NM(170), SITE(48401), t78080, uint32_t(2)); }); });
Value g2_40971 = ({ const Value t78081 = x_40949; ({ const Value t78082[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_40968)}; invoke(t78081, NM(42), SITE(48402), t78082, uint32_t(6)); }); });
for (Walk t78083(list5_40970); t78083.next();) { const Value t78084 = listOf(t78083.now()); Value t_40972 = element(t78084, 0.0); Value c3_40973 = element(t78084, 1.0);
(void)({ const Value t78085 = g2_40971; ({ const Value t78086[] = {t_40972, c3_40973}; invoke(t78085, NM(43), SITE(48403), t78086, uint32_t(2)); }); });
}
(void)({ const Value t78087 = g2_40971; set(x_40949, NM(25), t78087, SITE(48404)); t78087; });
(void)({ const Value t78088 = x_40949; ({ const Value t78089[] = {Value((-rx_40968)), Value((-rx_40968)), Value((2.0 * rx_40968)), Value((2.0 * rx_40968))}; invoke(t78088, NM(44), SITE(48405), t78089, uint32_t(4)); }); });
(void)({ const Value t78090 = x_40949; invoke(t78090, NM(38), SITE(48406), nullptr, uint32_t(0)); });
return undefined;
}
// function 157113
Value w5136(const Call& c) { Globals& G = *now_; (void)c;     Value k2_41427 = c[0]; 
return get(element(G.KITS_94, k2_41427), NM(64), SITE(49089));
}
// function 157126
Value w5138(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_41432 = c.fn->held_()[0];  Value k_41438 = c[0]; 
return Value(({ Value t78961 = get(element(G.KITS_94, k_41438), NM(6), SITE(49142)); equal(t78961, get(c2_41432, NM(135), SITE(49143))); }));
}
// function 157135
Value w5141(const Call& c) { (void)c;   const Value s2_41428 = c.fn->held_()[0];  Value k_41447 = c[0]; 
return Value((!truthy(element(f5161(s2_41428), k_41447)) && f5162(s2_41428, k_41447)));
}
// prace 158939
Value w5316(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41975 = c.fn->held_()[0]; const Value car3_41970 = c.fn->held_()[1]; const Value q2_41974 = c.fn->held_()[2];   
return glue({({ const Value t80385[] = {({ const Value t80386[] = {r_41975}; call(G.he_5013, undefined, t80386, uint32_t(1)); })}; call(G.cap3_5015, undefined, t80385, uint32_t(1)); }), TX(3119), ({ const Value t80387[] = {get(car3_41970, NM(135), SITE(50437))}; call(G.ride5_4967, undefined, t80387, uint32_t(1)); }), TX(3120), ({ const Value t80388[] = {r_41975}; call(G.his_5014, undefined, t80388, uint32_t(1)); }), TX(3121), ({ const Value t80389[] = {r_41975}; call(G.he_5013, undefined, t80389, uint32_t(1)); }), TX(3122), ({ const Value t80390[] = {get(get(q2_41974, NM(251), SITE(50438)), NM(2130), SITE(50439))}; call(G.money_4941, undefined, t80390, uint32_t(1)); }), TX(3123)});
}
// pjob 158939
Value w5318(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41974 = c.fn->held_()[0];   
return (equal(get(get(q2_41974, NM(371), SITE(50455)), NM(158), SITE(50456)), TX(2570)) ? glue({get(get(q2_41974, NM(371), SITE(50442)), NM(936), SITE(50443)), TX(3127), ({ const Value t80392[] = {get(get(q2_41974, NM(371), SITE(50444)), NM(135), SITE(50445))}; call(G.a_4970, undefined, t80392, uint32_t(1)); }), TX(3128), ({ const Value t80393[] = {get(get(q2_41974, NM(371), SITE(50446)), NM(888), SITE(50447))}; call(G.money_4941, undefined, t80393, uint32_t(1)); }), TX(3129)}) : glue({get(({ Value t80394 = G.RIVALS_5005; element(t80394, get(get(q2_41974, NM(371), SITE(50448)), NM(1808), SITE(50449))); }), NM(140), SITE(50450)), TX(3130), get(get(q2_41974, NM(371), SITE(50451)), NM(110), SITE(50452)), TX(3131), ({ const Value t80395[] = {get(get(q2_41974, NM(371), SITE(50453)), NM(888), SITE(50454))}; call(G.money_4941, undefined, t80395, uint32_t(1)); }), TX(2846)}));
}
// function 159140
Value w5347(const Call& c) { Globals& G = *now_; (void)c;     Value x_42083 = c[0]; Value y_42084 = c[1]; 
return Value(({ Value t80797 = get(element(G.CARS4_4952, x_42083), NM(2079), SITE(50815)); (num(t80797) - num(get(element(G.CARS4_4952, y_42084), NM(2079), SITE(50816)))); }));
}
// function 160956
Value w5440(const Call& c) { (void)c;     Value x_42461 = c[0]; 
return ({ const Value t82401 = regex(TX(3545), ""); ({ const Value t82402[] = {x_42461}; invoke(t82401, NM(225), SITE(52483), t82402, uint32_t(1)); }); });
}
// function 161967
Value w5521(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_42662 = c.fn->held_()[0]; const double x02_42666 = num(c.fn->held_()[1]); const double W9_42664 = num(c.fn->held_()[2]); const double S37_42663 = num(c.fn->held_()[3]); const double y02_42667 = num(c.fn->held_()[4]); const double H6_42665 = num(c.fn->held_()[5]); const Value i_42659 = c.fn->held_()[6]; const Value coat3_42660 = c.fn->held_()[7]; const Value m3_42657 = c.fn->held_()[8];  Value p2_42672 = c[0]; 
double mid5_42673 = (num(({ Value t83170 = get(A3_42662, NM(563), SITE(53212)); add(t83170, get(A3_42662, NM(561), SITE(53213))); })) / 2.0); double at15_42674 = ((x02_42666 + (W9_42664 / 2.0)) - (mid5_42673 * S37_42663)); double g_42675 = (y02_42667 + 0.052);
if (equal(m3_42657, Value(0.0))) {
{
(void)f5522(TX(3732), TX(3733), p2_42672, x02_42666, y02_42667, W9_42664, H6_42665);
(void)({ const Value t83171 = p2_42672; ({ const Value t83172[] = {glue({TX(1694), Value(x02_42666), TX(220), Value((y02_42667 + 0.15)), TX(3734), Value((y02_42667 + 0.21)), TX(3735), Value((y02_42667 + 0.17)), TX(3736), Value((y02_42667 + 0.23)), TX(3737), Value((y02_42667 + 0.18)), TX(3738), Value((y02_42667 + 0.22)), TX(1673), Value(y02_42667), TX(1938), Value(x02_42666), TX(3739)}), TX(3740), Value(0.0)}; invoke(t83171, NM(232), SITE(53214), t83172, uint32_t(3)); }); });
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
(void)({ const Value t83173 = p2_42672; ({ const Value t83174[] = {glue({TX(1694), Value(x02_42666), TX(220), Value(y02_42667), TX(1673), Value((g_42675 + ((num(get(A3_42662, NM(40), SITE(53215))) * S37_42663) * 0.23))), TX(3741), Value((g_42675 + ((num(get(A3_42662, NM(40), SITE(53216))) * S37_42663) * 0.33))), TX(3742), Value((g_42675 + ((num(get(A3_42662, NM(40), SITE(53217))) * S37_42663) * 0.24))), TX(3743), Value((g_42675 + ((num(get(A3_42662, NM(40), SITE(53218))) * S37_42663) * 0.33))), TX(3744), Value((g_42675 + ((num(get(A3_42662, NM(40), SITE(53219))) * S37_42663) * 0.25))), TX(1673), Value(y02_42667), TX(3739)}), TX(3745), Value(0.0)}; invoke(t83173, NM(232), SITE(53220), t83174, uint32_t(3)); }); });
{ double n4_42688 = 0.0;
for (; (n4_42688 < 26.0); (n4_42688 = (n4_42688 + 1.0))) {
(void)({ const Value t83176 = p2_42672; ({ const Value t83177[] = {Value((x02_42666 + ((Jmod((n4_42688 * 73.0), 100.0) / 100.0) * W9_42664))), Value((y02_42667 + ((Jmod((n4_42688 * 41.0), 97.0) / 97.0) * H6_42665))), Value(0.003), TX(288), Value(0.0)}; invoke(t83176, NM(137), SITE(53221), t83177, uint32_t(5)); }); });
} }
}
}
if (equal(m3_42657, Value(1.0))) {
{
(void)f5522(TX(3746), TX(3747), p2_42672, x02_42666, y02_42667, W9_42664, H6_42665);
(void)f5523(TX(3748), MISSING, p2_42672, x02_42666, y02_42667, W9_42664);
for (Walk t83178(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t83178.next();) { Value a3_42692 = t83178.now();
(void)({ const Value t83179 = p2_42672; ({ const Value t83180[] = {listed({listed({a3_42692, Value(g_42675)}), listed({a3_42692, Value((g_42675 + 0.13))}), listed({Value((num(a3_42692) - 0.02)), Value((g_42675 + 0.17))}), listed({a3_42692, Value((g_42675 + 0.12))}), listed({add(a3_42692, Value(0.02)), Value((g_42675 + 0.18))})}), TX(3749), Value(0.005)}; invoke(t83179, NM(198), SITE(53222), t83180, uint32_t(3)); }); });
}
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
const Value t83181 = listOf(f5525(Value(1.75), 1.525, at15_42674, S37_42663, g_42675)); Value a2_42689 = element(t83181, 0.0); Value b_42690 = element(t83181, 1.0); const Value t83182 = listOf(f5525(Value(0.35), 1.5, at15_42674, S37_42663, g_42675)); Value c2_42691 = element(t83182, 0.0);
(void)({ const Value t83183 = p2_42672; ({ const Value t83184[] = {c2_42691, Value((num(b_42690) - 0.002)), Value((num(a2_42689) - num(c2_42691))), Value(0.02), TX(3750), Value(0.0)}; invoke(t83183, NM(152), SITE(53223), t83184, uint32_t(6)); }); });
(void)({ const Value t83185 = p2_42672; ({ const Value t83186[] = {c2_42691, add(b_42690, Value(0.002)), Value(0.009), TX(3751)}; invoke(t83185, NM(137), SITE(53224), t83186, uint32_t(4)); }); });
(void)({ const Value t83187 = p2_42672; ({ const Value t83188[] = {c2_42691, add(b_42690, Value(0.002)), Value(0.004), TX(1687)}; invoke(t83187, NM(137), SITE(53225), t83188, uint32_t(4)); }); });
{ double n4_42693 = 0.0;
for (; (n4_42693 < 14.0); (n4_42693 = (n4_42693 + 1.0))) {
(void)({ const Value t83190 = p2_42672; ({ const Value t83191[] = {listed({listed({Value((x02_42666 + (n4_42693 * 0.028))), Value(((y02_42667 + 0.25) - (Jmod(n4_42693, 3.0) * 0.02)))}), listed({Value(((x02_42666 + (n4_42693 * 0.028)) - 0.006)), Value(((y02_42667 + 0.235) - (Jmod(n4_42693, 3.0) * 0.02)))})}), TX(3752), Value(0.002)}; invoke(t83190, NM(198), SITE(53226), t83191, uint32_t(3)); }); });
} }
}
}
if (equal(m3_42657, Value(2.0))) {
{
(void)f5522(TX(3753), TX(3754), p2_42672, x02_42666, y02_42667, W9_42664, H6_42665);
(void)f5523(TX(3755), MISSING, p2_42672, x02_42666, y02_42667, W9_42664);
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
const Value t83192 = listOf(f5525(add(get(A3_42662, NM(563), SITE(53227)), Value(0.02)), 0.96, at15_42674, S37_42663, g_42675)); Value a2_42694 = element(t83192, 0.0); Value b_42695 = element(t83192, 1.0);
(void)({ const Value t83193 = p2_42672; ({ const Value t83194[] = {listed({listed({a2_42694, b_42695}), listed({Value((num(a2_42694) - 0.036)), add(b_42695, Value(0.012))}), listed({Value((num(a2_42694) - 0.038)), add(b_42695, Value(0.02))}), listed({a2_42694, add(b_42695, Value(0.01))})}), TX(1682)}; invoke(t83193, NM(236), SITE(53228), t83194, uint32_t(2)); }); });
(void)({ const Value t83195 = p2_42672; ({ const Value t83196[] = {Value((num(a2_42694) - 0.003)), Value((num(b_42695) - 0.034)), Value(0.013), Value(0.034), TX(3756), Value(0.0)}; invoke(t83195, NM(152), SITE(53229), t83196, uint32_t(6)); }); });
(void)({ const Value t83197 = p2_42672; ({ const Value t83198[] = {add(a2_42694, Value(0.003)), Value((num(b_42695) - 0.018)), Value(0.008), TX(1682)}; invoke(t83197, NM(137), SITE(53230), t83198, uint32_t(4)); }); });
}
}
if (equal(m3_42657, Value(3.0))) {
{
(void)f5522(TX(3757), TX(3758), p2_42672, x02_42666, y02_42667, W9_42664, H6_42665);
(void)f5523(TX(3759), MISSING, p2_42672, x02_42666, y02_42667, W9_42664);
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
{ double n4_42696 = 0.0;
for (; (n4_42696 < 46.0); (n4_42696 = (n4_42696 + 1.0))) {
{
double a2_42697 = (x02_42666 + ((Jmod((n4_42696 * 61.0), 100.0) / 100.0) * W9_42664)); double b_42698 = (y02_42667 + ((Jmod((n4_42696 * 37.0), 89.0) / 89.0) * H6_42665));
(void)({ const Value t83200 = p2_42672; ({ const Value t83201[] = {listed({listed({Value(a2_42697), Value(b_42698)}), listed({Value((a2_42697 - 0.006)), Value((b_42698 - 0.022))})}), TX(3760), Value(0.0018)}; invoke(t83200, NM(198), SITE(53231), t83201, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_42657, Value(4.0))) {
{
(void)f5522(TX(3761), TX(3762), p2_42672, x02_42666, y02_42667, W9_42664, H6_42665);
(void)f5523(TX(3763), MISSING, p2_42672, x02_42666, y02_42667, W9_42664);
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
const Value t83202 = listOf(f5525(Value(2.02), 0.0, at15_42674, S37_42663, g_42675)); Value a2_42699 = element(t83202, 0.0); const Value t83203 = listOf(f5525(Value((num(get(A3_42662, NM(561), SITE(53232))) - 0.25)), 0.42, at15_42674, S37_42663, g_42675)); Value n4_42700 = element(t83203, 0.0); Value z_42701 = element(t83203, 1.0); Value x_42702 = get(p2_42672, NM(7), SITE(53233));
(void)({ const Value t83204 = x_42702; invoke(t83204, NM(31), SITE(53234), nullptr, uint32_t(0)); });
(void)({ const Value t83205 = x_42702; invoke(t83205, NM(174), SITE(53235), nullptr, uint32_t(0)); });
(void)({ const Value t83206 = x_42702; ({ const Value t83207[] = {Value(x02_42666), Value(y02_42667), Value((num(a2_42699) - x02_42666)), Value(H6_42665)}; invoke(t83206, NM(229), SITE(53236), t83207, uint32_t(4)); }); });
(void)({ const Value t83208 = x_42702; invoke(t83208, NM(305), SITE(53237), nullptr, uint32_t(0)); });
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
(void)({ const Value t83209 = x_42702; invoke(t83209, NM(38), SITE(53238), nullptr, uint32_t(0)); });
const Value t83212 = listOf(f5525(get(({ const Value t83210 = get(A3_42662, NM(610), SITE(53239)); ({ const Value t83211[] = {Value((-1.0))}; invoke(t83210, NM(53), SITE(53240), t83211, uint32_t(1)); }); }), NM(7), SITE(53241)), 0.32, at15_42674, S37_42663, g_42675)); Value f3_42703 = element(t83212, 0.0); Value q2_42704 = element(t83212, 1.0);
(void)({ const Value t83213 = p2_42672; ({ const Value t83214[] = {a2_42699, Value((num(q2_42704) - 0.004)), Value((num(n4_42700) - num(a2_42699))), Value(0.014), TX(1686), Value(0.0)}; invoke(t83213, NM(152), SITE(53242), t83214, uint32_t(6)); }); });
(void)({ const Value t83215 = p2_42672; ({ const Value t83216[] = {element(f5525(Value(2.2), 0.0, at15_42674, S37_42663, g_42675), 0.0), add(q2_42704, Value(0.01)), Value(function(w5527, "", 1, {}, 2))}; invoke(t83215, NM(447), SITE(53243), t83216, uint32_t(3)); }); });
(void)({ const Value t83217 = p2_42672; ({ const Value t83218[] = {f3_42703, q2_42704, Value(function(w5528, "", 1, {i_42659, A3_42662, Value(S37_42663), coat3_42660}, 2))}; invoke(t83217, NM(447), SITE(53244), t83218, uint32_t(3)); }); });
(void)({ const Value t83219 = x_42702; invoke(t83219, NM(31), SITE(53245), nullptr, uint32_t(0)); });
(void)({ const Value t83220 = x_42702; ({ const Value t83221[] = {n4_42700, z_42701}; invoke(t83220, NM(195), SITE(53246), t83221, uint32_t(2)); }); });
(void)({ const Value t83222 = x_42702; ({ const Value t83223[] = {Value((-0.92))}; invoke(t83222, NM(583), SITE(53247), t83223, uint32_t(1)); }); });
(void)({ const Value t83224 = x_42702; ({ const Value t83225[] = {Value((-num(n4_42700))), Value((-num(z_42701)))}; invoke(t83224, NM(195), SITE(53248), t83225, uint32_t(2)); }); });
(void)({ const Value t83226 = x_42702; invoke(t83226, NM(174), SITE(53249), nullptr, uint32_t(0)); });
(void)({ const Value t83227 = x_42702; ({ const Value t83228[] = {a2_42699, Value((g_42675 + (0.2 * S37_42663))), Value(0.3), Value((1.1 * S37_42663))}; invoke(t83227, NM(229), SITE(53250), t83228, uint32_t(4)); }); });
(void)({ const Value t83229 = x_42702; invoke(t83229, NM(305), SITE(53251), nullptr, uint32_t(0)); });
(void)f5524(made(SHAPE(828), {({ const Value t83230 = get(A3_42662, NM(610), SITE(53252)); ({ const Value t83231[] = {Value(function(w5529, "", 2, {}, 2))}; invoke(t83230, NM(16), SITE(53253), t83231, uint32_t(1)); }); })}), p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
(void)({ const Value t83232 = x_42702; invoke(t83232, NM(38), SITE(53254), nullptr, uint32_t(0)); });
}
}
if (equal(m3_42657, Value(5.0))) {
{
(void)({ const Value t83233 = p2_42672; ({ const Value t83234[] = {Value(x02_42666), Value(y02_42667), Value(W9_42664), Value(H6_42665), TX(3764), Value(0.0)}; invoke(t83233, NM(152), SITE(53255), t83234, uint32_t(6)); }); });
(void)({ const Value t83235 = p2_42672; ({ const Value t83236[] = {Value((x02_42666 + (W9_42664 / 2.0))), Value((g_42675 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t83235, NM(329), SITE(53256), t83236, uint32_t(6)); }); });
(void)f5523(TX(3765), 0.055, p2_42672, x02_42666, y02_42667, W9_42664);
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
double k_42709 = (S37_42663 * 0.33);
(void)({ const Value t83237 = p2_42672; ({ const Value t83238[] = {i_42659, Value(((x02_42666 + 0.05) - (num(get(A3_42662, NM(563), SITE(53257))) * k_42709))), Value((y02_42667 + 0.215)), Value(k_42709), made(SHAPE(870), {coat3_42660, Value(1.0)})}; invoke(t83237, NM(957), SITE(53258), t83238, uint32_t(5)); }); });
(void)({ const Value t83239 = p2_42672; ({ const Value t83240[] = {i_42659, Value((((x02_42666 + W9_42664) - 0.05) + (num(get(A3_42662, NM(563), SITE(53259))) * k_42709))), Value((y02_42667 + 0.215)), Value(k_42709), made(SHAPE(871), {coat3_42660, Value(1.0), Value((-1.0))})}; invoke(t83239, NM(957), SITE(53260), t83240, uint32_t(5)); }); });
}
}
if (equal(m3_42657, Value(6.0))) {
{
(void)f5522(TX(3766), TX(3767), p2_42672, x02_42666, y02_42667, W9_42664, H6_42665);
(void)({ const Value t83241 = p2_42672; ({ const Value t83242[] = {Value((x02_42666 + 0.29)), Value((y02_42667 + 0.13)), Value(0.035), TX(3768), Value(0.0)}; invoke(t83241, NM(137), SITE(53261), t83242, uint32_t(5)); }); });
(void)f5523(TX(3769), 0.07, p2_42672, x02_42666, y02_42667, W9_42664);
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(made(SHAPE(872), {Value(true)}), p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
const Value t83243 = listOf(f5525(get(get(element(G.ART_1499, 11.0), NM(612), SITE(53262)), NM(7), SITE(53263)), 0.68, at15_42674, S37_42663, g_42675)); Value a2_42710 = element(t83243, 0.0); Value b_42711 = element(t83243, 1.0);
(void)({ const Value t83244 = p2_42672; ({ const Value t83245[] = {add(a2_42710, Value(0.02)), b_42711, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t83244, NM(329), SITE(53264), t83245, uint32_t(5)); }); });
(void)({ const Value t83246 = p2_42672; ({ const Value t83247[] = {listed({listed({Value((num(a2_42710) - 0.002)), add(b_42711, Value(0.014))}), listed({add(a2_42710, Value(0.004)), add(b_42711, Value(0.021))})}), G.INK4_1680, Value(0.002)}; invoke(t83246, NM(198), SITE(53265), t83247, uint32_t(3)); }); });
(void)({ const Value t83248 = p2_42672; ({ const Value t83249[] = {listed({listed({add(a2_42710, Value(0.004)), add(b_42711, Value(0.012))}), listed({add(a2_42710, Value(0.012)), add(b_42711, Value(0.019))})}), G.INK4_1680, Value(0.002)}; invoke(t83248, NM(198), SITE(53266), t83249, uint32_t(3)); }); });
}
}
if (equal(m3_42657, Value(7.0))) {
{
(void)f5522(TX(3770), TX(3771), p2_42672, x02_42666, y02_42667, W9_42664, H6_42665);
(void)({ const Value t83250 = p2_42672; ({ const Value t83251[] = {Value(x02_42666), Value((y02_42667 + 0.062)), Value(W9_42664), Value(0.05), TX(3772), Value(0.0)}; invoke(t83250, NM(152), SITE(53267), t83251, uint32_t(6)); }); });
(void)f5523(TX(3773), 0.075, p2_42672, x02_42666, y02_42667, W9_42664);
(void)({ const Value t83252 = p2_42672; ({ const Value t83253[] = {Value(0.36), Value((y02_42667 + 0.24)), Value(0.018), TX(3774), Value(0.0)}; invoke(t83252, NM(137), SITE(53268), t83253, uint32_t(5)); }); });
(void)({ const Value t83254 = p2_42672; ({ const Value t83255[] = {listed({listed({Value(0.075), Value((y02_42667 + 0.04))}), listed({Value(0.085), Value((y02_42667 + 0.19))})}), TX(3775), Value(0.004)}; invoke(t83254, NM(198), SITE(53269), t83255, uint32_t(3)); }); });
(void)({ const Value t83256 = p2_42672; ({ const Value t83257[] = {glue({TX(3776), Value((y02_42667 + 0.175)), TX(3777), Value((y02_42667 + 0.24)), TX(3778), Value((y02_42667 + 0.185)), TX(3739)}), TX(3779)}; invoke(t83256, NM(232), SITE(53270), t83257, uint32_t(2)); }); });
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
const Value t83258 = listOf(f5525(Value(1.0), 1.43, at15_42674, S37_42663, g_42675)); Value a2_42712 = element(t83258, 0.0); Value b_42713 = element(t83258, 1.0);
(void)({ const Value t83259 = p2_42672; ({ const Value t83260[] = {glue({TX(1694), a2_42712, TX(220), b_42713, TX(1941), add(a2_42712, Value(0.05)), TX(220), b_42713, TX(1941), add(a2_42712, Value(0.047)), TX(220), Value((num(b_42713) - 0.05)), TX(1941), add(a2_42712, Value(0.003)), TX(220), Value((num(b_42713) - 0.05)), TX(3739)}), TX(378)}; invoke(t83259, NM(232), SITE(53271), t83260, uint32_t(2)); }); });
for (Walk t83261(listed({Value(0.01), Value(0.024), Value(0.038)})); t83261.next();) { Value q2_42714 = t83261.now();
(void)({ const Value t83262 = p2_42672; ({ const Value t83263[] = {add(a2_42712, q2_42714), Value((num(b_42713) - 0.05)), Value(0.006), Value(0.05), TX(3780), Value(0.0)}; invoke(t83262, NM(152), SITE(53272), t83263, uint32_t(6)); }); });
}
}
}
if (equal(m3_42657, Value(8.0))) {
{
(void)({ const Value t83264 = p2_42672; ({ const Value t83265[] = {Value(x02_42666), Value(y02_42667), Value(W9_42664), Value(H6_42665), TX(3781), Value(0.0)}; invoke(t83264, NM(152), SITE(53273), t83265, uint32_t(6)); }); });
(void)({ const Value t83266 = p2_42672; ({ const Value t83267[] = {glue({TX(3782), Value((y02_42667 + H6_42665)), TX(3783), Value((y02_42667 + H6_42665)), TX(3784), Value((y02_42667 + 0.03)), TX(3785)}), TX(3786), Value(0.0)}; invoke(t83266, NM(232), SITE(53274), t83267, uint32_t(3)); }); });
(void)f5523(TX(3787), 0.055, p2_42672, x02_42666, y02_42667, W9_42664);
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
const Value t83268 = listOf(f5525(Value(0.0), 0.78, at15_42674, S37_42663, g_42675)); Value a2_42715 = element(t83268, 0.0); Value b_42716 = element(t83268, 1.0);
(void)({ const Value t83269 = p2_42672; ({ const Value t83270[] = {glue({TX(1694), Value((num(a2_42715) - 0.035)), TX(220), Value((num(b_42716) - 0.025)), TX(1578), a2_42715, TX(220), add(b_42716, Value(0.035)), TX(220), add(a2_42715, Value(0.045)), TX(220), Value((num(b_42716) - 0.01))}), Value(0.0), TX(1897), Value(0.004)}; invoke(t83269, NM(232), SITE(53275), t83270, uint32_t(4)); }); });
}
}
if (equal(m3_42657, Value(9.0))) {
{
(void)({ const Value t83271 = p2_42672; ({ const Value t83272[] = {Value(x02_42666), Value(y02_42667), Value(W9_42664), Value(H6_42665), TX(3788), Value(0.0)}; invoke(t83271, NM(152), SITE(53276), t83272, uint32_t(6)); }); });
(void)f5523(TX(3789), 0.055, p2_42672, x02_42666, y02_42667, W9_42664);
(void)({ const Value t83273 = p2_42672; ({ const Value t83274[] = {Value(0.13), Value((g_42675 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t83273, NM(329), SITE(53277), t83274, uint32_t(5)); }); });
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
{ double n4_42717 = 0.0;
for (; (n4_42717 < 7.0); (n4_42717 = (n4_42717 + 1.0))) {
(void)({ const Value t83276 = p2_42672; ({ const Value t83277[] = {Value((0.275 + (n4_42717 * 0.019))), Value(y02_42667), Value(0.0195), Value(H6_42665), (truthy(double(i32(n4_42717) & i32(1.0))) ? TX(3790) : TX(3791)), Value(0.0)}; invoke(t83276, NM(152), SITE(53278), t83277, uint32_t(6)); }); });
} }
(void)({ const Value t83278 = p2_42672; ({ const Value t83279[] = {listed({listed({Value(0.275), Value(y02_42667)}), listed({Value(0.268), Value(y02_42667)}), listed({Value(0.272), Value((y02_42667 + H6_42665))}), listed({Value(0.275), Value((y02_42667 + H6_42665))})}), TX(3792), Value(0.0)}; invoke(t83278, NM(236), SITE(53279), t83279, uint32_t(3)); }); });
}
}
if (equal(m3_42657, Value(10.0))) {
{
(void)({ const Value t83280 = p2_42672; ({ const Value t83281[] = {Value(x02_42666), Value(y02_42667), Value(W9_42664), Value(H6_42665), TX(3793), Value(0.0)}; invoke(t83280, NM(152), SITE(53280), t83281, uint32_t(6)); }); });
{ double n4_42718 = 0.0;
for (; (n4_42718 < 10.0); (n4_42718 = (n4_42718 + 1.0))) {
(void)({ const Value t83283 = p2_42672; ({ const Value t83284[] = {Value((x02_42666 + (n4_42718 * 0.04))), Value(y02_42667), Value(0.018), Value(H6_42665), TX(3794), Value(0.0)}; invoke(t83283, NM(152), SITE(53281), t83284, uint32_t(6)); }); });
} }
(void)f5523(TX(3795), 0.055, p2_42672, x02_42666, y02_42667, W9_42664);
(void)({ const Value t83285 = p2_42672; ({ const Value t83286[] = {Value(0.35), Value((y02_42667 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t83285, NM(329), SITE(53282), t83286, uint32_t(5)); }); });
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
(void)({ const Value t83287 = p2_42672; ({ const Value t83288[] = {Value(0.345), Value(g_42675), Value(0.01), Value(0.045), TX(3796)}; invoke(t83287, NM(152), SITE(53283), t83288, uint32_t(5)); }); });
(void)({ const Value t83289 = p2_42672; ({ const Value t83290[] = {TX(3797), TX(3798), Value(0.0)}; invoke(t83289, NM(232), SITE(53284), t83290, uint32_t(3)); }); });
(void)({ const Value t83291 = p2_42672; ({ const Value t83292[] = {TX(3799), TX(3800), TX(3801), Value(0.002)}; invoke(t83291, NM(232), SITE(53285), t83292, uint32_t(4)); }); });
}
}
if (equal(m3_42657, Value(11.0))) {
{
(void)f5522(TX(3802), TX(3803), p2_42672, x02_42666, y02_42667, W9_42664, H6_42665);
(void)f5523(TX(3804), 0.062, p2_42672, x02_42666, y02_42667, W9_42664);
(void)({ const Value t83293 = p2_42672; ({ const Value t83294[] = {listed({listed({Value(0.32), Value(g_42675)}), listed({Value(0.4), Value(g_42675)}), listed({Value(0.36), Value((g_42675 + 0.15))})}), TX(3805)}; invoke(t83293, NM(236), SITE(53286), t83294, uint32_t(2)); }); });
for (Walk t83295(listed({listed({Value(0.345), Value(0.03), TX(3806)}), listed({Value(0.37), Value(0.05), TX(3779)}), listed({Value(0.36), Value(0.09), TX(3806)})})); t83295.next();) { const Value t83296 = listOf(t83295.now()); Value a3_42722 = element(t83296, 0.0); Value b2_42723 = element(t83296, 1.0); Value c3_42724 = element(t83296, 2.0);
(void)({ const Value t83297 = p2_42672; ({ const Value t83298[] = {a3_42722, add(Value(g_42675), b2_42723), Value(0.005), c3_42724, Value(0.0)}; invoke(t83297, NM(137), SITE(53287), t83298, uint32_t(5)); }); });
}
(void)f5526(p2_42672, x02_42666, W9_42664, g_42675, A3_42662, S37_42663);
(void)f5524(undefined, p2_42672, i_42659, at15_42674, g_42675, S37_42663, coat3_42660, A3_42662);
const Value t83299 = listOf(f5525(Value(1.1), 1.13, at15_42674, S37_42663, g_42675)); Value a2_42719 = element(t83299, 0.0); Value b_42720 = element(t83299, 1.0); const Value t83300 = listOf(f5525(Value(1.1), 0.1, at15_42674, S37_42663, g_42675)); Value c2_42721 = element(t83300, 0.0);
(void)({ const Value t83301 = p2_42672; ({ const Value t83302[] = {Value((num(a2_42719) - 0.006)), Value((g_42675 + (0.15 * S37_42663))), Value(0.012), Value(((num(b_42720) - g_42675) - (0.15 * S37_42663))), TX(3807), Value(0.0)}; invoke(t83301, NM(152), SITE(53288), t83302, uint32_t(6)); }); });
(void)({ const Value t83303 = p2_42672; ({ const Value t83304[] = {glue({TX(1694), a2_42719, TX(220), b_42720, TX(1578), Value((num(a2_42719) - 0.05)), TX(220), add(b_42720, Value(0.045)), TX(220), Value((num(a2_42719) - 0.045)), TX(220), add(b_42720, Value(0.008)), TX(1578), Value((num(a2_42719) - 0.04)), TX(220), Value((num(b_42720) - 0.01)), TX(220), a2_42719, TX(220), b_42720, TX(1578), add(a2_42719, Value(0.05)), TX(220), add(b_42720, Value(0.045)), TX(220), add(a2_42719, Value(0.045)), TX(220), add(b_42720, Value(0.008)), TX(1578), add(a2_42719, Value(0.04)), TX(220), Value((num(b_42720) - 0.01)), TX(220), a2_42719, TX(220), b_42720, TX(3739)}), TX(3808), TX(3809), Value(0.002)}; invoke(t83303, NM(232), SITE(53289), t83304, uint32_t(4)); }); });
(void)({ const Value t83305 = p2_42672; ({ const Value t83306[] = {a2_42719, b_42720, Value(0.008), TX(3810)}; invoke(t83305, NM(137), SITE(53290), t83306, uint32_t(4)); }); });
}
}
return undefined;
}
// function 162346
Value w5566(const Call& c) { (void)c;     Value p2_42878 = c[0]; 
return ({ const Value t83644 = p2_42878; ({ const Value t83645[] = {Value(0.26), Value(0.72), Value(function(w5567, "", 1, {}, 2)), Value(0.05)}; invoke(t83644, NM(447), SITE(53485), t83645, uint32_t(4)); }); });
}
// function 162346
Value w5567(const Call& c) { Globals& G = *now_; (void)c;     Value p3_42879 = c[0]; 
(void)({ const Value t83646 = p3_42879; ({ const Value t83647[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3885)}; invoke(t83646, NM(152), SITE(53486), t83647, uint32_t(5)); }); });
(void)({ const Value t83648 = p3_42879; ({ const Value t83649[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3886), Value(0.0)}; invoke(t83648, NM(152), SITE(53487), t83649, uint32_t(6)); }); });
(void)({ const Value t83650 = p3_42879; ({ const Value t83651[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(882), {G.INK9_5229, TX(3887)})}; invoke(t83650, NM(957), SITE(53488), t83651, uint32_t(5)); }); });
(void)({ const Value t83652 = p3_42879; ({ const Value t83653[] = {TX(3888), Value(0.0), Value((-0.54)), Value(0.1), TX(3868)}; invoke(t83652, NM(147), SITE(53489), t83653, uint32_t(5)); }); });
(void)({ const Value t83654 = p3_42879; ({ const Value t83655[] = {TX(3889), Value(0.0), Value((-0.62)), Value(0.055), TX(3868), TX(11), Value(500.0)}; invoke(t83654, NM(147), SITE(53490), t83655, uint32_t(7)); }); });
(void)({ const Value t83656 = p3_42879; ({ const Value t83657[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3847), Value(0.0)}; invoke(t83656, NM(236), SITE(53491), t83657, uint32_t(3)); }); });
return undefined;
}
// planks 162456
Value f5597(Value p_42940, Value P15_42941, Value open11_42942) { 
const Value t83808 = listOf(get(P15_42941, NM(391), SITE(53565))); Value a2_42943 = element(t83808, 0.0); Value b_42944 = element(t83808, 1.0); double L3_42945 = (num(b_42944) - num(a2_42943)); double n3_42946 = 11.0; double w_42947 = (L3_42945 / n3_42946);
{ double i_42948 = 0.0;
for (; (i_42948 < n3_42946); (i_42948 = (i_42948 + 1.0))) {
if (!truthy(open11_42942)) {
(void)({ const Value t83810 = p_42940; ({ const Value t83811[] = {Value(((i_42948 * w_42947) + 0.006)), Value((-0.055)), Value((w_42947 - 0.012)), Value(0.052), ({ Value t83812 = listed({TX(3929), TX(3878), TX(3930)}); element(t83812, Jmod(i_42948, 3.0)); })}; invoke(t83810, NM(152), SITE(53566), t83811, uint32_t(5)); }); });
}
} }
(void)({ const Value t83813 = p_42940; ({ const Value t83814[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1687)}; invoke(t83813, NM(152), SITE(53567), t83814, uint32_t(5)); }); });
(void)({ const Value t83815 = p_42940; ({ const Value t83816[] = {Value(L3_42945), Value((-0.06)), Value(0.05), Value(0.06), TX(1687)}; invoke(t83815, NM(152), SITE(53568), t83816, uint32_t(5)); }); });
return undefined;
}
Value w5597(const Call& c) { (void)c;  return Value(f5597(c[0], c[1], c[2])); }
// at 164226
Value w5735(const Call& c) { (void)c;   const Value a2_43468 = c.fn->held_()[0]; const double h4_43467 = num(c.fn->held_()[1]);  Value t_43469 = c[0]; 
Value q2_43470 = ({ const Value t84951 = a2_43468; ({ const Value t84952[] = {t_43469}; invoke(t84951, NM(53), SITE(54238), t84952, uint32_t(1)); }); });
return ({ Obj* t84953 = object(2); copyInto(t84953, q2_43470); t84953->put(NM(957), ({ Obj* t84954 = object(2); copyInto(t84954, get(q2_43470, NM(957), SITE(54239))); t84954->put(NM(665), Value(h4_43467)); Value{t84954}; })); Value{t84953}; });
}
// function 165357
Value w5809(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43662 = c.fn->held_()[0];  Value p2_43723 = c[0]; 
(void)({ const Value t85891 = p2_43723; ({ const Value t85892[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(4299)}; invoke(t85891, NM(152), SITE(54734), t85892, uint32_t(5)); }); });
(void)({ const Value t85893 = p2_43723; ({ const Value t85894[] = {TX(4300), Value(0.21), Value(0.185), Value(0.036), TX(4085)}; invoke(t85893, NM(147), SITE(54735), t85894, uint32_t(5)); }); });
{ double n3_43724 = 0.0;
for (; (n3_43724 < 6.0); (n3_43724 = (n3_43724 + 1.0))) {
{
double a2_43725 = (0.05 + (n3_43724 * 0.064));
(void)({ const Value t85896 = p2_43723; ({ const Value t85897[] = {Value(a2_43725), Value(0.15), Value(0.012), Value(M_PI), G.TAU74_5371, TX(3895), Value(0.006)}; invoke(t85896, NM(190), SITE(54736), t85897, uint32_t(7)); }); });
if (({ double t85898 = n3_43724; (t85898 < Jmin(6.0, num(get(H6_43662, NM(1417), SITE(54737))))); })) {
{
(void)({ const Value t85899 = p2_43723; ({ const Value t85900[] = {Value(a2_43725), Value(0.115), Value(0.018), Value(0.0), TX(1712), Value(0.006)}; invoke(t85899, NM(137), SITE(54738), t85900, uint32_t(6)); }); });
(void)({ const Value t85901 = p2_43723; ({ const Value t85902[] = {Value((a2_43725 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(1748)}; invoke(t85901, NM(152), SITE(54739), t85902, uint32_t(5)); }); });
(void)({ const Value t85903 = p2_43723; ({ const Value t85904[] = {Value((a2_43725 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t85905 = listed({TX(3939), TX(1786), TX(4277), TX(4301), TX(4302), TX(2491)}); element(t85905, n3_43724); }), Value(1.0), Value(0.005)}; invoke(t85903, NM(152), SITE(54740), t85904, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 165430
Value w5824(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_43746 = c.fn->held_()[0];  Value p3_43747 = c[0]; 
return ({ const Value t86002[] = {p3_43747, L3_43746}; call(G.spanner_1718, undefined, t86002, uint32_t(2)); });
}
// function 165469
Value w5832(const Call& c) { (void)c;   const Value p2_43759 = c.fn->held_()[0];  const Value t86060 = listOf(c[0]); Value q2_43760 = element(t86060, 0.0); Value a2_43761 = element(t86060, 1.0); Value y_43762 = element(t86060, 2.0); 
return ({ const Value t86061 = p2_43759; ({ const Value t86062[] = {a2_43761, y_43762, Value(function(w5833, "", 1, {q2_43760}, 2))}; invoke(t86061, NM(447), SITE(54819), t86062, uint32_t(3)); }); });
}
// idle3 165684
Value f5840(Value t_43772, Value P15_43773, Value s2_43774) { 
Value l_43775 = listed({listed({TX(717), made(SHAPE(121), {TX(664), TX(4314)})}), listed({TX(982), made(SHAPE(121), {TX(4356), TX(4111)})}), listed({TX(807)}), listed({TX(1044)}), listed({TX(65), made(SHAPE(118), {TX(826)})}), listed({TX(997)}), listed({TX(63), made(SHAPE(118), {TX(63)})})}); double q2_43776 = (num(t_43772) / 7.4); double i_43777 = std::floor(q2_43776); const Value t86101 = listOf(element(l_43775, ({ Value t86100 = add(Value((i_43777 * 3.0)), ({ const Value t86099 = get(s2_43774, NM(140), SITE(54836)); truthy(t86099) ? t86099 : Value(0.0); })); Jmod(num(t86100), num(lengthOf(l_43775, SITE(54837)))); }))); Value pose3_43778 = element(t86101, 0.0); Value o_43779 = element(t86101, 1.0);
return ({ Obj* t86102 = object(6); t86102->put(NM(936), TX(2925)); t86102->put(NM(7), get(P15_43773, NM(465), SITE(54838))); t86102->put(NM(138), pose3_43778); t86102->put(NM(147), Value(((q2_43776 - i_43777) * 7.4))); t86102->put(NM(139), Value(1.0)); copyInto(t86102, o_43779); Value{t86102}; });
}
Value w5840(const Call& c) { (void)c;  return Value(f5840(c[0], c[1], c[2])); }
// function 165743
Value w5851(const Call& c) { (void)c;   const Value t_43788 = c.fn->held_()[0];  Value p3_43809 = c[0]; 
(void)({ const Value t86185 = p3_43809; ({ const Value t86186[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(922), {Value(1.0)})}; invoke(t86185, NM(957), SITE(54902), t86186, uint32_t(5)); }); });
(void)({ const Value t86187 = p3_43809; ({ const Value t86188[] = {Value(0.0), Value(0.07), Value(function(w5852, "", 1, {t_43788}, 2)), Value(0.0), Value(0.7)}; invoke(t86187, NM(447), SITE(54903), t86188, uint32_t(5)); }); });
return undefined;
}
// function 165951
Value w5857(const Call& c) { Globals& G = *now_; (void)c;     Value i_43837 = c[0]; 
return listed({Value((std::cos(((num(i_43837) * num(G.TAU75_5423)) / 6.0)) * 0.016)), Value((std::sin(((num(i_43837) * num(G.TAU75_5423)) / 6.0)) * 0.016))});
}
// function 166519
Value w5886(const Call& c) { (void)c;   const Value X_43911 = c.fn->held_()[0]; const double y02_43912 = num(c.fn->held_()[1]);  Value p_43920 = c[0]; 
return ({ const Value t86526 = p_43920; ({ const Value t86527[] = {X_43911, Value(y02_43912), Value(function(w5887, "", 1, {}, 2))}; invoke(t86526, NM(447), SITE(55047), t86527, uint32_t(3)); }); });
}
// function 167118
Value w6045(const Call& c) { (void)c;     Value v_44427 = c[0]; 
return Value(double(i32((num(v_44427) * 0.52)) | i32(0.0)));
}
// function 167118
Value w6046(const Call& c) { Globals& G = *now_; (void)c;     Value v_44428 = c[0]; 
return Value(double(i32(num(({ const Value t87416[] = {v_44428, Value(255.0), Value(0.55)}; call(G.mix26_5467, undefined, t87416, uint32_t(3)); }))) | i32(0.0)));
}
// service 167323
Value f6081(Value c2_44594) { Globals& G = *now_; 
const Value t87753 = c2_44594; needObject(t87753); Value G17_44595 = get(t87753, NM(441), SITE(55878)); Value d_44596 = ({ const Value t87754[] = {G17_44595}; call(G.side6_5490, undefined, t87754, uint32_t(1)); }); Value mx_44597 = ({ const Value t87755[] = {G17_44595}; call(G.lean4_5491, undefined, t87755, uint32_t(1)); }); Value ex_44598 = ({ const Value t87756[] = {get(G17_44595, NM(1980), SITE(55879)), Value((num(get(G17_44595, NM(154), SITE(55880))) - 1.35)), add(get(G17_44595, NM(154), SITE(55881)), Value(1.35))}; call(G.clamp42_5480, undefined, t87756, uint32_t(3)); }); bool lift6_44599 = equal(get(c2_44594, NM(936), SITE(55882)), TX(2931)); double up6_44600 = (lift6_44599 ? 1.62 : 0.0); double F6_44601 = (lift6_44599 ? 0.0 : (-G.DEEP5_5231)); double cut3_44602 = 2.5; Value wx_44603 = add(ex_44598, Value((less(ex_44598, get(G17_44595, NM(154), SITE(55883)), 1) ? (-0.6) : 0.6))); double dir_44604 = Jsign((num(ex_44598) - num(wx_44603))); double y02_44605 = (up6_44600 + Jmax(0.1, (num(get(G17_44595, NM(557), SITE(55884))) - 0.04))); double mouth2_44606 = (F6_44601 + (lift6_44599 ? 1.12 : 0.1));
return made(SHAPE(893), {TX(3973), Value(function(w6082, "view", 1, {Value(cut3_44602), ex_44598, Value(lift6_44599), mx_44597, d_44596}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_44602)}), listed({listed({Value(1.0), get(c2_44594, NM(936), SITE(55885)), TX(3973)})}), listed({listed({Value(0.02), TX(3975)}), listed({Value(0.78), TX(4545), Value(0.0), Value(0.5), Value(cut3_44602)}), listed({Value((cut3_44602 + 0.5)), TX(4546), Value(0.0), Value(0.5), Value((cut3_44602 + 1.79))}), listed({Value((cut3_44602 + 2.18)), TX(4547)})}), Value(function(w6083, "at", 1, {Value(cut3_44602), c2_44594, wx_44603, Value(dir_44604), Value(F6_44601), ex_44598, Value(y02_44605), Value(up6_44600), Value(lift6_44599), Value(mouth2_44606), mx_44597, d_44596, G17_44595}, 0))});
}
Value w6081(const Call& c) { (void)c;  return Value(f6081(c[0])); }
// function 169911
Value w6186(const Call& c) { (void)c;   const Value L3_45024 = c.fn->held_()[0];  Value q2_45030 = c[0]; 
return Value((({ Value t88507 = element(q2_45030, 0.0); less(t88507, get(L3_45024, NM(237), SITE(56353)), 1); }) && ({ Value t88508 = element(q2_45030, 0.0); less(t88508, get(L3_45024, NM(238), SITE(56354)), 0); })));
}
// function 170310
Value w6259(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_45305 = c.fn->held_()[0]; const Value t_45315 = c.fn->held_()[1];  Value p_45322 = c[0]; 
Value x02_45324 = add(element(get(P15_45305, NM(462), SITE(56699)), 0.0), Value(0.1)); Value x12_45325 = get(P15_45305, NM(2157), SITE(56700));
for (Walk t88958(listed({listed({x02_45324, add(get(P15_45305, NM(154), SITE(56701)), Value(0.3))}), listed({add(get(P15_45305, NM(154), SITE(56702)), Value(0.3)), x12_45325})})); t88958.next();) { const Value t88959 = listOf(t88958.now()); Value f3_45327 = element(t88959, 0.0); Value g_45328 = element(t88959, 1.0);
{
Value q2_45329 = null;
{ double n3_45330 = 0.0;
for (; (n3_45330 <= 14.0); (n3_45330 = (n3_45330 + 1.0))) {
{
Value s2_45331 = listed({({ const Value t88961[] = {f3_45327, g_45328, Value((n3_45330 / 14.0))}; call(G.mix31_5592, undefined, t88961, uint32_t(3)); }), Value(f6260((n3_45330 / 14.0)))});
if (truthy(q2_45329)) {
(void)({ const Value t88962 = p_45322; ({ const Value t88963[] = {listed({q2_45329, s2_45331}), TX(233), Value(0.012)}; invoke(t88962, NM(198), SITE(56703), t88963, uint32_t(3)); }); });
}
(void)(q2_45329 = s2_45331);
if (truthy(Jmod(n3_45330, 2.0))) {
{
(void)({ const Value t88964 = p_45322; ({ const Value t88965[] = {element(s2_45331, 0.0), Value((num(element(s2_45331, 1.0)) - 0.05)), Value(0.035), ({ Value t88966 = listed({TX(4648), TX(4649), TX(4650), TX(4651)}); element(t88966, Jmod(double(i32(n3_45330) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t88964, NM(137), SITE(56704), t88965, uint32_t(5)); }); });
(void)({ const Value t88967 = p_45322; ({ const Value t88968[] = {element(s2_45331, 0.0), Value((num(element(s2_45331, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t88969 = (num(t_45315) * 3.0); (t88969 + n3_45330); })))))}; invoke(t88967, NM(329), SITE(56705), t88968, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 170390
Value w6268(const Call& c) { (void)c;   const Value c2_45350 = c.fn->held_()[0];  Value q2_45353 = c[0]; 
return Value(({ Value t89071 = get(q2_45353, NM(49), SITE(56807)); equal(t89071, ({ Value t89069; t89069 = ({ const Value t89070 = c2_45350; if (t89070.none()) goto L89068; get(t89070, NM(49), SITE(56808)); }); L89068: t89069; })); }));
}
// fuelOff 180469
Value f6375() { Globals& G = *now_; 
if (truthy(G.holdOut_6170)) {
{
(void)({ const Value t90473[] = {G.holdOut_6170}; call(global(NM(1240), SITE(58183)), undefined, t90473, uint32_t(1)); });
(void)f6371(TX(703));
}
}
(void)({ const bool t90474 = false; set(G.tour_6167, NM(535), Value(t90474), SITE(58184)); t90474; });
return undefined;
}
// at 95
Value w6437(const Call& c) { (void)c;     Value xs_45901 = c[0]; Value ys_45902 = c[1]; Value x_45903 = c[2]; 
if (less(x_45903, element(xs_45901, 0.0), 2)) {
return element(ys_45902, 0.0);
}
{ double i_45905 = 1.0;
for (; ({ double t91494 = i_45905; less(Value(t91494), lengthOf(xs_45901, SITE(59362)), 0); }); (i_45905 = (i_45905 + 1.0))) {
if (less(x_45903, element(xs_45901, i_45905), 2)) {
return ({ Value t91499 = element(ys_45902, (i_45905 - 1.0)); add(t91499, Value(({ double t91498 = ({ double t91496 = ({ Value t91495 = element(ys_45902, i_45905); (num(t91495) - num(element(ys_45902, (i_45905 - 1.0)))); }); (t91496 * (num(x_45903) - num(element(xs_45901, (i_45905 - 1.0))))); }); (t91498 / ({ Value t91497 = element(xs_45901, i_45905); (num(t91497) - num(element(xs_45901, (i_45905 - 1.0)))); })); }))); });
}
} }
double n3_45904 = (num(lengthOf(xs_45901, SITE(59363))) - 1.0);
return Value(Jmax(0.0, num(({ Value t91504 = element(ys_45902, n3_45904); add(t91504, Value(({ double t91503 = ({ double t91501 = ({ Value t91500 = element(ys_45902, n3_45904); (num(t91500) - num(element(ys_45902, (n3_45904 - 1.0)))); }); (t91501 * (num(x_45903) - num(element(xs_45901, n3_45904)))); }); (t91503 / ({ Value t91502 = element(xs_45901, n3_45904); (num(t91502) - num(element(xs_45901, (n3_45904 - 1.0)))); })); }))); }))));
}
// stoop 634
Value w6490(const Call& c) { Globals& G = *now_; (void)c;     Value race_46086 = c[0]; 
Value B13_46087 = get(get(global(NM(5), SITE(59899)), NM(6), SITE(59900)), NM(18), SITE(59901));
return (((!truthy(get(G.upright_59, NM(2421), SITE(59911))) || !truthy(({ const Value t92041 = B13_46087; ({ const Value t92042[] = {TX(1794)}; invoke(t92041, NM(2401), SITE(59912), t92042, uint32_t(1)); }); }))) || !truthy(({ const Value t92043 = B13_46087; ({ const Value t92044[] = {TX(4865)}; invoke(t92043, NM(2401), SITE(59913), t92044, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_63, NM(233), SITE(59910)), Value(2.0), 1) ? Value((truthy(({ const Value t92035 = B13_46087; ({ const Value t92036[] = {TX(2783)}; invoke(t92035, NM(2401), SITE(59906), t92036, uint32_t(1)); }); })) ? ({ double t92032 = (less(global(NM(10), SITE(59902)), Value(680.0), 2) ? 44.0 : 60.0); (t92032 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(59903))) * 0.246)))); }) : (truthy(({ const Value t92033 = B13_46087; ({ const Value t92034[] = {TX(4859)}; invoke(t92033, NM(2401), SITE(59905), t92034, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(59904)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race_46086) ? Value(({ double t92039 = (truthy(get(G.HUD_63, NM(233), SITE(59907))) ? 190.0 : 82.0); (t92039 + (truthy(({ const Value t92037 = B13_46087; ({ const Value t92038[] = {TX(2783)}; invoke(t92037, NM(2401), SITE(59908), t92038, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t92040 = listed({Value(0.0), Value(126.0), Value(188.0)}); element(t92040, get(G.HUD_63, NM(233), SITE(59909))); }))));
}
// speedo 1165
Value f6578(Value p_46502, double x_46503, double y_46504, double r_46505, Value max12_46506, Value o_46507, Value figured_46427, Value LEAN0_46417, Value U2_46408) { if (missing(o_46507)) o_46507 = Value(object()); 
Value top3_46508 = f6570(max12_46506, U2_46408); Value a0_46509 = ({ const Value t92793 = get(o_46507, NM(2562), SITE(60578)); !t92793.none() ? t92793 : Value((-130.0)); }); Value a1_46510 = ({ const Value t92794 = get(o_46507, NM(2563), SITE(60579)); !t92794.none() ? t92794 : Value(130.0); }); double q2_46511 = 0.6; double h4_46512 = Jmax((r_46505 * 0.15), (7.0 / num(get(p_46502, NM(158), SITE(60580))))); double room8_46513 = (((((num(a1_46510) - num(a0_46509)) / 180.0) * M_PI) * r_46505) * q2_46511); Value every2_46514 = ({ const Value t92797 = ({ const Value t92795 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t92796[] = {Value(function(w6579, "", 1, {Value(room8_46513), top3_46508, Value(h4_46512)}, 2))}; invoke(t92795, NM(370), SITE(60581), t92796, uint32_t(1)); }); }); truthy(t92797) ? t92797 : Value(100.0); });
(void)({ const Value t92798[] = {p_46502, Value(x_46503), Value(y_46504), Value((r_46505 * 0.92)), max12_46506, made(SHAPE(1155), {a0_46509, a1_46510, every2_46514, Value(h4_46512), ({ const Value t92799 = get(o_46507, NM(254), SITE(60582)); truthy(t92799) ? t92799 : TX(5207); }), LEAN0_46417, Value((q2_46511 / 0.92)), get(o_46507, NM(1661), SITE(60583)), get(o_46507, NM(113), SITE(60584)), listed({Value(0.14), Value(0.08)}), listed({Value((r_46505 * 0.042)), Value((r_46505 * 0.024))}), Value(0.38)})}; call(figured_46427, undefined, t92798, uint32_t(6)); });
return undefined;
}
// function 1366
Value w6596(const Call& c) { (void)c;   const Value p_46588 = c.fn->held_()[0];  Value n3_46592 = c[0]; Value i_46593 = c[1]; 
double x_46594 = ((-99.0) + (num(i_46593) * 66.0));
(void)({ const Value t93108 = p_46588; ({ const Value t93109[] = {Value((x_46594 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(268), TX(5307)}; invoke(t93108, NM(107), SITE(60768), t93109, uint32_t(7)); }); });
(void)({ const Value t93110 = p_46588; ({ const Value t93111[] = {n3_46592, Value(x_46594), Value(66.0), Value(7.0), TX(5314), made(SHAPE(1168), {Value(5.6), Value(44.0)})}; invoke(t93110, NM(103), SITE(60769), t93111, uint32_t(6)); }); });
{ double k_46595 = 0.0;
for (; (k_46595 <= 5.0); (k_46595 = (k_46595 + 1.0))) {
(void)({ const Value t93113 = p_46588; ({ const Value t93114[] = {((less(i_46593, Value(3.0), 0) && (k_46595 > 3.0)) ? TX(5309) : TX(5310)), Value(1.3), Value(((x_46594 - 20.0) + (k_46595 * 8.0))), Value(81.0), Value(((x_46594 - 20.0) + (k_46595 * 8.0))), Value((truthy(Jmod(k_46595, 5.0)) ? 77.5 : 75.0))}; invoke(t93113, NM(48), SITE(60770), t93114, uint32_t(6)); }); });
} }
return undefined;
}
// back 1594
Value w6612(const Call& c) { (void)c;   const Value TAU88_46407 = c.fn->held_()[0];  Value p_46696 = c[0]; Value S37_46697 = c[1]; Value D10_46698 = c[2]; 
Value x_46699 = get(p_46696, NM(7), SITE(60948)); Value W9_46700 = TX(2672);
(void)({ const Value t93429 = p_46696; ({ const Value t93430[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t93431 = p_46696; ({ const Value t93432[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5395), TX(5396), TX(5397)}; invoke(t93431, NM(1092), SITE(60949), t93432, uint32_t(7)); }); }), TX(5398), Value(1.4)}; invoke(t93429, NM(293), SITE(60950), t93430, uint32_t(5)); }); });
(void)({ const Value t93433 = p_46696; ({ const Value t93434[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5399), TX(5400), Value(1.0)}; invoke(t93433, NM(293), SITE(60951), t93434, uint32_t(5)); }); });
for (Walk t93435(listed({Value((-1.0)), Value(1.0)})); t93435.next();) { Value m3_46701 = t93435.now();
{
(void)({ const Value t93436 = p_46696; ({ const Value t93437[] = {Value(((num(m3_46701) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5401), TX(5402), Value(1.0)}; invoke(t93436, NM(107), SITE(60952), t93437, uint32_t(8)); }); });
{ double i_46702 = 0.0;
for (; (i_46702 < 3.0); (i_46702 = (i_46702 + 1.0))) {
{
double Y_46703 = ((-30.0) + (i_46702 * 37.0));
(void)({ const Value t93439 = p_46696; ({ const Value t93440[] = {Value(((num(m3_46701) * 141.0) - 6.0)), Value((Y_46703 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t93441 = p_46696; ({ const Value t93442[] = {Value(((num(m3_46701) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_46701) * 141.0) + 6.0)), Value(0.0), TX(5403), TX(5404), TX(4271)}; invoke(t93441, NM(1092), SITE(60953), t93442, uint32_t(7)); }); }), TX(5405), Value(0.8)}; invoke(t93439, NM(107), SITE(60954), t93440, uint32_t(8)); }); });
(void)({ const Value t93443 = p_46696; ({ const Value t93444[] = {Value((num(m3_46701) * 141.0)), Value(Y_46703), Value(5.4), TX(268)}; invoke(t93443, NM(246), SITE(60955), t93444, uint32_t(4)); }); });
(void)({ const Value t93445 = p_46696; ({ const Value t93446[] = {Value((num(m3_46701) * 141.0)), Value(Y_46703), Value(4.6), Value(1.0), TX(5406)}; invoke(t93445, NM(47), SITE(60956), t93446, uint32_t(5)); }); });
(void)({ const Value t93447 = p_46696; ({ const Value t93448[] = {TX(5404), Value(1.1), Value((num(m3_46701) * 141.0)), Value(Y_46703), Value(((num(m3_46701) * 141.0) + 2.0)), Value((Y_46703 - 3.6))}; invoke(t93447, NM(48), SITE(60957), t93448, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t93449 = p_46696; ({ const Value t93450[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(268)}; invoke(t93449, NM(246), SITE(60958), t93450, uint32_t(4)); }); });
{ double i_46704 = 0.0;
for (; (i_46704 < 150.0); (i_46704 = (i_46704 + 1.0))) {
{
double a2_46705 = ((i_46704 * num(TAU88_46407)) / 150.0); double c2_46706 = std::cos(a2_46705); double s2_46707 = std::sin(a2_46705);
(void)({ const Value t93452 = p_46696; ({ const Value t93453[] = {(truthy(Jmod(i_46704, 2.0)) ? TX(5407) : TX(5370)), Value(1.6), Value((c2_46706 * 92.0)), Value(((-2.0) + (s2_46707 * 92.0))), Value((c2_46706 * 96.4)), Value(((-2.0) + (s2_46707 * 96.4)))}; invoke(t93452, NM(48), SITE(60959), t93453, uint32_t(6)); }); });
}
} }
(void)({ const Value t93454 = p_46696; ({ const Value t93455[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5408)}; invoke(t93454, NM(47), SITE(60960), t93455, uint32_t(5)); }); });
(void)({ const Value t93456 = p_46696; ({ const Value t93457[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_46699, NM(42), SITE(60962))) ? ({ const Value t93458 = p_46696; ({ const Value t93459[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5213), TX(5409)}; invoke(t93458, NM(1092), SITE(60961), t93459, uint32_t(6)); }); }) : TX(5410))}; invoke(t93456, NM(246), SITE(60963), t93457, uint32_t(4)); }); });
(void)({ const Value t93460 = p_46696; ({ const Value t93461[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(419), TX(5411)}; invoke(t93460, NM(712), SITE(60964), t93461, uint32_t(5)); }); });
(void)({ const Value t93462 = p_46696; ({ const Value t93463[] = {S37_46697, get(S37_46697, NM(1126), SITE(60965)), get(S37_46697, NM(303), SITE(60966)), Value(78.0), Value(3.4), TX(5412)}; invoke(t93462, NM(929), SITE(60967), t93463, uint32_t(6)); }); });
(void)({ const Value t93464 = p_46696; ({ const Value t93465[] = {S37_46697, Value(79.0), made(SHAPE(1156), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_46700, TX(5413), W9_46700}), TX(5414)})}; invoke(t93464, NM(2566), SITE(60968), t93465, uint32_t(3)); }); });
(void)({ const Value t93466 = p_46696; ({ const Value t93467[] = {S37_46697, Value(60.0), Value(10.6), W9_46700, made(SHAPE(1171), {made(SHAPE(1130), {Value(0.8), Value(0.17), Value(0.35)}), TX(5334), Value(1000.0)})}; invoke(t93466, NM(2567), SITE(60969), t93467, uint32_t(5)); }); });
(void)({ const Value t93468 = p_46696; ({ const Value t93469[] = {TX(5218), Value(0.0), Value(21.0), Value(8.0), TX(5415), made(SHAPE(1172), {Value(700.0)})}; invoke(t93468, NM(103), SITE(60970), t93469, uint32_t(6)); }); });
(void)({ const Value t93470 = p_46696; ({ const Value t93471[] = {add(TX(5220), get(S37_46697, NM(2568), SITE(60971))), Value(0.0), Value(30.0), Value(6.6), TX(5413), made(SHAPE(122), {Value(5.4)})}; invoke(t93470, NM(103), SITE(60972), t93471, uint32_t(6)); }); });
return undefined;
}
// function 2646
Value w6694(const Call& c) { (void)c;   const Value p_47307 = c.fn->held_()[0];  const Value t95039 = listOf(c[0]); Value c2_47320 = element(t95039, 0.0); Value on13_47321 = element(t95039, 1.0); Value i_47322 = c[1]; 
Value X_47323 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_47322); Value y_47324 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_47322);
(void)({ const Value t95040 = p_47307; ({ const Value t95041[] = {X_47323, y_47324, Value(4.0), (truthy(on13_47321) ? c2_47320 : TX(5703))}; invoke(t95040, NM(246), SITE(61888), t95041, uint32_t(4)); }); });
(void)({ const Value t95042 = p_47307; ({ const Value t95043[] = {X_47323, y_47324, Value(4.0), Value(0.7), TX(5611)}; invoke(t95042, NM(47), SITE(61889), t95043, uint32_t(5)); }); });
return undefined;
}
// bright 4416
Value w6819(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48157 = c[0]; 
return Value(less(get(({ const Value t96674[] = {c2_48157}; call(G.hue_113, undefined, t96674, uint32_t(1)); }), NM(198), SITE(62905)), Value(0.24), 1));
}
// function 5870
Value w6956(const Call& c) { (void)c;   const double top3_48820 = num(c.fn->held_()[0]);  Value q2_48824 = c[0]; 
return Value(((top3_48820 / num(q2_48824)) <= 6.5));
}
// on 7077
Value w7097(const Call& c) { Globals& G = *now_; (void)c;     Value p_49461 = c[0]; Value v_49462 = c[1]; 
(void)f8(p_49461, 0.0, 0.0, 5.0, ({ Value t100428 = get(v_49462, NM(927), SITE(65625)); (num(t100428) / num(get(v_49462, NM(2609), SITE(65626)))); }), TX(288), TX(6399));
(void)({ const Value t100429 = p_49461; ({ const Value t100430[] = {get(v_49462, NM(927), SITE(65627)), Value(0.0), Value(0.1), Value(2.2), TX(288)}; invoke(t100429, NM(2495), SITE(65628), t100430, uint32_t(5)); }); });
(void)({ const Value t100431 = p_49461; ({ const Value t100432[] = {get(G.U_21, NM(140), SITE(65629)), Value(0.0), Value(2.7), Value(1.05), TX(5904)}; invoke(t100431, NM(2610), SITE(65630), t100432, uint32_t(5)); }); });
return undefined;
}
// function 7765
Value w7178(const Call& c) { (void)c;   Box* list5_49789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_49782 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_49818 = c[0]; Value i_49819 = c[1]; 
return Value(((!truthy(i_49819) || ({ double t101227 = std::fabs(({ Value t101223 = element(a2_49818, 1.0); (num(t101223) - num(element(({ Value t101222 = list5_49789->v; element(t101222, (num(i_49819) - 1.0)); }), 1.0))); })); (t101227 > ({ double t101226 = (num(({ Value t101225 = element(a2_49818, 3.0); add(t101225, element(({ Value t101224 = list5_49789->v; element(t101224, (num(i_49819) - 1.0)); }), 3.0)); })) / 2.0); (t101226 + (num(h4_49782->v) * 0.34)); })); })) || ({ double t101230 = std::fabs(({ Value t101229 = element(a2_49818, 2.0); (num(t101229) - num(element(({ Value t101228 = list5_49789->v; element(t101228, (num(i_49819) - 1.0)); }), 2.0))); })); (t101230 > (num(h4_49782->v) * 1.2)); })));
}
// speedSet 8656
Value w7292(const Call& c) { Globals& G = *now_; (void)c;     Value o_50236 = c[0]; 
for (Keys t102342(G.SPEED2_267); t102342.next();) { Value k_50237 = t102342.now();
if (!looseEqual(element(o_50236, k_50237), null)) {
(void)({ Value t102344 = G.set_269; ({ const double t102343 = num(element(o_50236, k_50237)); put(t102344, k_50237, Value(t102343)); t102343; }); });
}
}
return undefined;
}
// mm 9207
Value w7339(const Call& c) { Globals& G = *now_; (void)c;     Value p_50650 = c[0]; 
return ({ const Value t103119[] = {Value((Jround((num(p_50650) * 17.4)) * 100.0)), TX(1)}; call(G.dots_303, undefined, t103119, uint32_t(2)); });
}
// clear 9454
Value w7368(const Call& c) { (void)c;     Value l_50726 = c[0]; Value X_50727 = c[1]; Value r_50728 = c[2]; 
return Value(!truthy(({ const Value t103213 = l_50726; ({ const Value t103214[] = {Value(function(w7369, "", 1, {X_50727, r_50728}, 2))}; invoke(t103213, NM(55), SITE(68091), t103214, uint32_t(1)); }); })));
}
// words 10117
Value w7401(const Call& c) { (void)c;     Value t_50836 = c[0]; 
return ({ const Value t103373[] = {({ const Value t103375 = ({ const Value t103374 = t_50836; invoke(t103374, NM(1086), SITE(68200), nullptr, uint32_t(0)); }); ({ const Value t103376[] = {regex(TX(1442), "")}; invoke(t103375, NM(20), SITE(68201), t103376, uint32_t(1)); }); })}; construct(global(NM(472), SITE(68202)), t103373, uint32_t(1)); });
}
// arc 11165
Value w7435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50974 = c[0]; Value y_50975 = c[1]; Value r_50976 = c[2]; Value a2_50977 = c[3]; Value b_50978 = c[4]; Value q2_50979 = c[5]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103567[] = {Value((num(x_50974) - num(r_50976))), Value((num(y_50975) - num(r_50976)))}; call(G.see_447, undefined, t103567, uint32_t(2)); });
(void)({ const Value t103568[] = {add(x_50974, r_50976), add(y_50975, r_50976)}; call(G.see_447, undefined, t103568, uint32_t(2)); });
(void)({ const Value t103569 = get(G.P2_434, NM(190), SITE(68312)); ({ const Value t103570[] = {self, x_50974, y_50975, r_50976, a2_50977, b_50978, q2_50979}; invoke(t103569, NM(241), SITE(68313), t103570, uint32_t(7)); }); });
return undefined;
}
// make 11431
Value w7461(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_51048 = c[0]; Value kind3_51049 = c[1]; Value name_51050 = c[2]; Value i_51051 = c[3]; Value t103666 = c[4]; if (t103666.undef()) t103666 = Value(0.0); Value t_51052 = t103666; 
Value w_51053 = get(self, NM(4), SITE(68402)); Value sd_51054 = get(w_51053, NM(131), SITE(68403)); Value k_51056 = element(G.KIND3_472, kind3_51049); Value RG_51057 = get(get(w_51053, NM(78), SITE(68404)), NM(408), SITE(68405)); Value half5_51058 = ({ const Value t103667[] = {f7462(2.0, sd_51054, i_51051, t_51052), get(k_51056, NM(360), SITE(68406))}; call(G.pick_475, undefined, t103667, uint32_t(2)); }); Value near13_51059 = ({ const Value t103668[] = {f7462(3.0, sd_51054, i_51051, t_51052), get(k_51056, NM(212), SITE(68407))}; call(G.pick_475, undefined, t103668, uint32_t(2)); }); Value b_51060 = made(SHAPE(1274), {s2_51048, kind3_51049, k_51056, half5_51058, near13_51059, (truthy(get(k_51056, NM(351), SITE(68410))) ? add(near13_51059, ({ const Value t103669[] = {f7462(4.0, sd_51054, i_51051, t_51052), get(k_51056, NM(314), SITE(68408))}; call(G.pick_475, undefined, t103669, uint32_t(2)); })) : Value((num(near13_51059) * num(({ const Value t103670[] = {f7462(4.0, sd_51054, i_51051, t_51052), get(k_51056, NM(352), SITE(68409))}; call(G.pick_475, undefined, t103670, uint32_t(2)); }))))), add(Value((num(i_51051) * 7.0)), t_51052), name_51050});
for (Walk t103671(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t103671.next();) { Value u_51062 = t103671.now();
{
Value R4_51063 = ({ const Value t103672 = w_51053; ({ const Value t103673[] = {add(s2_51048, Value((num(u_51062) * num(half5_51058))))}; invoke(t103672, NM(416), SITE(68411), t103673, uint32_t(1)); }); });
for (Walk t103674(listed({element(R4_51063, 0.0), element(R4_51063, 1.0)})); t103674.next();) { Value q2_51064 = t103674.now();
if (truthy(({ const bool t103678 = !equal(q2_51064, name_51050); !t103678 ? Value(t103678) : ({ const Value t103677 = ({ const Value t103676 = ({ const Value t103675 = get(element(RG_51057, q2_51064), NM(477), SITE(68412)); truthy(t103675) ? t103675 : get(element(RG_51057, q2_51064), NM(437), SITE(68413)); }); truthy(t103676) ? t103676 : get(element(RG_51057, q2_51064), NM(124), SITE(68414)); }); truthy(t103677) ? t103677 : get(element(RG_51057, q2_51064), NM(153), SITE(68415)); }); }))) {
return null;
}
}
}
}
for (Walk t103679(({ const Value t103680 = w_51053; ({ const Value t103681[] = {Value(((num(s2_51048) - (num(half5_51058) * 1.2)) - 300.0)), add(add(s2_51048, Value((num(half5_51058) * 1.2))), Value(300.0))}; invoke(t103680, NM(74), SITE(68416), t103681, uint32_t(2)); }); })); t103679.next();) { Value o_51065 = t103679.now();
{
Value a2_51066 = get(o_51065, NM(77), SITE(68417)); Value e_51067 = ({ const Value t103682 = get(o_51065, NM(75), SITE(68418)); !t103682.none() ? t103682 : get(o_51065, NM(77), SITE(68419)); });
if (equal(get(o_51065, NM(56), SITE(68420)), TX(194))) {
{
if (((equal(get(o_51065, NM(110), SITE(68421)), TX(203)) && !equal(kind3_51049, TX(2199))) || ((({ Value t103683 = get(o_51065, NM(133), SITE(68422)); less(t103683, Value((num(near13_51059) * 0.62)), 1); }) && ({ Value t103684 = get(o_51065, NM(133), SITE(68423)); less(t103684, Value((num(get(b_51060, NM(352), SITE(68424))) * 1.12)), 0); })) && ({ double t103685 = std::fabs((num(a2_51066) - num(s2_51048))); less(Value(t103685), add(half5_51058, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_51065, NM(56), SITE(68425)), TX(60)) || equal(get(o_51065, NM(56), SITE(68426)), TX(47))) || equal(get(o_51065, NM(56), SITE(68427)), TX(40))) || equal(get(o_51065, NM(56), SITE(68428)), TX(41))) || equal(get(o_51065, NM(56), SITE(68429)), TX(56))) || equal(get(o_51065, NM(56), SITE(68430)), TX(48))) && less(e_51067, Value(((num(s2_51048) - num(half5_51058)) - 60.0)), 1)) && less(a2_51066, add(add(s2_51048, half5_51058), Value(60.0)), 0)) && !(less(near13_51059, Value(2000.0), 1) && !equal(get(o_51065, NM(56), SITE(68431)), TX(56))))) {
return null;
}
}
}
}
{ double q2_51068 = 0.0;
for (; (q2_51068 < 4.0); (q2_51068 = (q2_51068 + 1.0)), (void)({ const Value t103686 = b_51060; const Value t103688 = get(t103686, NM(360), SITE(68432)); const double t103689 = (num(t103688) * 0.7); set(t103686, NM(360), Value(t103689), SITE(68433)); t103689; })) {
if (truthy(({ const Value t103691 = self; ({ const Value t103692[] = {b_51060, ({ const Value t103693[] = {f7462(5.0, sd_51054, i_51051, t_51052), get(k_51056, NM(468), SITE(68434))}; call(G.pick_475, undefined, t103693, uint32_t(2)); })}; invoke(t103691, NM(438), SITE(68435), t103692, uint32_t(2)); }); }))) {
return b_51060;
}
} }
return null;
}
// blackfarm 12020
Value w7501(const Call& c) { Globals& G = *now_; (void)c;     Value K_51303 = c[0]; Value i_51304 = c[1]; Value T5_51305 = c[2]; 
const Value t104281 = T5_51305; needObject(t104281); Value r_51306 = get(t104281, NM(152), SITE(68869)); double m3_51307 = (num(get(T5_51305, NM(250), SITE(68870))) * 1.05); double dir_51308 = (less(({ const Value t104282[] = {Value(1.0)}; call(r_51306, undefined, t104282, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_51309 = ({ const Value t104283[] = {K_51303, get(T5_51305, NM(108), SITE(68871)), add(get(T5_51305, NM(8), SITE(68872)), Value(1.0)), Value(m3_51307), get(T5_51305, NM(48), SITE(68873)), Value(dir_51308)}; call(G.pen_493, undefined, t104283, uint32_t(6)); }); Value wood4_51310 = ({ const Value t104284 = T5_51305; ({ const Value t104285[] = {({ Value t104287 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t104287, double(i32((num(({ const Value t104286[] = {Value(2.0)}; call(r_51306, undefined, t104286, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t104284, NM(255), SITE(68874), t104285, uint32_t(1)); }); }); Value roof5_51311 = (less(get(K_51303, NM(347), SITE(68877)), Value(0.4), 1) ? ({ const Value t104288 = T5_51305; ({ const Value t104289[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t104288, NM(255), SITE(68875), t104289, uint32_t(1)); }); }) : ({ const Value t104290 = T5_51305; ({ const Value t104291[] = {({ Value t104293 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t104293, double(i32((num(({ const Value t104292[] = {Value(3.0)}; call(r_51306, undefined, t104292, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t104290, NM(255), SITE(68876), t104291, uint32_t(1)); }); })); double w_51312 = 24.0; Value white2_51313 = ({ const Value t104294 = T5_51305; ({ const Value t104295[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t104294, NM(255), SITE(68878), t104295, uint32_t(1)); }); });
(void)({ const double t104296 = ((m3_51307 > 2.5) ? 1.0 : 0.8); set(get(K_51303, NM(154), SITE(68879)), NM(177), Value(t104296), SITE(68880)); t104296; });
(void)({ const Value t104297 = P15_51309; ({ const Value t104298[] = {Value(0.0), Value((-0.5)), Value(w_51312), Value(2.8), white2_51313}; invoke(t104297, NM(107), SITE(68881), t104298, uint32_t(5)); }); });
(void)({ const Value t104299 = P15_51309; ({ const Value t104300[] = {Value(0.0), Value(2.3), Value(w_51312), Value(5.4), wood4_51310}; invoke(t104299, NM(107), SITE(68882), t104300, uint32_t(5)); }); });
if ((m3_51307 > 1.4)) {
{
{ double f3_51314 = 0.0;
for (; (f3_51314 < 2.0); (f3_51314 = (f3_51314 + 1.0))) {
{ double e_51315 = 0.0;
for (; (e_51315 < 4.0); (e_51315 = (e_51315 + 1.0))) {
{ double q2_51316 = 0.0;
for (; (q2_51316 < 2.0); (q2_51316 = (q2_51316 + 1.0))) {
(void)({ const Value t104304 = P15_51309; ({ const Value t104305[] = {Value(({ double t104306 = (1.5 + (e_51315 * 3.1)); (t104306 + (q2_51316 * 1.05)); })), Value((3.0 + (f3_51314 * 2.6))), Value(0.85), Value(1.0), ({ const Value t104307[] = {K_51303, ({ const Value t104308[] = {get(i_51304, NM(131), SITE(68883)), Value(f3_51314), Value(e_51315)}; call(G.hash_228, undefined, t104308, uint32_t(3)); })}; call(G.pane_494, undefined, t104307, uint32_t(2)); }), Value((m3_51307 > 3.0))}; invoke(t104304, NM(107), SITE(68884), t104305, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t104309 = P15_51309; ({ const Value t104310[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t104311 = T5_51305; ({ const Value t104312[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t104311, NM(255), SITE(68885), t104312, uint32_t(1)); }); })}; invoke(t104309, NM(107), SITE(68886), t104310, uint32_t(5)); }); });
if ((less(get(K_51303, NM(347), SITE(68887)), Value(0.3), 0) && less(get(get(K_51303, NM(186), SITE(68888)), NM(278), SITE(68889)), Value(0.1), 1))) {
(void)({ const Value t104313 = P15_51309; ({ const Value t104314[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t104315 = T5_51305; ({ const Value t104316[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t104315, NM(255), SITE(68890), t104316, uint32_t(1)); }); }), Value(false)}; invoke(t104313, NM(107), SITE(68891), t104314, uint32_t(6)); }); });
}
{ double e_51317 = 0.0;
for (; (e_51317 < 4.0); (e_51317 = (e_51317 + 1.0))) {
(void)({ const Value t104318 = P15_51309; ({ const Value t104319[] = {Value((1.8 + (e_51317 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t104320[] = {K_51303, ({ const Value t104321[] = {get(i_51304, NM(131), SITE(68892)), Value(7.0), Value(e_51317)}; call(G.hash_228, undefined, t104321, uint32_t(3)); })}; call(G.pane_494, undefined, t104320, uint32_t(2)); }), Value(false)}; invoke(t104318, NM(107), SITE(68893), t104319, uint32_t(6)); }); });
} }
(void)({ const Value t104322 = P15_51309; ({ const Value t104323[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t104324 = T5_51305; ({ const Value t104325[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t104324, NM(255), SITE(68894), t104325, uint32_t(1)); }); })}; invoke(t104322, NM(107), SITE(68895), t104323, uint32_t(5)); }); });
}
}
(void)({ const Value t104326 = P15_51309; ({ const Value t104327[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_51312 - 4.0)), Value(13.6)}), listed({Value((w_51312 + 1.2)), Value(8.6)}), listed({Value((w_51312 + 3.0)), Value(3.4)}), listed({Value((w_51312 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof5_51311}; invoke(t104326, NM(260), SITE(68896), t104327, uint32_t(2)); }); });
if ((m3_51307 > 1.6)) {
(void)({ const Value t104328 = P15_51309; ({ const Value t104329[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_51312 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_51312 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_51312 - 1.8)), Value(11.6)})})}), ({ const Value t104330 = K_51303; ({ const Value t104331[] = {({ const Value t104332 = K_51303; ({ const Value t104333[] = {get(get(K_51303, NM(186), SITE(68897)), NM(78), SITE(68898)), G.BLACK4_491, Value(0.4)}; invoke(t104332, NM(249), SITE(68899), t104333, uint32_t(3)); }); }), Value(0.28)}; invoke(t104330, NM(248), SITE(68900), t104331, uint32_t(2)); }); }), Value(0.6)}; invoke(t104328, NM(261), SITE(68901), t104329, uint32_t(3)); }); });
}
(void)({ const Value t104334 = P15_51309; ({ const Value t104335[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t104336 = T5_51305; ({ const Value t104337[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t104336, NM(255), SITE(68902), t104337, uint32_t(1)); }); })}; invoke(t104334, NM(107), SITE(68903), t104335, uint32_t(5)); }); });
if (less(({ const Value t104338[] = {Value(5.0)}; call(r_51306, undefined, t104338, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t104339 = P15_51309; ({ const Value t104340[] = {Value((w_51312 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood4_51310}; invoke(t104339, NM(107), SITE(68904), t104340, uint32_t(5)); }); });
(void)({ const Value t104341 = P15_51309; ({ const Value t104342[] = {listed({listed({Value((w_51312 + 5.0)), Value(2.8)}), listed({Value((w_51312 + 8.5)), Value(5.4)}), listed({Value((w_51312 + 12.0)), Value(2.8)})}), roof5_51311}; invoke(t104341, NM(260), SITE(68905), t104342, uint32_t(2)); }); });
}
}
if (less(({ const Value t104343[] = {Value(6.0)}; call(r_51306, undefined, t104343, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_51318 = 0.0;
for (; (e_51318 < 3.0); (e_51318 = (e_51318 + 1.0))) {
(void)({ const Value t104345 = get(K_51303, NM(154), SITE(68906)); ({ const Value t104346[] = {({ const Value t104347 = P15_51309; ({ const Value t104348[] = {Value(((-7.0) + (e_51318 * 1.5)))}; invoke(t104347, NM(108), SITE(68907), t104348, uint32_t(1)); }); }), ({ const Value t104349 = P15_51309; ({ const Value t104350[] = {Value(1.1)}; invoke(t104349, NM(256), SITE(68908), t104350, uint32_t(1)); }); }), Value((m3_51307 * 1.3)), Value((m3_51307 * 1.1))}; invoke(t104345, NM(44), SITE(68909), t104346, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 12187
Value w7529(const Call& c) { (void)c;   const Value c2_51425 = c.fn->held_()[0];   
return ({ const Value t104784 = c2_51425; invoke(t104784, NM(176), SITE(69215), nullptr, uint32_t(0)); });
}
// function 12240
Value w7531(const Call& c) { (void)c;   const Value c2_51425 = c.fn->held_()[0];  const Value t104785 = listOf(c[0]); Value x_51508 = element(t104785, 0.0); Value y_51509 = element(t104785, 1.0); Value e_51510 = c[1]; 
return ({ const Value t104786 = c2_51425; const Value t104787 = element(t104786, (truthy(e_51510) ? TX(106) : TX(107))); ({ const Value t104788[] = {x_51508, y_51509}; call(t104787, t104786, t104788, uint32_t(2)); }); });
}
// strandkorb 12419
Value w7536(const Call& c) { Globals& G = *now_; (void)c;     Value K_51535 = c[0]; Value q2_51536 = c[1]; Value T5_51537 = c[2]; 
if (less(get(get(K_51535, NM(145), SITE(69259)), NM(129), SITE(69260)), Value(9.0), 0)) {
return undefined;
}
double n3_51538 = (5.0 + double(i32((num(({ const Value t104830 = T5_51537; ({ const Value t104831[] = {Value(1.0)}; invoke(t104830, NM(152), SITE(69261), t104831, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_51539 = 0.0;
for (; (e_51539 < n3_51538); (e_51539 = (e_51539 + 1.0))) {
{
Value X_51540 = ({ Value t104835 = ({ Value t104833 = get(T5_51537, NM(108), SITE(69262)); add(t104833, Value(((e_51539 - (n3_51538 / 2.0)) * 4.4))); }); add(t104835, Value((2.0 * num(({ const Value t104834[] = {get(q2_51536, NM(135), SITE(69263)), Value(e_51539)}; call(G.hash_228, undefined, t104834, uint32_t(2)); }))))); }); const Value t104838 = listOf(({ const Value t104836 = T5_51537; ({ const Value t104837[] = {X_51540}; invoke(t104836, NM(53), SITE(69264), t104837, uint32_t(1)); }); })); Value x_51541 = element(t104838, 0.0); Value y_51542 = element(t104838, 1.0); double m3_51543 = (num(get(T5_51537, NM(250), SITE(69265))) * 1.1); Value P15_51544 = ({ const Value t104839[] = {K_51535, x_51541, y_51542, Value(m3_51543), get(T5_51537, NM(254), SITE(69266)), Value((less(({ const Value t104840[] = {get(q2_51536, NM(135), SITE(69267)), Value(e_51539), Value(1.0)}; call(G.hash_228, undefined, t104840, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_493, undefined, t104839, uint32_t(6)); }); Value stripe_51545 = ({ Value t104842 = listed({listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(182.0), Value(70.0), Value(58.0)}), listed({Value(72.0), Value(128.0), Value(98.0)}), listed({Value(204.0), Value(164.0), Value(74.0)})}); element(t104842, double(i32((num(({ const Value t104841[] = {get(q2_51536, NM(135), SITE(69268)), Value(e_51539), Value(2.0)}; call(G.hash_228, undefined, t104841, uint32_t(3)); })) * 4.0)) | i32(0.0))); });
(void)({ const double t104843 = 0.8; set(get(K_51535, NM(154), SITE(69269)), NM(177), Value(t104843), SITE(69270)); t104843; });
(void)({ const Value t104844 = P15_51544; ({ const Value t104845[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.75)), Value(0.8)}), listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value(0.4), Value(0.55)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t104846 = T5_51537; ({ const Value t104847[] = {listed({Value(222.0), Value(214.0), Value(190.0)})}; invoke(t104846, NM(176), SITE(69271), t104847, uint32_t(1)); }); })}; invoke(t104844, NM(260), SITE(69272), t104845, uint32_t(2)); }); });
(void)({ const Value t104848 = P15_51544; ({ const Value t104849[] = {listed({listed({Value((-0.7)), Value(1.6)}), listed({Value(0.1), Value(1.62)}), listed({Value(0.45), Value(1.2)}), listed({Value((-0.3)), Value(1.2)})}), ({ const Value t104850 = T5_51537; ({ const Value t104851[] = {stripe_51545}; invoke(t104850, NM(176), SITE(69273), t104851, uint32_t(1)); }); })}; invoke(t104848, NM(260), SITE(69274), t104849, uint32_t(2)); }); });
}
} }
return undefined;
}
// glow 13643
Value w7685(const Call& c) { (void)c;     Value K_52211 = c[0]; Value T5_52212 = c[1]; Value c2_52213 = c[2]; Value t106559 = c[3]; if (t106559.undef()) t106559 = Value(0.7); Value k_52214 = t106559; 
return ({ const Value t106560 = K_52211; ({ const Value t106561[] = {({ const Value t106562 = K_52211; ({ const Value t106563[] = {({ const Value t106564 = T5_52212; ({ const Value t106565[] = {c2_52213}; invoke(t106564, NM(663), SITE(70343), t106565, uint32_t(1)); }); }), c2_52213, Value((num(k_52214) * num(get(get(K_52211, NM(186), SITE(70344)), NM(218), SITE(70345)))))}; invoke(t106562, NM(249), SITE(70346), t106563, uint32_t(3)); }); })}; invoke(t106560, NM(248), SITE(70347), t106561, uint32_t(1)); }); });
}
// villagers 15408
Value w7831(const Call& c) { Globals& G = *now_; (void)c;     Value K_53089 = c[0]; Value q2_53090 = c[1]; Value T5_53091 = c[2]; 
(void)({ const Value t109158 = K_53089; ({ const Value t109159[] = {q2_53090, Value(45.0), Value(1.25), ({ Obj* t109160 = object(3); copyInto(t109160, ({ const Value t109161 = K_53089; ({ const Value t109162[] = {get(q2_53090, NM(135), SITE(72124))}; invoke(t109161, NM(368), SITE(72125), t109162, uint32_t(1)); }); })); t109160->put(NM(98), Value((less(get(K_53089, NM(347), SITE(72127)), Value(0.4), 1) ? 3.0 : (less(({ const Value t109163 = T5_53091; ({ const Value t109164[] = {Value(3.0)}; invoke(t109163, NM(152), SITE(72126), t109164, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t109160->put(NM(99), ({ Value t109165 = G.HATS_654; element(t109165, Jmod(std::fabs(num(get(q2_53090, NM(135), SITE(72128)))), 5.0)); })); Value{t109160}; }), (less(({ const Value t109166 = T5_53091; ({ const Value t109167[] = {Value(4.0)}; invoke(t109166, NM(152), SITE(72129), t109167, uint32_t(1)); }); }), Value(0.3), 0) ? TX(554) : null), (less(({ const Value t109170 = T5_53091; ({ const Value t109171[] = {Value(5.0)}; invoke(t109170, NM(152), SITE(72132), t109171, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t109168 = K_53089; ({ const Value t109169[] = {add(get(q2_53090, NM(135), SITE(72130)), Value(9.0))}; invoke(t109168, NM(368), SITE(72131), t109169, uint32_t(1)); }); }) : null)}; invoke(t109158, NM(1503), SITE(72133), t109159, uint32_t(6)); }); });
if (less(({ const Value t109172 = T5_53091; ({ const Value t109173[] = {Value(6.0)}; invoke(t109172, NM(152), SITE(72134), t109173, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t109174 = K_53089; ({ const Value t109175[] = {add(get(q2_53090, NM(77), SITE(72135)), Value(7.0)), get(q2_53090, NM(133), SITE(72136)), ({ Obj* t109176 = object(3); copyInto(t109176, ({ const Value t109177 = K_53089; ({ const Value t109178[] = {add(get(q2_53090, NM(135), SITE(72137)), Value(4.0))}; invoke(t109177, NM(368), SITE(72138), t109178, uint32_t(1)); }); })); t109176->put(NM(138), TX(65)); t109176->put(NM(139), Value((-1.0))); Value{t109176}; })}; invoke(t109174, NM(151), SITE(72139), t109175, uint32_t(3)); }); });
(void)({ const Value t109179 = K_53089; ({ const Value t109180[] = {add(get(q2_53090, NM(77), SITE(72140)), Value(8.1)), get(q2_53090, NM(133), SITE(72141)), ({ Obj* t109181 = object(3); copyInto(t109181, ({ const Value t109182 = K_53089; ({ const Value t109183[] = {add(get(q2_53090, NM(135), SITE(72142)), Value(5.0))}; invoke(t109182, NM(368), SITE(72143), t109183, uint32_t(1)); }); })); t109181->put(NM(138), TX(63)); t109181->put(NM(139), Value((-1.0))); Value{t109181}; })}; invoke(t109179, NM(151), SITE(72144), t109180, uint32_t(3)); }); });
}
return undefined;
}
// function 15858
Value w7851(const Call& c) { (void)c;   const Value name_53250 = c.fn->held_()[0];  Value q2_53252 = c[0]; 
return ({ const Value t109781 = element(q2_53252, 0.0); ({ const Value t109782[] = {({ const Value t109783 = name_53250; truthy(t109783) ? t109783 : TX(2); })}; invoke(t109781, NM(225), SITE(72614), t109782, uint32_t(1)); }); });
}
// altfarm 16359
Value w7878(const Call& c) { (void)c;     Value K_53501 = c[0]; Value i_53502 = c[1]; Value T5_53503 = c[2]; 
Value P15_53504 = f128(K_53501, T5_53503, made(SHAPE(1317), {Value(0.2), Value((less(({ const Value t110424 = T5_53503; ({ const Value t110425[] = {Value(5.0)}; invoke(t110424, NM(152), SITE(72988), t110425, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_53505 = 12.4; double H6_53506 = 3.1; double H22_53507 = 6.2; Value reed3_53508 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_53509 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t110426 = P15_53504; ({ const Value t110427[] = {Value((w_53505 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_53506 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_53508, Value(4.0)}; invoke(t110426, NM(90), SITE(72989), t110427, uint32_t(8)); }); });
(void)({ const Value t110428 = P15_53504; ({ const Value t110429[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_53502, NM(131), SITE(72990)), made(SHAPE(31), {white2_53509})}; invoke(t110428, NM(269), SITE(72991), t110429, uint32_t(10)); }); });
(void)({ const Value t110430 = P15_53504; ({ const Value t110431[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_53507)}), listed({Value((w_53505 / 2.0)), Value(13.4)}), listed({Value(w_53505), Value(H22_53507)}), listed({Value(w_53505), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t110430, NM(260), SITE(72992), t110431, uint32_t(2)); }); });
Value l_53510 = Value(array());
{ double e_53511 = 0.0;
for (; (e_53511 <= 8.0); (e_53511 = (e_53511 + 1.0))) {
{
double a2_53512 = ((e_53511 * w_53505) / 8.0); double top3_53513 = (H22_53507 + ((1.0 - (std::fabs((a2_53512 - (w_53505 / 2.0))) / (w_53505 / 2.0))) * 7.2));
(void)({ const Value t110433 = l_53510; ({ const Value t110434[] = {listed({listed({Value(a2_53512), Value(0.0)}), listed({Value(a2_53512), Value(top3_53513)})})}; invoke(t110433, NM(2), SITE(72993), t110434, uint32_t(1)); }); });
}
} }
for (Walk t110435(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_53506), Value(4.2), Value(5.2), Value(H22_53507), Value(7.8), Value(9.4), Value(11.0)})); t110435.next();) { Value b_53514 = t110435.now();
{
double q2_53515 = (less(b_53514, Value(H22_53507), 1) ? ((((num(b_53514) - H22_53507) / 7.2) * w_53505) / 2.0) : 0.0);
(void)({ const Value t110436 = l_53510; ({ const Value t110437[] = {listed({listed({Value(q2_53515), b_53514}), listed({Value((w_53505 - q2_53515)), b_53514})})}; invoke(t110436, NM(2), SITE(72994), t110437, uint32_t(1)); }); });
}
}
(void)({ const Value t110438 = P15_53504; ({ const Value t110439[] = {l_53510, white2_53509, Value(Jmax(0.8, (0.2 * num(get(T5_53503, NM(250), SITE(72995))))))}; invoke(t110438, NM(261), SITE(72996), t110439, uint32_t(3)); }); });
(void)({ const Value t110440 = P15_53504; ({ const Value t110441[] = {listed({listed({Value((-0.7)), Value((H22_53507 - 0.8))}), listed({Value((w_53505 / 2.0)), Value(13.4)}), listed({Value((w_53505 + 0.7)), Value((H22_53507 - 0.8))}), listed({Value((w_53505 + 0.8)), Value((H22_53507 - 0.2))}), listed({Value((w_53505 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_53507 - 0.2))})}), ({ const Value t110442 = P15_53504; ({ const Value t110443[] = {reed3_53508}; invoke(t110442, NM(264), SITE(72997), t110443, uint32_t(1)); }); })}; invoke(t110440, NM(260), SITE(72998), t110441, uint32_t(2)); }); });
(void)({ const Value t110444 = P15_53504; ({ const Value t110445[] = {listed({listed({listed({Value((w_53505 / 2.0)), Value(14.2)}), listed({Value(((w_53505 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_53505 / 2.0)), Value(14.2)}), listed({Value(((w_53505 / 2.0) + 1.1)), Value(15.4)})})}), white2_53509, Value(Jmax(1.0, (0.2 * num(get(T5_53503, NM(250), SITE(72999))))))}; invoke(t110444, NM(261), SITE(73000), t110445, uint32_t(3)); }); });
(void)({ const Value t110446 = P15_53504; ({ const Value t110447[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_53502, NM(131), SITE(73001)), Value(1.0)), made(SHAPE(31), {white2_53509})}; invoke(t110446, NM(269), SITE(73002), t110447, uint32_t(10)); }); });
(void)({ const Value t110448 = P15_53504; ({ const Value t110449[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_53502, NM(131), SITE(73003)), Value(2.0)), made(SHAPE(31), {white2_53509})}; invoke(t110448, NM(269), SITE(73004), t110449, uint32_t(10)); }); });
(void)({ const Value t110450 = P15_53504; ({ const Value t110451[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t110450, NM(107), SITE(73005), t110451, uint32_t(5)); }); });
(void)({ const Value t110452 = P15_53504; ({ const Value t110453[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_53509}; invoke(t110452, NM(107), SITE(73006), t110453, uint32_t(5)); }); });
(void)({ const Value t110454 = P15_53504; ({ const Value t110455[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_53509}; invoke(t110454, NM(107), SITE(73007), t110455, uint32_t(5)); }); });
(void)({ const Value t110456 = P15_53504; ({ const Value t110457[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_53509}; invoke(t110456, NM(260), SITE(73008), t110457, uint32_t(2)); }); });
if (less(get(T5_53503, NM(250), SITE(73009)), Value(1.2), 1)) {
(void)({ const Value t110458 = P15_53504; ({ const Value t110459[] = {({ const Value t110460 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t110461[] = {Value(function(w7879, "", 1, {}, 2))}; invoke(t110460, NM(16), SITE(73010), t110461, uint32_t(1)); }); }), white2_53509, Value(1.0)}; invoke(t110458, NM(261), SITE(73011), t110459, uint32_t(3)); }); });
}
(void)({ const Value t110462 = P15_53504; ({ const Value t110463[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(86), Value(Jmod(num(get(i_53502, NM(131), SITE(73012))), 5.0))}; invoke(t110462, NM(276), SITE(73013), t110463, uint32_t(5)); }); });
(void)({ const Value t110464 = P15_53504; ({ const Value t110465[] = {Value(37.0), Value(0.0), Value(12.0), TX(86), Value(Jmod(num(get(i_53502, NM(131), SITE(73014))), 7.0))}; invoke(t110464, NM(276), SITE(73015), t110465, uint32_t(5)); }); });
return undefined;
}
// function 21003
Value w8177(const Call& c) { (void)c;   const Value a2_55162 = c.fn->held_()[0]; const Value b_55163 = c.fn->held_()[1]; const Value n3_55164 = c.fn->held_()[2]; const Value y_55165 = c.fn->held_()[3];  Value __55166 = c[0]; Value i_55167 = c[1]; 
return listed({add(a2_55162, Value(({ double t114634 = ((num(b_55163) - num(a2_55162)) * num(i_55167)); (t114634 / (num(n3_55164) - 1.0)); }))), y_55165});
}
// taken 22452
Value w8255(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55394 = c[0]; 
return Value((!!truthy(({ Value t115210; t115210 = ({ const Value t115211 = get(self, NM(2052), SITE(76042)); if (t115211.none()) goto L115209; get(t115211, NM(198), SITE(76043)); }); L115209: t115210; })) && (std::fabs((num(s2_55394) - num(get(get(self, NM(2052), SITE(76044)), NM(77), SITE(76045))))) < 48.0)));
}
// send 22512
Value w8262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55425 = c[0]; Value s2_55426 = c[1]; Value v_55427 = c[2]; Value here3_55428 = c[3]; Value st4_55429 = c[4]; 
Value T5_55430 = get(self, NM(550), SITE(76144)); Value Q5_55431 = get(T5_55430, NM(550), SITE(76145)); Value q2_55432 = element(Q5_55431, k_55425); Value S37_55433 = (equal(k_55425, TX(343)) ? ({ Obj* t115327 = object(2); copyInto(t115327, get(Q5_55431, NM(2782), SITE(76146))); copyInto(t115327, q2_55432); Value{t115327}; }) : q2_55432); Value e_55434 = ({ const Value t115328 = self; ({ const Value t115329[] = {S37_55433}; invoke(t115328, NM(957), SITE(76147), t115329, uint32_t(1)); }); }); Value k0_55435 = element(e_55434, 0.0); double cap4_55436 = ((num(element(element(G.CAN_888, k0_55435), 1.0)) / 3.6) * 0.97); Value name_55437 = element(G.KIND6_929, k_55425); bool law_55438 = !equal(name_55437, TX(6733)); double lim9_55439 = (num(get(here3_55428, NM(486), SITE(76148))) / 3.6); Value moto2_55440 = get(T5_55430, NM(1100), SITE(76149));
Box* over22_55441 = box((law_55438 ? ({ const Value t115330[] = {Value((1.0 + (0.08 * num(({ const Value t115331 = self; invoke(t115331, NM(1295), SITE(76150), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q5_55431, NM(499), SITE(76151)), 2.0)}; call(G.clamp4_224, undefined, t115330, uint32_t(3)); }) : ({ const Value t115332 = self; ({ Arr* t115333 = array(1); spread(t115333, get(S37_55433, NM(499), SITE(76152))); const Value t115333r = invoke(t115332, NM(447), SITE(76153), t115333->a, uint32_t(t115333->n)); keep(t115333); t115333r; }); }))); Box* free4_55442 = box(Value(Jmin(cap4_55436, (num(({ const Value t115334 = self; ({ Arr* t115335 = array(1); spread(t115335, get(S37_55433, NM(1422), SITE(76154))); const Value t115335r = invoke(t115334, NM(447), SITE(76155), t115335->a, uint32_t(t115335->n)); keep(t115335); t115335r; }); })) / 3.6))));
if (equal(name_55437, TX(6734))) {
(void)(free4_55442->v = Value(Jmin(cap4_55436, ({ Value t115338 = free4_55442->v; Jmax(num(t115338), (cap4_55436 * num(({ const Value t115336 = self; ({ const Value t115337[] = {Value(0.8), Value(0.985)}; invoke(t115336, NM(447), SITE(76156), t115337, uint32_t(2)); }); })))); }))));
}
double wild3_55443 = (law_55438 ? 1.12 : 1.5);
double W9_55445 = f8263(moto2_55440, free4_55442, T5_55430, here3_55428, wild3_55443, lim9_55439, over22_55441, cap4_55436);
bool ours3_55446 = less(({ const Value t115339 = self; invoke(t115339, NM(1295), SITE(76157), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_55446 && (std::fabs((W9_55445 - num(v_55427))) < 3.5))) {
{
if (!truthy(lim9_55439)) {
(void)(free4_55442->v = Value(Jmin(cap4_55436, num(add(v_55427, Value(6.0))))));
} else {
if (law_55438) {
(void)(over22_55441->v = Value(({ Value t115340 = element(get(Q5_55431, NM(499), SITE(76158)), 2.0); Jmin(num(t115340), (num(add(v_55427, Value(3.0))) / lim9_55439)); })));
} else {
(void)(over22_55441->v = Value(({ Value t115341 = add(element(get(S37_55433, NM(499), SITE(76159)), 1.0), Value(0.1)); Jmin(num(t115341), (num(add(v_55427, Value(5.0))) / lim9_55439)); })));
}
}
(void)(W9_55445 = f8263(moto2_55440, free4_55442, T5_55430, here3_55428, wild3_55443, lim9_55439, over22_55441, cap4_55436));
}
}
Value ahead3_55447 = add(add(get(T5_55430, NM(352), SITE(76160)), Value(2.0)), Value((std::fabs(num(v_55427)) * 2.5))); Value at15_55448 = (!ours3_55446 ? add(add(s2_55426, ahead3_55447), Value(40.0)) : (({ double t115343 = W9_55445; less(Value(t115343), add(v_55427, Value(1.2)), 1); }) ? Value((num(s2_55426) - num(({ const Value t115342[] = {Value(((W9_55445 - num(v_55427)) * 9.0)), add(Value(180.0), v_55427), Value(700.0)}; call(G.clamp4_224, undefined, t115342, uint32_t(3)); })))) : add(s2_55426, ahead3_55447)));
if ((less(at15_55448, s2_55426, 0) && ((num(v_55427) - W9_55445) > (-1.2)))) {
return Value(false);
}
Value o_55449 = ({ const Value t115344 = T5_55430; ({ const Value t115345[] = {at15_55448, Value((ours3_55446 ? 1.0 : (-1.0))), ({ const Value t115346 = get(T5_55430, NM(4), SITE(76161)); ({ const Value t115347[] = {at15_55448, Value(0.0)}; invoke(t115346, NM(53), SITE(76162), t115347, uint32_t(2)); }); }), Value(0.0), get(st4_55429, NM(1419), SITE(76163)), listed({k0_55435, Value(1.0), Value(1.0)}), Value(function(w8264, "", 1, {k0_55435, e_55434, S37_55433, name_55437, Value(reinterpret_cast<uint64_t>(over22_55441), 0), Value(reinterpret_cast<uint64_t>(free4_55442), 0), Value(cap4_55436), Value(wild3_55443), moto2_55440, Value(law_55438), self}, 2))}; invoke(t115344, NM(247), SITE(76164), t115345, uint32_t(7)); }); });
if (!truthy(o_55449)) {
return Value(false);
}
if ((std::fabs((num(get(o_55449, NM(77), SITE(76165))) - num(s2_55426))) < 100.0)) {
{
(void)({ const Value t115348 = get(T5_55430, NM(198), SITE(76166)); invoke(t115348, NM(217), SITE(76167), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t115349 = get(self, NM(1875), SITE(76168)); const Value t115350 = name_55437; const Value t115351 = element(t115349, t115350); const double t115352 = (num(t115351) + 1.0); put(t115349, t115350, Value(t115352)); t115352; });
return Value(true);
}
// function 23018
Value w8320(const Call& c) { (void)c;     Value i_55734 = c[0]; 
return Value((((equal(get(i_55734, NM(56), SITE(77044)), TX(40)) || equal(get(i_55734, NM(56), SITE(77045)), TX(41))) || equal(get(i_55734, NM(56), SITE(77046)), TX(195))) || equal(get(i_55734, NM(56), SITE(77047)), TX(60))));
}
// fresh 23379
Value w8346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t116473 = null; set(self, NM(1752), t116473, SITE(77385)); t116473; });
(void)({ const double t116474 = 0.0; set(self, NM(2754), Value(t116474), SITE(77386)); t116474; });
(void)({ const double t116475 = 0.0; set(self, NM(894), Value(t116475), SITE(77387)); t116475; });
return undefined;
}
// strip 23942
Value w8409(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_56188 = c[0]; Value t1_56189 = c[1]; Value o_56190 = c[2]; 
Value a2_56191 = get(self, NM(1459), SITE(78064)); Value i_56192 = ({ const Value t117187[] = {Value(Jround((num(t0_56188) / G.STEP2_965))), Value(0.0), Value(G.SEE_966)}; call(G.clamp4_224, undefined, t117187, uint32_t(3)); }); Value j_56193 = ({ const Value t117188[] = {Value(std::ceil((num(t1_56189) / G.STEP2_965))), i_56192, Value(G.SEE_966)}; call(G.clamp4_224, undefined, t117188, uint32_t(3)); });
double lo_56194 = 99.0; double hi_56195 = (-99.0);
{ Value k_56201 = i_56192;
for (; less(k_56201, j_56193, 2); (k_56201 = Value((num(k_56201) + 1.0)))) {
{
(void)(lo_56194 = ({ double t117190 = lo_56194; Jmin(t117190, num(element(a2_56191, k_56201))); }));
(void)(hi_56195 = ({ double t117191 = hi_56195; Jmax(t117191, num(element(a2_56191, k_56201))); }));
}
} }
if (truthy(({ const Value t117198 = ({ const Value t117192 = o_56190; !truthy(t117192) ? t117192 : Value(less(get(o_56190, NM(139), SITE(78065)), Value(0.0), 1)); }); !truthy(t117198) ? t117198 : Value((less(t0_56188, Value(1.2), 0) || (std::fabs(({ Value t117197 = ({ const Value t117193 = self; ({ const Value t117194[] = {get(self, NM(537), SITE(78066))}; invoke(t117193, NM(8), SITE(78067), t117194, uint32_t(1)); }); }); (num(t117197) - num(({ const Value t117195 = self; ({ const Value t117196[] = {get(self, NM(2794), SITE(78068))}; invoke(t117195, NM(8), SITE(78069), t117196, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_56202 = ({ const Value t117199 = self; ({ const Value t117200[] = {get(self, NM(537), SITE(78070))}; invoke(t117199, NM(8), SITE(78071), t117200, uint32_t(1)); }); });
(void)(lo_56194 = ({ double t117201 = lo_56194; Jmin(Jmin(t117201, num(g_56202)), Jmax(num(element(a2_56191, 0.0)), num(g_56202))); }));
(void)(hi_56195 = ({ double t117202 = hi_56195; Jmax(Jmax(t117202, num(g_56202)), Jmin(num(element(a2_56191, 0.0)), num(g_56202))); }));
}
}
Value h4_56196 = ({ const Value t117203[] = {get(self, NM(550), SITE(78072))}; call(G.halfOf_957, undefined, t117203, uint32_t(1)); }); Value q2_56197 = get(get(self, NM(550), SITE(78073)), NM(485), SITE(78074)); Value z_56198 = ({ const Value t117204 = get(get(self, NM(550), SITE(78075)), NM(4), SITE(78076)); ({ const Value t117205[] = {(truthy(o_56190) ? get(o_56190, NM(77), SITE(78077)) : get(get(self, NM(550), SITE(78078)), NM(77), SITE(78079)))}; invoke(t117204, NM(141), SITE(78080), t117205, uint32_t(1)); }); }); double e_56199 = (truthy(({ const Value t117212 = ({ const Value t117210 = o_56190; !truthy(t117210) ? t117210 : Value(!equal(get(self, NM(158), SITE(78085)), null)); }); !truthy(t117212) ? t117212 : Value(({ double t117211 = lo_56194; (t117211 > (num(get(q2_56197, NM(140), SITE(78086))) - 0.5)); })); })) ? ({ Value t117209 = ({ double t117208 = ({ double t117207 = G.LANE_232; (t117207 * ({ Value t117206 = get(z_56198, NM(140), SITE(78081)); (num(t117206) - num(get(q2_56197, NM(140), SITE(78082)))); })); }); add(Value(t117208), get(z_56198, NM(1331), SITE(78083))); }); (num(t117209) - num(get(q2_56197, NM(1331), SITE(78084)))); }) : 0.0);
double off3_56200 = (({ Value t117213 = get(get(self, NM(550), SITE(78087)), NM(104), SITE(78088)); less(t117213, Value(Jmax((num(t1_56189) * num(get(get(self, NM(550), SITE(78089)), NM(182), SITE(78090)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1394), {Value((((({ double t117215 = G.OURS_233; (t117215 + ({ double t117214 = G.LANE_232; (t117214 * lo_56194); })); }) - num(h4_56196)) + e_56199) - off3_56200)), add(add(Value(({ double t117217 = G.OURS_233; (t117217 + ({ double t117216 = G.LANE_232; (t117216 * hi_56195); })); })), h4_56196), Value(e_56199)), t1_56189});
}
// near13 24914
Value w8493(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_56682 = c.fn->held_()[0];  Value x_56696 = c[0]; Value at15_56697 = c[1]; Value wide4_56698 = c[2]; 
return Value(((!equal(x_56696, o_56682) && !truthy(get(x_56696, NM(541), SITE(79686)))) && ({ double t118739 = std::fabs(({ Value t118738 = ({ const Value t118734 = get(self, NM(4), SITE(79687)); ({ const Value t118735[] = {get(x_56696, NM(77), SITE(79688)), get(x_56696, NM(53), SITE(79689)), get(x_56696, NM(139), SITE(79690))}; invoke(t118734, NM(133), SITE(79691), t118735, uint32_t(3)); }); }); (num(t118738) - num(({ const Value t118736 = get(self, NM(4), SITE(79692)); ({ const Value t118737[] = {get(o_56682, NM(77), SITE(79693)), at15_56697, get(o_56682, NM(139), SITE(79694))}; invoke(t118736, NM(133), SITE(79695), t118737, uint32_t(3)); }); }))); })); (t118739 < (num(wide4_56698) * 3.7)); })));
}
// DRESS 30837
Value w8794(const Call& c) { (void)c;     Value q__57800 = c[0]; 
return Value(!!truthy(({ const Value t121494 = ({ const Value t121493 = ({ const Value t121492 = q__57800; !truthy(t121492) ? t121492 : get(q__57800, NM(197), SITE(82176)); }); !truthy(t121493) ? t121493 : get(q__57800, NM(236), SITE(82177)); }); !truthy(t121494) ? t121494 : Value(less(get(q__57800, NM(444), SITE(82178)), Value(1.1), 0)); })));
}
// function 31659
Value w8860(const Call& c) { (void)c;   const Value B13_58071 = c.fn->held_()[0]; const Value P15_58073 = c.fn->held_()[1];  Value q2_58083 = c[0]; Value e_58084 = c[1]; 
{ double g_58085 = 0.0;
for (; (g_58085 < 3.0); (g_58085 = (g_58085 + 1.0))) {
(void)({ const Value t122497 = B13_58071; ({ const Value t122498[] = {Value(({ double t122499 = ((-6.0) + (num(e_58084) * 1.05)); (t122499 + (g_58085 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_58085) & i32(1.0))))), Value(0.15), ({ const Value t122500[] = {q2_58083}; call(P15_58073, undefined, t122500, uint32_t(1)); })}; invoke(t122497, NM(246), SITE(82829), t122498, uint32_t(4)); }); });
} }
return undefined;
}
// room8 32405
Value f8914(Value x_58330, Value l_58321, Value len2_58315, Value lane3_58314, bool rest5_58319) { 
return ({ const Value t123284 = l_58321; ({ const Value t123285[] = {Value(function(w8915, "", 1, {x_58330, len2_58315, lane3_58314, Value(rest5_58319)}, 2))}; invoke(t123284, NM(319), SITE(83320), t123285, uint32_t(1)); }); });
}
// rear 32641
Value w8937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58448 = c[0]; Value i_58449 = c[1]; Value m3_58450 = c[2]; 
double x_58451 = ({ Value t123768 = get(g_58448, NM(77), SITE(83856)); (num(t123768) - (({ double t123767 = std::cos(num(get(g_58448, NM(632), SITE(83857)))); (t123767 * num(add(get(g_58448, NM(58), SITE(83858)), m3_58450))); }) / 2.0)); }); Value y_58452 = ({ const Value t123769[] = {Value((x_58451 - num(get(i_58449, NM(77), SITE(83859))))), Value(({ Value t123771 = get(g_58448, NM(879), SITE(83860)); (num(t123771) - (({ double t123770 = std::sin(num(get(g_58448, NM(632), SITE(83861)))); (t123770 * num(add(get(g_58448, NM(58), SITE(83862)), m3_58450))); }) / 2.0)); }))}; call(G.lat_1167, undefined, t123769, uint32_t(2)); });
return ({ const Value t123772[] = {Value(x_58451), y_58452, m3_58450, ({ const Value t123773[] = {g_58448}; call(G.width_1173, undefined, t123773, uint32_t(1)); }), get(g_58448, NM(632), SITE(83863))}; call(G.box3_1174, undefined, t123772, uint32_t(5)); });
}
// function 33267
Value w8991(const Call& c) { (void)c;   const Value S37_58610 = c.fn->held_()[0]; const Value who4_58611 = c.fn->held_()[1]; const Value from3_58613 = c.fn->held_()[2]; const Value gap3_58614 = c.fn->held_()[3];  Value __58615 = c[0]; Value i_58616 = c[1]; 
Value a2_58617 = ({ const Value t124439 = S37_58610; ({ const Value t124440[] = {(truthy(({ const Value t124444 = global(NM(169), SITE(84365)); ({ const Value t124445[] = {who4_58611}; invoke(t124444, NM(1492), SITE(84366), t124445, uint32_t(1)); }); })) ? ({ const Value t124441 = S37_58610; ({ const Value t124442[] = {who4_58611}; invoke(t124441, NM(946), SITE(84364), t124442, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_58611)), TX(115)) ? ({ const Value t124443[] = {S37_58610, i_58616}; call(who4_58611, undefined, t124443, uint32_t(2)); }) : who4_58611)), from3_58613}; invoke(t124439, NM(947), SITE(84367), t124440, uint32_t(2)); }); });
(void)({ const Value t124446 = a2_58617; const Value t124448 = get(t124446, NM(7), SITE(84368)); const double t124449 = (num(t124448) - ((num(get(a2_58617, NM(139), SITE(84369))) * num(i_58616)) * num(gap3_58614))); set(t124446, NM(7), Value(t124449), SITE(84370)); t124449; });
return a2_58617;
}
// function 37233
static Sleeper g9024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58694 = c[0]; 
Value a2_58695 = ({ const Value t124715 = S37_58694; ({ const Value t124716[] = {TX(727)}; invoke(t124715, NM(947), SITE(84577), t124716, uint32_t(1)); }); }); Value x_58696 = get(S37_58694, NM(7), SITE(84578));
(void)({ const Value t124717 = TX(63); set(a2_58695, NM(57), t124717, SITE(84579)); t124717; });
(void)({ const Value t124718 = TX(780); set(a2_58695, NM(476), t124718, SITE(84580)); t124718; });
(void)(co_await Each{({ const Value t124719 = a2_58695; ({ const Value t124720[] = {x_58696, get(S37_58694, NM(133), SITE(84581))}; invoke(t124719, NM(945), SITE(84582), t124720, uint32_t(2)); }); })});
{ double i_58697 = 0.0;
for (; ({ double t124724 = i_58697; less(Value(t124724), ({ const Value t124722 = S37_58694; ({ const Value t124723[] = {Value(3.0), Value(8.0)}; invoke(t124722, NM(140), SITE(84583), t124723, uint32_t(2)); }); }), 0); }); (i_58697 = (i_58697 + 1.0))) {
{
(void)({ const bool t124725 = true; set(a2_58695, NM(668), Value(t124725), SITE(84584)); t124725; });
(void)(co_await Each{({ const Value t124726 = a2_58695; ({ const Value t124727[] = {add(x_58696, ({ const Value t124728 = S37_58694; ({ const Value t124729[] = {Value((-1.8)), Value(1.8)}; invoke(t124728, NM(140), SITE(84585), t124729, uint32_t(2)); }); })), get(S37_58694, NM(133), SITE(84586)), made(SHAPE(229), {Value(0.7), Value(true)})}; invoke(t124726, NM(945), SITE(84587), t124727, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124730 = a2_58695; ({ const Value t124731[] = {({ const Value t124732 = S37_58694; ({ const Value t124733[] = {TX(780), TX(780), TX(62)}; invoke(t124732, NM(946), SITE(84588), t124733, uint32_t(3)); }); }), ({ const Value t124734 = S37_58694; ({ const Value t124735[] = {Value(2.0), Value(6.0)}; invoke(t124734, NM(140), SITE(84589), t124735, uint32_t(2)); }); })}; invoke(t124730, NM(949), SITE(84590), t124731, uint32_t(2)); }); })});
if (truthy(({ const Value t124736 = S37_58694; ({ const Value t124737[] = {Value(0.15)}; invoke(t124736, NM(236), SITE(84591), t124737, uint32_t(1)); }); }))) {
{
(void)({ const Value t124738 = a2_58695; ({ const Value t124739[] = {(truthy(get(a2_58695, NM(79), SITE(84592))) ? TX(1090) : TX(777)), Value((-20.0))}; invoke(t124738, NM(994), SITE(84593), t124739, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t124740 = S37_58694; ({ const Value t124741[] = {Value(0.3)}; invoke(t124740, NM(236), SITE(84594), t124741, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t124742 = a2_58695; ({ const Value t124743[] = {TX(980), Value(4.0)}; invoke(t124742, NM(949), SITE(84595), t124743, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t124744 = a2_58695; ({ const Value t124745[] = {TX(983), Value(2.0)}; invoke(t124744, NM(949), SITE(84596), t124745, uint32_t(2)); }); })});
}
}
(void)({ const Value t124746 = ({ 0.0; undefined; }); set(a2_58695, NM(57), t124746, SITE(84597)); t124746; });
(void)({ const double t124747 = 0.0; set(a2_58695, NM(476), Value(t124747), SITE(84598)); t124747; });
(void)(co_await Each{({ const Value t124748 = a2_58695; invoke(t124748, NM(951), SITE(84599), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39752
Value w9237(const Call& c) { (void)c;   const Value L3_59344 = c.fn->held_()[0];  Value q2_59357 = c[0]; 
return Value(({ Value t128044 = element(get(q2_59357, NM(197), SITE(87216)), 0.0); equal(t128044, element(get(element(L3_59344, 0.0), NM(197), SITE(87217)), 0.0)); }));
}
// jet 40849
Value w9379(const Call& c) { (void)c;     Value c2_60185 = c[0]; Value x_60186 = c[1]; Value y_60187 = c[2]; Value m3_60188 = c[3]; Value d_60189 = c[4]; Value o_60190 = c[5]; 
double k_60191 = Jmax(num(m3_60188), 0.55);
(void)({ const Value t129740 = c2_60185; invoke(t129740, NM(31), SITE(88394), nullptr, uint32_t(0)); });
(void)({ const Value t129741 = c2_60185; ({ const Value t129742[] = {x_60186, y_60187}; invoke(t129741, NM(195), SITE(88395), t129742, uint32_t(2)); }); });
(void)({ const Value t129743 = c2_60185; ({ const Value t129744[] = {Value((num(d_60189) * k_60191)), Value(k_60191)}; invoke(t129743, NM(170), SITE(88396), t129744, uint32_t(2)); }); });
(void)({ const Value t129747 = ({ const Value t129745 = o_60190; ({ const Value t129746[] = {listed({Value(96.0), Value(104.0), Value(112.0)})}; invoke(t129745, NM(188), SITE(88397), t129746, uint32_t(1)); }); }); set(c2_60185, NM(25), t129747, SITE(88398)); t129747; });
(void)({ const Value t129748 = c2_60185; invoke(t129748, NM(174), SITE(88399), nullptr, uint32_t(0)); });
(void)({ const Value t129749 = c2_60185; ({ const Value t129750[] = {Value(8.0), Value(0.0)}; invoke(t129749, NM(181), SITE(88400), t129750, uint32_t(2)); }); });
(void)({ const Value t129751 = c2_60185; ({ const Value t129752[] = {Value(5.5), Value((-0.6)), Value(4.6), Value((-0.65))}; invoke(t129751, NM(227), SITE(88401), t129752, uint32_t(4)); }); });
(void)({ const Value t129753 = c2_60185; ({ const Value t129754[] = {Value(3.4), Value((-1.5)), Value(1.9), Value((-0.85))}; invoke(t129753, NM(227), SITE(88402), t129754, uint32_t(4)); }); });
(void)({ const Value t129755 = c2_60185; ({ const Value t129756[] = {Value((-3.6)), Value((-0.8))}; invoke(t129755, NM(180), SITE(88403), t129756, uint32_t(2)); }); });
(void)({ const Value t129757 = c2_60185; ({ const Value t129758[] = {Value((-5.9)), Value((-3.1))}; invoke(t129757, NM(180), SITE(88404), t129758, uint32_t(2)); }); });
(void)({ const Value t129759 = c2_60185; ({ const Value t129760[] = {Value((-7.2)), Value((-3.1))}; invoke(t129759, NM(180), SITE(88405), t129760, uint32_t(2)); }); });
(void)({ const Value t129761 = c2_60185; ({ const Value t129762[] = {Value((-6.6)), Value((-0.6))}; invoke(t129761, NM(180), SITE(88406), t129762, uint32_t(2)); }); });
(void)({ const Value t129763 = c2_60185; ({ const Value t129764[] = {Value((-7.4)), Value((-0.5))}; invoke(t129763, NM(180), SITE(88407), t129764, uint32_t(2)); }); });
(void)({ const Value t129765 = c2_60185; ({ const Value t129766[] = {Value((-7.4)), Value(0.4)}; invoke(t129765, NM(180), SITE(88408), t129766, uint32_t(2)); }); });
(void)({ const Value t129767 = c2_60185; ({ const Value t129768[] = {Value((-1.0)), Value(0.9)}; invoke(t129767, NM(180), SITE(88409), t129768, uint32_t(2)); }); });
(void)({ const Value t129769 = c2_60185; ({ const Value t129770[] = {Value(2.6), Value(0.85)}; invoke(t129769, NM(180), SITE(88410), t129770, uint32_t(2)); }); });
(void)({ const Value t129771 = c2_60185; ({ const Value t129772[] = {Value(3.1), Value(0.4)}; invoke(t129771, NM(180), SITE(88411), t129772, uint32_t(2)); }); });
(void)({ const Value t129773 = c2_60185; invoke(t129773, NM(179), SITE(88412), nullptr, uint32_t(0)); });
(void)({ const Value t129774 = c2_60185; invoke(t129774, NM(176), SITE(88413), nullptr, uint32_t(0)); });
(void)({ const Value t129777 = ({ const Value t129775 = o_60190; ({ const Value t129776[] = {listed({Value(52.0), Value(60.0), Value(68.0)})}; invoke(t129775, NM(188), SITE(88414), t129776, uint32_t(1)); }); }); set(c2_60185, NM(25), t129777, SITE(88415)); t129777; });
(void)({ const Value t129778 = c2_60185; invoke(t129778, NM(174), SITE(88416), nullptr, uint32_t(0)); });
(void)({ const Value t129779 = c2_60185; ({ const Value t129780[] = {Value(4.5), Value((-0.68))}; invoke(t129779, NM(181), SITE(88417), t129780, uint32_t(2)); }); });
(void)({ const Value t129781 = c2_60185; ({ const Value t129782[] = {Value(3.4), Value((-1.4)), Value(2.2), Value((-0.9))}; invoke(t129781, NM(227), SITE(88418), t129782, uint32_t(4)); }); });
(void)({ const Value t129783 = c2_60185; invoke(t129783, NM(179), SITE(88419), nullptr, uint32_t(0)); });
(void)({ const Value t129784 = c2_60185; invoke(t129784, NM(176), SITE(88420), nullptr, uint32_t(0)); });
(void)({ const Value t129785 = c2_60185; invoke(t129785, NM(174), SITE(88421), nullptr, uint32_t(0)); });
(void)({ const Value t129786 = c2_60185; ({ const Value t129787[] = {Value(1.4), Value(0.1)}; invoke(t129786, NM(181), SITE(88422), t129787, uint32_t(2)); }); });
(void)({ const Value t129788 = c2_60185; ({ const Value t129789[] = {Value((-3.6)), Value(0.28)}; invoke(t129788, NM(180), SITE(88423), t129789, uint32_t(2)); }); });
(void)({ const Value t129790 = c2_60185; ({ const Value t129791[] = {Value((-3.8)), Value(0.1)}; invoke(t129790, NM(180), SITE(88424), t129791, uint32_t(2)); }); });
(void)({ const Value t129792 = c2_60185; invoke(t129792, NM(179), SITE(88425), nullptr, uint32_t(0)); });
(void)({ const Value t129793 = c2_60185; invoke(t129793, NM(176), SITE(88426), nullptr, uint32_t(0)); });
(void)({ const Value t129794 = c2_60185; invoke(t129794, NM(38), SITE(88427), nullptr, uint32_t(0)); });
return undefined;
}
// function 41821
Value w9415(const Call& c) { (void)c;   const Value K_60385 = c.fn->held_()[0]; const double X_60388 = num(c.fn->held_()[1]); const Value g_60387 = c.fn->held_()[2];   
return f1562(K_60385, X_60388, g_60387);
}
// function 43436
Value w9454(const Call& c) { (void)c;   const Value g_60578 = c.fn->held_()[0];  const Value t130478 = listOf(c[0]); Value c2_60579 = element(t130478, 0.0); Value p_60580 = element(t130478, 1.0); 
return ({ const Value t130479 = g_60578; ({ const Value t130480[] = {p_60580, c2_60579}; invoke(t130479, NM(43), SITE(88959), t130480, uint32_t(2)); }); });
}
// function 46763
Value w9519(const Call& c) { (void)c;   const Value y_60802 = c.fn->held_()[0]; const Value t_60799 = c.fn->held_()[1];  Value v_60805 = c[0]; Value n3_60806 = c[1]; 
return ({ const Value t130961 = ({ const Value t130959 = Value(Jround(num(add(v_60805, Value(((num(element(y_60802, n3_60806)) - num(v_60805)) * num(t_60799))))))); ({ const Value t130960[] = {Value(16.0)}; invoke(t130959, NM(1014), SITE(89222), t130960, uint32_t(1)); }); }); ({ const Value t130962[] = {Value(2.0), TX(10)}; invoke(t130961, NM(1015), SITE(89223), t130962, uint32_t(2)); }); });
}
// blown 48141
Value w9557(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6523;
}
// constructor 48280
Value w9638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_60920 = c[0]; 
(void)({ const Value t131201 = w_60920; set(self, NM(4), t131201, SITE(89335)); t131201; });
(void)({ const Value t131202 = get(w_60920, NM(78), SITE(89336)); set(self, NM(78), t131202, SITE(89337)); t131202; });
(void)({ const Value t131204 = (truthy(({ Value t131203 = G.KEEP4_1536; element(t131203, get(get(w_60920, NM(78), SITE(89340)), NM(49), SITE(89341))); })) ? get(get(w_60920, NM(78), SITE(89338)), NM(49), SITE(89339)) : TX(35)); set(self, NM(49), t131204, SITE(89342)); t131204; });
(void)({ const Value t131206 = ({ Value t131205 = G.KEEP4_1536; element(t131205, get(self, NM(49), SITE(89343))); }); set(self, NM(1016), t131206, SITE(89344)); t131206; });
(void)({ const Value t131211 = ({ Value t131210 = get(w_60920, NM(131), SITE(89345)); add(t131210, Value(Jmod(num(({ const Value t131208 = ({ Arr* t131207 = array(1); spread(t131207, get(get(w_60920, NM(78), SITE(89346)), NM(49), SITE(89347))); Value{t131207}; }); ({ const Value t131209[] = {Value(function(w9639, "", 2, {}, 2)), Value(7.0)}; invoke(t131208, NM(459), SITE(89348), t131209, uint32_t(2)); }); })), 9973.0))); }); set(self, NM(131), t131211, SITE(89349)); t131211; });
(void)({ const Value t131213 = ({ Value t131212 = G.T_1534; element(t131212, get(self, NM(49), SITE(89350))); }); set(self, NM(550), t131213, SITE(89351)); t131213; });
(void)({ const Value t131214 = construct(global(NM(412), SITE(89352)), nullptr, uint32_t(0)); set(self, NM(186), t131214, SITE(89353)); t131214; });
(void)({ const Value t131215 = construct(global(NM(412), SITE(89354)), nullptr, uint32_t(0)); set(self, NM(1324), t131215, SITE(89355)); t131215; });
(void)({ const Value t131216 = construct(global(NM(412), SITE(89356)), nullptr, uint32_t(0)); set(self, NM(2564), t131216, SITE(89357)); t131216; });
(void)({ const Value t131217 = construct(global(NM(412), SITE(89358)), nullptr, uint32_t(0)); set(self, NM(663), t131217, SITE(89359)); t131217; });
(void)({ const Value t131218 = construct(global(NM(412), SITE(89360)), nullptr, uint32_t(0)); set(self, NM(826), t131218, SITE(89361)); t131218; });
return self;
}
// make 48402
Value w9675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61034 = c[0]; 
Value out10_61035 = Value(array()); Value w_61036 = get(self, NM(4), SITE(89491)); Value K_61037 = get(self, NM(1016), SITE(89492)); double S03_61038 = (num(j_61034) * G.CELL7_1524); Value N8_61039 = ({ const Value t131425 = self; ({ const Value t131426[] = {Value((S03_61038 + 1.0))}; invoke(t131425, NM(1385), SITE(89493), t131426, uint32_t(1)); }); }); bool stony_61040 = equal(get(self, NM(49), SITE(89494)), TX(59)); double busy3_61041 = ({ double t131432 = (0.35 + (1.3 * Jpow(num(({ const Value t131427 = self; ({ const Value t131428[] = {Value(50.0), ({ const Value t131429[] = {Value((num(j_61034) / 5.0))}; call(G.floor4_1528, undefined, t131429, uint32_t(1)); })}; invoke(t131427, NM(197), SITE(89495), t131428, uint32_t(2)); }); })), 1.4))); (t131432 + (0.3 * num(({ const Value t131430 = self; ({ const Value t131431[] = {Value(51.0), j_61034}; invoke(t131430, NM(197), SITE(89496), t131431, uint32_t(2)); }); })))); }); Value region2_61042 = ({ const Value t131433 = w_61036; ({ const Value t131434[] = {Value((S03_61038 + 25.0))}; invoke(t131433, NM(422), SITE(89497), t131434, uint32_t(1)); }); }); Value town2_61043 = ({ const Value t131435 = get(region2_61042, NM(124), SITE(89498)); !truthy(t131435) ? t131435 : Value(!truthy(get(region2_61042, NM(900), SITE(89499)))); });
Value area5_61044 = Value(function(w9676, "area5", 2, {out10_61035}, 2)); Value line8_61045 = Value(function(w9677, "line8", 3, {out10_61035}, 2));
Value free4_61046 = Value(function(w9678, "free4", 2, {self}, 2)); Value near13_61047 = Value(function(w9679, "near13", 1, {w_61036}, 2)); Value far7_61048 = Value(function(w9680, "far7", 1, {w_61036}, 2));
Value throwN_61050 = Value(function(w9683, "throwN", 3, {Value(busy3_61041), j_61034, self}, 2));
Value someLane_61052 = Value(function(w9686, "someLane", 2, {w_61036}, 2));
{ double X_61100 = S03_61038;
for (; ({ double t131438 = X_61100; (t131438 < (S03_61038 + G.CELL7_1524)); }); (void)(X_61100 = ({ double t131436 = X_61100; (t131436 + G.STEP5_1525); }))) {
{
Value p_61101 = ({ const Value t131439 = self; ({ const Value t131440[] = {Value((X_61100 - 1.0))}; invoke(t131439, NM(116), SITE(89500), t131440, uint32_t(1)); }); }); Value q2_61102 = ({ const Value t131441 = self; ({ const Value t131442[] = {Value((X_61100 + 1.0))}; invoke(t131441, NM(116), SITE(89501), t131442, uint32_t(1)); }); });
if (((((({ Value t131443 = get(p_61101, NM(208), SITE(89502)); !equal(t131443, get(q2_61102, NM(208), SITE(89503))); }) && !equal(get(p_61101, NM(56), SITE(89504)), TX(28))) && !equal(get(q2_61102, NM(56), SITE(89505)), TX(28))) && !equal(get(p_61101, NM(56), SITE(89506)), TX(217))) && !equal(get(q2_61102, NM(56), SITE(89507)), TX(217)))) {
{
Value Q5_61103 = ({ const Value t131444 = w_61036; ({ const Value t131445[] = {Value(X_61100)}; invoke(t131444, NM(141), SITE(89508), t131445, uint32_t(1)); }); }); bool div_61104 = less(get(Q5_61103, NM(523), SITE(89509)), Value(0.5), 1);
(void)({ Value t131447 = listed({listed({Value(X_61100), Value(f9679(Value(X_61100), w_61036))}), listed({Value(X_61100), Value((div_61104 ? (({ double t131446 = G.LANE_232; (t131446 * (num(get(Q5_61103, NM(140), SITE(89510))) - 0.5)); }) + 0.2) : f9680(Value(X_61100), w_61036)))})}); f9677(t131447, Value(0.055), Value(0.5), made(SHAPE(1559), {Value(1.0), Value(1.0)}), out10_61035); });
}
}
if (less(get(({ const Value t131448 = w_61036; ({ const Value t131449[] = {Value(X_61100)}; invoke(t131448, NM(141), SITE(89511), t131449, uint32_t(1)); }); }), NM(523), SITE(89512)), Value(0.5), 1)) {
{
Value c2_61105 = ({ const Value t131450 = self; ({ const Value t131451[] = {Value((X_61100 - 1.0)), Value((-1.0))}; invoke(t131450, NM(116), SITE(89513), t131451, uint32_t(2)); }); }); Value d_61106 = ({ const Value t131452 = self; ({ const Value t131453[] = {Value((X_61100 + 1.0)), Value((-1.0))}; invoke(t131452, NM(116), SITE(89514), t131453, uint32_t(2)); }); });
if (((({ Value t131454 = get(c2_61105, NM(208), SITE(89515)); !equal(t131454, get(d_61106, NM(208), SITE(89516))); }) && !equal(get(c2_61105, NM(56), SITE(89517)), TX(28))) && !equal(get(d_61106, NM(56), SITE(89518)), TX(28)))) {
(void)({ Value t131459 = listed({listed({Value(X_61100), Value((({ Value t131458 = ({ const Value t131455[] = {({ const Value t131456 = w_61036; ({ const Value t131457[] = {Value(X_61100)}; invoke(t131456, NM(141), SITE(89519), t131457, uint32_t(1)); }); })}; call(G.base_239, undefined, t131455, uint32_t(1)); }); (num(t131458) - G.OURS_233); }) - 2.2))}), listed({Value(X_61100), Value(f9680(Value(X_61100), w_61036))})}); f9677(t131459, Value(0.055), Value(0.5), made(SHAPE(1560), {Value(1.0)}), out10_61035); });
}
}
}
}
} }
for (Walk t131460(get(N8_61039, NM(1701), SITE(89520))); t131460.next();) { Value b_61107 = t131460.now();
for (Walk t131461(listed({listed({Value(({ double t131466 = ({ Value t131465 = ({ const Value t131463[] = {Value(({ double t131464 = (num(get(b_61107, NM(77), SITE(89521))) - 5.0); (t131464 / G.STEP5_1525); }))}; call(G.floor4_1528, undefined, t131463, uint32_t(1)); }); (num(t131465) * G.STEP5_1525); }); (t131466 + G.STEP5_1525); })), Value(1.0)}), listed({Value(({ double t131468 = std::ceil(({ double t131467 = (num(get(b_61107, NM(75), SITE(89522))) - 5.0); (t131467 / G.STEP5_1525); })); (t131468 * G.STEP5_1525); })), Value((-1.0))})})); t131461.next();) { const Value t131462 = listOf(t131461.now()); Value X_61108 = element(t131462, 0.0); Value d_61109 = element(t131462, 1.0);
if ((less(X_61108, Value(S03_61038), 3) && less(X_61108, Value((S03_61038 + G.CELL7_1524)), 0))) {
{
(void)({ Value t131469 = listed({listed({X_61108, Value(f9679(X_61108, w_61036))}), listed({X_61108, Value(f9680(X_61108, w_61036))})}); f9677(t131469, Value(0.16), Value(0.42), made(SHAPE(1559), {Value(1.0), Value(1.0)}), out10_61035); });
(void)({ Value t131470 = listed({listed({add(X_61108, Value((0.22 * num(d_61109)))), Value(f9679(X_61108, w_61036))}), listed({add(X_61108, Value((0.22 * num(d_61109)))), Value(f9680(X_61108, w_61036))})}); f9677(t131470, Value(0.05), Value(1.35), made(SHAPE(1560), {Value(1.0)}), out10_61035); });
}
}
}
}
for (Walk t131471(({ const Value t131473[] = {w_61036, Value(S03_61038), Value((S03_61038 + G.CELL7_1524))}; call(G.holesOf_1544, undefined, t131473, uint32_t(3)); })); t131471.next();) { const Value t131472 = listOf(t131471.now()); Value X_61110 = element(t131472, 0.0); Value z_61111 = element(t131472, 1.0); Value r_61112 = element(t131472, 2.0);
{
Value id_61113 = ({ const Value t131474[] = {Value((num(X_61110) * 3.0))}; call(G.round5_1529, undefined, t131474, uint32_t(1)); });
(void)({ Value t131477 = ({ const Value t131475 = self; ({ const Value t131476[] = {X_61110, Value((num(z_61111) - G.OURS_233)), Value((num(r_61112) * 1.2)), Value(1.1), id_61113}; invoke(t131475, NM(1845), SITE(89523), t131476, uint32_t(5)); }); }); Value t131478 = listed({Value(1.1), Value(0.9), Value(0.74)}); f9676(t131477, t131478, made(SHAPE(1561), {Value(1.0), Value(1.0)}), out10_61035); });
(void)({ Value t131481 = ({ const Value t131479 = self; ({ const Value t131480[] = {X_61110, Value((num(z_61111) - G.OURS_233)), r_61112, Value(1.1), id_61113}; invoke(t131479, NM(1845), SITE(89524), t131480, uint32_t(5)); }); }); Value t131482 = listed({Value(0.58), Value(0.54), Value(0.5)}); f9676(t131481, t131482, made(SHAPE(1561), {Value(1.0), Value(1.0)}), out10_61035); });
}
}
Value k0_61053 = ({ const Value t131483 = self; ({ const Value t131484[] = {Value((S03_61038 + 25.0))}; invoke(t131483, NM(116), SITE(89525), t131484, uint32_t(1)); }); });
if (equal(get(k0_61053, NM(56), SITE(89526)), TX(217))) {
return out10_61035;
}
if (equal(get(k0_61053, NM(56), SITE(89527)), TX(28))) {
{
(void)({ const Value t131485 = self; ({ const Value t131486[] = {j_61034, Value(S03_61038), k0_61053, throwN_61050, area5_61044, line8_61045, near13_61047, far7_61048}; invoke(t131485, NM(1300), SITE(89528), t131486, uint32_t(8)); }); });
return out10_61035;
}
}
bool slabs2_61054 = (equal(get(k0_61053, NM(56), SITE(89529)), TX(32)) || equal(get(k0_61053, NM(56), SITE(89530)), TX(1802))); Value rate_61055 = get(k0_61053, NM(1614), SITE(89531)); bool fresh4_61056 = equal(get(k0_61053, NM(56), SITE(89532)), TX(4969)); bool plain11_61057 = (!equal(get(k0_61053, NM(56), SITE(89533)), TX(2156)) && !equal(get(k0_61053, NM(56), SITE(89534)), TX(1652))); Value D10_61058 = get(K_61037, NM(218), SITE(89535)); Value tar5_61059 = (slabs2_61054 ? Value(0.66) : D10_61058);
Value on13_61061 = Value(function(w9688, "on13", 2, {free4_61046, N8_61039}, 2));
if (stony_61040) {
return ({ ({ const Value t131487 = self; ({ const Value t131488[] = {j_61034, Value(S03_61038), k0_61053, throwN_61050, area5_61044, line8_61045, near13_61047, far7_61048, on13_61061}; invoke(t131487, NM(340), SITE(89536), t131488, uint32_t(9)); }); }); (out10_61035); });
}
if (slabs2_61054) {
{
(void)({ const Value t131489[] = {Value((2.2 * num(rate_61055))), Value(0.0), Value(function(w9689, "", 1, {Value(S03_61038), someLane_61052, on13_61061, k0_61053, area5_61044, w_61036, free4_61046, N8_61039, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131489, uint32_t(3)); });
(void)({ const Value t131490[] = {Value((1.6 * num(rate_61055))), Value(1.0), Value(function(w9690, "", 1, {Value(S03_61038), someLane_61052, on13_61061, area5_61044, w_61036, free4_61046, N8_61039, out10_61035}, 2))}; call(throwN_61050, undefined, t131490, uint32_t(3)); });
}
} else {
{
(void)({ const Value t131491[] = {Value(({ double t131492 = (num(get(K_61037, NM(122), SITE(89537))) * num(rate_61055)); (t131492 * (truthy(town2_61043) ? 1.3 : 1.0)); })), Value(0.0), Value(function(w9691, "", 1, {Value(S03_61038), someLane_61052, on13_61061, area5_61044, w_61036, free4_61046, N8_61039, Value(fresh4_61056), D10_61058, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131491, uint32_t(3)); });
(void)({ const Value t131493[] = {Value((plain11_61057 ? ({ double t131496 = ({ Value t131495 = get(K_61037, NM(2924), SITE(89538)); (num(t131495) * num(({ const Value t131494[] = {rate_61055, Value(0.2)}; call(G.max9_1531, undefined, t131494, uint32_t(2)); }))); }); (t131496 * (truthy(town2_61043) ? 2.0 : 0.8)); }) : 0.0)), Value(1.0), Value(function(w9692, "", 1, {Value(S03_61038), on13_61061, w_61036, near13_61047, far7_61048, area5_61044, free4_61046, N8_61039, Value(fresh4_61056), D10_61058, out10_61035}, 2))}; call(throwN_61050, undefined, t131493, uint32_t(3)); });
(void)({ const Value t131497[] = {Value((plain11_61057 ? ({ double t131500 = ({ Value t131499 = get(K_61037, NM(90), SITE(89539)); (num(t131499) * num(({ const Value t131498[] = {rate_61055, Value(0.3)}; call(G.max9_1531, undefined, t131498, uint32_t(2)); }))); }); (t131500 * (truthy(town2_61043) ? 2.4 : 1.0)); }) : 0.0)), Value(2.0), Value(function(w9693, "", 1, {Value(S03_61038), someLane_61052, on13_61061, area5_61044, w_61036, Value(fresh4_61056), D10_61058, free4_61046, N8_61039, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131497, uint32_t(3)); });
(void)({ const Value t131501[] = {Value((plain11_61057 ? (num(get(K_61037, NM(2925), SITE(89540))) * num(rate_61055)) : 0.0)), Value(3.0), Value(function(w9694, "", 1, {Value(S03_61038), someLane_61052, on13_61061, area5_61044, j_61034, D10_61058, w_61036, free4_61046, N8_61039, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131501, uint32_t(3)); });
(void)({ const Value t131502[] = {Value((plain11_61057 ? ({ Value t131504 = ({ const Value t131503 = get(K_61037, NM(1110), SITE(89541)); truthy(t131503) ? t131503 : Value(0.0); }); (num(t131504) * num((less(rate_61055, Value(0.7), 1) ? rate_61055 : Value(0.0)))); }) : 0.0)), Value(4.0), Value(function(w9695, "", 1, {Value(S03_61038), far7_61048, near13_61047, j_61034, on13_61061, area5_61044, w_61036, free4_61046, N8_61039, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131502, uint32_t(3)); });
double wide4_61128 = (equal(get(self, NM(49), SITE(89542)), TX(34)) ? 0.085 : 0.065);
(void)({ const Value t131505[] = {Value((plain11_61057 ? (num(get(K_61037, NM(1858), SITE(89543))) * num(rate_61055)) : 0.0)), Value(5.0), Value(function(w9696, "", 1, {Value(S03_61038), on13_61061, w_61036, far7_61048, near13_61047, j_61034, line8_61045, Value(wide4_61128), free4_61046, N8_61039, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131505, uint32_t(3)); });
(void)({ const Value t131506[] = {Value((plain11_61057 ? (num(get(K_61037, NM(383), SITE(89544))) * num(rate_61055)) : 0.0)), Value(6.0), Value(function(w9697, "", 1, {Value(S03_61038), someLane_61052, on13_61061, j_61034, line8_61045, Value(wide4_61128), w_61036, free4_61046, N8_61039, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131506, uint32_t(3)); });
Value g1_61129 = (equal(Value(kindOf(get(region2_61042, NM(381), SITE(89548)))), TX(115)) ? ({ const Value t131507 = region2_61042; ({ const Value t131508[] = {Value(Jmod(num(get(w_61036, NM(366), SITE(89545))), 365.0))}; invoke(t131507, NM(381), SITE(89546), t131508, uint32_t(1)); }); }) : get(region2_61042, NM(381), SITE(89547))); Value g0_61130 = ({ const Value t131510 = g1_61129; truthy(t131510) ? t131510 : ({ const Value t131509[] = {get(w_61036, NM(78), SITE(89549)), region2_61042}; call(G.soilOf_256, undefined, t131509, uint32_t(2)); }); }); Value S0__61131 = ({ const Value t131511[] = {get(w_61036, NM(78), SITE(89550)), region2_61042}; call(G.soilOf_256, undefined, t131511, uint32_t(2)); }); Value rubble2_61133 = f9698(({ const Value t131512 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t131513[] = {Value(function(w9700, "", 1, {k0_61053, S0__61131, g0_61130}, 2))}; invoke(t131512, NM(16), SITE(89551), t131513, uint32_t(1)); }); }), k0_61053); bool rail3_61134 = less(get(({ const Value t131514 = w_61036; ({ const Value t131515[] = {Value((S03_61038 + 25.0))}; invoke(t131514, NM(141), SITE(89552), t131515, uint32_t(1)); }); }), NM(523), SITE(89553)), Value(0.3), 1);
(void)({ const Value t131516[] = {Value((((plain11_61057 && !truthy(town2_61043)) && !rail3_61134) ? (num(({ const Value t131517 = get(K_61037, NM(202), SITE(89554)); truthy(t131517) ? t131517 : Value(0.0); })) * num(rate_61055)) : 0.0)), Value(7.0), Value(function(w9701, "", 1, {Value(S03_61038), on13_61061, near13_61047, far7_61048, j_61034, area5_61044, rubble2_61133, free4_61046, N8_61039, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131516, uint32_t(3)); });
}
}
{
bool rail3_61201 = less(get(({ const Value t131518 = w_61036; ({ const Value t131519[] = {Value((S03_61038 + 25.0))}; invoke(t131518, NM(141), SITE(89555), t131519, uint32_t(1)); }); }), NM(523), SITE(89556)), Value(0.3), 1); Value own9_61202 = ({ const Value t131520[] = {get(w_61036, NM(78), SITE(89557)), region2_61042}; call(G.soilOf_256, undefined, t131520, uint32_t(2)); }); Value dusty2_61203 = ({ const Value t131521 = listed({Value(214.0), Value(196.0), Value(160.0)}); ({ const Value t131522[] = {Value(function(w9703, "", 2, {own9_61202, k0_61053}, 2))}; invoke(t131521, NM(16), SITE(89558), t131522, uint32_t(1)); }); });
if (truthy(({ const Value t131524 = ({ const Value t131523 = get(K_61037, NM(204), SITE(89559)); !truthy(t131523) ? t131523 : Value(plain11_61057); }); !truthy(t131524) ? t131524 : Value(!truthy(town2_61043)); }))) {
(void)({ const Value t131525[] = {Value((({ Value t131526 = get(K_61037, NM(204), SITE(89560)); (num(t131526) * (0.4 + (num(rate_61055) * 0.5))); }) * (rail3_61201 ? 0.4 : 1.0))), Value(8.0), Value(function(w9704, "", 1, {Value(S03_61038), on13_61061, near13_61047, far7_61048, j_61034, area5_61044, dusty2_61203, free4_61046, N8_61039, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131525, uint32_t(3)); });
}
}
(void)({ const Value t131527[] = {Value(({ double t131529 = (num(({ const Value t131528 = get(K_61037, NM(2257), SITE(89561)); truthy(t131528) ? t131528 : Value(0.0); })) * 0.7); (t131529 * (truthy(town2_61043) ? 1.6 : 1.0)); })), Value(9.0), Value(function(w9706, "", 1, {Value(S03_61038), someLane_61052, on13_61061, area5_61044, j_61034, Value(slabs2_61054), w_61036, free4_61046, N8_61039, out10_61035, self}, 2))}; call(throwN_61050, undefined, t131527, uint32_t(3)); });
(void)({ const Value t131530 = self; ({ const Value t131531[] = {j_61034, Value(S03_61038), K_61037, throwN_61050, on13_61061, line8_61045, someLane_61052}; invoke(t131530, NM(2926), SITE(89562), t131531, uint32_t(7)); }); });
(void)({ const Value t131532 = self; ({ const Value t131533[] = {N8_61039, Value(S03_61038), line8_61045, area5_61044}; invoke(t131532, NM(836), SITE(89563), t131533, uint32_t(4)); }); });
return out10_61035;
}
// on13 48463
Value f9688(Value a2_61115, Value b_61116, Value free4_61046, Value N8_61039) { 
Value k_61117 = ({ const Value t131585[] = {a2_61115, b_61116}; call(free4_61046, undefined, t131585, uint32_t(2)); });
return (truthy(({ const Value t131588 = ({ const Value t131587 = ({ const Value t131586 = k_61117; !truthy(t131586) ? t131586 : Value(less(get(k_61117, NM(1614), SITE(89580)), Value(0.0), 1)); }); !truthy(t131587) ? t131587 : Value(!equal(get(k_61117, NM(56), SITE(89581)), TX(28))); }); !truthy(t131588) ? t131588 : Value(!truthy(f9681(a2_61115, b_61116, 9.0, N8_61039))); })) ? k_61117 : null);
}
Value w9688(const Call& c) { (void)c; const Value free4_61046 = c.fn->held_()[0]; const Value N8_61039 = c.fn->held_()[1]; return Value(f9688(c[0], c[1], free4_61046, N8_61039)); }
// function 48539
Value w9700(const Call& c) { (void)c;   const Value k0_61053 = c.fn->held_()[0]; const Value S0__61131 = c.fn->held_()[1]; const Value g0_61130 = c.fn->held_()[2];  Value i_61194 = c[0]; 
return Value(({ double t131760 = (num(element(get(k0_61053, NM(306), SITE(89612)), i_61194)) * 0.5); (t131760 + (({ double t131759 = (num(element(S0__61131, i_61194)) * 0.4); (t131759 + (num(element(g0_61130, i_61194)) * 0.6)); }) * 0.42)); }));
}
// bank2 48946
Value w9751(const Call& c) { Globals& G = *now_; (void)c;     Value l_61461 = c[0]; Value r_61462 = c[1]; Value x02_61463 = c[2]; Value x12_61464 = c[3]; Value foot8_61465 = c[4]; Value tall2_61466 = c[5]; Value n3_61467 = c[6]; 
{ double i_61468 = 0.0;
for (; less(Value(i_61468), n3_61467, 0); (i_61468 = (i_61468 + 1.0))) {
{
double u_61469 = (num(({ double t132162 = i_61468; add(Value(t132162), ({ const Value t132161[] = {Value(0.1), Value(0.9)}; call(r_61462, undefined, t132161, uint32_t(2)); })); })) / num(n3_61467)); double e_61470 = Jpow(std::sin((M_PI * num(({ const Value t132163[] = {Value(u_61469)}; call(G.clamp4_224, undefined, t132163, uint32_t(1)); })))), 0.55); double R4_61471 = ((num(tall2_61466) * (0.25 + (0.75 * Jpow(num(call(r_61462, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_61470)));
(void)({ const Value t132164 = l_61461; ({ const Value t132165[] = {listed({({ const Value t132166[] = {x02_61463, x12_61464, Value(u_61469)}; call(G.mix3_225, undefined, t132166, uint32_t(3)); }), add(foot8_61465, Value((R4_61471 * num(({ const Value t132167[] = {Value(0.15), Value(0.55)}; call(r_61462, undefined, t132167, uint32_t(2)); }))))), ({ const Value t132168[] = {Value((-0.05)), Value(0.12)}; call(r_61462, undefined, t132168, uint32_t(2)); }), Value(R4_61471)})}; invoke(t132164, NM(2), SITE(89716), t132165, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 49226
Value w9776(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_61776 = c.fn->held_()[0]; const Value s2_61774 = c.fn->held_()[1]; const Value ph_61772 = c.fn->held_()[2]; const Value s22_61775 = c.fn->held_()[3]; const Value W9_61770 = c.fn->held_()[4];  Value x_61777 = c[0]; Value y_61778 = c[1]; 
double X_61779 = (num(x_61777) - (num(lean5_61776) * (num(y_61778) - 0.5))); Value m3_61780 = ({ const Value t132606[] = {add(Value((X_61779 * 0.55)), s2_61774), Value(({ double t132607 = (num(y_61778) * 0.8); (t132607 + (num(ph_61772) * 0.05)); }))}; call(G.fb_1562, undefined, t132606, uint32_t(2)); }); Value f3_61781 = ({ const Value t132608[] = {add(Value((X_61779 * 1.6)), s22_61775), Value(({ double t132609 = (num(y_61778) * 2.6); (t132609 + (num(ph_61772) * 0.08)); }))}; call(G.fb_1562, undefined, t132608, uint32_t(2)); }); Value g_61782 = ({ const Value t132610[] = {add(Value((X_61779 * 4.2)), s2_61774), Value((num(y_61778) * 5.5))}; call(G.fb_1562, undefined, t132610, uint32_t(2)); }); double u_61783 = (((num(x_61777) / num(W9_61770)) - 0.5) * 2.0); double v_61784 = ((num(y_61778) - 0.48) * 2.0);
(void)(G.A_1564 = ({ const Value t132611[] = {Value(({ double t132613 = ({ double t132612 = (((0.62 - ((0.62 * u_61783) * u_61783)) - ((0.95 * v_61784) * v_61784)) + (1.05 * num(m3_61780))); (t132612 + (0.55 * num(f3_61781))); }); (t132613 + (0.22 * num(g_61782))); })), Value(0.16), Value(0.95)}; call(G.ease_227, undefined, t132611, uint32_t(3)); }));
(void)(G.H2_1565 = Value(({ double t132614 = (0.1 * num(m3_61780)); (t132614 + (0.05 * num(f3_61781))); })));
(void)(G.O_1566 = Value(((0.42 - (0.25 * v_61784)) + (0.3 * num(f3_61781)))));
return undefined;
}
// fog 49234
Value w9777(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61785 = c[0]; Value seed2_61786 = c[1]; Value ph_61787 = c[2]; 
Value s2_61788 = ({ const Value t132615[] = {seed2_61786, Value(5.0)}; call(G.hash_228, undefined, t132615, uint32_t(2)); }); Value s22_61789 = ({ const Value t132616[] = {seed2_61786, Value(6.0)}; call(G.hash_228, undefined, t132616, uint32_t(2)); });
return Value(function(w9778, "", 2, {s2_61788, ph_61787, s22_61789, W9_61785}, 2));
}
// ac 49256
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61816 = c[0]; Value ph_61817 = c[1]; Value r_61818 = c[2]; 
Value a2_61819 = ({ const Value t132646[] = {Value((-0.9)), Value(0.9)}; call(r_61818, undefined, t132646, uint32_t(2)); }); double ca_61820 = std::cos(num(a2_61819)); double sa_61821 = std::sin(num(a2_61819)); Value k_61822 = ({ const Value t132647[] = {Value(4.2), Value(6.0)}; call(r_61818, undefined, t132647, uint32_t(2)); }); Value s0_61823 = ({ const Value t132648[] = {s2_61816, Value(7.0)}; call(G.hash_228, undefined, t132648, uint32_t(2)); }); Value s1_61824 = ({ const Value t132649[] = {s2_61816, Value(8.0)}; call(G.hash_228, undefined, t132649, uint32_t(2)); });
return Value(function(w9782, "", 3, {s0_61823, s1_61824, ph_61817, Value(ca_61820), Value(sa_61821), k_61822}, 2));
}
// when 51242
Value w9886(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62408 = c[0]; 
return ({ const Value t134340[] = {get(q2_62408, NM(146), SITE(91193)), Value(0.6), Value(0.95)}; call(G.ease_227, undefined, t134340, uint32_t(3)); });
}
// draw 51638
Value w9920(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_62575 = c.fn->held_()[0]; const Value y_62580 = c.fn->held_()[1]; const Value x_62581 = c.fn->held_()[2]; const double m3_62582 = num(c.fn->held_()[3]);   
return ({ const Value t134947 = self; ({ const Value t134948[] = {K_62575, y_62580, x_62581, Value(m3_62582)}; invoke(t134947, NM(2987), SITE(91674), t134948, uint32_t(4)); }); });
}
// put7 51643
Value f9924(Value X_62609, Value f3_62610, Value a2_62611, Value c2_62587, Value x_62585, Value m3_62586, Value at15_62593) { if (missing(a2_62611)) a2_62611 = Value(1.0); 
if (less(a2_62611, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t134979 = c2_62587; invoke(t134979, NM(31), SITE(91701), nullptr, uint32_t(0)); });
(void)({ const Value t134980 = a2_62611; set(c2_62587, NM(45), t134980, SITE(91702)); t134980; });
(void)({ const Value t134981 = c2_62587; ({ const Value t134982[] = {add(x_62585, Value((num(X_62609) * num(m3_62586)))), ({ const Value t134983[] = {X_62609}; call(at15_62593, undefined, t134983, uint32_t(1)); })}; invoke(t134981, NM(195), SITE(91703), t134982, uint32_t(2)); }); });
(void)({ const Value t134984 = c2_62587; ({ const Value t134985[] = {m3_62586, Value((-num(m3_62586)))}; invoke(t134984, NM(170), SITE(91704), t134985, uint32_t(2)); }); });
(void)({ const double t134986 = (0.9 / num(m3_62586)); set(c2_62587, NM(177), Value(t134986), SITE(91705)); t134986; });
(void)call(f3_62610, undefined, nullptr, uint32_t(0));
(void)({ const Value t134987 = c2_62587; invoke(t134987, NM(38), SITE(91706), nullptr, uint32_t(0)); });
return undefined;
}
// shelter 52017
Value w9948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62715 = c[0]; Value out10_62716 = c[1]; 
const Value t135505 = K_62715; needObject(t135505); Value here3_62717 = get(t135505, NM(145), SITE(92082)); Value time_62718 = get(t135505, NM(148), SITE(92083)); Value near13_62719 = get(t135505, NM(212), SITE(92084)); Value q2_62720 = ({ const Value t135508 = get(self, NM(581), SITE(92085)); truthy(t135508) ? t135508 : ({ const Value t135506 = self; ({ const Value t135507[] = {here3_62717}; invoke(t135506, NM(538), SITE(92086), t135507, uint32_t(1)); }); }); }); Value st4_62721 = ({ const Value t135509 = near13_62719; ({ const Value t135510[] = {Value(function(w9949, "", 1, {K_62715}, 2))}; invoke(t135509, NM(370), SITE(92087), t135510, uint32_t(1)); }); }); double wet7_62722 = ({ Value t135511 = get(q2_62720, NM(128), SITE(92088)); Jmax(num(t135511), (0.8 * num(get(here3_62717, NM(1281), SITE(92089))))); });
(void)({ const Value t135514 = ({ const Value t135512 = get(self, NM(1476), SITE(92090)); ({ const Value t135513[] = {Value(function(w9950, "", 1, {time_62718}, 2))}; invoke(t135512, NM(52), SITE(92091), t135513, uint32_t(1)); }); }); set(self, NM(1476), t135514, SITE(92092)); t135514; });
if (truthy(({ const Value t135517 = ({ const Value t135515 = st4_62721; !truthy(t135515) ? t135515 : Value((wet7_62722 > 0.28)); }); !truthy(t135517) ? t135517 : Value(!({ Value t135516 = get(self, NM(2992), SITE(92093)); less(t135516, add(time_62718, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2992), SITE(92094)), time_62718, 1)) {
{
Value r_62725 = get(self, NM(1295), SITE(92095)); bool first3_62726 = (({ Value t135518 = get(self, NM(2992), SITE(92096)); equal(t135518, ({ 0.0; undefined; })); }) || ((num(time_62718) - num(get(self, NM(2992), SITE(92097)))) > 60.0));
(void)({ const Value t135520 = ({ Value t135519 = add(time_62718, Value(7.0)); add(t135519, Value((26.0 * num(call(r_62725, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2992), t135520, SITE(92098)); t135520; });
if ((!first3_62726 || less(call(r_62725, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_62727 = (less(call(r_62725, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_62728 = ({ Value t135525 = get(st4_62721, NM(77), SITE(92099)); add(t135525, ({ const Value t135524 = ({ Value t135522; t135522 = ({ const Value t135523 = get(get(get(self, NM(4), SITE(92100)), NM(78), SITE(92101)), NM(540), SITE(92102)); if (t135523.none()) goto L135521; get(t135523, NM(886), SITE(92103)); }); L135521: t135522; }); !t135524.none() ? t135524 : Value(3.2); })); }); double edge5_62729 = ((side7_62727 < 0.0) ? (num(door4_62728) - num(get(K_62715, NM(142), SITE(92104)))) : (num(get(K_62715, NM(143), SITE(92105))) - num(door4_62728))); double a2_62730 = ({ double t135526 = (27.0 + (8.0 * num(call(r_62725, undefined, nullptr, uint32_t(0))))); Jmax(t135526, ((edge5_62729 + 3.0) + (3.0 * num(call(r_62725, undefined, nullptr, uint32_t(0)))))); });
if ((a2_62730 < 75.0)) {
(void)({ const Value t135527 = get(self, NM(1476), SITE(92106)); ({ const Value t135528[] = {made(SHAPE(1608), {door4_62728, time_62718, Value(side7_62727), Value((a2_62730 / 3.6)), Value(a2_62730), Value(double(i32((num(call(r_62725, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_62725, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t135527, NM(2), SITE(92107), t135528, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_62721)) {
(void)({ const Value t135529 = ({ 0.0; undefined; }); set(self, NM(2992), t135529, SITE(92108)); t135529; });
}
}
for (Walk t135530(get(self, NM(1476), SITE(92109))); t135530.next();) { Value e_62731 = t135530.now();
{
double v_62732 = 3.6; Value X_62733 = ({ Value t135533 = get(e_62731, NM(77), SITE(92110)); add(t135533, Value(({ Value t135532 = get(e_62731, NM(109), SITE(92111)); (num(t135532) * Jmax(0.0, ({ Value t135531 = get(e_62731, NM(120), SITE(92112)); (num(t135531) - (v_62732 * (num(time_62718) - num(get(e_62731, NM(1166), SITE(92113)))))); }))); }))); });
double left_62734 = ({ Value t135534 = get(e_62731, NM(550), SITE(92114)); (num(t135534) - (num(time_62718) - num(get(e_62731, NM(1166), SITE(92115))))); });
if ((left_62734 <= 0.0)) {
continue;
}
(void)({ const Value t135535 = out10_62716; ({ const Value t135536[] = {listed({get(e_62731, NM(133), SITE(92116)), Value(function(w9951, "", 0, {K_62715, Value(left_62734), X_62733, e_62731, time_62718, here3_62717, self}, 2))})}; invoke(t135535, NM(2), SITE(92117), t135536, uint32_t(1)); }); });
}
}
return undefined;
}
// function 52541
Value w9995(const Call& c) { (void)c;   const Value R4_63021 = c.fn->held_()[0];  Value i_63073 = c[0]; 
return add(element(get(R4_63021, NM(1412), SITE(92794)), i_63073), Value(0.1));
}
// function 52544
Value w9999(const Call& c) { (void)c;   const Value R4_63021 = c.fn->held_()[0];  Value i_63077 = c[0]; 
return add(element(get(R4_63021, NM(1412), SITE(92798)), i_63077), Value(0.55));
}
// function 53873
Value w10116(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_64042 = c.fn->held_()[0]; const Value f3_64043 = c.fn->held_()[1]; const Value d_64044 = c.fn->held_()[2]; const Value w_64045 = c.fn->held_()[3];  Value p2_64055 = c[0]; 
return ({ const Value t138228[] = {p2_64055, s2_64042, f3_64043, d_64044, w_64045}; call(G.head2_1735, undefined, t138228, uint32_t(5)); });
}
// s8 55620
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value v_64514 = c[0]; 
if (less(v_64514, Value(0.0), 2)) {
return Value(0.0);
}
if (less(v_64514, Value(1.0), 3)) {
return Value(255.0);
}
if (less(v_64514, Value(0.003), 0)) {
return Value(((255.0 * 12.92) * num(v_64514)));
}
double q2_64515 = (num(v_64514) * 4096.0); double i_64516 = double(i32(q2_64515) | i32(0.0));
return ({ Value t139128 = element(G.TO8_1824, i_64516); add(t139128, Value((({ Value t139127 = element(G.TO8_1824, (i_64516 + 1.0)); (num(t139127) - num(element(G.TO8_1824, i_64516))); }) * (q2_64515 - i_64516)))); });
}
// boccia 63763
Value w10571(const Call& c) { Globals& G = *now_; (void)c;     Value K_66336 = c[0]; Value q2_66337 = c[1]; Value T5_66338 = c[2]; 
Value P15_66339 = f128(K_66336, T5_66338, undefined);
(void)({ const Value t143281 = P15_66339; ({ const Value t143282[] = {Value((-9.0)), Value((-0.05)), Value(18.0), Value(0.22), listed({Value(196.0), Value(178.0), Value(140.0)})}; invoke(t143281, NM(107), SITE(97287), t143282, uint32_t(5)); }); });
(void)({ const Value t143283 = P15_66339; ({ const Value t143284[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(0.3)}), listed({Value(9.0), Value(0.3)}), listed({Value(9.0), Value(0.0)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.2)}; invoke(t143283, NM(261), SITE(97288), t143284, uint32_t(3)); }); });
for (Walk t143285(listed({listed({Value(4.0), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(4.8), listed({Value(150.0), Value(50.0), Value(44.0)})}), listed({Value(5.4), listed({Value(50.0), Value(80.0), Value(120.0)})}), listed({Value(3.4), listed({Value(50.0), Value(80.0), Value(120.0)})})})); t143285.next();) { const Value t143286 = listOf(t143285.now()); Value a2_66341 = element(t143286, 0.0); Value c2_66342 = element(t143286, 1.0);
(void)({ const Value t143287 = P15_66339; ({ const Value t143288[] = {a2_66341, Value(0.22), Value(0.11), c2_66342}; invoke(t143287, NM(246), SITE(97289), t143288, uint32_t(4)); }); });
}
(void)({ const Value t143289 = P15_66339; ({ const Value t143290[] = {Value(4.6), Value(0.16), Value(0.05), G.WHITE2_421}; invoke(t143289, NM(246), SITE(97290), t143290, uint32_t(4)); }); });
if (!truthy(({ const Value t143291[] = {K_66336}; call(G.out4_2045, undefined, t143291, uint32_t(1)); }))) {
return undefined;
}
double u_66340 = Jmod(num(get(K_66336, NM(148), SITE(97291))), 7.0);
(void)({ const Value t143292[] = {K_66336, q2_66337, Value((-7.4)), made(SHAPE(1338), {((u_66340 < 1.2) ? TX(1015) : TX(65)), Value(1.0), Value(2.0), TX(7445)})}; call(G.one3_2048, undefined, t143292, uint32_t(4)); });
if (((u_66340 > 0.9) && (u_66340 < 3.0))) {
(void)({ const Value t143293 = P15_66339; ({ const Value t143294[] = {Value(((-6.6) + (9.6 * num(({ const Value t143295[] = {Value(u_66340), Value(0.9), Value(3.0)}; call(G.ease_227, undefined, t143295, uint32_t(3)); }))))), Value(0.22), Value(0.11), listed({Value(50.0), Value(80.0), Value(120.0)})}; invoke(t143293, NM(246), SITE(97292), t143294, uint32_t(4)); }); });
}
{ double e_66343 = 0.0;
for (; (e_66343 < 3.0); (e_66343 = (e_66343 + 1.0))) {
(void)({ const Value t143297[] = {K_66336, q2_66337, Value((6.4 + (e_66343 * 1.1))), made(SHAPE(1647), {Value((-1.0)), Value((truthy(double(i32(e_66343) & i32(1.0))) ? 2.0 : 0.0)), TX(7446), ((e_66343 == 2.0) ? TX(990) : ({ 0.0; undefined; }))}), Value((e_66343 + 1.0))}; call(G.one3_2048, undefined, t143297, uint32_t(5)); });
} }
return undefined;
}
// low3 64683
Value w10664(const Call& c) { (void)c;     Value g_66745 = c[0]; Value w_66746 = c[1]; 
(void)({ const Value t144212 = listed({listed({Value(((-0.1) * num(w_66746))), Value(0.0)}), listed({Value(((-0.7) * num(w_66746))), Value(0.34)}), listed({Value(((-0.62) * num(w_66746))), Value(0.68)}), listed({Value(((-0.2) * num(w_66746))), Value(0.95)}), listed({Value((0.24 * num(w_66746))), Value(1.0)}), listed({Value((0.66 * num(w_66746))), Value(0.7)}), listed({Value((0.72 * num(w_66746))), Value(0.36)}), listed({Value((0.1 * num(w_66746))), Value(0.0)})}); set(g_66745, NM(352), t144212, SITE(97855)); t144212; });
return g_66745;
}
// reservoir 66439
Value w10821(const Call& c) { Globals& G = *now_; (void)c;     Value X_67653 = c[0]; Value z_67654 = c[1]; Value base10_67655 = c[2]; Value k_67656 = c[3]; Value sd_67657 = c[4]; Value more7_67658 = restArgs(c, 5); 
Value h4_67659 = ({ Arr* t146812 = array(6); t146812->push(X_67653); t146812->push(z_67654); t146812->push(base10_67655); t146812->push(k_67656); t146812->push(sd_67657); spread(t146812, more7_67658); const Value t146812r = call(G.shore2_2144, undefined, t146812->a, uint32_t(t146812->n)); keep(t146812); t146812r; }); double up6_67660 = (num(h4_67659) - num(get(G.LEVEL5_2136, NM(1548), SITE(99457))));
if ((less(z_67654, Value(460.0), 0) || (up6_67660 < 4.0))) {
return h4_67659;
}
double w_67661 = ((num(z_67654) * 0.26) + 90.0); double a2_67662 = (1.0 - std::fabs(num(({ const Value t146813[] = {sd_67657, add(Value(1750.0), k_67656), Value((num(X_67653) / w_67661))}; call(G.noise_229, undefined, t146813, uint32_t(3)); })))); double b_67663 = (1.0 - std::fabs(num(({ const Value t146814[] = {sd_67657, add(Value(1755.0), k_67656), Value((num(X_67653) / (w_67661 * 0.34)))}; call(G.noise_229, undefined, t146814, uint32_t(3)); })))); double d_67664 = (1.0 - std::fabs(num(({ const Value t146815[] = {sd_67657, add(Value(1758.0), k_67656), Value((num(X_67653) / (w_67661 * 0.12)))}; call(G.noise_229, undefined, t146815, uint32_t(3)); }))));
return Value((num(h4_67659) - (Jmin((up6_67660 - 3.0), (w_67661 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_67662, 2.2))) - (((0.26 * b_67663) * b_67663) * a2_67662)) - ((0.12 * d_67664) * b_67663)))));
}
// function 67061
Value w10863(const Call& c) { Globals& G = *now_; (void)c;   const Value p_67829 = c.fn->held_()[0]; const Value T5_67828 = c.fn->held_()[1]; const Value town2_67825 = c.fn->held_()[2];  Value K2_67830 = c[0]; Value P15_67831 = c[1]; 
if (truthy(({ const bool t147068 = (Jmod(num(({ Value t147065 = get(p_67829, NM(135), SITE(99576)); add(t147065, get(T5_67828, NM(251), SITE(99577))); })), 3.0) == 2.0); t147068 ? Value(t147068) : ({ const Value t147067 = town2_67825; !truthy(t147067) ? t147067 : ({ const Value t147066[] = {K2_67830, get(p_67829, NM(108), SITE(99578))}; call(G.atSign_2186, undefined, t147066, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t147069 = P15_67831; ({ const Value t147070[] = {Value(0.0), Value(0.0), Value(1.6), TX(92), get(p_67829, NM(135), SITE(99579))}; invoke(t147069, NM(276), SITE(99580), t147070, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t147071[] = {P15_67831, Value(0.0), Value((-0.1)), Value(({ double t147072 = (truthy(town2_67825) ? 10.0 : 8.0); (t147072 + (3.0 * num(get(p_67829, NM(197), SITE(99581))))); })), Value(double(i32(num(({ Value t147073 = get(p_67829, NM(135), SITE(99582)); add(t147073, get(T5_67828, NM(251), SITE(99583))); }))) & i32(15.0)))}; call(G.palm2_1962, undefined, t147071, uint32_t(5)); });
if (truthy(({ const Value t147075 = ({ const Value t147074 = town2_67825; !truthy(t147074) ? t147074 : Value(less(get(get(K2_67830, NM(186), SITE(99584)), NM(218), SITE(99585)), Value(0.02), 1)); }); !truthy(t147075) ? t147075 : Value(!truthy(get(get(K2_67830, NM(146), SITE(99586)), NM(1365), SITE(99587)))); }))) {
(void)({ const Value t147076[] = {K2_67830, P15_67831, Value(function(w10864, "", 2, {p_67829, T5_67828}, 2))}; call(G.alive_1869, undefined, t147076, uint32_t(3)); });
}
return undefined;
}
// stripmall 68807
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value K_68416 = c[0]; Value i_68417 = c[1]; Value T5_68418 = c[2]; 
Value P15_68419 = ({ const Value t148331[] = {K_68416, T5_68418}; call(G.kit3_2233, undefined, t148331, uint32_t(2)); }); Value Q5_68420 = ({ const Value t148332[] = {K_68416, get(T5_68418, NM(108), SITE(100319)), get(T5_68418, NM(8), SITE(100320)), get(T5_68418, NM(250), SITE(100321)), get(T5_68418, NM(48), SITE(100322))}; call(G.pen4_2081, undefined, t148332, uint32_t(5)); }); Value W9_68421 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_68422 = listed({TX(7835), TX(7836), TX(7837), TX(2004), TX(7838), TX(7839), TX(7119), TX(7840), TX(7841), TX(7842)});
(void)({ const Value t148333 = P15_68419; ({ const Value t148334[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W9_68421}; invoke(t148333, NM(107), SITE(100323), t148334, uint32_t(5)); }); });
(void)({ const Value t148335 = P15_68419; ({ const Value t148336[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t148335, NM(260), SITE(100324), t148336, uint32_t(2)); }); });
(void)({ const Value t148337 = P15_68419; ({ const Value t148338[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W9_68421}; invoke(t148337, NM(260), SITE(100325), t148338, uint32_t(2)); }); });
{ double e_68423 = 0.0;
for (; (e_68423 < 6.0); (e_68423 = (e_68423 + 1.0))) {
{
double a2_68424 = ((-23.4) + (e_68423 * 8.0)); Value w_68425 = element(n3_68422, Jmod(num(({ Value t148340 = get(i_68417, NM(131), SITE(100326)); add(t148340, Value((e_68423 * 3.0))); })), 10.0));
(void)({ const Value t148341 = P15_68419; ({ const Value t148342[] = {Value(a2_68424), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t148343 = get(i_68417, NM(131), SITE(100327)); add(t148343, Value(e_68423)); }), made(SHAPE(458), {Value(0.85)})}; invoke(t148341, NM(269), SITE(100328), t148342, uint32_t(10)); }); });
(void)({ const Value t148344 = P15_68419; ({ const Value t148345[] = {Value((a2_68424 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t148344, NM(107), SITE(100329), t148345, uint32_t(5)); }); });
(void)({ const Value t148346[] = {K_68416, Q5_68420, w_68425, Value((a2_68424 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_68425, SITE(100330)))))), ({ Value t148348 = listed({get(G.NEON2_2078, NM(1126), SITE(100331)), get(G.NEON2_2078, NM(1562), SITE(100332)), get(G.NEON2_2078, NM(924), SITE(100333)), get(G.NEON2_2078, NM(835), SITE(100334)), get(G.NEON2_2078, NM(71), SITE(100335)), get(G.NEON2_2078, NM(347), SITE(100336))}); element(t148348, Jmod(num(({ double t148347 = e_68423; add(Value(t148347), get(i_68417, NM(131), SITE(100337))); })), 6.0)); })}; call(G.neonText_2084, undefined, t148346, uint32_t(7)); });
}
} }
(void)({ const Value t148349[] = {P15_68419, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm2_1962, undefined, t148349, uint32_t(5)); });
(void)({ const Value t148350[] = {P15_68419, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm2_1962, undefined, t148350, uint32_t(5)); });
(void)({ const Value t148351[] = {K_68416, i_68417, Value((num(get(i_68417, NM(133), SITE(100338))) - 1.0)), listed({listed({Value((-20.0)), TX(2098), ({ Value t148352 = G.PAINT_2243; element(t148352, Jmod(num(get(i_68417, NM(131), SITE(100339))), 7.0)); })}), listed({Value((-13.0)), TX(2006), ({ Value t148353 = G.PAINT_2243; element(t148353, Jmod(num(add(get(i_68417, NM(131), SITE(100340)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1338), ({ Value t148354 = G.PAINT_2243; element(t148354, Jmod(num(add(get(i_68417, NM(131), SITE(100341)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(2099), ({ Value t148355 = G.PAINT_2243; element(t148355, Jmod(num(add(get(i_68417, NM(131), SITE(100342)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(1002), TX(7843)})})}; call(G.cars2_2240, undefined, t148351, uint32_t(4)); });
(void)({ const Value t148356[] = {K_68416, i_68417, Value((num(get(i_68417, NM(133), SITE(100343))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(235), {TX(664), Value(1.0)})}), listed({Value(10.0), made(SHAPE(213), {Value((-1.0)), TX(364)})})})}; call(G.people3_2239, undefined, t148356, uint32_t(4)); });
return undefined;
}
// cottontail 69990
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value K_69159 = c[0]; Value q2_69160 = c[1]; 
(void)({ const Value t150402[] = {K_69159, q2_69160, TX(764), Value(2.0), Value(2.4), made(SHAPE(1708), {listed({TX(7874), TX(7875)}), Value(0.8), Value(1.0)})}; call(G.flock_2269, undefined, t150402, uint32_t(6)); });
return undefined;
}
// condor 70077
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_69215 = c[0]; Value q2_69216 = c[1]; Value T5_69217 = c[2]; 
Value P15_69218 = f128(K_69215, T5_69217, undefined); Value t_69219 = ({ double t150508 = (num(get(K_69215, NM(148), SITE(101702))) * 0.16); add(Value(t150508), get(q2_69216, NM(135), SITE(101703))); }); double x_69220 = (13.0 * std::cos(num(t_69219))); double b_69221 = (15.0 + (2.5 * std::sin((num(t_69219) * 0.7)))); double d_69222 = (((-std::sin(num(t_69219))) > 0.0) ? 1.0 : (-1.0)); double w_69223 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_69219))))));
(void)({ const Value t150509 = P15_69218; ({ const Value t150510[] = {listed({listed({Value((x_69220 - w_69223)), Value((b_69221 + 0.32))}), listed({Value((x_69220 - (w_69223 * 0.5))), Value((b_69221 + 0.4))}), listed({Value(x_69220), Value((b_69221 + 0.1))}), listed({Value((x_69220 + (w_69223 * 0.5))), Value((b_69221 + 0.4))}), listed({Value((x_69220 + w_69223)), Value((b_69221 + 0.32))}), listed({Value((x_69220 + (w_69223 * 0.5))), Value((b_69221 + 0.08))}), listed({Value(x_69220), Value((b_69221 - 0.16))}), listed({Value((x_69220 - (w_69223 * 0.5))), Value((b_69221 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t150509, NM(260), SITE(101704), t150510, uint32_t(2)); }); });
(void)({ const Value t150511 = P15_69218; ({ const Value t150512[] = {listed({listed({listed({Value((x_69220 - (w_69223 * 0.75))), Value((b_69221 + 0.27))}), listed({Value((x_69220 - (w_69223 * 0.2))), Value((b_69221 + 0.16))})}), listed({listed({Value((x_69220 + (w_69223 * 0.2))), Value((b_69221 + 0.16))}), listed({Value((x_69220 + (w_69223 * 0.75))), Value((b_69221 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T5_69217, NM(250), SITE(101705))))))}; invoke(t150511, NM(261), SITE(101706), t150512, uint32_t(3)); }); });
(void)({ const Value t150513 = P15_69218; ({ const Value t150514[] = {Value((x_69220 + (0.22 * d_69222))), Value((b_69221 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t150513, NM(246), SITE(101707), t150514, uint32_t(5)); }); });
if (truthy(({ const Value t150515[] = {K_69215}; call(G.out5_2256, undefined, t150515, uint32_t(1)); }))) {
{
(void)({ const Value t150516[] = {K_69215, q2_69216, Value((-1.0)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2259, undefined, t150516, uint32_t(4)); });
(void)({ const Value t150517[] = {K_69215, q2_69216, Value(0.6), made(SHAPE(4), {TX(1015), Value(1.0)}), Value(1.0)}; call(G.one4_2259, undefined, t150517, uint32_t(5)); });
}
}
return undefined;
}
// drillrig 70671
Value w11195(const Call& c) { Globals& G = *now_; (void)c;     Value K_69568 = c[0]; Value q2_69569 = c[1]; Value T5_69570 = c[2]; 
Value P15_69571 = f128(K_69568, T5_69570, undefined);
(void)({ const Value t151373 = T5_69570; ({ const Value t151374[] = {get(T5_69570, NM(7), SITE(102220)), get(T5_69570, NM(8), SITE(102221)), Value(4.0)}; invoke(t151373, NM(330), SITE(102222), t151374, uint32_t(3)); }); });
(void)({ const Value t151375 = P15_69571; ({ const Value t151376[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t151375, NM(107), SITE(102223), t151376, uint32_t(5)); }); });
(void)({ const Value t151377 = P15_69571; ({ const Value t151378[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t151377, NM(107), SITE(102224), t151378, uint32_t(5)); }); });
(void)({ const Value t151379 = P15_69571; ({ const Value t151380[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t151379, NM(107), SITE(102225), t151380, uint32_t(5)); }); });
(void)({ const Value t151381 = P15_69571; ({ const Value t151382[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t151381, NM(260), SITE(102226), t151382, uint32_t(2)); }); });
(void)({ const Value t151383 = P15_69571; ({ const Value t151384[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t151383, NM(271), SITE(102227), t151384, uint32_t(5)); }); });
(void)({ const Value t151385 = P15_69571; ({ const Value t151386[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t151385, NM(261), SITE(102228), t151386, uint32_t(3)); }); });
(void)({ const Value t151387 = P15_69571; ({ const Value t151388[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t151387, NM(272), SITE(102229), t151388, uint32_t(4)); }); });
if (truthy(({ const Value t151390 = ({ const Value t151389[] = {K_69568}; call(G.day7_2258, undefined, t151389, uint32_t(1)); }); !truthy(t151390) ? t151390 : Value(less(get(get(K_69568, NM(145), SITE(102230)), NM(508), SITE(102231)), Value(0.3), 0)); }))) {
{ double e_69572 = 0.0;
for (; (e_69572 < 5.0); (e_69572 = (e_69572 + 1.0))) {
{
Value u_69573 = ({ Value t151392 = get(K_69568, NM(148), SITE(102232)); f60(t151392, 0.3, e_69572, Value(5.0), undefined); });
(void)({ Value t151402 = get(K_69568, NM(154), SITE(102233)); Value t151403 = ({ const Value t151393 = P15_69571; ({ const Value t151394[] = {Value(((-2.9) - (num(u_69573) * 3.0)))}; invoke(t151393, NM(108), SITE(102234), t151394, uint32_t(1)); }); }); Value t151404 = ({ const Value t151395 = P15_69571; ({ const Value t151396[] = {Value((0.4 + (num(u_69573) * 1.6)))}; invoke(t151395, NM(256), SITE(102235), t151396, uint32_t(1)); }); }); double t151405 = ({ double t151397 = (0.5 + (1.4 * num(u_69573))); (t151397 * num(get(P15_69571, NM(250), SITE(102236)))); }); Value t151406 = ({ const Value t151398 = K_69568; ({ const Value t151399[] = {get(get(K_69568, NM(186), SITE(102237)), NM(289), SITE(102238)), ({ const Value t151400 = get(K_69568, NM(186), SITE(102239)); ({ const Value t151401[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t151400, NM(282), SITE(102240), t151401, uint32_t(1)); }); }), Value(0.6)}; invoke(t151398, NM(249), SITE(102241), t151399, uint32_t(3)); }); }); double t151407 = (0.3 * (1.0 - num(u_69573))); f68(t151402, t151403, t151404, t151405, t151406, Value(t151407), Value(e_69572)); });
}
} }
}
if (truthy(({ const Value t151408[] = {K_69568}; call(G.out5_2256, undefined, t151408, uint32_t(1)); }))) {
(void)({ const Value t151409[] = {K_69568, q2_69569, Value((-5.4)), made(SHAPE(1648), {Value(1.0), Value(4.0), TX(7941), TX(666)})}; call(G.one4_2259, undefined, t151409, uint32_t(4)); });
}
return undefined;
}
// show4 71145
Value f11247(double k_69893, Value K_69874, Value c2_69878, Value x_69883, double r_69885, Value y_69884, Value i_69875, Value L3_69882, Value d_69881) { Globals& G = *now_; 
Value t_69894 = get(K_69874, NM(148), SITE(102760));
(void)({ const Value t152194 = f11248(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_69893), MISSING, K_69874, i_69875, L3_69882, d_69881); set(c2_69878, NM(25), t152194, SITE(102761)); t152194; });
(void)({ const Value t152195 = c2_69878; ({ const Value t152196[] = {Value((num(x_69883) - r_69885)), Value((num(y_69884) - r_69885)), Value((2.0 * r_69885)), Value((2.0 * r_69885))}; invoke(t152195, NM(44), SITE(102762), t152196, uint32_t(4)); }); });
if ((k_69893 == 0.0)) {
{ double e_69895 = 0.0;
for (; (e_69895 < 16.0); (e_69895 = (e_69895 + 1.0))) {
{
double lon_69896 = ({ double t152200 = ({ Value t152199 = ({ const Value t152198[] = {Value(e_69895), Value(1.0)}; call(G.hash_228, undefined, t152198, uint32_t(2)); }); (num(t152199) * G.TAU7_420); }); (t152200 + (num(t_69894) * 0.16)); }); double lat2_69897 = ((num(({ const Value t152201[] = {Value(e_69895), Value(2.0)}; call(G.hash_228, undefined, t152201, uint32_t(2)); })) - 0.5) * 2.0); double s2_69898 = std::sin(lon_69896); double z_69899 = std::cos(lon_69896);
if ((z_69899 < 0.0)) {
continue;
}
double w_69900 = (r_69885 * (0.16 + (0.24 * num(({ const Value t152202[] = {Value(e_69895), Value(3.0)}; call(G.hash_228, undefined, t152202, uint32_t(2)); })))));
(void)({ const Value t152203 = c2_69878; invoke(t152203, NM(174), SITE(102763), nullptr, uint32_t(0)); });
{ double q2_69901 = 0.0;
for (; (q2_69901 < 14.0); (q2_69901 = (q2_69901 + 1.0))) {
{
double a2_69902 = ({ double t152205 = (q2_69901 / 14.0); (t152205 * G.TAU7_420); }); double rr2_69903 = ({ double t152206 = (1.0 + (0.3 * std::sin(((a2_69902 * 3.0) + e_69895)))); (t152206 + (0.16 * std::sin(((a2_69902 * 5.0) + (e_69895 * 2.0))))); });
(void)({ const Value t152207 = c2_69878; ({ const Value t152208[] = {add(add(x_69883, Value(((r_69885 * s2_69898) * std::cos(lat2_69897)))), Value((((std::cos(a2_69902) * w_69900) * rr2_69903) * Jmax(0.1, z_69899)))), Value(((num(y_69884) - (r_69885 * std::sin(lat2_69897))) + (((std::sin(a2_69902) * w_69900) * 0.7) * rr2_69903)))}; invoke(t152207, NM(180), SITE(102764), t152208, uint32_t(2)); }); });
}
} }
(void)({ const Value t152209 = c2_69878; invoke(t152209, NM(179), SITE(102765), nullptr, uint32_t(0)); });
(void)({ const Value t152211 = f11248(((Jmod(e_69895, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t152210 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t152210, Jmod(e_69895, 3.0)); })), (0.5 + (0.5 * z_69899)), K_69874, i_69875, L3_69882, d_69881); set(c2_69878, NM(25), t152211, SITE(102766)); t152211; });
(void)({ const Value t152212 = c2_69878; invoke(t152212, NM(176), SITE(102767), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_69893 == 1.0)) {
{ double e_69904 = 0.0;
for (; (e_69904 < 26.0); (e_69904 = (e_69904 + 1.0))) {
{
double a2_69905 = ({ Value t152215 = ({ const Value t152214[] = {Value(e_69904), Value(5.0)}; call(G.hash_228, undefined, t152214, uint32_t(2)); }); (num(t152215) * G.TAU7_420); }); double q2_69906 = (std::sqrt(num(({ const Value t152216[] = {Value(e_69904), Value(6.0)}; call(G.hash_228, undefined, t152216, uint32_t(2)); }))) * 0.94); double w_69907 = (r_69885 * (0.04 + (0.13 * Jpow(num(({ const Value t152217[] = {Value(e_69904), Value(7.0)}; call(G.hash_228, undefined, t152217, uint32_t(2)); })), 2.0)))); double sq_69908 = std::sqrt((1.0 - ((q2_69906 * q2_69906) * 0.9)));
(void)({ const Value t152218 = c2_69878; invoke(t152218, NM(31), SITE(102768), nullptr, uint32_t(0)); });
(void)({ const Value t152219 = c2_69878; ({ const Value t152220[] = {add(x_69883, Value(((std::cos(a2_69905) * q2_69906) * r_69885))), add(y_69884, Value(((std::sin(a2_69905) * q2_69906) * r_69885)))}; invoke(t152219, NM(195), SITE(102769), t152220, uint32_t(2)); }); });
(void)({ const Value t152221 = c2_69878; ({ const Value t152222[] = {Value(a2_69905)}; invoke(t152221, NM(583), SITE(102770), t152222, uint32_t(1)); }); });
(void)({ const Value t152223 = c2_69878; invoke(t152223, NM(174), SITE(102771), nullptr, uint32_t(0)); });
(void)({ const Value t152224 = c2_69878; ({ const Value t152225[] = {Value(0.0), Value(0.0), Value((w_69907 * sq_69908)), Value(w_69907), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t152224, NM(175), SITE(102772), t152225, uint32_t(7)); }); });
(void)({ const Value t152226 = f11248((truthy(Jmod(e_69904, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_69874, i_69875, L3_69882, d_69881); set(c2_69878, NM(25), t152226, SITE(102773)); t152226; });
(void)({ const Value t152227 = c2_69878; invoke(t152227, NM(176), SITE(102774), nullptr, uint32_t(0)); });
(void)({ const Value t152228 = c2_69878; invoke(t152228, NM(174), SITE(102775), nullptr, uint32_t(0)); });
(void)({ const Value t152229 = c2_69878; ({ const Value t152230[] = {Value(((-w_69907) * 0.12)), Value(((-w_69907) * 0.1)), Value(((w_69907 * sq_69908) * 0.8)), Value((w_69907 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t152229, NM(175), SITE(102776), t152230, uint32_t(7)); }); });
(void)({ const Value t152231 = f11248(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_69874, i_69875, L3_69882, d_69881); set(c2_69878, NM(25), t152231, SITE(102777)); t152231; });
(void)({ const Value t152232 = c2_69878; invoke(t152232, NM(176), SITE(102778), nullptr, uint32_t(0)); });
(void)({ const Value t152233 = c2_69878; invoke(t152233, NM(38), SITE(102779), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_69893 == 2.0)) {
{ double j_69909 = 3.0;
for (; (j_69909 > 0.0); (j_69909 = (j_69909 - 1.0))) {
{ double e_69910 = 0.0;
for (; (e_69910 < 9.0); (e_69910 = (e_69910 + 1.0))) {
{
double a2_69911 = ({ double t152238 = ({ double t152237 = ({ double t152236 = (e_69910 / 9.0); (t152236 * G.TAU7_420); }); (t152237 + (j_69909 * 0.35)); }); (t152238 + (num(t_69894) * 0.05)); }); double w_69912 = ({ double t152240 = (r_69885 * (0.24 + (0.17 * j_69909))); (t152240 * (1.0 + (0.05 * std::sin(({ double t152239 = (num(t_69894) * 0.7); (t152239 + j_69909); }))))); });
(void)({ const Value t152241 = c2_69878; invoke(t152241, NM(174), SITE(102780), nullptr, uint32_t(0)); });
(void)({ const Value t152242 = c2_69878; ({ const Value t152243[] = {x_69883, Value((num(y_69884) - (r_69885 * 0.1)))}; invoke(t152242, NM(181), SITE(102781), t152243, uint32_t(2)); }); });
(void)({ const Value t152244 = c2_69878; ({ const Value t152245[] = {add(x_69883, Value(((std::cos((a2_69911 - 0.42)) * w_69912) * 1.2))), Value(((num(y_69884) - (r_69885 * 0.1)) + ((std::sin((a2_69911 - 0.42)) * w_69912) * 1.2))), add(x_69883, Value(((std::cos(a2_69911) * w_69912) * 1.5))), Value(((num(y_69884) - (r_69885 * 0.1)) + ((std::sin(a2_69911) * w_69912) * 1.5)))}; invoke(t152244, NM(227), SITE(102782), t152245, uint32_t(4)); }); });
(void)({ const Value t152246 = c2_69878; ({ const Value t152247[] = {add(x_69883, Value(((std::cos((a2_69911 + 0.42)) * w_69912) * 1.2))), Value(((num(y_69884) - (r_69885 * 0.1)) + ((std::sin((a2_69911 + 0.42)) * w_69912) * 1.2))), x_69883, Value((num(y_69884) - (r_69885 * 0.1)))}; invoke(t152246, NM(227), SITE(102783), t152247, uint32_t(4)); }); });
(void)({ const Value t152249 = f11248(({ Value t152248 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t152248, (j_69909 - 1.0)); }), 0.92, K_69874, i_69875, L3_69882, d_69881); set(c2_69878, NM(25), t152249, SITE(102784)); t152249; });
(void)({ const Value t152250 = c2_69878; invoke(t152250, NM(176), SITE(102785), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_69893 == 3.0)) {
{ double e_69913 = 0.0;
for (; (e_69913 < 9.0); (e_69913 = (e_69913 + 1.0))) {
{
(void)({ const Value t152252 = c2_69878; invoke(t152252, NM(174), SITE(102786), nullptr, uint32_t(0)); });
double b_69914 = ({ double t152253 = (num(y_69884) - (r_69885 * 0.8)); (t152253 + ((e_69913 * r_69885) * 0.2)); });
(void)({ const Value t152254 = c2_69878; ({ const Value t152255[] = {Value((num(x_69883) - r_69885)), add(y_69884, Value(r_69885))}; invoke(t152254, NM(181), SITE(102787), t152255, uint32_t(2)); }); });
{ double q2_69915 = 0.0;
for (; (q2_69915 <= 16.0); (q2_69915 = (q2_69915 + 1.0))) {
{
double v_69916 = (((q2_69915 / 16.0) * 2.0) - 1.0);
(void)({ const Value t152257 = c2_69878; ({ const Value t152258[] = {add(x_69883, Value((v_69916 * r_69885))), Value(((b_69914 + (r_69885 * ({ double t152261 = (0.06 * std::sin(({ double t152259 = ((v_69916 * 5.0) + (num(t_69894) * 0.8)); (t152259 + (e_69913 * 1.3)); }))); (t152261 + (0.03 * std::sin(({ double t152260 = ((v_69916 * 11.0) - (num(t_69894) * 0.6)); (t152260 + e_69913); })))); }))) + (((v_69916 * v_69916) * r_69885) * 0.08)))}; invoke(t152257, NM(180), SITE(102788), t152258, uint32_t(2)); }); });
}
} }
(void)({ const Value t152262 = c2_69878; ({ const Value t152263[] = {add(x_69883, Value(r_69885)), add(y_69884, Value(r_69885))}; invoke(t152262, NM(180), SITE(102789), t152263, uint32_t(2)); }); });
(void)({ const Value t152264 = c2_69878; invoke(t152264, NM(179), SITE(102790), nullptr, uint32_t(0)); });
(void)({ const Value t152267 = f11248(({ const Value t152265 = K_69874; ({ const Value t152266[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_69913 / 9.0))}; invoke(t152265, NM(249), SITE(102791), t152266, uint32_t(3)); }); }), 0.62, K_69874, i_69875, L3_69882, d_69881); set(c2_69878, NM(25), t152267, SITE(102792)); t152267; });
(void)({ const Value t152268 = c2_69878; invoke(t152268, NM(176), SITE(102793), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_69893 == 4.0)) {
{
(void)({ const double t152269 = Jmax(1.2, (r_69885 * 0.02)); set(c2_69878, NM(177), Value(t152269), SITE(102794)); t152269; });
{ double e_69917 = 0.0;
for (; (e_69917 < 12.0); (e_69917 = (e_69917 + 1.0))) {
{
double v_69918 = (Jmod(({ double t152271 = e_69917; (t152271 + (num(t_69894) * 0.12)); }), 12.0) / 12.0); double a2_69919 = std::cos((v_69918 * M_PI));
(void)({ const Value t152272 = c2_69878; invoke(t152272, NM(174), SITE(102795), nullptr, uint32_t(0)); });
(void)({ const Value t152273 = c2_69878; ({ const Value t152274[] = {x_69883, y_69884, Value((std::fabs(a2_69919) * r_69885)), Value(r_69885), Value(0.0), Value(((a2_69919 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_69919 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t152273, NM(175), SITE(102796), t152274, uint32_t(7)); }); });
(void)({ const Value t152276 = f11248(({ const Value t152275[] = {K_69874, Value(Jmod(e_69917, 7.0)), Value(18.0)}; call(G.hue2_2167, undefined, t152275, uint32_t(3)); }), 0.95, K_69874, i_69875, L3_69882, d_69881); set(c2_69878, NM(173), t152276, SITE(102797)); t152276; });
(void)({ const Value t152277 = c2_69878; invoke(t152277, NM(178), SITE(102798), nullptr, uint32_t(0)); });
}
} }
{ double e_69920 = (-4.0);
for (; (e_69920 <= 4.0); (e_69920 = (e_69920 + 1.0))) {
{
double q2_69921 = (std::sqrt((1.0 - Jpow((e_69920 / 5.0), 2.0))) * r_69885);
(void)({ const Value t152279 = c2_69878; invoke(t152279, NM(174), SITE(102799), nullptr, uint32_t(0)); });
(void)({ const Value t152280 = c2_69878; ({ const Value t152281[] = {Value((num(x_69883) - q2_69921)), Value((num(y_69884) - ((e_69920 / 5.0) * r_69885)))}; invoke(t152280, NM(181), SITE(102800), t152281, uint32_t(2)); }); });
(void)({ const Value t152282 = c2_69878; ({ const Value t152283[] = {add(x_69883, Value(q2_69921)), Value((num(y_69884) - ((e_69920 / 5.0) * r_69885)))}; invoke(t152282, NM(180), SITE(102801), t152283, uint32_t(2)); }); });
(void)({ const Value t152284 = f11248(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_69874, i_69875, L3_69882, d_69881); set(c2_69878, NM(173), t152284, SITE(102802)); t152284; });
(void)({ const Value t152285 = c2_69878; invoke(t152285, NM(178), SITE(102803), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_69922 = 0.0;
for (; (e_69922 < 60.0); (e_69922 = (e_69922 + 1.0))) {
{
Value q2_69923 = f60(t_69894, 0.05, e_69922, Value(60.0), undefined); Value X_69924 = ({ Value t152288 = add(x_69883, Value((((num(({ const Value t152287[] = {Value(e_69922), Value(8.0)}; call(G.hash_228, undefined, t152287, uint32_t(2)); })) * 2.0) - 1.0) * r_69885))); add(t152288, Value((9.0 * std::sin(num(add(t_69894, Value(e_69922))))))); }); double Y_69925 = ({ double t152289 = (num(y_69884) - r_69885); (t152289 + ((num(q2_69923) * 2.0) * r_69885)); }); double w_69926 = (r_69885 * (0.05 + (0.06 * num(({ const Value t152290[] = {Value(e_69922), Value(9.0)}; call(G.hash_228, undefined, t152290, uint32_t(2)); })))));
(void)({ const Value t152291 = c2_69878; invoke(t152291, NM(31), SITE(102804), nullptr, uint32_t(0)); });
(void)({ const Value t152292 = c2_69878; ({ const Value t152293[] = {X_69924, Value(Y_69925)}; invoke(t152292, NM(195), SITE(102805), t152293, uint32_t(2)); }); });
(void)({ const Value t152294 = c2_69878; ({ const Value t152295[] = {Value(({ double t152296 = (num(t_69894) * 0.5); (t152296 + e_69922); }))}; invoke(t152294, NM(583), SITE(102806), t152295, uint32_t(1)); }); });
(void)({ const Value t152297 = c2_69878; invoke(t152297, NM(174), SITE(102807), nullptr, uint32_t(0)); });
(void)({ const Value t152298 = c2_69878; ({ const Value t152299[] = {Value(0.0), Value(0.0), Value(w_69926), Value((w_69926 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t152298, NM(175), SITE(102808), t152299, uint32_t(7)); }); });
(void)({ const Value t152303 = ({ Value t152302 = ({ Value t152300 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t152300, double(i32(e_69922) & i32(3.0))); }); f11248(t152302, (0.95 * ({ double t152301 = (num(q2_69923) * 6.0); Jmin(Jmin(1.0, t152301), ((1.0 - num(q2_69923)) * 6.0)); })), K_69874, i_69875, L3_69882, d_69881); }); set(c2_69878, NM(25), t152303, SITE(102809)); t152303; });
(void)({ const Value t152304 = c2_69878; invoke(t152304, NM(176), SITE(102810), nullptr, uint32_t(0)); });
(void)({ const Value t152305 = c2_69878; invoke(t152305, NM(38), SITE(102811), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// walkers 73026
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value K_70821 = c[0]; Value q2_70822 = c[1]; Value T5_70823 = c[2]; 
Value n3_70824 = ({ const Value t153975[] = {T5_70823, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2353, undefined, t153975, uint32_t(4)); }); const Value t153977 = listOf(({ const Value t153976[] = {K_70821, q2_70822, T5_70823, Value(34.0), Value(1.2)}; call(G.walkOf_2360, undefined, t153976, uint32_t(5)); })); Value X_70825 = element(t153977, 0.0); Value dir_70826 = element(t153977, 1.0); Value walk6_70827 = element(t153977, 2.0);
{ double j_70828 = 0.0;
for (; less(Value(j_70828), n3_70824, 0); (j_70828 = (j_70828 + 1.0))) {
{
double x_70829 = (num(X_70825) - ((num(dir_70826) * j_70828) * 1.15)); Value i_70830 = ({ Value t153979 = get(q2_70822, NM(135), SITE(103698)); add(t153979, Value((j_70828 * 7.0))); }); Value z_70831 = ({ Value t153980 = get(q2_70822, NM(133), SITE(103699)); add(t153980, Value((0.3 * double(i32(j_70828) & i32(1.0))))); }); Value w_70832 = ({ const Value t153981 = T5_70823; ({ const Value t153982[] = {Value((10.0 + j_70828))}; invoke(t153981, NM(152), SITE(103700), t153982, uint32_t(1)); }); });
if (less(w_70832, Value(0.6), 0)) {
{
(void)f2715(K_70821, Value(x_70829), z_70831, i_70830, made(SHAPE(1286), {dir_70826, add(walk6_70827, Value(j_70828))}));
Value P15_70833 = ({ const Value t153983[] = {K_70821, Value(x_70829), z_70831, get(T5_70823, NM(254), SITE(103701)), dir_70826}; call(G.spot_2346, undefined, t153983, uint32_t(5)); }); Value k_70834 = ({ const Value t153984 = T5_70823; ({ const Value t153985[] = {Value((20.0 + j_70828))}; invoke(t153984, NM(152), SITE(103702), t153985, uint32_t(1)); }); });
if (less(k_70834, Value(0.3), 0)) {
(void)({ const Value t153986[] = {P15_70833, ({ const Value t153987 = T5_70823; ({ const Value t153988[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t153987, NM(176), SITE(103703), t153988, uint32_t(1)); }); }), Value(1.78), ({ const Value t153989 = T5_70823; ({ const Value t153990[] = {({ Value t153991 = G.FRUIT2_2364; element(t153991, Jmod(j_70828, 5.0)); })}; invoke(t153989, NM(176), SITE(103704), t153990, uint32_t(1)); }); })}; call(G.basin_2357, undefined, t153986, uint32_t(4)); });
} else {
if (less(k_70834, Value(0.55), 0)) {
(void)({ const Value t153992[] = {P15_70833, ({ const Value t153993 = T5_70823; ({ const Value t153994[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t153993, NM(176), SITE(103705), t153994, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2358, undefined, t153992, uint32_t(3)); });
} else {
if (less(k_70834, Value(0.75), 0)) {
(void)({ const Value t153995[] = {P15_70833, ({ const Value t153996 = T5_70823; ({ const Value t153997[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t153996, NM(176), SITE(103706), t153997, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2359, undefined, t153995, uint32_t(3)); });
} else {
(void)({ const Value t153998 = P15_70833; ({ const Value t153999[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t154000 = T5_70823; ({ const Value t154001[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t154000, NM(176), SITE(103707), t154001, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_70833, NM(250), SITE(103708))))))}; invoke(t153998, NM(261), SITE(103709), t153999, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t154002 = T5_70823; ({ const Value t154003[] = {Value((30.0 + j_70828))}; invoke(t154002, NM(152), SITE(103710), t154003, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t154004 = K_70821; ({ const Value t154005[] = {Value((x_70829 - (num(dir_70826) * 0.8))), z_70831, ({ Obj* t154006 = object(4); copyInto(t154006, ({ const Value t154007 = K_70821; ({ const Value t154008[] = {add(i_70830, Value(3.0))}; invoke(t154007, NM(368), SITE(103711), t154008, uint32_t(1)); }); })); t154006->put(NM(158), Value(0.6)); t154006->put(NM(139), dir_70826); t154006->put(NM(136), Value((num(walk6_70827) * 1.5))); Value{t154006}; })}; invoke(t154004, NM(151), SITE(103712), t154005, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t154009 = K_70821; ({ const Value t154010[] = {Value(x_70829), z_70831, ({ Obj* t154011 = object(6); copyInto(t154011, ({ const Value t154012 = K_70821; ({ const Value t154013[] = {i_70830}; invoke(t154012, NM(368), SITE(103713), t154013, uint32_t(1)); }); })); t154011->put(NM(139), dir_70826); t154011->put(NM(136), add(walk6_70827, Value(j_70828))); t154011->put(NM(98), Value((less(({ const Value t154014 = T5_70823; ({ const Value t154015[] = {Value((40.0 + j_70828))}; invoke(t154014, NM(152), SITE(103714), t154015, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t154011->put(NM(99), ({ const Value t154016[] = {K_70821, i_70830}; call(G.shirtOf_2356, undefined, t154016, uint32_t(2)); })); t154011->put(NM(57), (less(({ const Value t154017 = T5_70823; ({ const Value t154018[] = {Value((41.0 + j_70828))}; invoke(t154017, NM(152), SITE(103715), t154018, uint32_t(1)); }); }), Value(0.3), 0) ? TX(76) : ({ 0.0; undefined; }))); Value{t154011}; })}; invoke(t154009, NM(151), SITE(103716), t154010, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// bikeman 73041
Value w11448(const Call& c) { (void)c;     Value K_70835 = c[0]; Value q2_70836 = c[1]; Value T5_70837 = c[2]; 
double far7_70838 = 90.0; double v_70839 = 4.2; double u_70840 = Jmod(num(({ double t154021 = ((num(get(K_70835, NM(148), SITE(103717))) * v_70839) / far7_70838); add(Value(t154021), ({ const Value t154019 = T5_70837; ({ const Value t154020[] = {Value(1.0)}; invoke(t154019, NM(152), SITE(103718), t154020, uint32_t(1)); }); })); })), 2.0); double dir_70841 = ((u_70840 < 1.0) ? 1.0 : (-1.0)); double a2_70842 = (((u_70840 < 1.0) ? u_70840 : (2.0 - u_70840)) * far7_70838); Value k_70843 = ({ const Value t154022 = T5_70837; ({ const Value t154023[] = {Value(2.0)}; invoke(t154022, NM(152), SITE(103719), t154023, uint32_t(1)); }); });
(void)({ double t154024 = (num(add(get(q2_70836, NM(77), SITE(103720)), Value(a2_70842))) - (far7_70838 / 2.0)); Value t154025 = get(q2_70836, NM(133), SITE(103721)); Value t154026 = Value(function(w11449, "", 1, {k_70843, T5_70837}, 2)); f2717(K_70835, t154024, t154025, dir_70841, a2_70842, t154026, get(q2_70836, NM(135), SITE(103722))); });
return undefined;
}
// safaristop 73284
Value w11481(const Call& c) { Globals& G = *now_; (void)c;     Value K_71005 = c[0]; Value q2_71006 = c[1]; Value T5_71007 = c[2]; 
(void)({ const Value t154686[] = {K_71005, q2_71006, made(SHAPE(1787), {TX(260), get(q2_71006, NM(77), SITE(104137)), Value(5.4), TX(2022)})}; call(G.van_2366, undefined, t154686, uint32_t(3)); });
Value P15_71008 = ({ const Value t154687[] = {K_71005, q2_71006, T5_71007}; call(G.straight2_2352, undefined, t154687, uint32_t(3)); });
if (!truthy(get(get(K_71005, NM(146), SITE(104138)), NM(1365), SITE(104139)))) {
{ double j_71009 = 0.0;
for (; (j_71009 < 3.0); (j_71009 = (j_71009 + 1.0))) {
{
Value a2_71010 = ({ Value t154689 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t154689, j_71009); }); Value up6_71011 = ({ Value t154690 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t154690, j_71009); });
(void)({ const Value t154691 = P15_71008; ({ const Value t154692[] = {listed({listed({Value((num(a2_71010) - 0.2)), Value((num(up6_71011) - 0.98))}), listed({Value((num(a2_71010) - 0.21)), Value((num(up6_71011) - 0.26))}), listed({Value((num(a2_71010) - 0.1)), Value((num(up6_71011) - 0.13))}), listed({add(a2_71010, Value(0.1)), Value((num(up6_71011) - 0.13))}), listed({add(a2_71010, Value(0.2)), Value((num(up6_71011) - 0.28))}), listed({add(a2_71010, Value(0.34)), Value((num(up6_71011) - 0.62))}), listed({add(a2_71010, Value(0.3)), Value((num(up6_71011) - 0.7))}), listed({add(a2_71010, Value(0.16)), Value((num(up6_71011) - 0.5))}), listed({add(a2_71010, Value(0.18)), Value((num(up6_71011) - 0.98))})}), ({ const Value t154693 = T5_71007; ({ const Value t154694[] = {({ Value t154696 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t154696, Jmod(double(i32(num(({ double t154695 = j_71009; add(Value(t154695), get(q2_71006, NM(135), SITE(104140))); }))) & i32(7.0)), 3.0)); })}; invoke(t154693, NM(176), SITE(104141), t154694, uint32_t(1)); }); })}; invoke(t154691, NM(260), SITE(104142), t154692, uint32_t(2)); }); });
(void)({ const Value t154697 = P15_71008; ({ const Value t154698[] = {a2_71010, ({ Value t154699 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t154699, j_71009); }), Value(0.13), ({ const Value t154700 = T5_71007; ({ const Value t154701[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t154700, NM(176), SITE(104143), t154701, uint32_t(1)); }); }), Value(true)}; invoke(t154697, NM(246), SITE(104144), t154698, uint32_t(5)); }); });
(void)({ const Value t154702 = P15_71008; ({ const Value t154703[] = {listed({listed({Value((num(a2_71010) - 0.2)), Value((2.36 - (j_71009 * 0.1)))}), listed({Value((num(a2_71010) - 0.12)), Value((2.48 - (j_71009 * 0.1)))}), listed({add(a2_71010, Value(0.12)), Value((2.48 - (j_71009 * 0.1)))}), listed({add(a2_71010, Value(0.2)), Value((2.36 - (j_71009 * 0.1)))})}), ({ const Value t154704 = T5_71007; ({ const Value t154705[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t154704, NM(176), SITE(104145), t154705, uint32_t(1)); }); })}; invoke(t154702, NM(260), SITE(104146), t154703, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t154706 = K_71005; ({ const Value t154707[] = {add(get(q2_71006, NM(77), SITE(104147)), Value(3.6)), Value((num(get(q2_71006, NM(133), SITE(104148))) - 0.2)), ({ Obj* t154708 = object(6); copyInto(t154708, ({ const Value t154709 = K_71005; ({ const Value t154710[] = {get(q2_71006, NM(135), SITE(104149))}; invoke(t154709, NM(368), SITE(104150), t154710, uint32_t(1)); }); })); t154708->put(NM(86), TX(8060)); t154708->put(NM(92), TX(340)); t154708->put(NM(98), Value(2.0)); t154708->put(NM(99), TX(340)); t154708->put(NM(138), ((Jmod(num(get(K_71005, NM(148), SITE(104151))), 7.0) < 3.0) ? TX(1015) : TX(65))); Value{t154708}; })}; invoke(t154706, NM(151), SITE(104152), t154707, uint32_t(3)); }); });
return undefined;
}
// function 74998
Value w11647(const Call& c) { (void)c;   const Value P15_71833 = c.fn->held_()[0]; const Value K_71835 = c.fn->held_()[1]; const Value S37_71832 = c.fn->held_()[2]; const Value cane2_71836 = c.fn->held_()[3]; const Value mat5_71834 = c.fn->held_()[4];   
{ double e_71837 = 0.0;
for (; (e_71837 < 3.0); (e_71837 = (e_71837 + 1.0))) {
{
double x_71838 = ((-1.6) + (e_71837 * 1.35));
(void)({ const Value t157161 = P15_71833; ({ const Value t157162[] = {listed({listed({Value((x_71838 - 0.56)), Value(0.0)}), listed({Value((x_71838 - 0.54)), Value(0.4)}), listed({Value((x_71838 - 0.3)), Value(0.68)}), listed({Value((x_71838 + 0.3)), Value(0.68)}), listed({Value((x_71838 + 0.54)), Value(0.4)}), listed({Value((x_71838 + 0.56)), Value(0.0)})}), ({ const Value t157163 = K_71835; ({ const Value t157164[] = {({ const Value t157165 = get(K_71835, NM(186), SITE(105780)); ({ const Value t157166[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t157165, NM(282), SITE(105781), t157166, uint32_t(1)); }); }), Value(0.35)}; invoke(t157163, NM(248), SITE(105782), t157164, uint32_t(2)); }); })}; invoke(t157161, NM(260), SITE(105783), t157162, uint32_t(2)); }); });
(void)({ const Value t157167 = K_71835; ({ const Value t157168[] = {TX(1084), Value((num(add(get(S37_71832, NM(108), SITE(105784)), Value(x_71838))) - 0.14)), get(S37_71832, NM(133), SITE(105785)), made(SHAPE(1791), {Value((truthy(double(i32(e_71837) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t157169 = (num(get(K_71835, NM(148), SITE(105786))) * 1.6); (t157169 + (e_71837 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t157171 = listed({TX(8046), TX(51), TX(8039)}); element(t157171, Jmod(num(({ double t157170 = e_71837; add(Value(t157170), get(S37_71832, NM(135), SITE(105787))); })), 3.0)); })})}; invoke(t157167, NM(973), SITE(105788), t157168, uint32_t(4)); }); });
(void)({ const Value t157172 = P15_71833; ({ const Value t157173[] = {({ const Value t157176 = ({ const Value t157174 = global(NM(169), SITE(105789)); ({ const Value t157175[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w11648, "", 2, {Value(x_71838)}, 2))}; invoke(t157174, NM(125), SITE(105790), t157175, uint32_t(2)); }); }); ({ const Value t157177[] = {listed({listed({listed({Value((x_71838 - 0.56)), Value(0.3)}), listed({Value((x_71838 + 0.56)), Value(0.3)})}), listed({listed({Value((x_71838 - 0.3)), Value(0.68)}), listed({Value((x_71838 + 0.3)), Value(0.68)})})})}; invoke(t157176, NM(402), SITE(105791), t157177, uint32_t(1)); }); }), cane2_71836, Value(1.0)}; invoke(t157172, NM(261), SITE(105792), t157173, uint32_t(3)); }); });
}
} }
{ double e_71841 = 0.0;
for (; (e_71841 < 2.0); (e_71841 = (e_71841 + 1.0))) {
{
double t_71842 = ({ double t157179 = (num(get(K_71835, NM(148), SITE(105793))) * 0.3); (t157179 + (e_71841 * 2.0)); });
(void)({ const Value t157180 = K_71835; ({ const Value t157181[] = {TX(1084), add(({ Value t157182 = add(get(S37_71832, NM(108), SITE(105794)), Value(2.1)); add(t157182, Value((e_71841 * 0.8))); }), Value((0.4 * std::sin(t_71842)))), Value((num(get(S37_71832, NM(133), SITE(105795))) - 0.8)), made(SHAPE(1791), {Value(((std::cos(t_71842) > 0.0) ? 1.0 : (-1.0))), Value((t_71842 * 6.0)), Value(((std::sin(({ double t157183 = (num(get(K_71835, NM(148), SITE(105796))) * 1.9); (t157183 + e_71841); })) > 0.1) ? 1.0 : 0.0)), ({ Value t157184 = listed({TX(8101), TX(457)}); element(t157184, e_71841); })})}; invoke(t157180, NM(973), SITE(105797), t157181, uint32_t(4)); }); });
}
} }
(void)({ const Value t157185 = P15_71833; ({ const Value t157186[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t157187[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_71834, undefined, t157187, uint32_t(1)); })}; invoke(t157185, NM(260), SITE(105798), t157186, uint32_t(2)); }); });
return undefined;
}
// near6 75390
Value w11694(const Call& c) { (void)c;     Value K_71986 = c[0]; 
return Value(function(w11695, "", 1, {K_71986}, 2));
}
// curve 75424
Value w11703(const Call& c) { (void)c;   const Value c2_71998 = c.fn->held_()[0]; const Value X_71999 = c.fn->held_()[1]; const Value Y_72000 = c.fn->held_()[2]; const Value ink_71996 = c.fn->held_()[3]; const Value x_71993 = c.fn->held_()[4]; const Value m3_71995 = c.fn->held_()[5]; const Value dir_71997 = c.fn->held_()[6]; const Value y_71994 = c.fn->held_()[7];  Value l_72013 = c[0]; Value f3_72014 = c[1]; Value t157745 = c[2]; if (t157745.undef()) t157745 = Value(true); Value s2_72015 = t157745; 
(void)({ const Value t157746 = c2_71998; invoke(t157746, NM(174), SITE(106140), nullptr, uint32_t(0)); });
(void)({ const Value t157747 = c2_71998; ({ const Value t157748[] = {f11699(element(element(l_72013, 0.0), 0.0), x_71993, m3_71995, dir_71997), Value(f11700(element(element(l_72013, 0.0), 1.0), y_71994, m3_71995))}; invoke(t157747, NM(181), SITE(106141), t157748, uint32_t(2)); }); });
{ double i_72016 = 1.0;
for (; ({ double t157750 = i_72016; less(Value(t157750), lengthOf(l_72013, SITE(106142)), 0); }); (i_72016 = (i_72016 + 1.0))) {
{
Value q2_72017 = element(l_72013, i_72016);
if (less(lengthOf(q2_72017, SITE(106143)), Value(2.0), 1)) { (void)({ const Value t157751 = c2_71998; ({ const Value t157752[] = {f11699(element(q2_72017, 0.0), x_71993, m3_71995, dir_71997), Value(f11700(element(q2_72017, 1.0), y_71994, m3_71995)), f11699(element(q2_72017, 2.0), x_71993, m3_71995, dir_71997), Value(f11700(element(q2_72017, 3.0), y_71994, m3_71995))}; invoke(t157751, NM(227), SITE(106144), t157752, uint32_t(4)); }); });
 } else { (void)({ const Value t157753 = c2_71998; ({ const Value t157754[] = {f11699(element(q2_72017, 0.0), x_71993, m3_71995, dir_71997), Value(f11700(element(q2_72017, 1.0), y_71994, m3_71995))}; invoke(t157753, NM(180), SITE(106145), t157754, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_72014)) {
{
(void)({ const Value t157755 = c2_71998; invoke(t157755, NM(179), SITE(106146), nullptr, uint32_t(0)); });
(void)({ const Value t157756 = f3_72014; set(c2_71998, NM(25), t157756, SITE(106147)); t157756; });
(void)({ const Value t157757 = c2_71998; invoke(t157757, NM(176), SITE(106148), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_72015)) {
{
(void)({ const Value t157758 = (equal(s2_72015, Value(true)) ? ink_71996 : s2_72015); set(c2_71998, NM(173), t157758, SITE(106149)); t157758; });
(void)({ const Value t157759 = c2_71998; invoke(t157759, NM(178), SITE(106150), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 76538
Value w11780(const Call& c) { (void)c;   Box* w_72432 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_72431 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_72435 = num(c.fn->held_()[2]);  Value a2_72436 = c[0]; 
return listed({listed({Value((num(a2_72436) * num(w_72432->v))), y_72431->v}), listed({Value((num(a2_72436) * num(w_72432->v))), add(y_72431->v, Value(h4_72435))})});
}
// fronts8 78738
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value K_73465 = c[0]; 
Value t_73466 = ({ const Value t161539 = get(K_73465, NM(212), SITE(108558)); ({ const Value t161540[] = {Value(function(w11903, "", 1, {K_73465}, 2))}; invoke(t161539, NM(370), SITE(108559), t161540, uint32_t(1)); }); }); Value look7_73467 = ({ const Value t161543 = t_73466; !truthy(t161543) ? t161543 : get(({ const Value t161541[] = {K_73465, Value((num(({ Value t161542 = get(t_73466, NM(77), SITE(108560)); add(t161542, get(t_73466, NM(75), SITE(108561))); })) / 2.0))}; call(G.region_2507, undefined, t161541, uint32_t(2)); }), NM(116), SITE(108562)); });
if (equal(look7_73467, TX(39))) {
(void)f2916(K_73465);
} else {
if (equal(look7_73467, TX(178))) {
(void)f2934(K_73465);
} else {
(void)({ const Value t161544 = G.view5_2494; ({ const Value t161545[] = {K_73465}; invoke(t161544, NM(1391), SITE(108563), t161545, uint32_t(1)); }); });
}
}
return undefined;
}
// tapper 79654
Value w11979(const Call& c) { Globals& G = *now_; (void)c;     Value K_74132 = c[0]; Value q2_74133 = c[1]; Value T5_74134 = c[2]; 
Value f3_74135 = get(T5_74134, NM(176), SITE(109822)); const Value t163648 = K_74132; needObject(t163648); Value L3_74136 = get(t163648, NM(186), SITE(109823)); const Value t163650 = listOf(({ const Value t163649[] = {K_74132, get(q2_74133, NM(77), SITE(109824)), get(q2_74133, NM(133), SITE(109825))}; call(G.foot4_2475, undefined, t163649, uint32_t(3)); })); Value x_74137 = element(t163650, 0.0); Value y_74138 = element(t163650, 1.0); Value m3_74139 = element(t163650, 2.0); Value P15_74140 = ({ const Value t163651[] = {K_74132, x_74137, y_74138, m3_74139, get(T5_74134, NM(254), SITE(109826))}; call(G.pen5_2429, undefined, t163651, uint32_t(5)); });
(void)({ const Value t163652 = K_74132; ({ const Value t163653[] = {get(q2_74133, NM(77), SITE(109827)), get(q2_74133, NM(133), SITE(109828)), ({ Obj* t163654 = object(4); copyInto(t163654, ({ const Value t163655 = K_74132; ({ const Value t163656[] = {get(q2_74133, NM(135), SITE(109829))}; invoke(t163655, NM(368), SITE(109830), t163656, uint32_t(1)); }); })); t163654->put(NM(138), TX(666)); t163654->put(NM(139), Value(1.0)); t163654->put(NM(98), Value(1.0)); Value{t163654}; })}; invoke(t163652, NM(151), SITE(109831), t163653, uint32_t(3)); }); });
(void)({ const Value t163657 = P15_74140; ({ const Value t163658[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t163659[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_74135, undefined, t163659, uint32_t(1)); })}; invoke(t163657, NM(260), SITE(109832), t163658, uint32_t(2)); }); });
(void)({ const Value t163660 = P15_74140; ({ const Value t163661[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t163662[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_74135, undefined, t163662, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_74139))))}; invoke(t163660, NM(261), SITE(109833), t163661, uint32_t(3)); }); });
{ double e_74141 = 0.0;
for (; (e_74141 < 6.0); (e_74141 = (e_74141 + 1.0))) {
(void)({ const Value t163664 = P15_74140; ({ const Value t163665[] = {Value(((-1.7) + (e_74141 * 1.0))), Value(({ double t163668 = (9.9 + (1.5 * std::sin((((e_74141 + 0.5) / 6.0) * M_PI)))); (t163668 + (0.4 * num(({ const Value t163666 = T5_74134; ({ const Value t163667[] = {Value((20.0 + e_74141))}; invoke(t163666, NM(152), SITE(109834), t163667, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t163669 = T5_74134; ({ const Value t163670[] = {Value((30.0 + e_74141))}; invoke(t163669, NM(152), SITE(109835), t163670, uint32_t(1)); }); }))))), ({ const Value t163671[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_74135, undefined, t163671, uint32_t(1)); }), Value(false)}; invoke(t163664, NM(246), SITE(109836), t163665, uint32_t(5)); }); });
} }
(void)({ const Value t163672 = P15_74140; ({ const Value t163673[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t163674[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_74135, undefined, t163674, uint32_t(1)); }), Value(1.4)}; invoke(t163672, NM(261), SITE(109837), t163673, uint32_t(3)); }); });
(void)({ const Value t163675 = P15_74140; ({ const Value t163676[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t163677[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_74135, undefined, t163677, uint32_t(1)); })}; invoke(t163675, NM(107), SITE(109838), t163676, uint32_t(5)); }); });
(void)({ const Value t163678 = P15_74140; ({ const Value t163679[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t163680[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_74135, undefined, t163680, uint32_t(1)); })}; invoke(t163678, NM(260), SITE(109839), t163679, uint32_t(2)); }); });
if (less(({ const Value t163681 = T5_74134; ({ const Value t163682[] = {Value(1.0)}; invoke(t163681, NM(152), SITE(109840), t163682, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t163683 = K_74132; ({ const Value t163684[] = {made(SHAPE(460), {TX(1216), Value((num(get(q2_74133, NM(77), SITE(109841))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t163686 = G.BIKES_2487; element(t163686, ({ double t163685 = Jmod(num(get(q2_74133, NM(135), SITE(109842))), 7.0); (t163685 + ((Jmod(num(get(q2_74133, NM(135), SITE(109843))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_74133, NM(133), SITE(109844)), ({ const Value t163687[] = {K_74132, q2_74133}; call(G.verge3_2530, undefined, t163687, uint32_t(2)); })}; invoke(t163683, NM(1501), SITE(109845), t163684, uint32_t(3)); }); });
}
if (less(get(L3_74136, NM(218), SITE(109846)), Value(0.01), 1)) {
{
(void)({ const Value t163688[] = {K_74132, ({ const Value t163689 = P15_74140; ({ const Value t163690[] = {Value(0.55)}; invoke(t163689, NM(108), SITE(109847), t163690, uint32_t(1)); }); }), ({ const Value t163691 = P15_74140; ({ const Value t163692[] = {Value(1.3)}; invoke(t163691, NM(256), SITE(109848), t163692, uint32_t(1)); }); }), Value((1.9 * num(m3_74139))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_74136, NM(218), SITE(109849)))))}; call(G.glow3_2430, undefined, t163688, uint32_t(6)); });
(void)({ const Value t163693[] = {K_74132, P15_74140, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2484, undefined, t163693, uint32_t(6)); });
}
}
return undefined;
}
// function 80835
Value w12069(const Call& c) { (void)c;   const Value K_74740 = c.fn->held_()[0]; const Value i_74741 = c.fn->held_()[1];   
(void)({ const Value t165337 = K_74740; ({ const Value t165338[] = {Value((num(get(i_74741, NM(77), SITE(110786))) - 3.0)), Value((num(get(i_74741, NM(133), SITE(110787))) - 1.2)), ({ Obj* t165339 = object(3); copyInto(t165339, ({ const Value t165340 = K_74740; ({ const Value t165341[] = {get(i_74741, NM(131), SITE(110788))}; invoke(t165340, NM(368), SITE(110789), t165341, uint32_t(1)); }); })); t165339->put(NM(138), TX(666)); t165339->put(NM(139), Value(1.0)); Value{t165339}; })}; invoke(t165337, NM(151), SITE(110790), t165338, uint32_t(3)); }); });
(void)({ const Value t165342 = K_74740; ({ const Value t165343[] = {add(get(i_74741, NM(77), SITE(110791)), Value(4.6)), Value((num(get(i_74741, NM(133), SITE(110792))) - 1.2)), ({ Obj* t165344 = object(3); copyInto(t165344, ({ const Value t165345 = K_74740; ({ const Value t165346[] = {add(get(i_74741, NM(131), SITE(110793)), Value(1.0))}; invoke(t165345, NM(368), SITE(110794), t165346, uint32_t(1)); }); })); t165344->put(NM(138), TX(666)); t165344->put(NM(139), Value((-1.0))); Value{t165344}; })}; invoke(t165342, NM(151), SITE(110795), t165343, uint32_t(3)); }); });
(void)({ const Value t165347 = K_74740; ({ const Value t165348[] = {add(get(i_74741, NM(77), SITE(110796)), Value(13.6)), Value((num(get(i_74741, NM(133), SITE(110797))) - 1.0)), ({ Obj* t165349 = object(4); copyInto(t165349, ({ const Value t165350 = K_74740; ({ const Value t165351[] = {add(get(i_74741, NM(131), SITE(110798)), Value(2.0))}; invoke(t165350, NM(368), SITE(110799), t165351, uint32_t(1)); }); })); t165349->put(NM(138), TX(921)); t165349->put(NM(567), TX(2023)); t165349->put(NM(139), Value((-1.0))); Value{t165349}; })}; invoke(t165347, NM(151), SITE(110800), t165348, uint32_t(3)); }); });
return undefined;
}
// griot 81214
Value w12110(const Call& c) { Globals& G = *now_; (void)c;     Value K_75011 = c[0]; Value q2_75012 = c[1]; Value T5_75013 = c[2]; 
Value P15_75014 = ({ const Value t166142[] = {K_75011, get(T5_75013, NM(7), SITE(111306)), get(T5_75013, NM(8), SITE(111307)), get(T5_75013, NM(250), SITE(111308)), get(T5_75013, NM(254), SITE(111309))}; call(G.pen5_2429, undefined, t166142, uint32_t(5)); }); Value f3_75015 = get(T5_75013, NM(176), SITE(111310));
(void)({ const Value t166143 = K_75011; ({ const Value t166144[] = {get(q2_75012, NM(77), SITE(111311)), get(q2_75012, NM(133), SITE(111312)), ({ Obj* t166145 = object(4); copyInto(t166145, ({ const Value t166146 = K_75011; ({ const Value t166147[] = {get(q2_75012, NM(135), SITE(111313))}; invoke(t166146, NM(368), SITE(111314), t166147, uint32_t(1)); }); })); t166145->put(NM(138), TX(921)); t166145->put(NM(567), TX(1099)); t166145->put(NM(139), Value(1.0)); Value{t166145}; })}; invoke(t166143, NM(151), SITE(111315), t166144, uint32_t(3)); }); });
(void)({ const Value t166148 = P15_75014; ({ const Value t166149[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t166150[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_75015, undefined, t166150, uint32_t(1)); })}; invoke(t166148, NM(246), SITE(111316), t166149, uint32_t(4)); }); });
(void)({ const Value t166151 = P15_75014; ({ const Value t166152[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t166153[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_75015, undefined, t166153, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T5_75013, NM(250), SITE(111317))))))}; invoke(t166151, NM(261), SITE(111318), t166152, uint32_t(3)); }); });
if (less(get(T5_75013, NM(250), SITE(111319)), Value(5.0), 1)) {
(void)({ const Value t166154 = P15_75014; ({ const Value t166155[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t166156 = K_75011; ({ const Value t166157[] = {G.WHITE15_2537, Value(0.7)}; invoke(t166156, NM(248), SITE(111320), t166157, uint32_t(2)); }); }), Value(0.6)}; invoke(t166154, NM(261), SITE(111321), t166155, uint32_t(3)); }); });
}
{ double j_75016 = 0.0;
for (; (j_75016 < 4.0); (j_75016 = (j_75016 + 1.0))) {
(void)({ const Value t166159 = K_75011; ({ const Value t166160[] = {({ Value t166161 = add(get(q2_75012, NM(77), SITE(111322)), Value(1.8)); add(t166161, Value((j_75016 * 0.7))); }), ({ Value t166162 = get(q2_75012, NM(133), SITE(111323)); add(t166162, Value((double(i32(j_75016) & i32(1.0)) * 0.5))); }), ({ Obj* t166163 = object(4); copyInto(t166163, ({ const Value t166164 = K_75011; ({ const Value t166165[] = {({ Value t166166 = add(get(q2_75012, NM(135), SITE(111324)), Value(3.0)); add(t166166, Value(j_75016)); })}; invoke(t166164, NM(368), SITE(111325), t166165, uint32_t(1)); }); })); t166163->put(NM(158), Value((0.62 + (0.1 * Jmod(j_75016, 3.0))))); t166163->put(NM(139), Value((-1.0))); t166163->put(NM(138), ((std::sin(({ double t166167 = (num(get(K_75011, NM(148), SITE(111326))) * 3.0); (t166167 + j_75016); })) > 0.2) ? TX(1015) : TX(65))); Value{t166163}; })}; invoke(t166159, NM(151), SITE(111327), t166160, uint32_t(3)); }); });
} }
return undefined;
}
// r 82922
Value f12231(double n3_75394, Value K_75382, Value i_75384) { Globals& G = *now_; 
return ({ const Value t166963[] = {get(get(K_75382, NM(144), SITE(111763)), NM(131), SITE(111764)), Value((3400.0 + n3_75394)), i_75384}; call(G.hash_228, undefined, t166963, uint32_t(3)); });
}
// tint 84022
Value w12323(const Call& c) { (void)c;   const Value f3_75690 = c.fn->held_()[0]; const Value K_75678 = c.fn->held_()[1];  Value q2_75692 = c[0]; 
return (((equal(Value(kindOf(q2_75692)), TX(104)) && equal(element(q2_75692, 0.0), TX(1395))) && equal(lengthOf(q2_75692, SITE(112062)), Value(7.0))) ? ({ const Value t167486[] = {({ const Value t167487 = K_75678; ({ const Value t167488[] = {q2_75692}; invoke(t167487, NM(1499), SITE(112061), t167488, uint32_t(1)); }); })}; call(f3_75690, undefined, t167486, uint32_t(1)); }) : q2_75692);
}
// speedway 85266
Value w12413(const Call& c) { Globals& G = *now_; (void)c;     Value K_76341 = c[0]; Value i_76342 = c[1]; Value T5_76343 = c[2]; 
const Value t169494 = T5_76343; needObject(t169494); Value r_76344 = get(t169494, NM(152), SITE(113189)); const Value t169495 = K_76341; needObject(t169495); Value c2_76345 = get(t169495, NM(154), SITE(113190)); Value css12_76346 = get(t169495, NM(248), SITE(113191)); Value L3_76347 = get(t169495, NM(186), SITE(113192)); Value time_76348 = get(t169495, NM(148), SITE(113193)); Value P15_76349 = ({ const Value t169496[] = {K_76341, i_76342, T5_76343}; call(G.begin_2673, undefined, t169496, uint32_t(3)); }); Value q2_76350 = ({ const Value t169497 = T5_76343; ({ const Value t169498[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t169497, NM(255), SITE(113194), t169498, uint32_t(1)); }); });
(void)({ const Value t169499 = P15_76349; ({ const Value t169500[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_76350}; invoke(t169499, NM(260), SITE(113195), t169500, uint32_t(2)); }); });
Value rows4_76351 = Value(array());
{ double e_76352 = 1.0;
for (; (e_76352 < 8.0); (e_76352 = (e_76352 + 1.0))) {
(void)({ const Value t169502 = rows4_76351; ({ const Value t169503[] = {listed({listed({Value(((-92.0) - (e_76352 * 0.5))), Value((e_76352 * 3.2))}), listed({Value((92.0 + (e_76352 * 0.5))), Value((e_76352 * 3.2))})})}; invoke(t169502, NM(2), SITE(113196), t169503, uint32_t(1)); }); });
} }
(void)({ const Value t169504 = P15_76349; ({ const Value t169505[] = {rows4_76351, ({ const Value t169506[] = {get(K_76341, NM(48), SITE(113197)), Value(0.4)}; call(css12_76346, undefined, t169506, uint32_t(2)); }), Value(0.7)}; invoke(t169504, NM(261), SITE(113198), t169505, uint32_t(3)); }); });
if (less(get(P15_76349, NM(250), SITE(113199)), Value(0.4), 1)) {
{ double e_76353 = 0.0;
for (; (e_76353 < 130.0); (e_76353 = (e_76353 + 1.0))) {
{
(void)({ const Value t169511 = ({ const Value t169508 = T5_76343; ({ const Value t169509[] = {({ Value t169510 = G.SHADE_2669; element(t169510, Jmod(e_76353, 6.0)); })}; invoke(t169508, NM(255), SITE(113200), t169509, uint32_t(1)); }); }); set(c2_76345, NM(25), t169511, SITE(113201)); t169511; });
(void)({ const Value t169512 = c2_76345; ({ const Value t169513[] = {({ const Value t169514 = P15_76349; ({ const Value t169515[] = {Value(((-88.0) + (176.0 * num(({ const Value t169516[] = {Value(e_76353), Value(1.0)}; call(G.hash_228, undefined, t169516, uint32_t(2)); })))))}; invoke(t169514, NM(108), SITE(113202), t169515, uint32_t(1)); }); }), ({ const Value t169517 = P15_76349; ({ const Value t169518[] = {Value((2.0 + (21.0 * num(({ const Value t169519[] = {Value(e_76353), Value(2.0)}; call(G.hash_228, undefined, t169519, uint32_t(2)); })))))}; invoke(t169517, NM(256), SITE(113203), t169518, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t169512, NM(44), SITE(113204), t169513, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t169520 = P15_76349; ({ const Value t169521[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t169522 = T5_76343; ({ const Value t169523[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t169522, NM(255), SITE(113205), t169523, uint32_t(1)); }); })}; invoke(t169520, NM(107), SITE(113206), t169521, uint32_t(5)); }); });
(void)({ const Value t169524 = P15_76349; ({ const Value t169525[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t169526[] = {K_76341, ({ const Value t169527[] = {Value(1.0)}; call(r_76344, undefined, t169527, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2428, undefined, t169526, uint32_t(3)); }), Value(false)}; invoke(t169524, NM(107), SITE(113207), t169525, uint32_t(6)); }); });
(void)({ const Value t169528 = P15_76349; ({ const Value t169529[] = {TX(8386), Value(0.0), Value(34.0), Value(5.0), ({ const Value t169530[] = {({ const Value t169531 = K_76341; ({ const Value t169532[] = {({ const Value t169533 = L3_76347; ({ const Value t169534[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t169533, NM(282), SITE(113208), t169534, uint32_t(1)); }); }), get(L3_76347, NM(78), SITE(113209)), Value(0.05)}; invoke(t169531, NM(249), SITE(113210), t169532, uint32_t(3)); }); })}; call(css12_76346, undefined, t169530, uint32_t(1)); })}; invoke(t169528, NM(37), SITE(113211), t169529, uint32_t(5)); }); });
for (Walk t169535(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t169535.next();) { Value x_76354 = t169535.now();
{
(void)({ const Value t169536 = P15_76349; ({ const Value t169537[] = {listed({listed({listed({x_76354, Value(26.0)}), listed({x_76354, Value(48.0)})})}), ({ const Value t169538 = T5_76343; ({ const Value t169539[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t169538, NM(255), SITE(113212), t169539, uint32_t(1)); }); }), Value(1.1)}; invoke(t169536, NM(261), SITE(113213), t169537, uint32_t(3)); }); });
(void)({ const Value t169540 = P15_76349; ({ const Value t169541[] = {Value((num(x_76354) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t169542 = T5_76343; ({ const Value t169543[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t169542, NM(255), SITE(113214), t169543, uint32_t(1)); }); })}; invoke(t169540, NM(107), SITE(113215), t169541, uint32_t(5)); }); });
if (less(get(L3_76347, NM(218), SITE(113216)), Value(0.02), 1)) {
{
(void)({ const Value t169544[] = {K_76341, ({ const Value t169545 = P15_76349; ({ const Value t169546[] = {x_76354}; invoke(t169545, NM(108), SITE(113217), t169546, uint32_t(1)); }); }), ({ const Value t169547 = P15_76349; ({ const Value t169548[] = {Value(48.0)}; invoke(t169547, NM(256), SITE(113218), t169548, uint32_t(1)); }); }), Value(((40.0 * num(get(P15_76349, NM(250), SITE(113219)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_76347, NM(218), SITE(113220)))))}; call(G.glow3_2430, undefined, t169544, uint32_t(6)); });
(void)({ const Value t169550 = ({ const Value t169549[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_76347, NM(218), SITE(113221))}; call(css12_76346, undefined, t169549, uint32_t(2)); }); set(c2_76345, NM(25), t169550, SITE(113222)); t169550; });
(void)({ const Value t169551 = c2_76345; ({ const Value t169552[] = {({ const Value t169553 = P15_76349; ({ const Value t169554[] = {Value((num(x_76354) - 3.6))}; invoke(t169553, NM(108), SITE(113223), t169554, uint32_t(1)); }); }), ({ const Value t169555 = P15_76349; ({ const Value t169556[] = {Value(49.4)}; invoke(t169555, NM(256), SITE(113224), t169556, uint32_t(1)); }); }), Value((7.2 * num(get(P15_76349, NM(250), SITE(113225))))), Value((1.8 * num(get(P15_76349, NM(250), SITE(113226)))))}; invoke(t169551, NM(44), SITE(113227), t169552, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t169557 = P15_76349; ({ const Value t169558[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t169559 = T5_76343; ({ const Value t169560[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t169559, NM(255), SITE(113228), t169560, uint32_t(1)); }); })}; invoke(t169557, NM(107), SITE(113229), t169558, uint32_t(5)); }); });
{ double e_76355 = 0.0;
for (; (e_76355 < 7.0); (e_76355 = (e_76355 + 1.0))) {
{
double x_76356 = (Jmod(({ double t169567 = ({ double t169565 = ({ double t169563 = (num(time_76348) * (59.0 + (6.0 * num(({ const Value t169562[] = {Value(e_76355), Value(61.0)}; call(G.hash_228, undefined, t169562, uint32_t(2)); }))))); (t169563 + (e_76355 * 17.0)); }); (t169565 + (12.0 * num(({ const Value t169564[] = {Value(e_76355), Value(62.0)}; call(G.hash_228, undefined, t169564, uint32_t(2)); })))); }); (t169567 + (num(({ const Value t169566[] = {Value(3.0)}; call(r_76344, undefined, t169566, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_76356) < 108.0)) {
(void)({ const Value t169568 = P15_76349; ({ const Value t169569[] = {listed({listed({Value((x_76356 - 2.4)), Value(3.4)}), listed({Value((x_76356 - 2.0)), Value(4.3)}), listed({Value((x_76356 - 0.6)), Value(5.0)}), listed({Value((x_76356 + 0.9)), Value(4.9)}), listed({Value((x_76356 + 2.4)), Value(4.2)}), listed({Value((x_76356 + 2.6)), Value(3.4)})}), ({ const Value t169570 = T5_76343; ({ const Value t169571[] = {({ Value t169572 = G.SHADE_2669; element(t169572, Jmod(e_76355, 6.0)); })}; invoke(t169570, NM(255), SITE(113230), t169571, uint32_t(1)); }); }), Value(false)}; invoke(t169568, NM(260), SITE(113231), t169569, uint32_t(3)); }); });
}
}
} }
{ double e_76357 = 0.0;
for (; (e_76357 < 8.0); (e_76357 = (e_76357 + 1.0))) {
{
double x_76358 = ((-90.0) + (e_76357 * 25.6));
(void)({ const Value t169574 = P15_76349; ({ const Value t169575[] = {listed({listed({listed({Value(x_76358), Value(33.0)}), listed({Value(x_76358), Value(38.0)})})}), ({ const Value t169576[] = {get(K_76341, NM(48), SITE(113232)), Value(0.5)}; call(css12_76346, undefined, t169576, uint32_t(2)); }), Value(0.7)}; invoke(t169574, NM(261), SITE(113233), t169575, uint32_t(3)); }); });
(void)({ const Value t169577 = P15_76349; ({ const Value t169578[] = {listed({listed({Value(x_76358), Value(38.0)}), listed({Value((x_76358 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t169579 = (num(time_76348) * 4.0); (t169579 + e_76357); })))))}), listed({Value(x_76358), Value(35.6)})}), ({ const Value t169580 = T5_76343; ({ const Value t169581[] = {({ Value t169582 = G.SHADE_2669; element(t169582, Jmod(e_76357, 6.0)); })}; invoke(t169580, NM(255), SITE(113234), t169581, uint32_t(1)); }); }), Value(false)}; invoke(t169577, NM(260), SITE(113235), t169578, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 85361
Value w12420(const Call& c) { (void)c;     Value __76401 = c[0]; Value e_76402 = c[1]; 
return listed({listed({add(Value((-10.0)), e_76402), Value(3.8)}), listed({add(Value((-10.0)), e_76402), Value(4.7)})});
}
// function 87210
Value w12554(const Call& c) { (void)c;     Value __77246 = c[0]; Value e_77247 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_77247), 4.0) * 5.5))), Value(((num(e_77247) * 3.4) + 2.0))});
}
// function 88369
Value w12671(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78070 = c.fn->held_()[0]; const double dir_78072 = num(c.fn->held_()[1]); const Value u_78073 = c.fn->held_()[2]; const Value K_78069 = c.fn->held_()[3]; const Value T5_78071 = c.fn->held_()[4]; const Value f3_78075 = c.fn->held_()[5];   
Value X_78076 = ({ Value t174715 = get(q2_78070, NM(77), SITE(116220)); add(t174715, Value((dir_78072 * num(u_78073)))); }); const Value t174717 = listOf(({ const Value t174716[] = {K_78069, X_78076, get(q2_78070, NM(133), SITE(116221))}; call(G.foot4_2475, undefined, t174716, uint32_t(3)); })); Value x_78077 = element(t174717, 0.0); Value y_78078 = element(t174717, 1.0); Value m3_78079 = element(t174717, 2.0); Value P15_78080 = ({ const Value t174718[] = {K_78069, x_78077, y_78078, m3_78079, get(T5_78071, NM(254), SITE(116222)), Value(dir_78072)}; call(G.pen5_2429, undefined, t174718, uint32_t(6)); }); Value w_78081 = ({ const Value t174719[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_78075, undefined, t174719, uint32_t(1)); }); Value red_78082 = ({ const Value t174720[] = {listed({Value(168.0), Value(52.0), Value(50.0)})}; call(f3_78075, undefined, t174720, uint32_t(1)); });
(void)({ const Value t174721 = K_78069; ({ const Value t174722[] = {TX(1033), add(X_78076, Value((dir_78072 * 3.4))), get(q2_78070, NM(133), SITE(116223)), made(SHAPE(1874), {Value(dir_78072), Value((num(u_78073) * 1.6)), get(K_78069, NM(148), SITE(116224)), ({ Value t174723 = listed({TX(6630), TX(7500), TX(7501)}); element(t174723, Jmod(double(i32(num(get(q2_78070, NM(135), SITE(116225)))) & i32(1023.0)), 3.0)); }), TX(675)})}; invoke(t174721, NM(973), SITE(116226), t174722, uint32_t(4)); }); });
(void)({ const Value t174724 = P15_78080; ({ const Value t174725[] = {listed({listed({listed({Value(1.2), Value(0.8)}), listed({Value(3.9), Value(1.04)})})}), ({ const Value t174726[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_78075, undefined, t174726, uint32_t(1)); }), Value(Jmax(1.3, (0.08 * num(m3_78079))))}; invoke(t174724, NM(261), SITE(116227), t174725, uint32_t(3)); }); });
(void)({ const Value t174727 = P15_78080; ({ const Value t174728[] = {listed({listed({Value((-1.9)), Value(0.7)}), listed({Value((-2.2)), Value(1.3)}), listed({Value((-1.3)), Value(1.2)}), listed({Value((-1.1)), Value(0.86)}), listed({Value(0.2), Value(0.86)}), listed({Value(0.4), Value(1.3)}), listed({Value(1.1), Value(1.3)}), listed({Value(1.3), Value(0.7)})}), w_78081}; invoke(t174727, NM(501), SITE(116228), t174728, uint32_t(2)); }); });
(void)({ const Value t174729 = P15_78080; ({ const Value t174730[] = {Value((-1.9)), Value(1.2), Value(0.7), Value(0.14), red_78082, Value(false)}; invoke(t174729, NM(107), SITE(116229), t174730, uint32_t(6)); }); });
(void)({ const Value t174731 = P15_78080; ({ const Value t174732[] = {listed({listed({listed({Value((-1.9)), Value(1.2)}), listed({Value((-1.9)), Value(2.5)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.5)})})}), ({ const Value t174733[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(f3_78075, undefined, t174733, uint32_t(1)); }), Value(1.2)}; invoke(t174731, NM(261), SITE(116230), t174732, uint32_t(3)); }); });
(void)({ const Value t174734 = P15_78080; ({ const Value t174735[] = {listed({listed({Value((-2.2)), Value(2.4)}), listed({Value((-1.6)), Value(2.8)}), listed({Value(0.9), Value(2.8)}), listed({Value(1.4), Value(2.4)})}), red_78082}; invoke(t174734, NM(260), SITE(116231), t174735, uint32_t(2)); }); });
if (less(m3_78079, Value(4.0), 1)) {
(void)({ const Value t174736 = P15_78080; ({ const Value t174737[] = {listed({({ const Value t174738 = global(NM(169), SITE(116232)); ({ const Value t174739[] = {made(SHAPE(12), {Value(19.0)}), Value(function(w12672, "", 2, {}, 2))}; invoke(t174738, NM(125), SITE(116233), t174739, uint32_t(2)); }); })}), w_78081, Value(1.0)}; invoke(t174736, NM(261), SITE(116234), t174737, uint32_t(3)); }); });
}
for (Walk t174740(listed({listed({Value((-1.3)), Value(0.56)}), listed({Value(0.9), Value(0.46)})})); t174740.next();) { const Value t174741 = listOf(t174740.now()); Value a__78085 = element(t174741, 0.0); Value r_78086 = element(t174741, 1.0);
{
const Value t174742 = K_78069; needObject(t174742); Value c2_78087 = get(t174742, NM(154), SITE(116235));
(void)({ const Value t174743 = c2_78087; invoke(t174743, NM(174), SITE(116236), nullptr, uint32_t(0)); });
(void)({ const Value t174744 = c2_78087; ({ const Value t174745[] = {({ const Value t174746 = P15_78080; ({ const Value t174747[] = {a__78085}; invoke(t174746, NM(108), SITE(116237), t174747, uint32_t(1)); }); }), ({ const Value t174748 = P15_78080; ({ const Value t174749[] = {r_78086}; invoke(t174748, NM(256), SITE(116238), t174749, uint32_t(1)); }); }), Value((num(r_78086) * num(m3_78079))), Value(0.0), Value(G.TAU44_2728)}; invoke(t174744, NM(190), SITE(116239), t174745, uint32_t(5)); }); });
(void)({ const Value t174751 = ({ const Value t174750[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; call(f3_78075, undefined, t174750, uint32_t(1)); }); set(c2_78087, NM(173), t174751, SITE(116240)); t174751; });
(void)({ const double t174752 = Jmax(1.2, (0.09 * num(m3_78079))); set(c2_78087, NM(177), Value(t174752), SITE(116241)); t174752; });
(void)({ const Value t174753 = c2_78087; invoke(t174753, NM(178), SITE(116242), nullptr, uint32_t(0)); });
(void)({ const double t174754 = 0.8; set(c2_78087, NM(177), Value(t174754), SITE(116243)); t174754; });
(void)({ const Value t174755 = c2_78087; invoke(t174755, NM(174), SITE(116244), nullptr, uint32_t(0)); });
{ double e_78088 = 0.0;
for (; (e_78088 < 4.0); (e_78088 = (e_78088 + 1.0))) {
{
double g_78089 = ({ double t174757 = (num(u_78073) / num(r_78086)); (t174757 + ((e_78088 * M_PI) / 4.0)); });
(void)({ const Value t174758 = c2_78087; ({ const Value t174759[] = {({ const Value t174760 = P15_78080; ({ const Value t174761[] = {Value((num(a__78085) - (std::cos(g_78089) * num(r_78086))))}; invoke(t174760, NM(108), SITE(116245), t174761, uint32_t(1)); }); }), ({ const Value t174762 = P15_78080; ({ const Value t174763[] = {Value((num(r_78086) - (std::sin(g_78089) * num(r_78086))))}; invoke(t174762, NM(256), SITE(116246), t174763, uint32_t(1)); }); })}; invoke(t174758, NM(181), SITE(116247), t174759, uint32_t(2)); }); });
(void)({ const Value t174764 = c2_78087; ({ const Value t174765[] = {({ const Value t174766 = P15_78080; ({ const Value t174767[] = {add(a__78085, Value((std::cos(g_78089) * num(r_78086))))}; invoke(t174766, NM(108), SITE(116248), t174767, uint32_t(1)); }); }), ({ const Value t174768 = P15_78080; ({ const Value t174769[] = {add(r_78086, Value((std::sin(g_78089) * num(r_78086))))}; invoke(t174768, NM(256), SITE(116249), t174769, uint32_t(1)); }); })}; invoke(t174764, NM(180), SITE(116250), t174765, uint32_t(2)); }); });
}
} }
(void)({ const Value t174770 = c2_78087; invoke(t174770, NM(178), SITE(116251), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t174771[] = {K_78069, P15_78080, Value(0.7), Value(1.24), ({ const Value t174772[] = {listed({Value(52.0), Value(54.0), Value(64.0)})}; call(f3_78075, undefined, t174772, uint32_t(1)); }), ({ const Value t174773[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_78075, undefined, t174773, uint32_t(1)); })}; call(G.body_2747, undefined, t174771, uint32_t(6)); });
(void)({ const Value t174774 = P15_78080; ({ const Value t174775[] = {Value(0.54), Value(2.08), Value(0.34), Value(0.2), ({ const Value t174776[] = {listed({Value(42.0), Value(42.0), Value(46.0)})}; call(f3_78075, undefined, t174776, uint32_t(1)); }), Value(false)}; invoke(t174774, NM(107), SITE(116252), t174775, uint32_t(6)); }); });
(void)({ const Value t174777[] = {K_78069, P15_78080, Value((-1.5)), Value(1.26), ({ const Value t174778[] = {({ Value t174779 = G.SHADE_2669; element(t174779, Jmod(double(i32(num(get(q2_78070, NM(135), SITE(116253)))) & i32(1023.0)), 6.0)); })}; call(f3_78075, undefined, t174778, uint32_t(1)); }), ({ const Value t174780[] = {listed({Value(212.0), Value(170.0), Value(138.0)})}; call(f3_78075, undefined, t174780, uint32_t(1)); })}; call(G.body_2747, undefined, t174777, uint32_t(6)); });
(void)({ const Value t174781[] = {K_78069, P15_78080, Value((-0.9)), Value(1.2), ({ const Value t174782[] = {({ Value t174783 = G.SHADE_2669; element(t174783, Jmod((double(i32(num(get(q2_78070, NM(135), SITE(116254)))) & i32(1023.0)) + 2.0), 6.0)); })}; call(f3_78075, undefined, t174782, uint32_t(1)); }), ({ const Value t174784[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_78075, undefined, t174784, uint32_t(1)); })}; call(G.body_2747, undefined, t174781, uint32_t(6)); });
(void)({ const Value t174785[] = {K_78069, P15_78080, listed({listed({Value(1.2), Value(1.7)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t174785, uint32_t(6)); });
return undefined;
}
// S10 88527
Value w12688(const Call& c) { (void)c;     Value w_78185 = c[0]; Value d_78186 = c[1]; Value h4_78187 = c[2]; Value m3_78188 = restArgs(c, 3); 
return made(SHAPE(1836), {listed({w_78185, d_78186, h4_78187}), Value(1.0), m3_78188});
}
// kindOf5 88609
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78196 = c[0]; Value b_78197 = c[1]; 
Value h4_78198 = ({ const Value t175055[] = {sd_78196, Value(2700.0), b_78197}; call(G.hash_228, undefined, t175055, uint32_t(3)); });
return ((f12691(b_78197, sd_78196) && !f12691(Value((num(b_78197) - 1.0)), sd_78196)) ? TX(8490) : (less(h4_78198, Value(0.5), 0) ? TX(2097) : ((less(h4_78198, Value(0.74), 0) || f12691(b_78197, sd_78196)) ? TX(98) : TX(2097))));
}
// function 89258
Value w12754(const Call& c) { (void)c;     Value e_78373 = c[0]; 
return Value(less(get(get(e_78373, NM(145), SITE(116606)), NM(128), SITE(116607)), Value(0.3), 0));
}
// function 90108
Value w12807(const Call& c) { (void)c;     Value k_78487 = c[0]; 
return Value(!equal(k_78487, TX(178)));
}
// round 90311
Value w12842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78624 = c[0]; Value y_78625 = c[1]; Value w_78626 = c[2]; Value h4_78627 = c[3]; Value t175783 = c[4]; if (t175783.undef()) t175783 = Value(0.3); Value a2_78628 = t175783; 
const Value t175784 = self; needObject(t175784); Value c2_78629 = get(t175784, NM(154), SITE(116931)); Value g_78630 = ({ const Value t175785 = c2_78629; ({ const Value t175786[] = {x_78624, Value(0.0), add(x_78624, w_78626), Value(0.0)}; invoke(t175785, NM(280), SITE(116932), t175786, uint32_t(4)); }); });
(void)({ const Value t175787 = g_78630; ({ const Value t175788[] = {Value(0.0), ({ const Value t175789[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_78628}; call(G.css3_2875, undefined, t175789, uint32_t(2)); })}; invoke(t175787, NM(43), SITE(116933), t175788, uint32_t(2)); }); });
(void)({ const Value t175790 = g_78630; ({ const Value t175791[] = {Value(0.3), ({ const Value t175792[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(140), SITE(116934)))))))}; call(G.css3_2875, undefined, t175792, uint32_t(2)); })}; invoke(t175790, NM(43), SITE(116935), t175791, uint32_t(2)); }); });
(void)({ const Value t175793 = g_78630; ({ const Value t175794[] = {Value(0.62), ({ const Value t175795[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_78628) * 0.15))}; call(G.css3_2875, undefined, t175795, uint32_t(2)); })}; invoke(t175793, NM(43), SITE(116936), t175794, uint32_t(2)); }); });
(void)({ const Value t175796 = g_78630; ({ const Value t175797[] = {Value(1.0), ({ const Value t175798[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_78628) * 1.25))}; call(G.css3_2875, undefined, t175798, uint32_t(2)); })}; invoke(t175796, NM(43), SITE(116937), t175797, uint32_t(2)); }); });
(void)({ const Value t175799 = g_78630; set(c2_78629, NM(25), t175799, SITE(116938)); t175799; });
(void)({ const Value t175800 = c2_78629; ({ const Value t175801[] = {x_78624, y_78625, w_78626, h4_78627}; invoke(t175800, NM(44), SITE(116939), t175801, uint32_t(4)); }); });
return undefined;
}
// garden 90949
Value w12907(const Call& c) { (void)c;     Value r_79060 = c[0]; 
return Value((less(r_79060, Value(0.45), 0) ? 8.0 : 5.2));
}
// hives 90974
Value w12914(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79074 = c[0]; 
for (Walk t176657(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t176657.next();) { const Value t176658 = listOf(t176657.now()); Value x_79075 = element(t176658, 0.0); Value q2_79076 = element(t176658, 1.0);
{
for (Walk t176659(listed({Value((-0.3)), Value(0.3)})); t176659.next();) { Value e_79077 = t176659.now();
(void)({ const Value t176660 = B13_79074; ({ const Value t176661[] = {Value((num(add(x_79075, e_79077)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST2_2917}; invoke(t176660, NM(107), SITE(117285), t176661, uint32_t(5)); }); });
}
{ double i_79078 = 0.0;
for (; (i_79078 < 3.0); (i_79078 = (i_79078 + 1.0))) {
(void)({ const Value t176663 = B13_79074; ({ const Value t176664[] = {Value((num(x_79075) - 0.42)), Value((0.3 + (i_79078 * 0.32))), Value(0.84), Value(0.3), q2_79076}; invoke(t176663, NM(107), SITE(117286), t176664, uint32_t(5)); }); });
} }
(void)({ const Value t176665 = B13_79074; ({ const Value t176666[] = {Value((num(x_79075) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t176665, NM(107), SITE(117287), t176666, uint32_t(5)); }); });
(void)({ const Value t176667 = B13_79074; ({ const Value t176668[] = {Value((num(x_79075) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t176667, NM(107), SITE(117288), t176668, uint32_t(6)); }); });
}
}
return undefined;
}
// icecream 91401
Value w12969(const Call& c) { Globals& G = *now_; (void)c;     Value E2_79299 = c[0]; 
(void)({ const Value t177276 = E2_79299; ({ const Value t177277[] = {Value(2.0)}; invoke(t177276, NM(1621), SITE(117681), t177277, uint32_t(1)); }); });
if (less(get(E2_79299, NM(950), SITE(117682)), Value(0.25), 1)) {
{
(void)({ const Value t177278 = E2_79299; ({ const Value t177279[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(64), Value(1.0)})}; invoke(t177278, NM(936), SITE(117683), t177279, uint32_t(3)); }); });
(void)({ const Value t177280[] = {E2_79299, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(836), Value(1.0)})}; call(G.kid2_2923, undefined, t177280, uint32_t(4)); });
(void)({ const Value t177281 = E2_79299; ({ const Value t177282[] = {Value(3.0), Value(2.4), made(SHAPE(1891), {TX(1011), TX(587), Value(1.0), Value(0.0)})}; invoke(t177281, NM(936), SITE(117684), t177282, uint32_t(3)); }); });
}
}
return undefined;
}
// landmark 91435
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value sq_79303 = c[0]; Value seed2_79304 = c[1]; Value i_79305 = c[2]; 
double b_79306 = std::floor((num(i_79305) / 40.0)); double k_79307 = (num(i_79305) - (b_79306 * 40.0));
return ({ const Value t177299 = G.ONCE_2926; ({ const Value t177300[] = {Value(function(w12973, "", 2, {sq_79303, Value(k_79307), seed2_79304, Value(b_79306)}, 2))}; invoke(t177299, NM(370), SITE(117695), t177300, uint32_t(1)); }); });
}
// tramsAt 91554
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value Q5_79333 = c[0]; Value z_79334 = c[1]; Value time_79335 = c[2]; 
Value a2_79336 = ({ const Value t177333 = Q5_79333; ({ const Value t177334[] = {z_79334}; invoke(t177333, NM(120), SITE(117716), t177334, uint32_t(1)); }); }); Value b_79337 = ({ const Value t177335 = Q5_79333; ({ const Value t177336[] = {z_79334}; invoke(t177335, NM(121), SITE(117717), t177336, uint32_t(1)); }); }); double T5_79338 = Jmax(900.0, ((num(b_79337) - num(a2_79336)) + 80.0)); double n3_79339 = Jmax(1.0, Jround((T5_79338 / 700.0))); Value l_79340 = Value(array());
{ double j_79341 = 0.0;
for (; (j_79341 < 2.0); (j_79341 = (j_79341 + 1.0))) {
{ double i_79342 = 0.0;
for (; (i_79342 < n3_79339); (i_79342 = (i_79342 + 1.0))) {
{
double u_79343 = (num(({ const Value t177339[] = {({ Value t177341 = ({ Value t177340 = add(time_79335, Value(((j_79341 * T5_79338) / 21.0))); add(t177340, Value(Jmod(num(get(Q5_79333, NM(131), SITE(117718))), 60.0))); }); add(t177341, Value((((i_79342 * T5_79338) / n3_79339) / 10.5))); }), Value(10.5), Value(T5_79338)}; call(G.flow_2936, undefined, t177339, uint32_t(3)); })) - 40.0);
(void)({ const Value t177342 = l_79340; ({ const Value t177343[] = {made(SHAPE(1914), {(truthy(j_79341) ? Value((num(b_79337) - u_79343)) : add(a2_79336, Value(u_79343))), Value((truthy(j_79341) ? (-1.0) : 1.0)), Value(j_79341)})}; invoke(t177342, NM(2), SITE(117719), t177343, uint32_t(1)); }); });
}
} }
} }
return l_79340;
}
// lookOf5 92040
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value K_79432 = c[0]; Value Q5_79433 = c[1]; 
return ({ const Value t177516 = Q5_79433; Value t177515 = get(t177516, NM(116), SITE(117851)); if (!truthy(t177515)) { t177515 = ({ ({ const Value t177521 = (truthy(get(Q5_79433, NM(232), SITE(117862))) ? ({ const Value t177517[] = {get(K_79432, NM(144), SITE(117853)), get(Q5_79433, NM(232), SITE(117854))}; call(G.charOf_2900, undefined, t177517, uint32_t(2)); }) : ({ const Value t177518[] = {get(K_79432, NM(144), SITE(117855)), ({ const Value t177519[] = {get(K_79432, NM(144), SITE(117856)), Value((num(({ Value t177520 = get(get(Q5_79433, NM(197), SITE(117857)), NM(120), SITE(117858)); add(t177520, get(get(Q5_79433, NM(197), SITE(117859)), NM(121), SITE(117860))); })) / 2.0))}; call(G.underAt_2859, undefined, t177519, uint32_t(2)); }), get(Q5_79433, NM(197), SITE(117861))}; call(G.charHall_2901, undefined, t177518, uint32_t(3)); })); set(Q5_79433, NM(1181), t177521, SITE(117863)); t177521; }); (({ Obj* t177522 = object(2); copyInto(t177522, ({ Value t177523 = G.LOOKS2_2965; element(t177523, get(Q5_79433, NM(56), SITE(117864))); })); copyInto(t177522, ({ Value t177524 = G.SQUARE2_2925; element(t177524, get(Q5_79433, NM(1181), SITE(117865))); })); Value{t177522}; })); }); set(t177516, NM(116), t177515, SITE(117852)); } t177515; });
}
// PX 92295
Value w13024(const Call& c) { (void)c;   const double S37_79454 = num(c.fn->held_()[0]);  Value x_79457 = c[0]; 
return Value((num(x_79457) * S37_79454));
}
// quadOf 94097
Value w13091(const Call& c) { (void)c;     Value K_79676 = c[0]; Value X_79677 = c[1]; 
Value G17_79678 = ({ const Value t178027 = get(K_79676, NM(144), SITE(118128)); ({ const Value t178028[] = {X_79677}; invoke(t178027, NM(40), SITE(118129), t178028, uint32_t(1)); }); }); Value p_79679 = Value(function(w13092, "p", 2, {K_79676, X_79677, G17_79678}, 2));
return made(SHAPE(1924), {G17_79678, p_79679, Value(function(w13093, "quad", 5, {K_79676, p_79679, X_79677, G17_79678}, 2))});
}
// lonesuit 94752
Value w13135(const Call& c) { Globals& G = *now_; (void)c;     Value K_79933 = c[0]; Value q2_79934 = c[1]; 
(void)({ const Value t178747[] = {K_79933, get(q2_79934, NM(77), SITE(118586)), get(q2_79934, NM(133), SITE(118587)), made(SHAPE(1930), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3103, 1.0)})}; call(G.who_3104, undefined, t178747, uint32_t(4)); });
return undefined;
}
// bright2 94886
Value w13139(const Call& c) { (void)c;     Value L3_79950 = c[0]; Value k_79951 = c[1]; 
return (less(get(L3_79950, NM(218), SITE(118615)), k_79951, 3) ? L3_79950 : ({ const Value t178801 = global(NM(50), SITE(118613)); ({ const Value t178802[] = {L3_79950, made(SHAPE(1932), {made(SHAPE(1933), {k_79951})})}; invoke(t178801, NM(1513), SITE(118614), t178802, uint32_t(2)); }); }));
}
// q2 95916
Value f13211(double p_80369, double w_80370, double u_80366, double v_80367) { 
return listed({Value(((3.6 + (p_80369 * u_80366)) - (w_80370 * v_80367))), Value(((14.0 + (p_80369 * v_80367)) + (w_80370 * u_80366)))});
}
// sw 96843
double f13315(double i_80911, Value K_80900, Value a2_80902) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_80900, NM(148), SITE(119923))) * 1.3) + (i_80911 * 0.8))), a2_80902))));
}
// r 97605
Value f13370(double e_81237, double k_81238, double n3_81239) { Globals& G = *now_; 
return ({ const Value t181667[] = {Value((777.0 + n3_81239)), Value(e_81237), Value(k_81238)}; call(G.hash_228, undefined, t181667, uint32_t(3)); });
}
// noticeboard 100342
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value K_82012 = c[0]; Value i_82013 = c[1]; Value T5_82014 = c[2]; 
Value P15_82015 = ({ const Value t183571[] = {K_82012, T5_82014}; call(G.at7_3266, undefined, t183571, uint32_t(2)); }); Value f3_82016 = ({ const Value t183572[] = {K_82012}; call(G.near6_2426, undefined, t183572, uint32_t(1)); });
(void)({ const Value t183573 = P15_82015; ({ const Value t183574[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t183575[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_82016, undefined, t183575, uint32_t(1)); })}; invoke(t183573, NM(107), SITE(121137), t183574, uint32_t(5)); }); });
(void)({ const Value t183576 = P15_82015; ({ const Value t183577[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t183578[] = {element(G.WOOD4_3255, 0.0)}; call(f3_82016, undefined, t183578, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P15_82015, NM(250), SITE(121138))))))}; invoke(t183576, NM(261), SITE(121139), t183577, uint32_t(3)); }); });
for (Walk t183579(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(8717)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(8718)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(8719)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2317)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(8720)})})); t183579.next();) { const Value t183580 = listOf(t183579.now()); Value a2_82017 = element(t183580, 0.0); Value b_82018 = element(t183580, 1.0); Value w_82019 = element(t183580, 2.0); Value t_82020 = element(t183580, 3.0);
{
(void)({ const Value t183581 = P15_82015; ({ const Value t183582[] = {a2_82017, b_82018, w_82019, Value(0.84), ({ const Value t183583[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_82016, undefined, t183583, uint32_t(1)); })}; invoke(t183581, NM(107), SITE(121140), t183582, uint32_t(5)); }); });
(void)({ const Value t183584 = P15_82015; ({ const Value t183585[] = {t_82020, add(a2_82017, Value((num(w_82019) / 2.0))), add(b_82018, Value(0.22)), Value(0.46), ({ const Value t183586[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_82016, undefined, t183586, uint32_t(1)); })}; invoke(t183584, NM(37), SITE(121141), t183585, uint32_t(5)); }); });
}
}
(void)({ const Value t183587[] = {K_82012, P15_82015, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t183588[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_82016, undefined, t183588, uint32_t(1)); }), made(SHAPE(1963), {TX(180), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_3168, undefined, t183587, uint32_t(8)); });
(void)({ const Value t183589[] = {K_82012, P15_82015, Value(5.4), Value(2.0)}; call(G.lantern_3260, undefined, t183589, uint32_t(4)); });
(void)({ const Value t183590[] = {K_82012, P15_82015, Value(8.4), Value(6.0), TX(2296), ({ const Value t183591[] = {get(i_82013, NM(131), SITE(121142)), Value(6.0)}; call(G.mod2_3213, undefined, t183591, uint32_t(2)); })}; call(G.grow2_3200, undefined, t183590, uint32_t(6)); });
return undefined;
}
// vendrow 101297
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value K_82643 = c[0]; Value q2_82644 = c[1]; Value T5_82645 = c[2]; 
Value P15_82646 = ({ const Value t185301[] = {K_82643, T5_82645}; call(G.at8_3305, undefined, t185301, uint32_t(2)); }); double n3_82647 = (3.0 + double(i32((num(({ const Value t185302 = T5_82645; ({ const Value t185303[] = {Value(1.0)}; invoke(t185302, NM(152), SITE(122075), t185303, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t185304 = T5_82645; ({ const Value t185305[] = {get(T5_82645, NM(7), SITE(122076)), get(T5_82645, NM(8), SITE(122077)), Value((n3_82647 * 0.55))}; invoke(t185304, NM(330), SITE(122078), t185305, uint32_t(3)); }); });
{ double e_82648 = 0.0;
for (; (e_82648 < n3_82647); (e_82648 = (e_82648 + 1.0))) {
(void)({ double t185308 = ((e_82648 - (n3_82647 / 2.0)) * 1.08); f3557(K_82643, P15_82646, Value(t185308), ({ Value t185307 = get(q2_82644, NM(135), SITE(122079)); add(t185307, Value((e_82648 * 2.0))); }), MISSING); });
} }
if (less(({ const Value t185309 = T5_82645; ({ const Value t185310[] = {Value(2.0)}; invoke(t185309, NM(152), SITE(122080), t185310, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)({ const Value t185311 = K_82643; ({ const Value t185312[] = {get(q2_82644, NM(77), SITE(122081)), Value((num(get(q2_82644, NM(133), SITE(122082))) - 0.3)), ({ Obj* t185313 = object(3); copyInto(t185313, ({ const Value t185314 = K_82643; ({ const Value t185315[] = {get(q2_82644, NM(135), SITE(122083))}; invoke(t185314, NM(368), SITE(122084), t185315, uint32_t(1)); }); })); t185313->put(NM(138), TX(696)); t185313->put(NM(139), Value(1.0)); Value{t185313}; })}; invoke(t185311, NM(151), SITE(122085), t185312, uint32_t(3)); }); });
}
return undefined;
}
// one9 101505
Value f13611(Value X_82798, Value d_82799, Value u_82800, Value K_82794, Value q2_82795, Value T5_82796) { Globals& G = *now_; 
Value P15_82801 = ({ const Value t185798[] = {K_82794, ({ const Value t185799 = K_82794; ({ const Value t185800[] = {X_82798, get(q2_82795, NM(133), SITE(122375))}; invoke(t185799, NM(311), SITE(122376), t185800, uint32_t(2)); }); }), ({ const Value t185801 = K_82794; ({ const Value t185802[] = {({ const Value t185803 = get(K_82794, NM(144), SITE(122377)); ({ const Value t185804[] = {X_82798}; invoke(t185803, NM(40), SITE(122378), t185804, uint32_t(1)); }); }), get(q2_82795, NM(133), SITE(122379))}; invoke(t185801, NM(312), SITE(122380), t185802, uint32_t(2)); }); }), get(T5_82796, NM(250), SITE(122381)), get(T5_82796, NM(254), SITE(122382)), d_82799}; call(G.pen6_3150, undefined, t185798, uint32_t(6)); }); Value f3_82802 = ({ const Value t185805[] = {K_82794}; call(G.near6_2426, undefined, t185805, uint32_t(1)); }); const Value t185806 = K_82794; needObject(t185806); Value c2_82803 = get(t185806, NM(154), SITE(122383));
(void)({ const double t185807 = 0.9; set(c2_82803, NM(177), Value(t185807), SITE(122384)); t185807; });
(void)({ const Value t185808 = P15_82801; ({ const Value t185809[] = {listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.6)), Value(1.4), Value((-1.5)), Value(1.9)}), listed({Value((-1.0)), Value(2.5), Value((-0.4)), Value(2.2)}), listed({Value((-0.7)), Value(1.9), Value((-1.1)), Value(1.5)}), listed({Value((-1.0)), Value(1.1), Value((-0.3)), Value(0.9)}), listed({Value((-0.2)), Value(0.6)}), listed({Value((-1.4)), Value(0.6)})}), ({ const Value t185810[] = {listed({Value(40.0), Value(38.0), Value(42.0)})}; call(f3_82802, undefined, t185810, uint32_t(1)); })}; invoke(t185808, NM(501), SITE(122385), t185809, uint32_t(2)); }); });
(void)({ const Value t185811 = P15_82801; ({ const Value t185812[] = {Value((-1.1)), Value(0.95), Value(0.9), Value(0.22), ({ const Value t185813[] = {listed({Value(176.0), Value(44.0), Value(48.0)})}; call(f3_82802, undefined, t185813, uint32_t(1)); })}; invoke(t185811, NM(107), SITE(122386), t185812, uint32_t(5)); }); });
(void)({ const Value t185814 = get(K_82794, NM(154), SITE(122387)); invoke(t185814, NM(31), SITE(122388), nullptr, uint32_t(0)); });
(void)({ const Value t185815 = get(K_82794, NM(154), SITE(122389)); ({ const Value t185816[] = {Value(0.0), Value(((-0.5) * num(get(T5_82796, NM(250), SITE(122390)))))}; invoke(t185815, NM(195), SITE(122391), t185816, uint32_t(2)); }); });
(void)({ const Value t185817 = K_82794; ({ const Value t185818[] = {Value((num(X_82798) - (num(d_82799) * 0.62))), get(q2_82795, NM(133), SITE(122392)), ({ Obj* t185819 = object(5); copyInto(t185819, ({ const Value t185820 = K_82794; ({ const Value t185821[] = {get(q2_82795, NM(135), SITE(122393))}; invoke(t185820, NM(368), SITE(122394), t185821, uint32_t(1)); }); })); t185819->put(NM(86), ({ const Value t185822[] = {({ Value t185824 = G.SILK2_3307; element(t185824, ({ const Value t185823[] = {get(q2_82795, NM(135), SITE(122395)), Value(6.0)}; call(G.mod2_3213, undefined, t185823, uint32_t(2)); })); })}; call(G.hex5_3306, undefined, t185822, uint32_t(1)); })); t185819->put(NM(92), ({ const Value t185825[] = {({ Value t185827 = G.SILK2_3307; element(t185827, ({ const Value t185826[] = {get(q2_82795, NM(135), SITE(122396)), Value(6.0)}; call(G.mod2_3213, undefined, t185826, uint32_t(2)); })); })}; call(G.hex5_3306, undefined, t185825, uint32_t(1)); })); t185819->put(NM(138), TX(921)); t185819->put(NM(139), d_82799); Value{t185819}; })}; invoke(t185817, NM(151), SITE(122397), t185818, uint32_t(3)); }); });
(void)({ const Value t185828 = get(K_82794, NM(154), SITE(122398)); invoke(t185828, NM(38), SITE(122399), nullptr, uint32_t(0)); });
(void)({ const Value t185830 = ({ const Value t185829[] = {listed({Value(50.0), Value(44.0), Value(42.0)})}; call(f3_82802, undefined, t185829, uint32_t(1)); }); set(c2_82803, NM(173), t185830, SITE(122400)); t185830; });
(void)({ const double t185831 = Jmax(1.2, (0.07 * num(get(P15_82801, NM(250), SITE(122401))))); set(c2_82803, NM(177), Value(t185831), SITE(122402)); t185831; });
(void)({ const Value t185832 = c2_82803; invoke(t185832, NM(174), SITE(122403), nullptr, uint32_t(0)); });
(void)({ const Value t185833 = c2_82803; ({ const Value t185834[] = {({ const Value t185835 = P15_82801; ({ const Value t185836[] = {Value((-0.85))}; invoke(t185835, NM(108), SITE(122404), t185836, uint32_t(1)); }); }), ({ const Value t185837 = P15_82801; ({ const Value t185838[] = {Value(0.55)}; invoke(t185837, NM(256), SITE(122405), t185838, uint32_t(1)); }); }), Value((0.55 * num(get(P15_82801, NM(250), SITE(122406))))), Value(0.0), Value(G.TAU54_3138)}; invoke(t185833, NM(190), SITE(122407), t185834, uint32_t(5)); }); });
{ double e_82804 = 0.0;
for (; (e_82804 < 4.0); (e_82804 = (e_82804 + 1.0))) {
{
double a2_82805 = ({ double t185840 = ((num(u_82800) / 0.55) * num(d_82799)); (t185840 + ((e_82804 * M_PI) / 4.0)); });
(void)({ const Value t185841 = c2_82803; ({ const Value t185842[] = {({ Value t185845 = ({ const Value t185843 = P15_82801; ({ const Value t185844[] = {Value((-0.85))}; invoke(t185843, NM(108), SITE(122408), t185844, uint32_t(1)); }); }); add(t185845, Value(((std::cos(a2_82805) * 0.55) * num(get(P15_82801, NM(250), SITE(122409)))))); }), ({ Value t185848 = ({ const Value t185846 = P15_82801; ({ const Value t185847[] = {Value(0.55)}; invoke(t185846, NM(256), SITE(122410), t185847, uint32_t(1)); }); }); add(t185848, Value(((std::sin(a2_82805) * 0.55) * num(get(P15_82801, NM(250), SITE(122411)))))); })}; invoke(t185841, NM(181), SITE(122412), t185842, uint32_t(2)); }); });
(void)({ const Value t185849 = c2_82803; ({ const Value t185850[] = {Value(({ Value t185853 = ({ const Value t185851 = P15_82801; ({ const Value t185852[] = {Value((-0.85))}; invoke(t185851, NM(108), SITE(122413), t185852, uint32_t(1)); }); }); (num(t185853) - ((std::cos(a2_82805) * 0.55) * num(get(P15_82801, NM(250), SITE(122414))))); })), Value(({ Value t185856 = ({ const Value t185854 = P15_82801; ({ const Value t185855[] = {Value(0.55)}; invoke(t185854, NM(256), SITE(122415), t185855, uint32_t(1)); }); }); (num(t185856) - ((std::sin(a2_82805) * 0.55) * num(get(P15_82801, NM(250), SITE(122416))))); }))}; invoke(t185849, NM(180), SITE(122417), t185850, uint32_t(2)); }); });
}
} }
(void)({ const Value t185857 = c2_82803; invoke(t185857, NM(178), SITE(122418), nullptr, uint32_t(0)); });
(void)({ const Value t185858 = P15_82801; ({ const Value t185859[] = {listed({listed({listed({Value((-0.6)), Value(0.7)}), listed({Value(1.2), Value(0.95)})})}), ({ const Value t185860[] = {listed({Value(90.0), Value(60.0), Value(44.0)})}; call(f3_82802, undefined, t185860, uint32_t(1)); }), Value(1.8)}; invoke(t185858, NM(261), SITE(122419), t185859, uint32_t(3)); }); });
(void)({ const Value t185861 = K_82794; ({ const Value t185862[] = {add(X_82798, Value((num(d_82799) * 1.2))), get(q2_82795, NM(133), SITE(122420)), ({ Obj* t185863 = object(8); copyInto(t185863, ({ const Value t185864 = K_82794; ({ const Value t185865[] = {add(get(q2_82795, NM(135), SITE(122421)), Value(1.0))}; invoke(t185864, NM(368), SITE(122422), t185865, uint32_t(1)); }); })); t185863->put(NM(86), TX(8792)); t185863->put(NM(92), TX(7888)); t185863->put(NM(98), Value(2.0)); t185863->put(NM(99), TX(8793)); t185863->put(NM(139), d_82799); t185863->put(NM(136), Value(((num(u_82800) / 0.9) * M_PI))); t185863->put(NM(351), Value(1.0)); Value{t185863}; })}; invoke(t185861, NM(151), SITE(122423), t185862, uint32_t(3)); }); });
return undefined;
}
Value w13611(const Call& c) { (void)c; const Value K_82794 = c.fn->held_()[0]; const Value q2_82795 = c.fn->held_()[1]; const Value T5_82796 = c.fn->held_()[2]; return Value(f13611(c[0], c[1], c[2], K_82794, q2_82795, T5_82796)); }
// deerpark 101713
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value K_82943 = c[0]; Value q2_82944 = c[1]; Value T5_82945 = c[2]; 
double n3_82946 = (3.0 + double(i32((num(({ const Value t186245 = T5_82945; ({ const Value t186246[] = {Value(1.0)}; invoke(t186245, NM(152), SITE(122622), t186246, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_82949 = 0.0;
for (; (j_82949 < n3_82946); (j_82949 = (j_82949 + 1.0))) {
(void)({ const Value t186248 = K_82943; ({ const Value t186249[] = {TX(8804), ({ Value t186250 = get(q2_82944, NM(77), SITE(122623)); add(t186250, Value(((j_82949 - (n3_82946 / 2.0)) * 1.9))); }), Value(({ Value t186251 = get(q2_82944, NM(133), SITE(122624)); (num(t186251) - (0.4 * double(i32(j_82949) & i32(1.0)))); })), made(SHAPE(1972), {Value((truthy(double(i32(j_82949) & i32(1.0))) ? (-1.0) : 1.0)), Value((less(({ const Value t186252 = T5_82945; ({ const Value t186253[] = {Value((5.0 + j_82949))}; invoke(t186252, NM(152), SITE(122625), t186253, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0)), TX(8807), TX(8806), Value(((Jmod(j_82949, 3.0) == 2.0) ? 0.72 : 1.0)), Value(({ double t186254 = (num(get(K_82943, NM(148), SITE(122626))) * 3.0); (t186254 + j_82949); }))})}; invoke(t186248, NM(973), SITE(122627), t186249, uint32_t(4)); }); });
} }
(void)({ const Value t186255 = K_82943; ({ const Value t186256[] = {add(add(get(q2_82944, NM(77), SITE(122628)), Value((n3_82946 * 0.95))), Value(0.6)), get(q2_82944, NM(133), SITE(122629)), ({ Obj* t186257 = object(3); copyInto(t186257, ({ const Value t186258 = K_82943; ({ const Value t186259[] = {get(q2_82944, NM(135), SITE(122630))}; invoke(t186258, NM(368), SITE(122631), t186259, uint32_t(1)); }); })); t186257->put(NM(138), TX(696)); t186257->put(NM(139), Value((-1.0))); Value{t186257}; })}; invoke(t186255, NM(151), SITE(122632), t186256, uint32_t(3)); }); });
Value P15_82947 = ({ const Value t186260[] = {K_82943, T5_82945}; call(G.at8_3305, undefined, t186260, uint32_t(2)); }); Value f3_82948 = ({ const Value t186261[] = {K_82943}; call(G.near6_2426, undefined, t186261, uint32_t(1)); });
(void)({ const Value t186262 = P15_82947; ({ const Value t186263[] = {Value((n3_82946 + 1.2)), Value(0.8), Value(0.6), Value(0.5), ({ const Value t186264[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(f3_82948, undefined, t186264, uint32_t(1)); })}; invoke(t186262, NM(107), SITE(122633), t186263, uint32_t(5)); }); });
(void)({ const Value t186265 = P15_82947; ({ const Value t186266[] = {TX(8808), Value((n3_82946 + 1.5)), Value(0.9), Value(0.3), ({ const Value t186267[] = {listed({Value(120.0), Value(70.0), Value(40.0)})}; call(f3_82948, undefined, t186267, uint32_t(1)); })}; invoke(t186265, NM(37), SITE(122634), t186266, uint32_t(5)); }); });
(void)({ const Value t186268 = P15_82947; ({ const Value t186269[] = {listed({listed({listed({Value((n3_82946 + 1.5)), Value(0.0)}), listed({Value((n3_82946 + 1.5)), Value(0.8)})})}), ({ const Value t186270[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_82948, undefined, t186270, uint32_t(1)); }), Value(1.0)}; invoke(t186268, NM(261), SITE(122635), t186269, uint32_t(3)); }); });
return undefined;
}
// young 104016
Value w13811(const Call& c) { (void)c;     Value name_83686 = c[0]; Value at15_83687 = c[1]; Value low9_83688 = c[2]; Value D10_83689 = c[3]; Value drop3_83690 = c[4]; 
return ((equal(name_83686, TX(8315)) && (less(at15_83687, Value(42.0), 0) || (less(D10_83689, Value(48.0), 0) && less(drop3_83690, Value(30.0), 0)))) ? (less(at15_83687, Value(26.0), 0) ? low9_83688 : TX(8317)) : (((less(at15_83687, Value(26.0), 0) && !equal(name_83686, TX(2372))) && !equal(name_83686, TX(8309))) ? low9_83688 : name_83686));
}
// function 106670
Value w13957(const Call& c) { (void)c;     Value q2_84592 = c[0]; 
return listed({element(q2_84592, 0.0), ({ const Value t188933 = ({ const Value t188931 = ({ const Value t188929 = q2_84592; ({ const Value t188930[] = {Value(2.0)}; invoke(t188929, NM(226), SITE(124269), t188930, uint32_t(1)); }); }); ({ const Value t188932[] = {TX(220)}; invoke(t188931, NM(20), SITE(124270), t188932, uint32_t(1)); }); }); ({ const Value t188934[] = {Value(function(w13958, "", 1, {}, 2))}; invoke(t188933, NM(16), SITE(124271), t188934, uint32_t(1)); }); })});
}
// mast 106932
Value w13994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84815 = c[0]; Value d_84816 = c[1]; Value t189348 = c[2]; if (t189348.undef()) t189348 = Value(10.4); Value h4_84817 = t189348; Value o_84818 = c[3]; 
(void)({ const Value t189349 = self; ({ const Value t189350[] = {X_84815, d_84816}; invoke(t189349, NM(53), SITE(124497), t189350, uint32_t(2)); }); });
(void)({ const Value t189351 = self; ({ const Value t189352[] = {Value((num(X_84815) - 0.11)), add(X_84815, Value(0.11)), Value((num(d_84816) - 0.11)), add(d_84816, Value(0.11)), Value(0.0), h4_84817, get(G.C2_3574, NM(1748), SITE(124498))}; invoke(t189351, NM(107), SITE(124499), t189352, uint32_t(7)); }); });
(void)({ const Value t189353 = self; ({ const Value t189354[] = {Value((num(X_84815) - 0.9)), add(X_84815, Value(0.9)), Value((num(d_84816) - 0.55)), Value((num(d_84816) - 0.2)), Value((num(h4_84817) - 0.2)), add(h4_84817, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t189353, NM(107), SITE(124500), t189354, uint32_t(7)); }); });
(void)({ const Value t189355 = self; ({ const Value t189356[] = {X_84815, Value((num(d_84816) - 0.6)), h4_84817, o_84818}; invoke(t189355, NM(272), SITE(124501), t189356, uint32_t(4)); }); });
return undefined;
}
// banyan 107049
Value w14012(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84937 = c[0]; Value d_84938 = c[1]; Value h4_84939 = c[2]; Value t189521 = c[3]; if (t189521.undef()) t189521 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_84940 = t189521; 
(void)({ const Value t189522 = self; ({ const Value t189523[] = {X_84937, d_84938}; invoke(t189522, NM(53), SITE(124577), t189523, uint32_t(2)); }); });
double w_84941 = (num(h4_84939) * 0.75);
for (Walk t189524(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t189524.next();) { const Value t189525 = listOf(t189524.now()); Value e_84942 = element(t189525, 0.0); Value g_84943 = element(t189525, 1.0); Value q2_84944 = element(t189525, 2.0);
(void)({ const Value t189526 = self; ({ const Value t189527[] = {Value(({ Value t189528 = add(X_84937, e_84942); (num(t189528) - (num(q2_84944) / 2.0)); })), ({ Value t189529 = add(X_84937, e_84942); add(t189529, Value((num(q2_84944) / 2.0))); }), Value(({ Value t189530 = add(d_84938, g_84943); (num(t189530) - (num(q2_84944) / 2.0)); })), ({ Value t189531 = add(d_84938, g_84943); add(t189531, Value((num(q2_84944) / 2.0))); }), Value(0.0), Value((num(h4_84939) * 0.55)), ({ const Value t189532[] = {get(G.C2_3574, NM(224), SITE(124578)), Value((0.9 + (0.2 * num(q2_84944))))}; call(G.dim8_3573, undefined, t189532, uint32_t(2)); })}; invoke(t189526, NM(107), SITE(124579), t189527, uint32_t(7)); }); });
}
{ double i_84945 = 0.0;
for (; (i_84945 < 9.0); (i_84945 = (i_84945 + 1.0))) {
{
double a2_84946 = (((i_84945 / 9.0) * M_PI) * 2.0); double u_84947 = (0.35 + (0.6 * num(({ const Value t189534[] = {Value(i_84945), Value(671.0), X_84937}; call(G.hash_228, undefined, t189534, uint32_t(3)); }))));
(void)({ const Value t189535 = self; ({ const Value t189536[] = {add(X_84937, Value(((std::cos(a2_84946) * w_84941) * u_84947))), add(d_84938, Value((((std::sin(a2_84946) * w_84941) * u_84947) * 0.7))), Value((truthy(Jmod(i_84945, 3.0)) ? (num(h4_84939) * 0.2) : 0.0)), Value((num(h4_84939) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_84945, 3.0) == 0.0))))), ({ const Value t189537[] = {get(G.C2_3574, NM(224), SITE(124580)), Value(0.86)}; call(G.dim8_3573, undefined, t189537, uint32_t(2)); })}; invoke(t189535, NM(478), SITE(124581), t189536, uint32_t(6)); }); });
}
} }
{ double i_84948 = 0.0;
for (; (i_84948 < 9.0); (i_84948 = (i_84948 + 1.0))) {
{
double a2_84949 = (((i_84948 / 8.0) * M_PI) * 2.0); double q2_84950 = ((i_84948 == 8.0) ? 0.0 : (w_84941 * 0.62));
(void)({ const Value t189539 = self; ({ const Value t189540[] = {add(X_84937, Value((std::cos(a2_84949) * q2_84950))), Value((num(h4_84939) * ((i_84948 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_84948 * 2.1))))))), add(d_84938, Value(((std::sin(a2_84949) * q2_84950) * 0.72))), Value((num(h4_84939) * (0.26 + (0.05 * num(({ const Value t189541[] = {Value(i_84948), Value(672.0), X_84937}; call(G.hash_228, undefined, t189541, uint32_t(3)); })))))), ({ const Value t189542[] = {c2_84940, Value((0.84 + (0.24 * num(({ const Value t189543[] = {Value(i_84948), Value(673.0), X_84937}; call(G.hash_228, undefined, t189543, uint32_t(3)); })))))}; call(G.dim8_3573, undefined, t189542, uint32_t(2)); }), Value(0.62)}; invoke(t189539, NM(738), SITE(124582), t189540, uint32_t(6)); }); });
}
} }
return undefined;
}
// ladder 107254
Value w14024(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85072 = c[0]; Value d_85073 = c[1]; Value h4_85074 = c[2]; Value t189862 = c[3]; if (t189862.undef()) t189862 = add(d_85073, Value(0.7)); Value D10_85075 = t189862; 
for (Walk t189863(listed({Value(0.0), Value(0.42)})); t189863.next();) { Value e_85076 = t189863.now();
(void)({ const Value t189864 = self; ({ const Value t189865[] = {add(X_85072, e_85076), Value(0.0), d_85073, add(add(X_85072, e_85076), Value(0.12)), h4_85074, D10_85075, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t189864, NM(603), SITE(124718), t189865, uint32_t(8)); }); });
}
{ double i_85077 = 1.0;
for (; ({ double t189867 = i_85077; (t189867 < (num(h4_85074) / 0.32)); }); (i_85077 = (i_85077 + 1.0))) {
{
double u_85078 = ((i_85077 * 0.32) / num(h4_85074));
(void)({ const Value t189868 = self; ({ const Value t189869[] = {add(X_85072, Value((u_85078 * 0.12))), Value((i_85077 * 0.32)), Value((num(add(d_85073, Value(((num(D10_85075) - num(d_85073)) * u_85078)))) - 0.02)), add(add(X_85072, Value(0.42)), Value((u_85078 * 0.12))), Value((i_85077 * 0.32)), Value((num(add(d_85073, Value(((num(D10_85075) - num(d_85073)) * u_85078)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t189868, NM(603), SITE(124719), t189869, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 107534
Value w14061(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85229 = c.fn->held_()[0]; const Value bam_85234 = c.fn->held_()[1];  Value X_85314 = c[0]; Value i_85315 = c[1]; Value h4_85316 = c[2]; 
(void)({ double t190302 = (1.15 + (0.35 * num(call(h4_85316, undefined, nullptr, uint32_t(0))))); f14050(X_85314, 0.2, t190302, (0.1 * (num(({ const Value t190301[] = {Value(1.0)}; call(h4_85316, undefined, t190301, uint32_t(1)); })) - 0.5)), K_85229, bam_85234); });
Value E2_85317 = add(X_85314, Value(2.3));
for (Walk t190303(listed({Value(0.42), Value(0.86)})); t190303.next();) { Value y_85318 = t190303.now();
{
(void)({ const Value t190304 = K_85229; ({ const Value t190305[] = {Value((num(X_85314) - 0.15)), add(y_85318, Value((0.08 * (num(({ const Value t190306[] = {Value(2.0), y_85318}; call(h4_85316, undefined, t190306, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_85317, Value(0.12)), add(y_85318, Value((0.1 * (num(({ const Value t190307[] = {Value(3.0), y_85318}; call(h4_85316, undefined, t190307, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t190308[] = {bam_85234, Value((0.84 + (0.2 * num(({ const Value t190309[] = {Value(4.0), y_85318}; call(h4_85316, undefined, t190309, uint32_t(2)); })))))}; call(G.dim8_3573, undefined, t190308, uint32_t(2)); })}; invoke(t190304, NM(603), SITE(124905), t190305, uint32_t(8)); }); });
}
}
if (less(({ const Value t190310[] = {Value(5.0)}; call(h4_85316, undefined, t190310, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t190311 = K_85229; ({ const Value t190312[] = {X_85314, Value(0.1), Value(0.13), E2_85317, Value(0.82), Value(0.13), Value(0.05), ({ const Value t190313[] = {bam_85234, Value(0.8)}; call(G.dim8_3573, undefined, t190313, uint32_t(2)); })}; invoke(t190311, NM(603), SITE(124906), t190312, uint32_t(8)); }); });
}
for (Walk t190314(listed({Value(0.42), Value(0.86)})); t190314.next();) { Value y_85319 = t190314.now();
(void)({ const Value t190315 = K_85229; ({ const Value t190316[] = {Value((num(X_85314) - 0.06)), add(X_85314, Value(0.07)), Value((num(y_85319) - 0.04)), add(y_85319, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t190315, NM(356), SITE(124907), t190316, uint32_t(6)); }); });
}
if (less(({ const Value t190317[] = {Value(6.0)}; call(h4_85316, undefined, t190317, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t190318 = K_85229; ({ const Value t190319[] = {listed({listed({add(X_85314, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_85314, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_85314, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_85314, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t190320 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t190320, Jmod(num(i_85315), 3.0)); })}; invoke(t190318, NM(674), SITE(124908), t190319, uint32_t(2)); }); });
}
return undefined;
}
// function 108155
Value w14103(const Call& c) { (void)c;   const Value K_85520 = c.fn->held_()[0]; const Value PAINTS2_85530 = c.fn->held_()[1];  Value a2_85573 = c[0]; 
return ({ const Value t191350 = K_85520; ({ const Value t191351[] = {a2_85573, add(Value(3.6), ({ const Value t191352 = K_85520; invoke(t191352, NM(152), SITE(125429), nullptr, uint32_t(0)); })), ({ const Value t191353 = K_85520; ({ const Value t191354[] = {PAINTS2_85530}; invoke(t191353, NM(946), SITE(125430), t191354, uint32_t(1)); }); }), Value(7.0)}; invoke(t191350, NM(3180), SITE(125431), t191351, uint32_t(4)); }); });
}
// one9 108575
Value f14123(double a2_85672, double l_85673, double w_85674) { 
double s2_85675 = std::sin(a2_85672); double c2_85676 = std::cos(a2_85672);
return ({ const Value t191665 = listed({listed({Value((-0.16)), Value((-w_85674))}), listed({Value((-0.16)), Value(w_85674)}), listed({Value(l_85673), Value((w_85674 * 0.6))}), listed({Value(l_85673), Value(((-w_85674) * 0.6))})}); ({ const Value t191666[] = {Value(function(w14124, "", 1, {Value(s2_85675), Value(c2_85676)}, 2))}; invoke(t191665, NM(16), SITE(125613), t191666, uint32_t(1)); }); });
}
// near 109891
Value w14205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86028 = c[0]; Value b_86029 = c[1]; 
Value w_86030 = get(self, NM(4), SITE(126087)); Value T5_86031 = construct(global(NM(472), SITE(126088)), nullptr, uint32_t(0));
for (Walk t192304(listed({a2_86028, b_86029})); t192304.next();) { Value s2_86035 = t192304.now();
{
Value t2_86036 = get(({ const Value t192305 = w_86030; ({ const Value t192306[] = {s2_86035}; invoke(t192305, NM(112), SITE(126089), t192306, uint32_t(1)); }); }), NM(900), SITE(126090));
if (truthy(({ const Value t192310 = ({ const Value t192308 = t2_86036; !truthy(t192308) ? t192308 : Value(({ Value t192307 = get(t2_86036, NM(75), SITE(126091)); less(t192307, Value((num(a2_86028) - 60.0)), 1); })); }); !truthy(t192310) ? t192310 : Value(({ Value t192309 = get(t2_86036, NM(77), SITE(126092)); less(t192309, add(b_86029, Value(60.0)), 0); })); }))) {
(void)({ const Value t192311 = T5_86031; ({ const Value t192312[] = {t2_86036}; invoke(t192311, NM(247), SITE(126093), t192312, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T5_86031, NM(192), SITE(126094)))) {
{
for (Walk t192313(({ const Value t192314 = w_86030; ({ const Value t192315[] = {Value((num(a2_86028) - 60.0)), add(b_86029, Value(60.0)), TX(47)}; invoke(t192314, NM(74), SITE(126095), t192315, uint32_t(3)); }); })); t192313.next();) { Value t2_86037 = t192313.now();
if ((({ Value t192316 = get(t2_86037, NM(75), SITE(126096)); less(t192316, Value((num(a2_86028) - 60.0)), 1); }) && ({ Value t192317 = get(t2_86037, NM(77), SITE(126097)); less(t192317, add(b_86029, Value(60.0)), 0); }))) {
(void)({ const Value t192318 = T5_86031; ({ const Value t192319[] = {({ const Value t192320 = self; ({ const Value t192321[] = {t2_86037}; invoke(t192320, NM(132), SITE(126098), t192321, uint32_t(1)); }); })}; invoke(t192318, NM(247), SITE(126099), t192319, uint32_t(1)); }); });
}
}
}
}
Value domes2_86032 = ({ const Value t192323 = ({ const Value t192322[] = {w_86030, Value((num(a2_86028) - 60.0)), add(b_86029, Value(60.0))}; call(G.domesNear_2870, undefined, t192322, uint32_t(3)); }); ({ const Value t192324[] = {Value(function(w14206, "", 1, {a2_86028, b_86029}, 2))}; invoke(t192323, NM(52), SITE(126100), t192324, uint32_t(1)); }); }); Value locks2_86033 = ({ const Value t192325[] = {w_86030, Value((num(a2_86028) - 20.0)), add(b_86029, Value(20.0))}; call(G.locksNear_2843, undefined, t192325, uint32_t(3)); });
if (((!truthy(get(T5_86031, NM(192), SITE(126101))) && !truthy(lengthOf(domes2_86032, SITE(126102)))) && !truthy(lengthOf(locks2_86033, SITE(126103))))) {
return null;
}
Value t_86034 = ({ const Value t192327 = element(({ Arr* t192326 = array(1); spread(t192326, T5_86031); Value{t192326}; }), 0.0); truthy(t192327) ? t192327 : null; });
return made(SHAPE(2018), {t_86034, (truthy(t_86034) ? ({ const Value t192328 = get(t_86034, NM(76), SITE(126104)); ({ const Value t192329[] = {Value(function(w14207, "", 1, {a2_86028, b_86029}, 2))}; invoke(t192328, NM(52), SITE(126105), t192329, uint32_t(1)); }); }) : Value(array())), domes2_86032, locks2_86033});
}
// function 110106
Value w14262(const Call& c) { (void)c;     Value f3_86269 = c[0]; 
return add(get(f3_86269, NM(1704), SITE(126377)), Value(0.8));
}
// function 110650
Value w14414(const Call& c) { (void)c;   const Value o_87074 = c.fn->held_()[0]; const Value e_87083 = c.fn->held_()[1];  Value f3_87085 = c[0]; 
return add(({ const Value t193773[] = {f3_87085}; call(o_87074, undefined, t193773, uint32_t(1)); }), e_87083);
}
// far 110764
Value w14429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87155 = c[0]; 
Value a2_87156 = ({ const Value t193883 = get(get(self, NM(581), SITE(127075)), NM(120), SITE(127076)); !t193883.none() ? t193883 : get(get(self, NM(581), SITE(127077)), NM(77), SITE(127078)); }); Value b_87157 = ({ const Value t193884 = get(get(self, NM(581), SITE(127079)), NM(121), SITE(127080)); !t193884.none() ? t193884 : get(get(self, NM(581), SITE(127081)), NM(75), SITE(127082)); });
return Value((less(s2_87155, a2_87156, 0) ? (num(a2_87156) - num(s2_87155)) : (less(s2_87155, b_87157, 1) ? (num(s2_87155) - num(b_87157)) : 0.0)));
}
// plate6 111021
Value f14461(double w_87331, double h4_87332, Value t_87333, Value k_87334) { 
return Value(function(w14462, "", 1, {Value(w_87331), Value(h4_87332), t_87333}, 2));
}
// arena 112450
Value w14527(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_7043;
}
// mark 112906
Value w14573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_87688 = c[0]; Value x_87689 = c[1]; Value dark5_87690 = c[2]; Value kind3_87691 = c[3]; 
Value M7_87692 = get(self, NM(1324), SITE(127843)); Value A3_87693 = get(self, NM(1411), SITE(127844)); Value z_87694 = get(self, NM(133), SITE(127845)); bool on13_87695 = (less(n3_87688, Value(0.0), 3) && ({ Value t194752 = element(M7_87692, ((num(n3_87688) * 4.0) + 3.0)); equal(t194752, add(kind3_87691, Value(1.0))); })); bool k_87696 = (std::fabs((num(z_87694) - num(element(A3_87693, ((num(n3_87688) * 2.0) + 1.0))))) < 0.8);
if (((((on13_87695 && (std::fabs((num(element(M7_87692, ((num(n3_87688) * 4.0) + 2.0))) - num(dark5_87690))) < 0.12)) && less(x_87689, Value((num(element(M7_87692, ((num(n3_87688) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_87689) - num(element(M7_87692, ((num(n3_87688) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_87694) - num(element(A3_87693, (num(n3_87688) * 2.0))))) < 0.12))) {
{
if (less(x_87689, element(M7_87692, ((num(n3_87688) * 4.0) + 1.0)), 1)) {
(void)({ const Value t194753 = z_87694; put(A3_87693, Value(((num(n3_87688) * 2.0) + 1.0)), t194753); t194753; });
}
(void)({ double t194755 = ((num(n3_87688) * 4.0) + 1.0); ({ const double t194754 = Jmax(num(element(M7_87692, ((num(n3_87688) * 4.0) + 1.0))), num(x_87689)); put(M7_87692, Value(t194755), Value(t194754)); t194754; }); });
return n3_87688;
}
}
bool go4_87697 = ((on13_87695 && k_87696) && ((num(x_87689) - num(element(M7_87692, ((num(n3_87688) * 4.0) + 1.0)))) < 6.0)); Value from3_87698 = (go4_87697 ? element(M7_87692, ((num(n3_87688) * 4.0) + 1.0)) : Value((num(x_87689) - 0.12))); Value was_87699 = (go4_87697 ? element(A3_87693, ((num(n3_87688) * 2.0) + 1.0)) : z_87694);
(void)(n3_87688 = get(self, NM(1), SITE(127846)));
(void)({ const double t194757 = ({ Value t194756 = add(get(self, NM(1), SITE(127847)), Value(1.0)); Jmod(num(t194756), G.NM3_3761); }); set(self, NM(1), Value(t194757), SITE(127848)); t194757; });
(void)({ const Value t194758 = from3_87698; put(M7_87692, Value((num(n3_87688) * 4.0)), t194758); t194758; });
(void)({ const Value t194759 = x_87689; put(M7_87692, Value(((num(n3_87688) * 4.0) + 1.0)), t194759); t194759; });
(void)({ const Value t194760 = dark5_87690; put(M7_87692, Value(((num(n3_87688) * 4.0) + 2.0)), t194760); t194760; });
(void)({ double t194762 = ((num(n3_87688) * 4.0) + 3.0); ({ const Value t194761 = add(kind3_87691, Value(1.0)); put(M7_87692, Value(t194762), t194761); t194761; }); });
(void)({ const Value t194763 = was_87699; put(A3_87693, Value((num(n3_87688) * 2.0)), t194763); t194763; });
(void)({ const Value t194764 = z_87694; put(A3_87693, Value(((num(n3_87688) * 2.0) + 1.0)), t194764); t194764; });
return n3_87688;
}
// wall 114717
Value w14653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_87972 = c[0]; 
if (truthy(({ const Value t195627 = get(self, NM(340), SITE(128479)); truthy(t195627) ? t195627 : get(get(self, NM(4), SITE(128480)), NM(117), SITE(128481)); }))) {
return Value(0.0);
}
Value l_87973 = get(self, NM(1885), SITE(128482));
if (((!truthy(l_87973) || less(X_87972, get(l_87973, NM(120), SITE(128483)), 0)) || less(X_87972, get(l_87973, NM(121), SITE(128484)), 1))) {
{
double a2_87974 = (num(X_87972) - 400.0); Value b_87975 = add(X_87972, Value(1600.0));
(void)(l_87973 = ({ const Value t195630 = made(SHAPE(2048), {Value(a2_87974), b_87975, ({ const Value t195628 = get(self, NM(78), SITE(128485)); ({ const Value t195629[] = {Value(a2_87974), b_87975}; invoke(t195628, NM(1380), SITE(128486), t195629, uint32_t(2)); }); })}); set(self, NM(1885), t195630, SITE(128487)); t195630; }));
}
}
for (Walk t195631(get(l_87973, NM(198), SITE(128488))); t195631.next();) { Value q2_87976 = t195631.now();
if ((less(X_87972, get(q2_87976, NM(120), SITE(128489)), 1) && less(X_87972, get(q2_87976, NM(121), SITE(128490)), 0))) {
return Value((({ double t195636 = ({ Value t195634 = get(q2_87976, NM(444), SITE(128491)); (num(t195634) * num(({ const Value t195632[] = {Value(({ double t195633 = (num(X_87972) - num(get(q2_87976, NM(120), SITE(128492)))); Jmin(t195633, (num(get(q2_87976, NM(121), SITE(128493))) - num(X_87972))); })), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t195632, uint32_t(3)); }))); }); (t195636 * (1.0 + (0.22 * num(({ const Value t195635[] = {get(get(self, NM(4), SITE(128494)), NM(131), SITE(128495)), Value(985.0), Value((num(X_87972) / 7.0))}; call(G.noise_229, undefined, t195635, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// dim15 115581
Value f14798(Value c2_88755, double k_88756) { 
return listed({Value((num(element(c2_88755, 0.0)) * k_88756)), Value((num(element(c2_88755, 1.0)) * k_88756)), Value((num(element(c2_88755, 2.0)) * k_88756))});
}
// function 115649
Value w14808(const Call& c) { (void)c;   Box* X_88841 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_88844 = c[0]; 
return Value((({ Value t197376 = X_88841->v; less(t197376, Value((num(get(i_88844, NM(77), SITE(130010))) - 5.0)), 1); }) && ({ Value t197377 = X_88841->v; less(t197377, add(get(i_88844, NM(75), SITE(130011)), Value(5.0)), 0); })));
}
// f3 115747
Value w14837(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C6_88889 = c.fn->held_()[0]; const Value o_88922 = c.fn->held_()[1];  Value X_88956 = c[0]; 
Value p_88957 = ({ const Value t197582[] = {X_88956}; call(C6_88889, undefined, t197582, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t197583 = self; ({ const Value t197584[] = {p_88957, ({ const Value t197585[] = {p_88957}; call(o_88922, undefined, t197585, uint32_t(1)); })}; invoke(t197583, NM(2231), SITE(130194), t197584, uint32_t(2)); }); })) - 0.15)));
}
// function 115827
Value w14852(const Call& c) { (void)c;   const Value X_89043 = c.fn->held_()[0]; const Value side7_89030 = c.fn->held_()[1]; const Value zt_89048 = c.fn->held_()[2];  Value q3_89071 = c[0]; 
return Value((std::fabs(({ double t197741 = ({ double t197740 = (num(X_89043) - num(get(q3_89071, NM(1088), SITE(130336)))); Jhypot(t197740, ({ Value t197739 = (less(side7_89030, Value(0.0), 0) ? zt_89048 : Value((63.7 - num(zt_89048)))); (num(t197739) - num(get(q3_89071, NM(1646), SITE(130337)))); })); }); (t197741 - num(get(q3_89071, NM(115), SITE(130338)))); })) < 16.0));
}
// ashore 116329
Value w14907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_89432 = c[0]; Value w2_89433 = c[1]; 
if ((!truthy(({ Value t198643; t198643 = ({ const Value t198645 = ({ const Value t198644 = get(get(get(self, NM(4), SITE(131386)), NM(78), SITE(131387)), NM(1385), SITE(131388)); if (t198644.none()) goto L198642; element(t198644, get(g_89432, NM(110), SITE(131389))); }); if (t198645.none()) goto L198642; get(t198645, NM(317), SITE(131390)); }); L198642: t198643; })) || less(get(g_89432, NM(133), SITE(131391)), Value(70.0), 2))) {
return get(g_89432, NM(133), SITE(131392));
}
const Value t198648 = listOf(({ const Value t198646 = w2_89433; ({ const Value t198647[] = {get(g_89432, NM(77), SITE(131393))}; invoke(t198646, NM(416), SITE(131394), t198647, uint32_t(1)); }); })); Value a2_89434 = element(t198648, 0.0); Value b_89435 = element(t198648, 1.0); Value R4_89436 = get(get(get(self, NM(4), SITE(131395)), NM(78), SITE(131396)), NM(408), SITE(131397)); Value q2_89437 = ({ const Value t198649 = get(element(R4_89436, a2_89434), NM(437), SITE(131398)); truthy(t198649) ? t198649 : get(element(R4_89436, b_89435), NM(437), SITE(131399)); });
if ((!truthy(q2_89437) || ({ Value t198652 = ({ const Value t198650 = get(self, NM(3159), SITE(131400)); ({ const Value t198651[] = {get(g_89432, NM(77), SITE(131401)), get(g_89432, NM(133), SITE(131402))}; invoke(t198650, NM(53), SITE(131403), t198651, uint32_t(2)); }); }); less(t198652, add(get(q2_89437, NM(438), SITE(131404)), Value(0.3)), 3); }))) {
return get(g_89432, NM(133), SITE(131405));
}
Value z_89438 = add(({ const Value t198653[] = {w2_89433, get(g_89432, NM(77), SITE(131406))}; call(G.far2_505, undefined, t198653, uint32_t(2)); }), Value(24.0));
return (less(z_89438, Value(200.0), 0) ? Value(0.0) : z_89438);
}
// rise 116438
Value w14926(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_89617 = c.fn->held_()[0]; const Value out10_89609 = c.fn->held_()[1]; const double lat2_89616 = num(c.fn->held_()[2]); const Value sg_89615 = c.fn->held_()[3]; const Value i_89608 = c.fn->held_()[4];  Value X_89628 = c[0]; 
(void)(X_89628 = Value(Jround(num(X_89628))));
Value v_89629 = ({ const Value t198928 = hs_89617; ({ const Value t198929[] = {X_89628}; invoke(t198928, NM(191), SITE(131722), t198929, uint32_t(1)); }); });
if (({ Value t198930 = v_89629; equal(t198930, ({ 0.0; undefined; })); })) {
{
Value p_89630 = ({ const Value t198931 = self; ({ const Value t198932[] = {X_89628, out10_89609}; invoke(t198931, NM(188), SITE(131723), t198932, uint32_t(2)); }); }); double o_89631 = std::fabs(lat2_89616);
(void)(v_89629 = Value(({ Value t198944 = ({ const Value t198933 = self; ({ const Value t198934[] = {({ Obj* t198935 = object(2); copyInto(t198935, p_89630); t198935->put(NM(77), X_89628); Value{t198935}; }), sg_89615, Value(o_89631), ({ const Value t198936 = self; ({ const Value t198937[] = {p_89630, Value(lat2_89616)}; invoke(t198936, NM(1697), SITE(131724), t198937, uint32_t(2)); }); })}; invoke(t198933, NM(789), SITE(131725), t198934, uint32_t(4)); }); }); (num(t198944) - num(({ const Value t198938 = get(self, NM(3159), SITE(131726)); ({ const Value t198939[] = {({ Value t198943 = get(i_89608, NM(1828), SITE(131727)); add(t198943, Value(({ double t198942 = ({ double t198941 = ({ Value t198940 = X_89628; (num(t198940) - num(get(i_89608, NM(108), SITE(131728)))); }); (t198941 - (num(get(i_89608, NM(799), SITE(131729))) / 2.0)); }); (t198942 * (-num(sg_89615))); }))); }), get(i_89608, NM(133), SITE(131730))}; invoke(t198938, NM(53), SITE(131731), t198939, uint32_t(2)); }); }))); })));
(void)({ const Value t198945 = hs_89617; ({ const Value t198946[] = {X_89628, v_89629}; invoke(t198945, NM(194), SITE(131732), t198946, uint32_t(2)); }); });
}
}
return v_89629;
}
// function 116923
Value w14974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_89939 = c.fn->held_()[0]; const Value q2_89937 = c.fn->held_()[1]; const bool first3_89938 = truthy(c.fn->held_()[2]);  Value n3_89941 = c[0]; Value i_89942 = c[1]; 
Value t_89943 = ({ const Value t199646 = get(self, NM(1344), SITE(132483)); ({ const Value t199647[] = {get(n3_89941, NM(147), SITE(132484))}; invoke(t199646, NM(191), SITE(132485), t199647, uint32_t(1)); }); });
if (!truthy(t_89943)) {
return undefined;
}
Value e_89944 = ({ const Value t199648 = F6_89939; ({ const Value t199649[] = {get(n3_89941, NM(49), SITE(132486))}; invoke(t199648, NM(191), SITE(132487), t199649, uint32_t(1)); }); });
if (!truthy(e_89944)) {
(void)({ const Value t199650 = F6_89939; ({ const Value t199651[] = {get(n3_89941, NM(49), SITE(132488)), (e_89944 = made(SHAPE(2098), {({ Value t199652 = get(q2_89937, NM(120), SITE(132489)); add(t199652, get(n3_89941, NM(1229), SITE(132490))); }), get(n3_89941, NM(133), SITE(132491)), get(q2_89937, NM(77), SITE(132492)), t_89943, null, get(n3_89941, NM(147), SITE(132493)), Value(0.0), Value(0.0), (first3_89938 ? get(n3_89941, NM(287), SITE(132494)) : Value(0.0)), get(n3_89941, NM(236), SITE(132495)), ({ const Value t199653[] = {get(n3_89941, NM(236), SITE(132496))}; call(G.lifeOf_3893, undefined, t199653, uint32_t(1)); }), get(n3_89941, NM(4), SITE(132497)), get(n3_89941, NM(197), SITE(132498)), get(n3_89941, NM(1224), SITE(132499)), Value(0.0), Value(0.0)}))}; invoke(t199650, NM(194), SITE(132500), t199651, uint32_t(2)); }); });
} else {
{
(void)({ const Value t199654 = self; ({ const Value t199655[] = {e_89944, Value(({ Value t199656 = get(self, NM(53), SITE(132501)); (num(t199656) - num(get(e_89944, NM(77), SITE(132502)))); })), Value(0.0), get(self, NM(105), SITE(132503))}; invoke(t199654, NM(2561), SITE(132504), t199655, uint32_t(4)); }); });
double Z6_89945 = Jmax(600.0, ({ Value t199658 = get(n3_89941, NM(133), SITE(132505)); (num(t199658) - ({ Value t199657 = get(e_89944, NM(77), SITE(132506)); (num(t199657) - num(get(q2_89937, NM(77), SITE(132507)))); })); })); Value A3_89946 = ({ Value t199663 = get(self, NM(105), SITE(132508)); add(t199663, Value((({ Value t199662 = ({ const Value t199659[] = {Value(({ Value t199661 = ({ Value t199660 = get(q2_89937, NM(120), SITE(132509)); add(t199660, get(n3_89941, NM(1229), SITE(132510))); }); (num(t199661) - num(get(self, NM(105), SITE(132511)))); }))}; call(G.wrap_3888, undefined, t199659, uint32_t(1)); }); (num(t199662) * num(get(n3_89941, NM(133), SITE(132512)))); }) / Z6_89945))); });
(void)({ Value t199666 = e_89944; ({ const Value t199665 = ({ const Value t199664[] = {Value((num(A3_89946) - num(get(e_89944, NM(1411), SITE(132513)))))}; call(G.wrap_3888, undefined, t199664, uint32_t(1)); }); set(t199666, NM(953), t199665, SITE(132514)); t199665; }); });
(void)({ Value t199668 = e_89944; ({ const double t199667 = (Z6_89945 - num(get(e_89944, NM(133), SITE(132515)))); set(t199668, NM(562), Value(t199667), SITE(132516)); t199667; }); });
if (!equal(t_89943, ({ const Value t199669 = get(e_89944, NM(3301), SITE(132517)); truthy(t199669) ? t199669 : get(e_89944, NM(147), SITE(132518)); }))) {
{
if (truthy(get(e_89944, NM(3301), SITE(132519)))) {
{
(void)({ Value t199671 = e_89944; ({ const Value t199670 = get(e_89944, NM(3301), SITE(132520)); set(t199671, NM(147), t199670, SITE(132521)); t199670; }); });
(void)({ Value t199673 = e_89944; ({ const Value t199672 = get(e_89944, NM(2259), SITE(132522)); set(t199673, NM(135), t199672, SITE(132523)); t199672; }); });
}
}
(void)({ const Value t199674 = t_89943; set(e_89944, NM(3301), t199674, SITE(132524)); t199674; });
(void)({ Value t199676 = e_89944; ({ const Value t199675 = get(n3_89941, NM(147), SITE(132525)); set(t199676, NM(2259), t199675, SITE(132526)); t199675; }); });
(void)({ const double t199677 = 0.0; set(e_89944, NM(250), Value(t199677), SITE(132527)); t199677; });
}
}
}
}
(void)({ const Value t199678 = i_89942; set(e_89944, NM(140), t199678, SITE(132528)); t199678; });
(void)({ Value t199680 = e_89944; ({ const Value t199679 = get(n3_89941, NM(287), SITE(132529)); set(t199680, NM(126), t199679, SITE(132530)); t199679; }); });
(void)({ Value t199685 = e_89944; ({ const Value t199684 = ({ Value t199683 = get(n3_89941, NM(236), SITE(132531)); add(t199683, Value(({ double t199682 = ({ Value t199681 = get(e_89944, NM(77), SITE(132532)); (num(t199681) - num(get(q2_89937, NM(77), SITE(132533)))); }); (t199682 / num(get(n3_89941, NM(183), SITE(132534)))); }))); }); set(t199685, NM(236), t199684, SITE(132535)); t199684; }); });
(void)({ Value t199687 = e_89944; ({ const Value t199686 = get(n3_89941, NM(183), SITE(132536)); set(t199687, NM(183), t199686, SITE(132537)); t199686; }); });
(void)({ Value t199689 = e_89944; ({ const Value t199688 = get(n3_89941, NM(4), SITE(132538)); set(t199689, NM(3302), t199688, SITE(132539)); t199688; }); });
(void)({ Value t199691 = e_89944; ({ const Value t199690 = get(n3_89941, NM(197), SITE(132540)); set(t199691, NM(2983), t199690, SITE(132541)); t199690; }); });
(void)({ Value t199693 = e_89944; ({ const Value t199692 = get(n3_89941, NM(1224), SITE(132542)); set(t199693, NM(3303), t199692, SITE(132543)); t199692; }); });
(void)({ Value t199695 = e_89944; ({ const Value t199694 = get(n3_89941, NM(1202), SITE(132544)); set(t199695, NM(1202), t199694, SITE(132545)); t199694; }); });
return undefined;
}
// map 117029
Value f14980(Value e_89999, Value yaw_89978) { Globals& G = *now_; 
return listed({({ const Value t199936[] = {Value((num(yaw_89978) - num(get(e_89999, NM(120), SITE(132771)))))}; call(G.wrap_3888, undefined, t199936, uint32_t(1)); }), Value(0.0), Value(({ Value t199937 = get(e_89999, NM(298), SITE(132772)); (num(t199937) / num(get(e_89999, NM(799), SITE(132773)))); })), Value(({ Value t199938 = get(e_89999, NM(298), SITE(132774)); (num(t199938) / num(get(e_89999, NM(215), SITE(132775)))); }))});
}
// constructor 117114
Value w14994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_90045 = c[0]; Value t199989 = c[1]; if (t199989.undef()) t199989 = Value(object()); Value o_90046 = t199989; 
(void)({ const Value t199990 = c2_90045; set(self, NM(154), t199990, SITE(132815)); t199990; });
(void)({ const Value t199991 = o_90046; set(self, NM(137), t199991, SITE(132816)); t199991; });
(void)({ const bool t199992 = false; set(self, NM(329), Value(t199992), SITE(132817)); t199992; });
(void)({ const bool t199993 = false; set(self, NM(1194), Value(t199993), SITE(132818)); t199993; });
(void)({ const Value t199994 = null; set(self, NM(84), t199994, SITE(132819)); t199994; });
Value b_90047 = ({ const Value t199995 = get(o_90046, NM(6), SITE(132820)); truthy(t199995) ? t199995 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t200002 = ({ Obj* t199996 = object(7); copyInto(t199996, G.INKS_3905); t199996->put(NM(6), b_90047); t199996->put(NM(1086), ({ const Value t199997 = get(o_90046, NM(1086), SITE(132821)); truthy(t199997) ? t199997 : get(G.INKS_3905, NM(3310), SITE(132822)); })); t199996->put(NM(153), ({ const Value t199998[] = {b_90047, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc12_3904, undefined, t199998, uint32_t(3)); })); t199996->put(NM(218), ({ const Value t199999[] = {b_90047, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc12_3904, undefined, t199999, uint32_t(3)); })); t199996->put(NM(286), ({ const Value t200000[] = {b_90047, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc12_3904, undefined, t200000, uint32_t(3)); })); t199996->put(NM(254), ({ const Value t200001[] = {b_90047, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc12_3904, undefined, t200001, uint32_t(3)); })); Value{t199996}; }); set(self, NM(158), t200002, SITE(132823)); t200002; });
(void)({ const Value t200004 = ({ const Value t200003 = TX(86); set(c2_90045, NM(172), t200003, SITE(132824)); t200003; }); set(c2_90045, NM(171), t200004, SITE(132825)); t200004; });
return self;
}
// need3 118424
double f15035(double q2_90196, Value b2_90197, Value h4_90189, Value y02_90191) { 
double a3_90198 = (-9.0);
{ double i_90199 = 3.0;
for (; ({ double t200271 = i_90199; less(Value(t200271), lengthOf(get(h4_90189, NM(420), SITE(132993)), SITE(132994)), 0); }); (i_90199 = (i_90199 + 1.0))) {
(void)(a3_90198 = ({ double t200274 = a3_90198; Jmax(t200274, (num(({ double t200273 = (q2_90196 * num(add(Value((i_90199 * 0.05)), b2_90197))); add(Value(t200273), ({ Value t200272 = get(h4_90189, NM(420), SITE(132995)); element(t200272, i_90199); })); })) - num(y02_90191))); }));
} }
return a3_90198;
}
// first 119542
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90475 = c[0]; Value back5_90476 = c[1]; 
double x_90477 = (truthy(back5_90476) ? 1.0 : (-1.0));
(void)({ const Value t201259 = P15_90475; ({ const Value t201260[] = {({ const Value t201261[] = {Value(Jmin((76.0 * x_90477), (101.0 * x_90477))), Value(244.0), Value(Jmax((76.0 * x_90477), (101.0 * x_90477))), Value(257.0), Value(3.0)}; call(G.bx_3923, undefined, t201261, uint32_t(5)); }), TX(2594)}; invoke(t201259, NM(196), SITE(133285), t201260, uint32_t(2)); }); });
(void)({ const Value t201262 = P15_90475; ({ const Value t201263[] = {({ const Value t201264[] = {Value(Jmin((76.0 * x_90477), (101.0 * x_90477))), Value(244.0), Value(Jmax((76.0 * x_90477), (101.0 * x_90477))), Value(257.0), Value(3.0)}; call(G.bx_3923, undefined, t201264, uint32_t(5)); }), Value(0.5), TX(1477), Value(0.6)}; invoke(t201262, NM(198), SITE(133286), t201263, uint32_t(4)); }); });
return undefined;
}
// back 122555
Value w15347(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91029 = c[0]; 
(void)({ const Value t204709 = P15_91029; ({ const Value t204710[] = {({ const Value t204711[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3923, undefined, t204711, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t204709, NM(196), SITE(134341), t204710, uint32_t(2)); }); });
(void)({ const Value t204712 = P15_91029; ({ const Value t204713[] = {({ const Value t204714[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3923, undefined, t204714, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t204712, NM(251), SITE(134342), t204713, uint32_t(4)); }); });
(void)({ const Value t204715 = P15_91029; ({ const Value t204716[] = {({ const Value t204717[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3923, undefined, t204717, uint32_t(4)); }), TX(2576)}; invoke(t204715, NM(196), SITE(134343), t204716, uint32_t(2)); }); });
(void)({ const Value t204718 = P15_91029; ({ const Value t204719[] = {({ const Value t204720[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3923, undefined, t204720, uint32_t(5)); }), TX(1476)}; invoke(t204718, NM(121), SITE(134344), t204719, uint32_t(2)); }); });
(void)({ const Value t204721 = P15_91029; ({ const Value t204722[] = {({ const Value t204723[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3923, undefined, t204723, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204721, NM(121), SITE(134345), t204722, uint32_t(3)); }); });
(void)({ const Value t204724[] = {P15_91029, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9226), Value(true), Value(1.8), TX(1476)}; call(G.lam_7076, undefined, t204724, uint32_t(6)); });
Value st4_91030 = ({ const Value t204725[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3923, undefined, t204725, uint32_t(5)); });
(void)({ const Value t204726 = P15_91029; ({ const Value t204727[] = {st4_91030, TX(2594)}; invoke(t204726, NM(196), SITE(134346), t204727, uint32_t(2)); }); });
(void)({ const Value t204728 = P15_91029; ({ const Value t204729[] = {st4_91030, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204728, NM(251), SITE(134347), t204729, uint32_t(4)); }); });
{ double x_91031 = 6.0;
for (; (x_91031 < 50.0); (void)(x_91031 = (x_91031 + 8.0))) {
(void)({ const Value t204731 = P15_91029; ({ const Value t204732[] = {glue({TX(1694), Value(x_91031), TX(9227), Value(x_91031), TX(9228)}), Value(0.8), TX(1477), Value(0.5)}; invoke(t204731, NM(1855), SITE(134348), t204732, uint32_t(4)); }); });
} }
(void)({ const Value t204733 = P15_91029; ({ const Value t204734[] = {TX(9229), Value(2.6), TX(2594), Value(1.0)}; invoke(t204733, NM(1855), SITE(134349), t204734, uint32_t(4)); }); });
(void)({ const Value t204735 = P15_91029; ({ const Value t204736[] = {({ const Value t204737[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3923, undefined, t204737, uint32_t(5)); }), TX(2594)}; invoke(t204735, NM(196), SITE(134350), t204736, uint32_t(2)); }); });
(void)({ const Value t204738 = P15_91029; ({ const Value t204739[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t204738, NM(600), SITE(134351), t204739, uint32_t(4)); }); });
(void)({ const Value t204740 = P15_91029; ({ const Value t204741[] = {TX(9230), Value(2.6), TX(1476), Value(1.0)}; invoke(t204740, NM(1855), SITE(134352), t204741, uint32_t(4)); }); });
(void)({ const Value t204742 = P15_91029; ({ const Value t204743[] = {TX(9231), Value(0.7), TX(1477), Value(0.5)}; invoke(t204742, NM(1855), SITE(134353), t204743, uint32_t(4)); }); });
(void)({ const Value t204744[] = {P15_91029, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3938, undefined, t204744, uint32_t(4)); });
return undefined;
}
// function 122709
Value w15357(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91059 = c.fn->held_()[0];   
(void)({ const Value t204911[] = {P15_91059, Value(28.0), Value(112.0), Value(0.8)}; call(G.seat_3934, undefined, t204911, uint32_t(4)); });
(void)f4844(P15_91059, Value((-28.0)), Value(126.0), Value(0.66), 0.5);
return undefined;
}
// moonface 122929
Value w15376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91085 = c[0]; Value w_91086 = c[1]; Value v_91087 = c[2]; Value y_91088 = c[3]; Value foot8_91089 = c[4]; 
(void)f4875(P15_91085, v_91087, TX(12), made(SHAPE(2128), {Value((num(element(v_91087, 1.0)) * 0.5)), ({ const Value t205075[] = {element(v_91087, 0.0), element(v_91087, 2.0), Value(0.48)}; call(G.I_3921, undefined, t205075, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t205076 = P15_91085; ({ const Value t205077[] = {({ const Value t205078[] = {Value((num(element(v_91087, 1.0)) * 0.2)), Value((num(element(v_91087, 2.0)) - 14.0)), Value(((num(element(v_91087, 1.0)) * 0.2) + 22.0)), Value((num(element(v_91087, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3923, undefined, t205078, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t205076, NM(121), SITE(134456), t205077, uint32_t(3)); }); });
Value d_91090 = ({ const Value t205079[] = {y_91088, Value((num(w_91086) - 14.0)), add(y_91088, Value(15.0)), Value((num(w_91086) - 11.0)), Value(6.0)}; call(G.pan2_3925, undefined, t205079, uint32_t(5)); });
(void)({ const Value t205080 = P15_91085; ({ const Value t205081[] = {d_91090, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t205080, NM(196), SITE(134457), t205081, uint32_t(2)); }); });
(void)({ const Value t205082 = P15_91085; ({ const Value t205083[] = {d_91090, Value(0.6), TX(1477), Value(0.8)}; invoke(t205082, NM(198), SITE(134458), t205083, uint32_t(4)); }); });
(void)({ const Value t205084[] = {P15_91085, TX(202), ({ const Value t205085[] = {Value((num(w_91086) - 52.0)), add(y_91088, Value(3.4)), Value((num(w_91086) - 18.0)), add(y_91088, Value(11.6)), Value(3.0)}; call(G.bx_3923, undefined, t205085, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205084, uint32_t(3)); });
(void)({ const Value t205086[] = {P15_91085, TX(1905), ({ const Value t205087[] = {Value((num(w_91086) - 66.0)), add(y_91088, Value(3.4)), Value((num(w_91086) - 57.0)), add(y_91088, Value(11.6)), Value(2.0)}; call(G.bx_3923, undefined, t205087, uint32_t(5)); })}; call(G.strip2_4040, undefined, t205086, uint32_t(3)); });
(void)({ const Value t205088[] = {P15_91085, foot8_91089, add(foot8_91089, Value(24.0)), TX(2577), Value((num(w_91086) - 2.0)), Value((num(w_91086) - 8.0))}; call(G.bump2_7079, undefined, t205088, uint32_t(6)); });
return undefined;
}
// dust 122953
Value w15379(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91099 = c[0]; Value x02_91100 = c[1]; Value y02_91101 = c[2]; Value x12_91102 = c[3]; Value y12_91103 = c[4]; 
return ({ const Value t205109 = P15_91099; ({ const Value t205110[] = {({ const Value t205111[] = {x02_91100, y02_91101, x12_91102, y12_91103}; call(G.bx_3923, undefined, t205111, uint32_t(4)); }), y02_91101, y12_91103, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t205109, NM(251), SITE(134465), t205110, uint32_t(4)); }); });
}
// nose 123012
Value w15386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91119 = c[0]; 
(void)({ const Value t205174[] = {P15_91119, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_4045, undefined, t205174, uint32_t(5)); });
(void)({ Value t205175 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4875(P15_91119, t205175, TX(12), made(SHAPE(701), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t205176 = P15_91119; ({ const Value t205177[] = {TX(9245), Value(3.0), TX(1409), Value(1.0)}; invoke(t205176, NM(198), SITE(134486), t205177, uint32_t(4)); }); });
(void)({ Value t205179 = ({ const Value t205178[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3923, undefined, t205178, uint32_t(5)); }); f4855(P15_91119, t205179, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t205180 = P15_91119; ({ const Value t205181[] = {({ const Value t205182[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3924, undefined, t205182, uint32_t(3)); }), Value(0.7), TX(2594), Value(0.8)}; invoke(t205180, NM(1855), SITE(134487), t205181, uint32_t(4)); }); });
(void)({ const Value t205183 = P15_91119; ({ const Value t205184[] = {TX(1905), ({ const Value t205185[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3923, undefined, t205185, uint32_t(5)); })}; invoke(t205183, NM(272), SITE(134488), t205184, uint32_t(2)); }); });
(void)({ const Value t205186[] = {P15_91119, Value(82.0), Value(94.0), TX(2577), Value(102.0), Value(94.0)}; call(G.bump2_7079, undefined, t205186, uint32_t(6)); });
for (Walk t205187(listed({Value(30.0), Value(62.0)})); t205187.next();) { Value x_91120 = t205187.now();
{
(void)({ const Value t205188 = P15_91119; ({ const Value t205189[] = {({ const Value t205190[] = {Value((num(x_91120) - 7.0)), Value(288.0), add(x_91120, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3923, undefined, t205190, uint32_t(5)); }), TX(1477)}; invoke(t205188, NM(121), SITE(134489), t205189, uint32_t(2)); }); });
(void)({ const Value t205191 = P15_91119; ({ const Value t205192[] = {({ const Value t205193[] = {Value((num(x_91120) - 5.4)), Value(289.4), add(x_91120, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3923, undefined, t205193, uint32_t(5)); }), TX(1648)}; invoke(t205191, NM(121), SITE(134490), t205192, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 127357
Value w15593(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92183 = c[0]; 
for (Walk t213698(listed({Value((-25.0)), Value(53.0)})); t213698.next();) { Value x_92185 = t213698.now();
{
(void)({ const Value t213699 = P15_92183; ({ const Value t213700[] = {({ const Value t213701[] = {x_92185, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4082, undefined, t213701, uint32_t(5)); }), TX(1476)}; invoke(t213699, NM(196), SITE(137362), t213700, uint32_t(2)); }); });
(void)({ const Value t213702 = P15_92183; ({ const Value t213703[] = {({ const Value t213704[] = {x_92185, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4082, undefined, t213704, uint32_t(5)); }), x_92185, add(x_92185, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1628)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1476)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t213702, NM(1854), SITE(137363), t213703, uint32_t(4)); }); });
(void)({ const Value t213705 = P15_92183; ({ const Value t213706[] = {({ const Value t213707[] = {x_92185, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_4082, undefined, t213707, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213705, NM(196), SITE(137364), t213706, uint32_t(2)); }); });
(void)({ const Value t213708 = P15_92183; ({ const Value t213709[] = {({ const Value t213710[] = {Value((num(x_92185) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_4082, undefined, t213710, uint32_t(5)); }), TX(2576)}; invoke(t213708, NM(196), SITE(137365), t213709, uint32_t(2)); }); });
(void)({ const Value t213711 = P15_92183; ({ const Value t213712[] = {({ const Value t213713[] = {x_92185, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4082, undefined, t213713, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213711, NM(198), SITE(137366), t213712, uint32_t(4)); }); });
}
}
Value b_92184 = ({ const Value t213714[] = {TX(10833)}; call(G.shut_4079, undefined, t213714, uint32_t(1)); });
(void)({ const Value t213715 = P15_92183; ({ const Value t213716[] = {b_92184}; invoke(t213715, NM(196), SITE(137367), t213716, uint32_t(1)); }); });
(void)({ const Value t213717 = P15_92183; ({ const Value t213718[] = {b_92184, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.5), TX(1499), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.9)})})}; invoke(t213717, NM(251), SITE(137368), t213718, uint32_t(4)); }); });
(void)({ const Value t213719 = P15_92183; ({ const Value t213720[] = {b_92184, Value(0.5), TX(2550), Value(0.7)}; invoke(t213719, NM(198), SITE(137369), t213720, uint32_t(4)); }); });
(void)({ const Value t213721 = P15_92183; ({ const Value t213722[] = {({ const Value t213723[] = {TX(10834)}; call(G.run4_4080, undefined, t213723, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t213721, NM(198), SITE(137370), t213722, uint32_t(4)); }); });
(void)({ const Value t213724 = P15_92183; ({ const Value t213725[] = {({ const Value t213726[] = {TX(10835)}; call(G.run4_4080, undefined, t213726, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t213724, NM(198), SITE(137371), t213725, uint32_t(4)); }); });
(void)({ const Value t213727 = P15_92183; ({ const Value t213728[] = {({ const Value t213729[] = {TX(10836)}; call(G.run4_4080, undefined, t213729, uint32_t(1)); }), Value(0.9), TX(1476), Value(1.0)}; invoke(t213727, NM(198), SITE(137372), t213728, uint32_t(4)); }); });
(void)({ const Value t213730 = P15_92183; ({ const Value t213731[] = {({ const Value t213732[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4082, undefined, t213732, uint32_t(5)); }), TX(1476)}; invoke(t213730, NM(196), SITE(137373), t213731, uint32_t(2)); }); });
(void)({ const Value t213733 = P15_92183; ({ const Value t213734[] = {({ const Value t213735[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_4082, undefined, t213735, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t213733, NM(251), SITE(137374), t213734, uint32_t(4)); }); });
(void)({ const Value t213736 = P15_92183; ({ const Value t213737[] = {({ const Value t213738[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4082, undefined, t213738, uint32_t(5)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213736, NM(198), SITE(137375), t213737, uint32_t(4)); }); });
return undefined;
}
// slats2 128129
Value w15633(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92396 = c[0]; Value x_92397 = c[1]; Value y_92398 = c[2]; Value w_92399 = c[3]; Value h4_92400 = c[4]; Value t215058 = c[5]; if (t215058.undef()) t215058 = Value(4.0); Value n3_92401 = t215058; Value t215059 = c[6]; if (t215059.undef()) t215059 = TX(2555); Value rim4_92402 = t215059; 
Value b_92403 = ({ const Value t215060[] = {x_92397, y_92398, w_92399, h4_92400, Value(1.0)}; call(G.box7_4131, undefined, t215060, uint32_t(5)); });
(void)({ const Value t215061 = P15_92396; ({ const Value t215062[] = {b_92403, TX(1477)}; invoke(t215061, NM(196), SITE(137811), t215062, uint32_t(2)); }); });
{ double i_92404 = 1.0;
for (; less(Value(i_92404), n3_92401, 2); (i_92404 = (i_92404 + 1.0))) {
(void)({ const Value t215064 = P15_92396; ({ const Value t215065[] = {glue({TX(1694), Value(((num(x_92397) - (num(w_92399) / 2.0)) + 1.0)), TX(1), Value(({ double t215067 = (num(y_92398) - (num(h4_92400) / 2.0)); (t215067 + ({ double t215066 = (i_92404 * num(h4_92400)); (t215066 / num(add(n3_92401, Value(1.0)))); })); })), TX(2551), Value((num(w_92399) - 2.0))}), Value(0.5), TX(2577), Value(0.5)}; invoke(t215064, NM(198), SITE(137812), t215065, uint32_t(4)); }); });
} }
(void)({ const Value t215068 = P15_92396; ({ const Value t215069[] = {glue({TX(1694), x_92397, TX(1), Value(((num(y_92398) - (num(h4_92400) / 2.0)) + 1.0)), TX(2552), Value((num(h4_92400) - 2.0))}), Value(0.5), TX(2577), Value(0.55)}; invoke(t215068, NM(198), SITE(137813), t215069, uint32_t(4)); }); });
(void)({ const Value t215070 = P15_92396; ({ const Value t215071[] = {b_92403, Value(0.6), rim4_92402, Value(0.9)}; invoke(t215070, NM(198), SITE(137814), t215071, uint32_t(4)); }); });
return undefined;
}
// rear 129741
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92835 = c[0]; 
(void)({ const Value t217764 = P15_92835; ({ const Value t217765[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t217764, NM(568), SITE(138902), t217765, uint32_t(3)); }); });
(void)({ const Value t217766 = P15_92835; ({ const Value t217767[] = {TX(11640), TX(1477)}; invoke(t217766, NM(196), SITE(138903), t217767, uint32_t(2)); }); });
(void)({ const Value t217768 = P15_92835; ({ const Value t217769[] = {TX(11641), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t217768, NM(196), SITE(138904), t217769, uint32_t(2)); }); });
(void)({ const Value t217770[] = {P15_92835, ({ const Value t217771[] = {G.S31_4178}; call(G.hull5_4160, undefined, t217771, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_4164, undefined, t217770, uint32_t(4)); });
(void)({ const Value t217772[] = {P15_92835, ({ const Value t217773[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_4160, undefined, t217773, uint32_t(1)); }), ({ const Value t217774[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_4160, undefined, t217774, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_4165, undefined, t217772, uint32_t(6)); });
(void)({ const Value t217775 = P15_92835; ({ const Value t217776[] = {({ const Value t217777[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_4160, undefined, t217777, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1470), Value(0.42)}), listed({Value(0.6), TX(1499), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t217775, NM(251), SITE(138905), t217776, uint32_t(4)); }); });
(void)({ const Value t217778 = P15_92835; ({ const Value t217779[] = {TX(11642), Value(0.8), TX(2550), Value(0.95)}; invoke(t217778, NM(198), SITE(138906), t217779, uint32_t(4)); }); });
(void)({ const Value t217780 = P15_92835; ({ const Value t217781[] = {TX(11643), Value(0.5), TX(2550), Value(0.75)}; invoke(t217780, NM(1855), SITE(138907), t217781, uint32_t(4)); }); });
(void)({ const Value t217782 = P15_92835; ({ const Value t217783[] = {TX(11644), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1470), Value(0.15)}), listed({Value(0.7), TX(1470), Value(0.55)}), listed({Value(1.0), TX(1816), Value(0.9)})})}; invoke(t217782, NM(251), SITE(138908), t217783, uint32_t(4)); }); });
(void)({ const Value t217784 = P15_92835; ({ const Value t217785[] = {TX(11645), Value(0.5), TX(2550), Value(0.6)}; invoke(t217784, NM(198), SITE(138909), t217785, uint32_t(4)); }); });
(void)({ const Value t217786 = P15_92835; ({ const Value t217787[] = {({ const Value t217788[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_4162, undefined, t217788, uint32_t(5)); }), TX(1477)}; invoke(t217786, NM(196), SITE(138910), t217787, uint32_t(2)); }); });
(void)({ const Value t217789 = P15_92835; ({ const Value t217790[] = {({ const Value t217791[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_4163, undefined, t217791, uint32_t(3)); }), TX(2594)}; invoke(t217789, NM(196), SITE(138911), t217790, uint32_t(2)); }); });
(void)({ const Value t217792 = P15_92835; ({ const Value t217793[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t217792, NM(600), SITE(138912), t217793, uint32_t(4)); }); });
(void)({ const Value t217794 = P15_92835; ({ const Value t217795[] = {TX(11646), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t217794, NM(121), SITE(138913), t217795, uint32_t(2)); }); });
(void)({ const Value t217796 = P15_92835; ({ const Value t217797[] = {TX(1905), TX(11647)}; invoke(t217796, NM(272), SITE(138914), t217797, uint32_t(2)); }); });
(void)({ const Value t217798 = P15_92835; ({ const Value t217799[] = {TX(46), TX(11648)}; invoke(t217798, NM(272), SITE(138915), t217799, uint32_t(2)); }); });
(void)({ const Value t217800 = P15_92835; ({ const Value t217801[] = {TX(11649), TX(45)}; invoke(t217800, NM(121), SITE(138916), t217801, uint32_t(2)); }); });
(void)({ const Value t217802 = P15_92835; ({ const Value t217803[] = {TX(46), TX(11650)}; invoke(t217802, NM(272), SITE(138917), t217803, uint32_t(2)); }); });
(void)({ const Value t217804 = P15_92835; ({ const Value t217805[] = {TX(2569), TX(11651)}; invoke(t217804, NM(272), SITE(138918), t217805, uint32_t(2)); }); });
for (Walk t217806(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t217806.next();) { Value y_92836 = t217806.now();
(void)({ const Value t217807 = P15_92835; ({ const Value t217808[] = {glue({TX(11652), y_92836, TX(11653), y_92836}), Value(0.25), TX(1477), Value(0.3)}; invoke(t217807, NM(1855), SITE(138919), t217808, uint32_t(4)); }); });
}
(void)({ const Value t217809 = P15_92835; ({ const Value t217810[] = {TX(11654), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t217809, NM(1856), SITE(138920), t217810, uint32_t(4)); }); });
(void)({ const Value t217811 = P15_92835; ({ const Value t217812[] = {TX(11655), Value(0.4), TX(2550), Value(0.6)}; invoke(t217811, NM(1855), SITE(138921), t217812, uint32_t(4)); }); });
(void)({ const Value t217813 = P15_92835; ({ const Value t217814[] = {TX(11656), Value(1.0), TX(2550), Value(0.95)}; invoke(t217813, NM(198), SITE(138922), t217814, uint32_t(4)); }); });
(void)({ const Value t217815 = P15_92835; ({ const Value t217816[] = {({ const Value t217817[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_4160, undefined, t217817, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t217815, NM(251), SITE(138923), t217816, uint32_t(4)); }); });
(void)({ const Value t217818 = P15_92835; ({ const Value t217819[] = {({ const Value t217820[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_4160, undefined, t217820, uint32_t(1)); }), TX(1477)}; invoke(t217818, NM(196), SITE(138924), t217819, uint32_t(2)); }); });
(void)({ const Value t217821 = P15_92835; ({ const Value t217822[] = {({ const Value t217823[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_4160, undefined, t217823, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1816), Value(0.85)}), listed({Value(1.0), TX(1816), Value(0.2)})})}; invoke(t217821, NM(251), SITE(138925), t217822, uint32_t(4)); }); });
(void)({ const Value t217824 = P15_92835; ({ const Value t217825[] = {({ const Value t217826[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_4162, undefined, t217826, uint32_t(5)); }), TX(1477)}; invoke(t217824, NM(196), SITE(138926), t217825, uint32_t(2)); }); });
(void)({ const Value t217827 = P15_92835; ({ const Value t217828[] = {({ const Value t217829[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4162, undefined, t217829, uint32_t(5)); }), TX(1470), Value(0.35)}; invoke(t217827, NM(121), SITE(138927), t217828, uint32_t(3)); }); });
(void)({ const Value t217830 = P15_92835; ({ const Value t217831[] = {({ const Value t217832[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_4162, undefined, t217832, uint32_t(5)); }), Value(0.25), TX(2550), Value(0.6)}; invoke(t217830, NM(1855), SITE(138928), t217831, uint32_t(4)); }); });
(void)({ const Value t217833 = P15_92835; ({ const Value t217834[] = {({ const Value t217835[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_4160, undefined, t217835, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1470), Value(0.7)}), listed({Value(0.6), TX(1499), Value(0.9)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t217833, NM(251), SITE(138929), t217834, uint32_t(4)); }); });
(void)({ const Value t217836 = P15_92835; ({ const Value t217837[] = {TX(11657), Value(0.4), TX(2550), Value(0.5)}; invoke(t217836, NM(198), SITE(138930), t217837, uint32_t(4)); }); });
(void)({ const Value t217838 = P15_92835; ({ const Value t217839[] = {TX(11658), TX(1477)}; invoke(t217838, NM(196), SITE(138931), t217839, uint32_t(2)); }); });
(void)({ const Value t217840 = P15_92835; ({ const Value t217841[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t217840, NM(772), SITE(138932), t217841, uint32_t(5)); }); });
(void)({ const Value t217842 = P15_92835; ({ const Value t217843[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t217842, NM(772), SITE(138933), t217843, uint32_t(5)); }); });
(void)({ const Value t217844 = P15_92835; ({ const Value t217845[] = {TX(11659), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t217844, NM(1856), SITE(138934), t217845, uint32_t(4)); }); });
(void)({ const Value t217846 = P15_92835; ({ const Value t217847[] = {({ const Value t217848[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_4160, undefined, t217848, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t217846, NM(251), SITE(138935), t217847, uint32_t(4)); }); });
if (!truthy(get(get(P15_92835, NM(137), SITE(138936)), NM(1006), SITE(138937)))) {
{
(void)({ const Value t217849 = P15_92835; ({ const Value t217850[] = {TX(11660), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1499)})})}; invoke(t217849, NM(1856), SITE(138938), t217850, uint32_t(4)); }); });
(void)({ const Value t217851 = P15_92835; ({ const Value t217852[] = {({ const Value t217853[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_4160, undefined, t217853, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1816)}), listed({Value(0.45), TX(1470)}), listed({Value(0.5), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t217851, NM(251), SITE(138939), t217852, uint32_t(4)); }); });
(void)({ const Value t217854 = P15_92835; ({ const Value t217855[] = {TX(11661), Value(0.35), TX(1409), Value(0.6)}; invoke(t217854, NM(198), SITE(138940), t217855, uint32_t(4)); }); });
(void)({ const Value t217856 = P15_92835; ({ const Value t217857[] = {TX(11662), Value(0.4), TX(2550), Value(0.8)}; invoke(t217856, NM(198), SITE(138941), t217857, uint32_t(4)); }); });
}
}
return undefined;
}
// front 134028
Value w15866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93861 = c[0]; 
(void)({ const Value t225449 = P15_93861; ({ const Value t225450[] = {({ const Value t225451[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_4082, undefined, t225451, uint32_t(4)); }), TX(1477)}; invoke(t225449, NM(196), SITE(141798), t225450, uint32_t(2)); }); });
(void)({ const Value t225452 = P15_93861; ({ const Value t225453[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t225452, NM(568), SITE(141799), t225453, uint32_t(3)); }); });
(void)({ const Value t225454[] = {P15_93861, ({ const Value t225455[] = {G.E52f_4232}; call(G.half2_4077, undefined, t225455, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_4084, undefined, t225454, uint32_t(6)); });
(void)({ const Value t225456[] = {P15_93861, ({ const Value t225457[] = {TX(13155)}; call(G.half2_4077, undefined, t225457, uint32_t(1)); }), ({ const Value t225458[] = {TX(13156)}; call(G.half2_4077, undefined, t225458, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_4086, undefined, t225456, uint32_t(5)); });
for (Walk t225459(listed({Value(33.0), Value((-33.0))})); t225459.next();) { Value x_93867 = t225459.now();
(void)({ const Value t225460 = P15_93861; ({ const Value t225461[] = {({ const Value t225462[] = {glue({Value((num(x_93867) - 10.0)), TX(13157), Value((num(x_93867) - 9.0)), TX(11999), Value((num(x_93867) - 5.0)), TX(13158), add(x_93867, Value(5.0)), TX(13158), add(x_93867, Value(9.0)), TX(11999), add(x_93867, Value(10.0)), TX(13159)})}; call(G.shut_4079, undefined, t225462, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t225460, NM(196), SITE(141800), t225461, uint32_t(3)); }); });
}
(void)({ const Value t225463 = P15_93861; ({ const Value t225464[] = {({ const Value t225465[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_4082, undefined, t225465, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t225463, NM(196), SITE(141801), t225464, uint32_t(3)); }); });
(void)({ const Value t225466 = P15_93861; ({ const Value t225467[] = {({ const Value t225468[] = {TX(13160)}; call(G.run4_4080, undefined, t225468, uint32_t(1)); }), Value(1.3), TX(1477), Value(0.95)}; invoke(t225466, NM(198), SITE(141802), t225467, uint32_t(4)); }); });
(void)({ const Value t225469 = P15_93861; ({ const Value t225470[] = {({ const Value t225471[] = {TX(13161)}; call(G.run4_4080, undefined, t225471, uint32_t(1)); }), Value(0.9), TX(1477), Value(0.95)}; invoke(t225469, NM(198), SITE(141803), t225470, uint32_t(4)); }); });
(void)({ const Value t225472 = P15_93861; ({ const Value t225473[] = {({ const Value t225474[] = {TX(13162)}; call(G.half2_4077, undefined, t225474, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.5), TX(1409), Value(0.26)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t225472, NM(251), SITE(141804), t225473, uint32_t(4)); }); });
(void)({ const Value t225475 = P15_93861; ({ const Value t225476[] = {({ const Value t225477[] = {TX(13163)}; call(G.half2_4077, undefined, t225477, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1470), Value(0.16)})})}; invoke(t225475, NM(251), SITE(141805), t225476, uint32_t(4)); }); });
(void)({ const Value t225478 = P15_93861; ({ const Value t225479[] = {({ const Value t225480[] = {TX(13164)}; call(G.run4_4080, undefined, t225480, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t225478, NM(1855), SITE(141806), t225479, uint32_t(4)); }); });
(void)({ const Value t225481 = P15_93861; ({ const Value t225482[] = {({ const Value t225483[] = {TX(13165)}; call(G.shut_4079, undefined, t225483, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t225481, NM(1856), SITE(141807), t225482, uint32_t(4)); }); });
(void)({ const Value t225484 = P15_93861; ({ const Value t225485[] = {({ const Value t225486[] = {TX(13166)}; call(G.run4_4080, undefined, t225486, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t225484, NM(1855), SITE(141808), t225485, uint32_t(4)); }); });
(void)({ const Value t225487 = P15_93861; ({ const Value t225488[] = {({ const Value t225489[] = {TX(13167)}; call(G.run4_4080, undefined, t225489, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t225487, NM(198), SITE(141809), t225488, uint32_t(4)); }); });
Value D10_93862 = ({ const Value t225490[] = {TX(13168)}; call(G.shut_4079, undefined, t225490, uint32_t(1)); });
if (truthy(({ const Value t225491[] = {P15_93861}; call(G.LIT4_4092, undefined, t225491, uint32_t(1)); }))) {
{
(void)({ const Value t225492 = P15_93861; ({ const Value t225493[] = {D10_93862, TX(1477)}; invoke(t225492, NM(121), SITE(141810), t225493, uint32_t(2)); }); });
(void)({ const Value t225494 = P15_93861; ({ const Value t225495[] = {({ const Value t225496[] = {TX(13169)}; call(G.shut_4079, undefined, t225496, uint32_t(1)); })}; invoke(t225494, NM(121), SITE(141811), t225495, uint32_t(1)); }); });
(void)({ const Value t225497 = P15_93861; ({ const Value t225498[] = {({ const Value t225499[] = {TX(13169)}; call(G.shut_4079, undefined, t225499, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t225497, NM(1855), SITE(141812), t225498, uint32_t(4)); }); });
(void)({ const Value t225500 = P15_93861; ({ const Value t225501[] = {({ const Value t225502[] = {TX(13170)}; call(G.shut_4079, undefined, t225502, uint32_t(1)); }), TX(1477)}; invoke(t225500, NM(121), SITE(141813), t225501, uint32_t(2)); }); });
for (Walk t225503(listed({Value(56.6), Value(72.0)})); t225503.next();) { Value x_93868 = t225503.now();
{
(void)({ const Value t225504 = P15_93861; ({ const Value t225505[] = {({ const Value t225506[] = {x_93868, Value(73.2), Value(5.0)}; call(G.ov2_4081, undefined, t225506, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t225504, NM(121), SITE(141814), t225505, uint32_t(2)); }); });
(void)({ const Value t225507 = P15_93861; ({ const Value t225508[] = {TX(202), ({ const Value t225509[] = {x_93868, Value(73.2), Value(4.3)}; call(G.ov2_4081, undefined, t225509, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t225507, NM(272), SITE(141815), t225508, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t225510 = P15_93861; ({ const Value t225511[] = {D10_93862, Value(0.45), TX(2550), Value(0.85)}; invoke(t225510, NM(1855), SITE(141816), t225511, uint32_t(4)); }); });
(void)({ const Value t225512 = P15_93861; ({ const Value t225513[] = {D10_93862, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t225512, NM(1856), SITE(141817), t225513, uint32_t(4)); }); });
}
}
Value L3_93863 = ({ const Value t225514[] = {TX(13171)}; call(G.shut_4079, undefined, t225514, uint32_t(1)); });
(void)({ const Value t225515 = P15_93861; ({ const Value t225516[] = {L3_93863, TX(1477)}; invoke(t225515, NM(121), SITE(141818), t225516, uint32_t(2)); }); });
Value G17_93864 = ({ const Value t225517[] = {TX(13172)}; call(G.shut_4079, undefined, t225517, uint32_t(1)); });
(void)({ const Value t225518 = P15_93861; ({ const Value t225519[] = {G17_93864, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t225518, NM(121), SITE(141819), t225519, uint32_t(2)); }); });
(void)({ const Value t225520 = P15_93861; ({ const Value t225521[] = {TX(8932), ({ const Value t225522[] = {TX(13173)}; call(G.shut_4079, undefined, t225522, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t225520, NM(272), SITE(141820), t225521, uint32_t(3)); }); });
(void)({ const Value t225523 = P15_93861; ({ const Value t225524[] = {TX(1905), ({ const Value t225525[] = {TX(13174)}; call(G.shut_4079, undefined, t225525, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t225523, NM(272), SITE(141821), t225524, uint32_t(3)); }); });
{ double x_93869 = 53.0;
for (; (x_93869 < 80.0); (void)(x_93869 = (x_93869 + 2.2))) {
(void)({ const Value t225527 = P15_93861; ({ const Value t225528[] = {glue({TX(1694), Value(x_93869), TX(13175)}), Value(0.22), TX(1477), Value(0.25)}; invoke(t225527, NM(1855), SITE(141822), t225528, uint32_t(4)); }); });
} }
(void)({ const Value t225529 = P15_93861; ({ const Value t225530[] = {G17_93864, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.35)})})}; invoke(t225529, NM(1856), SITE(141823), t225530, uint32_t(4)); }); });
Value N8_93865 = ({ const Value t225531[] = {TX(13176)}; call(G.half2_4077, undefined, t225531, uint32_t(1)); });
(void)({ const Value t225532 = P15_93861; ({ const Value t225533[] = {N8_93865, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.45), TX(1409), Value(0.0)}), listed({Value(0.85), TX(1409), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t225532, NM(251), SITE(141824), t225533, uint32_t(4)); }); });
(void)({ const Value t225534 = P15_93861; ({ const Value t225535[] = {({ const Value t225536[] = {TX(13177)}; call(G.half2_4077, undefined, t225536, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t225534, NM(198), SITE(141825), t225535, uint32_t(4)); }); });
(void)({ const Value t225537 = P15_93861; ({ const Value t225538[] = {({ const Value t225539[] = {TX(13178)}; call(G.half2_4077, undefined, t225539, uint32_t(1)); }), TX(1816)}; invoke(t225537, NM(196), SITE(141826), t225538, uint32_t(2)); }); });
(void)({ const Value t225540 = P15_93861; ({ const Value t225541[] = {({ const Value t225542[] = {TX(13178)}; call(G.half2_4077, undefined, t225542, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1477), Value(0.2)}), listed({Value(1.0), TX(1477), Value(0.55)})})}; invoke(t225540, NM(251), SITE(141827), t225541, uint32_t(4)); }); });
(void)({ const Value t225543 = P15_93861; ({ const Value t225544[] = {({ const Value t225545[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4082, undefined, t225545, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t225543, NM(121), SITE(141828), t225544, uint32_t(2)); }); });
{ double x_93870 = 7.0;
for (; (x_93870 < 31.0); (void)(x_93870 = (x_93870 + 2.0))) {
(void)({ const Value t225547 = P15_93861; ({ const Value t225548[] = {glue({TX(1694), Value(x_93870), TX(13179)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t225547, NM(1855), SITE(141829), t225548, uint32_t(4)); }); });
} }
(void)({ const Value t225549 = P15_93861; ({ const Value t225550[] = {({ const Value t225551[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_4082, undefined, t225551, uint32_t(5)); }), Value(0.5), TX(1499), Value(0.7)}; invoke(t225549, NM(1855), SITE(141830), t225550, uint32_t(4)); }); });
(void)({ const Value t225552 = P15_93861; ({ const Value t225553[] = {({ const Value t225554[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_4082, undefined, t225554, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t225552, NM(121), SITE(141831), t225553, uint32_t(2)); }); });
(void)({ const Value t225555 = P15_93861; ({ const Value t225556[] = {TX(1645), ({ const Value t225557[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_4082, undefined, t225557, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t225555, NM(272), SITE(141832), t225556, uint32_t(3)); }); });
Value lip_93866 = ({ const Value t225558[] = {TX(13180)}; call(G.half2_4077, undefined, t225558, uint32_t(1)); });
(void)({ const Value t225559 = P15_93861; ({ const Value t225560[] = {lip_93866}; invoke(t225559, NM(196), SITE(141833), t225560, uint32_t(1)); }); });
(void)({ const Value t225561 = P15_93861; ({ const Value t225562[] = {lip_93866, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.6), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t225561, NM(251), SITE(141834), t225562, uint32_t(4)); }); });
(void)({ const Value t225563 = P15_93861; ({ const Value t225564[] = {({ const Value t225565[] = {TX(13181)}; call(G.half2_4077, undefined, t225565, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t225563, NM(198), SITE(141835), t225564, uint32_t(4)); }); });
(void)({ const Value t225566 = P15_93861; ({ const Value t225567[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t225566, NM(600), SITE(141836), t225567, uint32_t(4)); }); });
(void)({ const Value t225568 = P15_93861; ({ const Value t225569[] = {({ const Value t225570[] = {TX(13182)}; call(G.shut_4079, undefined, t225570, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.7), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t225568, NM(1856), SITE(141837), t225569, uint32_t(4)); }); });
(void)({ const Value t225571 = P15_93861; ({ const Value t225572[] = {({ const Value t225573[] = {TX(13183)}; call(G.run4_4080, undefined, t225573, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.5)}; invoke(t225571, NM(1855), SITE(141838), t225572, uint32_t(4)); }); });
return undefined;
}
// function 135658
Value w16015(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94636 = c.fn->held_()[0]; Box* u_94640 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_94645 = c.fn->held_()[2];  Value __94648 = c[0]; Value j_94649 = c[1]; 
double a2_94650 = ({ double t228347 = (num(j_94649) / num(n3_94636)); (t228347 * G.TAU59_4269); });
return ({ const Value t228348[] = {({ const Value t228349 = u_94640->v; ({ const Value t228350[] = {Value(function(w16016, "", 1, {Value(a2_94650)}, 2))}; invoke(t228349, NM(16), SITE(142712), t228350, uint32_t(1)); }); }), w_94645, Value(std::sin(a2_94650))}; call(G.add9_4270, undefined, t228348, uint32_t(3)); });
}
// function 135686
Value w16026(const Call& c) { Globals& G = *now_; (void)c;   const Value top3_94682 = c.fn->held_()[0];  Value z_94690 = c[0]; 
return ({ const Value t228406[] = {Value(47.0), Value((num(({ const Value t228407[] = {z_94690}; call(top3_94682, undefined, t228407, uint32_t(1)); })) - 6.0)), add(({ const Value t228408[] = {z_94690}; call(top3_94682, undefined, t228408, uint32_t(1)); }), Value(4.2)), z_94690, Value(0.12)}; call(G.rounded_4278, undefined, t228406, uint32_t(5)); });
}
// tex 135871
Value w16049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_94795 = c[0]; Value h4_94796 = c[1]; Value t228515 = c[2]; if (t228515.undef()) t228515 = Value(true); Value mips_94797 = t228515; 
Value t_94798 = made(SHAPE(2169), {(G.ids_4283 = Value((num(G.ids_4283) + 1.0))), w_94795, h4_94796, mips_94797});
(void)({ const Value t228516 = self; ({ const Value t228517[] = {TX(13497), get(t_94798, NM(49), SITE(142793)), w_94795, h4_94796, mips_94797}; invoke(t228516, NM(994), SITE(142794), t228517, uint32_t(5)); }); });
return t_94798;
}
// full 136340
Value w16096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_94945 = c[0]; Value t229100 = c[1]; if (t229100.undef()) t229100 = Value(1500.0); Value far7_94946 = t229100; 
double b_94947 = (less(far7_94946, Value(100.0), 0) ? 12.0 : 30.0);
{ double k_94948 = std::floor(((num(s2_94945) - b_94947) / 100.0));
for (; ({ double t229102 = k_94948; (t229102 < std::floor((num(add(s2_94945, far7_94946)) / 100.0))); }); (k_94948 = (k_94948 + 1.0))) {
if (!truthy(({ const Value t229103 = get(self, NM(212), SITE(143448)); ({ const Value t229104[] = {Value(k_94948)}; invoke(t229103, NM(57), SITE(143449), t229104, uint32_t(1)); }); }))) {
return Value(false);
}
} }
{ double k_94949 = std::floor(((num(s2_94945) - b_94947) / 200.0));
for (; ({ double t229106 = k_94949; (t229106 < std::floor((num(add(s2_94945, far7_94946)) / 200.0))); }); (k_94949 = (k_94949 + 1.0))) {
if (!truthy(({ const Value t229107 = get(self, NM(651), SITE(143450)); ({ const Value t229108[] = {Value(k_94949)}; invoke(t229107, NM(57), SITE(143451), t229108, uint32_t(1)); }); }))) {
return Value(false);
}
} }
return Value(!!truthy(({ Value t229110; t229110 = element(({ const Value t229111 = get(self, NM(336), SITE(143452)); if (t229111.none()) goto L229109; get(t229111, NM(158), SITE(143453)); }), 0.0); L229109: t229110; })));
}
// constructor 138055
Value w16233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231059 = Value(array()); set(self, NM(198), t231059, SITE(145051)); t231059; });
(void)({ const Value t231060 = null; set(self, NM(872), t231060, SITE(145052)); t231060; });
(void)({ const double t231061 = 0.0; set(self, NM(553), Value(t231061), SITE(145053)); t231061; });
(void)({ const double t231062 = 0.0; set(self, NM(634), Value(t231062), SITE(145054)); t231062; });
(void)({ const Value t231063 = null; set(self, NM(182), t231063, SITE(145055)); t231063; });
(void)({ const double t231064 = 0.0; set(self, NM(137), Value(t231064), SITE(145056)); t231064; });
(void)({ const double t231065 = 0.0; set(self, NM(551), Value(t231065), SITE(145057)); t231065; });
(void)({ const double t231066 = 0.0; set(self, NM(109), Value(t231066), SITE(145058)); t231066; });
(void)({ const double t231067 = 0.0; set(self, NM(2812), Value(t231067), SITE(145059)); t231067; });
(void)({ const double t231069 = ({ const double t231068 = 0.0; set(self, NM(3377), Value(t231068), SITE(145060)); t231068; }); set(self, NM(3378), Value(t231069), SITE(145061)); t231069; });
return self;
}
// canAhead 138890
Value w16301(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4438, null)) {
{
(void)({ const Value t232116 = G.GL2_4350; invoke(t232116, NM(526), SITE(145979), nullptr, uint32_t(0)); });
(void)(G.can4_4438 = Value(!!truthy(get(G.GL2_4350, NM(592), SITE(145980)))));
}
}
return G.can4_4438;
}
// post 140056
Value w16445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_97019 = c[0]; Value u1_97020 = c[1]; Value v_97021 = c[2]; Value t234373 = c[3]; if (t234373.undef()) t234373 = Value(1.6); Value w_97022 = t234373; Value t234374 = c[4]; if (t234374.undef()) t234374 = TX(1477); Value col_97023 = t234374; 
Value a2_97024 = ({ const Value t234375 = self; ({ const Value t234376[] = {u0_97019}; invoke(t234375, NM(13), SITE(147847), t234376, uint32_t(1)); }); }); const Value t234377 = listOf(get(get(self, NM(581), SITE(147848)), NM(203), SITE(147849))); Value vf_97025 = element(t234377, 1.0); Value vt_97026 = element(get(get(self, NM(581), SITE(147850)), NM(13), SITE(147851)), 1.0); Value fr_97027 = (truthy(get(get(self, NM(581), SITE(147854)), NM(283), SITE(147855))) ? element(get(get(self, NM(581), SITE(147852)), NM(283), SITE(147853)), 0.0) : Value(0.0));
double o_97028 = ({ double t234378 = (num(w_97022) * 0.5); (t234378 / num(get(self, NM(77), SITE(147856)))); }); double W9_97029 = (std::fabs(o_97028) + 0.3);
Value u_97030 = u1_97020; Value y_97031 = v_97021;
{ double i_97034 = 1.0;
for (; (i_97034 <= 240.0); (i_97034 = (i_97034 + 1.0))) {
{
Value n3_97035 = ({ const Value t234380[] = {a2_97024, v_97021, Value((i_97034 / 40.0))}; call(G.mix11_4448, undefined, t234380, uint32_t(3)); }); Value x_97036 = ({ const Value t234381[] = {u0_97019, u1_97020, Value((i_97034 / 40.0))}; call(G.mix11_4448, undefined, t234381, uint32_t(3)); });
(void)(u_97030 = x_97036);
(void)(y_97031 = n3_97035);
if ((({ Value t234385 = add(element(({ const Value t234382 = self; ({ const Value t234383[] = {Value(({ double t234384 = (num(n3_97035) - num(vf_97025)); (t234384 / (num(vt_97026) - num(vf_97025))); })), Value(1.0)}; invoke(t234382, NM(884), SITE(147857), t234383, uint32_t(2)); }); }), 0.0), fr_97027); less(t234385, add(x_97036, Value(W9_97029)), 3); }) || less(n3_97035, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_97031) - num(a2_97024)) < 6.0)) {
return undefined;
}
Value b_97032 = add(({ const Value t234386 = self; ({ const Value t234387[] = {Value((num(u0_97019) - o_97028))}; invoke(t234386, NM(13), SITE(147858), t234387, uint32_t(1)); }); }), Value(0.1)); Value d_97033 = add(({ const Value t234388 = self; ({ const Value t234389[] = {add(u0_97019, Value(o_97028))}; invoke(t234388, NM(13), SITE(147859), t234389, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t234390 = get(self, NM(663), SITE(147860)); ({ const Value t234391[] = {({ const Value t234392 = self; ({ const Value t234393[] = {listed({listed({Value((num(u0_97019) - o_97028)), b_97032, Value(true)}), listed({Value((num(u_97030) - o_97028)), y_97031, Value(true)}), listed({add(u_97030, Value(o_97028)), y_97031, Value(true)}), listed({add(u0_97019, Value(o_97028)), d_97033, Value(true)})})}; invoke(t234392, NM(236), SITE(147861), t234393, uint32_t(1)); }); }), col_97023}; invoke(t234390, NM(196), SITE(147862), t234391, uint32_t(2)); }); });
(void)({ const Value t234394 = get(self, NM(663), SITE(147863)); ({ const Value t234395[] = {({ const Value t234396 = self; ({ const Value t234397[] = {listed({listed({Value((num(u0_97019) - (o_97028 * 0.5))), add(b_97032, Value(0.2))}), listed({Value((num(u_97030) - (o_97028 * 0.5))), y_97031})}), Value(false)}; invoke(t234396, NM(236), SITE(147864), t234397, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t234394, NM(198), SITE(147865), t234395, uint32_t(4)); }); });
return undefined;
}
// function 140633
Value w16481(const Call& c) { (void)c;   const Value r_97166 = c.fn->held_()[0];  Value q2_97169 = c[0]; Value i_97170 = c[1]; 
return listed({({ Value t235104 = element(r_97166, 0.0); add(t235104, Value((3.2 * std::cos((num(i_97170) * 0.628))))); }), ({ Value t235105 = element(r_97166, 1.0); add(t235105, Value((3.2 * std::sin((num(i_97170) * 0.628))))); })});
}
// door 141224
Value w16520(const Call& c) { (void)c;     Value D10_97287 = c[0]; 
(void)({ const Value t235847 = D10_97287; ({ const Value t235848[] = {TX(13774), Value(0.4), TX(1477), Value(0.6)}; invoke(t235847, NM(198), SITE(148565), t235848, uint32_t(4)); }); });
Value I2_97288 = TX(13775);
(void)({ const Value t235849 = D10_97287; ({ const Value t235850[] = {I2_97288, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t235849, NM(196), SITE(148566), t235850, uint32_t(2)); }); });
(void)({ const Value t235851 = D10_97287; ({ const Value t235852[] = {I2_97288, listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(1.0), TX(1628), Value(0.05)})})}; invoke(t235851, NM(251), SITE(148567), t235852, uint32_t(2)); }); });
(void)({ const Value t235853 = D10_97287; ({ const Value t235854[] = {I2_97288, Value(0.4), TX(1477), Value(0.7)}; invoke(t235853, NM(47), SITE(148568), t235854, uint32_t(4)); }); });
(void)({ const Value t235855 = D10_97287; ({ const Value t235856[] = {({ const Value t235857 = D10_97287; ({ const Value t235858[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t235857, NM(107), SITE(148569), t235858, uint32_t(5)); }); }), TX(1477)}; invoke(t235855, NM(196), SITE(148570), t235856, uint32_t(2)); }); });
(void)({ const Value t235859 = D10_97287; ({ const Value t235860[] = {({ const Value t235861 = D10_97287; ({ const Value t235862[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t235861, NM(107), SITE(148571), t235862, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t235859, NM(196), SITE(148572), t235860, uint32_t(4)); }); });
(void)({ const Value t235863 = D10_97287; ({ const Value t235864[] = {TX(13776), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t235863, NM(196), SITE(148573), t235864, uint32_t(4)); }); });
Value W9_97289 = TX(13777);
(void)({ const Value t235865 = D10_97287; ({ const Value t235866[] = {W9_97289, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t235865, NM(196), SITE(148574), t235866, uint32_t(4)); }); });
for (Walk t235867(listed({Value(18.0), Value(24.0), Value(30.0)})); t235867.next();) { Value x_97290 = t235867.now();
(void)({ const Value t235868 = D10_97287; ({ const Value t235869[] = {({ const Value t235870 = D10_97287; ({ const Value t235871[] = {Value((num(x_97290) - 2.0)), Value(24.7), add(x_97290, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t235870, NM(107), SITE(148575), t235871, uint32_t(5)); }); }), TX(1477), Value(0.9), Value(5.4)}; invoke(t235868, NM(196), SITE(148576), t235869, uint32_t(4)); }); });
}
(void)({ const Value t235872 = D10_97287; ({ const Value t235873[] = {({ const Value t235874 = D10_97287; ({ const Value t235875[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t235874, NM(15), SITE(148577), t235875, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t235872, NM(196), SITE(148578), t235873, uint32_t(2)); }); });
(void)({ const Value t235876 = D10_97287; ({ const Value t235877[] = {({ const Value t235878 = D10_97287; ({ const Value t235879[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t235878, NM(15), SITE(148579), t235879, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.4)}; invoke(t235876, NM(47), SITE(148580), t235877, uint32_t(4)); }); });
{ double k_97291 = (-3.0);
for (; (k_97291 < 4.0); (k_97291 = (k_97291 + 1.0))) {
(void)({ const Value t235881 = D10_97287; ({ const Value t235882[] = {listed({listed({Value(4.0), Value((39.0 + (k_97291 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_97291 * 1.5)))})}), Value(0.3), TX(2577), Value(0.3)}; invoke(t235881, NM(198), SITE(148581), t235882, uint32_t(4)); }); });
} }
return undefined;
}
// seatOf 141720
Value w16564(const Call& c) { (void)c;     Value P15_97423 = c[0]; Value i_97424 = c[1]; 
Value h4_97425 = element(made(SHAPE(2233), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_97424);
if (!truthy(h4_97425)) {
return undefined;
}
const Value t236400 = listOf(h4_97425); Value w_97426 = element(t236400, 0.0); Value y_97427 = element(t236400, 1.0);
(void)({ const Value t236401 = P15_97423; ({ const Value t236402[] = {glue({TX(1694), Value((-num(w_97426))), TX(1), y_97427, TX(2571), Value(((-num(w_97426)) * 0.6)), TX(1), add(y_97427, Value(1.6)), TX(220), Value((num(w_97426) * 0.6)), TX(1), add(y_97427, Value(1.6)), TX(220), w_97426, TX(1), y_97427, TX(2547), add(w_97426, Value(3.0)), TX(13830), Value(((-num(w_97426)) - 3.0)), TX(13831)}), y_97427, Value((num(y_97427) - 14.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t236401, NM(251), SITE(148868), t236402, uint32_t(4)); }); });
return undefined;
}
// stroll 143346
Value w16688(const Call& c) { (void)c;     Value by3_97993 = c[0]; 
return made(SHAPE(2243), {TX(66), by3_97993});
}
// body 143959
Value w16747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98270 = c[0]; Value dt_98271 = c[1]; Value v_98272 = c[2]; Value w_98273 = c[3]; 
Value p_98274 = get(self, NM(2463), SITE(150862)); Value c2_98275 = get(self, NM(154), SITE(150863)); Value q2_98276 = (truthy(get(self, NM(2045), SITE(150865))) ? Value(0.0) : ({ const Value t238949[] = {({ const Value t238950 = get(t_98270, NM(251), SITE(150864)); truthy(t238950) ? t238950 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_4529, undefined, t238949, uint32_t(3)); })); double W9_98277 = ({ double t238951 = G.TAU63_4524; (t238951 * num(get(c2_98275, NM(2523), SITE(150866)))); }); double n3_98278 = Jmax(1.0, std::ceil((num(dt_98271) / 0.008))); double h4_98279 = (num(dt_98271) / n3_98278); double want_98280 = ({ double t238953 = ({ double t238952 = (num(q2_98276) * num(get(c2_98275, NM(3483), SITE(150867)))); (t238952 * G.D6_4525); }); (t238953 * ((equal(get(self, NM(56), SITE(150868)), TX(1279)) && less(q2_98276, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_98281 = ({ const Value t238954 = get(c2_98275, NM(121), SITE(150869)); truthy(t238954) ? t238954 : Value((equal(get(self, NM(56), SITE(150871)), TX(8909)) ? (num(get(self, NM(1147), SITE(150870))) * 0.36) : 0.0)); }); Value hc_98282 = ({ const Value t238955 = get(c2_98275, NM(3547), SITE(150872)); truthy(t238955) ? t238955 : Value(0.62); });
{ double i_98286 = 0.0;
for (; (i_98286 < n3_98278); (i_98286 = (i_98286 + 1.0))) {
{
(void)({ const Value t238957 = p_98274; const Value t238959 = get(t238957, NM(3515), SITE(150873)); const Value t238960 = add(t238959, Value((({ double t238961 = (((want_98280 - num(get(p_98274, NM(184), SITE(150874)))) * W9_98277) * W9_98277); (t238961 - (((2.0 * 0.3) * W9_98277) * num(get(p_98274, NM(3515), SITE(150875))))); }) * h4_98279))); set(t238957, NM(3515), t238960, SITE(150876)); t238960; });
(void)({ const Value t238962 = p_98274; const Value t238964 = get(t238962, NM(184), SITE(150877)); const Value t238965 = add(t238964, Value((num(get(p_98274, NM(3515), SITE(150878))) * h4_98279))); set(t238962, NM(184), t238965, SITE(150879)); t238965; });
(void)({ const Value t238966 = p_98274; const Value t238968 = get(t238966, NM(3514), SITE(150880)); const Value t238969 = add(t238968, Value((({ double t238970 = ((((-num(get(p_98274, NM(3489), SITE(150881)))) * W9_98277) * W9_98277) * 1.2); (t238970 - (((2.0 * 0.3) * W9_98277) * num(get(p_98274, NM(3514), SITE(150882))))); }) * h4_98279))); set(t238966, NM(3514), t238969, SITE(150883)); t238969; });
(void)({ const Value t238973 = ({ const Value t238971[] = {({ Value t238972 = get(p_98274, NM(3489), SITE(150884)); add(t238972, Value((num(get(p_98274, NM(3514), SITE(150885))) * h4_98279))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_4529, undefined, t238971, uint32_t(3)); }); set(p_98274, NM(3489), t238973, SITE(150886)); t238973; });
if (truthy(({ const Value t238974 = b_98281; !truthy(t238974) ? t238974 : Value(!truthy(get(self, NM(2045), SITE(150887)))); }))) {
{
Value a2_98287 = get(p_98274, NM(1116), SITE(150888)); double r22_98288 = (({ double t238975 = (num(b_98281) * num(b_98281)); (t238975 + (num(hc_98282) * num(hc_98282))); }) + 0.2); double up6_98289 = ({ double t238978 = (num(q2_98276) * ({ double t238976 = (num(hc_98282) * std::cos(num(a2_98287))); (t238976 + (num(b_98281) * std::sin(num(a2_98287)))); })); (t238978 - ({ double t238977 = (num(b_98281) * std::cos(num(a2_98287))); (t238977 - (num(hc_98282) * std::sin(num(a2_98287)))); })); });
(void)({ const Value t238979 = p_98274; const Value t238981 = get(t238979, NM(3513), SITE(150889)); const Value t238982 = add(t238981, Value((({ double t238984 = ({ double t238983 = ((G.G14_4526 * up6_98289) / r22_98288); (t238983 - (less(a2_98287, Value(0.1), 1) ? ((num(a2_98287) - 0.1) * 55.0) : 0.0)); }); (t238984 - (num(get(p_98274, NM(3513), SITE(150890))) * 5.0)); }) * h4_98279))); set(t238979, NM(3513), t238982, SITE(150891)); t238982; });
(void)({ const Value t238985 = add(a2_98287, Value((num(get(p_98274, NM(3513), SITE(150892))) * h4_98279))); set(p_98274, NM(1116), t238985, SITE(150893)); t238985; });
if (less(get(p_98274, NM(1116), SITE(150894)), Value(0.0), 0)) {
{
if (less(get(p_98274, NM(3513), SITE(150895)), Value((-0.3)), 0)) {
(void)({ const Value t238986 = p_98274; const Value t238988 = get(t238986, NM(3514), SITE(150896)); const double t238989 = (num(t238988) - 0.1); set(t238986, NM(3514), Value(t238989), SITE(150897)); t238989; });
}
(void)({ const double t238990 = 0.0; set(p_98274, NM(1116), Value(t238990), SITE(150898)); t238990; });
(void)({ const double t238991 = 0.0; set(p_98274, NM(3513), Value(t238991), SITE(150899)); t238991; });
}
}
}
} else {
(void)({ const double t238993 = ({ const double t238992 = 0.0; set(p_98274, NM(3513), Value(t238992), SITE(150900)); t238992; }); set(p_98274, NM(1116), Value(t238993), SITE(150901)); t238993; });
}
}
} }
bool run9_98283 = (less(get(t_98270, NM(2378), SITE(150902)), Value(0.0), 1) && less(get(t_98270, NM(1901), SITE(150903)), Value(0.0), 1)); bool crank7_98284 = (!run9_98283 && less(get(t_98270, NM(2447), SITE(150904)), Value(0.0), 1));
(void)({ const double t239000 = (equal(get(self, NM(56), SITE(150907)), TX(1279)) ? 0.0 : (({ double t238999 = ({ double t238997 = ({ Value t238996 = ({ const Value t238994[] = {Value((((num(w_98273) - num(v_98272)) / 9.0) - 0.15))}; call(G.clamp19_4529, undefined, t238994, uint32_t(1)); }); (num(t238996) * num(({ const Value t238995[] = {Value((1.0 - (num(v_98272) / 25.0)))}; call(G.clamp19_4529, undefined, t238995, uint32_t(1)); }))); }); (t238997 * (less(get(t_98270, NM(35), SITE(150905)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t238999 * std::sin((({ Value t238998 = get(self, NM(148), SITE(150906)); (num(t238998) * G.TAU63_4524); }) * 11.5))); }) * 0.022)); set(p_98274, NM(846), Value(t239000), SITE(150908)); t239000; });
Value idle5_98285 = (run9_98283 ? ({ const Value t239001[] = {Value((1.35 - ({ Value t239004 = ({ const Value t239002 = get(t_98270, NM(0), SITE(150909)); truthy(t239002) ? t239002 : Value(0.0); }); (num(t239004) / (num(({ const Value t239003 = get(get(self, NM(3493), SITE(150910)), NM(1925), SITE(150911)); truthy(t239003) ? t239003 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_4529, undefined, t239001, uint32_t(1)); }) : Value((crank7_98284 ? 0.8 : 0.0)));
(void)({ const double t239010 = ({ double t239009 = ((num(idle5_98285) * num(get(c2_98275, NM(2277), SITE(150912)))) * 0.01); (t239009 * std::sin(({ double t239008 = ({ Value t239005 = get(self, NM(148), SITE(150913)); (num(t239005) * G.TAU63_4524); }); (t239008 * Jmin(13.0, ({ double t239007 = (crank7_98284 ? 4.0 : (num(({ const Value t239006 = get(t_98270, NM(0), SITE(150914)); truthy(t239006) ? t239006 : Value(0.0); })) / 60.0)); (t239007 * num(get(c2_98275, NM(3484), SITE(150915)))); }))); }))); }); set(p_98274, NM(2277), Value(t239010), SITE(150916)); t239010; });
(void)({ const Value t239011 = p_98274; const Value t239013 = get(t239011, NM(3490), SITE(150917)); const Value t239014 = add(t239013, Value(({ double t239017 = ({ Value t239016 = (truthy(get(self, NM(2134), SITE(150921))) ? ({ const Value t239015[] = {get(self, NM(135), SITE(150918)), get(get(self, NM(2134), SITE(150919)), NM(53), SITE(150920))}; call(G.flatDrop_4595, undefined, t239015, uint32_t(2)); }) : Value(0.0)); (num(t239016) - num(get(p_98274, NM(3490), SITE(150922)))); }); (t239017 * Jmin(1.0, (num(dt_98271) * 14.0))); }))); set(t239011, NM(3490), t239014, SITE(150923)); t239014; });
return undefined;
}
// laid 144231
Value w16759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98420 = c[0]; Value at15_98421 = c[1]; Value tone3_98422 = c[2]; Value w_98423 = c[3]; 
if (!truthy(get(self, NM(438), SITE(151366)))) {
return undefined;
}
Value M7_98424 = get(self, NM(1324), SITE(151367)); Value A3_98425 = get(self, NM(1411), SITE(151368));
(void)({ const Value t239506 = x_98420; invoke(t239506, NM(31), SITE(151369), nullptr, uint32_t(0)); });
(void)({ const Value t239507 = TX(706); set(x_98420, NM(172), t239507, SITE(151370)); t239507; });
(void)({ const Value t239508 = TX(86); set(x_98420, NM(171), t239508, SITE(151371)); t239508; });
{ double i_98426 = 0.0;
for (; ({ double t239510 = i_98426; (t239510 < G.NM3_3761); }); (i_98426 = (i_98426 + 1.0))) {
{
Value k_98427 = element(M7_98424, ((i_98426 * 4.0) + 3.0));
if (!truthy(k_98427)) {
continue;
}
Value s0_98428 = element(M7_98424, (i_98426 * 4.0)); Value s1_98429 = element(M7_98424, ((i_98426 * 4.0) + 1.0)); Value z0_98430 = element(A3_98425, (i_98426 * 2.0)); Value z1_98431 = element(A3_98425, ((i_98426 * 2.0) + 1.0)); Value a2_98432 = ({ const Value t239511[] = {s0_98428, z0_98430}; call(at15_98421, undefined, t239511, uint32_t(2)); }); Value b_98433 = ({ const Value t239512[] = {s1_98429, z1_98431}; call(at15_98421, undefined, t239512, uint32_t(2)); });
if ((less(element(b_98433, 0.0), Value((-4.0)), 0) || ({ Value t239513 = element(a2_98432, 0.0); less(t239513, add(w_98423, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t239514 = element(M7_98424, ((i_98426 * 4.0) + 2.0)); set(x_98420, NM(45), t239514, SITE(151372)); t239514; });
(void)({ const Value t239517 = ({ const Value t239515[] = {({ Value t239516 = G.MARKR_4603; element(t239516, (num(k_98427) - 1.0)); })}; call(tone3_98422, undefined, t239515, uint32_t(1)); }); set(x_98420, NM(173), t239517, SITE(151373)); t239517; });
(void)({ const double t239518 = (equal(k_98427, Value(2.0)) ? 1.5 : 2.0); set(x_98420, NM(177), Value(t239518), SITE(151374)); t239518; });
(void)({ const Value t239519 = x_98420; invoke(t239519, NM(174), SITE(151375), nullptr, uint32_t(0)); });
(void)({ const Value t239520 = x_98420; ({ const Value t239521[] = {element(a2_98432, 0.0), add(element(a2_98432, 1.0), Value(1.0))}; invoke(t239520, NM(181), SITE(151376), t239521, uint32_t(2)); }); });
double n3_98434 = Jmin(60.0, std::ceil(((num(s1_98429) - num(s0_98428)) / 4.0)));
{ double j_98435 = 1.0;
for (; (j_98435 < n3_98434); (j_98435 = (j_98435 + 1.0))) {
{
Value q2_98436 = ({ const Value t239523[] = {add(s0_98428, Value((({ double t239524 = (num(s1_98429) - num(s0_98428)); (t239524 * j_98435); }) / n3_98434))), add(z0_98430, Value((({ double t239525 = (num(z1_98431) - num(z0_98430)); (t239525 * j_98435); }) / n3_98434)))}; call(at15_98421, undefined, t239523, uint32_t(2)); });
(void)({ const Value t239526 = x_98420; ({ const Value t239527[] = {element(q2_98436, 0.0), add(element(q2_98436, 1.0), Value(1.0))}; invoke(t239526, NM(180), SITE(151377), t239527, uint32_t(2)); }); });
}
} }
(void)({ const Value t239528 = x_98420; ({ const Value t239529[] = {Value(({ Value t239530 = element(b_98433, 0.0); Jmax(num(t239530), num(add(element(a2_98432, 0.0), Value(1.0)))); })), add(element(b_98433, 1.0), Value(1.0))}; invoke(t239528, NM(180), SITE(151378), t239529, uint32_t(2)); }); });
(void)({ const Value t239531 = x_98420; invoke(t239531, NM(178), SITE(151379), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t239532 = x_98420; invoke(t239532, NM(38), SITE(151380), nullptr, uint32_t(0)); });
return undefined;
}
// X 144692
Value f16776(Value m3_98677, Value ox_98669, Value k_98671) { 
return add(ox_98669, Value((num(m3_98677) * num(k_98671))));
}
// end 146004
Value w16871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t241920 = self; invoke(t241920, NM(793), SITE(153524), nullptr, uint32_t(0)); });
(void)({ Value t241922; t241922 = ({ const Value t241923 = get(self, NM(1411), SITE(153525)); if (t241923.none()) goto L241921; invoke(t241923, NM(75), SITE(153526), nullptr, uint32_t(0)); }); L241921: t241922; });
(void)({ const Value t241924 = null; set(self, NM(1411), t241924, SITE(153527)); t241924; });
(void)({ const double t241925 = 0.0; set(self, NM(158), Value(t241925), SITE(153528)); t241925; });
(void)({ const bool t241926 = false; set(self, NM(3581), Value(t241926), SITE(153529)); t241926; });
return undefined;
}
// free 146125
Value w16893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99462 = c[0]; Value t_99463 = c[1]; Value r_99464 = c[2]; Value b_99465 = c[3]; Value words2_99466 = c[4]; 
return (truthy(get(self, NM(2459), SITE(153687))) ? ({ const Value t242065 = ({ Arr* t242062 = array(2); spread(t242062, ({ const Value t242063 = get(get(self, NM(1477), SITE(153682)), NM(828), SITE(153683)); truthy(t242063) ? t242063 : Value(array()); })); spread(t242062, (truthy(words2_99466) ? Value(array()) : ({ const Value t242064 = get(get(self, NM(1477), SITE(153684)), NM(3474), SITE(153685)); truthy(t242064) ? t242064 : Value(array()); }))); Value{t242062}; }); ({ const Value t242066[] = {Value(function(w16894, "", 2, {t_99463, b_99465, r_99464}, 2)), l_99462}; invoke(t242065, NM(459), SITE(153686), t242066, uint32_t(2)); }); }) : l_99462);
}
// f3 147233
Value w17010(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_99918 = num(c.fn->held_()[0]); const Value to_99919 = c.fn->held_()[1]; const Value side7_99898 = c.fn->held_()[2]; const Value at15_99897 = c.fn->held_()[3];   
(void)f17007(side7_99898);
if (truthy(d_99918)) {
{
(void)({ const Value t243652 = get(self, NM(3602), SITE(155300)); ({ const Value t243653[] = {to_99919}; invoke(t243652, NM(946), SITE(155301), t243653, uint32_t(1)); }); });
(void)({ const Value t243654 = self; ({ const Value t243655[] = {to_99919}; invoke(t243654, NM(388), SITE(155302), t243655, uint32_t(1)); }); });
}
} else {
(void)f17006(0.0, MISSING, at15_99897);
}
return undefined;
}
// function 147302
Value w17024(const Call& c) { (void)c;   const Value t_99934 = c.fn->held_()[0]; const Value open11_99937 = c.fn->held_()[1];  const Value t243836 = listOf(c[0]); Value n3_99956 = element(t243836, 0.0); Value k_99957 = c[1]; 
return glue({TX(14050), k_99957, TX(4881), (equal(k_99957, ({ const Value t243837 = get(t_99934, NM(779), SITE(155491)); truthy(t243837) ? t243837 : Value(0.0); })) ? TX(2461) : TX(2)), TX(14044), (truthy(open11_99937) ? TX(2) : TX(14045)), TX(14051), n3_99956, TX(4882)});
}
// function 147353
Value w17032(const Call& c) { (void)c;   const Value k_99968 = c.fn->held_()[0];  Value b2_99973 = c[0]; 
return ({ const Value t243917 = get(b2_99973, NM(18), SITE(155567)); ({ const Value t243918[] = {TX(2461), Value(equal(get(get(b2_99973, NM(2418), SITE(155568)), NM(147), SITE(155569)), k_99968))}; invoke(t243917, NM(19), SITE(155570), t243918, uint32_t(2)); }); });
}
// here 147799
Value w17072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244201 = ({ const Value t244200 = ({ const Value t244199 = self; invoke(t244199, NM(3668), SITE(155885), nullptr, uint32_t(0)); }); !truthy(t244200) ? t244200 : Value(equal(get(self, NM(1047), SITE(155886)), TX(38))); }); !truthy(t244201) ? t244201 : Value(less(get(self, NM(3655), SITE(155887)), Value(0.0), 1)); });
}
// stalled 147986
Value w17081(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_100098 = get(self, NM(2815), SITE(156037)); Value W9_100099 = get(self, NM(1071), SITE(156038)); Value n3_100100 = get(self, NM(966), SITE(156039));
({ const Value t244392 = p_100098; const Value t244394 = get(t244392, NM(1575), SITE(156040)); const double t244395 = (num(t244394) + 1.0); set(t244392, NM(1575), Value(t244395), SITE(156041)); t244395; });
(void)({ const double t244396 = 0.0; set(self, NM(3659), Value(t244396), SITE(156042)); t244396; });
Value c2_100101 = get(p_100098, NM(1575), SITE(156043));
if (less(c2_100101, Value(1.0), 1)) {
(void)({ const Value t244397 = self; ({ const Value t244398[] = {Value(0.15), Value(1.0), TX(14103), made(SHAPE(2323), {Value(1.2)})}; invoke(t244397, NM(3672), SITE(156044), t244398, uint32_t(4)); }); });
}
if (equal(c2_100101, Value(1.0))) {
(void)({ const Value t244399 = self; ({ const Value t244400[] = {Value(0.55), Value(1.0), listed({TX(14095), TX(14099), TX(14100)}), made(SHAPE(2321), {Value(0.15)})}; invoke(t244399, NM(3672), SITE(156045), t244400, uint32_t(4)); }); });
} else {
if (equal(c2_100101, Value(2.0))) {
(void)({ const Value t244401 = self; ({ const Value t244402[] = {Value(0.85), Value(1.0), TX(776), made(SHAPE(2321), {Value(0.3)})}; invoke(t244401, NM(3672), SITE(156046), t244402, uint32_t(4)); }); });
} else {
if ((equal(c2_100101, Value(3.0)) || (Jmod(num(c2_100101), 4.0) == 3.0))) {
{
(void)({ const Value t244403 = self; ({ const Value t244404[] = {Value(2.0), TX(776), made(SHAPE(2321), {Value(0.8)})}; invoke(t244403, NM(2825), SITE(156047), t244404, uint32_t(3)); }); });
(void)({ const Value t244405 = self; ({ const Value t244406[] = {W9_100099, Value(1.0), listed({TX(14094), TX(358), TX(1274)}), made(SHAPE(2323), {Value(1.8)})}; invoke(t244405, NM(3672), SITE(156048), t244406, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_100101), 4.0) == 0.0)) {
(void)({ const Value t244407 = self; ({ const Value t244408[] = {Value(0.8), Value(1.0), (less(W9_100099, Value(0.5), 1) ? listed({TX(14105), TX(1030)}) : TX(1030)), made(SHAPE(2326), {Value(0.4), Value(0.6)})}; invoke(t244407, NM(3672), SITE(156049), t244408, uint32_t(4)); }); });
} else {
(void)({ const Value t244409 = self; ({ const Value t244410[] = {Value(0.5), Value(1.0), (less(W9_100099, Value(0.6), 1) ? listed({TX(14101), TX(776), TX(14099)}) : listed({TX(14099), TX(776)})), made(SHAPE(2321), {Value(0.3)})}; invoke(t244409, NM(3672), SITE(156050), t244410, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t244411 = get(self, NM(147), SITE(156051)); set(n3_100100, NM(3667), t244411, SITE(156052)); t244411; });
return undefined;
}
// often 148367
Value w17111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100213 = c[0]; 
(void)({ const Value t244990 = ({ const Value t244988 = get(self, NM(3657), SITE(156573)); ({ const Value t244989[] = {Value(function(w17112, "", 1, {self}, 2))}; invoke(t244988, NM(52), SITE(156574), t244989, uint32_t(1)); }); }); set(self, NM(3657), t244990, SITE(156575)); t244990; });
return ({ const Value t244996 = ({ const Value t244991 = G.FEW3_4701; ({ const Value t244992[] = {Value(function(w17113, "", 1, {self}, 2))}; invoke(t244991, NM(55), SITE(156576), t244992, uint32_t(1)); }); }); truthy(t244996) ? t244996 : Value((({ Value t244995 = get(self, NM(147), SITE(156577)); (num(t244995) - num(({ const Value t244994 = ({ Value t244993 = get(self, NM(2102), SITE(156578)); element(t244993, get(c2_100213, NM(994), SITE(156579))); }); !t244994.none() ? t244994 : Value((-99.0)); }))); }) < 30.0)); });
}
// at13 148747
Value w17168(const Call& c) { (void)c;     Value e_100392 = c[0]; Value r_100393 = restArgs(c, 1); 
return Value((truthy(({ const Value t245630 = r_100393; ({ const Value t245631[] = {get(e_100392, NM(393), SITE(157247))}; invoke(t245630, NM(292), SITE(157248), t245631, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 148779
Value w17197(const Call& c) { (void)c;     Value e_100427 = c[0]; 
return Value((({ double t245864 = ({ Value t245861 = ({ const Value t245857 = e_100427; ({ const Value t245858[] = {TX(228), TX(1849), TX(14121)}; invoke(t245857, NM(53), SITE(157363), t245858, uint32_t(3)); }); }); (num(t245861) * num(({ Value t245860 = ({ Value t245859 = get(e_100427, NM(3739), SITE(157364)); add(t245859, get(e_100427, NM(3740), SITE(157365))); }); add(t245860, Value((0.2 * num(get(e_100427, NM(278), SITE(157366)))))); }))); }); (t245864 * num(({ const Value t245862 = e_100427; ({ const Value t245863[] = {Value(60.0), Value(185.0)}; invoke(t245862, NM(411), SITE(157367), t245863, uint32_t(2)); }); }))); }) * 0.6));
}
// function 148892
Value w17301(const Call& c) { Globals& G = *now_; (void)c;     Value e_100531 = c[0]; 
return Value((({ Value t246583 = (equal(get(e_100531, NM(78), SITE(157710)), TX(34)) ? ({ const Value t246579 = e_100531; ({ const Value t246580[] = {TX(212), TX(1879)}; invoke(t246579, NM(53), SITE(157709), t246580, uint32_t(2)); }); }) : ({ const Value t246581[] = {e_100531, TX(8070), TX(14141), TX(14156)}; call(G.at13_4714, undefined, t246581, uint32_t(4)); })); (num(t246583) * num(({ const Value t246582[] = {e_100531, Value(3.0), Value(6.0)}; call(G.airy_4719, undefined, t246582, uint32_t(3)); }))); }) * 0.5));
}
// function 148938
Value w17344(const Call& c) { (void)c;     Value e_100574 = c[0]; 
return Value((equal(get(e_100574, NM(435), SITE(157871)), TX(2149)) ? 1.0 : (equal(get(e_100574, NM(435), SITE(157870)), TX(203)) ? 0.7 : 0.0)));
}
// function 148990
Value w17386(const Call& c) { (void)c;     Value e_100619 = c[0]; 
return Value(1.0);
}
// function 149141
Value w17484(const Call& c) { (void)c;     Value e_100722 = c[0]; 
return Value(({ double t247718 = ({ double t247716 = (0.4 * num(({ const Value t247712 = e_100722; ({ const Value t247713[] = {TX(204), TX(56), TX(3378)}; invoke(t247712, NM(53), SITE(158280), t247713, uint32_t(3)); }); }))); (t247716 + (0.7 * num(({ const Value t247714 = e_100722; ({ const Value t247715[] = {Value(1500.0)}; invoke(t247714, NM(212), SITE(158281), t247715, uint32_t(1)); }); })))); }); (t247718 * ({ double t247717 = (0.4 + (0.8 * num(get(e_100722, NM(3740), SITE(158282))))); (t247717 + (0.9 * num(get(e_100722, NM(341), SITE(158283))))); })); }));
}
// function 149179
Value w17530(const Call& c) { (void)c;     Value e_100768 = c[0]; 
return Value(({ Value t248060 = ({ const Value t248058 = e_100768; ({ const Value t248059[] = {TX(222)}; invoke(t248058, NM(53), SITE(158465), t248059, uint32_t(1)); }); }); (num(t248060) * (equal(get(e_100768, NM(393), SITE(158466)), TX(2127)) ? 0.35 : 1.0)); }));
}
// function 149765
Value w17610(const Call& c) { (void)c;     Value a2_101061 = c[0]; Value b_101062 = c[1]; 
return Value(({ Value t249240 = get(b_101062, NM(3766), SITE(159542)); (num(t249240) - num(get(a2_101061, NM(3766), SITE(159543)))); }));
}
// long 149913
Value w17623(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_101109 = c[0]; 
return ({ const Value t249379 = ({ Value t249377; t249377 = ({ const Value t249378 = element(get(self, NM(3653), SITE(159694)), k_101109); if (t249378.none()) goto L249376; get(t249378, NM(77), SITE(159695)); }); L249376: t249377; }); truthy(t249379) ? t249379 : Value(1.0); });
}
// function 150280
Value w17669(const Call& c) { (void)c;   const Value late3_101265 = c.fn->held_()[0];  Value k2_101280 = c[0]; 
return Value(!truthy(({ const Value t250043 = late3_101265; ({ const Value t250044[] = {k2_101280}; invoke(t250043, NM(292), SITE(160288), t250044, uint32_t(1)); }); })));
}
// function 151488
Value w17835(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_101857 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_101875 = c[0]; 
return (equal(Value(kindOf(w_101875)), TX(1805)) ? w_101875 : (truthy(get(w_101875, NM(2741), SITE(162017))) ? ({ const Value t251942 = self; ({ const Value t251943[] = {who4_101857->v, w_101875}; invoke(t251942, NM(105), SITE(162015), t251943, uint32_t(2)); }); }) : ({ const Value t251944 = self; ({ const Value t251945[] = {who4_101857->v, w_101875}; invoke(t251944, NM(946), SITE(162016), t251945, uint32_t(2)); }); })));
}
// boots 151847
Value w17887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_102023 = c[0]; Value dt_102024 = c[1]; 
Value sc_102025 = get(self, NM(2052), SITE(162487)); Value open11_102026 = ({ const Value t252412 = ({ const Value t252409 = ({ const bool t252408 = less(get(t_102023, NM(1901), SITE(162488)), Value(0.0), 2); !t252408 ? Value(t252408) : get(sc_102025, NM(2084), SITE(162489)); }); !truthy(t252409) ? t252409 : Value(less(get(get(sc_102025, NM(2084), SITE(162490)), NM(1047), SITE(162491)), Value(3.0), 0)); }); truthy(t252412) ? t252412 : ({ const Value t252411 = ({ const bool t252410 = less(get(t_102023, NM(1908), SITE(162492)), Value(0.0), 2); !t252410 ? Value(t252410) : get(sc_102025, NM(107), SITE(162493)); }); !truthy(t252411) ? t252411 : Value(equal(get(get(sc_102025, NM(107), SITE(162494)), NM(1047), SITE(162495)), Value(1.0))); }); }); Value at15_102027 = ({ Value t252413 = get(sc_102025, NM(237), SITE(162496)); add(t252413, (less(get(t_102023, NM(1901), SITE(162500)), Value(0.0), 2) ? get(get(sc_102025, NM(154), SITE(162497)), NM(1980), SITE(162498)) : Value((num(get(sc_102025, NM(1147), SITE(162499))) * 0.5)))); });
if (!truthy(open11_102026)) {
{
(void)({ const double t252414 = 0.0; set(self, NM(1717), Value(t252414), SITE(162501)); t252414; });
(void)({ const Value t252415 = Value(array()); set(self, NM(656), t252415, SITE(162502)); t252415; });
(void)({ const Value t252416 = null; set(self, NM(1754), t252416, SITE(162503)); t252416; });
return undefined;
}
}
(void)({ const double t252419 = Jmin(1.0, num(({ Value t252418 = ({ const Value t252417 = get(self, NM(1717), SITE(162504)); truthy(t252417) ? t252417 : Value(0.0); }); add(t252418, Value((num(dt_102024) / 7.0))); }))); set(self, NM(1717), Value(t252419), SITE(162505)); t252419; });
(void)({ const Value t252420 = at15_102027; set(self, NM(3842), t252420, SITE(162506)); t252420; });
if (!truthy(get(self, NM(1754), SITE(162507)))) {
(void)({ const Value t252421 = construct(global(NM(412), SITE(162508)), nullptr, uint32_t(0)); set(self, NM(1754), t252421, SITE(162509)); t252421; });
}
Value m3_102028 = get(self, NM(1682), SITE(162510)); Value who4_102029 = ({ const Value t252424 = ({ const Value t252422 = get(sc_102025, NM(155), SITE(162511)); ({ const Value t252423[] = {Value(function(w17888, "", 1, {}, 2))}; invoke(t252422, NM(52), SITE(162512), t252423, uint32_t(1)); }); }); ({ const Value t252425[] = {Value(function(w17889, "", 1, {}, 2))}; invoke(t252424, NM(16), SITE(162513), t252425, uint32_t(1)); }); });
if (!equal(get(m3_102028, NM(7), SITE(162514)), null)) {
(void)({ const Value t252426 = who4_102029; ({ const Value t252427[] = {listed({m3_102028, get(m3_102028, NM(7), SITE(162515))})}; invoke(t252426, NM(2), SITE(162516), t252427, uint32_t(1)); }); });
}
for (Walk t252428(who4_102029); t252428.next();) { const Value t252429 = listOf(t252428.now()); Value a2_102032 = element(t252429, 0.0); Value x_102033 = element(t252429, 1.0);
{
Value f3_102034 = ({ const Value t252430 = get(self, NM(1754), SITE(162517)); ({ const Value t252431[] = {a2_102032}; invoke(t252430, NM(191), SITE(162518), t252431, uint32_t(1)); }); });
if (!truthy(f3_102034)) {
(void)({ const Value t252432 = get(self, NM(1754), SITE(162519)); ({ const Value t252433[] = {a2_102032, (f3_102034 = made(SHAPE(2431), {x_102033, Value(0.0), Value(0.0)}))}; invoke(t252432, NM(194), SITE(162520), t252433, uint32_t(2)); }); });
}
if (({ double t252434 = std::fabs((num(x_102033) - num(at15_102027))); (t252434 < (0.3 + (0.62 * num(get(self, NM(1717), SITE(162521)))))); })) {
(void)({ const double t252435 = 1.0; set(f3_102034, NM(508), Value(t252435), SITE(162522)); t252435; });
}
double d_102035 = (num(x_102033) - num(get(f3_102034, NM(7), SITE(162523))));
if ((std::fabs(d_102035) >= 0.68)) {
{
(void)({ const Value t252436 = x_102033; set(f3_102034, NM(7), t252436, SITE(162524)); t252436; });
(void)({ const Value t252437 = f3_102034; const Value t252439 = get(t252437, NM(109), SITE(162525)); const double t252440 = double(i32(num(t252439)) ^ i32(1.0)); set(t252437, NM(109), Value(t252440), SITE(162526)); t252440; });
if (less(get(f3_102034, NM(508), SITE(162527)), Value(0.1), 1)) {
{
(void)({ const Value t252441 = get(self, NM(656), SITE(162528)); ({ const Value t252442[] = {listed({x_102033, Value(Jsign(d_102035)), get(f3_102034, NM(109), SITE(162529)), get(f3_102034, NM(508), SITE(162530))})}; invoke(t252441, NM(2), SITE(162531), t252442, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(656), SITE(162532)), SITE(162533)), Value(60.0), 1)) {
(void)({ const Value t252443 = get(self, NM(656), SITE(162534)); invoke(t252443, NM(257), SITE(162535), nullptr, uint32_t(0)); });
}
(void)({ const Value t252444 = f3_102034; const Value t252446 = get(t252444, NM(508), SITE(162536)); const double t252447 = (num(t252446) * 0.86); set(t252444, NM(508), Value(t252447), SITE(162537)); t252447; });
}
}
}
}
}
}
return undefined;
}
// heading 152972
Value w17968(const Call& c) { (void)c;   const Value a2_102501 = c.fn->held_()[0];   
return a2_102501;
}
// sc 153294
double f18013(Value d_102804, Value m3_102766) { Globals& G = *now_; 
return ({ double t254725 = (num(m3_102766) * G.Z02_4811); (t254725 / num(add(Value(G.Z02_4811), d_102804))); });
}
Value w18013(const Call& c) { (void)c; const Value m3_102766 = c.fn->held_()[0]; return Value(f18013(c[0], m3_102766)); }
// lane3 153309
double f18019(Value d_102819) { 
return (less(d_102819, Value(2.0), 0) ? 0.0 : (less(d_102819, Value(5.0), 0) ? 1.0 : (less(d_102819, Value(10.0), 0) ? 2.0 : (less(d_102819, Value(17.0), 0) ? 3.0 : (less(d_102819, Value(30.0), 0) ? 4.0 : (less(d_102819, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// glow 153664
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t255203 = get(self, NM(1016), SITE(164758)); needObject(t255203); Value c2_103105 = get(t255203, NM(154), SITE(164759)); Value lit7_103106 = get(t255203, NM(219), SITE(164760)); Value thick_103107 = get(t255203, NM(1028), SITE(164761));
if (truthy(({ const bool t255207 = less(lit7_103106, Value(0.04), 0); t255207 ? Value(t255207) : ({ Value t255205; t255205 = ({ const Value t255206 = get(get(self, NM(1016), SITE(164762)), NM(1797), SITE(164763)); if (t255206.none()) goto L255204; get(t255206, NM(264), SITE(164764)); }); L255204: t255205; }); }))) {
return undefined;
}
double h4_103108 = Jmin(1.0, (0.35 + (num(thick_103107) * 2.5)));
for (Walk t255208(({ const Value t255210 = get(self, NM(3854), SITE(164765)); truthy(t255210) ? t255210 : Value(array()); })); t255208.next();) { const Value t255209 = listOf(t255208.now()); Value x_103109 = element(t255209, 0.0); Value y_103110 = element(t255209, 1.0); Value e_103111 = element(t255209, 2.0);
{
(void)({ Value t255213 = add(y_103110, Value(1.0)); double t255214 = (13.0 + (24.0 * num(thick_103107))); double t255215 = (11.0 + (20.0 * num(thick_103107))); Value t255216 = (truthy(e_103111) ? ({ const Value t255211 = get(e_103111, NM(154), SITE(164766)); ({ const Value t255212[] = {Value(function(w18064, "", 1, {}, 2))}; invoke(t255211, NM(16), SITE(164767), t255212, uint32_t(1)); }); }) : G.LAMP7_4805); f1813(c2_103105, x_103109, t255213, Value(t255214), Value(t255215), t255216, Value(((0.5 * num(lit7_103106)) * h4_103108))); });
(void)({ const Value t255218 = ({ const Value t255217[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit7_103106}; call(G.css2_1815, undefined, t255217, uint32_t(2)); }); set(c2_103105, NM(25), t255218, SITE(164768)); t255218; });
(void)({ const Value t255219 = c2_103105; ({ const Value t255220[] = {Value((num(x_103109) - 4.0)), Value((num(y_103110) - 1.0)), Value(8.0), Value(2.0)}; invoke(t255219, NM(44), SITE(164769), t255220, uint32_t(4)); }); });
}
}
return undefined;
}
// fresh 154388
Value w18121(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t256090 = Value(object()); set(self, NM(668), t256090, SITE(165658)); t256090; });
(void)({ const double t256091 = 0.0; set(self, NM(2628), Value(t256091), SITE(165659)); t256091; });
(void)({ const double t256092 = 1200.0; set(self, NM(1806), Value(t256092), SITE(165660)); t256092; });
(void)({ const Value t256093 = null; set(self, NM(144), t256093, SITE(165661)); t256093; });
(void)({ const Value t256094 = self; ({ const Value t256095[] = {Value(true)}; invoke(t256094, NM(31), SITE(165662), t256095, uint32_t(1)); }); });
return undefined;
}
// more 155531
Value w18242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_103868 = get(self, NM(121), SITE(167778));
while (less(get(self, NM(140), SITE(167779)), Value(16.0), 2)) {
{
Value v_103869 = (({ Value t257823 = get(self, NM(236), SITE(167781)); less(t257823, lengthOf(b_103868, SITE(167782)), 0); }) ? element(b_103868, get(self, NM(236), SITE(167780))) : Value(0.0));
if (equal(v_103869, Value(255.0))) {
{
if (equal(element(b_103868, add(get(self, NM(236), SITE(167783)), Value(1.0))), Value(0.0))) {
(void)({ const Value t257824 = self; const Value t257826 = get(t257824, NM(236), SITE(167784)); const Value t257827 = add(t257826, Value(2.0)); set(t257824, NM(236), t257827, SITE(167785)); t257827; });
} else {
(void)(v_103869 = Value(0.0));
}
}
} else {
({ const Value t257828 = self; const Value t257830 = get(t257828, NM(236), SITE(167786)); const double t257831 = (num(t257830) + 1.0); set(t257828, NM(236), Value(t257831), SITE(167787)); t257831; });
}
(void)({ const double t257833 = double(i32(({ double t257832 = double(int32_t(u32(num(get(self, NM(3013), SITE(167788)))) << (u32(8.0) & 31))); double(i32(t257832) | i32(num(v_103869))); })) & i32(16777215.0)); set(self, NM(3013), Value(t257833), SITE(167789)); t257833; });
(void)({ const Value t257834 = self; const Value t257836 = get(t257834, NM(140), SITE(167790)); const Value t257837 = add(t257836, Value(8.0)); set(t257834, NM(140), t257837, SITE(167791)); t257837; });
}
}
return undefined;
}
// function 155724
Value w18267(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_103996 = c.fn->held_()[0];   
return ({ const Value t258090 = self; ({ const Value t258091[] = {(equal(get(get(b_103996, NM(2418), SITE(167956)), NM(198), SITE(167957)), TX(2)) ? null : Value(num(get(get(b_103996, NM(2418), SITE(167954)), NM(198), SITE(167955)))))}; invoke(t258090, NM(859), SITE(167958), t258091, uint32_t(1)); }); });
}
// hints 155930
Value w18296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_104061 = ({ const Value t258317 = get(self, NM(137), SITE(168210)); invoke(t258317, NM(768), SITE(168211), nullptr, uint32_t(0)); }); Value s2_104062 = (truthy(p_104061) ? ({ const Value t258318 = listed({get(p_104061, NM(2009), SITE(168212)), get(p_104061, NM(1213), SITE(168213)), get(p_104061, NM(194), SITE(168214))}); invoke(t258318, NM(17), SITE(168215), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_104062, get(self, NM(3921), SITE(168216)))) {
return undefined;
}
(void)({ const Value t258319 = s2_104062; set(self, NM(3921), t258319, SITE(168217)); t258319; });
Value n3_104063 = ({ const Value t258320 = get(self, NM(339), SITE(168218)); ({ const Value t258321[] = {TX(14461)}; invoke(t258320, NM(2425), SITE(168219), t258321, uint32_t(1)); }); }); Value k_104064 = ({ const Value t258322 = get(self, NM(339), SITE(168220)); ({ const Value t258323[] = {TX(14460)}; invoke(t258322, NM(2425), SITE(168221), t258323, uint32_t(1)); }); });
(void)({ Value t258325 = get(n3_104063, NM(2418), SITE(168223)); ({ const Value t258324 = (truthy(p_104061) ? get(p_104061, NM(2009), SITE(168222)) : TX(2)); set(t258325, NM(768), t258324, SITE(168224)); t258324; }); });
(void)({ Value t258327 = get(k_104064, NM(2418), SITE(168226)); ({ const Value t258326 = (truthy(p_104061) ? get(p_104061, NM(194), SITE(168225)) : TX(2)); set(t258327, NM(768), t258326, SITE(168227)); t258326; }); });
for (Walk t258328(listed({n3_104063, k_104064})); t258328.next();) { Value b_104066 = t258328.now();
(void)({ const Value t258329 = get(b_104066, NM(18), SITE(168228)); ({ const Value t258330[] = {TX(13907), Value(!!truthy(p_104061))}; invoke(t258329, NM(19), SITE(168229), t258330, uint32_t(2)); }); });
}
Value w_104065 = ({ const Value t258331 = p_104061; truthy(t258331) ? t258331 : made(SHAPE(2498), {TX(14488), TX(14489), TX(14490), TX(14491)}); });
(void)({ Value t258335 = ({ const Value t258332 = get(self, NM(339), SITE(168234)); ({ const Value t258333[] = {TX(14497)}; invoke(t258332, NM(2425), SITE(168235), t258333, uint32_t(1)); }); }); ({ const Value t258334 = glue({(truthy(p_104061) ? TX(14492) : TX(14493)), TX(220), get(w_104065, NM(1927), SITE(168230)), TX(14494), get(w_104065, NM(564), SITE(168231)), TX(14495), get(w_104065, NM(665), SITE(168232)), TX(3548), get(w_104065, NM(793), SITE(168233)), TX(14496)}); set(t258335, NM(2373), t258334, SITE(168236)); t258334; }); });
return undefined;
}
// moved 157206
Value w18370(const Call& c) { (void)c;     Value x_104357 = c[0]; 
return Value(!!truthy(get(get(get(x_104357, NM(77), SITE(168888)), NM(2047), SITE(168889)), NM(48), SITE(168890))));
}
// lines 157513
Value w18461(const Call& c) { Globals& G = *now_; (void)c;     Value x_104443 = c[0]; 
return ({ Arr* t259141 = array(13); t259141->push(listed({TX(2), TX(14931)})); t259141->push(listed({TX(14564), TX(14932), TX(13857)})); t259141->push(listed({TX(1446), TX(14933)})); t259141->push(listed({TX(2498), TX(14934), TX(14935)})); spread(t259141, (truthy(({ const Value t259142[] = {x_104443}; call(G.told2_4916, undefined, t259142, uint32_t(1)); })) ? listed({listed({TX(2498), TX(14936), TX(202)})}) : (equal(get(get(x_104443, NM(196), SITE(168971)), NM(2045), SITE(168972)), TX(3003)) ? listed({listed({TX(2498), TX(14937), TX(202)})}) : (truthy(get(get(x_104443, NM(196), SITE(168969)), NM(2045), SITE(168970))) ? listed({listed({TX(2498), TX(14938), TX(202)})}) : Value(array()))))); t259141->push(listed({TX(14564), TX(14939), TX(4573)})); spread(t259141, (truthy(get(get(x_104443, NM(196), SITE(168973)), NM(3953), SITE(168974))) ? listed({listed({TX(2), TX(14940)}), listed({TX(2498), TX(14941), TX(14942)}), listed({TX(2), TX(14943)}), listed({TX(2498), TX(14944), TX(14945)})}) : listed({listed({TX(1446), TX(14946)}), listed({TX(2), TX(14947)}), listed({TX(2498), TX(14948), TX(14945)}), listed({TX(2498), TX(14949), TX(14945)}), listed({TX(2498), TX(14950), TX(6452)}), listed({TX(2498), TX(14951), TX(6452)})}))); t259141->push(listed({TX(1446), TX(14952)})); t259141->push(listed({TX(2498), TX(14953), TX(202)})); t259141->push(listed({TX(2498), TX(14954), TX(202)})); t259141->push(listed({TX(1446), TX(14955)})); t259141->push(listed({TX(2), TX(14956)})); t259141->push(listed({TX(2498), TX(14957), TX(202)})); Value{t259141}; });
}
// with 157660
Value w18513(const Call& c) { (void)c;      
return made(SHAPE(2508), {TX(15087)});
}
// only 157781
Value w18544(const Call& c) { (void)c;     Value x_104516 = c[0]; 
return Value(equal(get(get(x_104516, NM(196), SITE(169052)), NM(463), SITE(169053)), TX(3008)));
}
// log 157884
Value w18567(const Call& c) { (void)c;     Value x_104542 = c[0]; Value k_104543 = c[1]; 
return (equal(k_104543, TX(2182)) ? TX(15328) : TX(15329));
}
// none 158034
Value w18616(const Call& c) { (void)c;      
return TX(15532);
}
// kindOf7 158444
Value w18675(const Call& c) { Globals& G = *now_; (void)c;     Value i_104682 = c[0]; 
return ({ const Value t259358 = ({ Value t259356; t259356 = ({ const Value t259357 = element(G.CARS4_4952, i_104682); if (t259357.none()) goto L259355; get(t259357, NM(56), SITE(169285)); }); L259355: t259356; }); truthy(t259358) ? t259358 : TX(2570); });
}
// function 158594
Value w18701(const Call& c) { (void)c;     Value o_104721 = c[0]; const Value t259435 = listOf(c[1]); Value k_104722 = element(t259435, 0.0); Value v_104723 = element(t259435, 1.0); 
return ({ ({ const Value t259437 = add(({ const Value t259436 = element(o_104721, k_104722); truthy(t259436) ? t259436 : Value(0.0); }), v_104723); put(o_104721, k_104722, t259437); t259437; }); (o_104721); });
}
// function 159098
Value w18812(const Call& c) { (void)c;   const Value line8_104919 = c.fn->held_()[0];  Value l_104920 = c[0]; 
return Value(equal(element(l_104920, 0.0), line8_104919));
}
// sit 159861
Value w18979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105214 = c[0]; Value yes_105215 = c[1]; 
(void)({ const Value t260727[] = {s2_105214}; call(G.free2_5129, undefined, t260727, uint32_t(1)); });
Value q2_105216 = get(s2_105214, NM(798), SITE(170263));
(void)({ const Value t260728[] = {q2_105216, TX(15742)}; call(G.need2_5128, undefined, t260728, uint32_t(2)); });
(void)(yes_105215 = Value(num(yes_105215)));
if (equal(({ Value t260730; t260730 = ({ const Value t260732 = ({ Value t260731 = G.SITS2_5121; element(t260731, get(q2_105216, NM(158), SITE(170264))); }); if (t260732.none()) goto L260729; get(t260732, NM(428), SITE(170265)); }); L260729: t260730; }), Value(2.0))) {
{
(void)({ const Value t260733[] = {({ const bool t260737 = !truthy(yes_105215); t260737 ? Value(t260737) : ({ const Value t260735 = ({ Value t260734 = G.SITS2_5121; element(t260734, get(q2_105216, NM(158), SITE(170266))); }); ({ const Value t260736[] = {s2_105214}; invoke(t260735, NM(1241), SITE(170267), t260736, uint32_t(1)); }); }); }), (equal(get(q2_105216, NM(158), SITE(170268)), TX(2814)) ? TX(15744) : TX(15745))}; call(G.need2_5128, undefined, t260733, uint32_t(2)); });
(void)({ const Value t260738 = null; set(s2_105214, NM(798), t260738, SITE(170269)); t260738; });
(void)({ const Value t260739 = G.W8_5207; ({ const Value t260740[] = {s2_105214, q2_105216, yes_105215}; invoke(t260739, NM(1966), SITE(170270), t260740, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t260741[] = {({ const Value t260748 = ({ const bool t260744 = !truthy(yes_105215); t260744 ? Value(t260744) : ({ const Value t260742 = listed({TX(661), TX(15746), TX(15747)}); ({ const Value t260743[] = {get(q2_105216, NM(158), SITE(170271))}; invoke(t260742, NM(292), SITE(170272), t260743, uint32_t(1)); }); }); }); truthy(t260748) ? t260748 : ({ const Value t260746 = ({ Value t260745 = G.SITS2_5121; element(t260745, get(q2_105216, NM(158), SITE(170273))); }); ({ const Value t260747[] = {s2_105214}; invoke(t260746, NM(1241), SITE(170274), t260747, uint32_t(1)); }); }); }), TX(15748)}; call(G.need2_5128, undefined, t260741, uint32_t(2)); });
(void)({ const Value t260749 = null; set(s2_105214, NM(798), t260749, SITE(170275)); t260749; });
Value r_105217 = ({ const Value t260751 = get(q2_105216, NM(49), SITE(170276)); !truthy(t260751) ? t260751 : ({ Value t260750 = G.RIVALS_5005; element(t260750, get(q2_105216, NM(49), SITE(170277))); }); }); Value m3_105218 = ({ const Value t260753 = get(q2_105216, NM(49), SITE(170278)); !truthy(t260753) ? t260753 : ({ Value t260752 = get(s2_105214, NM(2014), SITE(170279)); element(t260752, get(q2_105216, NM(49), SITE(170280))); }); });
if (equal(get(q2_105216, NM(158), SITE(170281)), TX(15749))) {
{
if (truthy(yes_105215)) {
{
Value c2_105219 = ({ const Value t260756 = ({ const Value t260754 = get(s2_105214, NM(1417), SITE(170282)); ({ const Value t260755[] = {Value(function(w18980, "", 1, {}, 2))}; invoke(t260754, NM(370), SITE(170283), t260755, uint32_t(1)); }); }); truthy(t260756) ? t260756 : element(get(s2_105214, NM(1417), SITE(170284)), 0.0); });
if (truthy(c2_105219)) {
(void)({ Value t260758 = get(c2_105219, NM(1745), SITE(170287)); ({ const double t260757 = Jmax(5.0, (num(get(get(c2_105219, NM(1745), SITE(170285)), NM(12), SITE(170286))) - 10.0)); set(t260758, NM(12), Value(t260757), SITE(170288)); t260757; }); });
}
(void)({ const bool t260759 = true; set(m3_105218, NM(2108), Value(t260759), SITE(170289)); t260759; });
(void)({ const Value t260760[] = {s2_105214, glue({TX(15750), get(r_105217, NM(140), SITE(170290)), TX(15751), ({ const Value t260761[] = {({ const Value t260762[] = {r_105217}; call(G.he_5013, undefined, t260762, uint32_t(1)); })}; call(G.cap3_5015, undefined, t260761, uint32_t(1)); }), TX(15752)})}; call(G.note_5018, undefined, t260760, uint32_t(2)); });
}
} else {
{
({ const Value t260763 = m3_105218; const Value t260765 = get(t260763, NM(2105), SITE(170291)); const double t260766 = (num(t260765) + 1.0); set(t260763, NM(2105), Value(t260766), SITE(170292)); t260766; });
(void)({ const Value t260767[] = {s2_105214, glue({get(r_105217, NM(140), SITE(170293)), TX(15753)})}; call(G.note_5018, undefined, t260767, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t260768 = equal(get(q2_105216, NM(158), SITE(170294)), TX(661)); !t260768 ? Value(t260768) : yes_105215; }))) {
{
(void)({ const Value t260769[] = {s2_105214, Value(2.0)}; call(G.known2_5022, undefined, t260769, uint32_t(2)); });
Value c2_105221 = element(get(s2_105214, NM(1417), SITE(170295)), 0.0);
if (truthy(({ const Value t260770 = c2_105221; !truthy(t260770) ? t260770 : lengthOf(get(c2_105221, NM(1977), SITE(170296)), SITE(170297)); }))) {
(void)({ Value t260780 = get(s2_105214, NM(344), SITE(170305)); Value t260781 = get(c2_105221, NM(135), SITE(170306)); ({ const Value t260779 = ({ const Value t260771 = global(NM(14), SITE(170298)); ({ Arr* t260772 = array(3); t260772->push(({ const Value t260774 = ({ Value t260773 = get(s2_105214, NM(344), SITE(170299)); element(t260773, get(c2_105221, NM(135), SITE(170300))); }); !t260774.none() ? t260774 : Value(99.0); })); spread(t260772, ({ const Value t260777 = ({ const Value t260775 = get(c2_105221, NM(1977), SITE(170301)); ({ const Value t260776[] = {Value(function(w18981, "", 1, {}, 2))}; invoke(t260775, NM(52), SITE(170302), t260776, uint32_t(1)); }); }); ({ const Value t260778[] = {Value(function(w18982, "", 1, {}, 2))}; invoke(t260777, NM(16), SITE(170303), t260778, uint32_t(1)); }); })); t260772->push(Value(99.0)); const Value t260772r = invoke(t260771, NM(302), SITE(170304), t260772->a, uint32_t(t260772->n)); keep(t260772); t260772r; }); }); put(t260780, t260781, t260779); t260779; }); });
}
(void)({ const Value t260782[] = {s2_105214, ({ const Value t260783[] = {s2_105214, TX(15754), ({ Arr* t260784 = array(3); t260784->push(TX(15755)); t260784->push(TX(15756)); spread(t260784, (truthy(({ Value t260786; t260786 = lengthOf(({ const Value t260787 = c2_105221; if (t260787.none()) goto L260785; get(t260787, NM(1977), SITE(170307)); }), SITE(170308)); L260785: t260786; })) ? listed({TX(15757)}) : Value(array()))); Value{t260784}; })}; call(G.say3_4950, undefined, t260783, uint32_t(3)); })}; call(G.note_5018, undefined, t260782, uint32_t(2)); });
}
}
if (truthy(({ const bool t260788 = equal(get(q2_105216, NM(158), SITE(170309)), TX(15746)); !t260788 ? Value(t260788) : yes_105215; }))) {
{
(void)({ const Value t260789[] = {Value(!truthy(get(s2_105214, NM(2089), SITE(170310)))), TX(3338)}; call(G.need2_5128, undefined, t260789, uint32_t(2)); });
(void)({ const bool t260790 = true; set(s2_105214, NM(2089), Value(t260790), SITE(170311)); t260790; });
(void)f5281(s2_105214, Value(180.0), TX(3646));
(void)({ const Value t260791[] = {s2_105214, Value(3.0)}; call(G.known2_5022, undefined, t260791, uint32_t(2)); });
if ((Jmod(num(get(s2_105214, NM(1965), SITE(170312))), 2.0) == 0.0)) {
for (Walk t260792(({ const Value t260793 = global(NM(50), SITE(170313)); ({ const Value t260794[] = {G.CLASSES_4988}; invoke(t260793, NM(458), SITE(170314), t260794, uint32_t(1)); }); })); t260792.next();) { Value c2_105224 = t260792.now();
(void)f5300(s2_105214, c2_105224);
}
}
(void)({ const Value t260795[] = {s2_105214, TX(15758)}; call(G.note_5018, undefined, t260795, uint32_t(2)); });
}
}
if (equal(get(q2_105216, NM(158), SITE(170315)), TX(15747))) {
{
if (truthy(yes_105215)) {
{
(void)f5281(s2_105214, Value(250.0), TX(2820));
(void)({ Value t260798 = get(s2_105214, NM(1990), SITE(170316)); ({ const Value t260797 = ({ const Value t260796[] = {s2_105214}; call(G.stamp2_5055, undefined, t260796, uint32_t(1)); }); set(t260798, NM(2178), t260797, SITE(170317)); t260797; }); });
if (truthy(({ const Value t260799[] = {s2_105214, Value(0.25)}; call(G.hit_4948, undefined, t260799, uint32_t(2)); }))) {
{
(void)({ const Value t260800[] = {s2_105214, Value((-15.0))}; call(G.known2_5022, undefined, t260800, uint32_t(2)); });
(void)({ const Value t260802 = add(({ const Value t260801[] = {s2_105214}; call(G.stamp2_5055, undefined, t260801, uint32_t(1)); }), Value(8.0)); set(s2_105214, NM(2097), t260802, SITE(170318)); t260802; });
(void)({ const Value t260803[] = {s2_105214, TX(15759), TX(2799)}; call(G.note_5018, undefined, t260803, uint32_t(3)); });
}
} else {
(void)({ const Value t260804[] = {s2_105214, TX(15760)}; call(G.note_5018, undefined, t260804, uint32_t(2)); });
}
}
} else {
{
(void)({ const double t260805 = Jmax(0.0, (num(get(m3_105218, NM(2105), SITE(170319))) - 1.0)); set(m3_105218, NM(2105), Value(t260805), SITE(170320)); t260805; });
(void)({ const Value t260806[] = {s2_105214, Value(1.0)}; call(G.known2_5022, undefined, t260806, uint32_t(2)); });
(void)({ const Value t260807[] = {s2_105214, TX(15761)}; call(G.note_5018, undefined, t260807, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t260808 = equal(get(q2_105216, NM(158), SITE(170321)), TX(3057)); !t260808 ? Value(t260808) : yes_105215; }))) {
{
Value c2_105225 = ({ const Value t260809 = get(s2_105214, NM(1417), SITE(170322)); ({ const Value t260810[] = {Value(function(w18983, "", 1, {s2_105214}, 2))}; invoke(t260809, NM(370), SITE(170323), t260810, uint32_t(1)); }); }); Value v_105226 = ({ const Value t260811[] = {Value(f5285(c2_105225))}; call(G.round52_4942, undefined, t260811, uint32_t(1)); });
(void)f5281(s2_105214, v_105226, TX(3291));
(void)({ const Value t260814 = ({ const Value t260812 = get(s2_105214, NM(1417), SITE(170324)); ({ const Value t260813[] = {Value(function(w18984, "", 1, {c2_105225}, 2))}; invoke(t260812, NM(52), SITE(170325), t260813, uint32_t(1)); }); }); set(s2_105214, NM(1417), t260814, SITE(170326)); t260814; });
(void)({ const Value t260817 = ({ const Value t260815 = get(s2_105214, NM(1998), SITE(170327)); ({ const Value t260816[] = {Value(function(w18985, "", 1, {c2_105225}, 2))}; invoke(t260815, NM(52), SITE(170328), t260816, uint32_t(1)); }); }); set(s2_105214, NM(1998), t260817, SITE(170329)); t260817; });
(void)({ const Value t260818[] = {s2_105214, glue({TX(2983), ({ const Value t260819[] = {get(c2_105225, NM(135), SITE(170330))}; call(G.the_4962, undefined, t260819, uint32_t(1)); }), TX(15762), ({ const Value t260820[] = {v_105226}; call(G.money_4941, undefined, t260820, uint32_t(1)); }), TX(15763), ({ const Value t260821[] = {get(c2_105225, NM(135), SITE(170331)), TX(1386), TX(1164)}; call(G.by2_4969, undefined, t260821, uint32_t(3)); }), TX(15764)})}; call(G.note_5018, undefined, t260818, uint32_t(2)); });
}
}
if (truthy(({ const bool t260822 = equal(get(q2_105216, NM(158), SITE(170332)), TX(55)); !t260822 ? Value(t260822) : yes_105215; }))) {
{
(void)({ const Value t260823[] = {s2_105214, Value(120.0)}; call(G.cash_5131, undefined, t260823, uint32_t(2)); });
(void)f5281(s2_105214, Value((-120.0)), TX(2820));
Value c2_105230 = element(get(s2_105214, NM(1417), SITE(170333)), 0.0);
if (truthy(({ const Value t260824[] = {s2_105214, Value(0.55)}; call(G.hit_4948, undefined, t260824, uint32_t(2)); }))) {
{
Value kind3_105231 = ({ const Value t260825[] = {s2_105214, ({ const Value t260826[] = {get(c2_105230, NM(135), SITE(170334))}; call(G.kindsFor_4973, undefined, t260826, uint32_t(1)); })}; call(G.pick4_4946, undefined, t260825, uint32_t(2)); });
(void)({ const Value t260831 = ({ const Value t260829 = ({ Arr* t260827 = array(2); spread(t260827, get(c2_105230, NM(893), SITE(170335))); t260827->push(made(SHAPE(794), {kind3_105231, Value(Jround(num(({ const Value t260828[] = {s2_105214, Value(45.0), Value(90.0)}; call(G.between5_4947, undefined, t260828, uint32_t(3)); }))))})); Value{t260827}; }); ({ const Value t260830[] = {Value((-2.0))}; invoke(t260829, NM(226), SITE(170336), t260830, uint32_t(1)); }); }); set(c2_105230, NM(893), t260831, SITE(170337)); t260831; });
(void)({ const Value t260832[] = {s2_105214, glue({TX(15765), ({ const Value t260833 = get(element(G.TYRES2_4971, kind3_105231), NM(64), SITE(170338)); invoke(t260833, NM(2043), SITE(170339), nullptr, uint32_t(0)); }), TX(15766)}), TX(2831)}; call(G.note_5018, undefined, t260832, uint32_t(3)); });
}
} else {
(void)({ const Value t260834[] = {s2_105214, TX(15767)}; call(G.note_5018, undefined, t260834, uint32_t(2)); });
}
}
}
if (equal(get(q2_105216, NM(158), SITE(170340)), TX(1000))) {
{
if (truthy(({ const Value t260835 = yes_105215; !truthy(t260835) ? t260835 : get(s2_105214, NM(2021), SITE(170341)); }))) {
{
(void)({ const Value t260836[] = {s2_105214}; call(G.evening_5130, undefined, t260836, uint32_t(1)); });
(void)({ const Value t260838 = ({ const Value t260837[] = {add(get(s2_105214, NM(2035), SITE(170342)), Value(4.0)), Value(0.0), Value(95.0)}; call(G.clamp31_4937, undefined, t260837, uint32_t(3)); }); set(s2_105214, NM(2035), t260838, SITE(170343)); t260838; });
(void)({ const bool t260839 = true; set(m3_105218, NM(2108), Value(t260839), SITE(170344)); t260839; });
(void)({ const Value t260840[] = {s2_105214, TX(15768)}; call(G.note_5018, undefined, t260840, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t260841 = equal(get(q2_105216, NM(158), SITE(170345)), TX(4661)); !t260841 ? Value(t260841) : yes_105215; }))) {
{
Value c2_105232 = ({ const Value t260844 = ({ const Value t260842 = get(s2_105214, NM(1417), SITE(170346)); ({ const Value t260843[] = {Value(function(w18986, "", 1, {s2_105214}, 2))}; invoke(t260842, NM(370), SITE(170347), t260843, uint32_t(1)); }); }); truthy(t260844) ? t260844 : element(get(s2_105214, NM(1417), SITE(170348)), 0.0); });
(void)f5281(s2_105214, Value(400.0), TX(2820));
(void)({ Value t260846 = get(c2_105232, NM(1745), SITE(170351)); ({ const double t260845 = Jmax(5.0, (num(get(get(c2_105232, NM(1745), SITE(170349)), NM(12), SITE(170350))) - 25.0)); set(t260846, NM(12), Value(t260845), SITE(170352)); t260845; }); });
(void)({ const double t260847 = Jmax(8.0, (num(get(c2_105232, NM(1983), SITE(170353))) - 14.0)); set(c2_105232, NM(1983), Value(t260847), SITE(170354)); t260847; });
(void)({ const Value t260848[] = {s2_105214, TX(15769)}; call(G.note_5018, undefined, t260848, uint32_t(2)); });
}
}
if (truthy(({ const bool t260849 = equal(get(q2_105216, NM(158), SITE(170355)), TX(8599)); !t260849 ? Value(t260849) : yes_105215; }))) {
{
(void)({ const Value t260850[] = {s2_105214}; call(G.evening_5130, undefined, t260850, uint32_t(1)); });
for (Walk t260851(({ const Value t260852 = global(NM(50), SITE(170356)); ({ const Value t260853[] = {G.RIVALS_5005}; invoke(t260852, NM(458), SITE(170357), t260853, uint32_t(1)); }); })); t260851.next();) { Value id_105234 = t260851.now();
{
Value p_105235 = element(G.RIVALS_5005, id_105234);
(void)({ Value t260858 = element(get(s2_105214, NM(2014), SITE(170361)), id_105234); ({ const Value t260857 = ({ const Value t260854[] = {Value(({ Value t260856 = element(get(({ Value t260855 = G.T4_4957; element(t260855, get(p_105235, NM(135), SITE(170358))); }), NM(1922), SITE(170359)), 0.0); (num(t260856) * num(get(p_105235, NM(879), SITE(170360)))); }))}; call(G.r2_4938, undefined, t260854, uint32_t(1)); }); set(t260858, NM(1154), t260857, SITE(170362)); t260857; }); });
}
}
(void)({ const Value t260859[] = {s2_105214, TX(15770)}; call(G.note_5018, undefined, t260859, uint32_t(2)); });
}
}
if (equal(get(q2_105216, NM(158), SITE(170363)), TX(15771))) {
{
if (truthy(yes_105215)) {
{
(void)({ const Value t260860[] = {s2_105214}; call(G.evening_5130, undefined, t260860, uint32_t(1)); });
(void)({ const bool t260861 = true; set(m3_105218, NM(2108), Value(t260861), SITE(170364)); t260861; });
(void)({ const double t260862 = Jmax(0.0, (num(get(m3_105218, NM(2105), SITE(170365))) - 1.0)); set(m3_105218, NM(2105), Value(t260862), SITE(170366)); t260862; });
(void)({ const Value t260863[] = {s2_105214, glue({TX(15772), get(r_105217, NM(140), SITE(170367)), TX(2807), ({ const Value t260864[] = {({ const Value t260865[] = {r_105217}; call(G.he_5013, undefined, t260865, uint32_t(1)); })}; call(G.cap3_5015, undefined, t260864, uint32_t(1)); }), TX(15773)})}; call(G.note_5018, undefined, t260863, uint32_t(2)); });
}
} else {
{
({ const Value t260866 = m3_105218; const Value t260868 = get(t260866, NM(2105), SITE(170368)); const double t260869 = (num(t260868) + 1.0); set(t260866, NM(2105), Value(t260869), SITE(170369)); t260869; });
(void)({ const Value t260870[] = {s2_105214, glue({get(r_105217, NM(140), SITE(170370)), TX(15774)})}; call(G.note_5018, undefined, t260870, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t260871 = equal(get(q2_105216, NM(158), SITE(170371)), TX(2432)); !t260871 ? Value(t260871) : yes_105215; }))) {
{
(void)({ const Value t260872[] = {s2_105214}; call(G.evening_5130, undefined, t260872, uint32_t(1)); });
(void)({ const Value t260873[] = {s2_105214, Value(2.5)}; call(G.known2_5022, undefined, t260873, uint32_t(2)); });
(void)({ const Value t260874[] = {s2_105214, ({ const Value t260875[] = {s2_105214, TX(2432), listed({TX(15775), TX(15776)})}; call(G.say3_4950, undefined, t260875, uint32_t(3)); })}; call(G.note_5018, undefined, t260874, uint32_t(2)); });
}
}
if (truthy(({ const bool t260876 = equal(get(q2_105216, NM(158), SITE(170372)), TX(5661)); !t260876 ? Value(t260876) : yes_105215; }))) {
{
Value c2_105236 = ({ const Value t260877 = get(s2_105214, NM(1417), SITE(170373)); ({ const Value t260878[] = {Value(function(w18987, "", 1, {s2_105214}, 2))}; invoke(t260877, NM(370), SITE(170374), t260878, uint32_t(1)); }); });
if (truthy(({ const Value t260879[] = {s2_105214, Value(0.25)}; call(G.hit_4948, undefined, t260879, uint32_t(2)); }))) {
{
(void)({ const double t260880 = Jmax(6.0, (num(get(c2_105236, NM(1901), SITE(170375))) - 9.0)); set(c2_105236, NM(1901), Value(t260880), SITE(170376)); t260880; });
(void)({ const Value t260881[] = {s2_105214, TX(15777), TX(2799)}; call(G.note_5018, undefined, t260881, uint32_t(3)); });
}
} else {
{
(void)({ const double t260882 = 0.8; set(c2_105236, NM(1984), Value(t260882), SITE(170377)); t260882; });
(void)({ const Value t260883[] = {s2_105214, TX(15778)}; call(G.note_5018, undefined, t260883, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_105216, NM(158), SITE(170378)), TX(554))) {
{
if (truthy(yes_105215)) {
{
(void)({ const Value t260884[] = {s2_105214, Value(60.0)}; call(G.cash_5131, undefined, t260884, uint32_t(2)); });
(void)f5281(s2_105214, Value((-60.0)), TX(2820));
(void)({ Value t260887 = get(s2_105214, NM(1990), SITE(170379)); ({ const Value t260886 = ({ const Value t260885[] = {s2_105214}; call(G.stamp2_5055, undefined, t260885, uint32_t(1)); }); set(t260887, NM(2140), t260886, SITE(170380)); t260886; }); });
(void)({ const Value t260888[] = {s2_105214, TX(15779), TX(2831)}; call(G.note_5018, undefined, t260888, uint32_t(3)); });
}
} else {
{
(void)({ const double t260889 = 0.0; set(get(s2_105214, NM(1990), SITE(170381)), NM(2140), Value(t260889), SITE(170382)); t260889; });
(void)({ const Value t260890[] = {s2_105214, TX(15780)}; call(G.note_5018, undefined, t260890, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t260891 = equal(get(q2_105216, NM(158), SITE(170383)), TX(1002)); !t260891 ? Value(t260891) : yes_105215; }))) {
{
(void)({ const Value t260892[] = {s2_105214}; call(G.evening_5130, undefined, t260892, uint32_t(1)); });
(void)f5281(s2_105214, Value(170.0), TX(2820));
Value c2_105238 = ({ const Value t260893 = get(s2_105214, NM(1417), SITE(170384)); ({ const Value t260894[] = {Value(function(w18988, "", 1, {s2_105214}, 2))}; invoke(t260893, NM(370), SITE(170385), t260894, uint32_t(1)); }); });
(void)({ Value t260896 = get(c2_105238, NM(1745), SITE(170388)); ({ const double t260895 = Jmax(5.0, (num(get(get(c2_105238, NM(1745), SITE(170386)), NM(12), SITE(170387))) - 6.0)); set(t260896, NM(12), Value(t260895), SITE(170389)); t260895; }); });
if (truthy(get(c2_105238, NM(1996), SITE(170390)))) {
(void)({ const Value t260897 = c2_105238; const Value t260899 = get(t260897, NM(1996), SITE(170391)); const Value t260900 = add(t260899, Value(600.0)); set(t260897, NM(1996), t260900, SITE(170392)); t260900; });
}
(void)({ const bool t260901 = true; set(m3_105218, NM(2108), Value(t260901), SITE(170393)); t260901; });
(void)({ const Value t260902[] = {s2_105214, TX(15781)}; call(G.note_5018, undefined, t260902, uint32_t(2)); });
}
}
if (equal(get(q2_105216, NM(158), SITE(170394)), TX(693))) {
{
if (truthy(yes_105215)) {
{
(void)({ const Value t260903[] = {s2_105214, Value(90.0)}; call(G.cash_5131, undefined, t260903, uint32_t(2)); });
(void)f5281(s2_105214, Value((-90.0)), TX(2820));
(void)({ const double t260904 = 1.0; set(get(s2_105214, NM(1990), SITE(170395)), NM(1005), Value(t260904), SITE(170396)); t260904; });
(void)({ const Value t260905[] = {s2_105214, TX(15782)}; call(G.note_5018, undefined, t260905, uint32_t(2)); });
}
} else {
if (truthy(({ const Value t260906[] = {s2_105214, Value(0.3)}; call(G.hit_4948, undefined, t260906, uint32_t(2)); }))) {
{
double v_105240 = Jmin(260.0, Jmax(0.0, num(get(s2_105214, NM(1950), SITE(170397)))));
(void)f5281(s2_105214, Value((-v_105240)), TX(2820));
(void)({ const Value t260907[] = {s2_105214, glue({TX(15783), ({ const Value t260908[] = {Value(v_105240)}; call(G.money_4941, undefined, t260908, uint32_t(1)); }), TX(15784)}), TX(2799)}; call(G.note_5018, undefined, t260907, uint32_t(3)); });
}
} else {
(void)({ const Value t260909[] = {s2_105214, TX(15785)}; call(G.note_5018, undefined, t260909, uint32_t(2)); });
}
}
}
}
if (equal(get(q2_105216, NM(158), SITE(170398)), TX(15786))) {
{
Value c2_105241 = ({ const Value t260910 = get(s2_105214, NM(1417), SITE(170399)); ({ const Value t260911[] = {Value(function(w18989, "", 1, {s2_105214}, 2))}; invoke(t260910, NM(370), SITE(170400), t260911, uint32_t(1)); }); });
if (truthy(({ const Value t260912 = yes_105215; !truthy(t260912) ? t260912 : c2_105241; }))) {
{
for (Walk t260913(get(c2_105241, NM(1976), SITE(170401))); t260913.next();) { Value x_105244 = t260913.now();
(void)({ const bool t260915 = ({ const bool t260914 = true; set(x_105244, NM(1960), Value(t260914), SITE(170402)); t260914; }); set(x_105244, NM(1940), Value(t260915), SITE(170403)); t260915; });
}
if (truthy(({ const Value t260916[] = {s2_105214, Value(0.16)}; call(G.hit_4948, undefined, t260916, uint32_t(2)); }))) {
{
(void)({ const double t260917 = Jmax(40.0, (num(get(c2_105241, NM(6), SITE(170404))) - 12.0)); set(c2_105241, NM(6), Value(t260917), SITE(170405)); t260917; });
(void)({ const Value t260918[] = {s2_105214, glue({TX(15787), ({ const Value t260919[] = {get(c2_105241, NM(135), SITE(170406))}; call(G.the_4962, undefined, t260919, uint32_t(1)); }), TX(15788)}), TX(2799)}; call(G.note_5018, undefined, t260918, uint32_t(3)); });
}
} else {
(void)({ const Value t260920[] = {s2_105214, glue({TX(15787), ({ const Value t260921[] = {get(c2_105241, NM(135), SITE(170407))}; call(G.the_4962, undefined, t260921, uint32_t(1)); }), TX(15789), ({ const Value t260922[] = {get(c2_105241, NM(135), SITE(170408)), TX(2461), TX(894)}; call(G.by2_4969, undefined, t260922, uint32_t(3)); }), TX(15790)})}; call(G.note_5018, undefined, t260920, uint32_t(2)); });
}
}
} else {
(void)({ const Value t260923[] = {s2_105214, glue({TX(15791), ({ const Value t260924[] = {({ Value t260926; t260926 = ({ const Value t260927 = c2_105241; if (t260927.none()) goto L260925; get(t260927, NM(135), SITE(170409)); }); L260925: t260926; }), TX(15792), TX(15793)}; call(G.by2_4969, undefined, t260924, uint32_t(3)); }), TX(15794)})}; call(G.note_5018, undefined, t260923, uint32_t(2)); });
}
}
}
if (truthy(({ const bool t260928 = equal(get(q2_105216, NM(158), SITE(170410)), TX(3085)); !t260928 ? Value(t260928) : yes_105215; }))) {
{
(void)({ const Value t260929 = get(s2_105214, NM(1998), SITE(170411)); ({ const Value t260930[] = {get(q2_105216, NM(251), SITE(170412))}; invoke(t260929, NM(2), SITE(170413), t260930, uint32_t(1)); }); });
(void)({ const Value t260931[] = {s2_105214, glue({TX(15795), get(r_105217, NM(140), SITE(170414)), TX(15796), ({ const Value t260932[] = {get(get(q2_105216, NM(251), SITE(170415)), NM(2130), SITE(170416))}; call(G.money_4941, undefined, t260932, uint32_t(1)); }), TX(15797)})}; call(G.note_5018, undefined, t260931, uint32_t(2)); });
}
}
if (truthy(({ const bool t260933 = equal(get(q2_105216, NM(158), SITE(170417)), TX(3087)); !t260933 ? Value(t260933) : yes_105215; }))) {
(void)({ const Value t260937 = ({ const Value t260935 = ({ Arr* t260934 = array(2); spread(t260934, get(s2_105214, NM(428), SITE(170418))); t260934->push(get(q2_105216, NM(371), SITE(170419))); Value{t260934}; }); ({ const Value t260936[] = {Value((-2.0))}; invoke(t260935, NM(226), SITE(170420), t260936, uint32_t(1)); }); }); set(s2_105214, NM(428), t260937, SITE(170421)); t260937; });
}
if (truthy(({ const bool t260938 = equal(get(q2_105216, NM(158), SITE(170422)), TX(3090)); !t260938 ? Value(t260938) : yes_105215; }))) {
{
(void)({ const Value t260939 = get(s2_105214, NM(1782), SITE(170423)); ({ const Value t260940[] = {get(q2_105216, NM(198), SITE(170424))}; invoke(t260939, NM(2), SITE(170425), t260940, uint32_t(1)); }); });
(void)({ const Value t260941[] = {s2_105214, glue({TX(15798), ({ const Value t260942[] = {get(get(get(q2_105216, NM(198), SITE(170426)), NM(957), SITE(170427)), NM(135), SITE(170428))}; call(G.a_4970, undefined, t260942, uint32_t(1)); }), TX(2807), ({ const Value t260943[] = {get(get(q2_105216, NM(198), SITE(170429)), NM(535), SITE(170430))}; call(G.money_4941, undefined, t260943, uint32_t(1)); }), TX(2846)})}; call(G.note_5018, undefined, t260941, uint32_t(2)); });
}
}
if (equal(get(q2_105216, NM(158), SITE(170431)), TX(3092))) {
(void)({ Value t260945 = get(s2_105214, NM(1990), SITE(170432)); ({ const double t260944 = 1.0; put(t260945, add(TX(358), get(s2_105214, NM(411), SITE(170433))), Value(t260944)); t260944; }); });
}
if (truthy(({ const bool t260946 = equal(get(q2_105216, NM(158), SITE(170434)), TX(3092)); !t260946 ? Value(t260946) : yes_105215; }))) {
{
(void)({ const Value t260947[] = {s2_105214, Value(1.0)}; call(G.known2_5022, undefined, t260947, uint32_t(2)); });
(void)({ const Value t260948[] = {s2_105214, TX(15799)}; call(G.note_5018, undefined, t260948, uint32_t(2)); });
}
}
if (truthy(({ const bool t260949 = equal(get(q2_105216, NM(158), SITE(170435)), TX(3086)); !t260949 ? Value(t260949) : yes_105215; }))) {
{
(void)({ const Value t260950[] = {s2_105214, Value(5.0)}; call(G.cash_5131, undefined, t260950, uint32_t(2)); });
(void)f5281(s2_105214, Value((-5.0)), TX(2820));
(void)({ const Value t260954 = ({ const Value t260951[] = {Value(({ Value t260953 = element(get(({ Value t260952 = G.T4_4957; element(t260952, get(r_105217, NM(135), SITE(170436))); }), NM(1922), SITE(170437)), 0.0); (num(t260953) * num(get(r_105217, NM(879), SITE(170438)))); }))}; call(G.r2_4938, undefined, t260951, uint32_t(1)); }); set(m3_105218, NM(1154), t260954, SITE(170439)); t260954; });
(void)({ const Value t260955[] = {s2_105214, glue({TX(15800), get(r_105217, NM(140), SITE(170440)), TX(15801), ({ const Value t260956[] = {get(m3_105218, NM(1154), SITE(170441))}; call(G.sec5_4943, undefined, t260956, uint32_t(1)); }), TX(15802), ({ const Value t260957[] = {r_105217}; call(G.he_5013, undefined, t260957, uint32_t(1)); }), TX(15803)})}; call(G.note_5018, undefined, t260955, uint32_t(2)); });
}
}
if (truthy(({ const bool t260958 = equal(get(q2_105216, NM(158), SITE(170442)), TX(3091)); !t260958 ? Value(t260958) : yes_105215; }))) {
{
(void)({ const Value t260960 = ({ const Value t260959[] = {add(get(s2_105214, NM(2035), SITE(170443)), Value(3.0)), Value(0.0), Value(95.0)}; call(G.clamp31_4937, undefined, t260959, uint32_t(3)); }); set(s2_105214, NM(2035), t260960, SITE(170444)); t260960; });
(void)({ const Value t260961[] = {s2_105214, Value(1.5)}; call(G.known2_5022, undefined, t260961, uint32_t(2)); });
(void)({ const Value t260962[] = {s2_105214, TX(15804)}; call(G.note_5018, undefined, t260962, uint32_t(2)); });
}
}
if (truthy(({ const bool t260963 = equal(get(q2_105216, NM(158), SITE(170445)), TX(2840)); !t260963 ? Value(t260963) : yes_105215; }))) {
{
(void)({ const Value t260964[] = {s2_105214, Value(400.0)}; call(G.cash_5131, undefined, t260964, uint32_t(2)); });
(void)f5281(s2_105214, Value((-400.0)), TX(2820));
(void)({ Value t260967 = get(s2_105214, NM(1990), SITE(170446)); ({ const Value t260966 = add(({ const Value t260965[] = {s2_105214}; call(G.stamp2_5055, undefined, t260965, uint32_t(1)); }), Value(4.0)); set(t260967, NM(2148), t260966, SITE(170447)); t260966; }); });
}
}
if (equal(get(q2_105216, NM(158), SITE(170448)), TX(4669))) {
{
if (truthy(yes_105215)) {
{
Value c2_105245 = ({ const Value t260972 = ({ const Value t260968 = get(s2_105214, NM(1417), SITE(170449)); ({ const Value t260969[] = {Value(function(w18991, "", 1, {s2_105214}, 2))}; invoke(t260968, NM(370), SITE(170450), t260969, uint32_t(1)); }); }); truthy(t260972) ? t260972 : ({ const Value t260970 = get(s2_105214, NM(1417), SITE(170451)); ({ const Value t260971[] = {Value(function(w18993, "", 1, {s2_105214}, 2))}; invoke(t260970, NM(370), SITE(170452), t260971, uint32_t(1)); }); }); });
if (truthy(({ const Value t260973 = c2_105245; !truthy(t260973) ? t260973 : get(s2_105214, NM(2021), SITE(170453)); }))) {
(void)({ const Value t260974 = G.A2_5132; ({ const Value t260975[] = {s2_105214, get(c2_105245, NM(49), SITE(170454))}; invoke(t260974, NM(116), SITE(170455), t260975, uint32_t(2)); }); });
}
(void)({ const double t260976 = Jmax(0.0, (num(get(m3_105218, NM(2105), SITE(170456))) - 1.0)); set(m3_105218, NM(2105), Value(t260976), SITE(170457)); t260976; });
}
}
}
}
return undefined;
}
// skyText 160259
Value w19033(const Call& c) { (void)c;     Value e_105338 = c[0]; 
return (equal(({ Value t261228; t261228 = ({ const Value t261229 = get(e_105338, NM(336), SITE(170698)); if (t261229.none()) goto L261227; get(t261229, NM(128), SITE(170699)); }); L261227: t261228; }), TX(3275)) ? TX(15864) : (equal(({ Value t261225; t261225 = ({ const Value t261226 = get(e_105338, NM(336), SITE(170696)); if (t261226.none()) goto L261224; get(t261226, NM(128), SITE(170697)); }); L261224: t261225; }), TX(3276)) ? TX(15865) : TX(2)));
}
// function 161445
Value w19147(const Call& c) { (void)c;     Value x_105587 = c[0]; Value y_105588 = c[1]; 
return Value(({ Value t262163 = element(y_105588, 1.0); (num(t262163) - num(element(x_105587, 1.0))); }));
}
// function 161534
Value w19219(const Call& c) { Globals& G = *now_; (void)c;     Value t_105712 = c[0]; 
return glue({get(({ Value t262757 = G.CLASSES_4988; element(t262757, get(t_105712, NM(154), SITE(172270))); }), NM(64), SITE(172271)), TX(16312), get(t_105712, NM(8), SITE(172272))});
}
// function 161650
Value w19260(const Call& c) { (void)c;   const Value v_105788 = c.fn->held_()[0];  Value l2_105790 = c[0]; 
return Value(equal(get(l2_105790, NM(49), SITE(172472)), v_105788));
}
// set8 161829
Value f19284(double k_105862, Value v_105863, Value host4_105859) { 
return ({ const Value t263237 = host4_105859; ({ const Value t263238[] = {TX(2777), made(SHAPE(1094), {Value(k_105862), v_105863})}; invoke(t263237, NM(2374), SITE(172840), t263238, uint32_t(2)); }); });
}
// dayOf4 162126
Value w19317(const Call& c) { Globals& G = *now_; (void)c;     Value h4_105937 = c[0]; 
return ({ const Value t263423[] = {Value(((std::sin(({ double t263424 = ((num(h4_105937) - 6.6) / 24.0); (t263424 * G.TAU29_1676); })) + 0.2) / 0.55))}; call(G.clamp8_1677, undefined, t263423, uint32_t(1)); });
}
// function 163833
Value w19518(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_106402 = c.fn->held_()[0]; const double deck4_106400 = num(c.fn->held_()[1]);  Value p3_106405 = c[0]; 
return ({ const Value t264622[] = {p3_106405, R4_106402, Value(deck4_106400), Value(0.0)}; call(G.posts2_5323, undefined, t264622, uint32_t(4)); });
}
// function 164023
Value w19557(const Call& c) { (void)c;     Value c2_106496 = c[0]; 
double u_106497 = (0.5 + (0.5 * std::sin((num(get(c2_106496, NM(147), SITE(174296))) * 0.23)))); Value q2_106498 = get(get(get(c2_106496, NM(663), SITE(174297)), NM(53), SITE(174298)), NM(2063), SITE(174299));
(void)({ const Value t264841 = get(c2_106496, NM(236), SITE(174300)); ({ const Value t264842[] = {({ const Value t264843 = c2_106496; ({ const Value t264844[] = {add(get(q2_106498, NM(7), SITE(174301)), Value(0.93))}; invoke(t264843, NM(108), SITE(174302), t264844, uint32_t(1)); }); }), Value(({ Value t264845 = get(get(c2_106496, NM(549), SITE(174303)), NM(113), SITE(174304)); (num(t264845) - (2.95 * num(get(get(c2_106496, NM(549), SITE(174305)), NM(158), SITE(174306))))); })), Value(function(w19558, "", 1, {Value(u_106497)}, 2))}; invoke(t264841, NM(53), SITE(174307), t264842, uint32_t(3)); }); });
return undefined;
}
// function 164179
Value w19583(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106595 = c.fn->held_()[0]; const Value x_106593 = c.fn->held_()[1]; const Value a2_106594 = c.fn->held_()[2];  Value p_106596 = c[0]; 
double y_106597 = (1.42 + (0.24 * std::sin((num(t_106595) * 7.0))));
(void)({ const Value t264998[] = {p_106596, listed({x_106593, Value((G.BEAM2_5296 - 0.24))}), listed({a2_106594, Value(y_106597)})}; call(G.chain_1711, undefined, t264998, uint32_t(3)); });
(void)({ const Value t264999[] = {p_106596, listed({a2_106594, Value(y_106597)}), listed({add(a2_106594, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_106595) * 7.0)))))})}; call(G.chain_1711, undefined, t264999, uint32_t(3)); });
return undefined;
}
// function 164285
Value w19603(const Call& c) { Globals& G = *now_; (void)c;   const double u_106634 = num(c.fn->held_()[0]);  Value p2_106636 = c[0]; 
(void)({ const Value t265135 = p2_106636; ({ const Value t265136[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_106634))}), listed({Value(0.02), Value((0.42 * u_106634))})}), TX(16556), Value(0.0)}; invoke(t265135, NM(236), SITE(174519), t265136, uint32_t(3)); }); });
(void)({ const Value t265137 = p2_106636; ({ const Value t265138[] = {Value(0.1), Value((0.12 * u_106634)), Value(function(w19604, "", 1, {Value(u_106634)}, 2))}; invoke(t265137, NM(447), SITE(174520), t265138, uint32_t(3)); }); });
(void)({ const Value t265139 = p2_106636; ({ const Value t265140[] = {glue({TX(16575), Value((0.3 * u_106634)), TX(16576), Value((0.44 * u_106634)), TX(3734), Value((0.42 * u_106634)), TX(16577), Value((0.2 * u_106634)), TX(16578)}), G.SHEET3_5301}; invoke(t265139, NM(232), SITE(174521), t265140, uint32_t(2)); }); });
return undefined;
}
// function 164429
Value w19678(const Call& c) { (void)c;   Box* s2_106699 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_106699->v = Value(Jmod((num(s2_106699->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// under11 165086
Value w19739(const Call& c) { (void)c;     Value p_106864 = c[0]; 
return ({ const Value t265801 = listed({listed({Value(0.5), TX(4111), TX(16654)}), listed({Value(0.72), TX(16655), TX(16656)}), listed({Value(0.94), TX(4215), TX(16657)})}); ({ const Value t265802[] = {Value(function(w19740, "", 2, {p_106864}, 2))}; invoke(t265801, NM(21), SITE(175039), t265802, uint32_t(1)); }); });
}
// function 165586
Value w19779(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106968 = c.fn->held_()[0];  Value p_106969 = c[0]; 
return ({ const Value t266122[] = {p_106969, get(c2_106968, NM(147), SITE(175228)), made(SHAPE(1049), {get(get(c2_106968, NM(77), SITE(175229)), NM(4034), SITE(175230))})}; call(G.cold2_5392, undefined, t266122, uint32_t(3)); });
}
// function 165599
Value w19784(const Call& c) { (void)c;     Value c2_106976 = c[0]; 
return ({ const Value t266144 = c2_106976; ({ const Value t266145[] = {TX(3825), Value(function(w19785, "", 1, {c2_106976}, 2))}; invoke(t266144, NM(2272), SITE(175259), t266145, uint32_t(2)); }); });
}
// function 166157
Value w19884(const Call& c) { Globals& G = *now_; (void)c;     Value p3_107215 = c[0]; 
(void)({ const Value t266913 = p3_107215; ({ const Value t266914[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t266913, NM(330), SITE(175767), t266914, uint32_t(3)); }); });
{ double n3_107216 = 0.0;
for (; (n3_107216 < 3.0); (n3_107216 = (n3_107216 + 1.0))) {
{
(void)({ const Value t266916 = p3_107215; ({ const Value t266917[] = {Value((-0.3)), Value((n3_107216 * 0.22)), Value(0.6), Value(0.21), TX(1761), G.INK14_5424, Value(0.08)}; invoke(t266916, NM(152), SITE(175768), t266917, uint32_t(7)); }); });
(void)({ const Value t266918 = p3_107215; ({ const Value t266919[] = {Value((-0.3)), Value(((n3_107216 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_107216) & i32(1.0))) ? TX(5503) : TX(4484)), Value(0.0)}; invoke(t266918, NM(152), SITE(175769), t266919, uint32_t(6)); }); });
(void)({ const Value t266920 = p3_107215; ({ const Value t266921[] = {Value((-0.13)), Value(((n3_107216 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_107216) & i32(1.0))) ? TX(4484) : TX(5503)), Value(0.0)}; invoke(t266920, NM(152), SITE(175770), t266921, uint32_t(6)); }); });
}
} }
(void)({ const Value t266922 = p3_107215; ({ const Value t266923[] = {TX(16798), Value(0.0), TX(1761), Value(0.05)}; invoke(t266922, NM(232), SITE(175771), t266923, uint32_t(4)); }); });
return undefined;
}
// function 166206
Value w19890(const Call& c) { (void)c;     Value c2_107231 = c[0]; 
double a2_107232 = (std::sin((num(get(c2_107231, NM(147), SITE(175790))) * 0.9)) * 0.05);
(void)({ const Value t266951 = get(c2_107231, NM(236), SITE(175791)); ({ const Value t266952[] = {({ const Value t266953 = c2_107231; ({ const Value t266954[] = {Value((num(get(get(c2_107231, NM(663), SITE(175792)), NM(154), SITE(175793))) - 0.1))}; invoke(t266953, NM(108), SITE(175794), t266954, uint32_t(1)); }); }), Value(({ Value t266955 = get(get(c2_107231, NM(549), SITE(175795)), NM(113), SITE(175796)); (num(t266955) - (2.6 * num(get(get(c2_107231, NM(549), SITE(175797)), NM(158), SITE(175798))))); })), Value(function(w19891, "", 1, {c2_107231, Value(a2_107232)}, 2))}; invoke(t266951, NM(53), SITE(175799), t266952, uint32_t(3)); }); });
return undefined;
}
// at 168047
Value w20059(const Call& c) { (void)c;   const Value w_107695 = c.fn->held_()[0]; const Value c2_107694 = c.fn->held_()[1];  Value t_107696 = c[0]; 
Value m3_107697 = ({ const Value t267890 = w_107695; ({ const Value t267891[] = {t_107696}; invoke(t267890, NM(53), SITE(176400), t267891, uint32_t(1)); }); });
if (less(t_107696, Value(7.0), 0)) {
(void)({ Value t267893 = get(m3_107697, NM(663), SITE(176401)); ({ const double t267892 = (0.55 + (0.2 * std::sin((num(t_107696) * 1.6)))); set(t267893, NM(634), Value(t267892), SITE(176402)); t267892; }); });
}
return made(SHAPE(2692), {m3_107697, made(SHAPE(2693), {Value(less(t_107696, Value(6.6), 1))}), (less(t_107696, Value(6.6), 0) ? listed({add(get(get(c2_107694, NM(663), SITE(176403)), NM(465), SITE(176404)), Value(0.2)), Value(1.75)}) : null)});
}
// function 168163
Value w20092(const Call& c) { (void)c;     Value c2_107799 = c[0]; 
return get(get(c2_107799, NM(441), SITE(176617)), NM(957), SITE(176618));
}
// function 168312
Value w20145(const Call& c) { (void)c;      
return Value(1.0);
}
// function 169022
Value w20226(const Call& c) { (void)c;      
return Value(0.22);
}
// function 169254
Value w20256(const Call& c) { (void)c;   const Value q2_108235 = c.fn->held_()[0]; const Value now4_108232 = c.fn->held_()[1];   
return Value(({ Value t269634 = element(q2_108235, 0.0); (num(t269634) - num(call(now4_108232, undefined, nullptr, uint32_t(0)))); }));
}
// leads 170088
Value w20424(const Call& c) { (void)c;     Value who4_108702 = c[0]; Value G17_108703 = c[1]; Value t_108704 = c[2]; Value dx_108705 = c[3]; 
return made(SHAPE(2748), {who4_108702, add(Value((num(get(get(G17_108703, NM(376), SITE(179335)), NM(7), SITE(179336))) - 0.25)), dx_108705), Value(1.0), TX(65), t_108704, Value(1.0), Value(1.0), Value((num(dx_108705) / 0.42)), made(SHAPE(644), {listed({Value(0.4), Value(((-0.12) + (equal(get(G17_108703, NM(56), SITE(179337)), TX(1279)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G17_108703, NM(56), SITE(179338)), TX(1279)) ? 0.0 : (-0.3))))}), Value((equal(get(G17_108703, NM(56), SITE(179339)), TX(1279)) ? 0.12 : 0.6))})});
}
// buy 170165
Value w20433(const Call& c) { Globals& G = *now_; (void)c;     Value d_108718 = c[0]; 
return made(SHAPE(2672), {TX(15464), listed({({ const Value t271027[] = {d_108718, Value(function(w20434, "", 1, {d_108718}, 2)), Value(16.2)}; call(G.scene2_5582, undefined, t271027, uint32_t(3)); })})});
}
// play 170383
Value w20464(const Call& c) { (void)c;   const Value d_108801 = c.fn->held_()[0];  Value c2_108803 = c[0]; 
return f6230(c2_108803, d_108801);
}
// topAt 170738
Value w20524(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108970 = c[0]; 
double i_108971 = 0.0;
while ((({ double t271651 = i_108971; (t271651 < (num(lengthOf(G.TOP10_5643, SITE(179791))) - 2.0)); }) && less(element(({ Value t271652 = G.TOP10_5643; element(t271652, (i_108971 + 1.0)); }), 0.0), a2_108970, 0))) {
(i_108971 = (i_108971 + 1.0));
}
const Value t271655 = listOf(listed({({ Value t271653 = G.TOP10_5643; element(t271653, i_108971); }), ({ Value t271654 = G.TOP10_5643; element(t271654, (i_108971 + 1.0)); })})); Value p_108972 = element(t271655, 0.0); Value q2_108973 = element(t271655, 1.0);
return ({ const Value t271656[] = {element(p_108972, 1.0), element(q2_108973, 1.0), ({ const Value t271657[] = {Value(({ double t271659 = (num(a2_108970) - num(element(p_108972, 0.0))); (t271659 / ({ Value t271658 = element(q2_108973, 0.0); (num(t271658) - num(element(p_108972, 0.0))); })); }))}; call(G.clamp48_5622, undefined, t271657, uint32_t(1)); })}; call(G.mix34_5623, undefined, t271656, uint32_t(3)); });
}
// inked 171349
Value w20602(const Call& c) { (void)c;     Value p_109332 = c[0]; Value L3_109333 = c[1]; Value u_109334 = c[2]; Value col_109335 = c[3]; Value w_109336 = c[4]; 
double all6_109337 = 0.0; Box* was_109338 = box(null);
Value len2_109339 = Value(array());
for (Walk t272566(L3_109333); t272566.next();) { Value q2_109342 = t272566.now();
{
double d_109343 = (truthy(({ const Value t272570 = q2_109342; !truthy(t272570) ? t272570 : was_109338->v; })) ? ({ double t272569 = ({ Value t272567 = element(q2_109342, 0.0); (num(t272567) - num(element(was_109338->v, 0.0))); }); Jhypot(t272569, ({ Value t272568 = element(q2_109342, 1.0); (num(t272568) - num(element(was_109338->v, 1.0))); })); }) : 0.0);
(void)({ const Value t272571 = len2_109339; ({ const Value t272572[] = {Value(d_109343)}; invoke(t272571, NM(2), SITE(180300), t272572, uint32_t(1)); }); });
(void)(all6_109337 = (all6_109337 + d_109343));
(void)(was_109338->v = ({ const Value t272573 = q2_109342; truthy(t272573) ? t272573 : null; }));
}
}
Box* left_109340 = box(Value((all6_109337 * num(u_109334)))); Box* tip2_109341 = box(element(L3_109333, 0.0));
(void)(was_109338->v = null);
(void)({ const Value t272574 = get(p_109332, NM(7), SITE(180301)); invoke(t272574, NM(174), SITE(180302), nullptr, uint32_t(0)); });
(void)({ const Value t272575 = L3_109333; ({ const Value t272576[] = {Value(function(w20603, "", 2, {Value(reinterpret_cast<uint64_t>(was_109338), 0), Value(reinterpret_cast<uint64_t>(left_109340), 0), p_109332, len2_109339, Value(reinterpret_cast<uint64_t>(tip2_109341), 0)}, 2))}; invoke(t272575, NM(21), SITE(180303), t272576, uint32_t(1)); }); });
(void)({ const Value t272577 = col_109335; set(get(p_109332, NM(7), SITE(180304)), NM(173), t272577, SITE(180305)); t272577; });
(void)({ Value t272579 = get(p_109332, NM(7), SITE(180307)); ({ const double t272578 = Jmax(num(w_109336), (0.8 / num(get(p_109332, NM(158), SITE(180306))))); set(t272579, NM(177), Value(t272578), SITE(180308)); t272578; }); });
(void)({ Value t272582 = get(p_109332, NM(7), SITE(180311)); ({ const Value t272581 = ({ const Value t272580 = TX(86); set(get(p_109332, NM(7), SITE(180309)), NM(172), t272580, SITE(180310)); t272580; }); set(t272582, NM(171), t272581, SITE(180312)); t272581; }); });
if (less(u_109334, Value(0.0), 1)) {
(void)({ const Value t272583 = get(p_109332, NM(7), SITE(180313)); invoke(t272583, NM(178), SITE(180314), nullptr, uint32_t(0)); });
}
return tip2_109341->v;
}
// function 172223
Value w20703(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_109815 = c.fn->held_()[0]; const double u_109810 = num(c.fn->held_()[1]); const Value vv_109816 = c.fn->held_()[2]; const Value r_109814 = c.fn->held_()[3]; Box* i_109809 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_109821 = c[0]; 
return ({ const Value t273921 = p_109821; ({ const Value t273922[] = {Value((num(uu_109815) * u_109810)), Value((num(vv_109816) * u_109810)), Value(function(w20704, "", 1, {self}, 2)), Value(({ double t273924 = (num(r_109814) * u_109810); (t273924 + (((num(({ const Value t273923[] = {Value(5.0), i_109809->v}; call(G.hash_228, undefined, t273923, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_109810 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_109810 * M_PI))) * num(({ const Value t273925[] = {Value(6.0), i_109809->v}; call(G.hash_228, undefined, t273925, uint32_t(2)); })))))}; invoke(t273921, NM(447), SITE(181504), t273922, uint32_t(6)); }); });
}
// function 172708
Value w20779(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_110067 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_110068 = c[0]; 
return ({ const Value t274589 = self; ({ const Value t274590[] = {p6_110068, i_110067->v}; invoke(t274589, NM(845), SITE(182008), t274590, uint32_t(2)); }); });
}
// function 172927
Value w20803(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_110140 = c.fn->held_()[0]; const Value b_110138 = c.fn->held_()[1];  Value p_110162 = c[0]; 
for (Walk t274819(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t274819.next();) { const Value t274820 = listOf(t274819.now()); Value a2_110163 = element(t274820, 0.0); Value W0_110164 = element(t274820, 1.0); Value H0_110165 = element(t274820, 2.0); Value r_110166 = element(t274820, 3.0);
{
Value m3_110167 = add(a2_110163, Value((num(W0_110164) / 2.0)));
(void)({ const Value t274821 = p_110162; ({ const Value t274822[] = {listed({listed({Value((num(a2_110163) - 0.3)), Value((num(H0_110165) - 0.08))}), listed({m3_110167, add(add(H0_110165, r_110166), Value(0.08))}), listed({add(add(a2_110163, W0_110164), Value(0.3)), Value((num(H0_110165) - 0.08))}), listed({add(add(a2_110163, W0_110164), Value(0.1)), Value((num(H0_110165) - 0.05))}), listed({m3_110167, Value((num(add(H0_110165, r_110166)) - 0.5))}), listed({Value((num(a2_110163) - 0.1)), Value((num(H0_110165) - 0.05))})}), W9_110140, Value(0.0)}; invoke(t274821, NM(236), SITE(182145), t274822, uint32_t(3)); }); });
(void)({ const Value t274823 = p_110162; ({ const Value t274824[] = {Value((num(add(a2_110163, Value((num(W0_110164) * 0.68)))) - 0.04)), Value((num(add(H0_110165, Value((num(r_110166) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W9_110140, Value(0.0), Value(0.05)}; invoke(t274823, NM(152), SITE(182146), t274824, uint32_t(7)); }); });
}
}
(void)({ const Value t274825 = get(p_110162, NM(7), SITE(182147)); invoke(t274825, NM(174), SITE(182148), nullptr, uint32_t(0)); });
(void)({ const Value t274826 = get(p_110162, NM(7), SITE(182149)); ({ const Value t274827[] = {element(b_110138, 0.0), Value((-4.0))}; invoke(t274826, NM(181), SITE(182150), t274827, uint32_t(2)); }); });
{ Value a2_110168 = element(b_110138, 0.0);
for (; ({ Value t274829 = a2_110168; less(t274829, element(b_110138, 1.0), 2); }); (void)(a2_110168 = add(a2_110168, Value(0.15)))) {
(void)({ const Value t274830 = get(p_110162, NM(7), SITE(182151)); ({ const Value t274831[] = {a2_110168, Value(({ double t274832 = (0.2 + (0.05 * std::sin((num(a2_110168) * 1.7)))); (t274832 + (0.03 * std::sin((num(a2_110168) * 4.1)))); }))}; invoke(t274830, NM(180), SITE(182152), t274831, uint32_t(2)); }); });
} }
(void)({ const Value t274833 = get(p_110162, NM(7), SITE(182153)); ({ const Value t274834[] = {element(b_110138, 1.0), Value((-4.0))}; invoke(t274833, NM(180), SITE(182154), t274834, uint32_t(2)); }); });
(void)({ const Value t274835 = get(p_110162, NM(7), SITE(182155)); invoke(t274835, NM(179), SITE(182156), nullptr, uint32_t(0)); });
(void)({ Value t274839 = get(p_110162, NM(7), SITE(182158)); ({ const Value t274838 = ({ const Value t274836 = p_110162; ({ const Value t274837[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17450)}), listed({Value(1.0), TX(17451)})}; invoke(t274836, NM(251), SITE(182157), t274837, uint32_t(6)); }); }); set(t274839, NM(25), t274838, SITE(182159)); t274838; }); });
(void)({ const Value t274840 = get(p_110162, NM(7), SITE(182160)); invoke(t274840, NM(176), SITE(182161), nullptr, uint32_t(0)); });
{ double i_110169 = 0.0;
for (; (i_110169 < 26.0); (i_110169 = (i_110169 + 1.0))) {
(void)({ const Value t274842 = p_110162; ({ const Value t274843[] = {({ const Value t274844[] = {element(b_110138, 0.0), element(b_110138, 1.0), ({ const Value t274845[] = {Value(41.0), Value(i_110169)}; call(G.hash_228, undefined, t274845, uint32_t(2)); })}; call(G.mix37_5730, undefined, t274844, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t274846[] = {Value(42.0), Value(i_110169)}; call(G.hash_228, undefined, t274846, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t274847[] = {Value(43.0), Value(i_110169)}; call(G.hash_228, undefined, t274847, uint32_t(2)); }))))), Value(0.025), TX(17452), Value(0.0)}; invoke(t274842, NM(231), SITE(182162), t274843, uint32_t(6)); }); });
} }
{ Value a2_110170 = element(b_110138, 0.0);
for (; ({ Value t274849 = a2_110170; less(t274849, element(b_110138, 1.0), 0); }); (void)(a2_110170 = add(a2_110170, Value(0.16)))) {
if (((std::fabs(num(add(a2_110170, Value(1.55)))) > 0.16) && (std::fabs((num(a2_110170) - 1.55)) > 0.12))) {
(void)({ const Value t274850 = p_110162; ({ const Value t274851[] = {a2_110170, Value(({ double t274853 = (1.14 + (0.06 * std::sin((num(a2_110170) * 3.0)))); (t274853 + (0.03 * num(({ const Value t274852[] = {Value(44.0), Value(Jround((num(a2_110170) * 9.0)))}; call(G.hash_228, undefined, t274852, uint32_t(2)); })))); })), Value(0.11), W9_110140, Value(0.0)}; invoke(t274850, NM(137), SITE(182163), t274851, uint32_t(5)); }); });
}
} }
{ double a2_110171 = std::ceil(num(element(b_110138, 0.0)));
for (; ({ double t274855 = a2_110171; less(Value(t274855), element(b_110138, 1.0), 0); }); (void)(a2_110171 = (a2_110171 + 1.5))) {
(void)({ const Value t274856 = p_110162; ({ const Value t274857[] = {Value((a2_110171 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W9_110140, Value(0.0), Value(0.04)}; invoke(t274856, NM(152), SITE(182164), t274857, uint32_t(7)); }); });
} }
for (Walk t274858(listed({Value(0.42), Value(0.92)})); t274858.next();) { Value y_110172 = t274858.now();
(void)({ const Value t274859 = p_110162; ({ const Value t274860[] = {listed({listed({element(b_110138, 0.0), y_110172}), listed({element(b_110138, 1.0), y_110172})}), W9_110140, Value(0.045)}; invoke(t274859, NM(198), SITE(182165), t274860, uint32_t(3)); }); });
}
(void)({ const Value t274861 = p_110162; ({ const Value t274862[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W9_110140, Value(0.0), Value(0.07)}; invoke(t274861, NM(152), SITE(182166), t274862, uint32_t(7)); }); });
(void)({ const Value t274863 = p_110162; ({ const Value t274864[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W9_110140, Value(0.0), Value(0.05)}; invoke(t274863, NM(152), SITE(182167), t274864, uint32_t(7)); }); });
(void)({ const Value t274865 = p_110162; ({ const Value t274866[] = {TX(17453), W9_110140, Value(0.0)}; invoke(t274865, NM(232), SITE(182168), t274866, uint32_t(3)); }); });
return undefined;
}
// function 173551
Value w20884(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110551 = c[0]; 
return ({ const Value t275725[] = {p3_110551, Value(0.0), Value(0.0), Value(function(w20885, "", 0, {}, 2))}; call(G.px2_5632, undefined, t275725, uint32_t(4)); });
}
// phood 173803
Value w20927(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110660 = c[0]; 
return made(SHAPE(2800), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5777, listed({listed({Value(0.3), TX(1199), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1199), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1187), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(752), Value((-13.0)), Value(0.6)})}), Value(function(w20928, "back", 3, {}, 2)), Value(function(w20929, "live", 2, {}, 2))});
}
// dog 173913
Value w20947(const Call& c) { (void)c;     Value q2_110705 = c[0]; 
return made(SHAPE(2811), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1063), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(509), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1200), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4457), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w20948, "live", 2, {q2_110705}, 2))});
}
// back 173989
Value w20959(const Call& c) { Globals& G = *now_; (void)c;     Value p_110738 = c[0]; Value w_110739 = c[1]; Value h4_110740 = c[2]; 
(void)({ const Value t276185[] = {p_110738, Value((-0.1)), add(w_110739, Value(0.2)), h4_110740, TX(17607)}; call(G.block6_5772, undefined, t276185, uint32_t(5)); });
(void)({ const Value t276186 = p_110738; ({ const Value t276187[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(17608), G.INK21_5750}; invoke(t276186, NM(152), SITE(182780), t276187, uint32_t(6)); }); });
(void)({ const Value t276188 = p_110738; ({ const Value t276189[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(17609), Value(0.0)}; invoke(t276188, NM(152), SITE(182781), t276189, uint32_t(6)); }); });
for (Walk t276190(listed({Value(0.86), Value(1.32)})); t276190.next();) { Value y_110741 = t276190.now();
{
(void)({ const Value t276191 = p_110738; ({ const Value t276192[] = {Value(0.2), y_110741, Value(2.9), Value(0.04), TX(17610)}; invoke(t276191, NM(152), SITE(182782), t276192, uint32_t(5)); }); });
for (Walk t276193(listed({Value(0.4), Value(2.8)})); t276193.next();) { Value a2_110742 = t276193.now();
(void)({ const Value t276194 = p_110738; ({ const Value t276195[] = {listed({listed({a2_110742, y_110741}), listed({add(a2_110742, Value(0.04)), y_110741}), listed({add(a2_110742, Value(0.04)), Value((num(y_110741) - 0.14))})}), TX(7104)}; invoke(t276194, NM(236), SITE(182783), t276195, uint32_t(2)); }); });
}
}
}
{ double i_110743 = 0.0;
for (; (i_110743 < 17.0); (i_110743 = (i_110743 + 1.0))) {
{
double r_110744 = ((i_110743 > 8.0) ? 1.0 : 0.0); double a2_110745 = (0.28 + ((i_110743 - (r_110744 * 9.0)) * (truthy(r_110744) ? 0.35 : 0.31))); double H6_110746 = (0.17 + (0.07 * num(({ const Value t276197[] = {Value(2.0), Value(i_110743)}; call(G.hash_228, undefined, t276197, uint32_t(2)); })))); double y_110747 = (truthy(r_110744) ? 1.36 : 0.9);
(void)({ const Value t276198 = p_110738; ({ const Value t276199[] = {Value(a2_110745), Value(y_110747), Value(0.19), Value(H6_110746), ({ const Value t276200 = p_110738; ({ const Value t276201[] = {Value(a2_110745), Value(0.0), Value((a2_110745 + 0.19)), Value(0.0), listed({Value(0.0), TX(5385)}), listed({Value(0.35), ({ Value t276203 = listed({TX(17479), TX(17611), TX(17612), TX(17613), TX(17614)}); element(t276203, double(i32((num(({ const Value t276202[] = {Value(i_110743), Value(6.0)}; call(G.hash_228, undefined, t276202, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(17615)})}; invoke(t276200, NM(251), SITE(182784), t276201, uint32_t(7)); }); }), G.INK21_5750, Value(0.012)}; invoke(t276198, NM(152), SITE(182785), t276199, uint32_t(7)); }); });
(void)({ const Value t276204 = p_110738; ({ const Value t276205[] = {Value((a2_110745 + 0.02)), Value((y_110747 + (H6_110746 * 0.32))), Value(0.15), Value((H6_110746 * 0.34)), TX(17616), Value(0.0)}; invoke(t276204, NM(152), SITE(182786), t276205, uint32_t(6)); }); });
(void)({ const Value t276206 = p_110738; ({ const Value t276207[] = {Value((a2_110745 - 0.005)), Value(((y_110747 + H6_110746) - 0.03)), Value(0.2), Value(0.035), TX(4205), G.INK21_5750, Value(0.008)}; invoke(t276206, NM(152), SITE(182787), t276207, uint32_t(7)); }); });
}
} }
(void)({ const Value t276208 = p_110738; ({ const Value t276209[] = {Value(3.45), Value(0.95), Value(function(w20960, "", 1, {}, 2))}; invoke(t276208, NM(447), SITE(182788), t276209, uint32_t(3)); }); });
(void)({ const Value t276210[] = {p_110738, w_110739, TX(17617), Value(0.08)}; call(G.tarmac2_5771, undefined, t276210, uint32_t(4)); });
(void)({ const Value t276211 = p_110738; ({ const Value t276212[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(7104), G.INK21_5750}; invoke(t276211, NM(152), SITE(182789), t276212, uint32_t(6)); }); });
(void)({ const Value t276213 = p_110738; ({ const Value t276214[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(17618), Value(0.0)}; invoke(t276213, NM(152), SITE(182790), t276214, uint32_t(6)); }); });
(void)({ const Value t276215 = p_110738; ({ const Value t276216[] = {Value(5.2), Value(0.98), Value(function(w20962, "", 1, {}, 2))}; invoke(t276215, NM(447), SITE(182791), t276216, uint32_t(3)); }); });
return undefined;
}
// function 175296
Value w21150(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111328 = c.fn->held_()[0];  Value p2_111338 = c[0]; 
(void)({ const Value t277735 = p2_111338; ({ const Value t277736[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.24), TX(4436), G.INK22_5805, Value(0.002), Value(0.0015)}; invoke(t277735, NM(152), SITE(183532), t277736, uint32_t(8)); }); });
(void)({ const Value t277737 = p2_111338; ({ const Value t277738[] = {Value(0.015), Value(0.04), Value(0.27), Value(0.185), ({ const Value t277739 = p2_111338; ({ const Value t277740[] = {Value(0.0), Value(0.04), Value(0.0), Value(0.225), listed({Value(0.0), TX(17810)}), listed({Value(0.4), TX(17863)}), listed({Value(1.0), TX(17864)})}; invoke(t277739, NM(251), SITE(183533), t277740, uint32_t(7)); }); }), Value(0.0)}; invoke(t277737, NM(152), SITE(183534), t277738, uint32_t(6)); }); });
(void)({ const Value t277741 = p2_111338; ({ const Value t277742[] = {Value(0.15), Value(0.055), Value(function(w21151, "", 1, {q2_111328}, 2))}; invoke(t277741, NM(447), SITE(183535), t277742, uint32_t(3)); }); });
(void)({ const Value t277743[] = {p2_111338, Value(0.15), Value(0.225), TX(17771)}; call(G.magnet_5850, undefined, t277743, uint32_t(4)); });
return undefined;
}
// over 175448
Value w21178(const Call& c) { (void)c;     Value p_111399 = c[0]; 
return ({ const Value t277959 = p_111399; ({ const Value t277960[] = {Value(4.25), Value(2.3), Value(1.0), listed({Value(255.0), Value(170.0), Value(60.0)}), Value(0.25)}; invoke(t277959, NM(329), SITE(183624), t277960, uint32_t(5)); }); });
}
// function 175939
Value w21261(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111595 = c[0]; 
(void)({ const Value t278618 = p2_111595; ({ const Value t278619[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t278618, NM(330), SITE(183896), t278619, uint32_t(4)); }); });
(void)({ const Value t278620 = p2_111595; ({ const Value t278621[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17958), G.INK22_5805, Value(0.03)}; invoke(t278620, NM(152), SITE(183897), t278621, uint32_t(7)); }); });
(void)({ const Value t278622 = p2_111595; ({ const Value t278623[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17761), G.INK22_5805, Value(0.02)}; invoke(t278622, NM(152), SITE(183898), t278623, uint32_t(7)); }); });
return undefined;
}
// function 176580
Value w21390(const Call& c) { Globals& G = *now_; (void)c;     Value p_111998 = c[0]; Value w_111999 = c[1]; Value h4_112000 = c[2]; 
(void)({ const Value t279587 = p_111998; ({ const Value t279588[] = {Value((-0.1)), Value((-0.1)), add(w_111999, Value(0.2)), add(h4_112000, Value(0.2)), ({ const Value t279589 = p_111998; ({ const Value t279590[] = {Value(0.0), Value(0.0), Value(0.0), h4_112000, listed({Value(0.0), TX(17561)}), listed({Value(1.0), TX(18178)})}; invoke(t279589, NM(251), SITE(184354), t279590, uint32_t(6)); }); }), Value(0.0)}; invoke(t279587, NM(152), SITE(184355), t279588, uint32_t(6)); }); });
{ double i_112002 = 0.0;
for (; (i_112002 < 90.0); (i_112002 = (i_112002 + 1.0))) {
(void)({ const Value t279592 = p_111998; ({ const Value t279593[] = {Value((num(({ const Value t279594[] = {Value(i_112002), Value(1.0)}; call(G.hash_228, undefined, t279594, uint32_t(2)); })) * num(w_111999))), Value((num(({ const Value t279595[] = {Value(i_112002), Value(2.0)}; call(G.hash_228, undefined, t279595, uint32_t(2)); })) * num(h4_112000))), Value(0.012), Value(0.006), (truthy(Jmod(i_112002, 2.0)) ? TX(18179) : TX(18180)), Value(0.0)}; invoke(t279592, NM(231), SITE(184356), t279593, uint32_t(6)); }); });
} }
double y_112001 = (num(h4_112000) / 2.0);
(void)({ const Value t279596 = p_111998; ({ const Value t279597[] = {Value(0.46), Value((y_112001 - 0.16)), Value(0.3), Value(0.05), TX(18181), Value(0.0)}; invoke(t279596, NM(231), SITE(184357), t279597, uint32_t(6)); }); });
(void)({ const Value t279598 = p_111998; ({ const Value t279599[] = {listed({listed({Value(0.2), Value((y_112001 - 0.16))}), listed({Value(0.72), Value((y_112001 - 0.17))}), listed({Value(0.69), Value((y_112001 + 0.15))}), listed({Value(0.24), Value((y_112001 + 0.16))})}), TX(18182), G.INK22_5805, Value(0.003)}; invoke(t279598, NM(236), SITE(184358), t279599, uint32_t(4)); }); });
(void)({ const Value t279600 = p_111998; ({ const Value t279601[] = {listed({listed({Value(0.2), Value((y_112001 - 0.16))}), listed({Value(0.72), Value((y_112001 - 0.17))}), listed({Value(0.715), Value((y_112001 - 0.12))}), listed({Value(0.207), Value((y_112001 - 0.11))})}), TX(18183), Value(0.0)}; invoke(t279600, NM(236), SITE(184359), t279601, uint32_t(3)); }); });
(void)({ const Value t279602 = p_111998; ({ const Value t279603[] = {listed({listed({Value(0.38), Value(y_112001)}), listed({Value(0.54), Value(y_112001)})}), TX(5385), Value(0.0035)}; invoke(t279602, NM(198), SITE(184360), t279603, uint32_t(3)); }); });
(void)({ const Value t279604 = p_111998; ({ const Value t279605[] = {listed({listed({Value(0.46), Value((y_112001 - 0.08))}), listed({Value(0.46), Value((y_112001 + 0.08))})}), TX(5385), Value(0.0035)}; invoke(t279604, NM(198), SITE(184361), t279605, uint32_t(3)); }); });
(void)({ const Value t279606 = p_111998; ({ const Value t279607[] = {TX(18184), Value(0.46), Value((y_112001 - 0.145)), Value(0.036), TX(3866)}; invoke(t279606, NM(147), SITE(184362), t279607, uint32_t(5)); }); });
return undefined;
}
// function 177055
Value w21483(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112272 = c.fn->held_()[0];  Value c2_112284 = c[0]; Value k_112285 = c[1]; 
const Value t280285 = listOf((truthy(lengthOf(get(o_112272, NM(1076), SITE(184744)), SITE(184745))) ? get(o_112272, NM(1076), SITE(184743)) : listed({Value(0.03), Value(1.6)}))); Value hx7_112286 = element(t280285, 0.0); Value hy2_112287 = element(t280285, 1.0); double X_112288 = ({ double t280287 = (num(hx7_112286) * num(k_112285)); (t280287 * num(({ const Value t280286 = get(o_112272, NM(139), SITE(184746)); truthy(t280286) ? t280286 : Value(1.0); }))); }); double Y_112289 = ((-num(hy2_112287)) * num(k_112285));
(void)({ const Value t280288 = TX(380); set(c2_112284, NM(25), t280288, SITE(184747)); t280288; });
(void)({ const Value t280289 = G.INK22_5805; set(c2_112284, NM(173), t280289, SITE(184748)); t280289; });
(void)({ const double t280290 = Jmax(1.0, (0.012 * num(k_112285))); set(c2_112284, NM(177), Value(t280290), SITE(184749)); t280290; });
(void)({ const Value t280291 = c2_112284; invoke(t280291, NM(174), SITE(184750), nullptr, uint32_t(0)); });
(void)({ const Value t280292 = c2_112284; ({ const Value t280293[] = {Value(X_112288), Value(Y_112289), Value((0.155 * num(k_112285))), Value(0.0), G.TAU87_5804}; invoke(t280292, NM(190), SITE(184751), t280293, uint32_t(5)); }); });
(void)({ const Value t280294 = c2_112284; invoke(t280294, NM(176), SITE(184752), nullptr, uint32_t(0)); });
(void)({ const Value t280295 = c2_112284; invoke(t280295, NM(178), SITE(184753), nullptr, uint32_t(0)); });
(void)({ const Value t280296 = TX(257); set(c2_112284, NM(25), t280296, SITE(184754)); t280296; });
(void)({ const Value t280297 = c2_112284; invoke(t280297, NM(174), SITE(184755), nullptr, uint32_t(0)); });
(void)({ const Value t280298 = c2_112284; ({ const Value t280299[] = {Value((X_112288 + ((equal(get(o_112272, NM(139), SITE(184756)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_112285)))), Value((Y_112289 - (0.05 * num(k_112285)))), Value((0.14 * num(k_112285))), Value((0.085 * num(k_112285))), Value((0.02 * num(k_112285)))}; invoke(t280298, NM(1532), SITE(184757), t280299, uint32_t(5)); }); });
(void)({ const Value t280300 = c2_112284; invoke(t280300, NM(176), SITE(184758), nullptr, uint32_t(0)); });
return undefined;
}
// row 177834
Value w21605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112521 = c[0]; 
double n3_112522 = (num(({ const Value t281436 = get(self, NM(74), SITE(186021)); ({ const Value t281437[] = {c2_112521}; invoke(t281436, NM(2), SITE(186022), t281437, uint32_t(1)); }); })) - 1.0); Value sure3_112523 = ({ const Value t281441 = get(c2_112521, NM(949), SITE(186023)); !truthy(t281441) ? t281441 : Value(({ Value t281440 = get(self, NM(316), SITE(186024)); equal(t281440, ({ const Value t281438 = global(NM(2653), SITE(186025)); ({ const Value t281439[] = {get(c2_112521, NM(949), SITE(186026))}; invoke(t281438, NM(2654), SITE(186027), t281439, uint32_t(1)); }); })); })); }); Value t_112524 = ({ const Value t281443 = listed({({ const Value t281442[] = {c2_112521}; call(G.sum4_5884, undefined, t281442, uint32_t(1)); }), (truthy(get(c2_112521, NM(2021), SITE(186030))) ? glue({get(c2_112521, NM(2021), SITE(186028)), TX(2993), (less(get(c2_112521, NM(2021), SITE(186029)), Value(1.0), 1) ? TX(535) : TX(2))}) : TX(2))}); ({ const Value t281444[] = {global(NM(519), SITE(186031))}; invoke(t281443, NM(52), SITE(186032), t281444, uint32_t(1)); }); });
if (!looseEqual(get(c2_112521, NM(815), SITE(186033)), null)) {
return glue({TX(18360), ({ const Value t281445 = self; ({ const Value t281446[] = {({ Obj* t281447 = object(2); copyInto(t281447, c2_112521); t281447->put(NM(815), null); Value{t281447}; })}; invoke(t281445, NM(1404), SITE(186034), t281446, uint32_t(1)); }); }), TX(18361), get(c2_112521, NM(815), SITE(186035)), TX(18362)});
}
return glue({TX(18363), (truthy(sure3_112523) ? TX(14677) : TX(2)), TX(18364), Value(n3_112522), TX(14044), (truthy(get(c2_112521, NM(879), SITE(186036))) ? TX(14045) : TX(2)), TX(18365), (truthy(sure3_112523) ? TX(18366) : ({ const Value t281448[] = {get(c2_112521, NM(2017), SITE(186037))}; call(G.h3_5881, undefined, t281448, uint32_t(1)); })), TX(17241), (truthy(element(t_112524, 0.0)) ? ({ const Value t281449[] = {element(t_112524, 0.0)}; call(G.h3_5881, undefined, t281449, uint32_t(1)); }) : TX(2)), (truthy(element(t_112524, 1.0)) ? glue({TX(4820), element(t_112524, 1.0), TX(18367)}) : TX(2)), (truthy(get(c2_112521, NM(522), SITE(186038))) ? TX(18368) : TX(2)), TX(17242), (truthy(({ const Value t281452 = get(c2_112521, NM(879), SITE(186041)); truthy(t281452) ? t281452 : get(c2_112521, NM(495), SITE(186042)); })) ? glue({TX(18292), ({ const Value t281450[] = {({ const Value t281451 = get(c2_112521, NM(879), SITE(186039)); truthy(t281451) ? t281451 : get(c2_112521, NM(495), SITE(186040)); })}; call(G.h3_5881, undefined, t281450, uint32_t(1)); }), TX(18279)}) : TX(2)), TX(4882)});
}
// function 178448
Value w21778(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112865 = c[0]; 
return ({ const Value t282589 = G.store4_4662; ({ const Value t282590[] = {TX(18606), h4_112865}; invoke(t282589, NM(194), SITE(187182), t282590, uint32_t(2)); }); });
}
// function 179765
Value w21933(const Call& c) { (void)c;      
return f6375();
}
// talks 179893
Value w21953(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t283637[] = {TX(18729), TX(18730), G.TALK_4771, get(get(G.S36_5921, NM(2343), SITE(188182)), NM(2343), SITE(188183))}; call(G.ask_6130, undefined, t283637, uint32_t(4)); }), (truthy(get(get(G.S36_5921, NM(2343), SITE(188190)), NM(2343), SITE(188191))) ? ({ Value t283640 = (truthy(lengthOf(get(G.pa_5903, NM(1007), SITE(188186)), SITE(188187))) ? ({ const Value t283638[] = {TX(18731), TX(18732), G.WHO_4773, get(get(G.S36_5921, NM(2343), SITE(188184)), NM(936), SITE(188185))}; call(G.ask_6130, undefined, t283638, uint32_t(4)); }) : TX(2)); add(t283640, ({ const Value t283639[] = {TX(18733), TX(18734), G.WILD4_4772, get(get(G.S36_5921, NM(2343), SITE(188188)), NM(1071), SITE(188189))}; call(G.ask_6130, undefined, t283639, uint32_t(4)); })); }) : TX(2)), ({ const Value t283641[] = {TX(18735), TX(18736), listed({TX(18737), TX(18738), TX(18739), TX(18740)}), get(get(G.S36_5921, NM(2343), SITE(188192)), NM(1738), SITE(188193))}; call(G.ask_6130, undefined, t283641, uint32_t(4)); })});
}
// function 179961
Value w21998(const Call& c) { Globals& G = *now_; (void)c;     Value p_113125 = c[0]; Value i_113126 = c[1]; 
return ({ const Value t283968[] = {p_113125, i_113126, TX(9)}; call(G.padPart_6140, undefined, t283968, uint32_t(3)); });
}
// function 180307
Value w22063(const Call& c) { Globals& G = *now_; (void)c;      
Value b_113200 = ({ const Value t284386 = G.shEl_6121; ({ const Value t284387[] = {TX(19104)}; invoke(t284386, NM(2425), SITE(188867), t284387, uint32_t(1)); }); });
if (truthy(({ const Value t284389 = b_113200; !truthy(t284389) ? t284389 : ({ Value t284388 = G.isStd_6160; element(t284388, G.sheet9_6118); }); }))) {
(void)({ const Value t284392 = ({ const Value t284390 = G.isStd_6160; const Value t284391 = element(t284390, G.sheet9_6118); call(t284391, t284390, nullptr, uint32_t(0)); }); set(b_113200, NM(2445), t284392, SITE(188868)); t284392; });
}
return undefined;
}
// set 180411
Value w22067(const Call& c) { Globals& G = *now_; (void)c;     Value k_113203 = c[0]; Value v_113204 = c[1]; 
return ({ const Value t284400 = ({ const Value t284397 = get(G.S36_5921, NM(1834), SITE(188886)); !truthy(t284397) ? t284397 : Value(((equal(k_113203, TX(14325)) || equal(k_113203, TX(14326))) || equal(k_113203, TX(14331)))); }); truthy(t284400) ? t284400 : ({ const Value t284398 = G.store4_4662; ({ const Value t284399[] = {k_113203, v_113204}; invoke(t284398, NM(194), SITE(188887), t284399, uint32_t(2)); }); }); });
}
// spec 180411
Value w22069(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5921, NM(957), SITE(188889));
}
// lower 180893
Value w22179(const Call& c) { Globals& G = *now_; (void)c;     Value t_113280 = c[0]; Value am_113281 = c[1]; 
Value r_113282 = (truthy(get(G.S36_5921, NM(1799), SITE(189150))) ? TX(19139) : TX(19140));
return (truthy(am_113281) ? (less(get(t_113280, NM(35), SITE(189151)), Value(0.0), 1) ? TX(19141) : r_113282) : (truthy(({ const Value t284729 = call(G.pro_5996, undefined, nullptr, uint32_t(0)); !truthy(t284729) ? t284729 : Value(less(get(t_113280, NM(35), SITE(189154)), Value(0.0), 0)); })) ? TX(4888) : (truthy(({ const Value t284728 = G.downFoot_6075; !truthy(t284728) ? t284728 : Value(G.byDown_6001); })) ? TX(19142) : (truthy(({ const bool t284727 = equal(get(t_113280, NM(35), SITE(189153)), Value(1.0)); t284727 ? Value(t284727) : ({ const Value t284726[] = {t_113280}; call(G.noBack_6072, undefined, t284726, uint32_t(1)); }); })) ? TX(19141) : (less(get(t_113280, NM(35), SITE(189152)), Value(1.0), 0) ? r_113282 : TX(19041))))));
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)f192, "germanyview.js:10 timber"}, {(const void*)w192, "germanyview.js:10 timber"},
{(const void*)w199, "germanyview.js:107 function"},
{(const void*)f220, "germanydom.js:13 tower"},
{(const void*)f282, "germanyland.js:84 sun"},
{(const void*)f469, "roadlean.js:36 trip"},
{(const void*)f503, "roadcars.js:118 paintwork"},
{(const void*)f539, "massif.js:22 all6"},
{(const void*)w630, "figure.js:212 flowers"},
{(const void*)w640, "figure.js:212 knife"},
{(const void*)w736, "wildkin.js:21 eye"},
{(const void*)f748, "wildkin.js:96 legs"},
{(const void*)w799, "stationroom.js:79 function"},
{(const void*)f894, "restplace.js:37 r"}, {(const void*)w894, "restplace.js:37 r"},
{(const void*)w912, "restplace.js:48 function"},
{(const void*)w1053, "stationlocal.js:123 function"},
{(const void*)g1142, "stationwild.js:12 function"}, {(const void*)w1142, "stationwild.js:12 function"},
{(const void*)w1227, "stationwild.js:53 function"},
{(const void*)g1292, "stationrest.js:45 each"}, {(const void*)w1292, "stationrest.js:45 each"},
{(const void*)w1313, "stationrest.js:54 function"},
{(const void*)g1315, "stationrest.js:55 function"}, {(const void*)w1315, "stationrest.js:55 function"},
{(const void*)w1388, "stationmoonrest.js:32 function"},
{(const void*)g1431, "stationplays.js:48 rider2"}, {(const void*)w1431, "stationplays.js:48 rider2"},
{(const void*)w1492, "stationmoon.js:33 function"},
{(const void*)f1547, "africabeasts.js:97 neck"},
{(const void*)w1590, "bodylight.js:19 function"},
{(const void*)w1596, "bodylight.js:34 function"},
{(const void*)f1605, "carvents.js:45 ink"},
{(const void*)w1608, "carpipes.js:23 function"},
{(const void*)f1627, "carart.js:1192 curve8"},
{(const void*)f1794, "clouds.js:255 valley2"},
{(const void*)w1918, "roadpaint.js:48 function"},
{(const void*)f1928, "roadpaint.js:60 holes2"},
{(const void*)f2050, "roadview.js:274 edge6"},
{(const void*)f2053, "roadview.js:353 show4"},
{(const void*)w2077, "roadview.js:387 function"},
{(const void*)f2099, "roadview.js:415 to"},
{(const void*)w2214, "roadview.js:612 function"},
{(const void*)f2305, "roadview.js:810 side7"},
{(const void*)w2320, "roadview.js:192 function"},
{(const void*)f2337, "roadview.js:205 airy2"}, {(const void*)w2337, "roadview.js:205 airy2"},
{(const void*)w2455, "roadview.js:882 function"},
{(const void*)f2495, "tow.js:8 joint2"},
{(const void*)f2643, "nevadaland.js:181 r"}, {(const void*)w2643, "nevadaland.js:181 r"},
{(const void*)f2718, "africalittles.js:20 tint4"}, {(const void*)w2718, "africalittles.js:20 tint4"},
{(const void*)f2720, "africalittles.js:102 eyes"},
{(const void*)w2810, "asiaview.js:91 function"},
{(const void*)w3023, "floridaview.js:305 function"},
{(const void*)w3074, "floridaplaces.js:104 function"},
{(const void*)w3236, "mooncity.js:128 function"},
{(const void*)w3239, "mooncity.js:129 function"},
{(const void*)f3256, "mooncity.js:147 litAt"},
{(const void*)w3464, "dreamview.js:131 function"},
{(const void*)w3534, "japantokyo.js:58 function"},
{(const void*)w3548, "japantokyo.js:85 function"},
{(const void*)w3569, "japantokyo.js:135 function"},
{(const void*)w3581, "japantokyo.js:142 function"},
{(const void*)w3593, "japantokyo.js:164 function"},
{(const void*)f3699, "japansights.js:71 levelcrossing"}, {(const void*)w3699, "japansights.js:71 levelcrossing"},
{(const void*)f3805, "gorge.js:21 rims"},
{(const void*)f3882, "earth.js:40 soft9"},
{(const void*)w3917, "earth.js:75 function"},
{(const void*)f3957, "earth.js:107 grass3"},
{(const void*)w3982, "roofs.js:121 function"},
{(const void*)f3989, "roofs.js:139 run9"},
{(const void*)w3991, "steam.js:7 function"},
{(const void*)w4039, "borewall.js:9 function"},
{(const void*)w4125, "sites.js:340 function"},
{(const void*)w4214, "form3.js:21 function"},
{(const void*)w4223, "form3.js:39 function"},
{(const void*)w4239, "form3.js:82 function"},
{(const void*)w4307, "form3.js:127 function"},
{(const void*)f4314, "form3.js:131 edge5"},
{(const void*)f4344, "form3.js:192 e"},
{(const void*)f4429, "storypeople.js:29 w"},
{(const void*)f4443, "cast.js:52 box10"},
{(const void*)w4455, "meet.js:10 wires"},
{(const void*)w4501, "meet.js:99 paint"},
{(const void*)f4579, "wetland.js:9 wetland"},
{(const void*)f4687, "solid.js:37 X"},
{(const void*)f4944, "moonview.js:37 moonPools"},
{(const void*)f5056, "garage.js:5 wide4"},
{(const void*)w5136, "builder.js:105 function"},
{(const void*)w5138, "builder.js:111 function"},
{(const void*)w5141, "builder.js:113 function"},
{(const void*)w5316, "career.js:363 prace"},
{(const void*)w5318, "career.js:363 pjob"},
{(const void*)w5347, "career.js:424 function"},
{(const void*)w5440, "career.js:837 function"},
{(const void*)w5521, "shopcal.js:9 function"},
{(const void*)w5566, "shoprudy.js:36 function"},
{(const void*)w5567, "shoprudy.js:36 function"},
{(const void*)f5597, "shoprudy.js:56 planks"}, {(const void*)w5597, "shoprudy.js:56 planks"},
{(const void*)w5735, "shopollie.js:171 at"},
{(const void*)w5809, "shophome.js:58 function"},
{(const void*)w5824, "shophome.js:64 function"},
{(const void*)w5832, "shophome.js:68 function"},
{(const void*)f5840, "shophome.js:106 idle3"}, {(const void*)w5840, "shophome.js:106 idle3"},
{(const void*)w5851, "shophome.js:116 function"},
{(const void*)w5857, "shopshed.js:17 function"},
{(const void*)w5886, "shopshed.js:138 function"},
{(const void*)w6045, "shoppaint.js:35 function"},
{(const void*)w6046, "shoppaint.js:35 function"},
{(const void*)f6081, "shopacts.js:44 service"}, {(const void*)w6081, "shopacts.js:44 service"},
{(const void*)w6186, "shopdeal.js:26 function"},
{(const void*)w6259, "shopbig.js:54 function"},
{(const void*)w6268, "shopbig.js:72 function"},
{(const void*)f6375, "main.js:472 fuelOff"},
{(const void*)w6437, "tune.js:2 at"},
{(const void*)w6490, "draw.js:163 stoop"},
{(const void*)f6578, "dials2.js:20 speedo"},
{(const void*)w6596, "dials2.js:63 function"},
{(const void*)w6612, "dials2.js:105 back"},
{(const void*)w6694, "dials2.js:329 function"},
{(const void*)w6819, "dials.js:128 bright"},
{(const void*)w6956, "dials.js:401 function"},
{(const void*)w7097, "clocks.js:68 on"},
{(const void*)w7178, "clocks.js:285 function"},
{(const void*)w7292, "motion.js:20 speedSet"},
{(const void*)w7339, "peoples.js:19 mm"},
{(const void*)w7368, "built.js:32 clear"},
{(const void*)w7401, "many.js:4 words"},
{(const void*)w7435, "form.js:40 arc"},
{(const void*)w7461, "water.js:51 make"},
{(const void*)w7501, "germanyview.js:62 blackfarm"},
{(const void*)w7529, "germanyview.js:93 function"},
{(const void*)w7531, "germanyview.js:100 function"},
{(const void*)w7536, "germanyview.js:128 strandkorb"},
{(const void*)w7685, "germanystation.js:15 glow"},
{(const void*)w7831, "alpsview.js:154 villagers"},
{(const void*)w7851, "window.js:6 function"},
{(const void*)w7878, "germanysights.js:69 altfarm"},
{(const void*)w8177, "roadfine.js:44 function"},
{(const void*)w8255, "roadfast.js:14 taken"},
{(const void*)w8262, "roadfast.js:27 send"},
{(const void*)w8320, "roadclose.js:55 function"},
{(const void*)w8346, "roadsolid.js:35 fresh"},
{(const void*)w8409, "roadhand.js:40 strip"},
{(const void*)w8493, "traffic.js:89 near13"},
{(const void*)w8794, "moonsuit.js:16 DRESS"},
{(const void*)w8860, "stationkinds.js:90 function"},
{(const void*)f8914, "roadstop.js:130 room8"},
{(const void*)w8937, "roadstop.js:181 rear"},
{(const void*)w8991, "stationlocal.js:40 function"},
{(const void*)g9024, "stationplays.js:77 function"}, {(const void*)w9024, "stationplays.js:77 function"},
{(const void*)w9237, "stationlife.js:178 function"},
{(const void*)w9379, "roadsky.js:77 jet"},
{(const void*)w9415, "roadherd.js:63 function"},
{(const void*)w9454, "paint.js:81 function"},
{(const void*)w9519, "carart.js:1322 function"},
{(const void*)w9557, "shopwrecks.js:1 blown"},
{(const void*)w9638, "roadage.js:49 constructor"},
{(const void*)w9675, "roadage.js:86 make"},
{(const void*)f9688, "roadage.js:100 on13"}, {(const void*)w9688, "roadage.js:100 on13"},
{(const void*)w9700, "roadage.js:119 function"},
{(const void*)w9751, "cloudpaint.js:77 bank2"},
{(const void*)w9776, "cloudpaint.js:155 function"},
{(const void*)w9777, "cloudpaint.js:157 fog"},
{(const void*)w9781, "cloudpaint.js:165 ac"},
{(const void*)w9886, "wild.js:17 when"},
{(const void*)w9920, "wild.js:80 draw"},
{(const void*)f9924, "wild.js:83 put7"},
{(const void*)w9948, "wild.js:134 shelter"},
{(const void*)w9995, "weatherview.js:83 function"},
{(const void*)w9999, "weatherview.js:83 function"},
{(const void*)w10116, "shopthings.js:127 function"},
{(const void*)w10237, "light.js:16 s8"},
{(const void*)w10571, "alpslittles.js:23 boccia"},
{(const void*)w10664, "nevadaview.js:27 low3"},
{(const void*)w10821, "nevadaland.js:20 reservoir"},
{(const void*)w10863, "nevadaland.js:143 function"},
{(const void*)w10992, "nevadasights.js:73 stripmall"},
{(const void*)w11116, "nevadalittles.js:52 cottontail"},
{(const void*)w11129, "nevadalittles.js:70 condor"},
{(const void*)w11195, "nevadalittles.js:146 drillrig"},
{(const void*)f11247, "nevadacity.js:36 show4"},
{(const void*)w11447, "africalittles.js:59 walkers"},
{(const void*)w11448, "africalittles.js:60 bikeman"},
{(const void*)w11481, "africalittles.js:88 safaristop"},
{(const void*)w11647, "africamarket.js:23 function"},
{(const void*)w11694, "asiaview.js:9 near6"},
{(const void*)w11703, "asiaview.js:14 curve"},
{(const void*)w11780, "asiaview.js:223 function"},
{(const void*)w11902, "asiaplaces.js:142 fronts8"},
{(const void*)w11979, "asiaplaces.js:239 tapper"},
{(const void*)w12069, "africaplaces.js:172 function"},
{(const void*)w12110, "africaplaces.js:225 griot"},
{(const void*)f12231, "asiabazaar.js:52 r"},
{(const void*)w12323, "floridaview.js:17 tint"},
{(const void*)w12413, "floridaview.js:209 speedway"},
{(const void*)w12420, "floridaview.js:214 function"},
{(const void*)w12554, "floridaplaces.js:158 function"},
{(const void*)w12671, "floridaplaces.js:278 function"},
{(const void*)w12688, "floridaplaces.js:300 S10"},
{(const void*)w12690, "floridacity.js:7 kindOf5"},
{(const void*)w12754, "florida.js:65 function"},
{(const void*)w12807, "moonplace.js:11 function"},
{(const void*)w12842, "moonstamp.js:21 round"},
{(const void*)w12907, "moontown.js:46 garden"},
{(const void*)w12914, "moontown.js:52 hives"},
{(const void*)w12969, "moontown.js:115 icecream"},
{(const void*)w12972, "moontown.js:134 landmark"},
{(const void*)w12984, "mooncity.js:10 tramsAt"},
{(const void*)w13016, "mooncity.js:92 lookOf5"},
{(const void*)w13024, "mooncity.js:127 PX"},
{(const void*)w13091, "moonlockview.js:73 quadOf"},
{(const void*)w13135, "moonsights.js:58 lonesuit"},
{(const void*)w13139, "moonstation.js:5 bright2"},
{(const void*)f13211, "dreamview.js:119 q2"},
{(const void*)f13315, "japankit.js:85 sw"},
{(const void*)f13370, "japantokyo.js:32 r"},
{(const void*)w13488, "japanplaces.js:71 noticeboard"},
{(const void*)w13585, "japanlittles.js:85 vendrow"},
{(const void*)f13611, "japanlittles.js:109 one9"}, {(const void*)w13611, "japanlittles.js:109 one9"},
{(const void*)w13631, "japanlittles.js:131 deerpark"},
{(const void*)w13811, "gorge.js:34 young"},
{(const void*)w13957, "sites.js:15 function"},
{(const void*)w13994, "sites.js:61 mast"},
{(const void*)w14012, "sites.js:81 banyan"},
{(const void*)w14024, "sites.js:104 ladder"},
{(const void*)w14061, "sites.js:144 function"},
{(const void*)w14103, "sites.js:229 function"},
{(const void*)f14123, "sites.js:306 one9"},
{(const void*)w14205, "moon.js:23 near"},
{(const void*)w14262, "moon.js:74 function"},
{(const void*)w14414, "moon.js:167 function"},
{(const void*)w14429, "moon.js:187 far"},
{(const void*)f14461, "moon.js:235 plate6"},
{(const void*)w14527, "meet.js:1 arena"},
{(const void*)w14573, "loose.js:46 mark"},
{(const void*)w14653, "scene.js:63 wall"},
{(const void*)f14798, "scene.js:232 dim15"},
{(const void*)w14808, "scene.js:243 function"},
{(const void*)w14837, "scene.js:262 f3"},
{(const void*)w14852, "scene.js:276 function"},
{(const void*)w14907, "scene.js:354 ashore"},
{(const void*)w14926, "scene.js:390 rise"},
{(const void*)w14974, "sky.js:45 function"},
{(const void*)f14980, "sky.js:65 map"},
{(const void*)w14994, "pen.js:22 constructor"},
{(const void*)f15035, "solid.js:156 need3"},
{(const void*)w15127, "traffic.js:195 first"},
{(const void*)w15347, "traffic.js:580 back"},
{(const void*)w15357, "traffic.js:600 function"},
{(const void*)w15376, "traffic.js:628 moonface"},
{(const void*)w15379, "traffic.js:631 dust"},
{(const void*)w15386, "traffic.js:639 nose"},
{(const void*)w15593, "young.js:580 bonnet"},
{(const void*)w15633, "street.js:49 slats2"},
{(const void*)w15713, "icons.js:56 rear"},
{(const void*)w15866, "cars2.js:356 front"},
{(const void*)w16015, "out.js:29 function"},
{(const void*)w16026, "out.js:43 function"},
{(const void*)w16049, "maker.js:7 tex"},
{(const void*)w16096, "mirror.js:43 full"},
{(const void*)w16233, "others.js:19 constructor"},
{(const void*)w16301, "view.js:5 canAhead"},
{(const void*)w16445, "room.js:62 post"},
{(const void*)w16481, "eight.js:8 function"},
{(const void*)w16520, "cars3.js:26 door"},
{(const void*)w16564, "cab.js:35 seatOf"},
{(const void*)w16688, "scene.js:252 stroll"},
{(const void*)w16747, "scene.js:430 body"},
{(const void*)w16759, "scene.js:522 laid"},
{(const void*)f16776, "scene.js:599 X"},
{(const void*)w16871, "ride.js:13 end"},
{(const void*)w16893, "ride.js:54 free"},
{(const void*)w17010, "garage.js:37 f3"},
{(const void*)w17024, "garage.js:57 function"},
{(const void*)w17032, "garage.js:66 function"},
{(const void*)w17072, "crowd.js:58 here"},
{(const void*)w17081, "crowd.js:104 stalled"},
{(const void*)w17111, "crowd.js:227 often"},
{(const void*)w17168, "surroundlife.js:6 at13"},
{(const void*)w17197, "surroundlife.js:35 function"},
{(const void*)w17301, "surroundlife.js:145 function"},
{(const void*)w17344, "surroundlife.js:191 function"},
{(const void*)w17386, "surroundlife.js:211 function"},
{(const void*)w17484, "surround.js:126 function"},
{(const void*)w17530, "surround.js:165 function"},
{(const void*)w17610, "surround.js:286 function"},
{(const void*)w17623, "station.js:37 long"},
{(const void*)w17669, "station.js:127 function"},
{(const void*)w17835, "announcer.js:98 function"},
{(const void*)w17887, "stage.js:58 boots"},
{(const void*)w17968, "venue.js:54 heading"},
{(const void*)f18013, "venue.js:121 sc"}, {(const void*)w18013, "venue.js:121 sc"},
{(const void*)f18019, "venue.js:123 lane3"},
{(const void*)w18063, "venue.js:178 glow"},
{(const void*)w18121, "tour.js:30 fresh"},
{(const void*)w18242, "jpg.js:28 more"},
{(const void*)w18267, "hello.js:30 function"},
{(const void*)w18296, "hello.js:59 hints"},
{(const void*)w18370, "story.js:24 moved"},
{(const void*)w18461, "story.js:200 lines"},
{(const void*)w18513, "story.js:285 with"},
{(const void*)w18544, "story.js:339 only"},
{(const void*)w18567, "story.js:371 log"},
{(const void*)w18616, "story.js:448 none"},
{(const void*)w18675, "career.js:81 kindOf7"},
{(const void*)w18701, "career.js:189 function"},
{(const void*)w18812, "career.js:410 function"},
{(const void*)w18979, "career.js:597 sit"},
{(const void*)w19033, "career.js:666 skyText"},
{(const void*)w19147, "career.js:1007 function"},
{(const void*)w19219, "career.js:1047 function"},
{(const void*)w19260, "careerrun.js:35 function"},
{(const void*)f19284, "careerrun.js:85 set8"},
{(const void*)w19317, "shopyard.js:5 dayOf4"},
{(const void*)w19518, "shopollie.js:84 function"},
{(const void*)w19557, "shopollie.js:112 function"},
{(const void*)w19583, "shopollie.js:151 function"},
{(const void*)w19603, "shopollie.js:181 function"},
{(const void*)w19678, "shopdrive.js:4 function"},
{(const void*)w19739, "shophome.js:30 under11"},
{(const void*)w19779, "shophome.js:93 function"},
{(const void*)w19784, "shophome.js:95 function"},
{(const void*)w19884, "shopshed.js:52 function"},
{(const void*)w19890, "shopshed.js:57 function"},
{(const void*)w20059, "shoplife.js:27 at"},
{(const void*)w20092, "shoplife.js:36 function"},
{(const void*)w20145, "shoplife.js:56 function"},
{(const void*)w20226, "shopsound.js:66 function"},
{(const void*)w20256, "shop.js:47 function"},
{(const void*)w20424, "shopdeal.js:81 leads"},
{(const void*)w20433, "shopdeal.js:106 buy"},
{(const void*)w20464, "shopbig.js:65 play"},
{(const void*)w20524, "firstplaces.js:43 topAt"},
{(const void*)w20602, "firstevening.js:28 inked"},
{(const void*)w20703, "firstevening.js:182 function"},
{(const void*)w20779, "tin.js:110 function"},
{(const void*)w20803, "lastweek.js:55 function"},
{(const void*)w20884, "weekcard.js:95 function"},
{(const void*)w20927, "weekcard.js:124 phood"},
{(const void*)w20947, "weekcard.js:137 dog"},
{(const void*)w20959, "weekcard.js:146 back"},
{(const void*)w21150, "storyart.js:93 function"},
{(const void*)w21178, "storyart.js:104 over"},
{(const void*)w21261, "storyart.js:142 function"},
{(const void*)w21390, "storyart.js:206 function"},
{(const void*)w21483, "storyart.js:259 function"},
{(const void*)w21605, "careerview.js:152 row"},
{(const void*)w21778, "main.js:92 function"},
{(const void*)w21933, "main.js:326 function"},
{(const void*)w21953, "main.js:356 talks"},
{(const void*)w21998, "main.js:392 function"},
{(const void*)w22063, "main.js:449 function"},
{(const void*)w22067, "main.js:466 set"},
{(const void*)w22069, "main.js:466 spec"},
{(const void*)w22179, "main.js:542 lower"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
