#include "game.hpp"
// h4 8984
Value f14(Value e_7709, Value seed2_7687, Value id_7688, Box* k_7703) { Globals& G = *now_; 
return ({ const Value t172[] = {seed2_7687, add(Value(960.0), e_7709), id_7688, k_7703->v}; call(G.hash_260, undefined, t172, uint32_t(4)); });
}
// gust 10177
Value f64(Value s2_8036, double n3_8037, double way3_8038, double seed2_8039, Value f3_8040) { Globals& G = *now_; 
{ Box* j_8041 = box(Value(0.0));
for (bool t649 = false;; t649 = true) { if (t649) { j_8041 = box(j_8041->v); (j_8041->v = Value((num(j_8041->v) + 1.0)));
 } if (!less(j_8041->v, Value(n3_8037), 0)) break;
{
double pace5_8042 = (0.72 + (0.56 * num(({ const Value t650[] = {Value(seed2_8039), j_8041->v, Value(1.0)}; call(G.hash_260, undefined, t650, uint32_t(3)); })))); Value p_8043 = ({ double t654 = ({ double t652 = (num(s2_8036) * pace5_8042); (t652 / (way3_8038 * (0.85 + (0.4 * num(({ const Value t651[] = {Value(seed2_8039), j_8041->v, Value(2.0)}; call(G.hash_260, undefined, t651, uint32_t(3)); })))))); }); add(Value(t654), ({ const Value t653[] = {Value(seed2_8039), j_8041->v, Value(3.0)}; call(G.hash_260, undefined, t653, uint32_t(3)); })); }); double k_8044 = std::floor(num(p_8043));
(void)({ const Value t655[] = {Value((num(p_8043) - k_8044)), Value(pace5_8042), Value(function(w65, "", 1, {Value(seed2_8039), Value(reinterpret_cast<uint64_t>(j_8041), 0), Value(k_8044)}, 2)), j_8041->v}; call(f3_8040, undefined, t655, uint32_t(4)); });
}
} }
return undefined;
}
// scatter 10452
Value f72(Value here3_8093, Value space2_8094) { if (missing(space2_8094)) space2_8094 = Value(0.0); 
double damp_8096 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t738 = get(here3_8093, NM(205), SITE(590)); !t738.none() ? t738 : Value(50000.0); })))))); double veil4_8097 = Jmax(0.0, Jmin(1.0, num(({ const Value t739 = get(here3_8093, NM(206), SITE(591)); truthy(t739) ? t739 : Value(0.0); })))); double cloud2_8098 = f73(({ const Value t740 = get(here3_8093, NM(207), SITE(592)); truthy(t740) ? t740 : Value(0.0); }), 0.15, 0.75); double wet7_8099 = f73(({ const Value t741 = get(here3_8093, NM(134), SITE(593)); truthy(t741) ? t741 : Value(0.0); }), 0.0, 0.25); double a2_8100 = (1.0 - num(space2_8094));
return made(SHAPE(15), {Value((truthy(space2_8094) ? 0.01 : (0.038 + (a2_8100 * (((((0.05 * damp_8096) + (0.035 * veil4_8097)) + (0.06 * cloud2_8098)) + (0.03 * wet7_8099)) + (0.04 * Jmin(1.0, num(({ const Value t742 = get(here3_8093, NM(210), SITE(594)); truthy(t742) ? t742 : Value(0.0); }))))))))), Value((truthy(space2_8094) ? 0.02 : 0.14)), Value((1.0 - (a2_8100 * Jmin(0.55, (((0.22 * damp_8096) + (0.16 * veil4_8097)) + (0.2 * cloud2_8098))))))});
}
// turn6 10545
double f85(Value o_8185, Value a2_8186, Value b_8187) { 
return ({ double t848 = ({ double t844 = ({ Value t842 = element(a2_8186, 0.0); (num(t842) - num(element(o_8185, 0.0))); }); (t844 * ({ Value t843 = element(b_8187, 1.0); (num(t843) - num(element(o_8185, 1.0))); })); }); (t848 - ({ double t847 = ({ Value t845 = element(a2_8186, 1.0); (num(t845) - num(element(o_8185, 1.0))); }); (t847 * ({ Value t846 = element(b_8187, 0.0); (num(t846) - num(element(o_8185, 0.0))); })); })); });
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
// function 12808
Value w214(const Call& c) { (void)c;     Value R5_9262 = c[0]; 
return Value((truthy(get(R5_9262, NM(64), SITE(1737))) ? 1.0 : 0.0));
}
// h4 13203
Value f226(double a2_9370, Value b_9371, Value world_9349, Value dom_9360, Value c2_9357) { Globals& G = *now_; 
return ({ const Value t2814[] = {get(world_9349, NM(137), SITE(1848)), Value((1820.0 + a2_9370)), (truthy(dom_9360) ? add(Value(7000.0), get(c2_9357, NM(382), SITE(1849))) : Value(double(i32((num(get(c2_9357, NM(129), SITE(1850))) / 100.0)) | i32(0.0)))), b_9371}; call(G.hash_260, undefined, t2814, uint32_t(4)); });
}
// Yb 18194
double f295(Value b_9906, Value y_9878, Value m3_9879) { 
return (num(y_9878) - (num(b_9906) * num(m3_9879)));
}
Value w295(const Call& c) { (void)c; const Value y_9878 = c.fn->held_()[0]; const Value m3_9879 = c.fn->held_()[1]; return Value(f295(c[0], y_9878, m3_9879)); }
// heartIn 18473
Value f311(Value K_10039, Value t_10040) { Globals& G = *now_; 
for (Walk t4432(({ const Value t4433[] = {get(K_10039, NM(150), SITE(2817)), t_10040}; call(G.heartsOf_760, undefined, t4433, uint32_t(2)); })); t4432.next();) { Value q2_10041 = t4432.now();
{
double m3_10042 = ({ Value t4435 = get(K_10039, NM(202), SITE(2818)); (num(t4435) / num(({ Value t4434 = get(q2_10041, NM(139), SITE(2819)); add(t4434, get(K_10039, NM(314), SITE(2820))); }))); }); Value x_10043 = ({ const Value t4436 = K_10039; ({ const Value t4437[] = {get(q2_10041, NM(78), SITE(2821)), get(q2_10041, NM(139), SITE(2822))}; invoke(t4436, NM(323), SITE(2823), t4437, uint32_t(2)); }); }); double w_10044 = ((num(get(({ Value t4438 = G.CHURCH_564; element(t4438, get(q2_10041, NM(57), SITE(2824))); }), NM(4), SITE(2825))) / 2.0) * m3_10042);
if ((({ double t4439 = (num(x_10043) - w_10044); less(Value(t4439), add(get(K_10039, NM(327), SITE(2826)), Value(40.0)), 0); }) && ({ Value t4440 = add(x_10043, Value(w_10044)); less(t4440, Value(((num(get(get(K_10039, NM(113), SITE(2827)), NM(7), SITE(2828))) - 40.0) - (24.0 * m3_10042))), 1); }))) {
(void)f312(K_10039, q2_10041, made(SHAPE(42), {x_10043, add(({ const Value t4441 = K_10039; ({ const Value t4442[] = {({ const Value t4443 = get(K_10039, NM(79), SITE(2829)); ({ const Value t4444[] = {Value((num(get(q2_10041, NM(78), SITE(2830))) - 10.0)), get(q2_10041, NM(139), SITE(2831))}; invoke(t4443, NM(54), SITE(2832), t4444, uint32_t(2)); }); }), get(q2_10041, NM(139), SITE(2833))}; invoke(t4441, NM(324), SITE(2834), t4442, uint32_t(2)); }); }), Value(1.0)), Value(m3_10042)}));
}
}
}
return undefined;
}
// fuel 20628
Value w357(const Call& c) { (void)c;   const Value taken_10217 = c.fn->held_()[0]; const Value put7_10219 = c.fn->held_()[1]; const Value r_10176 = c.fn->held_()[2]; const Value c2_10174 = c.fn->held_()[3]; Box* NAMES14_10110 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_10216 = c.fn->held_()[5];  Value x2_10388 = c[0]; Value over23_10389 = c[1]; 
(void)({ const Value t5195 = taken_10217; ({ const Value t5196[] = {listed({Value((num(x2_10388) - 1100.0)), add(x2_10388, Value(350.0))})}; invoke(t5195, NM(2), SITE(3287), t5196, uint32_t(1)); }); });
(void)f342(TX(41), x2_10388, made(SHAPE(66), {f398(r_10176, get(c2_10174, NM(120), SITE(3288)), NAMES14_10110), TX(224), get(c2_10174, NM(120), SITE(3289)), over23_10389, Value(std::floor((num(call(r_10176, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(2), Value((Jround((num(add(Value(1.72), ({ const Value t5197 = r_10176; ({ const Value t5198[] = {Value((-0.05)), Value(0.05)}; invoke(t5197, NM(458), SITE(3290), t5198, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_10174, items_10216);
return undefined;
}
// windAt 20907
Value f461(Value s2_10720, Value t_10721, Box* of3_10160, Box* seed2_10105, Box* blend4_10150, Box* REG_10108, Box* find2_10146, Box* EDGE6_10149, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
Value W9_10722 = f451(s2_10720, Value(function(w462, "", 1, {}, 2)), blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double slow5_10723 = (0.75 + (0.55 * num(({ const Value t5602[] = {seed2_10105->v, Value(81.0), Value(({ double t5603 = (num(s2_10720) / 30000.0); (t5603 + (num(t_10721) * 0.4)); }))}; call(G.noise_261, undefined, t5602, uint32_t(3)); })))); double v_10724 = (num(W9_10722) * (slow5_10723 + (0.18 * num(({ const Value t5604[] = {seed2_10105->v, Value(82.0), Value((num(t_10721) * 220.0))}; call(G.noise_261, undefined, t5604, uint32_t(3)); }))))); double dir_10725 = ({ double t5607 = (250.0 * G.RAD2_799); (t5607 + (num(({ const Value t5605[] = {seed2_10105->v, Value(83.0), Value(({ double t5606 = (num(s2_10720) / 90000.0); (t5606 + (num(t_10721) * 0.12)); }))}; call(G.noise_261, undefined, t5605, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_10724)), Value(dir_10725), Value((num(W9_10722) * slow5_10723))});
}
Value w461(const Call& c) { (void)c; Box* of3_10160 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_10150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_10149 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f461(c[0], c[1], of3_10160, seed2_10105, blend4_10150, REG_10108, find2_10146, EDGE6_10149, here3_10145, journeys9_10115, JOURNEYS_10109, N8_10123, chapters_10117, build9_10141)); }
// function 22389
Value w525(const Call& c) { (void)c;     Value a2_11182 = c[0]; Value b_11183 = c[1]; 
return Value((num(a2_11182) - num(b_11183)));
}
// spline 25704
Value f561(Value p_11589, Value q2_11590, Value ring7_11591) { Globals& G = *now_; 
double n3_11592 = (num(lengthOf(q2_11590, SITE(4389))) - 1.0); Value h4_11593 = Value(array());
{ double i_11594 = 0.0;
for (; (i_11594 < n3_11592); (i_11594 = (i_11594 + 1.0))) {
(void)({ const Value t6975 = h4_11593; ({ const Value t6976[] = {Value(({ const double t6980 = Jpow(({ double t6979 = ({ Value t6977 = get(element(q2_11590, (i_11594 + 1.0)), NM(7), SITE(4390)); (num(t6977) - num(get(element(q2_11590, i_11594), NM(7), SITE(4391)))); }); Jhypot(t6979, ({ Value t6978 = get(element(q2_11590, (i_11594 + 1.0)), NM(8), SITE(4392)); (num(t6978) - num(get(element(q2_11590, i_11594), NM(8), SITE(4393)))); })); }), 0.7); truthy(t6980) ? t6980 : 0.000001; }))}; invoke(t6975, NM(2), SITE(4394), t6976, uint32_t(1)); }); });
} }
if (truthy(ring7_11591)) {
{
double k_11595 = Jmin(3.0, n3_11592); Value a2_11596 = Value(array());
{ double i_11597 = (-k_11595);
for (; (i_11597 <= (n3_11592 + k_11595)); (i_11597 = (i_11597 + 1.0))) {
(void)({ const Value t6982 = a2_11596; ({ const Value t6983[] = {element(q2_11590, Jmod((i_11597 + (n3_11592 * 4.0)), n3_11592))}; invoke(t6982, NM(2), SITE(4395), t6983, uint32_t(1)); }); });
} }
(void)({ const Value t6984 = G.spline_6516; ({ const Value t6985[] = {p_11589, a2_11596, Value(k_11595), Value((n3_11592 + k_11595))}; invoke(t6984, NM(399), SITE(4396), t6985, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t6986 = G.spline_6516; ({ const Value t6987[] = {p_11589, q2_11590, Value(0.0), Value(n3_11592), h4_11593}; invoke(t6986, NM(399), SITE(4397), t6987, uint32_t(5)); }); });
return undefined;
}
Value w561(const Call& c) { (void)c;  return Value(f561(c[0], c[1], c[2])); }
// thing 33794
Value f794(Value K_13319, Value name_13320, Value R5_13321, bool far7_13322, Value L3_13323) { 
const Value t11700 = K_13319; needObject(t11700); Value c2_13324 = get(t11700, NM(160), SITE(8003)); Value w_13325 = get(t11700, NM(4), SITE(8004)); Value t_13326 = get(t11700, NM(153), SITE(8005)); Value tint4_13327 = get(t11700, NM(318), SITE(8006)); Value line9_13328 = get(t11700, NM(49), SITE(8007)); Value bone2_13329 = get(t11700, NM(803), SITE(8008)); Value area5_13330 = get(t11700, NM(275), SITE(8009)); Value disc_13331 = get(t11700, NM(262), SITE(8010)); Value S37_13332 = get(t11700, NM(766), SITE(8011)); Value o_13333 = get(t11700, NM(143), SITE(8012)); Value time_13334 = get(t11700, NM(154), SITE(8013)); const Value t11701 = listOf(R5_13321); Value x_13335 = element(t11701, 0.0); Value y_13336 = element(t11701, 1.0); Value it_13337 = ({ const Value t11702[] = {({ const Value t11703 = get(o_13333, NM(171), SITE(8014)); truthy(t11703) ? t11703 : TX(671); })}; call(tint4_13327, undefined, t11702, uint32_t(1)); });

Value T5_13341 = element(({ Obj* t11704 = object(92); t11704->put(NM(826), Value(function(w799, "lid", 0, {x_13335, y_13336, c2_13324, tint4_13327, o_13333, w_13325, line9_13328, area5_13330}, 2))); t11704->put(NM(827), Value(function(w801, "carton", 0, {x_13335, y_13336, it_13337, tint4_13327, area5_13330, S37_13332, c2_13324, w_13325, line9_13328}, 2))); t11704->put(NM(828), Value(function(w802, "pouch", 0, {area5_13330, x_13335, y_13336, it_13337, S37_13332, tint4_13327, c2_13324, w_13325, line9_13328}, 2))); t11704->put(NM(829), Value(function(w803, "foil", 0, {area5_13330, x_13335, y_13336, tint4_13327, it_13337, S37_13332, c2_13324, w_13325, line9_13328}, 2))); t11704->put(NM(830), Value(function(w804, "cup", 0, {x_13335, y_13336, tint4_13327, o_13333, area5_13330}, 2))); t11704->put(NM(831), Value(function(w805, "can", 0, {x_13335, y_13336, it_13337, area5_13330}, 2))); t11704->put(NM(832), Value(function(w806, "bottle", 0, {x_13335, y_13336, tint4_13327, o_13333, t_13326, c2_13324, w_13325, time_13334, S37_13332, area5_13330}, 2))); t11704->put(NM(833), Value(function(w807, "beer", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(107), Value(function(w808, "cone", 0, {area5_13330, x_13335, y_13336, tint4_13327, disc_13331, o_13333}, 2))); t11704->put(NM(834), Value(function(w809, "bread", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(835), Value(function(w810, "pretzel", 0, {tint4_13327, c2_13324, x_13335, y_13336}, 2))); t11704->put(NM(836), Value(function(w811, "banana", 0, {tint4_13327, c2_13324, x_13335, y_13336}, 2))); t11704->put(NM(837), Value(function(w812, "melon", 0, {area5_13330, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(838), Value(function(w813, "bowl", 0, {area5_13330, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(839), Value(function(w814, "corn", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(840), Value(function(w815, "cig", 0, {x_13335, y_13336, tint4_13327, c2_13324, time_13334, disc_13331, line9_13328, w_13325}, 2))); t11704->put(NM(841), Value(function(w816, "phone", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(842), Value(function(w817, "camera", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(843), Value(function(w818, "binoc", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(167), Value(function(w819, "bag", 0, {x_13335, y_13336, tint4_13327, o_13333, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(844), Value(function(w820, "case", 0, {x_13335, y_13336, tint4_13327, o_13333, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(845), Value(function(w821, "gascan", 0, {x_13335, y_13336, tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(846), Value(function(w822, "bucket", 0, {area5_13330, x_13335, y_13336, tint4_13327, o_13333, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(847), Value(function(w823, "ext", 0, {x_13335, y_13336, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(848), Value(function(w824, "broom", 0, {x_13335, y_13336, tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(849), Value(function(w825, "shovel", 0, {x_13335, y_13336, tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(850), Value(function(w826, "rake", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(851), Value(function(w827, "squeegee", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(852), Value(function(w828, "rag", 0, {area5_13330, x_13335, y_13336, tint4_13327, o_13333}, 2))); t11704->put(NM(853), Value(function(w829, "hose", 0, {x_13335, y_13336, tint4_13327, c2_13324, w_13325, time_13334, line9_13328}, 2))); t11704->put(NM(854), Value(function(w830, "nozzle", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(170), Value(function(w831, "umbrella", 0, {x_13335, y_13336, S37_13332, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(16), Value(function(w832, "map", 0, {area5_13330, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(855), Value(function(w833, "paper", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(856), Value(function(w834, "book", 0, {x_13335, y_13336, it_13337, area5_13330}, 2))); t11704->put(NM(857), Value(function(w835, "pistol", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(858), Value(function(w836, "loot", 0, {disc_13331, x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(859), Value(function(w837, "cash", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(860), Value(function(w838, "sticks", 0, {L3_13323, x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(861), Value(function(w839, "skis", 0, {S37_13332, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(862), Value(function(w840, "stick", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(863), Value(function(w841, "cane", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(864), Value(function(w842, "ball", 0, {disc_13331, x_13335, y_13336, tint4_13327, o_13333}, 2))); t11704->put(NM(865), Value(function(w843, "bigball", 0, {disc_13331, x_13335, y_13336, it_13337}, 2))); t11704->put(NM(866), Value(function(w844, "club", 0, {K_13319, x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(867), Value(function(w845, "balloon", 0, {time_13334, x_13335, y_13336, c2_13324, it_13337, tint4_13327, line9_13328, w_13325}, 2))); t11704->put(NM(868), Value(function(w846, "flowers", 0, {x_13335, y_13336, tint4_13327, disc_13331, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(869), Value(function(w847, "fish", 0, {c2_13324, x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(870), Value(function(w848, "rod", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(871), Value(function(w849, "handfan", 0, {area5_13330, x_13335, y_13336, it_13337}, 2))); t11704->put(NM(872), Value(function(w850, "hammer", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(873), Value(function(w851, "wrench", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(874), Value(function(w852, "ratchet", 0, {x_13335, y_13336, tint4_13327, disc_13331, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(875), Value(function(w853, "grinder", 0, {bone2_13329, x_13335, y_13336, tint4_13327, disc_13331, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(876), Value(function(w854, "torch", 0, {x_13335, y_13336, tint4_13327, c2_13324, area5_13330, line9_13328, w_13325}, 2))); t11704->put(NM(877), Value(function(w855, "jack", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(878), Value(function(w856, "knife", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(879), Value(function(w857, "cuffs", 0, {disc_13331, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(880), Value(function(w858, "ticket", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(881), Value(function(w859, "mic", 0, {x_13335, y_13336, tint4_13327, disc_13331, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(104), Value(function(w860, "hat", 0, {area5_13330, x_13335, y_13336, tint4_13327, o_13333}, 2))); t11704->put(NM(882), Value(function(w861, "tray", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(883), Value(function(w862, "basket", 0, {area5_13330, x_13335, y_13336, tint4_13327, disc_13331}, 2))); t11704->put(NM(884), Value(function(w863, "guitar", 0, {S37_13332, L3_13323, tint4_13327, disc_13331, o_13333, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(885), Value(function(w864, "accordion", 0, {S37_13332, L3_13323, tint4_13327, area5_13330}, 2))); t11704->put(NM(886), Value(function(w865, "fiddle", 0, {S37_13332, L3_13323, tint4_13327, disc_13331, x_13335, y_13336, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(887), Value(function(w866, "trumpet", 0, {S37_13332, tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(888), Value(function(w867, "flute", 0, {S37_13332, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(889), Value(function(w868, "harp", 0, {S37_13332, tint4_13327, area5_13330}, 2))); t11704->put(NM(890), Value(function(w869, "gun", 0, {x_13335, y_13336, tint4_13327, it_13337, line9_13328, c2_13324, w_13325, area5_13330}, 2))); t11704->put(NM(891), Value(function(w870, "spraygun", 0, {x_13335, y_13336, tint4_13327, area5_13330, it_13337, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(892), Value(function(w871, "stinger", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(741), Value(function(w872, "bar", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(893), Value(function(w873, "probe", 0, {x_13335, y_13336, tint4_13327, disc_13331, it_13337, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(894), Value(function(w874, "pad", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(895), Value(function(w875, "plug", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(896), Value(function(w876, "pan", 0, {tint4_13327, area5_13330, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(897), Value(function(w877, "gongs", 0, {tint4_13327, disc_13331, line9_13328, c2_13324, w_13325, area5_13330}, 2))); t11704->put(NM(898), Value(function(w878, "pipe", 0, {x_13335, y_13336, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(889), Value(function(w879, "harp", 0, {x_13335, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(899), Value(function(w880, "drum", 0, {area5_13330, tint4_13327}, 2))); t11704->put(NM(113), Value(function(w881, "box", 0, {S37_13332, y_13336, tint4_13327, o_13333, area5_13330}, 2))); t11704->put(NM(900), Value(function(w882, "crate", 0, {S37_13332, y_13336, tint4_13327, disc_13331, o_13333, area5_13330}, 2))); t11704->put(NM(901), Value(function(w883, "baby", 0, {bone2_13329, x_13335, y_13336, tint4_13327, o_13333, disc_13331}, 2))); t11704->put(NM(902), Value(function(w884, "case2", 0, {S37_13332, y_13336, tint4_13327, area5_13330}, 2))); t11704->put(NM(903), Value(function(w885, "sack", 0, {c2_13324, S37_13332, tint4_13327, w_13325, line9_13328}, 2))); t11704->put(NM(861), Value(function(w886, "skis", 0, {x_13335, y_13336, it_13337, tint4_13327, line9_13328, c2_13324, w_13325}, 2))); t11704->put(NM(904), Value(function(w887, "surf", 0, {c2_13324, x_13335, y_13336, it_13337, line9_13328, w_13325}, 2))); t11704->put(NM(905), Value(function(w888, "tyre", 0, {disc_13331, x_13335, y_13336, tint4_13327}, 2))); t11704->put(NM(906), Value(function(w889, "headload", 0, {area5_13330, S37_13332, tint4_13327, disc_13331}, 2))); t11704->put(NM(907), Value(function(w890, "jerry", 0, {S37_13332, tint4_13327, area5_13330}, 2))); t11704->put(NM(908), Value(function(w891, "balls", 0, {time_13334, disc_13331, S37_13332, tint4_13327}, 2))); Value{t11704}; }), name_13320);
(void)({ Value t11706; t11706 = ({ const Value t11707 = T5_13341; if (t11707.none()) goto L11705; call(t11707, undefined, nullptr, uint32_t(0)); }); L11705: t11706; });
return undefined;
}
// function 33821
Value w800(const Call& c) { (void)c;   const Value q2_13359 = c.fn->held_()[0]; const Value c2_13324 = c.fn->held_()[1]; const Value X_13357 = c.fn->held_()[2]; const double Y_13358 = num(c.fn->held_()[3]);  const Value t11748 = listOf(c[0]); Value a2_13360 = element(t11748, 0.0); Value b_13361 = element(t11748, 1.0); Value i_13362 = c[1]; 
Value n3_13363 = element(q2_13359, ({ Value t11749 = add(i_13362, Value(1.0)); Jmod(num(t11749), num(lengthOf(q2_13359, SITE(8035)))); }));
if (!truthy(i_13362)) {
(void)({ const Value t11750 = c2_13324; ({ const Value t11751[] = {add(X_13357, Value((num(add(a2_13360, element(n3_13363, 0.0))) / 2.0))), Value((Y_13358 + (num(add(b_13361, element(n3_13363, 1.0))) / 2.0)))}; invoke(t11750, NM(187), SITE(8036), t11751, uint32_t(2)); }); });
} else {
(void)({ const Value t11752 = c2_13324; ({ const Value t11753[] = {add(X_13357, a2_13360), add(Value(Y_13358), b_13361), add(X_13357, Value((num(add(a2_13360, element(n3_13363, 0.0))) / 2.0))), Value((Y_13358 + (num(add(b_13361, element(n3_13363, 1.0))) / 2.0)))}; invoke(t11752, NM(243), SITE(8037), t11753, uint32_t(4)); }); });
}
return undefined;
}
// fish 34012
Value w847(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13324 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3]; const Value area5_13330 = c.fn->held_()[4];   
(void)({ const Value t11954 = c2_13324; invoke(t11954, NM(180), SITE(8080), nullptr, uint32_t(0)); });
(void)({ const Value t11955 = c2_13324; ({ const Value t11956[] = {add(x_13335, Value(0.02)), Value((num(y_13336) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1191)}; invoke(t11955, NM(181), SITE(8081), t11956, uint32_t(7)); }); });
(void)({ const Value t11958 = ({ const Value t11957[] = {TX(722)}; call(tint4_13327, undefined, t11957, uint32_t(1)); }); set(c2_13324, NM(27), t11958, SITE(8082)); t11958; });
(void)({ const Value t11959 = c2_13324; invoke(t11959, NM(182), SITE(8083), nullptr, uint32_t(0)); });
(void)({ const Value t11960[] = {listed({listed({Value((num(x_13335) - 0.05)), Value((num(y_13336) - 0.5))}), listed({add(x_13335, Value(0.09)), Value((num(y_13336) - 0.5))}), listed({add(x_13335, Value(0.02)), Value((num(y_13336) - 0.38))})}), ({ const Value t11961[] = {TX(722)}; call(tint4_13327, undefined, t11961, uint32_t(1)); })}; call(area5_13330, undefined, t11960, uint32_t(2)); });
return undefined;
}
// wrench 34029
Value w851(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
return ({ Value t11970 = listed({listed({Value((num(x_13335) - 0.02)), Value((num(y_13336) - 0.03))}), listed({add(x_13335, Value(0.2)), add(y_13336, Value(0.1))})}); f796(t11970, 0.045, ({ const Value t11969[] = {TX(725)}; call(tint4_13327, undefined, t11969, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
}
// balls 34185
Value w891(const Call& c) { (void)c;   const Value time_13334 = c.fn->held_()[0]; const Value disc_13331 = c.fn->held_()[1]; const Value S37_13332 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
{ double i_13397 = 0.0;
for (; (i_13397 < 3.0); (i_13397 = (i_13397 + 1.0))) {
{
double u_13398 = Jmod(({ double t12179 = (num(time_13334) * 1.25); (t12179 + (i_13397 / 3.0)); }), 1.0);
(void)({ const Value t12180[] = {add(add(element(S37_13332, 0.0), Value(0.14)), Value((0.2 * u_13398))), Value(((num(element(S37_13332, 1.0)) - 0.1) + (((4.0 * u_13398) * (1.0 - u_13398)) * 0.75))), Value(0.045), ({ const Value t12181[] = {({ Value t12182 = listed({TX(719), TX(720), TX(770)}); element(t12182, i_13397); })}; call(tint4_13327, undefined, t12181, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t12180, uint32_t(5)); });
}
} }
return undefined;
}
// head6 34818
Value f909(double X_13636, double Y_13637, Value N8_13483, Value ha_13484, double hs_13481) { Globals& G = *now_; 
return listed({({ Value t12968 = element(N8_13483, 0.0); add(t12968, Value((({ double t12967 = (X_13636 * num(({ const Value t12965[] = {ha_13484}; call(G.cos3_1215, undefined, t12965, uint32_t(1)); }))); (t12967 - (Y_13637 * num(({ const Value t12966[] = {ha_13484}; call(G.sin3_1214, undefined, t12966, uint32_t(1)); })))); }) * hs_13481))); }), ({ Value t12972 = element(N8_13483, 1.0); add(t12972, Value((({ double t12971 = (X_13636 * num(({ const Value t12969[] = {ha_13484}; call(G.sin3_1214, undefined, t12969, uint32_t(1)); }))); (t12971 + (Y_13637 * num(({ const Value t12970[] = {ha_13484}; call(G.cos3_1215, undefined, t12970, uint32_t(1)); })))); }) * hs_13481))); })});
}
// tail3 35784
Value f941(Value q2_13782, Value flare_13814, Value fly3_13795, Value a2_13810, Value b_13811, Value w_13794, Value tilt2_13816, Value c2_13776, Value name_13777, Value base10_13802, Value tipc_13804, Value back5_13803, bool near13_13790, double lw_13792, Value bx3_13808, Value ct_13817, Value st4_13818, double by3_13815, bool fine_13789, Value al_13832, Value line9_13793) { Globals& G = *now_; 
const Value t14400 = listOf(get(q2_13782, NM(665), SITE(9466))); Value tl_13905 = element(t14400, 0.0); Value tw_13906 = element(t14400, 1.0); double fan3_13907 = (num(tw_13906) * ({ double t14401 = (1.0 + (1.5 * num(flare_13814))); (t14401 + (0.4 * num(fly3_13795))); })); Value p_13908 = ({ double t14402 = ((-num(a2_13810)) * 0.85); f936(Value(t14402), Value((num(b_13811) * 0.15)), bx3_13808, ct_13817, st4_13818, by3_13815); }); double up6_13909 = (truthy(({ const Value t14405 = get(q2_13782, NM(664), SITE(9469)); !truthy(t14405) ? t14405 : Value(!truthy(w_13794)); })) ? 0.9 : (truthy(({ const Value t14404 = ({ const Value t14403 = get(q2_13782, NM(732), SITE(9467)); !truthy(t14403) ? t14403 : Value(!truthy(get(q2_13782, NM(971), SITE(9468)))); }); !truthy(t14404) ? t14404 : Value(!truthy(w_13794)); })) ? 0.5 : 0.0)); double d_13910 = ({ double t14407 = ({ double t14406 = ((num(add(tilt2_13816, G.PI4_1223)) - ((up6_13909 * (-1.0)) * (-1.0))) - 0.05); (t14406 + (truthy(get(q2_13782, NM(971), SITE(9470))) ? 0.1 : 0.0)); }); (t14407 + (truthy(flare_13814) ? (((-0.35) * num(flare_13814)) * (-1.0)) : 0.0)); }); Value ux_13911 = ({ const Value t14408[] = {Value(d_13910)}; call(G.cos3_1215, undefined, t14408, uint32_t(1)); }); Value uy_13912 = ({ const Value t14409[] = {Value(d_13910)}; call(G.sin3_1214, undefined, t14409, uint32_t(1)); }); Value e_13913 = listed({({ Value t14410 = element(p_13908, 0.0); add(t14410, Value((num(ux_13911) * num(tl_13905)))); }), ({ Value t14411 = element(p_13908, 1.0); add(t14411, Value((num(uy_13912) * num(tl_13905)))); })});
(void)({ const Value t14412 = c2_13776; invoke(t14412, NM(180), SITE(9471), nullptr, uint32_t(0)); });
(void)({ const Value t14413 = c2_13776; ({ const Value t14414[] = {Value(({ Value t14415 = element(p_13908, 0.0); (num(t14415) - ((num(uy_13912) * num(b_13811)) * 0.3)); })), ({ Value t14416 = element(p_13908, 1.0); add(t14416, Value((((num(ux_13911) * num(b_13811)) * 0.3) * 1.0))); })}; invoke(t14413, NM(187), SITE(9472), t14414, uint32_t(2)); }); });
(void)({ const Value t14417 = c2_13776; ({ const Value t14418[] = {Value(({ Value t14419 = element(e_13913, 0.0); (num(t14419) - (num(uy_13912) * fan3_13907)); })), ({ Value t14420 = element(e_13913, 1.0); add(t14420, Value((num(ux_13911) * fan3_13907))); })}; invoke(t14417, NM(186), SITE(9473), t14418, uint32_t(2)); }); });
(void)({ const Value t14421[] = {c2_13776, ({ Value t14422 = element(e_13913, 0.0); add(t14422, Value(((num(ux_13911) * num(tw_13906)) * 0.5))); }), ({ Value t14423 = element(e_13913, 1.0); add(t14423, Value(((num(uy_13912) * num(tw_13906)) * 0.5))); }), listed({({ Value t14424 = element(e_13913, 0.0); add(t14424, Value((num(uy_13912) * fan3_13907))); }), Value(({ Value t14425 = element(e_13913, 1.0); (num(t14425) - (num(ux_13911) * fan3_13907)); }))})}; call(G.curveTo_1264, undefined, t14421, uint32_t(4)); });
(void)({ const Value t14426 = c2_13776; ({ const Value t14427[] = {({ Value t14428 = element(p_13908, 0.0); add(t14428, Value(((num(uy_13912) * num(b_13811)) * 0.4))); }), Value(({ Value t14429 = element(p_13908, 1.0); (num(t14429) - ((num(ux_13911) * num(b_13811)) * 0.4)); }))}; invoke(t14426, NM(186), SITE(9474), t14427, uint32_t(2)); }); });
(void)({ const Value t14430 = c2_13776; invoke(t14430, NM(185), SITE(9475), nullptr, uint32_t(0)); });
(void)f938(2.0, fine_13789, al_13832, c2_13776, line9_13793, lw_13792);
(void)({ const Value t14435 = (truthy(({ const Value t14434 = get(q2_13782, NM(975), SITE(9479)); truthy(t14434) ? t14434 : Value(equal(name_13777, TX(890))); })) ? base10_13802 : (truthy(({ const Value t14433 = ({ const Value t14432 = get(q2_13782, NM(973), SITE(9476)); truthy(t14432) ? t14432 : get(q2_13782, NM(664), SITE(9477)); }); truthy(t14433) ? t14433 : get(q2_13782, NM(974), SITE(9478)); })) ? tipc_13804 : ({ const Value t14431[] = {back5_13803, tipc_13804, Value(0.35)}; call(G.blend3_1228, undefined, t14431, uint32_t(3)); }))); set(c2_13776, NM(27), t14435, SITE(9480)); t14435; });
(void)({ const Value t14436 = c2_13776; invoke(t14436, NM(182), SITE(9481), nullptr, uint32_t(0)); });
if (truthy(({ const bool t14439 = near13_13790; !t14439 ? Value(t14439) : ({ const Value t14438 = ({ const Value t14437 = flare_13814; truthy(t14437) ? t14437 : get(q2_13782, NM(664), SITE(9482)); }); truthy(t14438) ? t14438 : get(q2_13782, NM(974), SITE(9483)); }); }))) {
{
(void)({ const Value t14440 = c2_13776; invoke(t14440, NM(180), SITE(9484), nullptr, uint32_t(0)); });
for (Walk t14441(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t14441.next();) { Value s2_13914 = t14441.now();
{
(void)({ const Value t14442 = c2_13776; ({ const Value t14443[] = {element(p_13908, 0.0), element(p_13908, 1.0)}; invoke(t14442, NM(187), SITE(9485), t14443, uint32_t(2)); }); });
(void)({ const Value t14444 = c2_13776; ({ const Value t14445[] = {Value(({ Value t14446 = element(e_13913, 0.0); (num(t14446) - ((num(uy_13912) * fan3_13907) * num(s2_13914))); })), ({ Value t14447 = element(e_13913, 1.0); add(t14447, Value(((num(ux_13911) * fan3_13907) * num(s2_13914)))); })}; invoke(t14444, NM(186), SITE(9486), t14445, uint32_t(2)); }); });
}
}
(void)({ const Value t14448 = TX(891); set(c2_13776, NM(179), t14448, SITE(9487)); t14448; });
(void)({ const double t14449 = lw_13792; set(c2_13776, NM(183), Value(t14449), SITE(9488)); t14449; });
(void)({ const Value t14450 = c2_13776; invoke(t14450, NM(184), SITE(9489), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14451 = get(q2_13782, NM(978), SITE(9490)); !truthy(t14451) ? t14451 : Value(!truthy(w_13794)); }))) {
{
(void)({ const Value t14452 = c2_13776; invoke(t14452, NM(180), SITE(9491), nullptr, uint32_t(0)); });
(void)({ const Value t14453 = c2_13776; ({ const Value t14454[] = {Value((num(element(p_13908, 0.0)) - 0.03)), Value((num(element(p_13908, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14453, NM(181), SITE(9492), t14454, uint32_t(7)); }); });
(void)({ const Value t14455 = back5_13803; set(c2_13776, NM(27), t14455, SITE(9493)); t14455; });
(void)({ const Value t14456 = c2_13776; invoke(t14456, NM(182), SITE(9494), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put7 38123
Value f1021(Value V5_14582, double k_14583, Value x_14584, double y_14585, double w_14586, double h4_14587, Value heap5_14549) { Globals& G = *now_; 
return ({ const Value t16549 = element(heap5_14549, Jmod(k_14583, 7.0)); ({ const Value t16550[] = {listed({({ const Value t16551 = V5_14582; ({ const Value t16552[] = {x_14584}; invoke(t16551, NM(114), SITE(10764), t16552, uint32_t(1)); }); }), ({ const Value t16553 = V5_14582; ({ const Value t16554[] = {Value((y_14585 + h4_14587)), x_14584}; invoke(t16553, NM(271), SITE(10765), t16554, uint32_t(2)); }); }), ({ const Value t16555[] = {Value(0.7), Value((w_14586 * num(get(V5_14582, NM(265), SITE(10766)))))}; call(G.max6_1389, undefined, t16555, uint32_t(2)); }), Value((h4_14587 * num(get(V5_14582, NM(265), SITE(10767)))))})}; invoke(t16549, NM(2), SITE(10768), t16550, uint32_t(1)); }); });
}
// run9 38895
Value f1058(Value z_14822, double al_14823, double w_14824, Value c2_14792, double n3_14806, Value XS_14805, Value PX_14797, Value PY_14798, Value world_14793, Value css12_14794, Value mark2_14811) { 
(void)({ const Value t16933 = c2_14792; invoke(t16933, NM(180), SITE(11048), nullptr, uint32_t(0)); });
{ double q2_14825 = 0.0;
for (; (q2_14825 <= n3_14806); (q2_14825 = (q2_14825 + 1.0))) {
{
Value X_14826 = element(XS_14805, q2_14825); Value Z6_14827 = ({ const Value t16935[] = {X_14826}; call(z_14822, undefined, t16935, uint32_t(1)); });
(void)({ const Value t16936 = c2_14792; const Value t16937 = element(t16936, (truthy(q2_14825) ? TX(116) : TX(117))); ({ const Value t16938[] = {({ const Value t16939[] = {X_14826, Z6_14827}; call(PX_14797, undefined, t16939, uint32_t(2)); }), ({ const Value t16940[] = {({ const Value t16941 = world_14793; ({ const Value t16942[] = {X_14826}; invoke(t16941, NM(42), SITE(11049), t16942, uint32_t(1)); }); }), Z6_14827}; call(PY_14798, undefined, t16940, uint32_t(2)); })}; call(t16937, t16936, t16938, uint32_t(2)); }); });
}
} }
(void)({ const Value t16944 = ({ const Value t16943[] = {mark2_14811, Value(al_14823)}; call(css12_14794, undefined, t16943, uint32_t(2)); }); set(c2_14792, NM(179), t16944, SITE(11050)); t16944; });
(void)({ const double t16945 = w_14824; set(c2_14792, NM(183), Value(t16945), SITE(11051)); t16945; });
(void)({ const Value t16946 = c2_14792; invoke(t16946, NM(184), SITE(11052), nullptr, uint32_t(0)); });
return undefined;
}
// function 39005
Value w1079(const Call& c) { Globals& G = *now_; (void)c;   const Value world_14931 = c.fn->held_()[0]; const Value i_14922 = c.fn->held_()[1]; const Value K_14921 = c.fn->held_()[2]; const Value T5_14936 = c.fn->held_()[3]; const Value box10_14933 = c.fn->held_()[4]; const Value hush2_14925 = c.fn->held_()[5];  Value B13_14937 = c[0]; 
Value R5_14938 = ({ const Value t17115[] = {world_14931, i_14922}; call(G.roomOf_1429, undefined, t17115, uint32_t(2)); });
if (!truthy(R5_14938)) {
return undefined;
}
Value go4_14939 = Value(function(w1080, "go4", 0, {K_14921, B13_14937, T5_14936, R5_14938, i_14922, box10_14933}, 2));
if (!truthy(hush2_14925)) {
{
(void)f1080(K_14921, B13_14937, T5_14936, R5_14938, i_14922, box10_14933);
return undefined;
}
}
for (Walk t17116(get(R5_14938, NM(299), SITE(11160))); t17116.next();) { const Value t17117 = listOf(t17116.now()); Value x_14940 = element(t17117, 0.0); Value w_14941 = element(t17117, 2.0);
for (Walk t17118(listed({Value(0.2), Value(0.6)})); t17118.next();) { Value u_14942 = t17118.now();
(void)({ const Value t17119 = B13_14937; ({ const Value t17120[] = {add(x_14940, Value((num(w_14941) * num(u_14942)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t17121 = T5_14936; ({ const Value t17122[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t17121, NM(794), SITE(11161), t17122, uint32_t(1)); }); }), Value(false)}; invoke(t17119, NM(245), SITE(11162), t17120, uint32_t(6)); }); });
}
}
(void)({ const Value t17123[] = {go4_14939}; call(hush2_14925, undefined, t17123, uint32_t(1)); });
return undefined;
}
// function 40213
static Sleeper g1155(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15324 = c[0]; 
Value o_15325 = ({ const Value t18147 = S37_15324; ({ const Value t18148[] = {({ Obj* t18149 = object(3); copyInto(t18149, ({ const Value t18150 = S37_15324; ({ const Value t18151[] = {TX(995)}; invoke(t18150, NM(696), SITE(11734), t18151, uint32_t(1)); }); })); t18149->put(NM(104), Value(2.0)); t18149->put(NM(105), TX(1255)); Value{t18149}; }), ({ const Value t18152 = S37_15324; ({ const Value t18153[] = {TX(13), TX(9)}; invoke(t18152, NM(1063), SITE(11735), t18153, uint32_t(2)); }); })}; invoke(t18147, NM(1064), SITE(11736), t18148, uint32_t(2)); }); }); Value d_15326 = ({ const Value t18154 = S37_15324; ({ const Value t18155[] = {TX(1018), o_15325}; invoke(t18154, NM(1065), SITE(11737), t18155, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18156 = o_15325; ({ const Value t18157[] = {get(S37_15324, NM(7), SITE(11738)), get(S37_15324, NM(139), SITE(11739)), made(SHAPE(229), {Value(0.8)})}; invoke(t18156, NM(1062), SITE(11740), t18157, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18158[] = {S37_15324, d_15326, Value(2.0)}; call(G.sniff_6627, undefined, t18158, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18159[] = {S37_15324, d_15326, Value(true)}; call(G.pee_6628, undefined, t18159, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18160 = o_15325; ({ const Value t18161[] = {TX(1112), Value(3.0), made(SHAPE(140), {TX(1104)})}; invoke(t18160, NM(1066), SITE(11741), t18161, uint32_t(3)); }); })});
Value big3_15327 = ({ const Value t18162 = S37_15324; ({ const Value t18163[] = {TX(1008), TX(9)}; invoke(t18162, NM(1064), SITE(11742), t18163, uint32_t(2)); }); }); Value e_15328 = ({ const Value t18164 = S37_15324; ({ const Value t18165[] = {({ const Value t18166[] = {S37_15324}; call(G.breed_1496, undefined, t18166, uint32_t(1)); }), big3_15327}; invoke(t18164, NM(1065), SITE(11743), t18165, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18167 = big3_15327; ({ const Value t18168[] = {add(get(S37_15324, NM(7), SITE(11744)), Value(2.2)), get(S37_15324, NM(139), SITE(11745))}; invoke(t18167, NM(1062), SITE(11746), t18168, uint32_t(2)); }); })});
(void)({ const Value t18169[] = {S37_15324, d_15326, Value((-14.0))}; call(G.bark_1497, undefined, t18169, uint32_t(3)); });
(void)({ const bool t18170 = true; set(d_15326, NM(1067), Value(t18170), SITE(11747)); t18170; });
{ double i_15329 = 0.0;
for (; (i_15329 < 3.0); (i_15329 = (i_15329 + 1.0))) {
{
(void)(co_await Each{({ const Value t18172 = d_15326; ({ const Value t18173[] = {add(get(S37_15324, NM(7), SITE(11748)), Value(0.9)), Value((num(get(S37_15324, NM(139), SITE(11749))) - 0.1)), made(SHAPE(229), {Value(2.0)})}; invoke(t18172, NM(1062), SITE(11750), t18173, uint32_t(3)); }); })});
(void)({ const Value t18174[] = {S37_15324, d_15326, Value((-16.0))}; call(G.bark_1497, undefined, t18174, uint32_t(3)); });
(void)(co_await Each{({ const Value t18175 = d_15326; ({ const Value t18176[] = {add(get(S37_15324, NM(7), SITE(11751)), Value(0.5)), Value((num(get(S37_15324, NM(139), SITE(11752))) - 0.1))}; invoke(t18175, NM(1062), SITE(11753), t18176, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t18177 = S37_15324; ({ const Value t18178[] = {({ const Value t18179 = big3_15327; ({ const Value t18180[] = {TX(1114), Value(2.0)}; invoke(t18179, NM(1066), SITE(11754), t18180, uint32_t(2)); }); }), ({ const Value t18181 = o_15325; ({ const Value t18182[] = {TX(1256), Value(2.0)}; invoke(t18181, NM(1066), SITE(11755), t18182, uint32_t(2)); }); })}; invoke(t18177, NM(300), SITE(11756), t18178, uint32_t(2)); }); })});
(void)({ const bool t18183 = false; set(d_15326, NM(1067), Value(t18183), SITE(11757)); t18183; });
(void)({ const Value t18184 = S37_15324; ({ const Value t18185[] = {({ const Value t18186 = big3_15327; ({ const Value t18187[] = {Value(1.0)}; invoke(t18186, NM(581), SITE(11758), t18187, uint32_t(1)); }); })}; invoke(t18184, NM(343), SITE(11759), t18185, uint32_t(1)); }); });
(void)({ e_15328; undefined; });
(void)(co_await Each{({ const Value t18188 = o_15325; ({ const Value t18189[] = {Value((-1.0)), made(SHAPE(229), {Value(0.9)})}; invoke(t18188, NM(581), SITE(11760), t18189, uint32_t(2)); }); })});
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 40727
Value w1241(const Call& c) { (void)c;     Value S37_15503 = c[0]; 
return ({ const Value t19276 = S37_15503; ({ const Value t19277[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t19276, NM(1063), SITE(12488), t19277, uint32_t(3)); }); });
}
// function 41014
static Sleeper g1293(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15608 = c[0]; 
const Value t19867 = listOf(({ const Value t19866[] = {S37_15608, listed({TX(1042), TX(996), TX(1003)}), Value(2.0)}; call(G.group2_1475, undefined, t19866, uint32_t(3)); })); Value a2_15609 = element(t19867, 0.0); Value b_15610 = element(t19867, 1.0);
(void)(co_await Each{({ const Value t19868 = S37_15608; ({ const Value t19869[] = {({ const Value t19870 = a2_15609; ({ const Value t19871[] = {add(get(S37_15608, NM(7), SITE(12925)), Value(1.5)), get(S37_15608, NM(139), SITE(12926))}; invoke(t19870, NM(1062), SITE(12927), t19871, uint32_t(2)); }); }), ({ const Value t19872 = b_15610; ({ const Value t19873[] = {Value((num(get(S37_15608, NM(7), SITE(12928))) - 1.5)), get(S37_15608, NM(139), SITE(12929))}; invoke(t19872, NM(1062), SITE(12930), t19873, uint32_t(2)); }); })}; invoke(t19868, NM(300), SITE(12931), t19869, uint32_t(2)); }); })});
(void)({ const double t19874 = (-1.0); set(a2_15609, NM(145), Value(t19874), SITE(12932)); t19874; });
(void)({ const double t19875 = 1.0; set(b_15610, NM(145), Value(t19875), SITE(12933)); t19875; });
Value o_15611 = ({ const Value t19876 = S37_15608; ({ const Value t19877[] = {TX(1277), get(S37_15608, NM(7), SITE(12934)), get(S37_15608, NM(139), SITE(12935)), made(SHAPE(238), {TX(1371)})}; invoke(t19876, NM(684), SITE(12936), t19877, uint32_t(4)); }); });
{ double i_15612 = 0.0;
for (; (i_15612 < 10.0); (i_15612 = (i_15612 + 1.0))) {
{
const Value t19879 = listOf((truthy(double(i32(i_15612) & i32(1.0))) ? listed({a2_15609, b_15610}) : listed({b_15610, a2_15609}))); Value p_15613 = element(t19879, 0.0); Value q2_15614 = element(t19879, 1.0);
(void)({ const Value t19880 = S37_15608; ({ const Value t19881[] = {TX(1277), Value((-24.0)), p_15613}; invoke(t19880, NM(1048), SITE(12937), t19881, uint32_t(3)); }); });
(void)({ const Value t19882 = S37_15608; ({ const Value t19883[] = {({ const Value t19884 = p_15613; ({ const Value t19885[] = {({ const Value t19886 = S37_15608; ({ const Value t19887[] = {TX(1089), TX(1282), TX(1372)}; invoke(t19886, NM(1063), SITE(12938), t19887, uint32_t(3)); }); }), Value(0.8)}; invoke(t19884, NM(1066), SITE(12939), t19885, uint32_t(2)); }); })}; invoke(t19882, NM(343), SITE(12940), t19883, uint32_t(1)); }); });
double t_15615 = 0.0;
while ((t_15615 < 1.0)) {
{
(void)(t_15615 = ({ double t19888 = t_15615; (t19888 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t19892 = ({ Value t19891 = get(p_15613, NM(7), SITE(12941)); add(t19891, Value(({ double t19890 = ({ Value t19889 = get(q2_15614, NM(7), SITE(12942)); (num(t19889) - num(get(p_15613, NM(7), SITE(12943)))); }); (t19890 * t_15615); }))); }); set(o_15611, NM(7), t19892, SITE(12944)); t19892; });
(void)({ const double t19894 = (0.7 + ({ double t19893 = (7.0 * t_15615); (t19893 * (1.0 - t_15615)); })); set(o_15611, NM(664), Value(t19894), SITE(12945)); t19894; });
}
}
}
} }
(void)({ const double t19895 = 0.0; set(o_15611, NM(664), Value(t19895), SITE(12946)); t19895; });
(void)(co_await Each{({ const Value t19896 = S37_15608; ({ const Value t19897[] = {({ const Value t19898 = a2_15609; ({ const Value t19899[] = {TX(1056), Value(2.0)}; invoke(t19898, NM(1066), SITE(12947), t19899, uint32_t(2)); }); }), ({ const Value t19900 = b_15610; ({ const Value t19901[] = {TX(1259), Value(2.0)}; invoke(t19900, NM(1066), SITE(12948), t19901, uint32_t(2)); }); })}; invoke(t19896, NM(300), SITE(12949), t19897, uint32_t(2)); }); })});
(void)({ const bool t19902 = true; set(o_15611, NM(1070), Value(t19902), SITE(12950)); t19902; });
(void)(co_await Each{({ const Value t19903 = S37_15608; ({ const Value t19904[] = {({ const Value t19905 = a2_15609; ({ const Value t19906[] = {Value(1.0)}; invoke(t19905, NM(581), SITE(12951), t19906, uint32_t(1)); }); }), ({ const Value t19907 = b_15610; ({ const Value t19908[] = {Value((-1.0))}; invoke(t19907, NM(581), SITE(12952), t19908, uint32_t(1)); }); })}; invoke(t19903, NM(300), SITE(12953), t19904, uint32_t(2)); }); })});
co_return undefined;
}
Value w1293(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1293(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41239
static Sleeper g1329(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_15322 = c.fn->held_()[0]; Value S37_15688 = c[0]; 
Value a2_15689 = ({ const Value t20359 = S37_15688; ({ const Value t20360[] = {({ const Value t20361 = S37_15688; ({ const Value t20362[] = {TX(1003), ({ Obj* t20363 = object(2); copyInto(t20363, CREW_15322); t20363->put(NM(810), ({ 0.0; undefined; })); Value{t20363}; })}; invoke(t20361, NM(696), SITE(13260), t20362, uint32_t(2)); }); }), TX(13)}; invoke(t20359, NM(1064), SITE(13261), t20360, uint32_t(2)); }); }); Value b_15690 = ({ const Value t20364 = S37_15688; ({ const Value t20365[] = {({ const Value t20366 = S37_15688; ({ const Value t20367[] = {TX(1003), ({ Obj* t20368 = object(3); copyInto(t20368, CREW_15322); t20368->put(NM(810), ({ 0.0; undefined; })); t20368->put(NM(104), Value(0.0)); Value{t20368}; })}; invoke(t20366, NM(696), SITE(13262), t20367, uint32_t(2)); }); }), TX(13)}; invoke(t20364, NM(1064), SITE(13263), t20365, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20369 = S37_15688; ({ const Value t20370[] = {({ const Value t20371 = a2_15689; ({ const Value t20372[] = {add(get(S37_15688, NM(7), SITE(13264)), Value(0.6)), get(S37_15688, NM(139), SITE(13265)), made(SHAPE(240), {Value(true)})}; invoke(t20371, NM(1062), SITE(13266), t20372, uint32_t(3)); }); }), ({ const Value t20373 = b_15690; ({ const Value t20374[] = {Value((num(get(S37_15688, NM(7), SITE(13267))) - 0.6)), get(S37_15688, NM(139), SITE(13268)), made(SHAPE(240), {Value(true)})}; invoke(t20373, NM(1062), SITE(13269), t20374, uint32_t(3)); }); })}; invoke(t20369, NM(300), SITE(13270), t20370, uint32_t(2)); }); })});
(void)({ const double t20376 = ({ const double t20375 = 1.0; set(b_15690, NM(145), Value(t20375), SITE(13271)); t20375; }); set(a2_15689, NM(145), Value(t20376), SITE(13272)); t20376; });
(void)(co_await Each{({ const Value t20377 = S37_15688; ({ const Value t20378[] = {({ const Value t20379 = a2_15689; ({ const Value t20380[] = {TX(1291), Value(3.0)}; invoke(t20379, NM(1066), SITE(13273), t20380, uint32_t(2)); }); }), ({ const Value t20381 = b_15690; ({ const Value t20382[] = {TX(1241), Value(3.4)}; invoke(t20381, NM(1066), SITE(13274), t20382, uint32_t(2)); }); })}; invoke(t20377, NM(300), SITE(13275), t20378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20383 = S37_15688; ({ const Value t20384[] = {({ const Value t20385 = a2_15689; ({ const Value t20386[] = {TX(1241), Value(3.4)}; invoke(t20385, NM(1066), SITE(13276), t20386, uint32_t(2)); }); }), ({ const Value t20387 = b_15690; ({ const Value t20388[] = {TX(1241), Value(3.4)}; invoke(t20387, NM(1066), SITE(13277), t20388, uint32_t(2)); }); })}; invoke(t20383, NM(300), SITE(13278), t20384, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20389 = a2_15689; ({ const Value t20390[] = {TX(69), Value(1.5)}; invoke(t20389, NM(1066), SITE(13279), t20390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20391 = S37_15688; ({ const Value t20392[] = {({ const Value t20393 = a2_15689; ({ const Value t20394[] = {TX(250)}; invoke(t20393, NM(581), SITE(13280), t20394, uint32_t(1)); }); }), ({ const Value t20395 = b_15690; ({ const Value t20396[] = {TX(250)}; invoke(t20395, NM(581), SITE(13281), t20396, uint32_t(1)); }); })}; invoke(t20391, NM(300), SITE(13282), t20392, uint32_t(2)); }); })});
co_return undefined;
}
Value w1329(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1329(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41351
static Sleeper g1350(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15731 = c[0]; 
const Value t20654 = listOf(({ const Value t20653[] = {S37_15731, TX(996), Value(2.0)}; call(G.group2_1475, undefined, t20653, uint32_t(3)); })); Value a2_15732 = element(t20654, 0.0); Value b_15733 = element(t20654, 1.0);
(void)(co_await Each{({ const Value t20655 = S37_15731; ({ const Value t20656[] = {({ const Value t20657 = a2_15732; ({ const Value t20658[] = {add(get(S37_15731, NM(7), SITE(13438)), Value(0.5)), get(S37_15731, NM(139), SITE(13439)), made(SHAPE(229), {Value(0.8)})}; invoke(t20657, NM(1062), SITE(13440), t20658, uint32_t(3)); }); }), ({ const Value t20659 = b_15733; ({ const Value t20660[] = {Value((num(get(S37_15731, NM(7), SITE(13441))) - 0.5)), get(S37_15731, NM(139), SITE(13442)), made(SHAPE(229), {Value(0.8)})}; invoke(t20659, NM(1062), SITE(13443), t20660, uint32_t(3)); }); })}; invoke(t20655, NM(300), SITE(13444), t20656, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20661[] = {S37_15731, a2_15732, b_15733, Value(14.0)}; call(G.chat_6633, undefined, t20661, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20662 = S37_15731; ({ const Value t20663[] = {({ const Value t20664 = a2_15732; ({ const Value t20665[] = {Value(1.0), made(SHAPE(229), {Value(0.8)})}; invoke(t20664, NM(581), SITE(13445), t20665, uint32_t(2)); }); }), ({ const Value t20666 = b_15733; ({ const Value t20667[] = {Value((-1.0)), made(SHAPE(229), {Value(0.8)})}; invoke(t20666, NM(581), SITE(13446), t20667, uint32_t(2)); }); })}; invoke(t20662, NM(300), SITE(13447), t20663, uint32_t(2)); }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// takeAway 41409
static Sleeper g1355(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15746 = c[0]; Value c2_15747 = c[1]; Value l_15748 = c[2]; Value v_15749 = c[3]; 
(void)(co_await Each{({ const Value t20724 = S37_15746; ({ Arr* t20725 = array(2); spread(t20725, ({ const Value t20726 = l_15748; ({ const Value t20727[] = {Value(function(w1356, "", 2, {S37_15746, v_15749}, 2))}; invoke(t20726, NM(16), SITE(13487), t20727, uint32_t(1)); }); })); t20725->push(({ const Value t20728 = Value(function(w1358, "", 0, {c2_15747, v_15749}, 0)); call(t20728, undefined, nullptr, uint32_t(0)); })); const Value t20725r = invoke(t20724, NM(300), SITE(13488), t20725->a, uint32_t(t20725->n)); keep(t20725); t20725r; }); })});
(void)({ const Value t20729 = S37_15746; ({ const Value t20730[] = {TX(1397), Value((-12.0)), v_15749}; invoke(t20729, NM(1048), SITE(13489), t20730, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20731 = c2_15747; ({ const Value t20732[] = {TX(1060), Value(3.5), made(SHAPE(140), {TX(68)})}; invoke(t20731, NM(1066), SITE(13490), t20732, uint32_t(3)); }); })});
(void)({ const Value t20733 = S37_15746; ({ const Value t20734[] = {TX(1398), Value((-18.0)), c2_15747}; invoke(t20733, NM(1048), SITE(13491), t20734, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20735 = v_15749; ({ const Value t20736[] = {c2_15747, Value(0.2)}; invoke(t20735, NM(1073), SITE(13492), t20736, uint32_t(2)); }); })});
(void)({ const Value t20737 = v_15749; invoke(t20737, NM(1074), SITE(13493), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20738 = S37_15746; ({ const Value t20739[] = {Value(1.4)}; invoke(t20738, NM(1001), SITE(13494), t20739, uint32_t(1)); }); })});
if (!truthy(get(v_15749, NM(73), SITE(13495)))) {
(void)({ const Value t20741 = ({ const Value t20740[] = {S37_15746, TX(1393), v_15749, made(SHAPE(262), {Value(1.5)})}; call(G.ride3_1479, undefined, t20740, uint32_t(4)); }); set(v_15749, NM(73), t20741, SITE(13496)); t20741; });
}
(void)({ const Value t20742 = S37_15746; ({ const Value t20743[] = {TX(1062), Value((-12.0)), v_15749}; invoke(t20742, NM(1048), SITE(13497), t20743, uint32_t(3)); }); });
(void)({ const Value t20744 = v_15749; invoke(t20744, NM(1075), SITE(13498), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1355(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1355(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41452
static Sleeper g1361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15758 = c[0]; 
Value b_15759 = ({ const Value t20848 = S37_15758; ({ const Value t20849[] = {({ Obj* t20850 = object(8); copyInto(t20850, ({ const Value t20851 = S37_15758; ({ const Value t20852[] = {TX(1219)}; invoke(t20851, NM(696), SITE(13544), t20852, uint32_t(1)); }); })); t20850->put(NM(92), TX(1443)); t20850->put(NM(98), TX(1443)); t20850->put(NM(95), Value(1.1)); t20850->put(NM(94), Value(0.0)); t20850->put(NM(104), Value(0.0)); t20850->put(NM(823), Value(0.0)); t20850->put(NM(804), TX(1443)); Value{t20850}; }), TX(13)}; invoke(t20848, NM(1064), SITE(13545), t20849, uint32_t(2)); }); }); Value g_15760 = ({ const Value t20853 = S37_15758; ({ const Value t20854[] = {TX(1245), TX(13)}; invoke(t20853, NM(1064), SITE(13546), t20854, uint32_t(2)); }); }); Value l_15761 = ({ const Value t20855[] = {S37_15758, listed({TX(1245), TX(1219), TX(40), TX(1045)}), Value(4.0), TX(13)}; call(G.group3_1478, undefined, t20855, uint32_t(4)); });
(void)({ const Value t20856 = l_15761; ({ const Value t20857[] = {Value(function(w1362, "", 1, {}, 2))}; invoke(t20856, NM(21), SITE(13547), t20857, uint32_t(1)); }); });
(void)({ const Value t20858 = TX(1444); set(b_15759, NM(58), t20858, SITE(13548)); t20858; });
(void)(co_await Each{({ const Value t20859 = S37_15758; ({ Arr* t20860 = array(3); t20860->push(({ const Value t20861 = g_15760; ({ const Value t20862[] = {add(get(S37_15758, NM(7), SITE(13549)), Value(0.4)), get(S37_15758, NM(139), SITE(13550))}; invoke(t20861, NM(1062), SITE(13551), t20862, uint32_t(2)); }); })); t20860->push(({ const Value t20863 = b_15759; ({ const Value t20864[] = {Value((num(get(S37_15758, NM(7), SITE(13552))) - 0.3)), get(S37_15758, NM(139), SITE(13553))}; invoke(t20863, NM(1062), SITE(13554), t20864, uint32_t(2)); }); })); spread(t20860, ({ const Value t20865 = l_15761; ({ const Value t20866[] = {Value(function(w1363, "", 2, {S37_15758}, 2))}; invoke(t20865, NM(16), SITE(13555), t20866, uint32_t(1)); }); })); const Value t20860r = invoke(t20859, NM(300), SITE(13556), t20860->a, uint32_t(t20860->n)); keep(t20860); t20860r; }); })});
(void)({ const double t20867 = (-1.0); set(g_15760, NM(145), Value(t20867), SITE(13557)); t20867; });
(void)({ const double t20868 = 1.0; set(b_15759, NM(145), Value(t20868), SITE(13558)); t20868; });
(void)(co_await Each{({ const Value t20869 = S37_15758; ({ Arr* t20870 = array(3); t20870->push(({ const Value t20871 = b_15759; ({ const Value t20872[] = {TX(1445), Value(3.0)}; invoke(t20871, NM(1066), SITE(13559), t20872, uint32_t(2)); }); })); t20870->push(({ const Value t20873 = g_15760; ({ const Value t20874[] = {TX(1445), Value(3.0)}; invoke(t20873, NM(1066), SITE(13560), t20874, uint32_t(2)); }); })); spread(t20870, ({ const Value t20875 = l_15761; ({ const Value t20876[] = {Value(function(w1364, "", 1, {}, 2))}; invoke(t20875, NM(16), SITE(13561), t20876, uint32_t(1)); }); })); const Value t20870r = invoke(t20869, NM(300), SITE(13562), t20870->a, uint32_t(t20870->n)); keep(t20870); t20870r; }); })});
(void)({ const Value t20877 = S37_15758; ({ const Value t20878[] = {TX(1113), Value((-14.0)), element(l_15761, 0.0)}; invoke(t20877, NM(1048), SITE(13563), t20878, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20879 = S37_15758; ({ Arr* t20880 = array(3); t20880->push(({ const Value t20881 = b_15759; ({ const Value t20882[] = {TX(1305), Value(6.0)}; invoke(t20881, NM(1066), SITE(13564), t20882, uint32_t(2)); }); })); t20880->push(({ const Value t20883 = g_15760; ({ const Value t20884[] = {TX(1305), Value(6.0)}; invoke(t20883, NM(1066), SITE(13565), t20884, uint32_t(2)); }); })); spread(t20880, ({ const Value t20885 = l_15761; ({ const Value t20886[] = {Value(function(w1365, "", 1, {}, 2))}; invoke(t20885, NM(16), SITE(13566), t20886, uint32_t(1)); }); })); const Value t20880r = invoke(t20879, NM(300), SITE(13567), t20880->a, uint32_t(t20880->n)); keep(t20880); t20880r; }); })});
(void)({ const double t20887 = (-1.0); set(b_15759, NM(145), Value(t20887), SITE(13568)); t20887; });
(void)(co_await Each{({ const Value t20888 = S37_15758; ({ Arr* t20889 = array(2); t20889->push(({ const Value t20890 = b_15759; ({ const Value t20891[] = {TX(1267), Value(1.4)}; invoke(t20890, NM(1066), SITE(13569), t20891, uint32_t(2)); }); })); spread(t20889, ({ const Value t20892 = l_15761; ({ const Value t20893[] = {Value(function(w1366, "", 1, {}, 2))}; invoke(t20892, NM(16), SITE(13570), t20893, uint32_t(1)); }); })); const Value t20889r = invoke(t20888, NM(300), SITE(13571), t20889->a, uint32_t(t20889->n)); keep(t20889); t20889r; }); })});
(void)({ const Value t20894 = ({ 0.0; undefined; }); set(b_15759, NM(58), t20894, SITE(13572)); t20894; });
(void)({ const Value t20895 = TX(1444); set(element(l_15761, 1.0), NM(58), t20895, SITE(13573)); t20895; });
(void)(co_await Each{({ const Value t20896 = element(l_15761, 1.0); ({ const Value t20897[] = {TX(1113), Value(2.4)}; invoke(t20896, NM(1066), SITE(13574), t20897, uint32_t(2)); }); })});
(void)({ const Value t20898 = S37_15758; ({ const Value t20899[] = {TX(1366), Value((-18.0)), element(l_15761, 1.0)}; invoke(t20898, NM(1048), SITE(13575), t20899, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20900 = S37_15758; ({ Arr* t20901 = array(1); spread(t20901, ({ const Value t20903 = ({ Arr* t20902 = array(3); t20902->push(b_15759); t20902->push(g_15760); spread(t20902, l_15761); Value{t20902}; }); ({ const Value t20904[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t20903, NM(16), SITE(13576), t20904, uint32_t(1)); }); })); const Value t20901r = invoke(t20900, NM(300), SITE(13577), t20901->a, uint32_t(t20901->n)); keep(t20901); t20901r; }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42278
Value w1450(const Call& c) { (void)c;   const Value f3_15972 = c.fn->held_()[0]; const Value S37_15969 = c.fn->held_()[1];  Value b_15978 = c[0]; 
return ({ const Value t22705 = Value(function(w1451, "", 0, {b_15978, f3_15972, S37_15969}, 0)); call(t22705, undefined, nullptr, uint32_t(0)); });
}
// function 42581
Value w1492(const Call& c) { (void)c;     Value q2_16052 = c[0]; 
return ({ const Value t23309 = q2_16052; ({ const Value t23310[] = {TX(1086), Value(3.0)}; invoke(t23309, NM(1066), SITE(15268), t23310, uint32_t(2)); }); });
}
// function 45237
static Sleeper g1656(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16593 = c[0]; 
Value l_16594 = ({ const Value t26598[] = {S37_16593, listed({TX(996), TX(1219), TX(1276), TX(40)}), Value(4.0)}; call(G.group5_1506, undefined, t26598, uint32_t(3)); }); Value c2_16595 = element(l_16594, 0.0);
(void)(co_await Each{({ const Value t26599 = S37_16593; ({ Arr* t26600 = array(1); spread(t26600, ({ const Value t26601 = l_16594; ({ const Value t26602[] = {Value(function(w1657, "", 2, {S37_16593}, 2))}; invoke(t26601, NM(16), SITE(17366), t26602, uint32_t(1)); }); })); const Value t26600r = invoke(t26599, NM(300), SITE(17367), t26600->a, uint32_t(t26600->n)); keep(t26600); t26600r; }); })});
(void)({ const double t26603 = 1.0; set(c2_16595, NM(145), Value(t26603), SITE(17368)); t26603; });
(void)({ const Value t26606 = ({ const Value t26604 = l_16594; ({ const Value t26605[] = {Value(1.0)}; invoke(t26604, NM(232), SITE(17369), t26605, uint32_t(1)); }); }); ({ const Value t26607[] = {Value(function(w1658, "", 1, {}, 2))}; invoke(t26606, NM(21), SITE(17370), t26607, uint32_t(1)); }); });
{ double i_16599 = 0.0;
for (; (i_16599 < 3.0); (i_16599 = (i_16599 + 1.0))) {
(void)(co_await Each{({ const Value t26609 = S37_16593; ({ Arr* t26610 = array(2); t26610->push(({ const Value t26611 = c2_16595; ({ const Value t26612[] = {TX(946), Value(2.6), made(SHAPE(140), {TX(950)})}; invoke(t26611, NM(1066), SITE(17371), t26612, uint32_t(3)); }); })); spread(t26610, ({ const Value t26615 = ({ const Value t26613 = l_16594; ({ const Value t26614[] = {Value(1.0)}; invoke(t26613, NM(232), SITE(17372), t26614, uint32_t(1)); }); }); ({ const Value t26616[] = {Value(function(w1659, "", 1, {S37_16593}, 2))}; invoke(t26615, NM(16), SITE(17373), t26616, uint32_t(1)); }); })); const Value t26610r = invoke(t26609, NM(300), SITE(17374), t26610->a, uint32_t(t26610->n)); keep(t26610); t26610r; }); })});
} }
(void)(co_await Each{({ const Value t26617 = S37_16593; ({ Arr* t26618 = array(2); t26618->push(({ const Value t26619 = c2_16595; ({ const Value t26620[] = {TX(800), Value(2.4)}; invoke(t26619, NM(1066), SITE(17375), t26620, uint32_t(2)); }); })); spread(t26618, ({ const Value t26623 = ({ const Value t26621 = l_16594; ({ const Value t26622[] = {Value(1.0)}; invoke(t26621, NM(232), SITE(17376), t26622, uint32_t(1)); }); }); ({ const Value t26624[] = {Value(function(w1660, "", 1, {}, 2))}; invoke(t26623, NM(16), SITE(17377), t26624, uint32_t(1)); }); })); const Value t26618r = invoke(t26617, NM(300), SITE(17378), t26618->a, uint32_t(t26618->n)); keep(t26618); t26618r; }); })});
(void)(co_await Each{({ const Value t26625 = S37_16593; ({ Arr* t26626 = array(1); spread(t26626, ({ const Value t26627 = l_16594; ({ const Value t26628[] = {Value(function(w1661, "", 1, {}, 2))}; invoke(t26627, NM(16), SITE(17379), t26628, uint32_t(1)); }); })); const Value t26626r = invoke(t26625, NM(300), SITE(17380), t26626->a, uint32_t(t26626->n)); keep(t26626); t26626r; }); })});
co_return undefined;
}
Value w1656(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1656(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45510
static Sleeper g1706(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16709 = c[0]; 
Value l_16710 = ({ const Value t27269[] = {S37_16709, listed({TX(996), TX(1219), TX(1276), TX(1245)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_1506, undefined, t27269, uint32_t(5)); }); Value w_16711 = ({ const Value t27270 = S37_16709; ({ const Value t27271[] = {TX(1003), TX(9)}; invoke(t27270, NM(1064), SITE(17812), t27271, uint32_t(2)); }); }); Value s2_16712 = ({ const Value t27272 = S37_16709; ({ const Value t27273[] = {TX(1460), add(get(S37_16709, NM(7), SITE(17813)), Value(3.0)), get(S37_16709, NM(139), SITE(17814))}; invoke(t27272, NM(684), SITE(17815), t27273, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27274 = S37_16709; ({ Arr* t27275 = array(2); t27275->push(({ const Value t27276 = w_16711; ({ const Value t27277[] = {add(get(S37_16709, NM(7), SITE(17816)), Value(2.6)), get(S37_16709, NM(139), SITE(17817))}; invoke(t27276, NM(1062), SITE(17818), t27277, uint32_t(2)); }); })); spread(t27275, ({ const Value t27278 = l_16710; ({ const Value t27279[] = {Value(function(w1707, "", 2, {S37_16709}, 2))}; invoke(t27278, NM(16), SITE(17819), t27279, uint32_t(1)); }); })); const Value t27275r = invoke(t27274, NM(300), SITE(17820), t27275->a, uint32_t(t27275->n)); keep(t27275); t27275r; }); })});
(void)({ const double t27280 = (-1.0); set(w_16711, NM(145), Value(t27280), SITE(17821)); t27280; });
(void)({ const Value t27281 = S37_16709; ({ const Value t27282[] = {TX(1470), Value((-20.0)), s2_16712}; invoke(t27281, NM(1048), SITE(17822), t27282, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27283 = w_16711; ({ const Value t27284[] = {TX(361), Value(2.4)}; invoke(t27283, NM(1066), SITE(17823), t27284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27285 = S37_16709; ({ Arr* t27286 = array(2); t27286->push(({ const Value t27287 = w_16711; ({ const Value t27288[] = {TX(800), Value(3.0)}; invoke(t27287, NM(1066), SITE(17824), t27288, uint32_t(2)); }); })); spread(t27286, ({ const Value t27289 = l_16710; ({ const Value t27290[] = {Value(function(w1708, "", 1, {}, 2))}; invoke(t27289, NM(16), SITE(17825), t27290, uint32_t(1)); }); })); const Value t27286r = invoke(t27285, NM(300), SITE(17826), t27286->a, uint32_t(t27286->n)); keep(t27286); t27286r; }); })});
(void)(co_await Each{({ const Value t27291 = S37_16709; ({ Arr* t27292 = array(2); t27292->push(({ const Value t27293 = w_16711; ({ const Value t27294[] = {TX(1253), Value(7.0), made(SHAPE(140), {TX(1016)})}; invoke(t27293, NM(1066), SITE(17827), t27294, uint32_t(3)); }); })); spread(t27292, ({ const Value t27295 = l_16710; ({ const Value t27296[] = {Value(function(w1709, "", 1, {S37_16709}, 2))}; invoke(t27295, NM(16), SITE(17828), t27296, uint32_t(1)); }); })); const Value t27292r = invoke(t27291, NM(300), SITE(17829), t27292->a, uint32_t(t27292->n)); keep(t27292); t27292r; }); })});
(void)({ const bool t27297 = true; set(s2_16712, NM(1070), Value(t27297), SITE(17830)); t27297; });
(void)(co_await Each{({ const Value t27298 = w_16711; ({ const Value t27299[] = {TX(1138), Value(1.6)}; invoke(t27298, NM(1066), SITE(17831), t27299, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27300 = S37_16709; ({ Arr* t27301 = array(1); spread(t27301, ({ const Value t27302 = l_16710; ({ const Value t27303[] = {Value(function(w1710, "", 1, {S37_16709}, 2))}; invoke(t27302, NM(16), SITE(17832), t27303, uint32_t(1)); }); })); const Value t27301r = invoke(t27300, NM(300), SITE(17833), t27301->a, uint32_t(t27301->n)); keep(t27301); t27301r; }); })});
(void)(co_await Each{({ const Value t27304 = S37_16709; ({ Arr* t27305 = array(2); t27305->push(({ const Value t27306 = w_16711; invoke(t27306, NM(476), SITE(17834), nullptr, uint32_t(0)); })); spread(t27305, ({ const Value t27307 = l_16710; ({ const Value t27308[] = {Value(function(w1711, "", 1, {}, 2))}; invoke(t27307, NM(16), SITE(17835), t27308, uint32_t(1)); }); })); const Value t27305r = invoke(t27304, NM(300), SITE(17836), t27305->a, uint32_t(t27305->n)); keep(t27305); t27305r; }); })});
co_return undefined;
}
Value w1706(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1706(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T5 45647
Value f1728(Value x2_16773, Value z2_16774) { Globals& G = *now_; 
return ((less(z2_16774, Value(24.8), 1) && less(z2_16774, Value(26.0), 0)) ? ({ const Value t27489 = G.TABLES_1445; ({ const Value t27490[] = {Value(function(w1729, "", 1, {x2_16773}, 2))}; invoke(t27489, NM(381), SITE(17961), t27490, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// horn3 48267
Value f1765(Value c2_16974, Value q2_16980, double turn6_16999) { 
(void)({ const Value t28148 = c2_16974; invoke(t28148, NM(35), SITE(18547), nullptr, uint32_t(0)); });
if (truthy(({ const Value t28149 = get(q2_16980, NM(1143), SITE(18548)); !truthy(t28149) ? t28149 : Value((turn6_16999 < (-0.8))); }))) {
{
(void)({ const Value t28150 = c2_16974; ({ Arr* t28151 = array(1); spread(t28151, get(q2_16980, NM(1143), SITE(18549))); const Value t28151r = invoke(t28150, NM(201), SITE(18550), t28151->a, uint32_t(t28151->n)); keep(t28151); t28151r; }); });
(void)({ const Value t28152 = c2_16974; ({ const Value t28153[] = {Value((0.62 * ((-turn6_16999) - 0.8)))}; invoke(t28152, NM(650), SITE(18551), t28153, uint32_t(1)); }); });
(void)({ const Value t28154 = c2_16974; ({ const Value t28155[] = {Value((-num(element(get(q2_16980, NM(1143), SITE(18552)), 0.0)))), Value((-num(element(get(q2_16980, NM(1143), SITE(18553)), 1.0))))}; invoke(t28154, NM(201), SITE(18554), t28155, uint32_t(2)); }); });
}
}
(void)({ const Value t28156 = c2_16974; ({ const Value t28157[] = {get(q2_16980, NM(939), SITE(18555))}; invoke(t28156, NM(184), SITE(18556), t28157, uint32_t(1)); }); });
(void)({ const Value t28158 = c2_16974; invoke(t28158, NM(40), SITE(18557), nullptr, uint32_t(0)); });
return undefined;
}
// lay3 55655
Value f1913(Value run10_18632, Value c2_18420) { 
if (less(lengthOf(run10_18632, SITE(20287)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t31233 = run10_18632; ({ const Value t31234[] = {Value(function(w1914, "", 2, {c2_18420}, 2))}; invoke(t31233, NM(21), SITE(20288), t31234, uint32_t(1)); }); });
{ Value i_18637 = lengthOf(run10_18632, SITE(20289));
for (; truthy(({ const double t31236 = num(i_18637); i_18637 = Value((t31236 - 1.0)); t31236; })); ) {
(void)({ const Value t31237 = c2_18420; ({ const Value t31238[] = {element(element(run10_18632, i_18637), 0.0), ({ Value t31239 = element(element(run10_18632, i_18637), 1.0); add(t31239, Value((0.25 * num(element(element(run10_18632, i_18637), 2.0))))); })}; invoke(t31237, NM(186), SITE(20290), t31238, uint32_t(2)); }); });
} }
(void)({ const Value t31240 = c2_18420; invoke(t31240, NM(185), SITE(20291), nullptr, uint32_t(0)); });
return undefined;
}
// function 56222
Value w1954(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18813 = c.fn->held_()[0]; const double l_18930 = num(c.fn->held_()[1]); const double n3_18926 = num(c.fn->held_()[2]);  Value X_18931 = c[0]; 
return Value(({ double t31716 = ({ Value t31715 = ({ const Value t31712[] = {({ const Value t31713 = world_18813; ({ const Value t31714[] = {X_18931}; invoke(t31713, NM(147), SITE(20698), t31714, uint32_t(1)); }); })}; call(G.base_271, undefined, t31712, uint32_t(1)); }); (num(t31715) - G.OURS_265); }); (t31716 + (G.LANE_264 * (l_18930 - n3_18926))); }));
}
// wall5 56472
bool f2022(Value q2_19213) { 
return (less(get(q2_19213, NM(535), SITE(20941)), Value(0.55), 1) && less(get(q2_19213, NM(1345), SITE(20942)), Value(3.4), 2));
}
Value w2022(const Call& c) { (void)c;  return Value(f2022(c[0])); }
// sea 58721
bool f2095(Box* w_19905, Box* f3_19921, Value seaAt_20013, Box* s2_19923, Value world_19902, Box* L3_19957, Box* here3_19928, Box* c2_19900, Box* yh_19933, Box* bot_19934, Value box10_19901, Box* sunEl_19940, Box* right_19935, Box* k_19920, Box* pale2_19995, Box* view10_19938, Value st4_19903, Box* sky2_19939, Box* PX_19936, Box* PY_19937, Box* dz_19913, Box* time_19915, Box* WX_19958, Box* H0_19930, Box* carX_19931) { 
double wide4_20295 = (((num(w_19905->v) * 0.5) * 2400.0) / num(f3_19921->v)); Value own__20296 = seaAt_20013; Value mid5_20298 = ({ const Value t35021[] = {s2_19923->v}; call(own__20296, undefined, t35021, uint32_t(1)); }); Value R5_20299 = f2096(1.0, own__20296, s2_19923, wide4_20295); Value Q6_20300 = f2096((-1.0), own__20296, s2_19923, wide4_20295);
if (((!truthy(mid5_20298) && equal(R5_20299, null)) && equal(Q6_20300, null))) {
return false;
}
return f2097(world_19902, s2_19923, L3_19957, here3_19928, c2_19900, yh_19933, bot_19934, box10_19901, w_19905, sunEl_19940, right_19935, k_19920, pale2_19995, view10_19938, f3_19921, st4_19903, sky2_19939, PX_19936, PY_19937, dz_19913, time_19915, WX_19958, H0_19930, carX_19931);
}
// glareLow 59414
Value f2127(double q2_20559, Box* inTunnel_20017, Box* L3_19957, Box* w_19905, Box* yh_19933, Box* here3_19928, Box* sunX_19942, Value box10_19901, Box* c2_19900, Box* bot_19934) { Globals& G = *now_; 
if (truthy(({ const Value t35543 = inTunnel_20017->v; truthy(t35543) ? t35543 : Value(less(get(L3_19957->v, NM(1363), SITE(22923)), Value(0.02), 0)); }))) {
return undefined;
}
double R5_20560 = (num(w_19905->v) * 0.74); double Y02_20561 = (num(yh_19933->v) - 6.0); double A4_20562 = ({ double t35547 = ({ double t35544 = ((0.3 * q2_20559) * num(get(L3_19957->v, NM(1363), SITE(22924)))); (t35544 * (1.0 - (0.5 * num(get(here3_19928->v, NM(207), SITE(22925)))))); }); (t35547 * (1.0 - num(({ const Value t35545[] = {Value(std::fabs(({ double t35546 = (num(sunX_19942->v) - num(get(box10_19901, NM(7), SITE(22926)))); (t35546 - (num(w_19905->v) / 2.0)); }))), Value((num(w_19905->v) * 0.5)), Value((num(w_19905->v) * 1.1))}; call(G.ease_259, undefined, t35545, uint32_t(3)); })))); });
if ((A4_20562 < 0.006)) {
return undefined;
}
Value g_20563 = ({ const Value t35548 = c2_19900->v; ({ const Value t35549[] = {sunX_19942->v, Value(Y02_20561), Value(0.0), sunX_19942->v, Value(Y02_20561), Value(R5_20560)}; invoke(t35548, NM(44), SITE(22927), t35549, uint32_t(6)); }); });
for (Walk t35550(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t35550.next();) { const Value t35551 = listOf(t35550.now()); Value u_20565 = element(t35551, 0.0); Value e_20566 = element(t35551, 1.0);
(void)({ const Value t35552 = g_20563; ({ const Value t35553[] = {u_20565, ({ const Value t35554[] = {get(L3_19957->v, NM(262), SITE(22928)), Value((A4_20562 * num(e_20566)))}; call(G.css2_1896, undefined, t35554, uint32_t(2)); })}; invoke(t35552, NM(45), SITE(22929), t35553, uint32_t(2)); }); });
}
(void)({ const Value t35555 = g_20563; set(c2_19900->v, NM(27), t35555, SITE(22930)); t35555; });
double y02_20564 = Jmax(num(get(box10_19901, NM(8), SITE(22931))), (Y02_20561 - R5_20560));
(void)({ const Value t35556 = c2_19900->v; ({ const Value t35557[] = {get(box10_19901, NM(7), SITE(22932)), Value(y02_20564), w_19905->v, Value((Jmin(num(bot_19934->v), (Y02_20561 + R5_20560)) - y02_20564))}; invoke(t35556, NM(46), SITE(22933), t35557, uint32_t(4)); }); });
return undefined;
}
// under_ 59677
Value w2154(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_20754 = c.fn->held_()[0]; const double SP__20756 = num(c.fn->held_()[1]); const double N8_20755 = num(c.fn->held_()[2]); const Value Y2_20753 = c.fn->held_()[3];  Value p_20781 = c[0]; 
if (!truthy(p_20781)) {
return Value(9.0);
}
Value i_20782 = ({ const Value t36074[] = {Value(((num(element(p_20781, 0.0)) - num(x02_20754)) / SP__20756)), Value(0.0), Value((N8_20755 - 1.001))}; call(G.clamp4_256, undefined, t36074, uint32_t(3)); }); double j_20783 = double(i32(num(i_20782)) | i32(0.0));
return Value(({ double t36076 = (num(element(p_20781, 1.0)) - 2.0); (t36076 - num(({ const Value t36075[] = {element(Y2_20753, j_20783), element(Y2_20753, Jmin((N8_20755 - 1.0), (j_20783 + 1.0))), Value((num(i_20782) - j_20783))}; call(G.mix3_257, undefined, t36075, uint32_t(3)); }))); }));
}
// r 60310
Value f2214(Value n3_21201, Value a2_21202, Value i_21184) { Globals& G = *now_; if (missing(a2_21202)) a2_21202 = Value(0.0); 
return ({ const Value t37605[] = {get(i_21184, NM(137), SITE(24090)), n3_21201, a2_21202}; call(G.hash_260, undefined, t37605, uint32_t(3)); });
}
Value w2214(const Call& c) { (void)c; const Value i_21184 = c.fn->held_()[0]; return Value(f2214(c[0], c[1], i_21184)); }
// function 62542
Value w2361(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19902 = c.fn->held_()[1]; const Value q2_22117 = c.fn->held_()[2]; const Value A4_22268 = c.fn->held_()[3]; const Value B14_22269 = c.fn->held_()[4]; Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_22135 = num(c.fn->held_()[6]); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_22136 = num(c.fn->held_()[8]); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_22297 = c[0]; Value i_22298 = c[1]; 
return ({ const Value t40277 = c2_19900->v; const Value t40278 = element(t40277, (truthy(i_22298) ? TX(116) : TX(117))); ({ Arr* t40279 = array(1); spread(t40279, f2359(X_22297, Value(f2358(X_22297, world_19902, q2_22117, A4_22268, B14_22269)), PX_19936, z_22135, PY_19937, m3_22136, carX_19931, s2_19923, f3_19921, dz_19913, world_19902, yh_19933, H0_19930)); const Value t40279r = call(t40278, t40277, t40279->a, uint32_t(t40279->n)); keep(t40279); t40279r; }); });
}
// low9 61234
Value f2452(Value i_22669, Value V5_20039, Value N__20041, Value A3_20040, Box* PX_19936, Box* X02_20035, double dX_20034, Box* PY_19937, Value P15_20038, Box* carX_19931, Box* s2_19923, Box* f3_19921, Box* dz_19913, Box* yh_19933, Box* H0_19930) { 
Value z_22670 = (less(element(V5_20039, i_22669), Value(1.0), 1) ? element(N__20041, i_22669) : Value((num(element(A3_20040, i_22669)) - 1.0)));
return listed({f2364(add(X02_20035->v, Value((num(i_22669) * dX_20034))), z_22670, carX_19931, s2_19923, f3_19921, dz_19913), Value(f2365(Value(({ Value t40679 = element(P15_20038, i_22669); (num(t40679) - num((less(element(V5_20039, i_22669), Value(1.0), 1) ? element(V5_20039, i_22669) : Value(0.0)))); })), z_22670, yh_19933, H0_19930, f3_19921, dz_19913))});
}
// lit 64463
Value w2530(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23091 = c.fn->held_()[0];   
return ({ const Value t41480 = K_23091; ({ const Value t41481[] = {G.WARM4_460, Value(0.0)}; invoke(t41480, NM(263), SITE(26532), t41481, uint32_t(2)); }); });
}
// haze2 65981
Value f2550(Value q2_23209, Value mixc17_23187, Value L3_23185, Value K_23178, Value z_23190) { Globals& G = *now_; 
return ({ const Value t41780[] = {q2_23209, get(L3_23185, NM(303), SITE(26740)), Value(({ double t41784 = (num(({ const Value t41781 = K_23178; ({ const Value t41782[] = {z_23190}; invoke(t41781, NM(319), SITE(26741), t41782, uint32_t(1)); }); })) * 0.8); (t41784 + (0.1 * num(({ const Value t41783[] = {z_23190, Value(1500.0), Value(9000.0)}; call(G.ease_259, undefined, t41783, uint32_t(3)); })))); }))}; call(mixc17_23187, undefined, t41780, uint32_t(3)); });
}
// free4 66264
Value f2579(double X_23434, Value busy3_23424) { 
return ({ const Value t42106 = busy3_23424; ({ const Value t42107[] = {Value(function(w2580, "", 2, {Value(X_23434)}, 2)), Value(1.0)}; invoke(t42106, NM(470), SITE(26953), t42107, uint32_t(2)); }); });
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
// path4 76915
Value f2857(double a0_25361, double a1_25362, double v0_25363, double v1_25364, Value c2_25315, Value l1_25344, Value r12_25345, Value l2_25346, Value r22_25347, Value ya_25348, Value yb_25349, Value yc_25350, Value yd_25351) { 
(void)({ const Value t46271 = c2_25315; invoke(t46271, NM(180), SITE(29461), nullptr, uint32_t(0)); });
(void)({ const Value t46272 = c2_25315; ({ Arr* t46273 = array(1); spread(t46273, f2856(a0_25361, v0_25363, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)); const Value t46273r = invoke(t46272, NM(187), SITE(29462), t46273->a, uint32_t(t46273->n)); keep(t46273); t46273r; }); });
(void)({ const Value t46274 = c2_25315; ({ Arr* t46275 = array(1); spread(t46275, f2856(a1_25362, v0_25363, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)); const Value t46275r = invoke(t46274, NM(186), SITE(29463), t46275->a, uint32_t(t46275->n)); keep(t46275); t46275r; }); });
(void)({ const Value t46276 = c2_25315; ({ Arr* t46277 = array(1); spread(t46277, f2856(a1_25362, v1_25364, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)); const Value t46277r = invoke(t46276, NM(186), SITE(29464), t46277->a, uint32_t(t46277->n)); keep(t46277); t46277r; }); });
(void)({ const Value t46278 = c2_25315; ({ Arr* t46279 = array(1); spread(t46279, f2856(a0_25361, v1_25364, l1_25344, r12_25345, l2_25346, r22_25347, ya_25348, yb_25349, yc_25350, yd_25351)); const Value t46279r = invoke(t46278, NM(186), SITE(29465), t46279->a, uint32_t(t46279->n)); keep(t46279); t46279r; }); });
(void)({ const Value t46280 = c2_25315; invoke(t46280, NM(185), SITE(29466), nullptr, uint32_t(0)); });
return undefined;
}
// function 77356
Value w2902(const Call& c) { (void)c;   const Value c2_25692 = c.fn->held_()[0];  Value p_25721 = c[0]; Value i_25722 = c[1]; 
return ({ const Value t47013 = c2_25692; const Value t47014 = element(t47013, (truthy(i_25722) ? TX(116) : TX(117))); ({ const Value t47015[] = {element(p_25721, 0.0), element(p_25721, 1.0)}; call(t47014, t47013, t47015, uint32_t(2)); }); });
}
// H6 87644
Value f3099(double u_27550, Value land2_27532, Value n3_27520, Value f3_27533, double X_27545, double w_27546, double m3_27536, Value dx_27524) { 
return ({ Value t50883 = get(element(get(land2_27532, NM(775), SITE(32068)), n3_27520), NM(203), SITE(32069)); element(t50883, ({ const Value t50881 = land2_27532; ({ const Value t50882[] = {n3_27520, f3_27533, Value(Jround(((X_27545 + ((u_27550 * w_27546) / m3_27536)) / num(dx_27524))))}; invoke(t50881, NM(1417), SITE(32070), t50882, uint32_t(3)); }); })); });
}
// nearGlass 94273
Value f3370(Value K_29491) { Globals& G = *now_; 
Value t_29492 = ({ const Value t55616[] = {get(K_29491, NM(150), SITE(34925)), get(K_29491, NM(78), SITE(34926))}; call(G.underAt_2944, undefined, t55616, uint32_t(2)); });
if (truthy(t_29492)) {
{
for (Walk t55617(get(t_29492, NM(77), SITE(34927))); t55617.next();) { Value h4_29493 = t55617.now();
if ((({ Value t55618 = get(h4_29493, NM(127), SITE(34928)); less(t55618, get(K_29491, NM(148), SITE(34929)), 1); }) && ({ Value t55619 = get(h4_29493, NM(126), SITE(34930)); less(t55619, get(K_29491, NM(149), SITE(34931)), 0); }))) {
(void)f3362(K_29491, ({ const Value t55620[] = {get(K_29491, NM(150), SITE(34932)), h4_29493}; call(G.hallPlace_3026, undefined, t55620, uint32_t(2)); }));
}
}
}
}
for (Walk t55621(({ const Value t55622[] = {get(K_29491, NM(150), SITE(34933)), get(K_29491, NM(148), SITE(34934)), get(K_29491, NM(149), SITE(34935))}; call(G.domesNear_2955, undefined, t55622, uint32_t(3)); })); t55621.next();) { Value d_29494 = t55621.now();
(void)f3362(K_29491, ({ const Value t55623[] = {get(K_29491, NM(150), SITE(34936)), d_29494}; call(G.domePlace_3027, undefined, t55623, uint32_t(2)); }));
}
for (Walk t55624(({ const Value t55625[] = {get(K_29491, NM(150), SITE(34937)), Value((num(get(K_29491, NM(78), SITE(34938))) - 60.0)), add(get(K_29491, NM(78), SITE(34939)), Value(60.0))}; call(G.domesNear_2955, undefined, t55625, uint32_t(3)); })); t55624.next();) { Value d_29495 = t55624.now();
(void)f3348(K_29491, ({ const Value t55626[] = {get(K_29491, NM(150), SITE(34940)), d_29495}; call(G.domePlace_3027, undefined, t55626, uint32_t(2)); }), TX(1002));
}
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
// at15 96451
Value f3474(double X_30324, Value dx_30297, Value i0_30294, Value N8_30295) { Globals& G = *now_; 
return ({ const Value t57499[] = {Value(((X_30324 / num(dx_30297)) - num(i0_30294))), Value(0.0), Value((num(N8_30295) - 1.0))}; call(G.clamp4_256, undefined, t57499, uint32_t(3)); });
}
// wob 98335
double f3542(Value i_30839, Value sd_30803, Value n3_30786, Value i0_30788, Value dx_30791, Value z_30787) { Globals& G = *now_; 
return (0.35 * num(({ const Value t58423[] = {sd_30803, add(Value(3510.0), n3_30786), Value(({ double t58424 = (num(add(i0_30788, i_30839)) * num(dx_30791)); (t58424 / (30.0 + (num(z_30787) * 0.1))); }))}; call(G.noise_261, undefined, t58423, uint32_t(3)); })));
}
// function 99027
Value w3603(const Call& c) { (void)c;     Value v_31361 = c[0]; 
return Value((num(v_31361) * 0.72));
}
// r 99265
Value f3628(double n3_31507, Value s2_31496) { Globals& G = *now_; 
return ({ const Value t60008[] = {s2_31496, Value(n3_31507), Value(39.0)}; call(G.hash_260, undefined, t60008, uint32_t(3)); });
}
// r 99908
Value f3702(double n3_31980, double s2_31965) { Globals& G = *now_; 
return ({ const Value t61159[] = {Value(s2_31965), Value(n3_31980), Value(61.0)}; call(G.hash_260, undefined, t61159, uint32_t(3)); });
}
// either3 103159
Value f3791(Value k_32747, Value A3_32744, Value B13_32745) { 
return ({ const Value t63421 = element(A3_32744, k_32747); truthy(t63421) ? t63421 : element(B13_32745, k_32747); });
}
// pier 105338
Value f3893(Value sc_33626, Value L3_33627, Value F7_33628, Value R5_33629, Value b_33630, Value s2_33631, double deep4_33632, Value out10_33633) { Globals& G = *now_; 
Value p_33634 = ({ const Value t64707[] = {s2_33631}; call(F7_33628, undefined, t64707, uint32_t(1)); }); double bed3_33635 = num(({ const Value t64708 = global(NM(14), SITE(39830)); ({ Arr* t64709 = array(1); spread(t64709, ({ const Value t64710 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t64711[] = {Value(function(w3894, "", 1, {p_33634, sc_33626, s2_33631}, 2))}; invoke(t64710, NM(16), SITE(39831), t64711, uint32_t(1)); }); })); const Value t64709r = invoke(t64708, NM(252), SITE(39832), t64709->a, uint32_t(t64709->n)); keep(t64709); t64709r; }); })); Value sea_33636 = (truthy(get(b_33630, NM(399), SITE(39834))) ? Value(0.0) : ({ const Value t64712 = sc_33626; ({ const Value t64713[] = {s2_33631, Value(40.0), Value(bed3_33635)}; invoke(t64712, NM(1509), SITE(39833), t64713, uint32_t(3)); }); })); double low9_33637 = (equal(sea_33636, null) ? bed3_33635 : Jmax(bed3_33635, num(sea_33636))); Value H6_33638 = get(p_33634, NM(221), SITE(39835)); double l_33639 = ((-num(get(p_33634, NM(1698), SITE(39836)))) + 0.9); double r_33640 = (num(get(p_33634, NM(1714), SITE(39837))) - 0.9); double W9_33641 = (r_33640 - l_33639); double tall2_33642 = ((num(H6_33638) - low9_33637) - deep4_33632); bool wide4_33643 = (W9_33641 > 12.0); double one9_33644 = (wide4_33643 ? 1.5 : (W9_33641 * 0.62)); Value X_33645 = (wide4_33643 ? ({ Arr* t64714 = array(3); t64714->push(Value((l_33639 + 1.6))); spread(t64714, ((W9_33641 > 20.0) ? listed({Value(((l_33639 + r_33640) / 2.0))}) : Value(array()))); t64714->push(Value((r_33640 - 1.6))); Value{t64714}; }) : listed({Value(((l_33639 + r_33640) / 2.0))})); Value T5_33646 = ({ const Value t64715[] = {Value((tall2_33642 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_256, undefined, t64715, uint32_t(3)); }); double grow3_33647 = (1.0 + (num(({ const Value t64716[] = {Value((tall2_33642 / 90.0))}; call(G.clamp4_256, undefined, t64716, uint32_t(1)); })) * 0.5));

double foot8_33650 = ((low9_33637 - num(H6_33638)) - 3.0);
for (Walk t64717(X_33645); t64717.next();) { Value x_33677 = t64717.now();
(void)({ double t64718 = (num(x_33677) - (one9_33644 / 2.0)); Value t64719 = add(x_33677, Value((one9_33644 / 2.0))); f3896(t64718, t64719, foot8_33650, ((-deep4_33632) - (wide4_33643 ? 1.1 : 0.9)), T5_33646, G.CONCRETE2_3525, grow3_33647, F7_33628, s2_33631, R5_33629, H6_33638, out10_33633, L3_33627); });
}
(void)({ Value t64720 = add(T5_33646, Value(0.4)); f3896((l_33639 + (wide4_33643 ? 0.2 : (W9_33641 * 0.06))), Value((r_33640 - (wide4_33643 ? 0.2 : (W9_33641 * 0.06)))), ((-deep4_33632) - (wide4_33643 ? 1.1 : 0.9)), (-deep4_33632), t64720, G.CONCRETE2_3525, MISSING, F7_33628, s2_33631, R5_33629, H6_33638, out10_33633, L3_33627); });
if (!equal(sea_33636, null)) {
for (Walk t64721(X_33645); t64721.next();) { Value x_33678 = t64721.now();
{
double y_33679 = (low9_33637 - num(H6_33638));
(void)({ double t64722 = ((num(x_33678) - (one9_33644 / 2.0)) - 0.8); Value t64723 = add(add(x_33678, Value((one9_33644 / 2.0))), Value(0.8)); Value t64724 = add(T5_33646, Value(1.8)); f3896(t64722, t64723, (y_33679 - 1.0), (y_33679 + 0.7), t64724, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F7_33628, s2_33631, R5_33629, H6_33638, out10_33633, L3_33627); });
}
}
}
return undefined;
}
// function 105701
Value w3958(const Call& c) { (void)c;     Value e_34008 = c[0]; 
return Value(Jmax(0.004, num(get(get(e_34008, NM(1130), SITE(40469)), NM(158), SITE(40470)))));
}
// function 105783
Value w3996(const Call& c) { (void)c;   const Value o_34075 = c.fn->held_()[0];   
return get(o_34075, NM(488), SITE(40639));
}
// bedOf2 105813
double f4001(Value X_34156, double v_34157, double mid5_34128, Value Q6_34119, Value cut3_34115, Value sd_34120) { Globals& G = *now_; 
return ({ double t65739 = ({ double t65738 = ({ double t65736 = (v_34157 + ({ double t65734 = (num(X_34156) - mid5_34128); (t65734 * num((equal(get(Q6_34119, NM(164), SITE(40753)), Value(21.0)) ? get(cut3_34115, NM(990), SITE(40752)) : Value(0.0)))); })); (t65736 + (1.1 * num(({ const Value t65735[] = {sd_34120, Value(990.0), Value((num(X_34156) / 17.0))}; call(G.noise_261, undefined, t65735, uint32_t(3)); })))); }); (t65738 + (0.35 * num(({ const Value t65737[] = {sd_34120, Value(991.0), Value((num(X_34156) / 4.3))}; call(G.noise_261, undefined, t65737, uint32_t(3)); })))); }); (t65739 / num(get(Q6_34119, NM(739), SITE(40754)))); });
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
// on_ 110138
Value f4203(Value l_35753, Value w_35600) { 
return ({ const Value t68097 = l_35753; ({ const Value t68098[] = {Value(function(w4204, "", 1, {w_35600}, 2))}; invoke(t68097, NM(16), SITE(41840), t68098, uint32_t(1)); }); });
}
// H6 110562
Value f4244(double q2_36173, Value up6_36077, Value m3_36080, double o_36169) { 
return ({ const Value t68655[] = {add(m3_36080, Value(f4243(q2_36173))), Value(o_36169)}; call(up6_36077, undefined, t68655, uint32_t(2)); });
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
// body 113445
Value w4427(const Call& c) { (void)c;   const Value at15_37209 = c.fn->held_()[0]; const Value ex_37207 = c.fn->held_()[1]; const Value eb_37208 = c.fn->held_()[2]; const Value H6_37199 = c.fn->held_()[3];  Value s2_37213 = c[0]; 
return made(SHAPE(640), {at15_37209, ex_37207, eb_37208, get(H6_37199, NM(365), SITE(43931)), Value((truthy(({ const Value t70645 = ({ const Value t70644 = get(s2_37213, NM(1019), SITE(43932)); truthy(t70644) ? t70644 : Value(equal(get(s2_37213, NM(1777), SITE(43933)), TX(2489))); }); truthy(t70645) ? t70645 : Value(equal(get(s2_37213, NM(1777), SITE(43934)), TX(2186))); })) ? 0.0 : 8.0))});
}
// aside 113897
Value f4472(Value x_37496, double X_37497, Value y_37498, double k_37499, Value H6_37500, Value tint4_37501) { Globals& G = *now_; 
Value P15_37502 = get(H6_37500, NM(794), SITE(44355));
if (!truthy(P15_37502)) {
return undefined;
}
Value f3_37503 = get(H6_37500, NM(202), SITE(44356)); Value w_37504 = get(H6_37500, NM(116), SITE(44357)); double reach8_37505 = (equal(w_37504, TX(1674)) ? (0.16 + (0.26 * (1.0 - (num(get(P15_37502, NM(248), SITE(44358))) / 0.35)))) : (equal(w_37504, TX(1002)) ? 0.34 : (equal(w_37504, TX(2522)) ? 0.2 : (equal(w_37504, TX(348)) ? 0.44 : 0.06)))); Value up6_37506 = element(get(P15_37502, NM(203), SITE(44359)), 1.0);
(void)f763(x_37496, Value(X_37497), y_37498, Value(k_37499), made(SHAPE(645), {Value((equal(w_37504, TX(2523)) ? 1.0 : (-1.0))), TX(70), get(H6_37500, NM(153), SITE(44360)), ({ const Value t71133 = get(H6_37500, NM(142), SITE(44361)); truthy(t71133) ? t71133 : ({ 0.0; undefined; }); }), Value(!equal(w_37504, TX(2523))), (equal(w_37504, TX(2523)) ? null : made(SHAPE(646), {listed({Value(reach8_37505), (equal(w_37504, TX(1002)) ? Value((0.02 - (0.02 * num(element(get(P15_37502, NM(203), SITE(44362)), 0.0))))) : up6_37506)}), listed({Value((reach8_37505 + (equal(w_37504, TX(1002)) ? 0.02 : 0.04))), (equal(w_37504, TX(1002)) ? Value(((-0.05) - (num(element(get(P15_37502, NM(203), SITE(44363)), 0.0)) * 0.55))) : add(up6_37506, Value(0.03)))}), Value((equal(w_37504, TX(348)) ? 0.08 : 0.0))})), G.SHIRT2_3843, G.LEGS7_3845, G.SKIN8_3846, TX(343), G.CAP2_3848, tint4_37501}));
(void)({ f3_37503; undefined; });
(void)({ G.ease6_3833; undefined; });
return undefined;
}
// heading 114651
Value w4505(const Call& c) { (void)c;   const Value a0_37704 = c.fn->held_()[0];   
return a0_37704;
}
// line9 115193
Value f4577(Value p_38176, Value X_38164, Value k_38168, Value b_38165, Value e_38163) { 
double d_38177 = 0.006; Value w_38178 = listed({Value((num(element(X_38164, 0.0)) * d_38177)), Value(0.0), Value((num(element(X_38164, 2.0)) * d_38177))});
for (Walk t72531(listed({listed({element(k_38168, 0.0), Value((-1.0))}), listed({element(k_38168, 0.0), Value(1.0)}), listed({p_38176, Value(1.0)}), listed({element(k_38168, 0.0), Value((-1.0))}), listed({p_38176, Value(1.0)}), listed({p_38176, Value((-1.0))})})); t72531.next();) { const Value t72532 = listOf(t72531.now()); Value o_38182 = element(t72532, 0.0); Value g_38183 = element(t72532, 1.0);
(void)f4575(f4578(o_38182, g_38183, w_38178), 0.012, 0.012, b_38165, e_38163);
}
return undefined;
}
// wire2 115258
Value f4589(Value V5_38218, Value a2_38219, Value b_38220, Value sag_38221, double n3_38222) { Globals& G = *now_; 

{ double e_38228 = 0.0;
for (; (e_38228 < n3_38222); (e_38228 = (e_38228 + 1.0))) {
{
Value p_38229 = f4590((e_38228 / n3_38222), a2_38219, b_38220, sag_38221); Value q2_38230 = f4590(((e_38228 + 1.0) / n3_38222), a2_38219, b_38220, sag_38221);
(void)({ const Value t72584[] = {V5_38218, f4591(p_38229, (-0.26)), f4591(q2_38230, (-0.26)), f4591(q2_38230, 0.26), f4591(p_38229, 0.26), element(G.WIRE_3923, 0.0), Value(0.3), element(G.WIRE_3923, 1.0), Value(0.7)}; call(G.quad_3926, undefined, t72584, uint32_t(9)); });
}
} }
return undefined;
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
// horizon 115479
Value f4618(Value sc_38423, Value w_38424, Value s2_38425) { Globals& G = *now_; 
Value id_38426 = get(get(w_38424, NM(79), SITE(45441)), NM(50), SITE(45442)); Value rows4_38427 = element(G.ROWS8_3941, id_38426); Value marks5_38428 = element(G.MARKS3_3943, id_38426); Value out10_38429 = Value(array());
if (truthy(({ const Value t72853 = get(w_38424, NM(123), SITE(45443)); truthy(t72853) ? t72853 : Value((!truthy(rows4_38427) && !truthy(marks5_38428))); }))) {
return out10_38429;
}
{ Value X_38430 = Value((num(s2_38425) - 1500.0)); double n3_38431 = 0.0;
for (; (({ Value t72855 = X_38430; less(t72855, add(s2_38425, Value(14000.0)), 0); }) && (n3_38431 < 40.0)); (n3_38431 = (n3_38431 + 1.0))) {
{
Value c2_38432 = ({ const Value t72856 = w_38424; ({ const Value t72857[] = {X_38430}; invoke(t72856, NM(118), SITE(45444), t72857, uint32_t(1)); }); });
(void)(X_38430 = add(get(c2_38432, NM(76), SITE(45445)), Value(0.5)));
Value l_38433 = ({ const Value t72859 = c2_38432; Value t72858 = get(t72859, NM(1844), SITE(45446)); if (!truthy(t72858)) { t72858 = ({ Arr* t72860 = array(2); spread(t72860, ({ const Value t72866 = ({ const Value t72865 = ({ Value t72862; t72862 = ({ const Value t72863 = marks5_38428; if (t72863.none()) goto L72861; ({ const Value t72864[] = {c2_38432}; call(t72863, undefined, t72864, uint32_t(1)); }); }); L72861: t72862; }); truthy(t72865) ? t72865 : Value(array()); }); ({ const Value t72867[] = {Value(function(w4619, "", 1, {}, 2))}; invoke(t72866, NM(16), SITE(45448), t72867, uint32_t(1)); }); })); spread(t72860, ({ const Value t72873 = ({ const Value t72872 = ({ Value t72869; t72869 = ({ const Value t72870 = rows4_38427; if (t72870.none()) goto L72868; ({ const Value t72871[] = {get(c2_38432, NM(121), SITE(45449))}; call(t72870, undefined, t72871, uint32_t(1)); }); }); L72868: t72869; }); truthy(t72872) ? t72872 : Value(array()); }); ({ const Value t72874[] = {Value(function(w4620, "", 1, {c2_38432, id_38426}, 2))}; invoke(t72873, NM(501), SITE(45450), t72874, uint32_t(1)); }); })); Value{t72860}; }); set(t72859, NM(1844), t72858, SITE(45447)); } t72858; });
for (Walk t72875(l_38433); t72875.next();) { Value g_38448 = t72875.now();
{
(void)({ const bool t72876 = true; set(g_38448, NM(363), Value(t72876), SITE(45451)); t72876; });
(void)({ const Value t72877 = TX(2566); set(g_38448, NM(116), t72877, SITE(45452)); t72877; });
(void)({ const Value t72879 = ({ Value t72878 = add(add(TX(2566), get(g_38448, NM(139), SITE(45453))), TX(129)); add(t72878, Value(Jround(num(get(g_38448, NM(78), SITE(45454)))))); }); set(g_38448, NM(214), t72879, SITE(45455)); t72879; });
if ((({ Value t72881 = ({ Value t72880 = get(g_38448, NM(78), SITE(45456)); add(t72880, Value((num(element(get(g_38448, NM(198), SITE(45457)), 0.0)) / 2.0))); }); less(t72881, Value((num(s2_38425) - 60.0)), 1); }) && ({ double t72882 = (num(get(g_38448, NM(78), SITE(45458))) - num(s2_38425)); (t72882 < ((num(get(g_38448, NM(139), SITE(45459))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t72883 = out10_38429; ({ const Value t72884[] = {g_38448}; invoke(t72883, NM(2), SITE(45460), t72884, uint32_t(1)); }); });
}
}
}
}
} }
return out10_38429;
}
// function 115621
Value w4641(const Call& c) { Globals& G = *now_; (void)c;   const double sun_38577 = num(c.fn->held_()[0]); const Value seed2_38559 = c.fn->held_()[1]; Box* e_38574 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_38575 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_38580 = c[0]; 
return Value(({ double t73099 = (num(v_38580) * sun_38577); (t73099 * (0.94 + (0.12 * num(({ const Value t73098[] = {seed2_38559, add(Value(30.0), e_38574->v), i_38575->v}; call(G.hash_260, undefined, t73098, uint32_t(3)); }))))); }));
}
// full 118614
Value f4680(Value p_38780) { 
double q2_38781 = (({ double t73422 = ({ double t73420 = ({ Value t73418 = element(p_38780, 0.0); (num(t73418) * num(element(p_38780, 0.0))); }); (t73420 + ({ Value t73419 = element(p_38780, 1.0); (num(t73419) * num(element(p_38780, 1.0))); })); }); (t73422 + ({ Value t73421 = element(p_38780, 2.0); (num(t73421) * num(element(p_38780, 2.0))); })); }) + 1.0);
return ({ Arr* t73423 = array(3); spread(t73423, p_38780); t73423->push(Value(q2_38781)); t73423->push(Value(std::sqrt(q2_38781))); Value{t73423}; });
}
// X 119271
Value f4798(Value a2_39442, Value b_39443, Value W9_39314, Value E2_39069, Value len2_39081) { Globals& G = *now_; 
return f4779(({ Value t74819 = f4773(a2_39442, E2_39069); (num(t74819) * num(({ const Value t74817[] = {get(E2_39069, NM(474), SITE(46524)), ({ const Value t74818[] = {Value((num(b_39443) / num(len2_39081)))}; call(G.clamp4_256, undefined, t74818, uint32_t(1)); })}; call(G.line4_4018, undefined, t74817, uint32_t(2)); }))); }), a2_39442, b_39443, E2_39069);
}
// function 119328
Value w4812(const Call& c) { (void)c;   const Value skin3_39339 = c.fn->held_()[0];  Value p_39497 = c[0]; 
return Value(({ Value t74900 = element(p_39497, 2.0); (num(t74900) - num(({ const Value t74898 = skin3_39339; ({ const Value t74899[] = {element(p_39497, 1.0)}; invoke(t74898, NM(727), SITE(46571), t74899, uint32_t(1)); }); }))); }));
}
// at15 119520
Value f4857(double e_39777, Value r_39778, double x_39779, Value G17_39771, double N8_39773, Value a2_39772) { 
double t_39780 = ((num(({ Value t75053 = element(get(G17_39771, NM(126), SITE(46635)), 0.0); add(t75053, Value(((({ Value t75052 = element(get(G17_39771, NM(126), SITE(46636)), 1.0); (num(t75052) - num(element(get(G17_39771, NM(126), SITE(46637)), 0.0))); }) * e_39777) / N8_39773))); })) * M_PI) / 180.0);
return listed({listed({Value(x_39779), ({ Value t75054 = get(a2_39772, NM(158), SITE(46638)); add(t75054, Value((num(r_39778) * std::sin(t_39780)))); }), ({ Value t75055 = get(a2_39772, NM(7), SITE(46639)); add(t75055, Value((num(r_39778) * std::cos(t_39780)))); })}), listed({Value(0.0), Value(std::sin(t_39780)), Value(std::cos(t_39780))})});
}
// quad2 119625
Value f4874(Value l2_39916, Value uv_39917, double k_39918, Value m4_39919, Value out__39347, Value put7_39121, Value V5_39120, Value len2_39081) { 
for (Walk t75090((truthy(({ const Value t75091[] = {element(l2_39916, 0.0), element(l2_39916, 1.0), element(l2_39916, 2.0), element(m4_39919, 0.0)}; call(out__39347, undefined, t75091, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t75090.next();) { Value i_39920 = t75090.now();
(void)({ Value t75092 = element(l2_39916, i_39920); Value t75093 = (truthy(uv_39917) ? element(uv_39917, i_39920) : listed({Value(0.0), Value(0.0)})); f4770(t75092, t75093, Value(k_39918), Value(0.0), element(m4_39919, i_39920), V5_39120, len2_39081); });
}
return undefined;
}
// outline4 141453
Value f5037(Value form2_40956, Value w_40957, Value h4_40958, Value turn6_40959) { Globals& G = *now_; 
Value f3_40960 = element(G.FORM3_4570, form2_40956); Value q2_40961 = Value(array()); double cs2_40962 = std::cos(num(turn6_40959)); double sn_40963 = std::sin(num(turn6_40959));
{ double i_40964 = 0.0;
for (; (i_40964 < 56.0); (i_40964 = (i_40964 + 1.0))) {
{
double a2_40965 = (((i_40964 / 56.0) * 2.0) * M_PI); double x_40966 = std::cos(a2_40965); double y_40967 = std::sin(a2_40965); Value n3_40968 = element(f3_40960, ((y_40967 >= 0.0) ? ((x_40966 >= 0.0) ? 0.0 : 1.0) : ((x_40966 < 0.0) ? 2.0 : 3.0))); double r_40969 = Jpow((Jpow(std::fabs(x_40966), num(n3_40968)) + Jpow(std::fabs(y_40967), num(n3_40968))), ((-1.0) / num(n3_40968))); double X_40970 = (((x_40966 * r_40969) * num(w_40957)) / 2.0); double Y_40971 = ((({ double t77399 = ((y_40967 * r_40969) * ({ double t77398 = (1.0 - num(element(f3_40960, 4.0))); (t77398 + ((num(element(f3_40960, 4.0)) * x_40966) * r_40969)); })); (t77399 + ((num(element(f3_40960, 5.0)) * x_40966) * r_40969)); }) * num(h4_40958)) / 2.0);
(void)({ const Value t77400 = q2_40961; ({ const Value t77401[] = {listed({Value(((X_40970 * cs2_40962) - (Y_40971 * sn_40963))), Value(((X_40970 * sn_40963) + (Y_40971 * cs2_40962)))})}; invoke(t77400, NM(2), SITE(47983), t77401, uint32_t(1)); }); });
}
} }
return q2_40961;
}
// function 147271
Value w5090(const Call& c) { (void)c;     Value v_41420 = c[0]; 
return Value((num(v_41420) * 0.86));
}
// function 158592
Value w5259(const Call& c) { (void)c;   const Value e_42136 = c.fn->held_()[0];  Value x_42139 = c[0]; 
return Value(!equal(x_42139, e_42136));
}
// function 159780
Value w5290(const Call& c) { (void)c;     Value q2_42228 = c[0]; 
return (equal(q2_42228, TX(3044)) ? listed({TX(3044), TX(3049)}) : listed({q2_42228}));
}
// function 160585
Value w5380(const Call& c) { (void)c;   const Value trip4_42517 = c.fn->held_()[0];  Value x_42548 = c[0]; 
return Value(({ Value t81049 = get(x_42548, NM(50), SITE(50947)); equal(t81049, Value(num(get(trip4_42517, NM(1995), SITE(50948))))); }));
}
// function 160744
Value w5396(const Call& c) { (void)c;   const Value here3_42589 = c.fn->held_()[0]; const Value had_42588 = c.fn->held_()[1];  Value t_42597 = c[0]; 
return Value((!truthy(({ const Value t81114 = here3_42589; ({ const Value t81115[] = {t_42597}; invoke(t81114, NM(306), SITE(50992), t81115, uint32_t(1)); }); })) && !truthy(({ const Value t81118 = ({ const Value t81116 = had_42588; ({ const Value t81117[] = {Value((-5.0))}; invoke(t81116, NM(232), SITE(50993), t81117, uint32_t(1)); }); }); ({ const Value t81119[] = {t_42597}; invoke(t81118, NM(306), SITE(50994), t81119, uint32_t(1)); }); }))));
}
// function 162916
Value w5539(const Call& c) { (void)c;   const Value s2_43095 = c.fn->held_()[0]; const Value q2_43117 = c.fn->held_()[1];  Value r_43121 = c[0]; 
return f5443(s2_43095, get(q2_43117, NM(214), SITE(53305)), r_43121);
}
// function 162928
Value w5559(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value c2_43147 = c[0]; 
return ({ const Value t83441[] = {s2_43095, ({ Obj* t83442 = object(1); copyInto(t83442, c2_43147); Value{t83442}; })}; call(G.guard_5318, undefined, t83441, uint32_t(2)); });
}
// function 162956
Value w5569(const Call& c) { (void)c;   const Value q2_43165 = c.fn->held_()[0];  Value c3_43168 = c[0]; 
return ({ Value t83501; t83501 = ({ const Value t83503 = ({ const Value t83502 = q2_43165; if (t83502.none()) goto L83500; get(t83502, NM(1431), SITE(53406)); }); if (t83503.none()) goto L83500; ({ const Value t83504[] = {get(c3_43168, NM(141), SITE(53407))}; invoke(t83503, NM(306), SITE(53408), t83504, uint32_t(1)); }); }); L83500: t83501; });
}
// function 163986
Value w5623(const Call& c) { (void)c;     Value p2_43407 = c[0]; 
return ({ const Value t84058 = p2_43407; ({ const Value t84059[] = {Value(0.26), Value(0.72), Value(function(w5624, "", 1, {}, 2)), Value(0.05)}; invoke(t84058, NM(458), SITE(53754), t84059, uint32_t(4)); }); });
}
// function 164898
Value w5690(const Call& c) { (void)c;   const Value X_43638 = c.fn->held_()[0]; const Value G17_43637 = c.fn->held_()[1]; const Value mx_43640 = c.fn->held_()[2]; const bool clu_43639 = truthy(c.fn->held_()[3]); const Value t_43641 = c.fn->held_()[4];  Value p_43644 = c[0]; 
(void)({ const Value t84555 = p_43644; ({ const Value t84556[] = {X_43638, Value(0.0), Value(function(w5691, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t84555, NM(458), SITE(54095), t84556, uint32_t(6)); }); });
(void)({ const Value t84557 = p_43644; ({ const Value t84558[] = {X_43638, Value(0.195), Value(function(w5692, "", 1, {G17_43637}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t84557, NM(458), SITE(54096), t84558, uint32_t(6)); }); });
(void)({ const Value t84559 = p_43644; ({ const Value t84560[] = {Value((num(mx_43640) - 0.44)), Value(0.76), Value(function(w5693, "", 1, {Value(clu_43639), t_43641}, 2)), Value((clu_43639 ? 0.0 : (0.1 * std::sin((num(t_43641) * 2.0))))), Value(1.4)}; invoke(t84559, NM(458), SITE(54097), t84560, uint32_t(5)); }); });
return undefined;
}
// still10 166827
Value f5841(Value x_44178, Value V5_44179, Value P15_44180, Value s2_44181, Value shop2_44182) { Globals& G = *now_; 
if (truthy(get(P15_44180, NM(581), SITE(54831)))) {
return f5796(x_44178, V5_44179, P15_44180, s2_44181);
}
const Value t86015 = V5_44179; needObject(t86015); Value k_44183 = get(t86015, NM(164), SITE(54832)); Value X_44184 = get(t86015, NM(114), SITE(54833)); Value g_44185 = get(t86015, NM(8), SITE(54834)); Value w_44186 = get(t86015, NM(4), SITE(54835)); Value h4_44187 = get(t86015, NM(203), SITE(54836)); Value B13_44188 = get(V5_44179, NM(119), SITE(54837)); Value p_44189 = ({ const Value t86016[] = {x_44178, k_44183}; construct(G.Pen2_1764, t86016, uint32_t(2)); }); Value R5_44190 = ({ const Value t86017[] = {Value(41.0)}; call(G.rng5_5497, undefined, t86017, uint32_t(1)); }); Value H6_44191 = get(P15_44180, NM(221), SITE(54838)); double top3_44192 = (num(B13_44188) - (G.HIGH8_5499 * num(k_44183))); double y02_44193 = Jmax(0.0, top3_44192);
Value G17_44194 = undefined;
(void)({ const Value t86018 = TX(4260); set(x_44178, NM(27), t86018, SITE(54839)); t86018; });
(void)({ const Value t86019 = x_44178; ({ const Value t86020[] = {Value(0.0), Value(y02_44193), w_44186, Value((num(B13_44188) - y02_44193))}; invoke(t86019, NM(46), SITE(54840), t86020, uint32_t(4)); }); });
double bh_44195 = (0.2 * num(k_44183)); double bw_44196 = (0.4 * num(k_44183));
{ double r_44200 = 0.0;
for (; ({ double t86022 = (r_44200 * bh_44195); (t86022 < (num(B13_44188) - y02_44193)); }); (r_44200 = (r_44200 + 1.0))) {
{ double q2_44201 = (-1.0);
for (; ({ double t86024 = (q2_44201 * bw_44196); less(Value(t86024), add(w_44186, Value(bw_44196)), 0); }); (q2_44201 = (q2_44201 + 1.0))) {
{
double a2_44202 = ({ double t86025 = (q2_44201 * bw_44196); (t86025 + (truthy(double(i32(r_44200) & i32(1.0))) ? (bw_44196 / 2.0) : 0.0)); }); double b_44203 = (num(B13_44188) - ((r_44200 + 1.0) * bh_44195)); Value u_44204 = call(R5_44190, undefined, nullptr, uint32_t(0)); bool hi_44205 = ((((r_44200 + 1.0) * 0.2) > 2.05) && !(Jmod(({ double t86026 = (r_44200 * 7.0); (t86026 + (q2_44201 * 13.0)); }), 5.0) == 0.0));
(void)({ const Value t86027 = (hi_44205 ? glue({TX(2477), Value(double(i32((128.0 + (num(u_44204) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((125.0 + (num(u_44204) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((118.0 + (num(u_44204) * 14.0))) | i32(0.0))), TX(22)}) : glue({TX(2477), Value(double(i32((184.0 + (num(u_44204) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((182.0 + (num(u_44204) * 13.0))) | i32(0.0))), TX(1), Value(double(i32((170.0 + (num(u_44204) * 14.0))) | i32(0.0))), TX(22)})); set(x_44178, NM(27), t86027, SITE(54841)); t86027; });
(void)({ const Value t86028 = x_44178; ({ const Value t86029[] = {Value((a2_44202 + 0.6)), Value((b_44203 + 0.6)), Value((bw_44196 - 1.2)), Value((bh_44195 - 1.2))}; invoke(t86028, NM(46), SITE(54842), t86029, uint32_t(4)); }); });
}
} }
} }
(void)(G17_44194 = ({ const Value t86030 = x_44178; ({ const Value t86031[] = {Value(0.0), Value(y02_44193), Value(0.0), B13_44188}; invoke(t86030, NM(295), SITE(54843), t86031, uint32_t(4)); }); }));
(void)({ const Value t86032 = G17_44194; ({ const Value t86033[] = {Value(0.0), TX(4261)}; invoke(t86032, NM(45), SITE(54844), t86033, uint32_t(2)); }); });
(void)({ const Value t86034 = G17_44194; ({ const Value t86035[] = {Value(0.35), TX(4262)}; invoke(t86034, NM(45), SITE(54845), t86035, uint32_t(2)); }); });
(void)({ const Value t86036 = G17_44194; ({ const Value t86037[] = {Value(0.8), TX(4263)}; invoke(t86036, NM(45), SITE(54846), t86037, uint32_t(2)); }); });
(void)({ const Value t86038 = G17_44194; ({ const Value t86039[] = {Value(1.0), TX(1667)}; invoke(t86038, NM(45), SITE(54847), t86039, uint32_t(2)); }); });
(void)({ const Value t86040 = G17_44194; set(x_44178, NM(27), t86040, SITE(54848)); t86040; });
(void)({ const Value t86041 = x_44178; ({ const Value t86042[] = {Value(0.0), Value(y02_44193), w_44186, Value((num(B13_44188) - y02_44193))}; invoke(t86041, NM(46), SITE(54849), t86042, uint32_t(4)); }); });
if (!truthy(({ const Value t86043[] = {H6_44191, TX(4264)}; call(G.has9_5507, undefined, t86043, uint32_t(2)); }))) {
{
(void)(G17_44194 = ({ const Value t86044 = x_44178; ({ const Value t86045[] = {({ const Value t86046[] = {get(P15_44180, NM(287), SITE(54850))}; call(X_44184, undefined, t86046, uint32_t(1)); }), Value((num(B13_44188) - (2.1 * num(k_44183)))), Value((0.1 * num(k_44183))), ({ const Value t86047[] = {get(P15_44180, NM(287), SITE(54851))}; call(X_44184, undefined, t86047, uint32_t(1)); }), Value((num(B13_44188) - (1.6 * num(k_44183)))), Value((4.2 * num(k_44183)))}; invoke(t86044, NM(44), SITE(54852), t86045, uint32_t(6)); }); }));
(void)({ const Value t86048 = G17_44194; ({ const Value t86049[] = {Value(0.0), TX(4265)}; invoke(t86048, NM(45), SITE(54853), t86049, uint32_t(2)); }); });
(void)({ const Value t86050 = G17_44194; ({ const Value t86051[] = {Value(1.0), TX(4266)}; invoke(t86050, NM(45), SITE(54854), t86051, uint32_t(2)); }); });
(void)({ const Value t86052 = G17_44194; set(x_44178, NM(27), t86052, SITE(54855)); t86052; });
(void)({ const Value t86053 = x_44178; ({ const Value t86054[] = {Value(0.0), Value(y02_44193), w_44186, Value((num(B13_44188) - y02_44193))}; invoke(t86053, NM(46), SITE(54856), t86054, uint32_t(4)); }); });
}
}
if ((top3_44192 > 0.0)) {
{
(void)({ const Value t86055 = TX(4267); set(x_44178, NM(27), t86055, SITE(54857)); t86055; });
(void)({ const Value t86056 = x_44178; ({ const Value t86057[] = {Value(0.0), Value(0.0), w_44186, Value(top3_44192)}; invoke(t86056, NM(46), SITE(54858), t86057, uint32_t(4)); }); });
(void)({ const Value t86058 = p_44189; ({ const Value t86059[] = {Value(0.0), Value(top3_44192), Value(function(w5842, "", 1, {w_44186, k_44183, Value(top3_44192), X_44184, P15_44180}, 2))}; invoke(t86058, NM(54), SITE(54859), t86059, uint32_t(3)); }); });
(void)({ const Value t86060 = p_44189; ({ const Value t86061[] = {({ const Value t86062[] = {get(P15_44180, NM(160), SITE(54860))}; call(X_44184, undefined, t86062, uint32_t(1)); }), Value((top3_44192 + (0.02 * num(k_44183)))), Value(function(w5843, "", 1, {Value(top3_44192), k_44183, s2_44181}, 2))}; invoke(t86060, NM(54), SITE(54861), t86061, uint32_t(3)); }); });
}
}
(void)({ const Value t86063 = p_44189; ({ const Value t86064[] = {Value(0.0), Value(top3_44192), Value(function(w5847, "", 1, {w_44186, k_44183, X_44184, P15_44180}, 2))}; invoke(t86063, NM(54), SITE(54862), t86064, uint32_t(3)); }); });
(void)(G17_44194 = ({ const Value t86065 = x_44178; ({ const Value t86066[] = {Value(0.0), B13_44188, Value(0.0), g_44185}; invoke(t86065, NM(295), SITE(54863), t86066, uint32_t(4)); }); }));
(void)({ const Value t86067 = G17_44194; ({ const Value t86068[] = {Value(0.0), TX(4268)}; invoke(t86067, NM(45), SITE(54864), t86068, uint32_t(2)); }); });
(void)({ const Value t86069 = G17_44194; ({ const Value t86070[] = {Value(1.0), TX(4269)}; invoke(t86069, NM(45), SITE(54865), t86070, uint32_t(2)); }); });
(void)({ const Value t86071 = G17_44194; set(x_44178, NM(27), t86071, SITE(54866)); t86071; });
(void)({ const Value t86072 = x_44178; ({ const Value t86073[] = {Value(0.0), B13_44188, w_44186, Value((num(g_44185) - num(B13_44188)))}; invoke(t86072, NM(46), SITE(54867), t86073, uint32_t(4)); }); });
(void)({ const Value t86074 = TX(4270); set(x_44178, NM(179), t86074, SITE(54868)); t86074; });
(void)({ const double t86075 = Jmax(1.0, (0.008 * num(k_44183))); set(x_44178, NM(183), Value(t86075), SITE(54869)); t86075; });
(void)({ const Value t86076 = x_44178; invoke(t86076, NM(180), SITE(54870), nullptr, uint32_t(0)); });
(void)({ const Value t86077 = x_44178; ({ const Value t86078[] = {({ const Value t86079[] = {Value((num(get(P15_44180, NM(160), SITE(54871))) - 0.5))}; call(X_44184, undefined, t86079, uint32_t(1)); }), B13_44188}; invoke(t86077, NM(187), SITE(54872), t86078, uint32_t(2)); }); });
(void)({ const Value t86080 = x_44178; ({ const Value t86081[] = {({ const Value t86082[] = {Value((num(get(P15_44180, NM(160), SITE(54873))) - 0.42))}; call(X_44184, undefined, t86082, uint32_t(1)); }), add(B13_44188, Value((0.12 * num(k_44183))))}; invoke(t86080, NM(186), SITE(54874), t86081, uint32_t(2)); }); });
(void)({ const Value t86083 = x_44178; ({ const Value t86084[] = {({ const Value t86085[] = {Value((num(get(P15_44180, NM(160), SITE(54875))) - 0.6))}; call(X_44184, undefined, t86085, uint32_t(1)); }), add(B13_44188, Value((0.24 * num(k_44183))))}; invoke(t86083, NM(186), SITE(54876), t86084, uint32_t(2)); }); });
(void)({ const Value t86086 = x_44178; ({ const Value t86087[] = {({ const Value t86088[] = {Value((num(get(P15_44180, NM(160), SITE(54877))) - 0.5))}; call(X_44184, undefined, t86088, uint32_t(1)); }), g_44185}; invoke(t86086, NM(186), SITE(54878), t86087, uint32_t(2)); }); });
(void)({ const Value t86089 = x_44178; ({ const Value t86090[] = {({ const Value t86091[] = {Value((num(get(P15_44180, NM(160), SITE(54879))) - 0.6))}; call(X_44184, undefined, t86091, uint32_t(1)); }), add(B13_44188, Value((0.24 * num(k_44183))))}; invoke(t86089, NM(187), SITE(54880), t86090, uint32_t(2)); }); });
(void)({ const Value t86092 = x_44178; ({ const Value t86093[] = {({ const Value t86094[] = {Value((num(get(P15_44180, NM(160), SITE(54881))) - 0.95))}; call(X_44184, undefined, t86094, uint32_t(1)); }), add(B13_44188, Value((0.33 * num(k_44183))))}; invoke(t86092, NM(186), SITE(54882), t86093, uint32_t(2)); }); });
(void)({ const Value t86095 = x_44178; invoke(t86095, NM(184), SITE(54883), nullptr, uint32_t(0)); });
(void)({ const Value t86096 = p_44189; ({ const Value t86097[] = {({ const Value t86098[] = {Value((num(get(P15_44180, NM(160), SITE(54884))) - 0.72))}; call(X_44184, undefined, t86098, uint32_t(1)); }), Value((num(g_44185) - (0.12 * num(k_44183)))), Value(function(w5848, "", 1, {}, 2))}; invoke(t86096, NM(54), SITE(54885), t86097, uint32_t(3)); }); });
(void)({ const Value t86099 = TX(4271); set(x_44178, NM(27), t86099, SITE(54886)); t86099; });
for (Walk t86100(listed({listed({add(get(P15_44180, NM(160), SITE(54887)), Value(0.8)), Value(0.2)}), listed({add(get(P15_44180, NM(160), SITE(54888)), Value(1.05)), Value(0.1)}), listed({add(get(P15_44180, NM(204), SITE(54889)), Value(0.2)), Value(0.12)})})); t86100.next();) { const Value t86101 = listOf(t86100.now()); Value a2_44225 = element(t86101, 0.0); Value r_44226 = element(t86101, 1.0);
{
(void)({ const Value t86102 = x_44178; invoke(t86102, NM(180), SITE(54890), nullptr, uint32_t(0)); });
(void)({ const Value t86103 = x_44178; ({ const Value t86104[] = {({ const Value t86105[] = {a2_44225}; call(X_44184, undefined, t86105, uint32_t(1)); }), Value((num(g_44185) - (0.15 * num(k_44183)))), Value((num(r_44226) * num(k_44183))), Value((0.035 * num(k_44183))), Value(0.0), Value(0.0), G.TAU73_5489}; invoke(t86103, NM(181), SITE(54891), t86104, uint32_t(7)); }); });
(void)({ const Value t86106 = x_44178; invoke(t86106, NM(182), SITE(54892), nullptr, uint32_t(0)); });
}
}
if (less(get(H6_44191, NM(2050), SITE(54893)), Value(40.0), 1)) {
{
(void)({ const Value t86107 = TX(4272); set(x_44178, NM(27), t86107, SITE(54894)); t86107; });
(void)({ const Value t86108 = x_44178; invoke(t86108, NM(180), SITE(54895), nullptr, uint32_t(0)); });
(void)({ const Value t86109 = x_44178; ({ const Value t86110[] = {({ const Value t86111[] = {add(get(P15_44180, NM(160), SITE(54896)), Value(0.9))}; call(X_44184, undefined, t86111, uint32_t(1)); }), Value((num(g_44185) - (0.16 * num(k_44183)))), Value((0.16 * num(k_44183))), Value((0.04 * num(k_44183))), Value(0.1), Value(0.0), G.TAU73_5489}; invoke(t86109, NM(181), SITE(54897), t86110, uint32_t(7)); }); });
(void)({ const Value t86112 = x_44178; invoke(t86112, NM(182), SITE(54898), nullptr, uint32_t(0)); });
}
}
(void)(G17_44194 = ({ const Value t86113 = x_44178; ({ const Value t86114[] = {Value(0.0), g_44185, Value(0.0), h4_44187}; invoke(t86113, NM(295), SITE(54899), t86114, uint32_t(4)); }); }));
(void)({ const Value t86115 = G17_44194; ({ const Value t86116[] = {Value(0.0), TX(4273)}; invoke(t86115, NM(45), SITE(54900), t86116, uint32_t(2)); }); });
(void)({ const Value t86117 = G17_44194; ({ const Value t86118[] = {Value(1.0), TX(4274)}; invoke(t86117, NM(45), SITE(54901), t86118, uint32_t(2)); }); });
(void)({ const Value t86119 = G17_44194; set(x_44178, NM(27), t86119, SITE(54902)); t86119; });
(void)({ const Value t86120 = x_44178; ({ const Value t86121[] = {Value(0.0), g_44185, w_44186, Value((0.12 * num(k_44183)))}; invoke(t86120, NM(46), SITE(54903), t86121, uint32_t(4)); }); });
(void)(G17_44194 = ({ const Value t86122 = x_44178; ({ const Value t86123[] = {Value(0.0), g_44185, Value(0.0), h4_44187}; invoke(t86122, NM(295), SITE(54904), t86123, uint32_t(4)); }); }));
(void)({ const Value t86124 = G17_44194; ({ const Value t86125[] = {Value(0.0), TX(4275)}; invoke(t86124, NM(45), SITE(54905), t86125, uint32_t(2)); }); });
(void)({ const Value t86126 = G17_44194; ({ const Value t86127[] = {Value(1.0), TX(4276)}; invoke(t86126, NM(45), SITE(54906), t86127, uint32_t(2)); }); });
(void)({ const Value t86128 = G17_44194; set(x_44178, NM(27), t86128, SITE(54907)); t86128; });
(void)({ const Value t86129 = x_44178; ({ const Value t86130[] = {Value(0.0), add(g_44185, Value((0.12 * num(k_44183)))), w_44186, h4_44187}; invoke(t86129, NM(46), SITE(54908), t86130, uint32_t(4)); }); });
{ double n3_44227 = double(i32(((num(w_44186) * (num(h4_44187) - num(g_44185))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t86132 = n3_44227; n3_44227 = (t86132 - 1.0); t86132; })); ) {
{
(void)({ const Value t86134 = ({ Value t86133 = listed({TX(4277), TX(3932)}); element(t86133, double(i32(n3_44227) & i32(1.0))); }); set(x_44178, NM(27), t86134, SITE(54909)); t86134; });
(void)({ const Value t86135 = x_44178; ({ const Value t86136[] = {Value((num(call(R5_44190, undefined, nullptr, uint32_t(0))) * num(w_44186))), ({ Value t86138 = add(g_44185, Value((0.13 * num(k_44183)))); add(t86138, Value(({ Value t86137 = call(R5_44190, undefined, nullptr, uint32_t(0)); (num(t86137) * (num(h4_44187) - num(g_44185))); }))); }), Value((1.0 + (num(call(R5_44190, undefined, nullptr, uint32_t(0))) * 2.0))), add(Value(1.0), call(R5_44190, undefined, nullptr, uint32_t(0)))}; invoke(t86135, NM(46), SITE(54910), t86136, uint32_t(4)); }); });
}
} }
(void)({ const Value t86139 = TX(4278); set(x_44178, NM(27), t86139, SITE(54911)); t86139; });
(void)({ const Value t86140 = x_44178; ({ const Value t86141[] = {Value(0.0), g_44185, w_44186, Value(1.0)}; invoke(t86140, NM(46), SITE(54912), t86141, uint32_t(4)); }); });
(void)({ const Value t86142 = p_44189; ({ const Value t86143[] = {({ const Value t86144[] = {Value((num(get(P15_44180, NM(160), SITE(54913))) - 1.5))}; call(X_44184, undefined, t86144, uint32_t(1)); }), add(g_44185, Value((0.3 * num(k_44183)))), Value(function(w5849, "", 1, {}, 2))}; invoke(t86142, NM(54), SITE(54914), t86143, uint32_t(3)); }); });
(void)({ const Value t86145 = p_44189; ({ const Value t86146[] = {({ const Value t86147[] = {add(get(P15_44180, NM(158), SITE(54915)), Value(0.6))}; call(X_44184, undefined, t86147, uint32_t(1)); }), add(g_44185, Value((0.32 * num(k_44183)))), Value(function(w5850, "", 1, {}, 2))}; invoke(t86145, NM(54), SITE(54916), t86146, uint32_t(3)); }); });
Value sh3_44199 = Value(function(w5853, "sh3", 1, {}, 2));
(void)f5852(TX(3856), Value(function(w5854, "", 1, {}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(3857), Value(function(w5855, "", 1, {s2_44181}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)f5852(TX(182), sh3_44199, p_44189, X_44184, B13_44188, k_44183, P15_44180);
(void)({ const Value t86150 = ({ const Value t86148 = get(H6_44191, NM(1399), SITE(54917)); ({ const Value t86149[] = {Value((-2.0))}; invoke(t86148, NM(232), SITE(54918), t86149, uint32_t(1)); }); }); ({ const Value t86151[] = {Value(function(w5857, "", 2, {p_44189, X_44184, B13_44188, k_44183, P15_44180}, 2))}; invoke(t86150, NM(21), SITE(54919), t86151, uint32_t(1)); }); });
{ Box* n3_44241 = box(Value(0.0));
for (bool t86152 = false;; t86152 = true) { if (t86152) { n3_44241 = box(n3_44241->v); (n3_44241->v = Value((num(n3_44241->v) + 1.0)));
 } if (!less(n3_44241->v, Value(5.0), 0)) break;
(void)({ Value t86153 = add(TX(949), n3_44241->v); f5852(t86153, Value(function(w5858, "", 1, {H6_44191, Value(reinterpret_cast<uint64_t>(n3_44241), 0)}, 2)), p_44189, X_44184, B13_44188, k_44183, P15_44180); });
} }
if (!truthy(get(H6_44191, NM(2115), SITE(54920)))) {
(void)({ const Value t86154 = p_44189; ({ const Value t86155[] = {({ const Value t86156[] = {add(get(get(get(P15_44180, NM(54), SITE(54921)), NM(1012), SITE(54922)), NM(7), SITE(54923)), Value(1.18))}; call(X_44184, undefined, t86156, uint32_t(1)); }), Value((num(B13_44188) - (1.93 * num(k_44183)))), Value(function(w5860, "", 1, {}, 2))}; invoke(t86154, NM(54), SITE(54924), t86155, uint32_t(3)); }); });
}
if (!truthy(lengthOf(get(H6_44191, NM(1399), SITE(54925)), SITE(54926)))) {
(void)({ const Value t86157 = p_44189; ({ const Value t86158[] = {({ const Value t86159[] = {add(get(get(get(P15_44180, NM(54), SITE(54927)), NM(1012), SITE(54928)), NM(7), SITE(54929)), Value(0.16))}; call(X_44184, undefined, t86159, uint32_t(1)); }), Value((num(B13_44188) - (1.93 * num(k_44183)))), Value(function(w5861, "", 1, {}, 2))}; invoke(t86157, NM(54), SITE(54930), t86158, uint32_t(3)); }); });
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
if (truthy(({ const Value t86160[] = {H6_44191, TX(2230)}; call(G.has9_5507, undefined, t86160, uint32_t(2)); }))) {
(void)({ const Value t86161 = p_44189; ({ const Value t86162[] = {({ const Value t86163[] = {Value((num(get(P15_44180, NM(204), SITE(54931))) - 0.02))}; call(X_44184, undefined, t86163, uint32_t(1)); }), B13_44188, Value(function(w5894, "", 1, {}, 2))}; invoke(t86161, NM(54), SITE(54932), t86162, uint32_t(3)); }); });
} else {
(void)({ const Value t86164 = p_44189; ({ const Value t86165[] = {({ const Value t86166[] = {add(get(P15_44180, NM(204), SITE(54933)), Value(0.02))}; call(X_44184, undefined, t86166, uint32_t(1)); }), Value((num(B13_44188) - (1.18 * num(k_44183)))), Value(function(w5896, "", 1, {}, 2))}; invoke(t86164, NM(54), SITE(54934), t86165, uint32_t(3)); }); });
}
return undefined;
}
Value w5841(const Call& c) { (void)c;  return Value(f5841(c[0], c[1], c[2], c[3], c[4])); }
// shedStar 168149
Value w5940(const Call& c) { Globals& G = *now_; (void)c;     const Value t86880 = c[0]; needObject(t86880); Value P15_44439 = get(t86880, NM(794), SITE(55293)); 
Value X_44440 = get(P15_44439, NM(160), SITE(55294)); double y02_44441 = 0.73; Value r_44442 = ({ const Value t86881[] = {TX(2848), add(X_44440, Value(1.3))}; construct(G.Way2_5384, t86881, uint32_t(2)); }); Value z_44443 = ({ const Value t86882[] = {TX(2867), Value((num(X_44440) - 1.2))}; construct(G.Way2_5384, t86882, uint32_t(2)); }); Value y_44444 = ({ const Value t86883[] = {TX(2952), Value((num(X_44440) - 2.7))}; construct(G.Way2_5384, t86883, uint32_t(2)); });
(void)({ const Value t86894 = ({ const Value t86892 = ({ const Value t86890 = ({ const Value t86888 = ({ const Value t86886 = ({ const Value t86884 = r_44442; ({ const Value t86885[] = {Value((-1.0))}; invoke(t86884, NM(801), SITE(55295), t86885, uint32_t(1)); }); }); ({ const Value t86887[] = {TX(1086), Value(2.7)}; invoke(t86886, NM(1066), SITE(55296), t86887, uint32_t(2)); }); }); ({ const Value t86889[] = {TX(4004), Value(1.2), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86888, NM(1066), SITE(55297), t86889, uint32_t(3)); }); }); ({ const Value t86891[] = {TX(1252), Value(9.0)}; invoke(t86890, NM(1066), SITE(55298), t86891, uint32_t(2)); }); }); ({ const Value t86893[] = {TX(1114), Value(9.0)}; invoke(t86892, NM(1066), SITE(55299), t86893, uint32_t(2)); }); }); invoke(t86894, NM(76), SITE(55300), nullptr, uint32_t(0)); });
(void)({ const Value t86905 = ({ const Value t86903 = ({ const Value t86901 = ({ const Value t86899 = ({ const Value t86897 = ({ const Value t86895 = z_44443; ({ const Value t86896[] = {Value((-1.0))}; invoke(t86895, NM(801), SITE(55301), t86896, uint32_t(1)); }); }); ({ const Value t86898[] = {TX(67), Value(2.4)}; invoke(t86897, NM(1066), SITE(55302), t86898, uint32_t(2)); }); }); ({ const Value t86900[] = {Value(1.0)}; invoke(t86899, NM(801), SITE(55303), t86900, uint32_t(1)); }); }); ({ const Value t86902[] = {TX(361), Value(2.2)}; invoke(t86901, NM(1066), SITE(55304), t86902, uint32_t(2)); }); }); ({ const Value t86904[] = {TX(800), Value(40.0)}; invoke(t86903, NM(1066), SITE(55305), t86904, uint32_t(2)); }); }); invoke(t86905, NM(76), SITE(55306), nullptr, uint32_t(0)); });
(void)({ const Value t86914 = ({ const Value t86912 = ({ const Value t86910 = ({ const Value t86908 = ({ const Value t86906 = y_44444; ({ const Value t86907[] = {Value((num(X_44440) - 1.95)), Value(0.9)}; invoke(t86906, NM(1062), SITE(55307), t86907, uint32_t(2)); }); }); ({ const Value t86909[] = {Value(1.0)}; invoke(t86908, NM(801), SITE(55308), t86909, uint32_t(1)); }); }); ({ const Value t86911[] = {TX(1086), Value(5.4)}; invoke(t86910, NM(1066), SITE(55309), t86911, uint32_t(2)); }); }); ({ const Value t86913[] = {TX(4431), Value(40.0)}; invoke(t86912, NM(1066), SITE(55310), t86913, uint32_t(2)); }); }); invoke(t86914, NM(76), SITE(55311), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.4), listed({Value(7.6), Value(13.1)}), Value(function(w5941, "view", 1, {X_44440, Value(y02_44441)}, 2)), listed({listed({Value(0.2), TX(2867), TX(4432)}), listed({Value(4.0), TX(2867), TX(4433)}), listed({Value(8.2), TX(2848), TX(4438)}), listed({Value(13.5), TX(2867), TX(4440)})}), listed({listed({Value(2.87), TX(952), Value(5.0)}), listed({Value(10.9), TX(1318)})}), Value(function(w5942, "at", 1, {z_44443, r_44442, y_44444, X_44440, Value(y02_44441)}, 0))});
}
// function 168915
Value w6124(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45046 = c.fn->held_()[0]; const Value n3_45047 = c.fn->held_()[1]; const Value ox_45068 = c.fn->held_()[2]; const Value hx7_45050 = c.fn->held_()[3]; const Value r_45052 = c.fn->held_()[4]; const Value c2_45045 = c.fn->held_()[5];  Value p2_45083 = c[0]; 
return ({ const Value t88079[] = {p2_45083, get(G17_45046, NM(141), SITE(56099)), n3_45047, Value(((-(num(ox_45068) - num(hx7_45050))) / num(r_45052))), get(c2_45045, NM(1160), SITE(56100))}; call(G.wheel4_1772, undefined, t88079, uint32_t(5)); });
}
// function 169271
Value w6216(const Call& c) { (void)c;     Value q2_45409 = c[0]; 
return (truthy(element(q2_45409, 4.0)) ? ({ Arr* t88641 = array(2); spread(t88641, ({ const Value t88642 = q2_45409; ({ const Value t88643[] = {Value(0.0), Value(4.0)}; invoke(t88642, NM(232), SITE(56414), t88643, uint32_t(2)); }); })); t88641->push(Value(4.0)); Value{t88641}; }) : q2_45409);
}
// function 171812
Value w6278(const Call& c) { (void)c;   const Value q2_45711 = c.fn->held_()[0];  Value o2_45715 = c[0]; 
return Value(({ Value t89236 = get(o2_45715, NM(50), SITE(56869)); equal(t89236, get(q2_45711, NM(50), SITE(56870))); }));
}
// view 171883
Value w6297(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45768 = c.fn->held_()[0]; const Value a2_45770 = c.fn->held_()[1];  Value t_45779 = c[0]; 
return listed({({ const Value t89292[] = {Value((num(add(add(get(G17_45768, NM(665), SITE(56926)), a2_45770), Value(1.4))) / 2.0)), add(a2_45770, Value(0.25)), ({ const Value t89293[] = {t_45779, Value(1.5), Value(3.0)}; call(G.S35_5713, undefined, t89293, uint32_t(3)); })}; call(G.mix31_5710, undefined, t89292, uint32_t(3)); }), Value(1.25), ({ const Value t89294[] = {Value(1.2), Value(1.6), ({ const Value t89295[] = {t_45779, Value(1.5), Value(3.0)}; call(G.S35_5713, undefined, t89295, uint32_t(3)); })}; call(G.mix31_5710, undefined, t89294, uint32_t(3)); })});
}
// function 180112
Value w6385(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_46124 = c.fn->held_()[0]; Box* n3_46125 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t90181 = call(G.mutedHere_6067, undefined, nullptr, uint32_t(0)); !truthy(t90181) ? t90181 : ({ const Value t90179 = G.host3_6020; ({ const Value t90180[] = {TX(2804), made(SHAPE(1096), {Value(26.0), Value((num(own9_46124) * (1.0 - (num(n3_46125->v) / 6.0))))})}; invoke(t90179, NM(2387), SITE(57717), t90180, uint32_t(2)); }); }); });
}
// setRival 180176
Value f6391() { Globals& G = *now_; 
Value b_46137 = ({ const Value t90236[] = {get(G.S36_6039, NM(141), SITE(57777))}; call(G.best_6069, undefined, t90236, uint32_t(1)); }); Value c2_46138 = ({ Value t90237 = G.cars5_6017; element(t90237, get(G.S36_6039, NM(141), SITE(57778))); }); Value tr_46139 = ({ const Value t90238[] = {get(G.S36_6039, NM(141), SITE(57779))}; call(G.track2_6044, undefined, t90238, uint32_t(1)); }); Value mine5_46140 = ({ const Value t90240 = ({ const bool t90239 = equal(get(G.S36_6039, NM(1821), SITE(57780)), TX(4817)); !t90239 ? Value(t90239) : b_46137; }); !truthy(t90240) ? t90240 : get(G.venue_6331, NM(376), SITE(57781)); });
(void)({ const Value t90241 = null; set(G.S36_6039, NM(2411), t90241, SITE(57782)); t90241; });
if ((!equal(get(G.S36_6039, NM(1158), SITE(57783)), TX(39)) || equal(get(G.S36_6039, NM(1821), SITE(57784)), TX(3306)))) {
{
(void)({ const Value t90242 = G.host3_6020; ({ const Value t90243[] = {TX(2874), made(SHAPE(1106), {Value((-1.0))})}; invoke(t90242, NM(2387), SITE(57785), t90243, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_6039, NM(1847), SITE(57786)))) {
{
Value r_46146 = ({ Value t90246 = G.S36_6039; ({ const Value t90245 = ({ const Value t90244 = G.runs4_6338; invoke(t90244, NM(1821), SITE(57787), nullptr, uint32_t(0)); }); set(t90246, NM(2411), t90245, SITE(57788)); t90245; }); });
if (truthy(r_46146)) {
{
(void)({ const Value t90248 = ({ const Value t90247[] = {get(r_46146, NM(141), SITE(57789))}; call(G.shape10_4746, undefined, t90247, uint32_t(1)); }); set(r_46146, NM(57), t90248, SITE(57790)); t90248; });
(void)({ const Value t90251 = ({ const Value t90249[] = {get(r_46146, NM(57), SITE(57791)), ({ const Value t90250[] = {get(r_46146, NM(65), SITE(57792))}; call(G.idOf_925, undefined, t90250, uint32_t(1)); }), null}; call(G.other_928, undefined, t90249, uint32_t(3)); }); set(r_46146, NM(1160), t90251, SITE(57793)); t90251; });
}
}
(void)({ const Value t90252 = G.host3_6020; ({ const Value t90253[] = {TX(2874), (truthy(r_46146) ? get(r_46146, NM(2387), SITE(57794)) : made(SHAPE(1106), {Value((-1.0))}))}; invoke(t90252, NM(2387), SITE(57795), t90253, uint32_t(2)); }); });
return undefined;
}
}
Value g_46141 = (truthy(mine5_46140) ? f5128(get(b_46137, NM(1124), SITE(57796)), MISSING) : ({ const Value t90254 = G.venue_6331; ({ const Value t90255[] = {({ const Value t90256[] = {f5128(get(c2_46138, NM(1124), SITE(57797)), MISSING), ({ Value t90257 = G.SKILL_6072; element(t90257, get(G.S36_6039, NM(2412), SITE(57798))); })}; call(G.paced_6073, undefined, t90256, uint32_t(2)); }), get(G.S36_6039, NM(141), SITE(57799))}; invoke(t90254, NM(1089), SITE(57800), t90255, uint32_t(2)); }); })); Value car3_46142 = f6371(get(G.S36_6039, NM(141), SITE(57801)), TX(39)); Value own9_46143 = (truthy(mine5_46140) ? car3_46142 : ({ Obj* t90258 = object(3); copyInto(t90258, car3_46142); t90258->put(NM(1942), get(get(c2_46138, NM(1205), SITE(57802)), NM(1942), SITE(57803))); t90258->put(NM(2376), get(c2_46138, NM(2376), SITE(57804))); Value{t90258}; })); Value pos_46144 = ({ Value t90260 = get(tr_46139, NM(1763), SITE(57805)); f5133(g_46141, t90260, ({ Value t90259 = get(tr_46139, NM(1763), SITE(57806)); add(t90259, get(tr_46139, NM(1940), SITE(57807))); })); }); Value v_46145 = (truthy(({ const Value t90263 = mine5_46140; !truthy(t90263) ? t90263 : get(b_46137, NM(0), SITE(57813)); })) ? made(SHAPE(726), {get(b_46137, NM(0), SITE(57808)), get(b_46137, NM(1943), SITE(57809))}) : ({ Value t90261 = get(own9_46143, NM(2376), SITE(57810)); Value t90262 = get(c2_46138, NM(2413), SITE(57811)); f5135(own9_46143, t90261, t90262, pos_46144, get(tr_46139, NM(1763), SITE(57812))); }));
(void)({ Value t90267 = G.S36_6039; ({ const Value t90266 = made(SHAPE(1107), {(truthy(mine5_46140) ? TX(4818) : TX(4819)), pos_46144, ({ const Value t90264[] = {get(G.S36_6039, NM(141), SITE(57814))}; call(G.shape10_4746, undefined, t90264, uint32_t(1)); }), ({ const Value t90265[] = {pos_46144, get(tr_46139, NM(1763), SITE(57815))}; call(G.crossing_4805, undefined, t90265, uint32_t(2)); })}); set(t90267, NM(2411), t90266, SITE(57816)); t90266; }); });
(void)({ const Value t90268 = G.host3_6020; ({ const Value t90269[] = {TX(2874), made(SHAPE(1108), {get(G.S36_6039, NM(141), SITE(57817)), ({ Value t90272 = get(own9_46143, NM(1941), SITE(57818)); add(t90272, Value(({ Value t90271 = get(c2_46138, NM(2413), SITE(57819)); (num(t90271) * ({ Value t90270 = get(own9_46143, NM(1922), SITE(57820)); (num(t90270) - num(get(own9_46143, NM(1941), SITE(57821)))); })); }))); }), pos_46144, get(v_46145, NM(0), SITE(57822)), get(v_46145, NM(1943), SITE(57823))})}; invoke(t90268, NM(2387), SITE(57824), t90269, uint32_t(2)); }); });
return undefined;
}
// rivalNow 180196
Value f6392(Value t_46147) { Globals& G = *now_; 
Value r_46148 = get(G.S36_6039, NM(2411), SITE(57825));
return ({ const Value t90276 = r_46148; !truthy(t90276) ? t90276 : made(SHAPE(1109), {get(r_46148, NM(65), SITE(57826)), ({ const Value t90273[] = {get(r_46148, NM(1819), SITE(57827)), Value((Jmax(0.0, ({ Value t90275 = get(t_46147, NM(72), SITE(57828)); (num(t90275) - num(({ const Value t90274 = get(r_46148, NM(1001), SITE(57829)); truthy(t90274) ? t90274 : Value(0.0); }))); })) * 10.0))}; call(G.along2_4803, undefined, t90273, uint32_t(2)); }), get(r_46148, NM(57), SITE(57830)), get(r_46148, NM(2010), SITE(57831)), get(r_46148, NM(1160), SITE(57832))}); });
}
// begin3 183486
static Sleeper g6463(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t91925 = c[0]; if (t91925.undef()) t91925 = Value(true); Value sound_46410 = t91925; 
if (truthy(get(G.S36_6039, NM(2406), SITE(59644)))) {
co_return undefined;
}
(void)({ const bool t91926 = true; set(G.S36_6039, NM(2406), Value(t91926), SITE(59645)); t91926; });
(void)({ const bool t91928 = true; set(({ const Value t91927[] = {TX(5100)}; call(G.__6012, undefined, t91927, uint32_t(1)); }), NM(1093), Value(t91928), SITE(59646)); t91928; });
(void)({ const Value t91929 = get(G.body2_6013, NM(18), SITE(59647)); ({ const Value t91930[] = {TX(3306)}; invoke(t91929, NM(2444), SITE(59648), t91930, uint32_t(1)); }); });
(void)({ const Value t91931 = G.host3_6020; ({ const Value t91932[] = {TX(5101), made(SHAPE(67), {Value(false)})}; invoke(t91931, NM(2387), SITE(59649), t91932, uint32_t(2)); }); });
if (truthy(sound_46410)) {
{
(void)(co_await Wait{({ const Value t91933 = G.host3_6020; invoke(t91933, NM(2493), SITE(59650), nullptr, uint32_t(0)); })});
(void)({ const bool t91934 = true; set(G.pa_6021, NM(1635), Value(t91934), SITE(59651)); t91934; });
(void)({ const Value t91936 = ({ const Value t91935 = G.stand7_6022; invoke(t91935, NM(738), SITE(59652), nullptr, uint32_t(0)); }); ({ const Value t91937[] = {G.sets_7554}; invoke(t91936, NM(1255), SITE(59653), t91937, uint32_t(1)); }); });
}
}
{ bool t91940 = false; Value t91939; try {
(void)({ Value t91946 = G.S36_6039; ({ const Value t91945 = (co_await Wait{({ Value t91942; t91942 = ({ const Value t91943 = get(global(NM(2494), SITE(59654)), NM(2495), SITE(59655)); if (t91943.none()) goto L91941; ({ const Value t91944[] = {TX(465)}; invoke(t91943, NM(2496), SITE(59656), t91944, uint32_t(1)); }); }); L91941: t91942; })}); set(t91946, NM(1119), t91945, SITE(59657)); t91945; }); });
}
 catch (Thrown& t91938) { t91940 = true; t91939 = t91938.v; } if (t91940) { 
} }
co_return undefined;
}
Value w6463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// PANELS 23
Value w6477(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_216;
}
// constructor 314
Value w6512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46484 = c[0]; Value onSize_46485 = c[1]; Value t92200 = c[2]; if (t92200.undef()) t92200 = G.LIVE_47; Value live3_46486 = t92200; 
(void)({ const Value t92201 = el2_46484; set(self, NM(350), t92201, SITE(59915)); t92201; });
(void)({ const Value t92202 = live3_46486; set(self, NM(942), t92202, SITE(59916)); t92202; });
(void)({ const Value t92205 = ({ const Value t92203 = el2_46484; ({ const Value t92204[] = {TX(20), live3_46486}; invoke(t92203, NM(43), SITE(59917), t92204, uint32_t(2)); }); }); set(self, NM(7), t92205, SITE(59918)); t92205; });
(void)({ const double t92208 = ({ const double t92207 = ({ const double t92206 = 0.0; set(self, NM(665), Value(t92206), SITE(59919)); t92206; }); set(self, NM(203), Value(t92207), SITE(59920)); t92207; }); set(self, NM(4), Value(t92208), SITE(59921)); t92208; });
(void)({ const Value t92209 = onSize_46485; set(self, NM(2528), t92209, SITE(59922)); t92209; });
(void)({ const Value t92211 = ({ const Value t92210[] = {Value(function(w6513, "", 0, {self}, 2))}; construct(global(NM(2529), SITE(59923)), t92210, uint32_t(1)); }); set(self, NM(954), t92211, SITE(59924)); t92211; });
(void)({ const Value t92212 = get(self, NM(954), SITE(59925)); ({ const Value t92213[] = {el2_46484}; invoke(t92212, NM(2530), SITE(59926), t92213, uint32_t(1)); }); });
(void)({ const Value t92214 = self; invoke(t92214, NM(2433), SITE(59927), nullptr, uint32_t(0)); });
return self;
}
// pastel 900
Value w6597(const Call& c) { Globals& G = *now_; (void)c;      
Value p_46801 = get(G.EYE_105, NM(36), SITE(60559));
return (less(p_46801, Value(0.02), 0) ? get(G.C_30, NM(572), SITE(60560)) : glue({TX(2477), Value(Jround((185.0 + (52.0 * num(p_46801))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_46801))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_46801))))), TX(22)}));
}
// function 934
Value w6610(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_46827 = c[0]; Value b_46828 = c[1]; 
return Value(({ Value t92991 = ({ const Value t92987 = self; ({ const Value t92988[] = {a2_46827}; invoke(t92987, NM(54), SITE(60617), t92988, uint32_t(1)); }); }); (num(t92991) - num(({ const Value t92989 = self; ({ const Value t92990[] = {b_46828}; invoke(t92989, NM(54), SITE(60618), t92990, uint32_t(1)); }); }))); }));
}
// constructor 1260
Value w6650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47077 = c[0]; 
(void)({ const Value t93487 = ({ const Value t93486[] = {el2_47077}; construct(G.Surface_48, t93486, uint32_t(1)); }); set(self, NM(78), t93487, SITE(61130)); t93487; });
(void)({ const double t93488 = 60.0; set(self, NM(13), Value(t93488), SITE(61131)); t93488; });
(void)({ const Value t93489 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t93489, SITE(61132)); t93489; });
return self;
}
// back 2347
Value w6755(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_47705 = c[0]; Value S37_47706 = c[1]; Value D10_47707 = c[2]; 
Value W9_47708 = TX(5572); Value st4_47709 = made(SHAPE(1136), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t95037 = p_47705; ({ const Value t95038[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t95039 = p_47705; ({ const Value t95040[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5573), TX(5437), TX(5516)}; invoke(t95039, NM(618), SITE(62106), t95040, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t95037, NM(307), SITE(62107), t95038, uint32_t(5)); }); });
(void)({ const Value t95041 = p_47705; ({ const Value t95042[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5492), TX(5253), Value(1.2)}; invoke(t95041, NM(307), SITE(62108), t95042, uint32_t(5)); }); });
(void)({ const Value t95043[] = {p_47705, Value((-26.0)), Value(0.0), Value(60.0), f6681(D10_47707, TOP13_47214, bodyOf3_47204), made(SHAPE(1189), {Value((-128.0)), Value(128.0), Value(8.4), st4_47709, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_47222, undefined, t95043, uint32_t(6)); });
(void)({ const Value t95044 = p_47705; ({ const Value t95045[] = {get(U2_47203, NM(146), SITE(62109)), Value((-26.0)), Value(20.0), Value(6.8), W9_47708}; invoke(t95044, NM(109), SITE(62110), t95045, uint32_t(5)); }); });
(void)({ const Value t95046 = p_47705; ({ const Value t95047[] = {S37_47706, Value(56.0), made(SHAPE(1162), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_47708, W9_47708, W9_47708}), TX(5574)})}; invoke(t95046, NM(2583), SITE(62111), t95047, uint32_t(3)); }); });
(void)({ const Value t95048 = p_47705; ({ const Value t95049[] = {S37_47706, get(S37_47706, NM(24), SITE(62112)), get(S37_47706, NM(251), SITE(62113)), Value(57.0), Value(3.0), TX(5575)}; invoke(t95048, NM(1047), SITE(62114), t95049, uint32_t(6)); }); });
(void)({ const Value t95050 = p_47705; ({ const Value t95051[] = {S37_47706, Value(39.0), Value(12.0), W9_47708, made(SHAPE(1163), {st4_47709, TX(5576)})}; invoke(t95050, NM(2584), SITE(62115), t95051, uint32_t(5)); }); });
(void)({ const Value t95052 = p_47705; ({ const Value t95053[] = {add(add(TX(5270), get(S37_47706, NM(2585), SITE(62116))), TX(2747)), Value(104.0), Value(26.0), Value(6.6), W9_47708, made(SHAPE(1166), {Value(46.0)})}; invoke(t95052, NM(109), SITE(62117), t95053, uint32_t(6)); }); });
for (Walk t95054(get(self, NM(1191), SITE(62118))); t95054.next();) { const Value t95055 = listOf(t95054.now()); Value X_47710 = element(t95055, 0.0); Value y_47711 = element(t95055, 1.0); Value a2_47712 = element(t95055, 2.0); Value b_47713 = element(t95055, 3.0); Value n3_47714 = element(t95055, 4.0);
{
{ double k_47715 = 0.0;
for (; (k_47715 <= 4.0); (k_47715 = (k_47715 + 1.0))) {
{
Value w_47716 = ({ const Value t95057[] = {Value((20.0 + (k_47715 * 22.5)))}; call(clk2_47192, undefined, t95057, uint32_t(1)); }); double c2_47717 = std::cos(num(w_47716)); double s2_47718 = std::sin(num(w_47716)); bool hot3_47719 = (equal(n3_47714, TX(5226)) ? (k_47715 == 4.0) : (k_47715 == 0.0));
(void)({ const Value t95058 = p_47705; ({ const Value t95059[] = {(hot3_47719 ? TX(5574) : W9_47708), Value((truthy(Jmod(k_47715, 2.0)) ? 1.1 : 2.2)), Value(((num(X_47710) - 12.0) + (c2_47717 * 38.0))), add(y_47711, Value((s2_47718 * 38.0))), Value(((num(X_47710) - 12.0) + (c2_47717 * 31.0))), add(y_47711, Value((s2_47718 * 31.0)))}; invoke(t95058, NM(49), SITE(62119), t95059, uint32_t(6)); }); });
}
} }
(void)({ const Value t95060 = p_47705; ({ const Value t95061[] = {(equal(n3_47714, TX(5226)) ? b_47713 : b_47713), add(X_47710, Value(8.0)), Value((num(y_47711) - 42.0)), Value(7.0), W9_47708, st4_47709}; invoke(t95060, NM(2582), SITE(62120), t95061, uint32_t(6)); }); });
(void)({ const Value t95062 = p_47705; ({ const Value t95063[] = {a2_47712, add(X_47710, Value(26.0)), add(y_47711, Value(24.0)), Value(7.0), W9_47708, st4_47709}; invoke(t95062, NM(2582), SITE(62121), t95063, uint32_t(6)); }); });
(void)({ const Value t95064 = p_47705; ({ const Value t95065[] = {n3_47714, Value((num(X_47710) - 6.0)), add(y_47711, Value(34.0)), Value(6.0), TX(5577), made(SHAPE(1166), {Value(34.0)})}; invoke(t95064, NM(109), SITE(62122), t95065, uint32_t(6)); }); });
}
}
(void)({ const Value t95066 = p_47705; ({ const Value t95067[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5578), TX(5280), Value(0.8)}; invoke(t95066, NM(113), SITE(62123), t95067, uint32_t(8)); }); });
return undefined;
}
// function 2370
Value w6757(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_47720 = c.fn->held_()[0]; const Value clk2_47192 = c.fn->held_()[1]; const Value clamp54_47194 = c.fn->held_()[2]; const Value N8_47725 = c.fn->held_()[3]; const Value hub2_47726 = c.fn->held_()[4];  Value f3_47727 = c[0]; Value i_47728 = c[1]; 
const Value t95095 = listOf(element(get(self, NM(1191), SITE(62144)), i_47728)); Value X_47729 = element(t95095, 0.0); Value y_47730 = element(t95095, 1.0);
(void)({ const Value t95096 = p_47720; ({ const Value t95097[] = {Value((num(X_47729) - 12.0)), y_47730, ({ const Value t95098[] = {Value((110.0 - (90.0 * num(({ const Value t95099[] = {f3_47727, Value((-0.02)), Value(1.02)}; call(clamp54_47194, undefined, t95099, uint32_t(3)); })))))}; call(clk2_47192, undefined, t95098, uint32_t(1)); }), TX(5302), Value(33.0), Value(2.4), N8_47725, Value(0.0), made(SHAPE(1177), {Value(1.0)})}; invoke(t95096, NM(681), SITE(62145), t95097, uint32_t(9)); }); });
(void)({ const Value t95100 = p_47720; ({ const Value t95101[] = {Value((num(X_47729) - 12.0)), y_47730, Value(6.0), hub2_47726}; invoke(t95100, NM(262), SITE(62146), t95101, uint32_t(4)); }); });
return undefined;
}
// function 3065
Value w6815(const Call& c) { (void)c;   const Value p_48151 = c.fn->held_()[0];  const Value t96182 = listOf(c[0]); Value c2_48164 = element(t96182, 0.0); Value on13_48165 = element(t96182, 1.0); Value i_48166 = c[1]; 
return ({ const Value t96183 = p_48151; ({ const Value t96184[] = {Value(((-21.0) + (num(i_48166) * 11.0))), Value(62.0), Value(8.6), Value(7.0), Value(1.0), (truthy(on13_48165) ? c2_48164 : TX(5526))}; invoke(t96183, NM(113), SITE(62780), t96184, uint32_t(6)); }); });
}
// live 5938
Value w7041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49496 = c[0]; Value S37_49497 = c[1]; Value D10_49498 = c[2]; Value v_49499 = c[3]; 
Value t_49500 = get(v_49499, NM(153), SITE(64839)); Value V5_49501 = ({ const Value t99478 = self; ({ const Value t99479[] = {D10_49498}; invoke(t99478, NM(561), SITE(64840), t99479, uint32_t(1)); }); }); Value R5_49502 = TX(6200);
for (Walk t99480(listed({listed({Value((-74.0)), ({ const Value t99482[] = {t_49500}; call(G.water_148, undefined, t99482, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t99483[] = {t_49500, D10_49498}; call(G.fuel_149, undefined, t99483, uint32_t(2)); })})})); t99480.next();) { const Value t99481 = listOf(t99480.now()); Value m3_49503 = element(t99481, 0.0); Value f3_49504 = element(t99481, 1.0);
{
Value w_49505 = ({ const Value t99484[] = {Value((212.0 - (64.0 * num(({ const Value t99485[] = {f3_49504, Value((-0.02)), Value(1.02)}; call(G.clamp2_128, undefined, t99485, uint32_t(3)); })))))}; call(G.clk_129, undefined, t99484, uint32_t(1)); }); double c2_49506 = std::cos(num(w_49505)); double s2_49507 = std::sin(num(w_49505));
(void)({ const Value t99486 = p_49496; ({ const Value t99487[] = {R5_49502, Value(2.0), add(m3_49503, Value((c2_49506 * 59.0))), Value((s2_49507 * 59.0)), add(m3_49503, Value((c2_49506 * 51.0))), Value((s2_49507 * 51.0))}; invoke(t99486, NM(49), SITE(64841), t99487, uint32_t(6)); }); });
}
}
(void)({ const Value t99488 = p_49496; ({ const Value t99489[] = {get(v_49499, NM(38), SITE(64842)), Value((-74.0)), Value(27.0), Value(19.0), ({ const Value t99490 = v_49499; ({ const Value t99491[] = {TX(6192), TX(505)}; invoke(t99490, NM(269), SITE(64843), t99491, uint32_t(2)); }); }), made(SHAPE(1209), {Value(600.0), Value(26.0)})}; invoke(t99488, NM(39), SITE(64844), t99489, uint32_t(6)); }); });
(void)({ const Value t99492[] = {p_49496, get(v_49499, NM(1045), SITE(64845)), Value(74.0), Value(27.0), Value(17.0), TX(6192), Value(34.0)}; call(G.num2_165, undefined, t99492, uint32_t(7)); });
(void)({ const Value t99498 = listed({listed({TX(5569), ({ const Value t99493 = get(v_49499, NM(132), SITE(64846)); !truthy(t99493) ? t99493 : Value(!truthy(get(t_49500, NM(2391), SITE(64847)))); })}), listed({TX(5569), ({ const Value t99496 = ({ const Value t99494 = get(v_49499, NM(132), SITE(64848)); !truthy(t99494) ? t99494 : get(t_49500, NM(2391), SITE(64849)); }); !truthy(t99496) ? t99496 : Value(less(({ const Value t99495 = get(t_49500, NM(2541), SITE(64850)); truthy(t99495) ? t99495 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t99497 = get(v_49499, NM(132), SITE(64851)); !truthy(t99497) ? t99497 : Value(!!truthy(get(t_49500, NM(2542), SITE(64852)))); })})}); ({ const Value t99499[] = {Value(function(w7042, "", 2, {p_49496}, 2))}; invoke(t99498, NM(21), SITE(64853), t99499, uint32_t(1)); }); });
for (Walk t99500(listed({listed({Value((-74.0)), ({ const Value t99502 = p_49496; ({ const Value t99503[] = {S37_49497, get(v_49499, NM(0), SITE(64854))}; invoke(t99502, NM(1425), SITE(64855), t99503, uint32_t(2)); }); })}), listed({Value(74.0), ({ const Value t99504 = p_49496; ({ const Value t99505[] = {V5_49501, Value(({ Value t99506 = get(v_49499, NM(1907), SITE(64856)); (num(t99506) * num(get(G.U_21, NM(164), SITE(64857)))); }))}; invoke(t99504, NM(1425), SITE(64858), t99505, uint32_t(2)); }); })})})); t99500.next();) { const Value t99501 = listOf(t99500.now()); Value m3_49511 = element(t99501, 0.0); Value w_49512 = element(t99501, 1.0);
{
(void)({ const Value t99507 = p_49496; ({ const Value t99508[] = {m3_49511, Value(0.0), w_49512, TX(5273), Value(55.0), Value(3.6), R5_49502, Value(0.0)}; invoke(t99507, NM(681), SITE(64859), t99508, uint32_t(8)); }); });
(void)({ const Value t99509 = p_49496; ({ const Value t99510[] = {m3_49511, Value(0.0), Value(10.0), TX(5304)}; invoke(t99509, NM(262), SITE(64860), t99510, uint32_t(4)); }); });
(void)({ const Value t99511 = p_49496; ({ const Value t99512[] = {m3_49511, Value(0.0), Value(10.0), Value(0.9), TX(6201)}; invoke(t99511, NM(48), SITE(64861), t99512, uint32_t(5)); }); });
}
}
return undefined;
}
// T 6387
Value w7094(const Call& c) { (void)c;     Value f3_49712 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_49712))));
}
// live 6526
Value w7114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49779 = c[0]; Value S37_49780 = c[1]; Value D10_49781 = c[2]; Value v_49782 = c[3]; 
Value x_49783 = get(p_49779, NM(7), SITE(65411));
(void)({ const Value t100336 = x_49783; invoke(t100336, NM(35), SITE(65412), nullptr, uint32_t(0)); });
(void)({ const Value t100337 = x_49783; invoke(t100337, NM(180), SITE(65413), nullptr, uint32_t(0)); });
(void)({ const Value t100338 = x_49783; ({ const Value t100339[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t100338, NM(245), SITE(65414), t100339, uint32_t(4)); }); });
(void)({ const Value t100340 = x_49783; invoke(t100340, NM(317), SITE(65415), nullptr, uint32_t(0)); });
(void)({ const Value t100341 = p_49779; ({ const Value t100342[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t100343 = p_49779; ({ const Value t100344[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6357), TX(5603), TX(6358), TX(5603), TX(6357)}; invoke(t100343, NM(618), SITE(65416), t100344, uint32_t(9)); }); })}; invoke(t100341, NM(245), SITE(65417), t100342, uint32_t(5)); }); });
{ double q2_49784 = 0.0;
for (; ({ double t100347 = q2_49784; less(Value(t100347), add(get(S37_49780, NM(251), SITE(65419)), Value(1.0)), 2); }); (void)(q2_49784 = ({ double t100345 = q2_49784; (t100345 + (num(get(S37_49780, NM(2605), SITE(65418))) / 5.0)); }))) {
{
const Value t100350 = listOf(({ const Value t100348 = self; ({ const Value t100349[] = {S37_49780, Value(q2_49784), get(v_49782, NM(0), SITE(65420))}; invoke(t100348, NM(271), SITE(65421), t100349, uint32_t(3)); }); })); Value a2_49785 = element(t100350, 0.0); Value y_49786 = element(t100350, 1.0);
if ((std::fabs(num(a2_49785)) > 1.4)) {
continue;
}
double c2_49787 = std::cos(num(a2_49785)); bool b_49788 = (Jmod(Jround(({ double t100351 = q2_49784; (t100351 / (num(get(S37_49780, NM(2605), SITE(65422))) / 5.0)); })), 5.0) == 0.0); bool red_49789 = ({ double t100352 = q2_49784; (t100352 >= (num(get(S37_49780, NM(24), SITE(65423))) - 1.0)); });
(void)({ const double t100353 = (0.25 + (0.75 * c2_49787)); set(x_49783, NM(30), Value(t100353), SITE(65424)); t100353; });
(void)({ const Value t100354 = p_49779; ({ const Value t100355[] = {Value((-83.0)), Value((num(y_49786) - (1.4 * c2_49787))), Value((b_49788 ? 22.0 : 11.0)), Value((2.8 * c2_49787)), (red_49789 ? TX(5593) : TX(6355))}; invoke(t100354, NM(245), SITE(65425), t100355, uint32_t(5)); }); });
if ((b_49788 && (((c2_49787 * 34.0) * num(get(p_49779, NM(164), SITE(65426)))) > 9.0))) {
{
(void)({ const Value t100356 = x_49783; invoke(t100356, NM(35), SITE(65427), nullptr, uint32_t(0)); });
(void)({ const Value t100357 = x_49783; ({ const Value t100358[] = {Value((-16.0)), y_49786}; invoke(t100357, NM(201), SITE(65428), t100358, uint32_t(2)); }); });
(void)({ const Value t100359 = x_49783; ({ const Value t100360[] = {Value(1.0), Value(c2_49787)}; invoke(t100359, NM(176), SITE(65429), t100360, uint32_t(2)); }); });
(void)({ const Value t100361 = p_49779; ({ const Value t100362[] = {Value(({ double t100363 = q2_49784; (t100363 / num(get(S37_49780, NM(2585), SITE(65430)))); })), Value(0.0), Value(0.0), Value(34.0), (red_49789 ? TX(6356) : TX(6355)), ({ Obj* t100364 = object(2); copyInto(t100364, G.SANS_158); t100364->put(NM(2433), Value(46.0)); Value{t100364}; })}; invoke(t100361, NM(2582), SITE(65431), t100362, uint32_t(6)); }); });
(void)({ const Value t100365 = x_49783; invoke(t100365, NM(40), SITE(65432), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t100366 = 1.0; set(x_49783, NM(30), Value(t100366), SITE(65433)); t100366; });
(void)({ const Value t100367 = x_49783; invoke(t100367, NM(40), SITE(65434), nullptr, uint32_t(0)); });
(void)({ const Value t100368 = p_49779; ({ const Value t100369[] = {TX(5481), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t100368, NM(49), SITE(65435), t100369, uint32_t(6)); }); });
(void)({ const Value t100370 = p_49779; ({ const Value t100371[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5481)}; invoke(t100370, NM(307), SITE(65436), t100371, uint32_t(3)); }); });
(void)({ const Value t100372 = p_49779; ({ const Value t100373[] = {get(v_49782, NM(38), SITE(65437)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t100374 = v_49782; ({ const Value t100375[] = {TX(6355), TX(6354)}; invoke(t100374, NM(269), SITE(65438), t100375, uint32_t(2)); }); }), ({ Obj* t100376 = object(2); copyInto(t100376, G.SANS_158); t100376->put(NM(2433), Value(40.0)); Value{t100376}; })}; invoke(t100372, NM(2582), SITE(65439), t100373, uint32_t(6)); }); });
(void)({ const Value t100377 = p_49779; ({ const Value t100378[] = {get(v_49782, NM(1045), SITE(65440)), Value(73.0), Value((-2.0)), Value(20.0), TX(6355), ({ Obj* t100379 = object(2); copyInto(t100379, G.SANS_158); t100379->put(NM(2433), Value(52.0)); Value{t100379}; })}; invoke(t100377, NM(2582), SITE(65441), t100378, uint32_t(6)); }); });
(void)({ const Value t100380 = p_49779; ({ const Value t100381[] = {get(v_49782, NM(2590), SITE(65442)), Value(73.0), Value(18.0), Value(8.6), TX(5865), made(SHAPE(1166), {Value(50.0)})}; invoke(t100380, NM(39), SITE(65443), t100381, uint32_t(6)); }); });
return undefined;
}
// back 6656
Value w7128(const Call& c) { Globals& G = *now_; (void)c;     Value p_49841 = c[0]; Value S37_49842 = c[1]; 
Value x_49843 = get(p_49841, NM(7), SITE(65554));
(void)({ const Value t100532 = x_49843; invoke(t100532, NM(180), SITE(65555), nullptr, uint32_t(0)); });
(void)({ const Value t100533 = x_49843; ({ const Value t100534[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_127)}; invoke(t100533, NM(181), SITE(65556), t100534, uint32_t(7)); }); });
(void)({ const Value t100537 = ({ const Value t100535 = p_49841; ({ const Value t100536[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5694), TX(5255)}; invoke(t100535, NM(618), SITE(65557), t100536, uint32_t(6)); }); }); set(x_49843, NM(27), t100537, SITE(65558)); t100537; });
(void)({ const Value t100538 = x_49843; invoke(t100538, NM(182), SITE(65559), nullptr, uint32_t(0)); });
(void)({ const Value t100539 = TX(5932); set(x_49843, NM(179), t100539, SITE(65560)); t100539; });
(void)({ const double t100540 = 1.4; set(x_49843, NM(183), Value(t100540), SITE(65561)); t100540; });
(void)({ const Value t100541 = x_49843; invoke(t100541, NM(184), SITE(65562), nullptr, uint32_t(0)); });
(void)({ const Value t100542 = x_49843; invoke(t100542, NM(180), SITE(65563), nullptr, uint32_t(0)); });
(void)({ const Value t100543 = x_49843; ({ const Value t100544[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_127)}; invoke(t100543, NM(181), SITE(65564), t100544, uint32_t(7)); }); });
(void)({ const Value t100545 = TX(5535); set(x_49843, NM(27), t100545, SITE(65565)); t100545; });
(void)({ const Value t100546 = x_49843; invoke(t100546, NM(182), SITE(65566), nullptr, uint32_t(0)); });
for (Walk t100547(listed({Value((-1.0)), Value(1.0)})); t100547.next();) { Value m3_49844 = t100547.now();
{
(void)({ const Value t100548 = p_49841; ({ const Value t100549[] = {Value(((num(m3_49844) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6390), TX(5620), Value(1.2)}; invoke(t100548, NM(113), SITE(65567), t100549, uint32_t(8)); }); });
{ double i_49845 = 0.0;
for (; (i_49845 < 3.0); (i_49845 = (i_49845 + 1.0))) {
(void)({ const Value t100551 = p_49841; ({ const Value t100552[] = {Value(((num(m3_49844) * 146.0) - 8.0)), Value(((-34.0) + (i_49845 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_49845 == 1.0) ? TX(6391) : TX(3778))}; invoke(t100551, NM(113), SITE(65568), t100552, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t100553 = p_49841; ({ const Value t100554[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5253)}; invoke(t100553, NM(262), SITE(65569), t100554, uint32_t(4)); }); });
(void)({ const Value t100555 = p_49841; ({ const Value t100556[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t100557 = p_49841; ({ const Value t100558[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t100557, NM(601), SITE(65570), t100558, uint32_t(3)); }); })}; invoke(t100555, NM(48), SITE(65571), t100556, uint32_t(5)); }); });
(void)({ const Value t100559 = p_49841; ({ const Value t100560[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5253)}; invoke(t100559, NM(262), SITE(65572), t100560, uint32_t(4)); }); });
(void)({ const Value t100561 = p_49841; ({ const Value t100562[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t100563 = p_49841; ({ const Value t100564[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t100563, NM(601), SITE(65573), t100564, uint32_t(3)); }); })}; invoke(t100561, NM(48), SITE(65574), t100562, uint32_t(5)); }); });
(void)({ const Value t100565 = p_49841; ({ const Value t100566[] = {add(TX(5364), get(S37_49842, NM(2585), SITE(65575))), Value((-50.0)), Value(45.0), Value(7.4), TX(6392)}; invoke(t100565, NM(109), SITE(65576), t100566, uint32_t(5)); }); });
return undefined;
}
// mid5 6861
double f7148(double half7_49943, Value edge5_49934, Value sl_49923, Value w_49919, Value sr_49924) { 
return (truthy(edge5_49934) ? (half7_49943 + 2.0) : ({ double t100808 = ((num(add(sl_49923, w_49919)) - num(sr_49924)) / 2.0); (t100808 + (truthy(({ const Value t100807 = sl_49923; !truthy(t100807) ? t100807 : Value(!truthy(sr_49924)); })) ? 4.0 : 0.0)); }));
}
// lights 7259
Value w7178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50162 = c[0]; Value L3_50163 = c[1]; Value kind3_50164 = c[2]; Value D10_50165 = c[3]; Value f3_50166 = c[4]; Value now4_50167 = c[5]; Value flash4_50168 = c[6]; Value on13_50169 = c[7]; 
Value one9_50170 = ({ Value t101353; t101353 = ({ const Value t101354 = get(L3_50163, NM(2616), SITE(66445)); if (t101354.none()) goto L101352; element(t101354, 0.0); }); L101352: t101353; }); Value own9_50171 = (truthy(({ Value t101359; t101359 = ({ const Value t101360 = one9_50170; if (t101360.none()) goto L101358; get(t101360, NM(158), SITE(66452)); }); L101358: t101359; })) ? get(one9_50170, NM(265), SITE(66446)) : (truthy(one9_50170) ? ({ Value t101357 = get(one9_50170, NM(7), SITE(66447)); add(t101357, Value(({ Value t101356 = ({ const Value t101355 = get(get(self, NM(766), SITE(66448)), NM(7), SITE(66449)); truthy(t101355) ? t101355 : Value(0.0); }); (num(t101356) * num(get(L3_50163, NM(164), SITE(66450)))); }))); }) : get(L3_50163, NM(613), SITE(66451)))); Value R5_50172 = (truthy(get(L3_50163, NM(1041), SITE(66460))) ? get(L3_50163, NM(371), SITE(66453)) : (truthy(get(self, NM(917), SITE(66459))) ? Value(({ double t101361 = (num(get(L3_50163, NM(924), SITE(66454))) / 2.0); Jmin(t101361, num(get(L3_50163, NM(371), SITE(66455)))); })) : (truthy(get(self, NM(305), SITE(66458))) ? get(L3_50163, NM(371), SITE(66456)) : Value((num(get(L3_50163, NM(371), SITE(66457))) - 52.0))))); double off3_50173 = (num(own9_50171) - num(get(L3_50163, NM(613), SITE(66461)))); Value cx_50174 = ({ Value t101362 = get(L3_50163, NM(613), SITE(66462)); add(t101362, Value(((std::fabs(off3_50173) <= Jmax(0.0, (num(R5_50172) - 34.0))) ? off3_50173 : 0.0))); }); double W9_50175 = ({ double t101364 = Jmin(((num(R5_50172) - std::fabs((num(cx_50174) - num(get(L3_50163, NM(613), SITE(66463)))))) * 2.0), 230.0); (t101364 - (truthy(({ const Value t101363 = get(self, NM(917), SITE(66464)); truthy(t101363) ? t101363 : get(self, NM(305), SITE(66465)); })) ? 12.0 : 0.0)); }); Value y_50176 = ({ Value t101369 = get(L3_50163, NM(13), SITE(66466)); add(t101369, Value((truthy(({ const Value t101368 = ({ Value t101366; t101366 = ({ const Value t101367 = get(L3_50163, NM(1041), SITE(66467)); if (t101367.none()) goto L101365; get(t101367, NM(664), SITE(66468)); }); L101365: t101366; }); !truthy(t101368) ? t101368 : Value(equal(kind3_50164, TX(1662))); })) ? 8.0 : 7.0))); });
if (!truthy(on13_50169)) {
{
(void)(f3_50166 = Value(0.0));
(void)(now4_50167 = Value(false));
}
}
Value bed3_50178 = Value(function(w7180, "bed3", 2, {x_50162, cx_50174, y_50176, self}, 2));
if (equal(kind3_50164, TX(1662))) {
{
(void)({ const Value t101370[] = {Value(8.0), Value(8.0)}; call(bed3_50178, undefined, t101370, uint32_t(2)); });
(void)({ double t101376 = (truthy(({ Value t101372; t101372 = ({ const Value t101373 = get(L3_50163, NM(1041), SITE(66469)); if (t101373.none()) goto L101371; get(t101373, NM(664), SITE(66470)); }); L101371: t101372; })) ? 3.5 : 5.0); f7179(cx_50174, t101376, TX(5232), ({ const Value t101375 = ({ const Value t101374 = now4_50167; !truthy(t101374) ? t101374 : flash4_50168; }); truthy(t101375) ? t101375 : Value(less(f3_50166, Value(1.0), 3)); }), x_50162, y_50176); });
return undefined;
}
}
if (equal(kind3_50164, TX(2045))) {
{
const Value t101378 = listOf(({ const Value t101377 = get(D10_50165, NM(73), SITE(66471)); truthy(t101377) ? t101377 : listed({TX(5232), Value(5.0)}); })); Value c2_50189 = element(t101378, 0.0); Value n4_50190 = element(t101378, 1.0); double g2_50191 = ({ double t101379 = (less(n4_50190, Value(6.0), 1) ? 14.0 : 20.0); Jmin(t101379, (W9_50175 / num(n4_50190))); });
(void)({ const Value t101380[] = {Value((((num(n4_50190) * g2_50191) / 2.0) + 1.0)), Value(7.0)}; call(bed3_50178, undefined, t101380, uint32_t(2)); });
{ double i_50192 = 0.0;
for (; less(Value(i_50192), n4_50190, 0); (i_50192 = (i_50192 + 1.0))) {
(void)({ Value t101384 = add(cx_50174, Value((({ double t101382 = i_50192; (t101382 - ((num(n4_50190) - 1.0) / 2.0)); }) * g2_50191))); f7179(t101384, Jmin(4.0, (g2_50191 * 0.31)), c2_50189, (truthy(now4_50167) ? flash4_50168 : Value(({ Value t101383 = f3_50166; less(t101383, Value(((i_50192 + 0.5) / num(n4_50190))), 1); }))), x_50162, y_50176); });
} }
return undefined;
}
}
if (equal(kind3_50164, TX(5093))) {
{
double n4_50193 = 13.0; double g2_50194 = Jmin(14.0, (W9_50175 / n4_50193));
(void)({ const Value t101385[] = {Value((((n4_50193 * g2_50194) / 2.0) + 1.0)), Value(7.0)}; call(bed3_50178, undefined, t101385, uint32_t(2)); });
{ double i_50195 = 0.0;
for (; (i_50195 < n4_50193); (i_50195 = (i_50195 + 1.0))) {
{
double e_50196 = (({ double t101387 = i_50195; Jmin(t101387, ((n4_50193 - 1.0) - i_50195)); }) / 6.0);
(void)({ Value t101388 = add(cx_50174, Value(((i_50195 - 6.0) * g2_50194))); Value t101389 = (truthy(now4_50167) ? TX(6432) : ((e_50196 < 0.34) ? TX(5972) : ((e_50196 < 0.67) ? TX(6433) : TX(5232)))); f7179(t101388, Jmin(3.6, (g2_50194 * 0.31)), t101389, (truthy(now4_50167) ? flash4_50168 : Value(less(f3_50166, Value(((e_50196 * 0.92) + 0.05)), 1))), x_50162, y_50176); });
}
} }
return undefined;
}
}
double n3_50179 = 15.0; double g_50180 = 3.0; double w_50181 = ((W9_50175 - (g_50180 * (n3_50179 - 1.0))) / n3_50179); double lit7_50182 = Jround((num(f3_50166) * n3_50179));
(void)({ const Value t101390[] = {Value(((W9_50175 / 2.0) + 5.0)), Value(7.0)}; call(bed3_50178, undefined, t101390, uint32_t(2)); });
{ double i_50197 = 0.0;
for (; (i_50197 < n3_50179); (i_50197 = (i_50197 + 1.0))) {
{
(void)({ const Value t101392 = (truthy(now4_50167) ? (truthy(flash4_50168) ? TX(6434) : get(G.C_30, NM(1045), SITE(66472))) : ((i_50197 < lit7_50182) ? ((i_50197 < 6.0) ? get(G.C_30, NM(1943), SITE(66473)) : ((i_50197 < 11.0) ? get(G.C_30, NM(32), SITE(66474)) : get(G.C_30, NM(24), SITE(66475)))) : TX(6435))); set(x_50162, NM(27), t101392, SITE(66476)); t101392; });
(void)({ const Value t101393 = x_50162; ({ const Value t101394[] = {Value(({ double t101395 = (num(cx_50174) - (W9_50175 / 2.0)); (t101395 + (i_50197 * (w_50181 + g_50180))); })), Value((num(y_50176) - 4.0)), Value(w_50181), Value(8.0)}; invoke(t101393, NM(46), SITE(66477), t101394, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 7329
Value w7187(const Call& c) { Globals& G = *now_; (void)c;     Value n3_50210 = c[0]; 
return Value(Jround(num(({ const Value t101434[] = {n3_50210, Value(0.0), Value(255.0)}; call(G.clamp3_180, undefined, t101434, uint32_t(3)); }))));
}
// ink2 7999
Value f7280(Value day17_50548, Value night11_50549, Value a2_50550, Value tone3_50533, Value glow4_50534) { Globals& G = *now_; 
return ({ const Value t102136[] = {f7278(day17_50548, night11_50549, tone3_50533, glow4_50534), a2_50550}; call(G.css_185, undefined, t102136, uint32_t(2)); });
}
Value w7280(const Call& c) { (void)c; const Value tone3_50533 = c.fn->held_()[0]; const Value glow4_50534 = c.fn->held_()[1]; return Value(f7280(c[0], c[1], c[2], tone3_50533, glow4_50534)); }
// function 8045
Value w7282(const Call& c) { (void)c;   const Value g_50562 = c.fn->held_()[0]; const Value ink2_50541 = c.fn->held_()[1]; const Value tone3_50533 = c.fn->held_()[2]; const Value glow4_50534 = c.fn->held_()[3];  const Value t102149 = listOf(c[0]); Value a2_50563 = element(t102149, 0.0); Value q2_50564 = element(t102149, 1.0); 
return ({ const Value t102150 = g_50562; ({ const Value t102151[] = {a2_50563, f7280(q2_50564, undefined, undefined, tone3_50533, glow4_50534)}; invoke(t102150, NM(45), SITE(67167), t102151, uint32_t(2)); }); });
}
// lone 8238
Value w7304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50717 = c[0]; Value c2_50718 = c[1]; Value ink2_50719 = c[2]; 
const Value t102438 = c2_50718; needObject(t102438); Value r_50720 = get(t102438, NM(158), SITE(67411)); Value k_50721 = get(t102438, NM(164), SITE(67412)); const Value t102439 = listOf(get(c2_50718, NM(78), SITE(67413))); Value lo_50722 = element(t102439, 0.0); Value hi_50723 = element(t102439, 1.0); Value kc_50724 = get(p_50717, NM(2624), SITE(67414)); Value X_50725 = ({ Value t102440 = get(c2_50718, NM(7), SITE(67415)); add(t102440, element(get(c2_50718, NM(706), SITE(67416)), 0.0)); }); Value Y_50726 = ({ Value t102441 = get(c2_50718, NM(271), SITE(67417)); add(t102441, element(get(c2_50718, NM(706), SITE(67418)), 1.0)); }); double least_50727 = (G.LEAST2_189 / num(kc_50724)); double h4_50728 = Jmax((num(r_50720) * num(({ const Value t102442 = get(c2_50718, NM(2635), SITE(67419)); truthy(t102442) ? t102442 : Value(0.24); }))), least_50727); Value I2_50729 = get(c2_50718, NM(2581), SITE(67420));
(void)({ const Value t102443 = k_50721; set(self, NM(54), t102443, SITE(67421)); t102443; });
if ((h4_50728 > (num(r_50720) * 0.42))) {
return undefined;
}
Value lab2_50730 = get(c2_50718, NM(2641), SITE(67422));
if (!truthy(lab2_50730)) {
(void)(lab2_50730 = (equal(k_50721, TX(5146)) ? listed({listed({lo_50722, TX(4108)}), listed({Value((num(add(lo_50722, hi_50723)) / 2.0)), TX(5249)}), listed({hi_50723, TX(5237)})}) : (equal(k_50721, TX(6512)) ? listed({listed({Value(8.0), TX(5239)}), listed({Value(12.0), TX(6493)}), listed({Value(16.0), TX(5241)})}) : (equal(k_50721, TX(4974)) ? ({ const Value t102445 = ({ Arr* t102444 = array(5); t102444->push(listed({Value(std::ceil(num(lo_50722))), Value(toStr(Value(std::fabs(std::ceil(num(lo_50722))))))})); t102444->push(listed({Value(0.0), TX(10)})); t102444->push(listed({Value(1.0), TX(4667)})); spread(t102444, (less(hi_50723, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5709)})}) : Value(array()))); spread(t102444, (less(hi_50723, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6494)})}) : Value(array()))); Value{t102444}; }); ({ const Value t102446[] = {Value(function(w7305, "", 3, {}, 2))}; invoke(t102445, NM(53), SITE(67423), t102446, uint32_t(1)); }); }) : listed({listed({lo_50722, Value(toStr(lo_50722))}), listed({hi_50723, Value(toStr(hi_50723))})})))));
}
if (((equal(k_50721, TX(5146)) && !truthy(get(c2_50718, NM(2641), SITE(67424)))) && less(({ const Value t102447 = G.U_21; ({ const Value t102448[] = {TX(5037), Value(100.0)}; invoke(t102447, NM(329), SITE(67425), t102448, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_50730 = listed({listed({lo_50722, TX(5633)}), listed({Value((num(add(lo_50722, hi_50723)) / 2.0)), TX(6513)}), listed({hi_50723, TX(6514)})}));
}
if ((equal(k_50721, TX(5148)) && equal(({ const Value t102449 = G.U_21; ({ const Value t102450[] = {TX(5121)}; invoke(t102449, NM(65), SITE(67426), t102450, uint32_t(1)); }); }), TX(6515)))) {
(void)(lab2_50730 = ({ const Value t102451 = lab2_50730; ({ const Value t102452[] = {Value(function(w7307, "", 1, {}, 2))}; invoke(t102451, NM(16), SITE(67427), t102452, uint32_t(1)); }); }));
}
Value put7_50731 = Value(array());
for (Walk t102453(lab2_50730); t102453.next();) { const Value t102454 = listOf(t102453.now()); Value v_50738 = element(t102454, 0.0); Value s2_50739 = element(t102454, 1.0);
{
Value a2_50740 = ({ const Value t102455 = self; ({ const Value t102456[] = {c2_50718, v_50738}; invoke(t102455, NM(2491), SITE(67428), t102456, uint32_t(2)); }); }); double C6_50741 = std::cos(num(a2_50740)); double q2_50742 = std::sin(num(a2_50740)); double wd_50743 = ((num(lengthOf(s2_50739, SITE(67429))) * 0.72) * h4_50728); double R5_50744 = (({ Value t102457 = get(c2_50718, NM(2640), SITE(67430)); (num(t102457) - (num(r_50720) * 0.2)); }) - (((std::fabs(C6_50741) * wd_50743) + (std::fabs(q2_50742) * h4_50728)) / 2.0)); Value e_50745 = listed({s2_50739, add(X_50725, Value((C6_50741 * R5_50744))), add(Y_50726, Value((q2_50742 * R5_50744))), Value(wd_50743)});
if (truthy(({ const Value t102458 = put7_50731; ({ const Value t102459[] = {Value(function(w7308, "", 1, {e_50745, Value(wd_50743), Value(h4_50728)}, 2))}; invoke(t102458, NM(331), SITE(67431), t102459, uint32_t(1)); }); }))) {
(void)({ const Value t102460 = put7_50731; ({ const Value t102461[] = {e_50745}; invoke(t102460, NM(2), SITE(67432), t102461, uint32_t(1)); }); });
}
}
}
for (Walk t102462(put7_50731); t102462.next();) { const Value t102463 = listOf(t102462.now()); Value s2_50747 = element(t102463, 0.0); Value a2_50748 = element(t102463, 1.0); Value b_50749 = element(t102463, 2.0);
(void)({ const Value t102464 = self; ({ const Value t102465[] = {p_50717, s2_50747, a2_50748, b_50749, Value(h4_50728), I2_50729, ({ Obj* t102466 = object(2); copyInto(t102466, get(c2_50718, NM(152), SITE(67433))); t102466->put(NM(2559), Value(0.0)); Value{t102466}; })}; invoke(t102464, NM(1808), SITE(67434), t102465, uint32_t(7)); }); });
}
bool top3_50732 = (std::fabs(({ Value t102467 = element(get(c2_50718, NM(126), SITE(67435)), 1.0); (num(t102467) - num(element(get(c2_50718, NM(126), SITE(67436)), 0.0))); })) > 200.0);
if (truthy(({ const Value t102469 = ({ const Value t102468 = get(c2_50718, NM(1540), SITE(67437)); !truthy(t102468) ? t102468 : Value(!equal(get(c2_50718, NM(2490), SITE(67438)), Value(0.0))); }); !truthy(t102469) ? t102469 : Value(!truthy(get(c2_50718, NM(113), SITE(67439)))); }))) {
{
double hi__50750 = ({ double t102471 = (num(r_50720) * 0.42); Jmin(t102471, ({ double t102470 = (num(r_50720) * 0.3); Jmax(t102470, (7.0 / num(kc_50724))); })); }); Value m3_50751 = ({ const Value t102472[] = {Value(((num(({ Value t102473 = element(get(c2_50718, NM(126), SITE(67440)), 0.0); add(t102473, element(get(c2_50718, NM(126), SITE(67441)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_182, undefined, t102472, uint32_t(1)); }); double d_50752 = (truthy(({ const Value t102475 = ({ const bool t102474 = top3_50732; t102474 ? Value(t102474) : element(get(c2_50718, NM(706), SITE(67442)), 0.0); }); truthy(t102475) ? t102475 : element(get(c2_50718, NM(706), SITE(67443)), 1.0); })) ? 0.5 : 0.52); Value iy_50753 = add(Y_50726, Value((num(({ const Value t102480 = ({ Value t102477; t102477 = ({ const Value t102478 = get(c2_50718, NM(2490), SITE(67444)); if (t102478.none()) goto L102476; element(t102478, 1.0); }); L102476: t102477; }); !t102480.none() ? t102480 : Value(((std::sin(num(m3_50751)) * d_50752) * (truthy(({ const Value t102479 = element(get(c2_50718, NM(706), SITE(67445)), 0.0); truthy(t102479) ? t102479 : element(get(c2_50718, NM(706), SITE(67446)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_50720))));
(void)({ const Value t102481 = p_50717; ({ const Value t102482[] = {get(c2_50718, NM(1540), SITE(67447)), add(X_50725, Value((num(({ const Value t102487 = ({ Value t102484; t102484 = ({ const Value t102485 = get(c2_50718, NM(2490), SITE(67448)); if (t102485.none()) goto L102483; element(t102485, 0.0); }); L102483: t102484; }); !t102487.none() ? t102487 : Value(((std::cos(num(m3_50751)) * d_50752) * (truthy(({ const Value t102486 = element(get(c2_50718, NM(706), SITE(67449)), 0.0); truthy(t102486) ? t102486 : element(get(c2_50718, NM(706), SITE(67450)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_50720)))), iy_50753, Value(hi__50750), ({ const Value t102488[] = {get(c2_50718, NM(269), SITE(67451)), get(c2_50718, NM(146), SITE(67452)), Value(0.85)}; call(ink2_50719, undefined, t102488, uint32_t(3)); })}; invoke(t102481, NM(1540), SITE(67453), t102482, uint32_t(5)); }); });
if (equal(k_50721, TX(6516))) {
(void)({ const Value t102489 = p_50717; ({ const Value t102490[] = {TX(379), add(X_50725, Value((num(r_50720) * 0.34))), iy_50753, Value((hi__50750 * 0.8)), ({ const Value t102491[] = {get(c2_50718, NM(269), SITE(67454)), get(c2_50718, NM(146), SITE(67455)), Value(0.85)}; call(ink2_50719, undefined, t102491, uint32_t(3)); })}; invoke(t102489, NM(2626), SITE(67456), t102490, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t102494 = ({ const Value t102493 = ({ const Value t102492 = get(c2_50718, NM(1540), SITE(67457)); !truthy(t102492) ? t102492 : Value(!equal(get(c2_50718, NM(2490), SITE(67458)), Value(0.0))); }); !truthy(t102493) ? t102493 : get(c2_50718, NM(113), SITE(67459)); }); !truthy(t102494) ? t102494 : Value(less(element(get(c2_50718, NM(113), SITE(67460)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t102495 = p_50717; ({ const Value t102496[] = {get(c2_50718, NM(1540), SITE(67461)), X_50725, ({ Value t102497 = get(c2_50718, NM(271), SITE(67462)); add(t102497, Value((num(element(get(c2_50718, NM(113), SITE(67463)), 1.0)) * 0.27))); }), Value(({ double t102498 = (num(element(get(c2_50718, NM(113), SITE(67464)), 1.0)) * 0.3); Jmax(t102498, (7.0 / num(kc_50724))); })), ({ const Value t102499[] = {get(c2_50718, NM(269), SITE(67465)), get(c2_50718, NM(146), SITE(67466)), Value(0.85)}; call(ink2_50719, undefined, t102499, uint32_t(3)); })}; invoke(t102495, NM(1540), SITE(67467), t102496, uint32_t(5)); }); });
} else {
if (((equal(k_50721, TX(4974)) && !equal(get(c2_50718, NM(2490), SITE(67468)), Value(0.0))) && ({ double t102500 = ((num(r_50720) * 0.3) * num(kc_50724)); (t102500 > G.LEAST2_189); }))) {
(void)({ const Value t102501 = p_50717; ({ const Value t102502[] = {TX(5240), X_50725, add(Y_50726, Value((num(r_50720) * 0.56))), Value(Jmax((num(r_50720) * 0.2), least_50727)), ({ const Value t102503[] = {get(c2_50718, NM(269), SITE(67469)), get(c2_50718, NM(146), SITE(67470)), Value(0.85)}; call(ink2_50719, undefined, t102503, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t102501, NM(2626), SITE(67471), t102502, uint32_t(8)); }); });
}
}
}
return undefined;
}
// soilOf 9053
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51081 = c[0]; Value R5_51082 = c[1]; 
return ({ const Value t103493 = ({ const Value t103492 = get(R5_51082, NM(1327), SITE(68367)); truthy(t103492) ? t103492 : ({ Value t103489; t103489 = ({ const Value t103491 = ({ Value t103490 = G.DIRT_287; element(t103490, get(land2_51081, NM(50), SITE(68368))); }); if (t103491.none()) goto L103488; get(t103491, NM(194), SITE(68369)); }); L103488: t103489; }); }); truthy(t103493) ? t103493 : listed({Value(150.0), Value(128.0), Value(100.0)}); });
}
// letter 9603
Value w7454(const Call& c) { (void)c;     Value s2_51493 = c[0]; 
return glue({TX(6554), s2_51493, TX(6555)});
}
// function 10861
Value w7538(const Call& c) { (void)c;   const Value f3_51755 = c.fn->held_()[0];  Value i_51757 = c[0]; 
return ({ const Value t104637[] = {({ const Value t104638 = f3_51755; ({ const Value t104639[] = {i_51757, add(i_51757, Value(2.0))}; invoke(t104638, NM(232), SITE(69244), t104639, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(69243)), undefined, t104637, uint32_t(2)); });
}
// toFro 11379
Value w7545(const Call& c) { (void)c;     Value K_51778 = c[0]; Value reach8_51779 = c[1]; Value speed_51780 = c[2]; Value t104650 = c[3]; if (t104650.undef()) t104650 = Value(0.0); Value ph_51781 = t104650; 
double T5_51782 = ((num(reach8_51779) * 2.0) / num(speed_51780)); double u_51783 = Jmod(num(add(Value((num(get(K_51778, NM(154), SITE(69253))) / T5_51782)), ph_51781)), 2.0); double go4_51784 = ((u_51783 < 1.0) ? u_51783 : (2.0 - u_51783));
return made(SHAPE(1284), {Value((((go4_51784 - 0.5) * 2.0) * num(reach8_51779))), Value(((u_51783 < 1.0) ? 1.0 : (-1.0))), Value(((go4_51784 * num(reach8_51779)) * 2.0))});
}
// pen 12331
Value w7610(const Call& c) { (void)c;     Value K_52024 = c[0]; Value x_52025 = c[1]; Value y_52026 = c[2]; Value m3_52027 = c[3]; Value ink2_52028 = c[4]; Value t105071 = c[5]; if (t105071.undef()) t105071 = Value(1.0); Value dir_52029 = t105071; 
const Value t105072 = K_52024; needObject(t105072); Value c2_52030 = get(t105072, NM(160), SITE(69627)); Value X_52031 = Value(function(w7611, "X", 1, {x_52025, m3_52027, dir_52029}, 2)); Value Y_52032 = Value(function(w7612, "Y", 1, {y_52026, m3_52027}, 2));
return made(SHAPE(1286), {X_52031, Y_52032, Value(function(w7613, "area", 2, {c2_52030, X_52031, Y_52032, ink2_52028, x_52025, m3_52027, dir_52029, y_52026}, 0)), Value(function(w7615, "lines", 3, {c2_52030, X_52031, Y_52032, x_52025, m3_52027, dir_52029, y_52026}, 0)), Value(function(w7617, "box", 6, {}, 0))});
}
// function 12681
Value w7646(const Call& c) { (void)c;   const double X_52315 = num(c.fn->held_()[0]);  Value q2_52317 = c[0]; 
return Value(((equal(get(q2_52317, NM(57), SITE(70194)), TX(61)) && (X_52315 > (num(get(q2_52317, NM(78), SITE(70195))) - 40.0))) && less(Value(X_52315), add(get(q2_52317, NM(76), SITE(70196)), Value(40.0)), 0)));
}
// paintChurch 13211
Value w7686(const Call& c) { Globals& G = *now_; (void)c;     Value P15_52529 = c[0]; Value kind3_52530 = c[1]; Value G17_52531 = c[2]; Value r_52532 = c[3]; Value seed2_52533 = c[4]; 
return ({ const Value t106411 = P15_52529; ({ const Value t106412[] = {Value(Jmax(0.0, ((num(G17_52531) - num(get(element(G.CHURCH_564, kind3_52530), NM(4), SITE(70440)))) / 2.0))), Value(function(w7687, "", 0, {kind3_52530, P15_52529, r_52532, seed2_52533}, 2))}; invoke(t106411, NM(272), SITE(70441), t106412, uint32_t(2)); }); });
}
// function 14181
Value w7816(const Call& c) { (void)c;     Value __53105 = c[0]; Value e_53106 = c[1]; 
return listed({listed({Value(((-4.4) + (num(e_53106) * 0.4))), Value(0.0)}), listed({Value(((-4.4) + (num(e_53106) * 0.4))), Value(0.42)})});
}
// function 14349
Value w7841(const Call& c) { (void)c;     Value y_53230 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_53230) - 3.9) * 1.02))), y_53230}), listed({Value((14.9 - ((num(y_53230) - 3.9) * 1.02))), y_53230})});
}
// tvskyline 17068
Value w8017(const Call& c) { Globals& G = *now_; (void)c;     Value K_54462 = c[0]; Value i_54463 = c[1]; Value T5_54464 = c[2]; 
Value g_54465 = ({ const Value t111916 = K_54462; ({ const Value t111917[] = {Value(0.2), get(T5_54464, NM(265), SITE(74183))}; invoke(t111916, NM(34), SITE(74184), t111917, uint32_t(2)); }); }); Value P15_54466 = f139(K_54462, T5_54464, made(SHAPE(850), {g_54465})); Value glass3_54467 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_54468 = 0.0;
for (; (e_54468 < 26.0); (e_54468 = (e_54468 + 1.0))) {
{
double a2_54469 = ({ double t111921 = ((e_54468 - 13.0) * 34.0); (t111921 + (14.0 * num(({ const Value t111919 = T5_54464; ({ const Value t111920[] = {Value(1.0), Value(e_54468)}; invoke(t111919, NM(158), SITE(74185), t111920, uint32_t(2)); }); })))); }); Value k_54470 = ({ const Value t111922 = T5_54464; ({ const Value t111923[] = {Value(2.0), Value(e_54468)}; invoke(t111922, NM(158), SITE(74186), t111923, uint32_t(2)); }); }); double h4_54471 = (less(k_54470, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t111924 = T5_54464; ({ const Value t111925[] = {Value(3.0), Value(e_54468)}; invoke(t111924, NM(158), SITE(74187), t111925, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t111926 = T5_54464; ({ const Value t111927[] = {Value(3.0), Value(e_54468)}; invoke(t111926, NM(158), SITE(74188), t111927, uint32_t(2)); }); }))))); double w_54472 = (less(k_54470, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t111928 = T5_54464; ({ const Value t111929[] = {Value(4.0), Value(e_54468)}; invoke(t111928, NM(158), SITE(74189), t111929, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t111930 = P15_54466; ({ const Value t111931[] = {Value(a2_54469), Value((-3.0)), Value(w_54472), Value(h4_54471), (less(k_54470, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t111930, NM(113), SITE(74190), t111931, uint32_t(5)); }); });
if (less(k_54470, Value(0.35), 3)) {
(void)({ const Value t111932 = P15_54466; ({ const Value t111933[] = {listed({listed({Value(a2_54469), Value((h4_54471 - 3.0))}), listed({Value((a2_54469 + 3.0)), Value((h4_54471 + 2.0))}), listed({Value(((a2_54469 + w_54472) - 3.0)), Value((h4_54471 + 2.0))}), listed({Value((a2_54469 + w_54472)), Value((h4_54471 - 3.0))})}), ({ const Value t111934 = P15_54466; ({ const Value t111935[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t111934, NM(279), SITE(74191), t111935, uint32_t(1)); }); })}; invoke(t111932, NM(275), SITE(74192), t111933, uint32_t(2)); }); });
}
(void)({ const Value t111936 = P15_54466; ({ const Value t111937[] = {Value((a2_54469 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_54472 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_54471 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t111938 = get(i_54463, NM(137), SITE(74193)); add(t111938, Value(e_54468)); }), made(SHAPE(1293), {Value(0.85)})}; invoke(t111936, NM(284), SITE(74194), t111937, uint32_t(10)); }); });
}
} }
(void)({ const Value t111939 = P15_54466; ({ const Value t111940[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t111939, NM(285), SITE(74195), t111940, uint32_t(6)); }); });
(void)({ const Value t111941 = P15_54466; ({ const Value t111942[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t111941, NM(262), SITE(74196), t111942, uint32_t(4)); }); });
(void)({ const Value t111943 = P15_54466; ({ const Value t111944[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t111943, NM(280), SITE(74197), t111944, uint32_t(2)); }); });
(void)({ const Value t111945 = P15_54466; ({ const Value t111946[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_54463, NM(137), SITE(74198)), made(SHAPE(455), {Value(1.0)})}; invoke(t111945, NM(284), SITE(74199), t111946, uint32_t(10)); }); });
(void)({ const Value t111947 = P15_54466; ({ const Value t111948[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t111947, NM(285), SITE(74200), t111948, uint32_t(6)); }); });
for (Walk t111949(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t111949.next();) { const Value t111950 = listOf(t111949.now()); Value b_54473 = element(t111950, 0.0); Value q2_54474 = element(t111950, 1.0);
(void)({ const Value t111951 = P15_54466; ({ const Value t111952[] = {Value((-56.4)), b_54473, Value(1.8), Value(14.0), q2_54474, Value(false)}; invoke(t111951, NM(113), SITE(74201), t111952, uint32_t(6)); }); });
}
(void)({ const Value t111953 = P15_54466; ({ const Value t111954[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111953, NM(287), SITE(74202), t111954, uint32_t(4)); }); });
(void)({ const Value t111955 = P15_54466; ({ const Value t111956[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111955, NM(287), SITE(74203), t111956, uint32_t(4)); }); });
(void)({ const Value t111957 = P15_54466; ({ const Value t111958[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t111957, NM(113), SITE(74204), t111958, uint32_t(5)); }); });
(void)({ const Value t111959 = P15_54466; ({ const Value t111960[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_54463, NM(137), SITE(74205)), Value(60.0)), made(SHAPE(452), {Value(1.0), Value(0.6)})}; invoke(t111959, NM(284), SITE(74206), t111960, uint32_t(10)); }); });
(void)({ const Value t111961 = P15_54466; ({ const Value t111962[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t111963 = K_54462; ({ const Value t111964[] = {({ const Value t111965 = K_54462; ({ const Value t111966[] = {({ const Value t111967 = get(K_54462, NM(192), SITE(74207)); ({ const Value t111968[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t111967, NM(297), SITE(74208), t111968, uint32_t(1)); }); }), G.WARM4_460, Value((0.4 * num(({ const Value t111969 = get(K_54462, NM(192), SITE(74209)); ({ const Value t111970[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t111969, NM(132), SITE(74210), t111970, uint32_t(4)); }); }))))}; invoke(t111965, NM(264), SITE(74211), t111966, uint32_t(3)); }); })}; invoke(t111963, NM(263), SITE(74212), t111964, uint32_t(1)); }); })}; invoke(t111961, NM(275), SITE(74213), t111962, uint32_t(2)); }); });
(void)({ const Value t111971 = P15_54466; ({ const Value t111972[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P15_54466, NM(269), SITE(74214)), Value(0.8)}; invoke(t111971, NM(276), SITE(74215), t111972, uint32_t(3)); }); });
for (Walk t111973(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t111973.next();) { Value a2_54475 = t111973.now();
{
(void)({ const Value t111974 = P15_54466; ({ const Value t111975[] = {listed({listed({Value((num(a2_54475) - 1.0)), Value(0.0)}), listed({Value((num(a2_54475) - 1.0)), Value(74.0)})}), listed({listed({add(a2_54475, Value(1.0)), Value(0.0)}), listed({add(a2_54475, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t111974, NM(286), SITE(74216), t111975, uint32_t(5)); }); });
(void)({ const Value t111976 = P15_54466; ({ const Value t111977[] = {listed({listed({listed({Value((num(a2_54475) - 16.0)), Value(74.0)}), listed({add(a2_54475, Value(50.0)), Value(74.0)})}), listed({listed({a2_54475, Value(80.0)}), listed({add(a2_54475, Value(44.0)), Value(74.0)})}), listed({listed({a2_54475, Value(80.0)}), listed({Value((num(a2_54475) - 14.0)), Value(74.0)})}), listed({listed({a2_54475, Value(74.0)}), listed({a2_54475, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t111976, NM(276), SITE(74217), t111977, uint32_t(3)); }); });
(void)({ const Value t111978 = P15_54466; ({ const Value t111979[] = {a2_54475, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t111978, NM(287), SITE(74218), t111979, uint32_t(4)); }); });
}
}
(void)({ const Value t111980 = P15_54466; ({ const Value t111981[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_54467}; invoke(t111980, NM(113), SITE(74219), t111981, uint32_t(5)); }); });
(void)({ const Value t111982 = P15_54466; ({ const Value t111983[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_54463, NM(137), SITE(74220)), Value(90.0)), made(SHAPE(1293), {Value(0.9)})}; invoke(t111982, NM(284), SITE(74221), t111983, uint32_t(10)); }); });
return undefined;
}
// tollcastle 17443
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value K_54697 = c[0]; Value i_54698 = c[1]; Value T5_54699 = c[2]; 
Value R5_54700 = ({ const Value t112626[] = {K_54697}; call(G.river2_708, undefined, t112626, uint32_t(1)); });
if (!truthy(R5_54700)) {
return undefined;
}
Value P15_54701 = ({ Value t112632 = ({ Obj* t112627 = object(2); copyInto(t112627, T5_54699); t112627->put(NM(8), ({ const Value t112628 = K_54697; ({ const Value t112629[] = {get(R5_54700, NM(449), SITE(74599)), get(i_54698, NM(139), SITE(74600))}; invoke(t112628, NM(324), SITE(74601), t112629, uint32_t(2)); }); })); Value{t112627}; }); f139(K_54697, t112632, made(SHAPE(231), {Value((less(({ const Value t112630 = T5_54699; ({ const Value t112631[] = {Value(1.0)}; invoke(t112630, NM(158), SITE(74602), t112631, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_54702 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t112633 = P15_54701; ({ const Value t112634[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t112633, NM(275), SITE(74603), t112634, uint32_t(2)); }); });
(void)({ const Value t112635 = P15_54701; ({ const Value t112636[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_54702}; invoke(t112635, NM(275), SITE(74604), t112636, uint32_t(2)); }); });
(void)({ const Value t112637 = P15_54701; ({ const Value t112638[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t112639 = P15_54701; ({ const Value t112640[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112639, NM(279), SITE(74605), t112640, uint32_t(1)); }); })}; invoke(t112637, NM(275), SITE(74606), t112638, uint32_t(2)); }); });
for (Walk t112641(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t112641.next();) { Value a2_54703 = t112641.now();
{
(void)({ const Value t112642 = P15_54701; ({ const Value t112643[] = {a2_54703, Value(11.0), Value(3.4), Value(5.0), w_54702}; invoke(t112642, NM(113), SITE(74607), t112643, uint32_t(5)); }); });
(void)({ const Value t112644 = P15_54701; ({ const Value t112645[] = {listed({listed({Value((num(a2_54703) - 0.4)), Value(16.0)}), listed({add(a2_54703, Value(1.7)), Value(20.4)}), listed({add(a2_54703, Value(3.8)), Value(16.0)})}), ({ const Value t112646 = P15_54701; ({ const Value t112647[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112646, NM(279), SITE(74608), t112647, uint32_t(1)); }); })}; invoke(t112644, NM(275), SITE(74609), t112645, uint32_t(2)); }); });
}
}
(void)({ const Value t112648 = P15_54701; ({ const Value t112649[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_54702}; invoke(t112648, NM(113), SITE(74610), t112649, uint32_t(5)); }); });
(void)({ const Value t112650 = P15_54701; ({ const Value t112651[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t112652 = P15_54701; ({ const Value t112653[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t112652, NM(279), SITE(74611), t112653, uint32_t(1)); }); })}; invoke(t112650, NM(275), SITE(74612), t112651, uint32_t(2)); }); });
(void)({ const Value t112654 = P15_54701; ({ const Value t112655[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_54698, NM(137), SITE(74613)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t112654, NM(284), SITE(74614), t112655, uint32_t(10)); }); });
(void)({ const Value t112656 = P15_54701; ({ const Value t112657[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_54698, NM(137), SITE(74615)), Value(1.0))}; invoke(t112656, NM(284), SITE(74616), t112657, uint32_t(9)); }); });
(void)({ const Value t112658 = P15_54701; ({ const Value t112659[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t112658, NM(282), SITE(74617), t112659, uint32_t(3)); }); });
(void)({ const Value t112660 = P15_54701; ({ const Value t112661[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t112660, NM(282), SITE(74618), t112661, uint32_t(3)); }); });
(void)({ const Value t112662 = P15_54701; ({ const Value t112663[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P15_54701, NM(269), SITE(74619)), Value(0.8)}; invoke(t112662, NM(276), SITE(74620), t112663, uint32_t(3)); }); });
(void)({ const Value t112664[] = {K_54697, P15_54701, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_471, undefined, t112664, uint32_t(5)); });
return undefined;
}
// mat5 18114
Value f8105(Value q2_55152, Value a2_55153, Value css12_55147, Value mixc17_55148, Value K_55145, Value z_55146, Value L3_55149, double dark5_55150) { if (missing(a2_55153)) a2_55153 = Value(1.0); 
return ({ const Value t113840[] = {({ const Value t113841[] = {({ const Value t113842 = K_55145; ({ const Value t113843[] = {z_55146, ({ const Value t113844 = L3_55149; ({ const Value t113845[] = {q2_55152}; invoke(t113844, NM(297), SITE(75319), t113845, uint32_t(1)); }); })}; invoke(t113842, NM(313), SITE(75320), t113843, uint32_t(2)); }); }), get(L3_55149, NM(79), SITE(75321)), Value(dark5_55150)}; call(mixc17_55148, undefined, t113841, uint32_t(3)); }), a2_55153}; call(css12_55147, undefined, t113840, uint32_t(2)); });
}
Value w8105(const Call& c) { (void)c; const Value css12_55147 = c.fn->held_()[0]; const Value mixc17_55148 = c.fn->held_()[1]; const Value K_55145 = c.fn->held_()[2]; const Value z_55146 = c.fn->held_()[3]; const Value L3_55149 = c.fn->held_()[4]; const double dark5_55150 = num(c.fn->held_()[5]); return Value(f8105(c[0], c[1], css12_55147, mixc17_55148, K_55145, z_55146, L3_55149, dark5_55150)); }
// species 18664
Value w8162(const Call& c) { (void)c;     Value r_55355 = c[0]; 
return (less(r_55355, Value(0.75), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// function 19106
Value w8174(const Call& c) { (void)c;     Value e_55367 = c[0]; 
return Value((less(get(e_55367, NM(359), SITE(75597)), Value(250.0), 1) && less(get(e_55367, NM(359), SITE(75598)), Value(285.0), 0)));
}
// coaltub 19222
Value w8191(const Call& c) { Globals& G = *now_; (void)c;     Value K_55456 = c[0]; Value q2_55457 = c[1]; Value T5_55458 = c[2]; 
Value P15_55459 = f139(K_55456, T5_55458, undefined);
(void)({ const Value t114400 = T5_55458; ({ const Value t114401[] = {get(T5_55458, NM(7), SITE(75695)), get(T5_55458, NM(8), SITE(75696)), Value(1.4)}; invoke(t114400, NM(341), SITE(75697), t114401, uint32_t(3)); }); });
(void)({ const Value t114402 = P15_55459; ({ const Value t114403[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t114402, NM(113), SITE(75698), t114403, uint32_t(5)); }); });
(void)({ const Value t114404 = P15_55459; ({ const Value t114405[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t114404, NM(275), SITE(75699), t114405, uint32_t(2)); }); });
for (Walk t114406(listed({Value((-0.7)), Value(0.7)})); t114406.next();) { Value a2_55460 = t114406.now();
(void)({ const Value t114407 = P15_55459; ({ const Value t114408[] = {a2_55460, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t114407, NM(262), SITE(75700), t114408, uint32_t(4)); }); });
}
if (less(get(K_55456, NM(305), SITE(75701)), Value(0.4), 0)) {
(void)({ const Value t114409[] = {P15_55459, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_788, undefined, t114409, uint32_t(7)); });
}
(void)({ const Value t114410 = P15_55459; ({ const Value t114411[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t114410, NM(276), SITE(75702), t114411, uint32_t(3)); }); });
return undefined;
}
// function 20323
Value w8275(const Call& c) { (void)c;   const Value r_55917 = c.fn->held_()[0]; const Value a2_55913 = c.fn->held_()[1]; const Value b_55914 = c.fn->held_()[2]; const Value c2_55915 = c.fn->held_()[3]; Box* n3_55916 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f8271(a2_55913, b_55914, c2_55915, n3_55916), Value(0.5), 0) ? (-1.0) : 1.0));
}
// hauls 21275
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value id_56025 = c[0]; 
Value l_56026 = ({ const Value t115789[] = {id_56025}; call(G.loadOf_852, undefined, t115789, uint32_t(1)); });
return (equal(l_56026, TX(264)) ? (less(({ const Value t115790[] = {id_56025, Value(7.0), Value(91.0)}; call(G.hash_260, undefined, t115790, uint32_t(3)); }), Value(0.5), 0) ? TX(264) : TX(265)) : l_56026);
}
// function 21309
Value w8312(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56059 = c.fn->held_()[0]; const Value top3_56060 = c.fn->held_()[1];  Value P15_56061 = c[0]; Value w_56062 = c[1]; Value h4_56063 = c[2]; 
{ double e_56064 = 0.0;
for (; (e_56064 < 9.0); (e_56064 = (e_56064 + 1.0))) {
{
double a2_56065 = (((e_56064 / 8.0) - 0.5) * 1.9); double l_56066 = (num(h4_56063) * (0.72 + (0.24 * num(({ const Value t115829[] = {Value(e_56064), Value(5.0)}; call(G.hash_260, undefined, t115829, uint32_t(2)); }))))); double X_56067 = ((num(w_56062) / 2.0) + ((l_56066 * 0.62) * std::sin(a2_56065))); double Y_56068 = (l_56066 * std::cos((a2_56065 * 0.75))); double k_56069 = (0.7 + (0.4 * num(({ const Value t115830[] = {Value(e_56064), Value(8.0)}; call(G.hash_260, undefined, t115830, uint32_t(2)); }))));
(void)({ const Value t115831 = P15_56061; ({ const Value t115832[] = {glue({TX(260), Value(((num(w_56062) / 2.0) - 2.0)), TX(6764), Value(((((num(w_56062) / 2.0) + X_56067) / 2.0) - 5.0)), TX(1), Value((Y_56068 * 0.6)), TX(231), Value(X_56067), TX(1), Value(Y_56068), TX(261), Value(((((num(w_56062) / 2.0) + X_56067) / 2.0) + 5.0)), TX(1), Value((Y_56068 * 0.5)), TX(231), Value(((num(w_56062) / 2.0) + 2.0)), TX(6765)}), ({ const Value t115833 = q2_56059; ({ const Value t115834[] = {Value(function(w8313, "", 1, {Value(k_56069)}, 2))}; invoke(t115833, NM(16), SITE(76518), t115834, uint32_t(1)); }); })}; invoke(t115831, NM(202), SITE(76519), t115832, uint32_t(2)); }); });
if (truthy(top3_56060)) {
(void)({ const Value t115835 = P15_56061; ({ const Value t115836[] = {({ const Value t115837[] = {Value(X_56067), Value((Y_56068 - 1.0)), Value(4.2)}; call(G.ov_862, undefined, t115837, uint32_t(3)); }), ({ const Value t115838 = top3_56060; ({ const Value t115839[] = {Value(function(w8314, "", 1, {Value(k_56069)}, 2))}; invoke(t115838, NM(16), SITE(76520), t115839, uint32_t(1)); }); })}; invoke(t115835, NM(202), SITE(76521), t115836, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// at 21641
Value w8337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t115983 = get(self, NM(726), SITE(76581)); element(t115983, (num(lengthOf(get(self, NM(726), SITE(76582)), SITE(76583))) - 1.0)); });
}
// dress 29389
Value w8557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56890 = c[0]; Value k0_56891 = c[1]; Value e_56892 = c[2]; Value q2_56893 = c[3]; 
Value D10_56894 = ({ const Value t117598 = get(q2_56893, NM(1481), SITE(77661)); truthy(t117598) ? t117598 : Value(object()); });
(void)({ const Value t117600 = ({ const Value t117599 = element(G.VOICE_1075, k0_56891); truthy(t117599) ? t117599 : Value(0.0); }); set(o_56890, NM(1048), t117600, SITE(77662)); t117600; });
(void)({ const double t117601 = 760.0; set(o_56890, NM(363), Value(t117601), SITE(77663)); t117601; });
(void)({ const Value t117607 = ({ const Value t117602[] = {Value((num(({ const Value t117606 = ({ Value t117604; t117604 = ({ const Value t117605 = element(G.CAN_1067, k0_56891); if (t117605.none()) goto L117603; element(t117605, 0.0); }); L117603: t117604; }); truthy(t117606) ? t117606 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_256, undefined, t117602, uint32_t(3)); }); set(o_56890, NM(2795), t117607, SITE(77664)); t117607; });
(void)({ const double t117608 = 2.8; set(o_56890, NM(761), Value(t117608), SITE(77665)); t117608; });
(void)({ const double t117609 = 0.95; set(o_56890, NM(330), Value(t117609), SITE(77666)); t117609; });
(void)({ const double t117610 = 6.0; set(o_56890, NM(115), Value(t117610), SITE(77667)); t117610; });
(void)({ const Value t117614 = ({ Value t117613 = element(e_56892, 2.0); element(t117613, std::floor(({ Value t117612 = ({ const Value t117611 = self; invoke(t117611, NM(1305), SITE(77668), nullptr, uint32_t(0)); }); (num(t117612) * num(lengthOf(element(e_56892, 2.0), SITE(77669)))); }))); }); set(o_56890, NM(297), t117614, SITE(77670)); t117614; });
(void)({ const bool t117615 = true; set(o_56890, NM(1498), Value(t117615), SITE(77671)); t117615; });
if (({ Value t117618 = ({ const Value t117616 = self; invoke(t117616, NM(1305), SITE(77672), nullptr, uint32_t(0)); }); less(t117618, ({ const Value t117617 = get(D10_56894, NM(742), SITE(77673)); truthy(t117617) ? t117617 : Value(0.0); }), 0); })) {
(void)({ const Value t117622 = ({ Value t117621 = get(q2_56893, NM(2796), SITE(77674)); element(t117621, std::floor(({ Value t117620 = ({ const Value t117619 = self; invoke(t117619, NM(1305), SITE(77675), nullptr, uint32_t(0)); }); (num(t117620) * num(lengthOf(get(q2_56893, NM(2796), SITE(77676)), SITE(77677)))); }))); }); set(o_56890, NM(742), t117622, SITE(77678)); t117622; });
}
if (({ Value t117625 = ({ const Value t117623 = self; invoke(t117623, NM(1305), SITE(77679), nullptr, uint32_t(0)); }); less(t117625, ({ const Value t117624 = get(D10_56894, NM(744), SITE(77680)); truthy(t117624) ? t117624 : Value(0.0); }), 0); })) {
(void)({ const double t117627 = (1.0 + std::floor((num(({ const Value t117626 = self; invoke(t117626, NM(1305), SITE(77681), nullptr, uint32_t(0)); })) * 3.0))); set(o_56890, NM(744), Value(t117627), SITE(77682)); t117627; });
}
if ((({ Value t117630 = ({ const Value t117628 = self; invoke(t117628, NM(1305), SITE(77683), nullptr, uint32_t(0)); }); less(t117630, ({ const Value t117629 = get(D10_56894, NM(662), SITE(77684)); truthy(t117629) ? t117629 : Value(0.0); }), 0); }) && !truthy(({ const Value t117631 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t117632[] = {k0_56891}; invoke(t117631, NM(306), SITE(77685), t117632, uint32_t(1)); }); })))) {
(void)({ const bool t117633 = true; set(o_56890, NM(662), Value(t117633), SITE(77686)); t117633; });
}
if ((((({ Value t117636 = ({ const Value t117634 = self; invoke(t117634, NM(1305), SITE(77687), nullptr, uint32_t(0)); }); less(t117636, ({ const Value t117635 = get(D10_56894, NM(2797), SITE(77688)); truthy(t117635) ? t117635 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_56891)), TX(1839))) && !equal(k0_56891, Value(12.0))) && !equal(k0_56891, Value(1.0)))) {
(void)({ const bool t117637 = true; set(o_56890, NM(632), Value(t117637), SITE(77689)); t117637; });
}
return undefined;
}
// function 29650
Value w8586(const Call& c) { (void)c;     Value q2_57051 = c[0]; 
return Value(!truthy(get(q2_57051, NM(743), SITE(78154))));
}
// drop4 29671
Value w8591(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_57065 = c.fn->held_()[0]; const Value t_57062 = c.fn->held_()[1];  Value o_57071 = c[0]; 
(void)({ const Value t118129 = get(self, NM(12), SITE(78196)); ({ const Value t118130[] = {made(SHAPE(1402), {({ const Value t118131 = M7_57065; ({ const Value t118132[] = {o_57071}; invoke(t118131, NM(197), SITE(78197), t118132, uint32_t(1)); }); }), t_57062, Value(3.0)})}; invoke(t118129, NM(2), SITE(78198), t118130, uint32_t(1)); }); });
(void)({ const Value t118133 = M7_57065; ({ const Value t118134[] = {o_57071}; invoke(t118133, NM(528), SITE(78199), t118134, uint32_t(1)); }); });
return undefined;
}
// rnd 29723
Value w8597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t118158 = get(self, NM(562), SITE(78225)); invoke(t118158, NM(1305), SITE(78226), nullptr, uint32_t(0)); });
}
// word 30806
Value w8702(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_57638 = c[0]; Value t119474 = c[1]; if (t119474.undef()) t119474 = TX(9); Value right_57639 = t119474; 
if (((({ Value t119475 = get(self, NM(1222), SITE(79580)); !equal(t119475, ({ 0.0; undefined; })); }) && (({ Value t119476 = get(get(self, NM(562), SITE(79581)), NM(154), SITE(79582)); (num(t119476) - num(get(self, NM(1222), SITE(79583)))); }) < 2.0)) && ({ Value t119477 = get(get(self, NM(562), SITE(79584)), NM(154), SITE(79585)); less(t119477, get(self, NM(1222), SITE(79586)), 3); }))) {
return listed({TX(6895), TX(2)});
}
if (!truthy(get(self, NM(132), SITE(79587)))) {
return null;
}
if (truthy(get(self, NM(410), SITE(79588)))) {
return listed({glue({TX(6896)}), TX(2826)});
}
if ((!equal(get(self, NM(741), SITE(79589)), null) && less(get(self, NM(741), SITE(79590)), Value(0.0), 1))) {
return listed({glue({TX(6897), ({ const Value t119478[] = {get(self, NM(741), SITE(79591))}; call(far7_57638, undefined, t119478, uint32_t(1)); }), TX(6898), (truthy(right_57639) ? glue({TX(3391), right_57639}) : TX(6899))}), (equal(get(self, NM(164), SITE(79592)), null) ? TX(5039) : TX(2826))});
}
return null;
}
// late 30976
Value w8716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57756 = c[0]; 
return ({ Value t119733 = ({ const Value t119730 = o_57756; Value t119729 = get(t119730, NM(1678), SITE(79841)); if (t119729.none()) { t119729 = Value((2.1 + (1.3 * num(({ const Value t119731 = get(self, NM(562), SITE(79843)); invoke(t119731, NM(1305), SITE(79844), nullptr, uint32_t(0)); }))))); set(t119730, NM(1678), t119729, SITE(79842)); } t119729; }); add(t119733, (less(get(o_57756, NM(59), SITE(79845)), Value(7.0), 1) ? add(Value(0.7), ({ const Value t119732[] = {o_57756}; call(G.tailOf_1127, undefined, t119732, uint32_t(1)); })) : Value(0.0))); });
}
// look 31700
Value w8777(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58104 = c[0]; Value at15_58105 = c[1]; Value r_58106 = c[2]; 
(void)({ const double t120912 = ({ const double t120911 = G.FAR2_1167; set(r_58106, NM(653), Value(t120911), SITE(81064)); t120911; }); set(r_58106, NM(387), Value(t120912), SITE(81065)); t120912; });
(void)({ const double t120914 = ({ const double t120913 = 0.0; set(r_58106, NM(2868), Value(t120913), SITE(81066)); t120913; }); set(r_58106, NM(2869), Value(t120914), SITE(81067)); t120914; });
(void)({ const double t120915 = G.FAR2_1167; set(r_58106, NM(994), Value(t120915), SITE(81068)); t120915; });
(void)({ const Value t120916 = null; set(r_58106, NM(696), t120916, SITE(81069)); t120916; });
for (Walk t120917(get(self, NM(204), SITE(81070))); t120917.next();) { Value q2_58107 = t120917.now();
{
if (truthy(({ const Value t120930 = ({ const Value t120921 = ({ const bool t120919 = (equal(q2_58107, o_58104) || ({ Value t120918 = get(q2_58107, NM(145), SITE(81071)); !equal(t120918, get(o_58104, NM(145), SITE(81072))); })); t120919 ? Value(t120919) : get(q2_58107, NM(553), SITE(81073)); }); truthy(t120921) ? t120921 : ({ const Value t120920 = get(o_58104, NM(15), SITE(81074)); !truthy(t120920) ? t120920 : Value(equal(get(q2_58107, NM(164), SITE(81075)), TX(2048))); }); }); truthy(t120930) ? t120930 : Value(((({ double t120928 = std::fabs((num(((less(get(q2_58107, NM(145), SITE(81077)), Value(0.0), 1) && less(get(q2_58107, NM(54), SITE(81078)), Value(0.0), 0)) ? Value(0.0) : get(q2_58107, NM(54), SITE(81076)))) - num(at15_58105))); (t120928 > (truthy(get(o_58104, NM(926), SITE(81080))) ? 0.5 : Jmin(0.86, Jmax(0.64, num(({ double t120927 = (num(add(({ Value t120924 = ({ const Value t120922[] = {o_58104}; call(G.halfOf_1136, undefined, t120922, uint32_t(1)); }); add(t120924, ({ const Value t120923[] = {q2_58107}; call(G.halfOf_1136, undefined, t120923, uint32_t(1)); })); }), Value(0.2))) / 3.7); add(Value(t120927), ({ const Value t120925 = self; ({ const Value t120926[] = {q2_58107}; invoke(t120925, NM(2290), SITE(81079), t120926, uint32_t(1)); }); })); })))))); }) && (std::fabs((num(((less(get(q2_58107, NM(145), SITE(81082)), Value(0.0), 1) && less(get(q2_58107, NM(534), SITE(81083)), Value(0.0), 0)) ? Value(0.0) : get(q2_58107, NM(534), SITE(81081)))) - num(at15_58105))) > 0.3)) && !(((less(at15_58105, Value((-0.6)), 0) && ({ Value t120929 = get(o_58104, NM(2804), SITE(81084)); !equal(t120929, ({ 0.0; undefined; })); })) && less(get(q2_58107, NM(145), SITE(81085)), Value(0.0), 1)) && (std::fabs((num(get(q2_58107, NM(54), SITE(81086))) - num(at15_58105))) < 0.55)))); }))) {
continue;
}
double d_58108 = ({ double t120932 = ({ Value t120931 = get(q2_58107, NM(78), SITE(81087)); (num(t120931) - num(get(o_58104, NM(78), SITE(81088)))); }); (t120932 * num(get(o_58104, NM(145), SITE(81089)))); }); double g_58109 = (std::fabs(d_58108) - (num(({ Value t120933 = get(q2_58107, NM(59), SITE(81090)); add(t120933, get(o_58104, NM(59), SITE(81091))); })) / 2.0));
if (((d_58108 > 0.0) || ((d_58108 == 0.0) && ({ Value t120934 = get(q2_58107, NM(50), SITE(81092)); less(t120934, get(o_58104, NM(50), SITE(81093)), 1); })))) {
{
if (less(Value(g_58109), get(r_58106, NM(387), SITE(81094)), 0)) {
{
(void)({ const double t120935 = g_58109; set(r_58106, NM(387), Value(t120935), SITE(81095)); t120935; });
(void)({ const Value t120936 = get(q2_58107, NM(188), SITE(81096)); set(r_58106, NM(2869), t120936, SITE(81097)); t120936; });
(void)({ const Value t120937 = q2_58107; set(r_58106, NM(696), t120937, SITE(81098)); t120937; });
}
}
}
} else {
if (less(Value(g_58109), get(r_58106, NM(653), SITE(81099)), 0)) {
{
(void)({ const double t120938 = g_58109; set(r_58106, NM(653), Value(t120938), SITE(81100)); t120938; });
(void)({ const Value t120939 = get(q2_58107, NM(188), SITE(81101)); set(r_58106, NM(2868), t120939, SITE(81102)); t120939; });
}
}
}
}
}
if ((less(get(o_58104, NM(145), SITE(81103)), Value(0.0), 1) && !equal(get(self, NM(2862), SITE(81104)), null))) {
{
double d_58110 = ({ Value t120940 = get(self, NM(78), SITE(81105)); (num(t120940) - num(get(o_58104, NM(78), SITE(81106)))); }); double g_58111 = (std::fabs(d_58110) - (num(({ Value t120941 = get(self, NM(59), SITE(81107)); add(t120941, get(o_58104, NM(59), SITE(81108))); })) / 2.0));
if (truthy(({ const Value t120944 = get(self, NM(1625), SITE(81109)); !truthy(t120944) ? t120944 : Value(((g_58111 < 3.0) || (((d_58110 > 0.0) && ({ Value t120942 = get(o_58104, NM(188), SITE(81110)); less(t120942, get(self, NM(188), SITE(81111)), 1); })) && ((g_58111 / ({ Value t120943 = get(o_58104, NM(188), SITE(81112)); (num(t120943) - num(get(self, NM(188), SITE(81113)))); })) < 3.0)))); }))) {
return r_58106;
}
double me_58112 = Jmax(0.0, num(({ const Value t120945 = self; ({ const Value t120946[] = {get(self, NM(581), SITE(81114))}; invoke(t120945, NM(511), SITE(81115), t120946, uint32_t(1)); }); })));
bool here3_58113 = (({ double t120950 = std::fabs((me_58112 - num(at15_58105))); less(Value(t120950), ((less(get(self, NM(188), SITE(81118)), Value((-0.3)), 0) && ({ Value t120949 = get(o_58104, NM(2804), SITE(81119)); !equal(t120949, ({ 0.0; undefined; })); })) ? ({ const Value t120947 = self; ({ const Value t120948[] = {o_58104}; invoke(t120947, NM(1363), SITE(81116), t120948, uint32_t(1)); }); }) : Value((truthy(get(o_58104, NM(926), SITE(81117))) ? 0.5 : 0.66))), 0); }) || (std::fabs((num(({ const Value t120951 = self; ({ const Value t120952[] = {get(self, NM(564), SITE(81120))}; invoke(t120951, NM(511), SITE(81121), t120952, uint32_t(1)); }); })) - num(at15_58105))) < 0.3));
if ((((!here3_58113 && less(at15_58105, Value(0.5), 1)) && less(get(self, NM(2675), SITE(81122)), Value(9.0), 0)) && (d_58110 > 0.0))) {
{
double t_58114 = (({ Value t120956 = get(o_58104, NM(188), SITE(81127)); less(t120956, add(get(self, NM(188), SITE(81128)), Value(0.3)), 1); }) ? ({ double t120955 = ((d_58110 + (num(({ Value t120953 = get(self, NM(59), SITE(81123)); add(t120953, get(o_58104, NM(59), SITE(81124))); })) / 2.0)) + 6.0); (t120955 / ({ Value t120954 = get(o_58104, NM(188), SITE(81125)); (num(t120954) - num(get(self, NM(188), SITE(81126)))); })); }) : 99.0);
(void)(here3_58113 = (t_58114 > (num(get(self, NM(2675), SITE(81129))) - 0.8)));
}
}
if (here3_58113) {
{
if ((d_58110 > 0.0)) {
{
if (less(Value(g_58111), get(r_58106, NM(387), SITE(81130)), 0)) {
{
(void)({ const double t120957 = g_58111; set(r_58106, NM(387), Value(t120957), SITE(81131)); t120957; });
(void)({ const double t120958 = Jmax(0.0, num(get(self, NM(188), SITE(81132)))); set(r_58106, NM(2869), Value(t120958), SITE(81133)); t120958; });
(void)({ const Value t120959 = self; set(r_58106, NM(696), t120959, SITE(81134)); t120959; });
}
}
}
} else {
{
(void)({ const double t120960 = g_58111; set(r_58106, NM(994), Value(t120960), SITE(81135)); t120960; });
if (less(Value(g_58111), get(r_58106, NM(653), SITE(81136)), 0)) {
{
(void)({ const double t120961 = g_58111; set(r_58106, NM(653), Value(t120961), SITE(81137)); t120961; });
(void)({ const double t120962 = Jmax(0.0, num(get(self, NM(188), SITE(81138)))); set(r_58106, NM(2868), Value(t120962), SITE(81139)); t120962; });
}
}
}
}
}
}
}
}
return r_58106;
}
// function 32601
Value w8819(const Call& c) { (void)c;   const Value o_58442 = c.fn->held_()[0];  Value x_58481 = c[0]; 
return Value(((((less(get(x_58481, NM(145), SITE(82899)), Value(0.0), 1) && !truthy(get(x_58481, NM(553), SITE(82900)))) && less(get(x_58481, NM(54), SITE(82901)), Value(0.4), 1)) && (({ Value t122390 = get(o_58442, NM(78), SITE(82902)); (num(t122390) - num(get(x_58481, NM(78), SITE(82903)))); }) > (-8.0))) && ({ double t122393 = ({ Value t122391 = get(o_58442, NM(78), SITE(82904)); (num(t122391) - num(get(x_58481, NM(78), SITE(82905)))); }); (t122393 < (60.0 + (num(({ Value t122392 = get(o_58442, NM(188), SITE(82906)); add(t122392, get(x_58481, NM(188), SITE(82907))); })) * 5.0))); })));
}
// crouch 33113
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value t_58602 = c[0]; 
return made(SHAPE(1450), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t122624[] = {Value((num(t_58602) * 5.0))}; call(G.sin2_1192, undefined, t122624, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// doze 33136
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value t_58616 = c[0]; 
return made(SHAPE(1451), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t122643[] = {Value((num(t_58616) * 1.3))}; call(G.sin2_1192, undefined, t122643, uint32_t(1)); })))))});
}
// hug 33212
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value t_58669 = c[0]; 
return made(SHAPE(646), {listed({Value(0.34), Value(((-0.06) + (0.03 * num(({ const Value t122738[] = {Value((num(t_58669) * 5.0))}; call(G.sin2_1192, undefined, t122738, uint32_t(1)); })))))}), listed({Value(0.32), Value((-0.16))}), Value(0.1)});
}
// cradle 33217
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value t_58673 = c[0]; 
return made(SHAPE(1470), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t122744[] = {Value((num(t_58673) * 1.8))}; call(G.sin2_1192, undefined, t122744, uint32_t(1)); })))), Value(0.3)});
}
// function 37851
Value w9115(const Call& c) { (void)c;     Value a2_59333 = c[0]; 
return (truthy(({ const Value t123962 = ({ const Value t123961 = a2_59333; !truthy(t123961) ? t123961 : Value(!truthy(get(a2_59333, NM(1070), SITE(83855)))); }); !truthy(t123962) ? t123962 : lengthOf(get(get(a2_59333, NM(766), SITE(83856)), NM(1532), SITE(83857)), SITE(83858)); })) ? a2_59333 : null);
}
// function 40008
Value w9261(const Call& c) { (void)c;   const Value s2_60021 = c.fn->held_()[0]; const Value a2_60022 = c.fn->held_()[1]; const double gap3_60026 = num(c.fn->held_()[2]); const Value b_60023 = c.fn->held_()[3];  Value c2_60030 = c[0]; Value i_60031 = c[1]; 
(void)({ const Value t126375 = (less(s2_60021, Value(0.0), 1) ? Value(({ double t126373 = (num(a2_60022) - 1.0); (t126373 - (num(i_60031) * gap3_60026)); })) : ({ Value t126374 = add(b_60023, Value(1.0)); add(t126374, Value((num(i_60031) * gap3_60026))); })); set(c2_60030, NM(7), t126375, SITE(85642)); t126375; });
return undefined;
}
// function 40196
Value w9288(const Call& c) { (void)c;     Value q2_60100 = c[0]; 
return Value(({ const bool t126803 = true; set(q2_60100, NM(1070), Value(t126803), SITE(85948)); t126803; }));
}
// flight 43365
Value w9315(const Call& c) { (void)c;     Value u0_60163 = c[0]; Value up1_60164 = c[1]; Value high4_60165 = c[2]; 
return Value(({ double t127009 = std::sqrt(((2.0 * num(high4_60165)) / 1.62)); (t127009 + std::sqrt(((2.0 * (num(add(high4_60165, u0_60163)) - num(up1_60164))) / 1.62))); }));
}
// function 44773
Value w9373(const Call& c) { (void)c;   const Value S37_60329 = c.fn->held_()[0];  Value a2_60338 = c[0]; 
return ({ const Value t128320 = a2_60338; ({ const Value t128321[] = {({ const Value t128322 = S37_60329; ({ const Value t128323[] = {TX(361), TX(1291), TX(1138), TX(1056)}; invoke(t128322, NM(1063), SITE(87034), t128323, uint32_t(4)); }); }), Value(2.6)}; invoke(t128320, NM(1066), SITE(87035), t128321, uint32_t(2)); }); });
}
// function 46186
Value w9455(const Call& c) { (void)c;   const Value k_60615 = c.fn->held_()[0];  Value n3_60616 = c[0]; 
double v_60617 = (std::sin(({ double t129606 = (num(n3_60616) * 91.7); (t129606 + (num(k_60615) * 1000.0)); })) * 43758.5453);
return Value((v_60617 - std::floor(v_60617)));
}
// room_ 46734
Value w9548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60885 = c[0]; Value z_60886 = c[1]; Value w_60887 = c[2]; Value crowd4_60888 = c[3]; 
Value h4_60889 = ({ const Value t130486[] = {Value(0.4), Value(((num(w_60887) / 2.0) - 0.2))}; call(G.max8_1531, undefined, t130486, uint32_t(2)); });
return ({ const bool t130493 = !truthy(({ const Value t130488 = ({ const Value t130487 = self; invoke(t130487, NM(1122), SITE(88884), nullptr, uint32_t(0)); }); ({ const Value t130489[] = {Value(function(w9549, "", 1, {x_60885, h4_60889, z_60886}, 2))}; invoke(t130488, NM(56), SITE(88885), t130489, uint32_t(1)); }); })); !t130493 ? Value(t130493) : ({ const Value t130492 = crowd4_60888; truthy(t130492) ? t130492 : Value(!truthy(({ const Value t130490 = f1734(self); ({ const Value t130491[] = {Value(function(w9550, "", 1, {x_60885, h4_60889, z_60886}, 2))}; invoke(t130490, NM(56), SITE(88886), t130491, uint32_t(1)); }); }))); }); });
}
// foldtable 47091
Value w9614(const Call& c) { Globals& G = *now_; (void)c;     Value K_61192 = c[0]; Value a2_61193 = c[1]; Value x_61194 = c[2]; Value y_61195 = c[3]; Value m3_61196 = c[4]; Value t_61197 = c[5]; Value line9_61198 = c[6]; 
Value P15_61199 = ({ const Value t131044[] = {K_61192, a2_61193, x_61194, y_61195, m3_61196, line9_61198}; call(G.pen2_1554, undefined, t131044, uint32_t(6)); });
(void)({ const Value t131045 = P15_61199; ({ const Value t131046[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t131047[] = {TX(7045)}; call(t_61197, undefined, t131047, uint32_t(1)); })}; invoke(t131045, NM(113), SITE(89274), t131046, uint32_t(5)); }); });
(void)({ const Value t131048 = P15_61199; ({ const Value t131049[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t131050[] = {TX(725)}; call(t_61197, undefined, t131050, uint32_t(1)); })}; invoke(t131048, NM(49), SITE(89275), t131049, uint32_t(2)); }); });
(void)({ const Value t131051 = P15_61199; ({ const Value t131052[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t131053[] = {TX(725)}; call(t_61197, undefined, t131053, uint32_t(1)); })}; invoke(t131051, NM(49), SITE(89276), t131052, uint32_t(2)); }); });
for (Walk t131054(listed({listed({Value((-0.3)), TX(7043), Value(0.07)}), listed({Value((-0.08)), TX(761), Value(0.12)}), listed({Value(0.16), TX(89), Value(0.16)})})); t131054.next();) { const Value t131055 = listOf(t131054.now()); Value u_61200 = element(t131055, 0.0); Value q2_61201 = element(t131055, 1.0); Value h4_61202 = element(t131055, 2.0);
(void)({ const Value t131056 = P15_61199; ({ const Value t131057[] = {u_61200, Value(0.7), Value(0.11), h4_61202, ({ const Value t131058[] = {q2_61201}; call(t_61197, undefined, t131058, uint32_t(1)); })}; invoke(t131056, NM(113), SITE(89277), t131057, uint32_t(5)); }); });
}
return undefined;
}
// box 48977
Value w9743(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1810;
}
// function 49670
Value w9919(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_62487 = c.fn->held_()[0]; const Value k_62488 = c.fn->held_()[1]; Box* n3_62489 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value t133595 = c[0]; if (t133595.undef()) t133595 = Value(0.0); Value a2_62490 = t133595; Value t133596 = c[1]; if (t133596.undef()) t133596 = Value(1.0); Value b_62491 = t133596; 
return add(a2_62490, Value(({ double t133598 = (num(b_62491) - num(a2_62490)); (t133598 * num(({ const Value t133597[] = {seed2_62487, k_62488, (n3_62489->v = Value((num(n3_62489->v) + 1.0)))}; call(G.hash_260, undefined, t133597, uint32_t(3)); }))); })));
}
// bank2 49835
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value l_62526 = c[0]; Value r_62527 = c[1]; Value x02_62528 = c[2]; Value x12_62529 = c[3]; Value foot8_62530 = c[4]; Value tall2_62531 = c[5]; Value n3_62532 = c[6]; 
{ double i_62533 = 0.0;
for (; less(Value(i_62533), n3_62532, 0); (i_62533 = (i_62533 + 1.0))) {
{
double u_62534 = (num(({ double t133653 = i_62533; add(Value(t133653), ({ const Value t133652[] = {Value(0.1), Value(0.9)}; call(r_62527, undefined, t133652, uint32_t(2)); })); })) / num(n3_62532)); double e_62535 = Jpow(std::sin((M_PI * num(({ const Value t133654[] = {Value(u_62534)}; call(G.clamp4_256, undefined, t133654, uint32_t(1)); })))), 0.55); double R5_62536 = ((num(tall2_62531) * (0.25 + (0.75 * Jpow(num(call(r_62527, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_62535)));
(void)({ const Value t133655 = l_62526; ({ const Value t133656[] = {listed({({ const Value t133657[] = {x02_62528, x12_62529, Value(u_62534)}; call(G.mix3_257, undefined, t133657, uint32_t(3)); }), add(foot8_62530, Value((R5_62536 * num(({ const Value t133658[] = {Value(0.15), Value(0.55)}; call(r_62527, undefined, t133658, uint32_t(2)); }))))), ({ const Value t133659[] = {Value((-0.05)), Value(0.12)}; call(r_62527, undefined, t133659, uint32_t(2)); }), Value(R5_62536)})}; invoke(t133655, NM(2), SITE(90851), t133656, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 50157
Value w9957(const Call& c) { Globals& G = *now_; (void)c;   const double ca_62904 = num(c.fn->held_()[0]); const double sa_62905 = num(c.fn->held_()[1]); const Value s0_62906 = c.fn->held_()[2]; const Value s1_62907 = c.fn->held_()[3]; const Value ph_62901 = c.fn->held_()[4];  Value U2_62908 = c[0]; Value Z6_62909 = c[1]; Value lod_62910 = c[2]; 
double x_62911 = ({ double t134161 = (num(U2_62908) * ca_62904); (t134161 + (num(Z6_62909) * sa_62905)); }); double y_62912 = ({ double t134162 = ((-num(U2_62908)) * sa_62905); (t134162 + (num(Z6_62909) * ca_62904)); }); Value m3_62913 = ({ const Value t134163[] = {add(Value((x_62911 * 0.07)), s0_62906), ({ Value t134164 = add(Value((y_62912 * 0.16)), s1_62907); add(t134164, Value((num(ph_62901) * 0.004))); })}; call(G.fb_1632, undefined, t134163, uint32_t(2)); }); Value n3_62914 = ({ const Value t134165[] = {add(Value((x_62911 * 0.22)), s1_62907), Value(((y_62912 * 0.55) + (0.2 * num(m3_62913))))}; call(G.fb_1632, undefined, t134165, uint32_t(2)); }); Value f3_62915 = ({ const Value t134166[] = {Value((x_62911 * 0.8)), add(Value((y_62912 * 2.2)), s0_62906)}; call(G.fb_1632, undefined, t134166, uint32_t(2)); });
(void)(G.A_1634 = ({ const Value t134167[] = {Value(({ double t134168 = (0.8 + (0.38 * num(m3_62913))); (t134168 + ((0.22 * num(n3_62914)) * num(lod_62910))); }))}; call(G.clamp4_256, undefined, t134167, uint32_t(1)); }));
(void)(G.H2_1635 = Value(0.0));
(void)(G.O_1636 = ({ const Value t134169[] = {Value(({ double t134171 = ({ double t134170 = (0.4 + (0.6 * num(m3_62913))); (t134170 + ((0.42 * num(n3_62914)) * num(lod_62910))); }); (t134171 + ((0.12 * num(f3_62915)) * num(lod_62910))); }))}; call(G.clamp4_256, undefined, t134169, uint32_t(1)); }));
return undefined;
}
// relight 50934
static Sleeper g9996(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t134584(({ Arr* t134585 = array(1); spread(t134585, ({ const Value t134586 = get(self, NM(467), SITE(91147)); invoke(t134586, NM(1333), SITE(91148), nullptr, uint32_t(0)); })); Value{t134585}; })); t134584.next();) { Value q2_63137 = t134584.now();
{
if ((((!truthy(get(q2_63137, NM(126), SITE(91149))) || !truthy(get(q2_63137, NM(831), SITE(91150)))) || ({ Value t134587 = get(q2_63137, NM(2956), SITE(91151)); !equal(t134587, get(self, NM(146), SITE(91152))); })) || !truthy(get(q2_63137, NM(242), SITE(91153))))) {
continue;
}
(void)({ const Value t134588 = made(SHAPE(1602), {q2_63137, Value(0.0)}); set(self, NM(2949), t134588, SITE(91154)); t134588; });
(void)({ const Value t134589 = self; ({ const Value t134590[] = {q2_63137}; invoke(t134589, NM(269), SITE(91155), t134590, uint32_t(1)); }); });
Value h4_63138 = get(self, NM(1777), SITE(91156)); Value now4_63139 = ({ Arr* t134591 = array(6); spread(t134591, ({ const Value t134592 = get(self, NM(2952), SITE(91157)); ({ const Value t134593[] = {Value(function(w9997, "", 2, {}, 2))}; invoke(t134592, NM(53), SITE(91158), t134593, uint32_t(1)); }); })); t134591->push(Value((90.0 * num(get(h4_63138, NM(1178), SITE(91159)))))); t134591->push(Value((90.0 * num(get(h4_63138, NM(1179), SITE(91160)))))); t134591->push(Value((90.0 * num(get(h4_63138, NM(1180), SITE(91161)))))); t134591->push(Value((200.0 * num(get(h4_63138, NM(790), SITE(91162)))))); t134591->push(Value((200.0 * num(get(h4_63138, NM(1181), SITE(91163)))))); Value{t134591}; });
if (truthy(({ const Value t134598 = ({ const Value t134595 = get(q2_63137, NM(2958), SITE(91164)); !truthy(t134595) ? t134595 : Value(({ Value t134594 = get(get(q2_63137, NM(2958), SITE(91165)), NM(329), SITE(91166)); equal(t134594, get(q2_63137, NM(126), SITE(91167))); })); }); !truthy(t134598) ? t134598 : ({ const Value t134596 = now4_63139; ({ const Value t134597[] = {Value(function(w9998, "", 2, {q2_63137}, 2))}; invoke(t134596, NM(331), SITE(91168), t134597, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t134599 = null; set(self, NM(2949), t134599, SITE(91169)); t134599; });
continue;
}
}
(void)({ const Value t134600 = now4_63139; set(q2_63137, NM(2958), t134600, SITE(91170)); t134600; });
(void)({ const Value t134601 = get(q2_63137, NM(126), SITE(91171)); set(now4_63139, NM(329), t134601, SITE(91172)); t134601; });
Value img_63140 = ({ const Value t134602 = self; ({ const Value t134603[] = {q2_63137}; invoke(t134602, NM(855), SITE(91173), t134603, uint32_t(1)); }); });
if (truthy(img_63140)) {
{
(void)({ const Value t134604[] = {get(q2_63137, NM(126), SITE(91174)), get(q2_63137, NM(127), SITE(91175)), Value(0.0), get(img_63140, NM(587), SITE(91176)), get(self, NM(2952), SITE(91177)), get(self, NM(1777), SITE(91178)), Value(0.0), Value(({ Value t134605 = get(q2_63137, NM(783), SITE(91179)); (num(t134605) * num(get(q2_63137, NM(1190), SITE(91180)))); }))}; call(G.tint3_6670, undefined, t134604, uint32_t(8)); });
(void)({ const Value t134606 = self; ({ const Value t134607[] = {q2_63137, made(SHAPE(1603), {q2_63137, img_63140, get(get(self, NM(2949), SITE(91181)), NM(146), SITE(91182)), Value(0.0)})}; invoke(t134606, NM(585), SITE(91183), t134607, uint32_t(2)); }); });
}
}
(void)({ const Value t134608 = null; set(self, NM(2949), t134608, SITE(91184)); t134608; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// drop 50955
Value w9999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_63145 = c[0]; Value q2_63146 = c[1]; 
(void)({ const Value t134609 = get(self, NM(467), SITE(91186)); ({ const Value t134610[] = {key7_63145}; invoke(t134609, NM(528), SITE(91187), t134610, uint32_t(1)); }); });
if (truthy(get(q2_63146, NM(526), SITE(91188)))) {
{
(void)({ const Value t134611 = get(self, NM(467), SITE(91189)); ({ const Value t134612[] = {get(get(q2_63146, NM(526), SITE(91190)), NM(214), SITE(91191))}; invoke(t134611, NM(528), SITE(91192), t134612, uint32_t(1)); }); });
(void)({ const Value t134613 = self; ({ const Value t134614[] = {get(q2_63146, NM(526), SITE(91193))}; invoke(t134613, NM(499), SITE(91194), t134614, uint32_t(1)); }); });
(void)({ const Value t134615 = null; set(q2_63146, NM(526), t134615, SITE(91195)); t134615; });
}
}
(void)({ const Value t134616 = self; ({ const Value t134617[] = {q2_63146}; invoke(t134616, NM(499), SITE(91196), t134617, uint32_t(1)); }); });
return undefined;
}
// tell 52067
Value w10054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_63466 = c[0]; Value t135814 = c[1]; if (t135814.undef()) t135814 = Value(object()); const Value t135815 = t135814; needObject(t135815); Value t135816 = get(t135815, NM(279), SITE(92325)); if (t135816.undef()) t135816 = Value(0.0); Value roof5_63467 = t135816; Value t135817 = get(t135815, NM(2852), SITE(92326)); if (t135817.undef()) t135817 = Value(false); Value easy2_63468 = t135817; Value volume_63469 = get(t135815, NM(2398), SITE(92327)); Value t135818 = get(t135815, NM(2244), SITE(92328)); if (t135818.undef()) t135818 = null; Value as_63470 = t135818; 
Value o_63471 = ({ const Value t135819 = as_63470; truthy(t135819) ? t135819 : get(self, NM(1311), SITE(92329)); });
if (!truthy(o_63471)) {
return undefined;
}
Value g_63472 = (truthy(as_63470) ? Value(0.0) : ({ const Value t135820 = self; invoke(t135820, NM(2994), SITE(92330), nullptr, uint32_t(0)); })); Value L3_63473 = listed({listed({Value(90.0), Value(({ Value t135822 = ({ const Value t135821 = get(o_63471, NM(1307), SITE(92331)); truthy(t135821) ? t135821 : Value(0.0); }); (num(t135822) * (1.0 - (0.45 * num(g_63472)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t135824 = ({ const Value t135823 = get(o_63471, NM(2959), SITE(92332)); truthy(t135823) ? t135823 : Value(0.0); }); (num(t135824) * (1.0 - (0.8 * num(g_63472)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t135825 = (truthy(as_63470) ? get(as_63470, NM(1934), SITE(92333)) : get(self, NM(2990), SITE(92334))); truthy(t135825) ? t135825 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t135828 = ({ const Value t135826 = get(o_63471, NM(134), SITE(92335)); truthy(t135826) ? t135826 : Value(0.0); }); (num(t135828) * (1.0 - num(({ const Value t135827 = get(o_63471, NM(1036), SITE(92336)); truthy(t135827) ? t135827 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t135829 = get(o_63471, NM(1291), SITE(92337)); truthy(t135829) ? t135829 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t135830 = get(o_63471, NM(210), SITE(92338)); truthy(t135830) ? t135830 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t135831 = get(o_63471, NM(115), SITE(92339)); truthy(t135831) ? t135831 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t135832[] = {Value(({ Value t135836 = ({ const Value t135833 = get(o_63471, NM(1292), SITE(92340)); truthy(t135833) ? t135833 : Value(0.0); }); (num(t135836) * num(({ const Value t135834[] = {Value((num(({ const Value t135835 = get(o_63471, NM(345), SITE(92341)); truthy(t135835) ? t135835 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_256, undefined, t135834, uint32_t(3)); }))); }))}; call(G.clamp4_256, undefined, t135832, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_63471, NM(482), SITE(92342))) ? Value(1.0) : roof5_63467), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_63468) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_63470) ? Value(0.0) : ({ const Value t135837 = self; invoke(t135837, NM(2993), SITE(92343), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t135840 = ({ const Value t135838 = get(o_63471, NM(134), SITE(92344)); truthy(t135838) ? t135838 : Value(0.0); }); (num(t135840) * num(({ const Value t135839 = get(o_63471, NM(1036), SITE(92345)); truthy(t135839) ? t135839 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(305), SITE(92347))) ? Value(0.0) : ({ const Value t135841 = get(o_63471, NM(345), SITE(92346)); truthy(t135841) ? t135841 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_63470) ? Value(0.0) : ({ const Value t135842 = get(self, NM(2386), SITE(92348)); truthy(t135842) ? t135842 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_63470) ? Value(0.0) : ({ const Value t135843 = get(self, NM(2992), SITE(92349)); truthy(t135843) ? t135843 : Value(0.0); })), Value(0.04)})});
if (truthy(as_63470)) {
(void)({ const Value t135844 = L3_63473; ({ const Value t135845[] = {listed({Value(102.0), ({ const Value t135846 = get(as_63470, NM(667), SITE(92350)); truthy(t135846) ? t135846 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t135847 = get(as_63470, NM(522), SITE(92351)); !t135847.none() ? t135847 : Value(20.0); }), Value(0.5)})}; invoke(t135844, NM(2), SITE(92352), t135845, uint32_t(2)); }); });
}
if (!equal(volume_63469, ({ 0.0; undefined; }))) {
(void)({ const Value t135848 = L3_63473; ({ const Value t135849[] = {listed({Value(98.0), volume_63469, Value(0.01)})}; invoke(t135848, NM(2), SITE(92353), t135849, uint32_t(1)); }); });
}
for (Walk t135850(L3_63473); t135850.next();) { const Value t135851 = listOf(t135850.now()); Value k_63474 = element(t135851, 0.0); Value v_63475 = element(t135851, 1.0); Value e_63476 = element(t135851, 2.0);
if (((({ Value t135852 = element(G.TOLD2_1723, k_63474); equal(t135852, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1723, k_63474)) - num(v_63475)))), e_63476, 3)) || (equal(v_63475, Value(0.0)) && !equal(element(G.TOLD2_1723, k_63474), Value(0.0))))) {
{
(void)({ const Value t135853 = v_63475; put(G.TOLD2_1723, k_63474, t135853); t135853; });
(void)({ const Value t135854[] = {k_63474, Value(num(({ const Value t135855 = v_63475; ({ const Value t135856[] = {Value(3.0)}; invoke(t135855, NM(195), SITE(92354), t135856, uint32_t(1)); }); })))}; call(send2_63466, undefined, t135854, uint32_t(2)); });
}
}
}
return undefined;
}
// function 54959
Value w10309(const Call& c) { (void)c;     Value p2_65190 = c[0]; 
(void)({ const Value t139902 = p2_65190; ({ const Value t139903[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2702)}; invoke(t139902, NM(158), SITE(95442), t139903, uint32_t(5)); }); });
return undefined;
}
// near4 56723
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value X_65666 = c[0]; Value x_65667 = c[1]; Value w_65668 = c[2]; 
Value n3_65669 = lengthOf(X_65666, SITE(96021));
(void)(x_65667 = ({ const Value t140761[] = {x_65667, element(X_65666, 0.0), element(X_65666, (num(n3_65669) - 1.0))}; call(G.clamp4_256, undefined, t140761, uint32_t(3)); }));
double i_65670 = 0.0;
while ((({ double t140762 = i_65670; (t140762 < (num(n3_65669) - 2.0)); }) && ({ Value t140763 = x_65667; less(t140763, element(X_65666, (i_65670 + 1.0)), 1); }))) {
(i_65670 = (i_65670 + 1.0));
}
double h4_65671 = ({ Value t140764 = element(X_65666, (i_65670 + 1.0)); (num(t140764) - num(element(X_65666, i_65670))); }); double t_65672 = (({ Value t140765 = x_65667; (num(t140765) - num(element(X_65666, i_65670))); }) / h4_65671); double t2_65673 = (t_65672 * t_65672); double t3_65674 = (t2_65673 * t_65672); double a2_65675 = (((2.0 * t3_65674) - (3.0 * t2_65673)) + 1.0); double b_65676 = ((t3_65674 - (2.0 * t2_65673)) + t_65672); double c2_65677 = (((-2.0) * t3_65674) + (3.0 * t2_65673)); double d_65678 = (t3_65674 - t2_65673);
(void)({ const double t140767 = ({ const double t140766 = 0.0; put(w_65668, Value(3.0), Value(t140766)); t140766; }); put(w_65668, Value(0.0), Value(t140767)); t140767; });
(void)({ const double t140768 = a2_65675; put(w_65668, Value(1.0), Value(t140768)); t140768; });
(void)({ const double t140769 = c2_65677; put(w_65668, Value(2.0), Value(t140769)); t140769; });
double p_65679 = ((i_65670 > 0.0) ? (h4_65671 / ({ Value t140770 = element(X_65666, (i_65670 + 1.0)); (num(t140770) - num(element(X_65666, (i_65670 - 1.0)))); })) : 0.0); double q2_65680 = (({ double t140772 = i_65670; (t140772 < (num(n3_65669) - 2.0)); }) ? (h4_65671 / ({ Value t140771 = element(X_65666, (i_65670 + 2.0)); (num(t140771) - num(element(X_65666, i_65670))); })) : 0.0);
if (truthy(p_65679)) {
{
(void)({ const Value t140773 = w_65668; const Value t140774 = Value(0.0); const Value t140775 = element(t140773, t140774); const double t140776 = (num(t140775) - (b_65676 * p_65679)); put(t140773, t140774, Value(t140776)); t140776; });
(void)({ const Value t140777 = w_65668; const Value t140778 = Value(2.0); const Value t140779 = element(t140777, t140778); const Value t140780 = add(t140779, Value((b_65676 * p_65679))); put(t140777, t140778, t140780); t140780; });
}
} else {
{
(void)({ const Value t140781 = w_65668; const Value t140782 = Value(1.0); const Value t140783 = element(t140781, t140782); const double t140784 = (num(t140783) - b_65676); put(t140781, t140782, Value(t140784)); t140784; });
(void)({ const Value t140785 = w_65668; const Value t140786 = Value(2.0); const Value t140787 = element(t140785, t140786); const Value t140788 = add(t140787, Value(b_65676)); put(t140785, t140786, t140788); t140788; });
}
}
if (truthy(q2_65680)) {
{
(void)({ const Value t140789 = w_65668; const Value t140790 = Value(1.0); const Value t140791 = element(t140789, t140790); const double t140792 = (num(t140791) - (d_65678 * q2_65680)); put(t140789, t140790, Value(t140792)); t140792; });
(void)({ const Value t140793 = w_65668; const Value t140794 = Value(3.0); const Value t140795 = element(t140793, t140794); const Value t140796 = add(t140795, Value((d_65678 * q2_65680))); put(t140793, t140794, t140796); t140796; });
}
} else {
{
(void)({ const Value t140797 = w_65668; const Value t140798 = Value(1.0); const Value t140799 = element(t140797, t140798); const double t140800 = (num(t140799) - d_65678); put(t140797, t140798, Value(t140800)); t140800; });
(void)({ const Value t140801 = w_65668; const Value t140802 = Value(2.0); const Value t140803 = element(t140801, t140802); const Value t140804 = add(t140803, Value(d_65678)); put(t140801, t140802, t140804); t140804; });
}
}
return Value(i_65670);
}
// squeeze 57284
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value d_65765 = c[0]; 
(void)(d_65765 = Value(({ Value t140993 = d_65765; (num(t140993) - ({ double t140992 = G.TAU32_1898; (t140992 * Jround(({ Value t140991 = d_65765; (num(t140991) / G.TAU32_1898); }))); })); })));
double a2_65766 = ({ double t140994 = std::fabs(num(d_65765)); (t140994 / G.RAD6_1899); });
return Value(({ double t140997 = (({ double t140995 = Jsign(num(d_65765)); (t140995 * G.RAD6_1899); }) * a2_65766); (t140997 * (0.27 + (0.73 * num(({ const Value t140996[] = {Value(a2_65766), Value(88.0), Value(180.0)}; call(G.ease_259, undefined, t140996, uint32_t(3)); }))))); }));
}
// M7 57711
Value f10476(double k_65903, double sg_65896, Value e_65901) { 
return add(add(Value((1730.0 + sg_65896)), e_65901), Value(k_65903));
}
// cograil 63244
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_66541 = c[0]; Value i_66542 = c[1]; Value T5_66543 = c[2]; 
Value R5_66544 = ({ const Value t142752[] = {K_66541}; call(G.river3_2033, undefined, t142752, uint32_t(1)); }); Value z0_66545 = (truthy(R5_66544) ? Value(Jmax(300.0, num(add(({ const Value t142753[] = {get(K_66541, NM(150), SITE(97169)), get(i_66542, NM(78), SITE(97170))}; call(G.far2_543, undefined, t142753, uint32_t(2)); }), Value(26.0))))) : get(i_66542, NM(139), SITE(97171))); double d_66546 = (less(({ const Value t142754 = T5_66543; ({ const Value t142755[] = {Value(1.0)}; invoke(t142754, NM(158), SITE(97172), t142755, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_66547 = 26.0; Value l_66549 = Value(array());
Value head6_66550 = null;
{ double e_66559 = 0.0;
for (; (e_66559 <= n3_66547); (e_66559 = (e_66559 + 1.0))) {
(void)({ const Value t142757 = l_66549; ({ const Value t142758[] = {f10573(Value((e_66559 / n3_66547)), z0_66545, i_66542, d_66546, K_66541)}; invoke(t142757, NM(2), SITE(97173), t142758, uint32_t(1)); }); });
} }
const Value t142759 = K_66541; needObject(t142759); Value c2_66551 = get(t142759, NM(160), SITE(97174));
double top3_66552 = 1000000000.0; bool on13_66553 = false;
(void)({ const Value t142760 = c2_66551; invoke(t142760, NM(180), SITE(97175), nullptr, uint32_t(0)); });
for (Walk t142761(l_66549); t142761.next();) { const Value t142762 = listOf(t142761.now()); Value x_66560 = element(t142762, 0.0); Value y_66561 = element(t142762, 1.0);
{
if (less(y_66561, Value((top3_66552 + 0.5)), 0)) {
{
(void)({ const Value t142763 = c2_66551; const Value t142764 = element(t142763, (on13_66553 ? TX(116) : TX(117))); ({ const Value t142765[] = {x_66560, y_66561}; call(t142764, t142763, t142765, uint32_t(2)); }); });
(void)(on13_66553 = true);
(void)(head6_66550 = ({ const Value t142766 = l_66549; ({ const Value t142767[] = {Value(function(w10574, "", 1, {x_66560}, 2))}; invoke(t142766, NM(381), SITE(97176), t142767, uint32_t(1)); }); }));
(void)(top3_66552 = Jmin(top3_66552, num(y_66561)));
}
} else {
(void)(on13_66553 = false);
}
}
}
if ((({ Value t142768 = element(element(l_66549, 0.0), 1.0); (num(t142768) - top3_66552); }) < 14.0)) {
return undefined;
}
(void)({ const Value t142771 = ({ const Value t142769 = T5_66543; ({ const Value t142770[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t142769, NM(270), SITE(97177), t142770, uint32_t(1)); }); }); set(c2_66551, NM(179), t142771, SITE(97178)); t142771; });
(void)({ const double t142772 = 1.6; set(c2_66551, NM(183), Value(t142772), SITE(97179)); t142772; });
(void)({ const Value t142773 = c2_66551; invoke(t142773, NM(184), SITE(97180), nullptr, uint32_t(0)); });
if (truthy(head6_66550)) {
{
Value P15_66563 = ({ Value t142775 = ({ Obj* t142774 = object(4); copyInto(t142774, T5_66543); t142774->put(NM(114), element(head6_66550, 0.0)); t142774->put(NM(8), element(head6_66550, 1.0)); t142774->put(NM(265), Value(Jmax(num(element(head6_66550, 2.0)), 0.5))); Value{t142774}; }); f139(K_66541, t142775, made(SHAPE(231), {Value(d_66546)})); });
(void)({ const Value t142776 = P15_66563; ({ const Value t142777[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t142776, NM(96), SITE(97181), t142777, uint32_t(9)); }); });
(void)({ const Value t142778 = P15_66563; ({ const Value t142779[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_66542, NM(137), SITE(97182))}; invoke(t142778, NM(284), SITE(97183), t142779, uint32_t(9)); }); });
}
}
double u_66554 = ((std::sin(num(({ double t142780 = (num(get(K_66541, NM(154), SITE(97184))) * 0.035); add(Value(t142780), get(i_66542, NM(137), SITE(97185))); }))) + 1.0) / 2.0);
if ((less(get(K_66541, NM(133), SITE(97186)), Value(7.0), 1) && less(get(K_66541, NM(133), SITE(97187)), Value(21.0), 0))) {
for (Walk t142781(listed({Value((0.04 + (0.92 * u_66554))), Value((0.96 - (0.92 * u_66554)))})); t142781.next();) { Value v_66564 = t142781.now();
{
const Value t142782 = listOf(f10573(v_66564, z0_66545, i_66542, d_66546, K_66541)); Value x_66565 = element(t142782, 0.0); Value y_66566 = element(t142782, 1.0); Value m3_66567 = element(t142782, 2.0); const Value t142783 = listOf(f10573(Value(Jmin(1.0, num(add(v_66564, Value(0.03))))), z0_66545, i_66542, d_66546, K_66541)); Value x2_66568 = element(t142783, 0.0); Value y2_66569 = element(t142783, 1.0);
bool hid_66570 = false;
{ double q2_66574 = 0.0;
for (; ({ double t142785 = q2_66574; (t142785 < (num(v_66564) * n3_66547)); }); (q2_66574 = (q2_66574 + 1.0))) {
if (({ Value t142786 = element(element(l_66549, q2_66574), 1.0); less(t142786, Value((num(y_66566) - 1.0)), 0); })) {
(void)(hid_66570 = true);
}
} }
if (hid_66570) {
continue;
}
double a2_66571 = ({ double t142787 = (num(y2_66569) - num(y_66566)); std::atan2(t142787, (num(x2_66568) - num(x_66565))); }); double W9_66572 = Jmax(6.0, (17.0 * num(m3_66567))); double H6_66573 = Jmax(2.4, (4.0 * num(m3_66567)));
(void)({ const Value t142788 = c2_66551; invoke(t142788, NM(35), SITE(97188), nullptr, uint32_t(0)); });
(void)({ const Value t142789 = c2_66551; ({ const Value t142790[] = {x_66565, Value((num(y_66566) - 0.5))}; invoke(t142789, NM(201), SITE(97189), t142790, uint32_t(2)); }); });
(void)({ const Value t142791 = c2_66551; ({ const Value t142792[] = {Value(((std::fabs(a2_66571) > (M_PI / 2.0)) ? (a2_66571 + M_PI) : a2_66571))}; invoke(t142791, NM(650), SITE(97190), t142792, uint32_t(1)); }); });
(void)({ const Value t142795 = ({ const Value t142793 = T5_66543; ({ const Value t142794[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t142793, NM(270), SITE(97191), t142794, uint32_t(1)); }); }); set(c2_66551, NM(27), t142795, SITE(97192)); t142795; });
(void)({ const Value t142796 = c2_66551; ({ const Value t142797[] = {Value(((-W9_66572) / 2.0)), Value((-H6_66573)), Value(W9_66572), Value(H6_66573)}; invoke(t142796, NM(46), SITE(97193), t142797, uint32_t(4)); }); });
(void)({ const Value t142806 = ({ const Value t142798 = K_66541; ({ const Value t142799[] = {({ const Value t142800 = K_66541; ({ const Value t142801[] = {({ const Value t142802 = get(K_66541, NM(192), SITE(97194)); ({ const Value t142803[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t142802, NM(297), SITE(97195), t142803, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t142804 = get(K_66541, NM(192), SITE(97196)); ({ const Value t142805[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t142804, NM(132), SITE(97197), t142805, uint32_t(4)); }); }))))}; invoke(t142800, NM(264), SITE(97198), t142801, uint32_t(3)); }); })}; invoke(t142798, NM(263), SITE(97199), t142799, uint32_t(1)); }); }); set(c2_66551, NM(27), t142806, SITE(97200)); t142806; });
{ double e_66575 = 0.0;
for (; (e_66575 < 7.0); (e_66575 = (e_66575 + 1.0))) {
(void)({ const Value t142808 = c2_66551; ({ const Value t142809[] = {Value((((-0.45) + (e_66575 * 0.13)) * W9_66572)), Value(((-H6_66573) * 0.8)), Value((W9_66572 * 0.1)), Value((H6_66573 * 0.38))}; invoke(t142808, NM(46), SITE(97201), t142809, uint32_t(4)); }); });
} }
(void)({ const Value t142810 = get(T5_66543, NM(49), SITE(97202)); set(c2_66551, NM(179), t142810, SITE(97203)); t142810; });
(void)({ const double t142811 = 0.7; set(c2_66551, NM(183), Value(t142811), SITE(97204)); t142811; });
(void)({ const Value t142812 = c2_66551; ({ const Value t142813[] = {Value(((-W9_66572) / 2.0)), Value((-H6_66573)), Value(W9_66572), Value(H6_66573)}; invoke(t142812, NM(389), SITE(97205), t142813, uint32_t(4)); }); });
(void)({ const Value t142814 = c2_66551; invoke(t142814, NM(40), SITE(97206), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// apres 64079
Value w10655(const Call& c) { Globals& G = *now_; (void)c;     Value K_67072 = c[0]; Value i_67073 = c[1]; Value T5_67074 = c[2]; 
Value P15_67075 = f139(K_67072, T5_67074, undefined); Value sd_67076 = get(i_67073, NM(137), SITE(98094));
(void)({ Value t144226 = ({ const Value t144222 = P15_67075; ({ const Value t144223[] = {Value((-19.0))}; invoke(t144222, NM(114), SITE(98095), t144223, uint32_t(1)); }); }); Value t144227 = ({ const Value t144224 = P15_67075; ({ const Value t144225[] = {Value(0.0)}; invoke(t144224, NM(271), SITE(98096), t144225, uint32_t(1)); }); }); Value t144228 = get(P15_67075, NM(265), SITE(98097)); f250(K_67072, t144226, t144227, t144228, made(SHAPE(446), {Value(15.0), Value(1.0), sd_67076, Value(true)})); });
(void)({ const Value t144229 = P15_67075; ({ const Value t144230[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t144229, NM(113), SITE(98098), t144230, uint32_t(5)); }); });
(void)({ const Value t144231 = P15_67075; ({ const Value t144232[] = {(truthy(({ const Value t144233[] = {K_67072}; call(G.snowy_2058, undefined, t144233, uint32_t(1)); })) ? TX(7391) : TX(7392)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t144231, NM(39), SITE(98099), t144232, uint32_t(5)); }); });
(void)({ const Value t144234 = P15_67075; ({ const Value t144235[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t144234, NM(113), SITE(98100), t144235, uint32_t(5)); }); });
(void)({ const Value t144236 = P15_67075; ({ const Value t144237[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED9_2052}; invoke(t144236, NM(275), SITE(98101), t144237, uint32_t(2)); }); });
(void)({ const Value t144238 = P15_67075; ({ const Value t144239[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P15_67075, NM(269), SITE(98102)), Value(1.0)}; invoke(t144238, NM(276), SITE(98103), t144239, uint32_t(3)); }); });
(void)({ const Value t144240 = P15_67075; ({ const Value t144241[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t144240, NM(276), SITE(98104), t144241, uint32_t(3)); }); });
(void)({ const Value t144242 = P15_67075; ({ const Value t144243[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t144242, NM(113), SITE(98105), t144243, uint32_t(5)); }); });
(void)({ const Value t144244 = P15_67075; ({ const Value t144245[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t144244, NM(113), SITE(98106), t144245, uint32_t(5)); }); });
{ double e_67077 = 0.0;
for (; (e_67077 <= 12.0); (e_67077 = (e_67077 + 1.0))) {
(void)({ const Value t144247 = P15_67075; ({ const Value t144248[] = {Value((1.8 + (e_67077 * 1.2))), Value(2.45), Value(2.0), ({ Value t144249 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t144249, Jmod(e_67077, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t144247, NM(287), SITE(98107), t144248, uint32_t(6)); }); });
} }
(void)({ const Value t144250 = P15_67075; ({ const Value t144251[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_460, Value(0.42), Value(0.3)}; invoke(t144250, NM(289), SITE(98108), t144251, uint32_t(6)); }); });
(void)({ const Value t144252 = P15_67075; ({ const Value t144253[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_460, Value(0.3), Value(0.3)}; invoke(t144252, NM(289), SITE(98109), t144253, uint32_t(6)); }); });
if ((less(get(get(K_67072, NM(151), SITE(98110)), NM(134), SITE(98111)), Value(0.5), 0) && less(get(K_67072, NM(133), SITE(98112)), Value(9.5), 1))) {
{
double busy3_67078 = (truthy(({ const Value t144254[] = {K_67072}; call(G.snowy_2058, undefined, t144254, uint32_t(1)); })) ? ((less(get(K_67072, NM(133), SITE(98113)), Value(14.5), 1) && less(get(K_67072, NM(133), SITE(98114)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_67079 = 0.0;
for (; (e_67079 < busy3_67078); (e_67079 = (e_67079 + 1.0))) {
(void)({ const Value t144256 = K_67072; ({ const Value t144257[] = {Value(({ double t144260 = ({ double t144258 = (num(get(i_67073, NM(78), SITE(98115))) - 2.0); (t144258 + (e_67079 * 1.45)); }); (t144260 + (0.5 * num(({ const Value t144259[] = {sd_67076, Value(e_67079)}; call(G.hash_260, undefined, t144259, uint32_t(2)); })))); })), Value(({ double t144261 = (num(get(i_67073, NM(139), SITE(98116))) - 1.4); (t144261 - (Jmod(e_67079, 3.0) * 0.7)); })), ({ Obj* t144262 = object(7); copyInto(t144262, ({ const Value t144263 = K_67072; ({ const Value t144264[] = {Value(double(i32(num(add(sd_67076, Value((e_67079 * 5.0))))) & i32(4095.0)))}; invoke(t144263, NM(379), SITE(98117), t144264, uint32_t(1)); }); })); t144262->put(NM(145), Value((truthy(double(i32(e_67079) & i32(1.0))) ? 1.0 : (-1.0)))); t144262->put(NM(144), (truthy(({ const Value t144267 = ({ const Value t144265[] = {K_67072}; call(G.snowy_2058, undefined, t144265, uint32_t(1)); }); !truthy(t144267) ? t144267 : Value((std::sin(({ double t144266 = (num(get(K_67072, NM(154), SITE(98118))) * 3.4); (t144266 + (e_67079 * 1.7)); })) > 0.55)); })) ? TX(1291) : ((Jmod(e_67079, 4.0) == 2.0) ? TX(1197) : TX(70)))); t144262->put(NM(718), TX(1375)); t144262->put(NM(58), (truthy(double(i32(e_67079) & i32(1.0))) ? TX(949) : ({ 0.0; undefined; }))); t144262->put(NM(104), Value((truthy(({ const Value t144268[] = {K_67072}; call(G.snowy_2058, undefined, t144268, uint32_t(1)); })) ? 3.0 : 0.0))); t144262->put(NM(105), ({ Value t144269 = G.CAPS_2054; element(t144269, Jmod(e_67079, 6.0)); })); Value{t144262}; })}; invoke(t144256, NM(157), SITE(98119), t144257, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t144270[] = {K_67072}; call(G.snowy_2058, undefined, t144270, uint32_t(1)); }))) {
(void)({ const Value t144271 = P15_67075; ({ const Value t144272[] = {({ const Value t144273 = global(NM(175), SITE(98120)); ({ const Value t144274[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w10656, "", 2, {}, 2))}; invoke(t144273, NM(131), SITE(98121), t144274, uint32_t(2)); }); }), ({ Value t144275 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t144275, double(i32(num(sd_67076)) & i32(1.0))); }), Value(1.1)}; invoke(t144271, NM(276), SITE(98122), t144272, uint32_t(3)); }); });
}
return undefined;
}
// stall2 64824
Value w10751(const Call& c) { (void)c;     Value P15_67420 = c[0]; Value a2_67421 = c[1]; Value w_67422 = c[2]; Value q1_67423 = c[3]; Value q2_67424 = c[4]; Value t144817 = c[5]; if (t144817.undef()) t144817 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_67425 = t144817; 
(void)({ const Value t144818 = P15_67420; ({ const Value t144819[] = {listed({listed({listed({a2_67421, Value(0.0)}), listed({a2_67421, Value(2.4)})}), listed({listed({add(a2_67421, w_67422), Value(0.0)}), listed({add(a2_67421, w_67422), Value(2.4)})})}), get(P15_67420, NM(269), SITE(98498)), Value(1.1)}; invoke(t144818, NM(276), SITE(98499), t144819, uint32_t(3)); }); });
(void)({ const Value t144820 = P15_67420; ({ const Value t144821[] = {Value((num(a2_67421) - 0.1)), Value(0.35), add(w_67422, Value(0.2)), Value(0.6), wood4_67425}; invoke(t144820, NM(113), SITE(98500), t144821, uint32_t(5)); }); });
{ double e_67426 = 0.0;
for (; (e_67426 < 6.0); (e_67426 = (e_67426 + 1.0))) {
(void)({ const Value t144823 = P15_67420; ({ const Value t144824[] = {listed({listed({Value(({ double t144826 = (num(a2_67421) - 0.2); (t144826 + (({ Value t144825 = add(w_67422, Value(0.4)); (num(t144825) * e_67426); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t144828 = (num(a2_67421) - 0.2); (t144828 + (({ Value t144827 = add(w_67422, Value(0.4)); (num(t144827) * (e_67426 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t144830 = (num(a2_67421) - 0.5); (t144830 + (({ Value t144829 = add(w_67422, Value(1.0)); (num(t144829) * (e_67426 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t144832 = (num(a2_67421) - 0.5); (t144832 + (({ Value t144831 = add(w_67422, Value(1.0)); (num(t144831) * e_67426); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_67426) & i32(1.0))) ? q1_67423 : q2_67424), Value(false)}; invoke(t144823, NM(275), SITE(98501), t144824, uint32_t(3)); }); });
} }
(void)({ const Value t144833 = P15_67420; ({ const Value t144834[] = {listed({listed({listed({Value((num(a2_67421) - 0.5)), Value(2.25)}), listed({add(add(a2_67421, w_67422), Value(0.5)), Value(2.25)})})}), get(P15_67420, NM(269), SITE(98502)), Value(0.8)}; invoke(t144833, NM(276), SITE(98503), t144834, uint32_t(3)); }); });
return undefined;
}
// box 65758
Value w10842(const Call& c) { (void)c; Value self = c.self;    Value a2_67825 = c[0]; Value b_67826 = c[1]; Value w_67827 = c[2]; Value h4_67828 = c[3]; Value f3_67829 = c[4]; Value s2_67830 = c[5]; 
(void)({ const Value t145740 = self; ({ const Value t145741[] = {listed({listed({a2_67825, b_67826}), listed({add(a2_67825, w_67827), b_67826}), listed({add(a2_67825, w_67827), add(b_67826, h4_67828)}), listed({a2_67825, add(b_67826, h4_67828)})}), f3_67829, s2_67830}; invoke(t145740, NM(275), SITE(99040), t145741, uint32_t(3)); }); });
return undefined;
}
// stick 65825
Value w10854(const Call& c) { (void)c;     Value x02_67885 = c[0]; Value y02_67886 = c[1]; Value x12_67887 = c[2]; Value y12_67888 = c[3]; Value w0_67889 = c[4]; Value t145854 = c[5]; if (t145854.undef()) t145854 = w0_67889; Value w1_67890 = t145854; 
double d_67891 = ({ const double t145856 = ({ double t145855 = (num(x12_67887) - num(x02_67885)); Jhypot(t145855, (num(y12_67888) - num(y02_67886))); }); truthy(t145856) ? t145856 : 1.0; }); double a2_67892 = ((-(num(y12_67888) - num(y02_67886))) / d_67891); double b_67893 = ((num(x12_67887) - num(x02_67885)) / d_67891);
return listed({listed({add(x02_67885, Value((a2_67892 * num(w0_67889)))), add(y02_67886, Value((b_67893 * num(w0_67889))))}), listed({add(x12_67887, Value((a2_67892 * num(w1_67890)))), add(y12_67888, Value((b_67893 * num(w1_67890))))}), listed({Value((num(x12_67887) - (a2_67892 * num(w1_67890)))), Value((num(y12_67888) - (b_67893 * num(w1_67890))))}), listed({Value((num(x02_67885) - (a2_67892 * num(w0_67889)))), Value((num(y02_67886) - (b_67893 * num(w0_67889))))})});
}
// function 66819
Value w10918(const Call& c) { (void)c;   const Value a2_68291 = c.fn->held_()[0]; const Value k_68292 = c.fn->held_()[1];  Value b_68293 = c[0]; 
return listed({listed({Value((num(a2_68291) - (3.3 * num(k_68292)))), Value((num(b_68293) * num(k_68292)))}), listed({add(a2_68291, Value((3.3 * num(k_68292)))), Value((num(b_68293) * num(k_68292)))})});
}
// lights 67225
Value w10976(const Call& c) { Globals& G = *now_; (void)c;     Value K_68619 = c[0]; Value q2_68620 = c[1]; Value T5_68621 = c[2]; 
const Value t148097 = K_68619; needObject(t148097); Value c2_68622 = get(t148097, NM(160), SITE(100519)); const Value t148098 = T5_68621; needObject(t148098); Value x_68623 = get(t148098, NM(7), SITE(100520)); Value y_68624 = get(t148098, NM(8), SITE(100521)); Value m3_68625 = get(t148098, NM(265), SITE(100522)); double t_68626 = Jmod(num(get(K_68619, NM(154), SITE(100523))), 40.0); double n3_68627 = 3.0; Value go4_68628 = ({ const Value t148099[] = {Value(t_68626), Value(30.0), Value(31.2)}; call(G.ease_259, undefined, t148099, uint32_t(3)); }); double a2_68629 = ({ double t148102 = ({ Value t148100 = get(get(K_68619, NM(192), SITE(100524)), NM(352), SITE(100525)); (num(t148100) * (1.0 - num(go4_68628))); }); (t148102 * num(({ const Value t148101[] = {Value(t_68626), Value(0.0), Value(4.0)}; call(G.ease_259, undefined, t148101, uint32_t(3)); }))); });
if ((a2_68629 < 0.02)) {
return undefined;
}
{ double j_68630 = 0.0;
for (; (j_68630 < n3_68627); (j_68630 = (j_68630 + 1.0))) {
{
Value X_68631 = ({ Value t148106 = ({ Value t148105 = add(x_68623, Value(((j_68630 - 1.0) * 13.0))); add(t148105, Value((5.0 * std::sin(({ double t148104 = (num(get(K_68619, NM(154), SITE(100526))) * 0.4); (t148104 + j_68630); }))))); }); add(t148106, Value((num(go4_68628) * 300.0))); }); double Y_68632 = ({ double t148109 = ({ double t148108 = (num(y_68624) - 34.0); (t148108 - (8.0 * std::sin(({ double t148107 = (num(get(K_68619, NM(154), SITE(100527))) * 0.3); (t148107 + (j_68630 * 2.0)); })))); }); (t148109 - (num(go4_68628) * 60.0)); });
(void)({ const Value t148110[] = {K_68619, X_68631, Value(Y_68632), Value(15.0), listed({Value(150.0), Value(236.0), Value(220.0)}), Value((0.55 * a2_68629))}; call(G.glow2_2166, undefined, t148110, uint32_t(6)); });
(void)({ const Value t148113 = ({ const Value t148111 = K_68619; ({ const Value t148112[] = {listed({Value(226.0), Value(255.0), Value(246.0)}), Value(a2_68629)}; invoke(t148111, NM(263), SITE(100528), t148112, uint32_t(2)); }); }); set(c2_68622, NM(27), t148113, SITE(100529)); t148113; });
(void)({ const Value t148114 = c2_68622; invoke(t148114, NM(180), SITE(100530), nullptr, uint32_t(0)); });
(void)({ const Value t148115 = c2_68622; ({ const Value t148116[] = {X_68631, Value(Y_68632), Value(1.7), Value(0.0), Value(G.TAU35_2157)}; invoke(t148115, NM(196), SITE(100531), t148116, uint32_t(5)); }); });
(void)({ const Value t148117 = c2_68622; invoke(t148117, NM(182), SITE(100532), nullptr, uint32_t(0)); });
}
} }
(void)({ m3_68625; undefined; });
return undefined;
}
// mesa2 67553
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68762 = c[0]; Value X_68763 = c[1]; Value z_68764 = c[2]; 
return ({ const Value t148428[] = {({ Value t148431 = ({ const Value t148429[] = {sd_68762, Value((1760.0 + double(i32((num(z_68764) / 700.0)) | i32(0.0)))), Value((num(X_68763) / ((num(z_68764) * 0.55) + 300.0)))}; call(G.noise_261, undefined, t148429, uint32_t(3)); }); add(t148431, Value((0.1 * num(({ const Value t148430[] = {sd_68762, Value(1761.0), Value((num(X_68763) / ((num(z_68764) * 0.07) + 40.0)))}; call(G.noise_261, undefined, t148430, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_259, undefined, t148428, uint32_t(3)); });
}
// species 68690
Value w11088(const Call& c) { (void)c;     Value r_69046 = c[0]; Value d_69047 = c[1]; Value H6_69048 = c[2]; 
return (less(r_69046, Value(0.66), 0) ? listed({TX(7869), Value(9.0), Value(19.0)}) : (less(r_69046, Value(0.84), 0) ? listed({TX(119), Value(9.0), Value(20.0)}) : (less(r_69046, Value(0.92), 0) ? listed({TX(1912), Value(0.4), Value(1.0)}) : listed({TX(124), Value(0.7), Value(2.6)}))));
}
// BANK4 68989
Value w11102(const Call& c) { Globals& G = *now_; (void)c;     Value sd_69096 = c[0]; Value X_69097 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t148911[] = {sd_69096, Value(1988.0), Value((num(X_69097) / 700.0))}; call(G.noise_261, undefined, t148911, uint32_t(3)); })))));
}
// function 69799
Value w11173(const Call& c) { (void)c;     Value a2_69471 = c[0]; 
return listed({listed({a2_69471, Value(0.0)}), listed({a2_69471, Value(3.0)})});
}
// function 70275
Value w11213(const Call& c) { (void)c;   const Value a2_69729 = c.fn->held_()[0];  Value e_69730 = c[0]; 
return listed({listed({Value((num(a2_69729) - (0.6 * std::cos((num(e_69730) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_69730) * 1.047)))))}), listed({add(a2_69729, Value((0.6 * std::cos((num(e_69730) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_69730) * 1.047)))))})});
}
// conjurer 71321
Value w11331(const Call& c) { Globals& G = *now_; (void)c;     Value K_70422 = c[0]; Value q2_70423 = c[1]; Value T5_70424 = c[2]; 
if (less(get(get(K_70422, NM(151), SITE(103050)), NM(134), SITE(103051)), Value(0.3), 1)) {
return undefined;
}
Value P15_70425 = f139(K_70422, T5_70424, undefined); double t_70426 = (num(get(K_70422, NM(154), SITE(103052))) * 2.2);
(void)({ const Value t152291 = P15_70425; ({ const Value t152292[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t152291, NM(113), SITE(103053), t152292, uint32_t(5)); }); });
(void)({ const Value t152293[] = {K_70422, q2_70423, Value((-1.1)), made(SHAPE(1734), {Value(1.0), TX(7958), TX(7958), Value(2.0), TX(7959), TX(951)})}; call(G.one4_2343, undefined, t152293, uint32_t(4)); });
{ double e_70427 = 0.0;
for (; (e_70427 < 4.0); (e_70427 = (e_70427 + 1.0))) {
{
double u_70428 = Jmod(((t_70426 / 4.0) + (e_70427 / 4.0)), 1.0);
(void)({ const Value t152295 = P15_70425; ({ const Value t152296[] = {Value(((-0.5) + (1.1 * u_70428))), Value((1.3 + ((3.4 * u_70428) * (1.0 - u_70428)))), Value(0.1), ({ Value t152297 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t152297, e_70427); }), Value(false)}; invoke(t152295, NM(262), SITE(103054), t152296, uint32_t(5)); }); });
}
} }
{ double e_70429 = 0.0;
for (; (e_70429 < 5.0); (e_70429 = (e_70429 + 1.0))) {
(void)({ const Value t152299[] = {K_70422, q2_70423, Value((2.0 + (e_70429 * 0.8))), made(SHAPE(1735), {Value((-1.0)), Value(((e_70429 == 1.0) ? 0.7 : 1.0)), ((e_70429 == 3.0) ? TX(950) : ({ 0.0; undefined; }))}), Value((2.0 + e_70429))}; call(G.one4_2343, undefined, t152299, uint32_t(5)); });
} }
return undefined;
}
// skaters 71402
Value w11338(const Call& c) { Globals& G = *now_; (void)c;     Value K_70463 = c[0]; Value q2_70464 = c[1]; Value T5_70465 = c[2]; 
Value P15_70466 = f139(K_70463, T5_70465, undefined);
for (Walk t152402(listed({Value((-1.0)), Value(1.0)})); t152402.next();) { Value d_70468 = t152402.now();
(void)({ const Value t152403 = P15_70466; ({ const Value t152404[] = {({ const Value t152405 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t152406[] = {Value(function(w11339, "", 1, {d_70468}, 2))}; invoke(t152405, NM(16), SITE(103124), t152406, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t152403, NM(275), SITE(103125), t152404, uint32_t(2)); }); });
}
Value g_70467 = ({ const Value t152407[] = {K_70463, Value(2.1), Value(2.4), ({ const Value t152408 = T5_70465; ({ const Value t152409[] = {Value(1.0)}; invoke(t152408, NM(158), SITE(103126), t152409, uint32_t(1)); }); })}; call(G.toFro_467, undefined, t152407, uint32_t(4)); });
(void)({ const Value t152410 = P15_70466; ({ const Value t152411[] = {listed({listed({listed({Value((num(get(g_70467, NM(7), SITE(103127))) - 0.4)), Value(0.14)}), listed({add(get(g_70467, NM(7), SITE(103128)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T5_70465, NM(265), SITE(103129))))))}; invoke(t152410, NM(276), SITE(103130), t152411, uint32_t(3)); }); });
for (Walk t152412(listed({Value((-0.24)), Value(0.24)})); t152412.next();) { Value a2_70471 = t152412.now();
(void)({ const Value t152413 = P15_70466; ({ const Value t152414[] = {add(get(g_70467, NM(7), SITE(103131)), a2_70471), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t152413, NM(262), SITE(103132), t152414, uint32_t(5)); }); });
}
(void)({ const Value t152415[] = {K_70463, get(q2_70464, NM(139), SITE(103133)), ({ const Value t152416 = P15_70466; ({ const Value t152417[] = {get(g_70467, NM(7), SITE(103134))}; invoke(t152416, NM(114), SITE(103135), t152417, uint32_t(1)); }); }), ({ const Value t152418 = P15_70466; ({ const Value t152419[] = {Value(0.15)}; invoke(t152418, NM(271), SITE(103136), t152419, uint32_t(1)); }); }), get(q2_70464, NM(141), SITE(103137)), made(SHAPE(1740), {({ const Value t152420 = get(g_70467, NM(145), SITE(103138)); truthy(t152420) ? t152420 : Value(1.0); }), Value(0.88), Value(4.0), TX(2398), TX(1336)})}; call(G.manAt_2344, undefined, t152415, uint32_t(6)); });
(void)({ const Value t152421[] = {K_70463, q2_70464, Value(5.6), made(SHAPE(1741), {Value((-1.0)), Value(0.85), TX(1197)}), Value(1.0)}; call(G.one4_2343, undefined, t152421, uint32_t(5)); });
(void)({ const Value t152422[] = {K_70463, q2_70464, Value((-5.4)), made(SHAPE(1735), {Value(1.0), Value(0.86), TX(949)}), Value(2.0)}; call(G.one4_2343, undefined, t152422, uint32_t(5)); });
return undefined;
}
// function 73036
Value w11493(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_71373 = c.fn->held_()[0]; const Value rough_71372 = c.fn->held_()[1]; const Value fan3_71370 = c.fn->held_()[2]; const Value crag2_71374 = c.fn->held_()[3]; const Value near13_71368 = c.fn->held_()[4]; const Value far7_71369 = c.fn->held_()[5]; const Value w_71371 = c.fn->held_()[6];  Value X_71375 = c[0]; Value z_71376 = c[1]; Value base10_71377 = c[2]; Value k_71378 = c[3]; Value sd_71379 = c[4]; 
double off3_71380 = Jmax(0.0, (num(z_71376) - 40.0)); double n3_71381 = ({ double t154812 = ({ double t154810 = (num(({ const Value t154808[] = {sd_71379, k_71378, Value((num(X_71375) / ((num(z_71376) * 0.42) + 230.0)))}; call(G.noise_261, undefined, t154808, uint32_t(3)); })) * 0.6); (t154810 + (num(({ const Value t154809[] = {sd_71379, add(k_71378, Value(40.0)), Value((num(X_71375) / ((num(z_71376) * 0.15) + 70.0)))}; call(G.noise_261, undefined, t154809, uint32_t(3)); })) * 0.28)); }); (t154812 + (num(({ const Value t154811[] = {sd_71379, add(k_71378, Value(80.0)), Value((num(X_71375) / ((num(z_71376) * 0.05) + 22.0)))}; call(G.noise_261, undefined, t154811, uint32_t(3)); })) * 0.12)); });
if (less(z_71376, Value(60.0), 0)) {
return base10_71377;
}
double s2_71382 = (truthy(side7_71373) ? (num(({ const Value t154813[] = {Value((num(({ const Value t154814[] = {sd_71379, Value(610.0), Value((num(X_71375) / 2300.0))}; call(G.noise_261, undefined, t154814, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t154813, uint32_t(3)); })) * num(side7_71373)) : 0.0); Value low9_71383 = ({ Value t154817 = ({ Value t154816 = add(base10_71377, Value((Jmin(off3_71380, 460.0) * s2_71382))); add(t154816, Value(((num(({ const Value t154815[] = {Value(off3_71380), Value(20.0), Value(160.0)}; call(G.ease_259, undefined, t154815, uint32_t(3)); })) * num(rough_71372)) * ((1.6 * n3_71381) - 0.5)))); }); add(t154817, Value(((Jmax(0.0, (Jmin(num(z_71376), 5200.0) - 260.0)) * num(fan3_71370)) * ((0.55 + (0.75 * n3_71381)) + 0.3)))); });
if ((less(z_71376, Value(3000.0), 0) && !truthy(crag2_71374))) {
return low9_71383;
}
if (less(z_71376, Value(5000.0), 0)) {
{
double e_71390 = ((num(z_71376) * 0.2) + 60.0); double a2_71391 = (1.0 - std::fabs(num(({ const Value t154818[] = {sd_71379, add(k_71378, Value(180.0)), Value((num(X_71375) / (e_71390 * 2.6)))}; call(G.noise_261, undefined, t154818, uint32_t(3)); })))); double b_71392 = (1.0 - std::fabs(num(({ const Value t154819[] = {sd_71379, add(k_71378, Value(190.0)), Value((num(X_71375) / e_71390))}; call(G.noise_261, undefined, t154819, uint32_t(3)); })))); double d_71393 = (1.0 - std::fabs(num(({ const Value t154820[] = {sd_71379, add(k_71378, Value(195.0)), Value((num(X_71375) / (e_71390 * 0.34)))}; call(G.noise_261, undefined, t154820, uint32_t(3)); }))));
return add(low9_71383, Value(((truthy(crag2_71374) ? ({ double t154822 = (num(z_71376) * num(crag2_71374)); (t154822 * num(({ const Value t154821[] = {z_71376, Value(230.0), Value(800.0)}; call(G.ease_259, undefined, t154821, uint32_t(3)); }))); }) : ({ double t154825 = (num(near13_71368) * 0.24); (t154825 * num(({ const Value t154823[] = {({ const Value t154824[] = {sd_71379, add(k_71378, Value(185.0)), Value((num(X_71375) / 3400.0))}; call(G.noise_261, undefined, t154824, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_259, undefined, t154823, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_71391, 3.0))) + (((0.26 * b_71392) * b_71392) * a2_71391)) + ((0.1 * d_71393) * b_71392)))));
}
}
Value top3_71384 = (less(z_71376, Value(9000.0), 0) ? near13_71368 : (less(z_71376, Value(20000.0), 0) ? far7_71369 : Value((num(far7_71369) * 1.6)))); double u_71385 = ({ double t154826 = (num(w_71371) * 0.34); (t154826 + (num(z_71376) * 0.06)); }); double ridge8_71386 = (1.0 - std::fabs(num(({ const Value t154827[] = {sd_71379, add(k_71378, Value(100.0)), Value((num(X_71375) / u_71385))}; call(G.noise_261, undefined, t154827, uint32_t(3)); })))); double r22_71387 = (1.0 - std::fabs(num(({ const Value t154828[] = {sd_71379, add(k_71378, Value(120.0)), Value((num(X_71375) / (u_71385 * 0.36)))}; call(G.noise_261, undefined, t154828, uint32_t(3)); })))); double r32_71388 = (1.0 - std::fabs(num(({ const Value t154829[] = {sd_71379, add(k_71378, Value(140.0)), Value((num(X_71375) / (u_71385 * 0.13)))}; call(G.noise_261, undefined, t154829, uint32_t(3)); })))); Value on13_71389 = ({ const Value t154830[] = {({ const Value t154831[] = {sd_71379, add(k_71378, Value(160.0)), Value((num(X_71375) / (num(w_71371) * 1.4)))}; call(G.noise_261, undefined, t154831, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_259, undefined, t154830, uint32_t(3)); });
return add(low9_71383, Value(((num(top3_71384) * num(on13_71389)) * (((0.16 + (0.58 * Jpow(ridge8_71386, 3.0))) + (((0.3 * r22_71387) * r22_71387) * ridge8_71386)) + ((0.13 * r32_71388) * r22_71387)))));
}
// species 73289
Value w11500(const Call& c) { (void)c;     Value r_71400 = c[0]; 
return (less(r_71400, Value(0.4), 0) ? listed({TX(7687), Value(0.8), Value(2.0)}) : (less(r_71400, Value(0.6), 0) ? listed({TX(7689), Value(0.6), Value(1.4)}) : (less(r_71400, Value(0.74), 0) ? listed({TX(8050), Value(2.2), Value(4.0)}) : (less(r_71400, Value(0.86), 0) ? listed({TX(7688), Value(0.8), Value(1.6)}) : listed({TX(124), Value(0.7), Value(2.6)})))));
}
// cheetah 74107
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value K_71907 = c[0]; Value q2_71908 = c[1]; Value T5_71909 = c[2]; 
Value P15_71910 = ({ const Value t155511[] = {K_71907, q2_71908, T5_71909}; call(G.straight2_2436, undefined, t155511, uint32_t(3)); });
(void)({ const Value t155512 = P15_71910; ({ const Value t155513[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t155514 = T5_71909; ({ const Value t155515[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t155514, NM(182), SITE(104875), t155515, uint32_t(1)); }); })}; invoke(t155512, NM(275), SITE(104876), t155513, uint32_t(2)); }); });
(void)({ const Value t155516 = K_71907; ({ const Value t155517[] = {TX(8097), get(q2_71908, NM(78), SITE(104877)), get(q2_71908, NM(139), SITE(104878)), made(SHAPE(1795), {Value((less(({ const Value t155518 = T5_71909; ({ const Value t155519[] = {Value(3.0)}; invoke(t155518, NM(158), SITE(104879), t155519, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t155520 = P15_71910; ({ const Value t155521[] = {Value(0.92)}; invoke(t155520, NM(271), SITE(104880), t155521, uint32_t(1)); }); }), Value((num(get(K_71907, NM(154), SITE(104881))) * 0.7))})}; invoke(t155516, NM(1087), SITE(104882), t155517, uint32_t(4)); }); });
return undefined;
}
// picnic 74500
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K_72218 = c[0]; Value q2_72219 = c[1]; Value T5_72220 = c[2]; 
Value P15_72221 = ({ const Value t156481[] = {K_72218, q2_72219, T5_72220}; call(G.straight2_2436, undefined, t156481, uint32_t(3)); }); Value stone3_72222 = ({ const Value t156482 = T5_72220; ({ const Value t156483[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t156482, NM(182), SITE(105485), t156483, uint32_t(1)); }); });
(void)({ double t156484 = (num(get(q2_72219, NM(78), SITE(105486))) - 1.4); Value t156485 = add(get(q2_72219, NM(139), SITE(105487)), Value(1.0)); Value t156486 = get(q2_72219, NM(141), SITE(105488)); f2757(K_72218, TX(2112), Value(t156484), t156485, Value(4.6), t156486, Value(function(w11684, "", 1, {T5_72220}, 2)), undefined, undefined); });
(void)({ const Value t156487 = P15_72221; ({ const Value t156488[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone3_72222}; invoke(t156487, NM(113), SITE(105489), t156488, uint32_t(5)); }); });
(void)({ const Value t156489 = P15_72221; ({ const Value t156490[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone3_72222}; invoke(t156489, NM(113), SITE(105490), t156490, uint32_t(5)); }); });
for (Walk t156491(listed({Value((-1.5)), Value(1.1)})); t156491.next();) { Value a2_72224 = t156491.now();
(void)({ const Value t156492 = P15_72221; ({ const Value t156493[] = {a2_72224, Value(0.0), Value(0.5), Value(0.42), stone3_72222}; invoke(t156492, NM(113), SITE(105491), t156493, uint32_t(5)); }); });
}
if (less(({ const Value t156494 = T5_72220; ({ const Value t156495[] = {Value(2.0)}; invoke(t156494, NM(158), SITE(105492), t156495, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t156496[] = {K_72218, ({ const Value t156497[] = {K_72218, get(q2_72219, NM(141), SITE(105493)), Value((-0.6))}; call(G.day10_2419, undefined, t156497, uint32_t(3)); }), Value(function(w11685, "", 0, {K_72218, q2_72219, T5_72220}, 2))}; call(G.show_2421, undefined, t156496, uint32_t(3)); });
}
(void)({ const Value t156498 = P15_72221; ({ const Value t156499[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t156500 = T5_72220; ({ const Value t156501[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t156500, NM(182), SITE(105494), t156501, uint32_t(1)); }); })}; invoke(t156498, NM(113), SITE(105495), t156499, uint32_t(5)); }); });
return undefined;
}
// function 74971
Value w11741(const Call& c) { Globals& G = *now_; (void)c;   const Value i_72515 = c.fn->held_()[0]; const Value K_72514 = c.fn->held_()[1]; const Value y_72517 = c.fn->held_()[2]; const Value T5_72516 = c.fn->held_()[3]; const Value P15_72518 = c.fn->held_()[4];   
{ double j_72521 = 0.0;
for (; (j_72521 < 4.0); (j_72521 = (j_72521 + 1.0))) {
{
Value X_72522 = ({ Value t157420 = get(i_72515, NM(78), SITE(106147)); add(t157420, ({ Value t157419 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t157419, j_72521); })); }); Value k_72523 = ((j_72521 == 1.0) ? TX(1483) : TX(1482));
(void)({ const Value t157421 = K_72514; ({ const Value t157422[] = {k_72523, X_72522, get(i_72515, NM(139), SITE(106148)), made(SHAPE(1819), {Value((truthy(double(i32(j_72521) & i32(1.0))) ? (-1.0) : 1.0)), add(y_72517, Value(({ double t157423 = (equal(k_72523, TX(1482)) ? 0.7 : 0.3); (t157423 * num(get(T5_72516, NM(265), SITE(106149)))); }))), ({ Value t157424 = get(K_72514, NM(154), SITE(106150)); add(t157424, Value(j_72521)); }), Value(((j_72521 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t157421, NM(1087), SITE(106151), t157422, uint32_t(4)); }); });
(void)({ const Value t157425[] = {K_72514, ({ const Value t157426 = K_72514; ({ const Value t157427[] = {X_72522, get(i_72515, NM(139), SITE(106152))}; invoke(t157426, NM(323), SITE(106153), t157427, uint32_t(2)); }); }), add(y_72517, Value(2.0)), Value((3.0 * num(get(T5_72516, NM(265), SITE(106154))))), Value(2.0)}; call(G.ripple_2463, undefined, t157425, uint32_t(5)); });
}
} }
double s2_72520 = Jmod((num(get(K_72514, NM(154), SITE(106155))) * 0.3), 3.0);
if ((s2_72520 < 1.0)) {
{
(void)({ Value t157431 = get(K_72514, NM(160), SITE(106157)); ({ const Value t157430 = ({ const Value t157428 = K_72514; ({ const Value t157429[] = {G.WHITE11_2424, Value((0.5 * (1.0 - s2_72520)))}; invoke(t157428, NM(263), SITE(106156), t157429, uint32_t(2)); }); }); set(t157431, NM(27), t157430, SITE(106158)); t157430; }); });
{ double e_72524 = 0.0;
for (; (e_72524 < 12.0); (e_72524 = (e_72524 + 1.0))) {
{
(void)({ const Value t157433 = get(K_72514, NM(160), SITE(106159)); invoke(t157433, NM(180), SITE(106160), nullptr, uint32_t(0)); });
(void)({ const Value t157434 = get(K_72514, NM(160), SITE(106161)); ({ const Value t157435[] = {({ const Value t157436 = P15_72518; ({ const Value t157437[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t157438[] = {get(i_72515, NM(137), SITE(106162)), Value((40.0 + e_72524))}; call(G.hash_260, undefined, t157438, uint32_t(2)); })))) * s2_72520)))}; invoke(t157436, NM(114), SITE(106163), t157437, uint32_t(1)); }); }), ({ const Value t157439 = P15_72518; ({ const Value t157440[] = {Value((((0.9 + (5.0 * s2_72520)) - ((4.6 * s2_72520) * s2_72520)) + (0.9 * num(({ const Value t157441[] = {get(i_72515, NM(137), SITE(106164)), Value((60.0 + e_72524))}; call(G.hash_260, undefined, t157441, uint32_t(2)); })))))}; invoke(t157439, NM(271), SITE(106165), t157440, uint32_t(1)); }); }), Value(((0.1 * num(get(T5_72516, NM(265), SITE(106166)))) + 0.4)), Value(0.0), Value(G.TAU38_2423)}; invoke(t157434, NM(196), SITE(106167), t157435, uint32_t(5)); }); });
(void)({ const Value t157442 = get(K_72514, NM(160), SITE(106168)); invoke(t157442, NM(182), SITE(106169), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t157452 = get(K_72514, NM(160), SITE(106179)); ({ const Value t157451 = ({ const Value t157443 = K_72514; ({ const Value t157444[] = {({ const Value t157445 = K_72514; ({ const Value t157446[] = {({ const Value t157447 = K_72514; ({ const Value t157448[] = {get(get(K_72514, NM(192), SITE(106170)), NM(13), SITE(106171)), get(get(K_72514, NM(192), SITE(106172)), NM(303), SITE(106173)), Value(0.6)}; invoke(t157447, NM(264), SITE(106174), t157448, uint32_t(3)); }); }), ({ const Value t157449 = get(K_72514, NM(192), SITE(106175)); ({ const Value t157450[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t157449, NM(297), SITE(106176), t157450, uint32_t(1)); }); }), Value(0.5)}; invoke(t157445, NM(264), SITE(106177), t157446, uint32_t(3)); }); })}; invoke(t157443, NM(263), SITE(106178), t157444, uint32_t(1)); }); }); set(t157452, NM(27), t157451, SITE(106180)); t157451; }); });
(void)({ const Value t157453 = get(K_72514, NM(160), SITE(106181)); invoke(t157453, NM(180), SITE(106182), nullptr, uint32_t(0)); });
(void)({ const Value t157454 = get(K_72514, NM(160), SITE(106183)); ({ const Value t157455[] = {({ const Value t157456 = P15_72518; ({ const Value t157457[] = {Value(0.0)}; invoke(t157456, NM(114), SITE(106184), t157457, uint32_t(1)); }); }), add(y_72517, Value((0.5 * num(get(T5_72516, NM(265), SITE(106185)))))), Value((17.0 * num(get(T5_72516, NM(265), SITE(106186))))), Value((0.75 * num(get(T5_72516, NM(265), SITE(106187))))), Value(0.0), Value(0.0), Value(G.TAU38_2423)}; invoke(t157454, NM(181), SITE(106188), t157455, uint32_t(7)); }); });
(void)({ const Value t157458 = get(K_72514, NM(160), SITE(106189)); invoke(t157458, NM(182), SITE(106190), nullptr, uint32_t(0)); });
return undefined;
}
// function 75730
Value w11779(const Call& c) { (void)c;     Value a2_72781 = c[0]; 
return listed({listed({Value((num(a2_72781) * 0.5)), Value(6.5)}), listed({a2_72781, Value(2.9)})});
}
// hens 76121
Value w11839(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72981 = c[0]; 
const Value t158811 = S37_72981; needObject(t158811); Value P15_72982 = get(t158811, NM(794), SITE(107041)); Value mat5_72983 = get(t158811, NM(270), SITE(107042)); Value K_72984 = get(t158811, NM(1130), SITE(107043)); Value cane2_72985 = ({ const Value t158812[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_72983, undefined, t158812, uint32_t(1)); });
(void)({ const Value t158813[] = {S37_72981, Value(0.2), ({ const Value t158814 = S37_72981; ({ const Value t158815[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t158814, NM(1063), SITE(107044), t158815, uint32_t(2)); }); })}; call(G.sunshade_6803, undefined, t158813, uint32_t(3)); });
(void)({ const Value t158816 = S37_72981; ({ const Value t158817[] = {Value(function(w11840, "", 0, {P15_72982, K_72984, S37_72981, cane2_72985, mat5_72983}, 2))}; invoke(t158816, NM(585), SITE(107045), t158817, uint32_t(1)); }); });
(void)({ const Value t158818[] = {S37_72981, Value(0.6)}; call(G.seller_2491, undefined, t158818, uint32_t(2)); });
(void)({ const Value t158819[] = {S37_72981, listed({Value((-2.4))})}; call(G.buyers_2492, undefined, t158819, uint32_t(2)); });
return undefined;
}
// glow3 76592
Value w11900(const Call& c) { (void)c;     Value K_73185 = c[0]; Value x_73186 = c[1]; Value y_73187 = c[2]; Value r_73188 = c[3]; Value col_73189 = c[4]; Value a2_73190 = c[5]; 
if ((less(a2_73190, Value(0.02), 0) || less(r_73188, Value(1.0), 0))) {
return undefined;
}
const Value t159439 = K_73185; needObject(t159439); Value c2_73191 = get(t159439, NM(160), SITE(107430)); Value g_73192 = ({ const Value t159440 = c2_73191; ({ const Value t159441[] = {x_73186, y_73187, Value(0.0), x_73186, y_73187, r_73188}; invoke(t159440, NM(44), SITE(107431), t159441, uint32_t(6)); }); });
(void)({ const Value t159442 = g_73192; ({ const Value t159443[] = {Value(0.0), ({ const Value t159444 = K_73185; ({ const Value t159445[] = {col_73189, a2_73190}; invoke(t159444, NM(263), SITE(107432), t159445, uint32_t(2)); }); })}; invoke(t159442, NM(45), SITE(107433), t159443, uint32_t(2)); }); });
(void)({ const Value t159446 = g_73192; ({ const Value t159447[] = {Value(0.4), ({ const Value t159448 = K_73185; ({ const Value t159449[] = {col_73189, Value((num(a2_73190) * 0.34))}; invoke(t159448, NM(263), SITE(107434), t159449, uint32_t(2)); }); })}; invoke(t159446, NM(45), SITE(107435), t159447, uint32_t(2)); }); });
(void)({ const Value t159450 = g_73192; ({ const Value t159451[] = {Value(1.0), ({ const Value t159452 = K_73185; ({ const Value t159453[] = {col_73189, Value(0.0)}; invoke(t159452, NM(263), SITE(107436), t159453, uint32_t(2)); }); })}; invoke(t159450, NM(45), SITE(107437), t159451, uint32_t(2)); }); });
(void)({ const Value t159454 = g_73192; set(c2_73191, NM(27), t159454, SITE(107438)); t159454; });
(void)({ const Value t159455 = c2_73191; ({ const Value t159456[] = {Value((num(x_73186) - num(r_73188))), Value((num(y_73187) - num(r_73188))), Value((num(r_73188) * 2.0)), Value((num(r_73188) * 2.0))}; invoke(t159455, NM(46), SITE(107439), t159456, uint32_t(4)); }); });
return undefined;
}
// banyan 76866
Value w11940(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159832[] = {Value(5.0), ({ const Value t159833[] = {G.banyan_2534}; call(G.mid3_2542, undefined, t159833, uint32_t(1)); })}; call(G.set7_2521, undefined, t159832, uint32_t(2)); });
}
// liondance 78766
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_74436 = c[0]; Value q2_74437 = c[1]; Value T5_74438 = c[2]; 
Value P15_74439 = ({ const Value t162797[] = {K_74436, get(T5_74438, NM(7), SITE(109603)), get(T5_74438, NM(8), SITE(109604)), get(T5_74438, NM(265), SITE(109605)), get(T5_74438, NM(269), SITE(109606))}; call(G.pen5_2513, undefined, t162797, uint32_t(5)); }); Value f3_74440 = get(T5_74438, NM(182), SITE(109607)); Value t_74441 = get(K_74436, NM(154), SITE(109608)); double hop2_74442 = (std::fabs(std::sin((num(t_74441) * 2.4))) * 0.3); Value red_74443 = ({ const Value t162798[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_74440, undefined, t162798, uint32_t(1)); }); Value gold2_74444 = ({ const Value t162799[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_74440, undefined, t162799, uint32_t(1)); });
for (Walk t162800(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t162800.next();) { Value a2_74446 = t162800.now();
(void)({ const Value t162801 = P15_74439; ({ const Value t162802[] = {listed({listed({listed({a2_74446, Value(0.85)}), listed({add(a2_74446, Value((0.12 * std::sin(({ double t162803 = (num(t_74441) * 7.0); (t162803 + (num(a2_74446) * 5.0)); }))))), Value(0.0)})})}), gold2_74444, Value(Jmax(2.0, (0.16 * num(get(T5_74438, NM(265), SITE(109609))))))}; invoke(t162801, NM(276), SITE(109610), t162802, uint32_t(3)); }); });
}
(void)({ const Value t162804 = P15_74439; ({ const Value t162805[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_74442 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_74442)), Value(0.9), Value((1.5 + hop2_74442))}), listed({Value(0.9), Value((0.8 + hop2_74442))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_74443}; invoke(t162804, NM(513), SITE(109611), t162805, uint32_t(2)); }); });
(void)({ const Value t162806 = P15_74439; ({ const Value t162807[] = {({ const Value t162808 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162809[] = {Value(function(w12060, "", 1, {Value(hop2_74442)}, 2))}; invoke(t162808, NM(16), SITE(109612), t162809, uint32_t(1)); }); }), gold2_74444, Value(1.4)}; invoke(t162806, NM(276), SITE(109613), t162807, uint32_t(3)); }); });
Value h4_74445 = ({ const Value t162810[] = {K_74436, ({ const Value t162811 = P15_74439; ({ const Value t162812[] = {Value(1.15)}; invoke(t162811, NM(114), SITE(109614), t162812, uint32_t(1)); }); }), ({ const Value t162813 = P15_74439; ({ const Value t162814[] = {Value((1.3 + hop2_74442))}; invoke(t162813, NM(271), SITE(109615), t162814, uint32_t(1)); }); }), get(T5_74438, NM(265), SITE(109616)), get(T5_74438, NM(269), SITE(109617))}; call(G.pen5_2513, undefined, t162810, uint32_t(5)); });
(void)({ const Value t162815 = h4_74445; ({ const Value t162816[] = {Value(0.0), Value(0.15), Value(0.52), red_74443, Value(true)}; invoke(t162815, NM(262), SITE(109618), t162816, uint32_t(5)); }); });
(void)({ const Value t162817 = h4_74445; ({ const Value t162818[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t162819[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_74440, undefined, t162819, uint32_t(1)); }), Value(true)}; invoke(t162817, NM(262), SITE(109619), t162818, uint32_t(5)); }); });
(void)({ const Value t162820 = h4_74445; ({ const Value t162821[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t162822[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_74440, undefined, t162822, uint32_t(1)); })}; invoke(t162820, NM(262), SITE(109620), t162821, uint32_t(4)); }); });
(void)({ const Value t162823 = h4_74445; ({ const Value t162824[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_74441) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold2_74444}; invoke(t162823, NM(275), SITE(109621), t162824, uint32_t(2)); }); });
(void)({ const Value t162825 = h4_74445; ({ const Value t162826[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold2_74444, Value(1.6)}; invoke(t162825, NM(276), SITE(109622), t162826, uint32_t(3)); }); });
(void)({ const Value t162827 = K_74436; ({ const Value t162828[] = {add(get(q2_74437, NM(78), SITE(109623)), Value(3.4)), get(q2_74437, NM(139), SITE(109624)), ({ Obj* t162829 = object(3); copyInto(t162829, ({ const Value t162830 = K_74436; ({ const Value t162831[] = {get(q2_74437, NM(141), SITE(109625))}; invoke(t162830, NM(379), SITE(109626), t162831, uint32_t(1)); }); })); t162829->put(NM(144), TX(951)); t162829->put(NM(145), Value(1.0)); Value{t162829}; })}; invoke(t162827, NM(157), SITE(109627), t162828, uint32_t(3)); }); });
(void)({ const Value t162832 = P15_74439; ({ const Value t162833[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_74443}; invoke(t162832, NM(113), SITE(109628), t162833, uint32_t(5)); }); });
{ double e_74448 = 0.0;
for (; (e_74448 < 6.0); (e_74448 = (e_74448 + 1.0))) {
(void)({ const Value t162835 = K_74436; ({ const Value t162836[] = {Value(({ double t162837 = (num(get(q2_74437, NM(78), SITE(109629))) - 3.0); (t162837 - (e_74448 * 0.7)); })), add(get(q2_74437, NM(139), SITE(109630)), Value(0.3)), ({ Obj* t162838 = object(4); copyInto(t162838, ({ const Value t162839 = K_74436; ({ const Value t162840[] = {({ Value t162841 = get(q2_74437, NM(141), SITE(109631)); add(t162841, Value(e_74448)); })}; invoke(t162839, NM(379), SITE(109632), t162840, uint32_t(1)); }); })); t162838->put(NM(164), Value(((Jmod(e_74448, 3.0) == 2.0) ? 0.64 : 1.0))); t162838->put(NM(145), Value(1.0)); t162838->put(NM(144), (truthy(double(i32(e_74448) & i32(1.0))) ? TX(1291) : TX(70))); Value{t162838}; })}; invoke(t162835, NM(157), SITE(109633), t162836, uint32_t(3)); }); });
} }
return undefined;
}
// hillvilla 80149
Value w12125(const Call& c) { Globals& G = *now_; (void)c;     Value K_74856 = c[0]; Value i_74857 = c[1]; Value T5_74858 = c[2]; 
const Value t164030 = T5_74858; needObject(t164030); Value r_74859 = get(t164030, NM(158), SITE(110297)); double k_74860 = double(i32((num(({ const Value t164031[] = {Value(1.0)}; call(r_74859, undefined, t164031, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_74861 = ({ const Value t164032[] = {K_74856, T5_74858, Value((less(({ const Value t164033[] = {Value(2.0)}; call(r_74859, undefined, t164033, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2589, undefined, t164032, uint32_t(4)); }); const Value t164034 = K_74856; needObject(t164034); Value c2_74862 = get(t164034, NM(160), SITE(110298)); Value wall5_74863 = ({ const Value t164035 = T5_74858; ({ const Value t164036[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_74860)}; invoke(t164035, NM(270), SITE(110299), t164036, uint32_t(1)); }); }); Value beam2_74864 = ({ const Value t164037 = T5_74858; ({ const Value t164038[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t164037, NM(270), SITE(110300), t164038, uint32_t(1)); }); }); Value roof5_74865 = ({ const Value t164039 = T5_74858; ({ const Value t164040[] = {({ Value t164042 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t164042, double(i32((num(({ const Value t164041[] = {Value(3.0)}; call(r_74859, undefined, t164041, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t164039, NM(270), SITE(110301), t164040, uint32_t(1)); }); }); Value stone3_74866 = ({ const Value t164043 = T5_74858; ({ const Value t164044[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t164043, NM(270), SITE(110302), t164044, uint32_t(1)); }); });
(void)({ const Value t164045 = P15_74861; ({ const Value t164046[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_74866}; invoke(t164045, NM(113), SITE(110303), t164046, uint32_t(5)); }); });

(void)({ const Value t164047 = P15_74861; ({ const Value t164048[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_74860 == 2.0) ? stone3_74866 : wall5_74863)}; invoke(t164047, NM(113), SITE(110304), t164048, uint32_t(5)); }); });
(void)({ const Value t164049 = P15_74861; ({ const Value t164050[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof5_74865}; invoke(t164049, NM(275), SITE(110305), t164050, uint32_t(2)); }); });
{ double e_74872 = 0.0;
for (; (e_74872 < 7.0); (e_74872 = (e_74872 + 1.0))) {
if (!(e_74872 == 3.0)) {
(void)({ const Value t164052 = P15_74861; ({ const Value t164053[] = {Value(((-10.0) + (e_74872 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t164054[] = {K_74856, ({ const Value t164055[] = {Value((10.0 + e_74872))}; call(r_74859, undefined, t164055, uint32_t(1)); })}; call(G.pane3_2512, undefined, t164054, uint32_t(2)); })}; invoke(t164052, NM(113), SITE(110306), t164053, uint32_t(5)); }); });
}
} }
(void)({ const Value t164056 = P15_74861; ({ const Value t164057[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_74864}; invoke(t164056, NM(113), SITE(110307), t164057, uint32_t(5)); }); });
for (Walk t164058(listed({Value((-7.0)), Value(8.0)})); t164058.next();) { Value a2_74873 = t164058.now();
{
(void)({ const Value t164059 = P15_74861; ({ const Value t164060[] = {a2_74873, Value(7.6), Value(1.2), Value(3.0), stone3_74866}; invoke(t164059, NM(113), SITE(110308), t164060, uint32_t(5)); }); });
{ double e_74874 = 0.0;
for (; (e_74874 < 4.0); (e_74874 = (e_74874 + 1.0))) {
{
Value u_74875 = ({ Value t164062 = get(K_74856, NM(154), SITE(110309)); f61(t164062, 0.09, e_74874, Value(4.0), undefined); });
if (({ bool t164064 = less(a2_74873, Value(0.0), 1); (t164064 == less(({ const Value t164063[] = {Value(5.0)}; call(r_74859, undefined, t164063, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t164073 = ({ const Value t164065 = P15_74861; ({ const Value t164066[] = {({ Value t164067 = add(a2_74873, Value(0.6)); add(t164067, Value(((4.0 * num(u_74875)) * num(u_74875)))); })}; invoke(t164065, NM(114), SITE(110310), t164066, uint32_t(1)); }); }); Value t164074 = ({ const Value t164068 = P15_74861; ({ const Value t164069[] = {Value((10.9 + (5.0 * num(u_74875))))}; invoke(t164068, NM(271), SITE(110311), t164069, uint32_t(1)); }); }); double t164075 = ({ double t164070 = (0.35 + (1.4 * num(u_74875))); (t164070 * num(get(T5_74858, NM(265), SITE(110312)))); }); Value t164076 = ({ const Value t164071 = K_74856; ({ const Value t164072[] = {get(get(K_74856, NM(192), SITE(110313)), NM(303), SITE(110314)), G.WHITE14_2585, Value(0.3)}; invoke(t164071, NM(264), SITE(110315), t164072, uint32_t(3)); }); }); double t164077 = (0.34 * (1.0 - num(u_74875))); f69(c2_74862, t164073, t164074, t164075, t164076, Value(t164077), Value(e_74874)); });
}
}
} }
}
}
(void)f12126(((-6.4) + (1.5 * num(({ const Value t164078[] = {Value(6.0)}; call(r_74859, undefined, t164078, uint32_t(1)); })))), 3.0, ((k_74860 == 1.0) ? 0.7 : 3.4), 3.4, P15_74861, wall5_74863, k_74860, beam2_74864, T5_74858, roof5_74865, K_74856, r_74859);
if (!(k_74860 == 1.0)) {
(void)f12126((6.0 - (2.0 * num(({ const Value t164079[] = {Value(7.0)}; call(r_74859, undefined, t164079, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_74861, wall5_74863, k_74860, beam2_74864, T5_74858, roof5_74865, K_74856, r_74859);
} else {
{
(void)({ const Value t164080 = P15_74861; ({ const Value t164081[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_74864}; invoke(t164080, NM(113), SITE(110316), t164081, uint32_t(5)); }); });
(void)({ const Value t164082 = P15_74861; ({ const Value t164083[] = {({ const Value t164084 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t164085[] = {Value(function(w12127, "", 1, {}, 2))}; invoke(t164084, NM(16), SITE(110317), t164085, uint32_t(1)); }); }), beam2_74864, Value(Jmax(1.0, (0.2 * num(get(T5_74858, NM(265), SITE(110318))))))}; invoke(t164082, NM(276), SITE(110319), t164083, uint32_t(3)); }); });
}
}
{ double e_74877 = 0.0;
for (; (e_74877 < 8.0); (e_74877 = (e_74877 + 1.0))) {
(void)({ const Value t164087 = P15_74861; ({ const Value t164088[] = {({ const Value t164089[] = {({ Value t164090 = get(i_74857, NM(137), SITE(110320)); add(t164090, Value(e_74877)); }), Value(((-15.5) + (e_74877 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2527, undefined, t164089, uint32_t(7)); }), ({ const Value t164091 = T5_74858; ({ const Value t164092[] = {({ Value t164093 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t164093, Jmod(e_74877, 4.0)); })}; invoke(t164091, NM(270), SITE(110321), t164092, uint32_t(1)); }); }), Value(false)}; invoke(t164087, NM(275), SITE(110322), t164088, uint32_t(3)); }); });
} }
if (less(get(get(K_74856, NM(192), SITE(110323)), NM(224), SITE(110324)), Value(0.01), 1)) {
(void)({ const Value t164094[] = {K_74856, P15_74861, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM15_2586, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t164094, uint32_t(6)); });
}
return undefined;
}
// date 80955
Value w12197(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t165687[] = {Value(6.0), ({ const Value t165688[] = {Value(function(w12198, "", 1, {}, 2))}; call(G.mid3_2542, undefined, t165688, uint32_t(1)); })}; call(G.set7_2521, undefined, t165687, uint32_t(2)); });
}
// side7 81573
Value f12227(double d_75638, Value a2_75632) { 
return ({ const Value t166162 = global(NM(175), SITE(111577)); ({ const Value t166163[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12228, "", 2, {a2_75632, Value(d_75638)}, 2))}; invoke(t166162, NM(131), SITE(111578), t166163, uint32_t(2)); }); });
}
// steamworks 81638
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value K_75684 = c[0]; Value i_75685 = c[1]; Value T5_75686 = c[2]; 
Value P15_75687 = ({ const Value t166273[] = {K_75684, T5_75686, ({ const Value t166274[] = {T5_75686}; call(G.flip_2630, undefined, t166274, uint32_t(1)); })}; call(G.P02_2627, undefined, t166273, uint32_t(3)); }); const Value t166275 = K_75684; needObject(t166275); Value c2_75688 = get(t166275, NM(160), SITE(111642)); Value L3_75689 = get(t166275, NM(192), SITE(111643)); Value time_75690 = get(t166275, NM(154), SITE(111644)); Value tin_75691 = ({ const Value t166276 = T5_75686; ({ const Value t166277[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t166276, NM(270), SITE(111645), t166277, uint32_t(1)); }); }); Value pipe6_75692 = ({ const Value t166278 = T5_75686; ({ const Value t166279[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t166278, NM(270), SITE(111646), t166279, uint32_t(1)); }); });
(void)({ const Value t166280 = P15_75687; ({ const Value t166281[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_75691}; invoke(t166280, NM(113), SITE(111647), t166281, uint32_t(5)); }); });
(void)({ const Value t166282 = P15_75687; ({ const Value t166283[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t166284 = T5_75686; ({ const Value t166285[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t166284, NM(270), SITE(111648), t166285, uint32_t(1)); }); })}; invoke(t166282, NM(113), SITE(111649), t166283, uint32_t(5)); }); });
{ double e_75693 = 0.0;
for (; (e_75693 < 5.0); (e_75693 = (e_75693 + 1.0))) {
(void)({ const Value t166287 = P15_75687; ({ const Value t166288[] = {Value(((-22.0) + (e_75693 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t166289[] = {K_75684, Value((0.1 + (e_75693 * 0.17)))}; call(G.pane3_2512, undefined, t166289, uint32_t(2)); })}; invoke(t166287, NM(113), SITE(111650), t166288, uint32_t(5)); }); });
} }
{ double e_75694 = 0.0;
for (; (e_75694 < 5.0); (e_75694 = (e_75694 + 1.0))) {
{
double a2_75695 = (7.0 + (e_75694 * 6.4));
(void)({ const Value t166291 = P15_75687; ({ const Value t166292[] = {listed({listed({Value(a2_75695), Value(0.0)}), listed({Value((a2_75695 + 0.7)), Value(9.0)}), listed({Value((a2_75695 + 5.0)), Value(9.0)}), listed({Value((a2_75695 + 5.7)), Value(0.0)})}), ({ const Value t166293 = T5_75686; ({ const Value t166294[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t166293, NM(270), SITE(111651), t166294, uint32_t(1)); }); })}; invoke(t166291, NM(275), SITE(111652), t166292, uint32_t(2)); }); });
{ double q2_75696 = 0.0;
for (; (q2_75696 < 6.0); (q2_75696 = (q2_75696 + 1.0))) {
{
Value u_75697 = ({ double t166296 = q2_75696; f61(time_75690, 0.1, t166296, Value(6.0), Value((e_75694 * 0.17))); });
(void)({ Value t166306 = ({ const Value t166297 = P15_75687; ({ const Value t166298[] = {Value(((a2_75695 + 2.8) + ((12.0 * num(u_75697)) * num(u_75697))))}; invoke(t166297, NM(114), SITE(111653), t166298, uint32_t(1)); }); }); Value t166307 = ({ const Value t166299 = P15_75687; ({ const Value t166300[] = {Value((9.6 + (18.0 * num(u_75697))))}; invoke(t166299, NM(271), SITE(111654), t166300, uint32_t(1)); }); }); double t166308 = ({ double t166301 = (1.6 + (6.0 * num(u_75697))); (t166301 * num(get(T5_75686, NM(265), SITE(111655)))); }); Value t166309 = ({ const Value t166302 = K_75684; ({ const Value t166303[] = {get(L3_75689, NM(303), SITE(111656)), G.WHITE15_2622, Value((0.3 + (0.4 * num(get(L3_75689, NM(293), SITE(111657))))))}; invoke(t166302, NM(264), SITE(111658), t166303, uint32_t(3)); }); }); double t166310 = ({ double t166305 = (0.5 * (1.0 - num(u_75697))); (t166305 * num(({ const Value t166304[] = {u_75697, Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t166304, uint32_t(3)); }))); }); f69(c2_75688, t166306, t166307, t166308, t166309, Value(t166310), Value(q2_75696)); });
}
} }
}
} }
(void)({ const Value t166311 = P15_75687; ({ const Value t166312[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_75692, Value(Jmax(1.4, (0.8 * num(get(T5_75686, NM(265), SITE(111659))))))}; invoke(t166311, NM(276), SITE(111660), t166312, uint32_t(3)); }); });
(void)({ const Value t166313 = P15_75687; ({ const Value t166314[] = {({ const Value t166315 = global(NM(175), SITE(111661)); ({ const Value t166316[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12236, "", 2, {}, 2))}; invoke(t166315, NM(131), SITE(111662), t166316, uint32_t(2)); }); }), ({ const Value t166317 = T5_75686; ({ const Value t166318[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t166317, NM(270), SITE(111663), t166318, uint32_t(1)); }); }), Value(1.0)}; invoke(t166313, NM(276), SITE(111664), t166314, uint32_t(3)); }); });
if (less(get(L3_75689, NM(224), SITE(111665)), Value(0.01), 1)) {
(void)({ const Value t166319[] = {K_75684, P15_75687, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t166319, uint32_t(6)); });
}
return undefined;
}
// longhorns 82290
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value K_76157 = c[0]; Value q2_76158 = c[1]; Value T5_76159 = c[2]; 
double dir_76160 = (less(({ const Value t167783 = T5_76159; ({ const Value t167784[] = {Value(1.0)}; invoke(t167783, NM(158), SITE(112560), t167784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t167786 = listOf(({ const Value t167785[] = {K_76157, T5_76159, Value(0.7), Value(36.0)}; call(G.pace2_2655, undefined, t167785, uint32_t(4)); })); Value u_76161 = element(t167786, 0.0); Value a2_76162 = element(t167786, 1.0); double n3_76163 = (4.0 + double(i32((num(({ const Value t167787 = T5_76159; ({ const Value t167788[] = {Value(2.0)}; invoke(t167787, NM(158), SITE(112561), t167788, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t167789[] = {K_76157, a2_76162, Value(function(w12304, "", 0, {Value(n3_76163), K_76157, q2_76158, Value(dir_76160), u_76161, T5_76159}, 2))}; call(G.faded_2656, undefined, t167789, uint32_t(3)); });
return undefined;
}
// sabal 85248
Value w12532(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169310[] = {Value(6.0), ({ const Value t169311[] = {G.sabal_2767}; call(G.mid3_2542, undefined, t169311, uint32_t(1)); })}; call(G.set7_2521, undefined, t169310, uint32_t(2)); });
}
// share5 85294
Value w12545(const Call& c) { (void)c;     Value K_76953 = c[0]; Value X_76954 = c[1]; Value k_76955 = c[2]; 
return ({ const Value t169343 = get(K_76953, NM(150), SITE(113384)); ({ const Value t169344[] = {X_76954, Value(function(w12546, "", 1, {k_76955}, 2))}; invoke(t169343, NM(329), SITE(113385), t169344, uint32_t(2)); }); });
}
// w 85741
Value f12560(double y_77061, double H6_77056) { Globals& G = *now_; 
return ({ const Value t169694[] = {Value(3.4), Value(2.1), Value((y_77061 / H6_77056))}; call(G.mix3_257, undefined, t169694, uint32_t(3)); });
}
// gullflock 86631
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K_77673 = c[0]; Value q2_77674 = c[1]; Value T5_77675 = c[2]; 
double n3_77676 = (9.0 + double(i32((num(({ const Value t171704 = T5_77675; ({ const Value t171705[] = {Value(1.0)}; invoke(t171704, NM(158), SITE(114774), t171705, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_77677 = ((((std::fabs(({ Value t171706 = get(K_77673, NM(78), SITE(114775)); (num(t171706) - num(get(q2_77674, NM(78), SITE(114776)))); })) < 26.0) && less(get(K_77673, NM(188), SITE(114777)), Value(14.0), 1)) && less(get(q2_77674, NM(139), SITE(114778)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_77677; undefined; });
{ double j_77678 = 0.0;
for (; (j_77678 < n3_77676); (j_77678 = (j_77678 + 1.0))) {
{
Value X_77679 = ({ Value t171713 = ({ Value t171710 = get(q2_77674, NM(78), SITE(114779)); add(t171710, Value(((num(({ const Value t171708 = T5_77675; ({ const Value t171709[] = {Value((3.0 + j_77678))}; invoke(t171708, NM(158), SITE(114780), t171709, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t171713, Value(((std::sin(({ double t171712 = (num(get(K_77673, NM(154), SITE(114782))) * 0.5); (t171712 + (j_77678 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t171711 = (num(get(K_77673, NM(154), SITE(114781))) * 3.0); (t171711 + j_77678); }))) : 0.0))); }); double z_77680 = ({ Value t171716 = get(q2_77674, NM(139), SITE(114783)); (num(t171716) - (4.0 * num(({ const Value t171714 = T5_77675; ({ const Value t171715[] = {Value((30.0 + j_77678))}; invoke(t171714, NM(158), SITE(114784), t171715, uint32_t(1)); }); })))); }); const Value t171718 = listOf(({ const Value t171717[] = {K_77673, X_77679, Value(z_77680)}; call(G.foot4_2560, undefined, t171717, uint32_t(3)); })); Value x_77681 = element(t171718, 0.0); Value y_77682 = element(t171718, 1.0); Value m3_77683 = element(t171718, 2.0); Value P15_77684 = ({ const Value t171719[] = {K_77673, x_77681, y_77682, m3_77683, get(T5_77675, NM(269), SITE(114785)), Value((less(({ const Value t171720 = T5_77675; ({ const Value t171721[] = {Value((50.0 + j_77678))}; invoke(t171720, NM(158), SITE(114786), t171721, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2513, undefined, t171719, uint32_t(6)); });
(void)({ const Value t171722 = P15_77684; ({ const Value t171723[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t171724 = T5_77675; ({ const Value t171725[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t171724, NM(182), SITE(114787), t171725, uint32_t(1)); }); }), Value(less(m3_77683, Value(7.0), 1))}; invoke(t171722, NM(513), SITE(114788), t171723, uint32_t(3)); }); });
(void)({ const Value t171726 = P15_77684; ({ const Value t171727[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t171728 = T5_77675; ({ const Value t171729[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t171728, NM(182), SITE(114789), t171729, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_77683))))}; invoke(t171726, NM(276), SITE(114790), t171727, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 86696
Value w12637(const Call& c) { (void)c;   const Value K_77731 = c.fn->held_()[0]; const Value q2_77732 = c.fn->held_()[1];  Value __77735 = c[0]; Value e_77736 = c[1]; 
const Value t171846 = listOf(({ Value t171845 = get(K_77731, NM(154), SITE(114880)); f62(t171845, Value(2.0), e_77736, get(q2_77732, NM(141), SITE(114881))); })); Value u_77737 = element(t171846, 0.0); Value r_77738 = element(t171846, 1.0); Value a2_77739 = ({ const Value t171847[] = {Value(1.0)}; call(r_77738, undefined, t171847, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_77739) * 0.24))), Value((2.2 - (0.5 * num(u_77737))))}), listed({Value((0.24 + (num(a2_77739) * 0.4))), Value((1.8 - (0.9 * num(u_77737))))})});
}
// heron 86834
Value w12654(const Call& c) { (void)c;     Value K_77847 = c[0]; Value q2_77848 = c[1]; Value T5_77849 = c[2]; 
(void)({ const Value t172163 = K_77847; ({ const Value t172164[] = {TX(8483), get(q2_77848, NM(78), SITE(115107)), get(q2_77848, NM(139), SITE(115108)), made(SHAPE(1688), {Value((less(({ const Value t172165 = T5_77849; ({ const Value t172166[] = {Value(1.0)}; invoke(t172165, NM(158), SITE(115109), t172166, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t172167 = T5_77849; ({ const Value t172168[] = {Value(2.0)}; invoke(t172167, NM(158), SITE(115110), t172168, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8484) : TX(8485))})}; invoke(t172163, NM(1087), SITE(115111), t172164, uint32_t(4)); }); });
return undefined;
}
// shade 87335
Value w12697(const Call& c) { (void)c;      
return undefined;
}
// night6 89972
Value w12919(const Call& c) { (void)c;     Value e_79467 = c[0]; 
return Value(less(get(e_79467, NM(224), SITE(117846)), Value(0.7), 1));
}
// function 90004
Value w12928(const Call& c) { (void)c;     Value e_79512 = c[0]; 
return Value((less(get(e_79512, NM(359), SITE(117855)), Value(90.0), 1) && less(get(e_79512, NM(359), SITE(117856)), Value(300.0), 0)));
}
// species 90225
Value w12941(const Call& c) { (void)c;     Value r_79524 = c[0]; 
return (less(r_79524, Value(0.4), 0) ? listed({TX(2125), Value(9.0), Value(15.0)}) : (less(r_79524, Value(0.62), 0) ? listed({TX(8581), Value(13.0), Value(22.0)}) : (less(r_79524, Value(0.9), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : listed({TX(8577), Value(1.0), Value(2.0)}))));
}
// species 90717
Value w12972(const Call& c) { (void)c;     Value r_79555 = c[0]; 
return (less(r_79555, Value(0.6), 0) ? listed({TX(2134), Value(6.0), Value(11.0)}) : (less(r_79555, Value(0.8), 0) ? listed({TX(2124), Value(10.0), Value(15.0)}) : listed({TX(2125), Value(7.0), Value(11.0)})));
}
// place3 90900
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value g_79584 = c[0]; Value t_79585 = c[1]; 
double q2_79586 = (num(t_79585) - num(get(g_79584, NM(153), SITE(117946))));
return listed({({ Value t177123 = get(g_79584, NM(114), SITE(117947)); add(t177123, Value((num(get(g_79584, NM(7), SITE(117948))) * q2_79586))); }), Value(Jmax(0.0, ({ double t177124 = (num(get(g_79584, NM(8), SITE(117949))) * q2_79586); (t177124 - (((G.G8_2915 / 2.0) * q2_79586) * q2_79586)); })))});
}
// r 91667
Value f13066(double q2_79959, Value sd_79952, Box* i_79954) { Globals& G = *now_; 
return ({ const Value t177755[] = {sd_79952, Value((9.0 + q2_79959)), i_79954->v}; call(G.hash_260, undefined, t177755, uint32_t(3)); });
}
// ramp 92408
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80425 = c[0]; 
(void)({ const Value t178843 = E2_80425; ({ const Value t178844[] = {TX(292), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t178843, NM(477), SITE(118868), t178844, uint32_t(5)); }); });
if ((less(get(E2_80425, NM(1067), SITE(118869)), Value(0.3), 0) || !truthy(get(E2_80425, NM(293), SITE(118870))))) {
return undefined;
}
double T5_80426 = 9.0; double u_80427 = Jmod(num(({ double t178847 = (num(get(E2_80425, NM(153), SITE(118871))) / T5_80426); add(Value(t178847), ({ const Value t178845 = E2_80425; ({ const Value t178846[] = {Value(5.0)}; invoke(t178845, NM(158), SITE(118872), t178846, uint32_t(1)); }); })); })), 1.0); double s2_80428 = ((u_80427 < 0.5) ? 1.0 : (-1.0)); double q2_80429 = Jmod((u_80427 * 2.0), 1.0);
Value x_80430 = undefined; Value y_80431 = undefined; double up6_80432 = 0.0; double rot_80433 = 0.0;
if ((q2_80429 < 0.45)) {
{
Value a2_80437 = ({ const Value t178848[] = {Value((-1.0)), Value(1.0), Value((q2_80429 / 0.45))}; call(G.mix3_257, undefined, t178848, uint32_t(3)); });
(void)(x_80430 = Value((num(a2_80437) * 3.4)));
(void)(y_80431 = Value((0.14 + (2.7 * Jpow(std::fabs(num(a2_80437)), 3.4)))));
(void)(rot_80433 = ((num(a2_80437) * std::fabs(num(a2_80437))) * 1.1));
}
} else {
{
double f3_80438 = ((q2_80429 - 0.45) / 0.55);
(void)(x_80430 = Value(3.55));
(void)(y_80431 = Value(2.95));
(void)(up6_80432 = (((((G.G9_2981 / 2.0) * 2.7) * 2.7) * f3_80438) * (1.0 - f3_80438)));
(void)(rot_80433 = (1.2 - (2.4 * f3_80438)));
}
}
const Value t178849 = get(E2_80425, NM(1130), SITE(118873)); needObject(t178849); Value c2_80434 = get(t178849, NM(160), SITE(118874)); Value X_80435 = ({ const Value t178850 = get(E2_80425, NM(794), SITE(118875)); ({ const Value t178851[] = {Value((s2_80428 * num(x_80430)))}; invoke(t178850, NM(114), SITE(118876), t178851, uint32_t(1)); }); }); Value Y_80436 = ({ const Value t178852 = get(E2_80425, NM(794), SITE(118877)); ({ const Value t178853[] = {({ Value t178854 = y_80431; add(t178854, Value(up6_80432)); })}; invoke(t178852, NM(271), SITE(118878), t178853, uint32_t(1)); }); });
(void)({ const Value t178855 = c2_80434; invoke(t178855, NM(35), SITE(118879), nullptr, uint32_t(0)); });
(void)({ const Value t178856 = c2_80434; ({ const Value t178857[] = {X_80435, Y_80436}; invoke(t178856, NM(201), SITE(118880), t178857, uint32_t(2)); }); });
(void)({ const Value t178858 = c2_80434; ({ const Value t178859[] = {Value((((-rot_80433) * s2_80428) * 0.8))}; invoke(t178858, NM(650), SITE(118881), t178859, uint32_t(1)); }); });
(void)({ const Value t178862 = ({ const Value t178860 = E2_80425; ({ const Value t178861[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t178860, NM(194), SITE(118882), t178861, uint32_t(1)); }); }); set(c2_80434, NM(27), t178862, SITE(118883)); t178862; });
(void)({ const Value t178863 = c2_80434; ({ const Value t178864[] = {Value(((-0.4) * num(get(E2_80425, NM(265), SITE(118884))))), Value(((-0.12) * num(get(E2_80425, NM(265), SITE(118885))))), Value((0.8 * num(get(E2_80425, NM(265), SITE(118886))))), Value(Jmax(1.4, (0.05 * num(get(E2_80425, NM(265), SITE(118887))))))}; invoke(t178863, NM(46), SITE(118888), t178864, uint32_t(4)); }); });
(void)({ const Value t178865 = E2_80425; ({ const Value t178866[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_80425, NM(265), SITE(118889))))), made(SHAPE(1921), {TX(1336), Value(s2_80428), Value(4.0), TX(2265), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t178865, NM(1633), SITE(118890), t178866, uint32_t(4)); }); });
(void)({ const Value t178867 = c2_80434; invoke(t178867, NM(40), SITE(118891), nullptr, uint32_t(0)); });
(void)({ const Value t178868 = E2_80425; ({ const Value t178869[] = {Value(2.0), Value((-4.05)), made(SHAPE(1922), {TX(69), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t178868, NM(696), SITE(118892), t178869, uint32_t(3)); }); });
return undefined;
}
// boatup 92444
Value w13159(const Call& c) { (void)c;     Value E2_80442 = c[0]; 
(void)({ const Value t178880 = E2_80442; ({ const Value t178881[] = {TX(8681), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_80442, NM(141), SITE(118900)))) & i32(3.0)))}; invoke(t178880, NM(477), SITE(118901), t178881, uint32_t(6)); }); });
if (less(get(E2_80442, NM(1067), SITE(118902)), Value(0.3), 1)) {
(void)({ const Value t178882 = E2_80442; ({ const Value t178883[] = {Value(1.0), Value((-1.6)), made(SHAPE(1903), {TX(212), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t178882, NM(696), SITE(118903), t178883, uint32_t(5)); }); });
}
return undefined;
}
// function 94304
Value w13247(const Call& c) { (void)c;      
return Value(0.0);
}
// space 94323
Value w13250(const Call& c) { Globals& G = *now_; (void)c;     Value y_80670 = c[0]; 
return ({ const Value t179285[] = {G.LOW7_3067, G.TOP3_3066, ({ const Value t179286[] = {y_80670, Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t179286, uint32_t(3)); })}; call(G.mixc2_1897, undefined, t179285, uint32_t(3)); });
}
// function 96205
Value w13356(const Call& c) { (void)c;   const Value T5_81277 = c.fn->held_()[0];  Value q2_81281 = c[0]; 
return ({ const Value t181076 = T5_81277; ({ const Value t181077[] = {q2_81281}; invoke(t181076, NM(794), SITE(120194), t181077, uint32_t(1)); }); });
}
// function 96384
Value w13369(const Call& c) { (void)c;   const Value s2_81336 = c.fn->held_()[0];  Value h4_81340 = c[0]; 
return Value((({ double t181172 = (num(s2_81336) - 170.0); less(Value(t181172), get(h4_81340, NM(126), SITE(120256)), 1); }) && ({ Value t181173 = add(s2_81336, Value(170.0)); less(t181173, get(h4_81340, NM(127), SITE(120257)), 0); })));
}
// polar 97406
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value X_81785 = c[0]; Value z_81786 = c[1]; Value base10_81787 = c[2]; Value k_81788 = c[3]; Value sd_81789 = c[4]; 
Value n3_81790 = ({ const Value t182287[] = {sd_81789, k_81788, X_81785, Value(((num(z_81786) * 0.42) + 230.0)), Value(((num(z_81786) * 0.15) + 70.0)), Value(((num(z_81786) * 0.05) + 22.0))}; call(G.N33_3205, undefined, t182287, uint32_t(6)); }); double r_81791 = (1.0 - std::fabs(num(({ const Value t182288[] = {sd_81789, add(k_81788, Value(120.0)), Value((num(X_81785) / ((num(z_81786) * 0.4) + 300.0)))}; call(G.noise_261, undefined, t182288, uint32_t(3)); })))); Value far7_81792 = ({ const Value t182289[] = {z_81786, Value(700.0), Value(3000.0)}; call(G.ease_259, undefined, t182289, uint32_t(3)); });
return Value(({ double t182306 = ({ double t182300 = ({ double t182294 = ({ double t182293 = (num(base10_81787) - 0.5); (t182293 - ({ double t182292 = (11.0 * num(({ const Value t182290[] = {z_81786, Value(62.0), Value(230.0)}; call(G.ease_259, undefined, t182290, uint32_t(3)); }))); (t182292 * (1.0 - num(({ const Value t182291[] = {z_81786, Value(500.0), Value(1400.0)}; call(G.ease_259, undefined, t182291, uint32_t(3)); })))); })); }); (t182294 + (Jmin(5.0, (num(z_81786) * 0.013)) * num(n3_81790))); }); (t182300 + ({ double t182299 = ((({ double t182296 = (1.0 - num(far7_81792)); (t182296 * num(({ const Value t182295[] = {z_81786, Value(200.0), Value(480.0)}; call(G.ease_259, undefined, t182295, uint32_t(3)); }))); }) * num(z_81786)) * 0.06); (t182299 * num(({ const Value t182297[] = {({ const Value t182298[] = {sd_81789, add(k_81788, Value(260.0)), Value((num(X_81785) / ((num(z_81786) * 0.5) + 500.0)))}; call(G.noise_261, undefined, t182298, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_259, undefined, t182297, uint32_t(3)); }))); })); }); (t182306 + (num(far7_81792) * ({ double t182305 = (num(z_81786) * 0.02); (t182305 + ({ double t182304 = ((num(({ const Value t182301[] = {z_81786}; call(G.upTo_3209, undefined, t182301, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_81791) * r_81791))); (t182304 * num(({ const Value t182302[] = {({ const Value t182303[] = {add(n3_81790, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_259, undefined, t182303, uint32_t(3)); })}; call(G.S12_3206, undefined, t182302, uint32_t(1)); }))); })); }))); }));
}
// laid 97414
Value w13450(const Call& c) { (void)c;     Value f3_81799 = c[0]; 
return Value(function(w13451, "", 6, {f3_81799}, 2));
}
// bon 97687
Value w13477(const Call& c) { (void)c;     Value d_81859 = c[0]; 
return Value((less(d_81859, Value(222.0), 1) && less(d_81859, Value(230.0), 0)));
}
// chaRow 97982
Value w13523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82152 = c[0]; 
Value l_82153 = listed({listed({Value((-0.54)), Value(0.0)})}); double n3_82154 = (5.0 + Jmod(num(s2_82152), 3.0)); double p_82155 = (3.0 * num(({ const Value t182894[] = {s2_82152, Value(7.0)}; call(G.hash_260, undefined, t182894, uint32_t(2)); })));
{ double i_82156 = 0.0;
for (; (i_82156 <= 44.0); (i_82156 = (i_82156 + 1.0))) {
{
double a2_82157 = (M_PI * (1.0 - (i_82156 / 44.0))); double k_82158 = ({ double t182897 = ((0.92 + (0.08 * std::fabs(std::sin(((n3_82154 * a2_82157) + p_82155))))) + (0.035 * (num(({ const Value t182896[] = {s2_82152, Value(i_82156)}; call(G.hash_260, undefined, t182896, uint32_t(2)); })) - 0.5))); (t182897 + (truthy(double(i32(i_82156) & i32(1.0))) ? 0.012 : (-0.012))); }); double q2_82159 = std::cos(a2_82157);
(void)({ const Value t182898 = l_82153; ({ const Value t182899[] = {listed({Value((((Jsign(q2_82159) * Jpow(std::fabs(q2_82159), 0.85)) * 0.72) * k_82158)), Value((0.02 + ((0.84 * Jpow(std::sin(a2_82157), 0.72)) * k_82158)))})}; invoke(t182898, NM(2), SITE(121225), t182899, uint32_t(1)); }); });
}
} }
(void)({ const Value t182900 = l_82153; ({ const Value t182901[] = {listed({Value(0.54), Value(0.0)})}; invoke(t182900, NM(2), SITE(121226), t182901, uint32_t(1)); }); });
return l_82153;
}
// px3 100851
Value f13638(Value X_82791, Value K_82776, Value z_82781) { 
return ({ const Value t184075 = K_82776; ({ const Value t184076[] = {X_82791, z_82781}; invoke(t184075, NM(323), SITE(121811), t184076, uint32_t(2)); }); });
}
// DAYTIME 101947
Value w13744(const Call& c) { Globals& G = *now_; (void)c;     Value t_83530 = c[0]; 
return Value(Jmin(1.0, ({ double t186111 = ({ double t186109 = (0.05 + (0.75 * num(({ const Value t186107[] = {t_83530, Value(11.0), Value(2.4)}; call(G.bump_3405, undefined, t186107, uint32_t(3)); })))); (t186109 + (0.8 * num(({ const Value t186108[] = {t_83530, Value(15.6), Value(2.4)}; call(G.bump_3405, undefined, t186108, uint32_t(3)); })))); }); (t186111 + (0.3 * num(({ const Value t186110[] = {t_83530, Value(19.0), Value(1.6)}; call(G.bump_3405, undefined, t186110, uint32_t(3)); })))); })));
}
// cats 102073
Value w13752(const Call& c) { Globals& G = *now_; (void)c;     Value K_83588 = c[0]; Value q2_83589 = c[1]; Value T5_83590 = c[2]; 
double n3_83591 = (1.0 + double(i32((num(({ const Value t186334 = T5_83590; ({ const Value t186335[] = {Value(1.0)}; invoke(t186334, NM(158), SITE(122960), t186335, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C6_83592 = listed({TX(8805), TX(89), TX(2194), TX(7600), TX(8806)});
{ Box* e_83594 = box(Value(0.0));
for (bool t186336 = false;; t186336 = true) { if (t186336) { e_83594 = box(e_83594->v); (e_83594->v = Value((num(e_83594->v) + 1.0)));
 } if (!less(e_83594->v, Value(n3_83591), 0)) break;
{
bool w_83595 = less(({ const Value t186337 = T5_83590; ({ const Value t186338[] = {add(Value(3.0), e_83594->v)}; invoke(t186337, NM(158), SITE(122961), t186338, uint32_t(1)); }); }), Value(0.35), 0);
if (w_83595) {
(void)({ const Value t186339[] = {K_83588, get(q2_83589, NM(78), SITE(122962)), get(q2_83589, NM(139), SITE(122963)), ({ double t186340 = (num(get(q2_83589, NM(141), SITE(122964))) * 3.0); add(Value(t186340), e_83594->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w13753, "", 3, {K_83588, q2_83589, C6_83592, Value(reinterpret_cast<uint64_t>(e_83594), 0)}, 2))}; call(G.goes_3353, undefined, t186339, uint32_t(8)); });
} else {
(void)({ const Value t186341 = K_83588; ({ const Value t186342[] = {TX(1599), ({ Value t186343 = get(q2_83589, NM(78), SITE(122965)); add(t186343, Value(((num(e_83594->v) - (n3_83591 / 2.0)) * 0.9))); }), get(q2_83589, NM(139), SITE(122966)), made(SHAPE(1688), {Value((less(({ const Value t186344 = T5_83590; ({ const Value t186345[] = {add(Value(6.0), e_83594->v)}; invoke(t186344, NM(158), SITE(122967), t186345, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C6_83592, ({ const Value t186346[] = {({ Value t186347 = get(q2_83589, NM(141), SITE(122968)); add(t186347, e_83594->v); }), Value(5.0)}; call(G.mod2_3296, undefined, t186346, uint32_t(2)); }))})}; invoke(t186341, NM(1087), SITE(122969), t186342, uint32_t(4)); }); });
}
}
} }
Value P15_83593 = ({ const Value t186348[] = {K_83588, T5_83590}; call(G.at8_3388, undefined, t186348, uint32_t(2)); });
(void)({ const Value t186349 = P15_83593; ({ const Value t186350[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t186352 = ({ const Value t186351[] = {K_83588}; call(G.near6_2510, undefined, t186351, uint32_t(1)); }); ({ const Value t186353[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t186352, undefined, t186353, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P15_83593, NM(265), SITE(122970))))))}; invoke(t186349, NM(276), SITE(122971), t186350, uint32_t(3)); }); });
return undefined;
}
// function 102551
Value w13805(const Call& c) { (void)c;   const Value K_83951 = c.fn->held_()[0]; const Value q2_83952 = c.fn->held_()[1];  Value X_83954 = c[0]; Value d_83955 = c[1]; Value u_83956 = c[2]; 
return ({ const Value t187462 = K_83951; ({ const Value t187463[] = {X_83954, get(q2_83952, NM(139), SITE(123638)), ({ Obj* t187464 = object(6); copyInto(t187464, ({ const Value t187465 = K_83951; ({ const Value t187466[] = {get(q2_83952, NM(141), SITE(123639))}; invoke(t187465, NM(379), SITE(123640), t187466, uint32_t(1)); }); })); t187464->put(NM(362), Value(1.0)); t187464->put(NM(98), TX(7526)); t187464->put(NM(92), ({ Value t187467 = listed({TX(8857), TX(8858), TX(8859)}); element(t187467, double(i32(Jmod(num(get(q2_83952, NM(141), SITE(123641))), 3.0)) | i32(0.0))); })); t187464->put(NM(145), d_83955); t187464->put(NM(142), Value(((num(u_83956) / 1.1) * M_PI))); Value{t187464}; })}; invoke(t187462, NM(157), SITE(123642), t187463, uint32_t(3)); }); });
}
// shovellers 102889
Value w13845(const Call& c) { Globals& G = *now_; (void)c;     Value K_84213 = c[0]; Value q2_84214 = c[1]; Value T5_84215 = c[2]; 
Value P15_84216 = ({ const Value t188189[] = {K_84213, T5_84215}; call(G.at8_3388, undefined, t188189, uint32_t(2)); }); Value w_84217 = ({ const Value t188190 = K_84213; ({ const Value t188191[] = {({ const Value t188192 = K_84213; ({ const Value t188193[] = {({ const Value t188194 = get(K_84213, NM(192), SITE(124039)); ({ const Value t188195[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t188194, NM(297), SITE(124040), t188195, uint32_t(1)); }); }), get(get(K_84213, NM(192), SITE(124041)), NM(79), SITE(124042)), Value(0.1)}; invoke(t188192, NM(264), SITE(124043), t188193, uint32_t(3)); }); })}; invoke(t188190, NM(263), SITE(124044), t188191, uint32_t(1)); }); }); Value f3_84218 = ({ const Value t188196[] = {K_84213}; call(G.near6_2510, undefined, t188196, uint32_t(1)); });
(void)({ const Value t188197 = P15_84216; ({ const Value t188198[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_84217}; invoke(t188197, NM(513), SITE(124045), t188198, uint32_t(2)); }); });
{ double j_84219 = 0.0;
for (; (j_84219 < 2.0); (j_84219 = (j_84219 + 1.0))) {
{
(void)({ const Value t188200 = K_84213; ({ const Value t188201[] = {({ Value t188202 = get(q2_84214, NM(78), SITE(124046)); add(t188202, Value((j_84219 * (-1.8)))); }), get(q2_84214, NM(139), SITE(124047)), ({ Obj* t188203 = object(6); copyInto(t188203, ({ const Value t188204 = K_84213; ({ const Value t188205[] = {({ Value t188206 = get(q2_84214, NM(141), SITE(124048)); add(t188206, Value(j_84219)); })}; invoke(t188204, NM(379), SITE(124049), t188205, uint32_t(1)); }); })); t188203->put(NM(144), TX(951)); t188203->put(NM(154), Value(({ double t188207 = (num(get(K_84213, NM(154), SITE(124050))) * 0.5); (t188207 + (j_84219 * 1.6)); }))); t188203->put(NM(145), Value(1.0)); t188203->put(NM(104), Value(3.0)); t188203->put(NM(105), ({ Value t188208 = listed({TX(8820), TX(8882)}); element(t188208, j_84219); })); Value{t188203}; })}; invoke(t188200, NM(157), SITE(124051), t188201, uint32_t(3)); }); });
(void)({ const Value t188209 = P15_84216; ({ const Value t188210[] = {listed({listed({listed({Value(((j_84219 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_84219 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t188211[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_84218, undefined, t188211, uint32_t(1)); }), Value(1.3)}; invoke(t188209, NM(276), SITE(124052), t188210, uint32_t(3)); }); });
(void)({ const Value t188212 = P15_84216; ({ const Value t188213[] = {Value(((j_84219 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t188214[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_84218, undefined, t188214, uint32_t(1)); })}; invoke(t188212, NM(113), SITE(124053), t188213, uint32_t(5)); }); });
}
} }
return undefined;
}
// resting 103352
Value w13876(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_3418;
}
// tools 104330
Value w13951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84627 = c[0]; Value f3_84628 = c[1]; Value t188978 = c[2]; if (t188978.undef()) t188978 = Value(900.0); Value w_84629 = t188978; Value t188979 = c[3]; if (t188979.undef()) t188979 = Value(3.0); Value scale_84630 = t188979; 
(void)({ const Value t188980 = get(self, NM(122), SITE(124482)); invoke(t188980, NM(35), SITE(124483), nullptr, uint32_t(0)); });
{ Finally fin_188981([&] {
(void)({ const Value t188982 = get(self, NM(122), SITE(124484)); invoke(t188982, NM(40), SITE(124485), nullptr, uint32_t(0)); });
});
{
return ({ const Value t188983 = self; ({ const Value t188984[] = {get(self, NM(122), SITE(124486)), w_84629, Value(300.0), made(SHAPE(1991), {s2_84627, scale_84630}), f3_84628}; invoke(t188983, NM(2088), SITE(124487), t188984, uint32_t(5)); }); });
}
}
}
// warm12 105472
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value c2_84913 = c[0]; 
double k_84914 = (1.0 - num(({ const Value t189403[] = {Value(({ Value t189408 = ({ const Value t189404 = global(NM(14), SITE(124852)); ({ Arr* t189405 = array(1); spread(t189405, c2_84913); const Value t189405r = invoke(t189404, NM(251), SITE(124853), t189405->a, uint32_t(t189405->n)); keep(t189405); t189405r; }); }); (num(t189408) - num(({ const Value t189406 = global(NM(14), SITE(124854)); ({ Arr* t189407 = array(1); spread(t189407, c2_84913); const Value t189407r = invoke(t189406, NM(252), SITE(124855), t189407->a, uint32_t(t189407->n)); keep(t189407); t189407r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_259, undefined, t189403, uint32_t(3)); }))); double l_84915 = (num(({ Value t189410 = ({ Value t189409 = element(c2_84913, 0.0); add(t189409, element(c2_84913, 1.0)); }); add(t189410, element(c2_84913, 2.0)); })) / 3.0);
return ((k_84914 > 0.0) ? listed({({ const Value t189411[] = {element(c2_84913, 0.0), Value((l_84915 * 1.035)), Value(k_84914)}; call(G.mix3_257, undefined, t189411, uint32_t(3)); }), ({ const Value t189412[] = {element(c2_84913, 1.0), Value((l_84915 * 1.005)), Value(k_84914)}; call(G.mix3_257, undefined, t189412, uint32_t(3)); }), ({ const Value t189413[] = {element(c2_84913, 2.0), Value((l_84915 * 0.915)), Value(k_84914)}; call(G.mix3_257, undefined, t189413, uint32_t(3)); })}) : c2_84913);
}
// bedOf 105476
Value w14026(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84916 = c[0]; Value C6_84917 = c[1]; 
Value R5_84918 = ({ const Value t189414 = get(C6_84917, NM(365), SITE(124856)); truthy(t189414) ? t189414 : G.STONE5_3537; });
return ((equal(get(get(get(sc_84916, NM(4), SITE(124860)), NM(79), SITE(124861)), NM(50), SITE(124862)), TX(35)) && !truthy(get(sc_84916, NM(351), SITE(124863)))) ? ({ const Value t189415[] = {({ const Value t189416[] = {get(C6_84917, NM(160), SITE(124857)), Value(0.87)}; call(G.dim3_3536, undefined, t189416, uint32_t(2)); }), R5_84918, Value((0.85 * num(({ const Value t189417[] = {Value(({ Value t189418 = element(get(C6_84917, NM(160), SITE(124858)), 0.0); (num(t189418) / Jmax(1.0, num(element(get(C6_84917, NM(160), SITE(124859)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_259, undefined, t189417, uint32_t(3)); }))))}; call(G.mixc6_3535, undefined, t189415, uint32_t(3)); }) : R5_84918);
}
// runs3 108522
Value w14255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86395 = c[0]; 
return ({ const Value t191796 = G.RUN4_3679; const Value t191797 = s2_86395; Value t191795 = element(t191796, t191797); if (!truthy(t191795)) { t191795 = ({ const Value t191798 = Value(function(w14256, "", 0, {s2_86395}, 2)); call(t191798, undefined, nullptr, uint32_t(0)); }); put(t191796, t191797, t191795); } t191795; });
}
// function 108657
Value w14278(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86453 = c.fn->held_()[0];  Value X_86527 = c[0]; Value i_86528 = c[1]; Value h4_86529 = c[2]; 
double n3_86530 = (3.0 + double(less(({ const Value t192019[] = {Value(8.0)}; call(h4_86529, undefined, t192019, uint32_t(1)); }), Value(0.45), 0)));
{ double e_86531 = 0.0;
for (; (e_86531 < n3_86530); (e_86531 = (e_86531 + 1.0))) {
{
Value c2_86532 = ({ const Value t192021[] = {(less(({ const Value t192022[] = {Value(e_86531)}; call(h4_86529, undefined, t192022, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t192023[] = {Value(e_86531), Value(1.0)}; call(h4_86529, undefined, t192023, uint32_t(2)); })))))}; call(G.dim8_3669, undefined, t192021, uint32_t(2)); }); double q2_86533 = (double(i32(e_86531) & i32(1.0)) * 0.33); double k_86534 = (0.1 * num(({ const Value t192024[] = {Value(e_86531), Value(2.0)}; call(h4_86529, undefined, t192024, uint32_t(2)); }))); double y_86535 = (e_86531 * 0.2);
if (!truthy(get(K_86453, NM(1760), SITE(126236)))) {
{
(void)({ const Value t192025 = K_86453; ({ const Value t192026[] = {listed({listed({add(add(X_86527, Value(q2_86533)), Value(0.04)), Value(y_86535), Value((0.03 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.62)), Value(y_86535), Value((0.03 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.6)), Value((y_86535 + 0.19)), Value((0.03 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.06)), Value((y_86535 + 0.19)), Value((0.03 + k_86534))})}), ({ const Value t192027[] = {c2_86532, Value((0.8 + (0.16 * num(({ const Value t192028[] = {Value(e_86531), Value(3.0)}; call(h4_86529, undefined, t192028, uint32_t(2)); })))))}; call(G.dim8_3669, undefined, t192027, uint32_t(2)); })}; invoke(t192025, NM(801), SITE(126237), t192026, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t192029 = K_86453; ({ const Value t192030[] = {listed({listed({add(add(X_86527, Value(q2_86533)), Value(0.05)), Value(y_86535), Value((0.04 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.6)), Value(y_86535), Value((0.04 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.66)), Value((y_86535 + 0.12)), Value((0.02 + k_86534))}), listed({add(X_86527, Value(q2_86533)), Value((y_86535 + 0.12)), Value((0.02 + k_86534))})}), ({ const Value t192031[] = {c2_86532, Value(0.8)}; call(G.dim8_3669, undefined, t192031, uint32_t(2)); })}; invoke(t192029, NM(801), SITE(126238), t192030, uint32_t(2)); }); });
(void)({ const Value t192032 = K_86453; ({ const Value t192033[] = {listed({listed({add(X_86527, Value(q2_86533)), Value((y_86535 + 0.12)), Value((0.02 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.66)), Value((y_86535 + 0.12)), Value((0.02 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.58)), Value((y_86535 + 0.21)), Value((0.16 + k_86534))}), listed({add(add(X_86527, Value(q2_86533)), Value(0.08)), Value((y_86535 + 0.21)), Value((0.16 + k_86534))})}), c2_86532}; invoke(t192032, NM(801), SITE(126239), t192033, uint32_t(2)); }); });
(void)({ const Value t192034 = K_86453; ({ const Value t192035[] = {add(X_86527, Value(q2_86533)), Value((0.03 + k_86534)), Value((0.5 + k_86534)), Value(y_86535), Value((y_86535 + 0.2)), ({ const Value t192036[] = {c2_86532, Value(0.7)}; call(G.dim8_3669, undefined, t192036, uint32_t(2)); })}; invoke(t192034, NM(115), SITE(126240), t192035, uint32_t(6)); }); });
if ((e_86531 == (n3_86530 - 1.0))) {
(void)({ const Value t192037 = K_86453; ({ const Value t192038[] = {add(add(X_86527, Value(q2_86533)), Value(0.06)), add(add(X_86527, Value(q2_86533)), Value(0.6)), Value((0.14 + k_86534)), Value((0.5 + k_86534)), Value((y_86535 + 0.21)), Value((y_86535 + 0.19)), ({ const Value t192039[] = {c2_86532, Value(1.08)}; call(G.dim8_3669, undefined, t192039, uint32_t(2)); })}; invoke(t192037, NM(445), SITE(126241), t192038, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// reeds 108742
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value K_86594 = c[0]; Value a2_86595 = c[1]; Value b_86596 = c[2]; Value d_86597 = c[3]; 
{ double X_86598 = (std::ceil((num(a2_86595) / 2.0)) * 2.0);
for (; less(Value(X_86598), b_86596, 0); (void)(X_86598 = (X_86598 + 2.0))) {
{
Value c2_86599 = ({ const Value t192123[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t192124[] = {Value(81.0), Value(X_86598), add(get(K_86594, NM(78), SITE(126271)), Value(2.0))}; call(G.hash_260, undefined, t192124, uint32_t(3)); })))))}; call(G.dim8_3669, undefined, t192123, uint32_t(2)); });
(void)({ const Value t192125 = K_86594; ({ const Value t192126[] = {Value(X_86598), Value((X_86598 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t192127[] = {Value(82.0), Value(X_86598), add(get(K_86594, NM(78), SITE(126272)), Value(2.0))}; call(G.hash_260, undefined, t192127, uint32_t(3)); }))))), d_86597, c2_86599}; invoke(t192125, NM(367), SITE(126273), t192126, uint32_t(6)); }); });
for (Walk t192128(listed({Value(0.25), Value(0.62)})); t192128.next();) { Value y_86600 = t192128.now();
(void)({ const Value t192129 = K_86594; ({ const Value t192130[] = {Value(X_86598), Value((X_86598 + 1.98)), y_86600, add(y_86600, Value(0.05)), Value((num(d_86597) - 0.02)), ({ const Value t192131[] = {c2_86599, Value(0.72)}; call(G.dim8_3669, undefined, t192131, uint32_t(2)); })}; invoke(t192129, NM(367), SITE(126274), t192130, uint32_t(6)); }); });
}
(void)({ const Value t192132 = K_86594; ({ const Value t192133[] = {Value(X_86598), Value((num(d_86597) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3670, NM(230), SITE(126275))}; invoke(t192132, NM(489), SITE(126276), t192133, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 111245
Value w14474(const Call& c) { (void)c;   const Value fine_87454 = c.fn->held_()[0];  Value f3_87487 = c[0]; 
return f14468(f3_87487, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_87454);
}
// y 111347
Value f14500(Value r_87621, double u_87622) { Globals& G = *now_; 
return ({ const Value t194730[] = {Value((-4.0)), r_87621, Value(u_87622)}; call(G.mix3_257, undefined, t194730, uint32_t(3)); });
}
// flies 113322
bool f14741(Value s2_88809) { 
while (truthy(s2_88809)) {
{
if (truthy(get(s2_88809, NM(1790), SITE(129077)))) {
return true;
}
(void)(s2_88809 = get(s2_88809, NM(1019), SITE(129078)));
}
}
return false;
}
// clocks 113646
Value w14756(const Call& c) { Globals& G = *now_; (void)c;      
return G.clocks_7228;
}
// constructor 114023
Value w14790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t196425 = ({ const Value t196424[] = {Value((G.NS2_3858 * 9.0))}; construct(global(NM(540), SITE(129150)), t196424, uint32_t(1)); }); set(self, NM(766), t196425, SITE(129151)); t196425; });
(void)({ const Value t196427 = ({ const Value t196426[] = {Value((G.NK_3859 * 6.0))}; construct(global(NM(540), SITE(129152)), t196426, uint32_t(1)); }); set(self, NM(1130), t196427, SITE(129153)); t196427; });
(void)({ const Value t196429 = ({ const Value t196428[] = {Value((G.NB_3860 * 11.0))}; construct(global(NM(540), SITE(129154)), t196428, uint32_t(1)); }); set(self, NM(644), t196429, SITE(129155)); t196429; });
(void)({ const Value t196431 = ({ const Value t196430[] = {Value((G.NB_3860 * 3.0))}; construct(global(NM(540), SITE(129156)), t196430, uint32_t(1)); }); set(self, NM(787), t196431, SITE(129157)); t196431; });
(void)({ const Value t196433 = ({ const Value t196432[] = {Value((G.NM3_3861 * 4.0))}; construct(global(NM(540), SITE(129158)), t196432, uint32_t(1)); }); set(self, NM(1338), t196433, SITE(129159)); t196433; });
(void)({ const Value t196435 = ({ const Value t196434[] = {Value((G.NM3_3861 * 2.0))}; construct(global(NM(540), SITE(129160)), t196434, uint32_t(1)); }); set(self, NM(1425), t196435, SITE(129161)); t196435; });
(void)({ const double t196436 = 0.0; set(self, NM(139), Value(t196436), SITE(129162)); t196436; });
(void)({ const double t196437 = 0.0; set(self, NM(1), Value(t196437), SITE(129163)); t196437; });
(void)({ const double t196440 = ({ const double t196439 = ({ const double t196438 = 0.0; set(self, NM(3232), Value(t196438), SITE(129164)); t196438; }); set(self, NM(3233), Value(t196439), SITE(129165)); t196439; }); set(self, NM(2625), Value(t196440), SITE(129166)); t196440; });
(void)({ const Value t196442 = ({ const Value t196441[] = {Value(12.0)}; construct(global(NM(540), SITE(129167)), t196441, uint32_t(1)); }); set(self, NM(563), t196442, SITE(129168)); t196442; });
(void)({ const double t196443 = (-0.5); set(self, NM(302), Value(t196443), SITE(129169)); t196443; });
(void)({ const double t196444 = 0.0; set(self, NM(267), Value(t196444), SITE(129170)); t196444; });
return self;
}
// even 115952
Value w14883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89261 = c[0]; Value side7_89262 = c[1]; Value o_89263 = c[2]; 
Value v_89264 = ({ const Value t197470 = self; ({ const Value t197471[] = {i_89261, side7_89262, o_89263}; invoke(t197470, NM(2145), SITE(129894), t197471, uint32_t(3)); }); });
if (equal(element(v_89264, 3.0), null)) {
{
Value a2_89265 = ({ Value t197476 = element(({ const Value t197472 = self; ({ const Value t197473[] = {Value((num(i_89261) - 1.0)), side7_89262, o_89263}; invoke(t197472, NM(2145), SITE(129895), t197473, uint32_t(3)); }); }), 0.0); add(t197476, element(({ const Value t197474 = self; ({ const Value t197475[] = {add(i_89261, Value(1.0)), side7_89262, o_89263}; invoke(t197474, NM(2145), SITE(129896), t197475, uint32_t(3)); }); }), 0.0)); }); Value b_89266 = ({ Value t197481 = element(({ const Value t197477 = self; ({ const Value t197478[] = {Value((num(i_89261) - 2.0)), side7_89262, o_89263}; invoke(t197477, NM(2145), SITE(129897), t197478, uint32_t(3)); }); }), 0.0); add(t197481, element(({ const Value t197479 = self; ({ const Value t197480[] = {add(i_89261, Value(2.0)), side7_89262, o_89263}; invoke(t197479, NM(2145), SITE(129898), t197480, uint32_t(3)); }); }), 0.0)); });
(void)({ const double t197483 = (num(add(Value(({ double t197482 = (3.0 * num(element(v_89264, 0.0))); (t197482 + (2.0 * num(a2_89265))); })), b_89266)) / 9.0); put(v_89264, Value(3.0), Value(t197483)); t197483; });
}
}
return element(v_89264, 3.0);
}
// fold 116078
Value w14899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89370 = c[0]; Value k_89371 = c[1]; 
double a2_89372 = (num(k_89371) * G.PIECE_3950);
return Value(({ double t197669 = (truthy(({ const Value t197664 = self; ({ const Value t197665[] = {Value((num(k_89371) - 1.0))}; invoke(t197664, NM(1718), SITE(130035), t197665, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t197663[] = {Value((num(s2_89370) - a2_89372)), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t197663, uint32_t(3)); })))); Jmax(t197669, (truthy(({ const Value t197667 = self; ({ const Value t197668[] = {add(k_89371, Value(1.0))}; invoke(t197667, NM(1718), SITE(130036), t197668, uint32_t(1)); }); })) ? 0.0 : (1.0 - num(({ const Value t197666[] = {Value(((a2_89372 + G.PIECE_3950) - num(s2_89370))), Value(0.0), Value(60.0)}; call(G.ease_259, undefined, t197666, uint32_t(3)); }))))); }));
}
// function 116448
Value w14956(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_89729 = c.fn->held_()[0]; const Value side7_89727 = c.fn->held_()[1]; const Value at15_89689 = c.fn->held_()[2]; const Value oy_89667 = c.fn->held_()[3];  Value p_89762 = c[0]; Value i_89763 = c[1]; 
Value l_89764 = element(col_89729, i_89763); Value q2_89765 = element(l_89764, (num(lengthOf(l_89764, SITE(130962))) - 1.0)); Value e_89766 = (less(side7_89727, Value(0.0), 0) ? get(p_89762, NM(1698), SITE(130963)) : get(p_89762, NM(1699), SITE(130964))); double o02_89767 = std::fabs(num(({ const Value t198735[] = {p_89762, Value((num(side7_89727) * num(add(e_89766, get(q2_89765, NM(248), SITE(130965))))))}; call(G.bow2_3475, undefined, t198735, uint32_t(2)); }))); Value u0_89768 = ({ const Value t198736[] = {Value((num(add(e_89766, get(q2_89765, NM(248), SITE(130966)))) - o02_89767)), Value(60.0), Value(700.0)}; call(G.ease_259, undefined, t198736, uint32_t(3)); }); Value low9_89769 = ((less(u0_89768, Value(0.02), 1) && equal(get(q2_89765, NM(520), SITE(130973)), null)) ? ({ const Value t198737 = self; ({ const Value t198738[] = {p_89762, side7_89727, Value(o02_89767), (truthy(get(self, NM(351), SITE(130971))) ? Value((num(get(p_89762, NM(221), SITE(130967))) - 30.0)) : ({ const Value t198739 = self; ({ const Value t198740[] = {get(p_89762, NM(78), SITE(130968)), add(e_89766, get(q2_89765, NM(248), SITE(130969)))}; invoke(t198739, NM(3263), SITE(130970), t198740, uint32_t(2)); }); }))}; invoke(t198737, NM(3282), SITE(130972), t198738, uint32_t(4)); }); }) : Value(0.0)); Value deep4_89770 = ((!equal(get(q2_89765, NM(520), SITE(130977)), null) || !less(u0_89768, Value(0.02), 1)) ? get(q2_89765, NM(203), SITE(130974)) : ({ const Value t198741[] = {get(q2_89765, NM(203), SITE(130975)), Value(Jmin(num(get(q2_89765, NM(203), SITE(130976))), num(low9_89769))), u0_89768}; call(G.mix3_257, undefined, t198741, uint32_t(3)); }));
if (truthy(({ const Value t198744 = ({ const Value t198743 = ({ const Value t198742 = get(self, NM(351), SITE(130978)); !truthy(t198742) ? t198742 : Value(!truthy(get(p_89762, NM(1710), SITE(130979)))); }); !truthy(t198743) ? t198743 : Value(less(u0_89768, Value(0.02), 1)); }); !truthy(t198744) ? t198744 : Value(less(deep4_89770, Value((num(get(q2_89765, NM(203), SITE(130980))) - 4.0)), 0)); }))) {
{ double j_89771 = 1.0;
for (; ({ double t198746 = j_89771; less(Value(t198746), lengthOf(l_89764, SITE(130981)), 0); }); (j_89771 = (j_89771 + 1.0))) {
{
Value g_89772 = element(l_89764, j_89771); double r_89773 = std::fabs(num(({ const Value t198747[] = {p_89762, Value((num(side7_89727) * num(add(e_89766, get(g_89772, NM(248), SITE(130982))))))}; call(G.bow2_3475, undefined, t198747, uint32_t(2)); }))); Value u_89774 = ({ const Value t198748[] = {Value(r_89773), Value(Jmax((0.4 * o02_89767), Jmin(460.0, (0.85 * o02_89767)))), Value((0.98 * o02_89767))}; call(G.ease_259, undefined, t198748, uint32_t(3)); });
if (less(u_89774, Value(0.0), 1)) {
{
(void)({ const Value t198750 = ({ const Value t198749[] = {get(g_89772, NM(203), SITE(130983)), Value(Jmin(num(get(g_89772, NM(203), SITE(130984))), num(deep4_89770))), u_89774}; call(G.mix3_257, undefined, t198749, uint32_t(3)); }); set(g_89772, NM(203), t198750, SITE(130985)); t198750; });
(void)({ const Value t198752 = ({ double t198751 = (num(side7_89727) * num(add(e_89766, get(g_89772, NM(248), SITE(130986))))); f14949(p_89762, Value(t198751), get(g_89772, NM(203), SITE(130987)), oy_89667); }); set(g_89772, NM(254), t198752, SITE(130988)); t198752; });
}
}
}
} }
}
(void)({ const Value t198753 = l_89764; ({ const Value t198754[] = {({ Obj* t198755 = object(6); copyInto(t198755, q2_89765); t198755->put(NM(254), f14949(p_89762, Value((num(side7_89727) * num(add(e_89766, get(q2_89765, NM(248), SITE(130989)))))), deep4_89770, oy_89667)); t198755->put(NM(203), deep4_89770); t198755->put(NM(248), add(get(q2_89765, NM(248), SITE(130990)), Value(1.0))); t198755->put(NM(616), Value(0.0)); t198755->put(NM(1203), Value((less(u0_89768, Value(0.02), 1) && equal(get(q2_89765, NM(520), SITE(130991)), null)))); Value{t198755}; })}; invoke(t198753, NM(2), SITE(130992), t198754, uint32_t(1)); }); });
for (Walk t198756(listed({Value(4900.0), Value(7200.0)})); t198756.next();) { Value d_89775 = t198756.now();
{
double u_89776 = (1.0 - num(({ const Value t198757[] = {Value(((std::fabs(num(({ const Value t198758[] = {p_89762, Value((num(side7_89727) * num(add(e_89766, d_89775))))}; call(G.bow2_3475, undefined, t198758, uint32_t(2)); }))) - o02_89767) / 900.0))}; call(G.clamp4_256, undefined, t198757, uint32_t(1)); }))); Value h4_89777 = (!equal(get(q2_89765, NM(520), SITE(131001)), null) ? get(q2_89765, NM(203), SITE(130993)) : (less(u0_89768, Value(0.02), 1) ? Value(Jmin(num(deep4_89770), num(({ const Value t198759[] = {Value(({ double t198760 = (num(get(p_89762, NM(221), SITE(130994))) - 30.0); Jmin(t198760, num(get(q2_89765, NM(203), SITE(130995)))); })), get(q2_89765, NM(203), SITE(130996)), Value(u_89776)}; call(G.mix3_257, undefined, t198759, uint32_t(3)); })))) : ({ const Value t198761 = self; ({ const Value t198762[] = {p_89762, side7_89727, add(e_89766, d_89775), Value(Jmin(num(deep4_89770), num(({ const Value t198763[] = {Value(({ double t198764 = (num(get(p_89762, NM(221), SITE(130997))) - 30.0); Jmin(t198764, num(get(q2_89765, NM(203), SITE(130998)))); })), get(q2_89765, NM(203), SITE(130999)), Value(u_89776)}; call(G.mix3_257, undefined, t198763, uint32_t(3)); }))))}; invoke(t198761, NM(2886), SITE(131000), t198762, uint32_t(4)); }); }))); double o_89778 = (num(side7_89727) * num(add(e_89766, d_89775)));
(void)({ const Value t198765 = l_89764; ({ const Value t198766[] = {({ Obj* t198767 = object(6); copyInto(t198767, q2_89765); t198767->put(NM(254), (less(u0_89768, Value(0.02), 1) ? listed({({ Value t198768 = get(p_89762, NM(7), SITE(131002)); add(t198768, Value((num(get(p_89762, NM(160), SITE(131003))) * o_89778))); }), Value((num(h4_89777) - num(oy_89667))), ({ Value t198769 = get(p_89762, NM(139), SITE(131004)); add(t198769, Value((num(get(p_89762, NM(146), SITE(131005))) * o_89778))); })}) : f14949(p_89762, Value(o_89778), h4_89777, oy_89667))); t198767->put(NM(203), h4_89777); t198767->put(NM(248), d_89775); t198767->put(NM(1203), Value((less(u0_89768, Value(0.02), 1) && equal(get(q2_89765, NM(520), SITE(131006)), null)))); t198767->put(NM(616), Value(({ Value t198770 = get(q2_89765, NM(616), SITE(131007)); (num(t198770) * (((u_89776 > 0.0) && less(u0_89768, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t198767}; })}; invoke(t198765, NM(2), SITE(131008), t198766, uint32_t(1)); }); });
}
}
return undefined;
}
// function 116499
Value w14968(const Call& c) { (void)c;     Value q2_89811 = c[0]; 
return get(q2_89811, NM(203), SITE(131033));
}
// wrap 117981
Value w15193(const Call& c) { (void)c;     Value d_91190 = c[0]; 
return Value((num(d_91190) - ((2.0 * M_PI) * Jround(((num(d_91190) / 2.0) / M_PI)))));
}
// shell2 119792
Value w15288(const Call& c) { Globals& G = *now_; (void)c;     Value s2_91604 = c[0]; 
Value d_91605 = ({ const Value t202349 = G.shells_4029; ({ const Value t202350[] = {s2_91604}; invoke(t202349, NM(197), SITE(134496), t202350, uint32_t(1)); }); });
if (!truthy(d_91605)) {
(void)({ const Value t202351 = G.shells_4029; ({ const Value t202352[] = {s2_91604, (d_91605 = add(add(TX(260), ({ const Value t202361 = ({ const Value t202359 = ({ Arr* t202353 = array(2); spread(t202353, s2_91604); spread(t202353, ({ const Value t202357 = ({ const Value t202356 = ({ const Value t202354 = s2_91604; ({ const Value t202355[] = {Value(0.0), (truthy(element(element(s2_91604, (num(lengthOf(s2_91604, SITE(134497))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t202354, NM(232), SITE(134498), t202355, uint32_t(2)); }); }); invoke(t202356, NM(222), SITE(134499), nullptr, uint32_t(0)); }); ({ const Value t202358[] = {Value(function(w15289, "", 1, {}, 2))}; invoke(t202357, NM(16), SITE(134500), t202358, uint32_t(1)); }); })); Value{t202353}; }); ({ const Value t202360[] = {Value(function(w15290, "", 1, {}, 2))}; invoke(t202359, NM(16), SITE(134501), t202360, uint32_t(1)); }); }); ({ const Value t202362[] = {TX(241)}; invoke(t202361, NM(17), SITE(134502), t202362, uint32_t(1)); }); })), TX(262)))}; invoke(t202351, NM(200), SITE(134503), t202352, uint32_t(2)); }); });
}
return d_91605;
}
// dim12 119807
Value w15292(const Call& c) { (void)c;     Value P15_91613 = c[0]; 
return Value(!truthy(get(get(P15_91613, NM(143), SITE(134514)), NM(225), SITE(134515))));
}
// hole2 119981
Value w15301(const Call& c) { (void)c;     Value P15_91656 = c[0]; Value d_91657 = c[1]; Value y02_91658 = c[2]; Value y12_91659 = c[3]; 
return ({ const Value t202432 = P15_91656; ({ const Value t202433[] = {d_91657, y02_91658, y12_91659, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(242)})})}; invoke(t202432, NM(266), SITE(134534), t202433, uint32_t(4)); }); });
}
// nose 120083
Value w15309(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91672 = c[0]; 
(void)({ const Value t202496 = P15_91672; ({ const Value t202497[] = {TX(9016), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.55)})})}; invoke(t202496, NM(1869), SITE(134554), t202497, uint32_t(4)); }); });
(void)({ const Value t202498 = P15_91672; ({ const Value t202499[] = {TX(9017), Value(0.7), TX(2576), Value(0.8)}; invoke(t202498, NM(570), SITE(134555), t202499, uint32_t(4)); }); });
(void)({ const Value t202500 = P15_91672; ({ const Value t202501[] = {({ const Value t202502[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_4027, undefined, t202502, uint32_t(7)); }), Value(0.6), TX(2576), Value(0.7)}; invoke(t202500, NM(204), SITE(134556), t202501, uint32_t(4)); }); });
(void)({ const Value t202503 = P15_91672; ({ const Value t202504[] = {({ const Value t202505[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx2_4025, undefined, t202505, uint32_t(5)); }), TX(363), Value(0.8)}; invoke(t202503, NM(202), SITE(134557), t202504, uint32_t(3)); }); });
(void)({ const Value t202506 = P15_91672; ({ const Value t202507[] = {({ const Value t202508[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx2_4025, undefined, t202508, uint32_t(5)); }), TX(363)}; invoke(t202506, NM(202), SITE(134558), t202507, uint32_t(2)); }); });
(void)f4911(P15_91672, TX(212), Value(59.0), 67.0, 9.0, TX(363), undefined);
(void)({ const Value t202509 = P15_91672; ({ const Value t202510[] = {TX(1937), ({ const Value t202511[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov2_4026, undefined, t202511, uint32_t(4)); })}; invoke(t202509, NM(287), SITE(134559), t202510, uint32_t(2)); }); });
(void)({ const Value t202512 = P15_91672; ({ const Value t202513[] = {({ const Value t202514[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx2_4025, undefined, t202514, uint32_t(5)); }), TX(363)}; invoke(t202512, NM(127), SITE(134560), t202513, uint32_t(2)); }); });
return undefined;
}
// nose 120753
Value w15360(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91792 = c[0]; 
(void)({ const Value t203143 = P15_91792; ({ const Value t203144[] = {({ const Value t203145[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx2_4025, undefined, t203145, uint32_t(4)); }), TX(242), Value(0.28)}; invoke(t203143, NM(202), SITE(134751), t203144, uint32_t(3)); }); });
Value c2_91793 = ({ const Value t203146[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4024, undefined, t203146, uint32_t(8)); });
(void)({ const Value t203147 = P15_91792; ({ const Value t203148[] = {c2_91793, TX(387)}; invoke(t203147, NM(202), SITE(134752), t203148, uint32_t(2)); }); });
(void)({ const Value t203149 = P15_91792; ({ const Value t203150[] = {c2_91793, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_4033, Value(0.5)}), listed({Value(0.3), G.SH_4033, Value(0.0)})})}; invoke(t203149, NM(266), SITE(134753), t203150, uint32_t(4)); }); });
(void)({ const Value t203151 = P15_91792; ({ const Value t203152[] = {c2_91793, Value(0.6), TX(2576), Value(0.6)}; invoke(t203151, NM(204), SITE(134754), t203152, uint32_t(4)); }); });
Value a2_91794 = ({ const Value t203153[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_4027, undefined, t203153, uint32_t(7)); });
(void)({ const Value t203154 = P15_91792; ({ const Value t203155[] = {a2_91794, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(356)}), listed({Value(0.14), TX(387)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t203154, NM(266), SITE(134755), t203155, uint32_t(4)); }); });
(void)({ const Value t203156 = P15_91792; ({ const Value t203157[] = {({ const Value t203158[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_4027, undefined, t203158, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(1.0), TX(242), Value(0.25)})})}; invoke(t203156, NM(266), SITE(134756), t203157, uint32_t(4)); }); });
(void)({ const Value t203159 = P15_91792; ({ const Value t203160[] = {a2_91794, Value(0.5), TX(2576), Value(0.5)}; invoke(t203159, NM(204), SITE(134757), t203160, uint32_t(4)); }); });
(void)({ const Value t203161[] = {P15_91792, ({ const Value t203162[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx2_4025, undefined, t203162, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_4068, undefined, t203161, uint32_t(5)); });
(void)f4930(P15_91792, listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}), undefined);
(void)({ const Value t203163 = P15_91792; ({ const Value t203164[] = {({ const Value t203165[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4027, undefined, t203165, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.5), TX(289), Value(0.4)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t203163, NM(266), SITE(134758), t203164, uint32_t(4)); }); });
(void)({ const Value t203166[] = {P15_91792, Value(90.0)}; call(G.vanface_4078, undefined, t203166, uint32_t(2)); });
(void)({ const Value t203167[] = {P15_91792, ({ const Value t203168[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203168, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4050, undefined, t203167, uint32_t(4)); });
(void)({ const Value t203169[] = {P15_91792, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2603), Value(0.8), Value(1.6)}; call(G.slats_4049, undefined, t203169, uint32_t(9)); });
(void)({ const Value t203170[] = {P15_91792, Value(38.0), Value(70.0), TX(2581), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7255, undefined, t203170, uint32_t(7)); });
(void)({ const Value t203171[] = {P15_91792, Value(56.0), TX(2597)}; call(G.plate5_7256, undefined, t203171, uint32_t(3)); });
(void)({ const Value t203172 = P15_91792; ({ const Value t203173[] = {({ const Value t203174[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx2_4025, undefined, t203174, uint32_t(5)); }), TX(365)}; invoke(t203172, NM(127), SITE(134759), t203173, uint32_t(2)); }); });
return undefined;
}
// first 121592
Value w15417(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91929 = c[0]; 
(void)({ const Value t204182 = P15_91929; ({ const Value t204183[] = {({ const Value t204184[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4027, undefined, t204184, uint32_t(5)); }), TX(2619)}; invoke(t204182, NM(202), SITE(135042), t204183, uint32_t(2)); }); });
(void)({ const Value t204185 = P15_91929; ({ const Value t204186[] = {({ const Value t204187[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_4027, undefined, t204187, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t204185, NM(266), SITE(135043), t204186, uint32_t(4)); }); });
return undefined;
}
// nose 122466
Value w15483(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92066 = c[0]; 
(void)f4945(P15_92066, made(SHAPE(2131), {Value(121.0), Value(48.0), Value(296.0), TX(2632), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2581)}), ({ const Value t204946[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4110, undefined, t204946, uint32_t(5)); }), Value(1.0)}));
for (Walk t204947(listed({Value(84.0)})); t204947.next();) { Value x_92068 = t204947.now();
{
(void)({ const Value t204948 = P15_92066; ({ const Value t204949[] = {glue({TX(260), x_92068, TX(9170), Value((num(x_92068) - 6.0)), TX(9171)}), Value(3.0), TX(2581), Value(1.0)}; invoke(t204948, NM(570), SITE(135261), t204949, uint32_t(4)); }); });
(void)({ const Value t204950 = P15_92066; ({ const Value t204951[] = {({ const Value t204952[] = {Value((num(x_92068) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov2_4026, undefined, t204952, uint32_t(3)); }), TX(2581)}; invoke(t204950, NM(127), SITE(135262), t204951, uint32_t(2)); }); });
(void)({ const Value t204953 = P15_92066; ({ const Value t204954[] = {TX(212), ({ const Value t204955[] = {Value((num(x_92068) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov2_4026, undefined, t204955, uint32_t(3)); })}; invoke(t204953, NM(287), SITE(135263), t204954, uint32_t(2)); }); });
(void)({ const Value t204956 = P15_92066; ({ const Value t204957[] = {TX(1937), ({ const Value t204958[] = {add(x_92068, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov2_4026, undefined, t204958, uint32_t(3)); })}; invoke(t204956, NM(287), SITE(135264), t204957, uint32_t(2)); }); });
}
}
Value b_92067 = ({ const Value t204959[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_4024, undefined, t204959, uint32_t(6)); });
(void)({ const Value t204960 = P15_92066; ({ const Value t204961[] = {b_92067, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t204960, NM(202), SITE(135265), t204961, uint32_t(2)); }); });
(void)({ const Value t204962 = P15_92066; ({ const Value t204963[] = {b_92067, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.35), TX(242), Value(0.0)}), listed({Value(0.6), TX(263), Value(0.22)}), listed({Value(0.8), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t204962, NM(266), SITE(135266), t204963, uint32_t(4)); }); });
(void)({ const Value t204964 = P15_92066; ({ const Value t204965[] = {b_92067, Value(0.9), TX(242), Value(0.6)}; invoke(t204964, NM(204), SITE(135267), t204965, uint32_t(4)); }); });
(void)({ const Value t204966 = P15_92066; ({ const Value t204967[] = {({ const Value t204968[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx2_4025, undefined, t204968, uint32_t(5)); }), TX(2602)}; invoke(t204966, NM(202), SITE(135268), t204967, uint32_t(2)); }); });
{ double x_92069 = (-120.0);
for (; (x_92069 < 140.0); (void)(x_92069 = (x_92069 + 44.0))) {
(void)({ const Value t204970 = P15_92066; ({ const Value t204971[] = {glue({TX(260), Value(x_92069), TX(9172), Value((x_92069 - 2.0)), TX(1), ({ const Value t204972[] = {Value((100.0 + (x_92069 * 0.05)))}; call(G.N4_4022, undefined, t204972, uint32_t(1)); })}), Value(1.0), TX(242), Value(0.3)}; invoke(t204970, NM(204), SITE(135269), t204971, uint32_t(4)); }); });
} }
for (Walk t204973(listed({Value((-144.0)), Value(144.0)})); t204973.next();) { Value x_92070 = t204973.now();
{
(void)({ const Value t204974 = P15_92066; ({ const Value t204975[] = {({ const Value t204976[] = {Value((num(x_92070) - 3.0)), Value(92.0), add(x_92070, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx2_4025, undefined, t204976, uint32_t(5)); }), TX(263)}; invoke(t204974, NM(202), SITE(135270), t204975, uint32_t(2)); }); });
{ double y_92071 = 96.0;
for (; (y_92071 < 150.0); (void)(y_92071 = (y_92071 + 18.0))) {
(void)({ const Value t204978 = P15_92066; ({ const Value t204979[] = {({ const Value t204980[] = {Value((num(x_92070) - 3.0)), Value(y_92071), add(x_92070, Value(3.0)), Value((y_92071 + 9.0))}; call(G.bx2_4025, undefined, t204980, uint32_t(4)); }), TX(46)}; invoke(t204978, NM(202), SITE(135271), t204979, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// back 122908
Value w15520(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92169 = c[0]; 
(void)({ const Value t205391 = P15_92169; ({ const Value t205392[] = {({ const Value t205393[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_4024, undefined, t205393, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(1.0), TX(263), Value(0.06)})})}; invoke(t205391, NM(266), SITE(135403), t205392, uint32_t(4)); }); });
{ double x_92170 = 14.0;
for (; (x_92170 < 116.0); (void)(x_92170 = (x_92170 + 25.0))) {
(void)({ const Value t205395 = P15_92169; ({ const Value t205396[] = {glue({TX(260), Value(x_92170), TX(9198), ({ const Value t205397[] = {Value((x_92170 * 1.07))}; call(G.N4_4022, undefined, t205397, uint32_t(1)); }), TX(9199)}), Value(3.0), TX(356), Value(0.8)}; invoke(t205395, NM(570), SITE(135404), t205396, uint32_t(4)); }); });
(void)({ const Value t205398 = P15_92169; ({ const Value t205399[] = {glue({TX(260), Value((x_92170 + 1.8)), TX(9198), ({ const Value t205400[] = {Value(((x_92170 * 1.07) + 1.8))}; call(G.N4_4022, undefined, t205400, uint32_t(1)); }), TX(9199)}), Value(0.7), TX(263), Value(0.35)}; invoke(t205398, NM(570), SITE(135405), t205399, uint32_t(4)); }); });
} }
(void)({ const Value t205401 = P15_92169; ({ const Value t205402[] = {({ const Value t205403[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4025, undefined, t205403, uint32_t(5)); }), TX(289)}; invoke(t205401, NM(202), SITE(135406), t205402, uint32_t(2)); }); });
(void)({ const Value t205404 = P15_92169; ({ const Value t205405[] = {({ const Value t205406[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx2_4025, undefined, t205406, uint32_t(5)); }), Value(0.5), TX(2576), Value(0.6)}; invoke(t205404, NM(204), SITE(135407), t205405, uint32_t(4)); }); });
(void)({ const Value t205407 = P15_92169; ({ const Value t205408[] = {({ const Value t205409[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx2_4025, undefined, t205409, uint32_t(5)); }), Value(1.0), TX(2576), Value(0.8)}; invoke(t205407, NM(204), SITE(135408), t205408, uint32_t(4)); }); });
(void)f4949(P15_92169, Value(126.0), MISSING);
(void)({ const Value t205410[] = {P15_92169, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_4114, undefined, t205410, uint32_t(4)); });
return undefined;
}
// function 124423
Value w15627(const Call& c) { (void)c;   const Value P15_92469 = c.fn->held_()[0];   
return f4947(P15_92469, 46.0, 58.0, 82.0);
}
// tube7 126552
Value f15726(Value d_92994, double w_92995, Value P15_92988) { 
(void)({ const Value t211412 = P15_92988; ({ const Value t211413[] = {d_92994, Value((w_92995 + 0.6)), TX(242), Value(0.35)}; invoke(t211412, NM(204), SITE(137493), t211413, uint32_t(4)); }); });
(void)({ const Value t211414 = P15_92988; ({ const Value t211415[] = {d_92994, Value(w_92995), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t211414, NM(204), SITE(137494), t211415, uint32_t(4)); }); });
(void)({ const Value t211416 = P15_92988; ({ const Value t211417[] = {d_92994, Value((w_92995 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t211416, NM(204), SITE(137495), t211417, uint32_t(4)); }); });
(void)({ const Value t211418 = P15_92988; ({ const Value t211419[] = {d_92994, Value((w_92995 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t211418, NM(204), SITE(137496), t211419, uint32_t(4)); }); });
return undefined;
}
// front 126717
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93030 = c[0]; 
Value B13_93031 = ({ const Value t211616[] = {G.S42_4173, TX(10153)}; call(G.hull4_4158, undefined, t211616, uint32_t(2)); });
(void)({ const Value t211617 = P15_93030; ({ const Value t211618[] = {Value(82.6), Value(36.2), Value(27.5)}; invoke(t211617, NM(719), SITE(137564), t211618, uint32_t(3)); }); });
(void)({ const Value t211619 = P15_93030; ({ const Value t211620[] = {({ const Value t211621[] = {TX(10154)}; call(G.m_4157, undefined, t211621, uint32_t(1)); }), TX(242)}; invoke(t211619, NM(202), SITE(137565), t211620, uint32_t(2)); }); });
(void)({ const Value t211622 = P15_93030; ({ const Value t211623[] = {B13_93031}; invoke(t211622, NM(202), SITE(137566), t211623, uint32_t(1)); }); });
(void)({ const Value t211624[] = {P15_93030, B13_93031, Value(197.0), Value(127.6), Value(18.0), Value(60.0)}; call(G.round11_4161, undefined, t211624, uint32_t(6)); });
(void)({ const Value t211625 = P15_93030; ({ const Value t211626[] = {({ const Value t211627[] = {TX(10155)}; call(G.s_4156, undefined, t211627, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.4)}; invoke(t211625, NM(570), SITE(137567), t211626, uint32_t(4)); }); });
(void)({ const Value t211628 = P15_93030; ({ const Value t211629[] = {({ const Value t211630[] = {TX(10156)}; call(G.m_4157, undefined, t211630, uint32_t(1)); }), TX(242)}; invoke(t211628, NM(202), SITE(137568), t211629, uint32_t(2)); }); });
(void)({ const Value t211631 = P15_93030; ({ const Value t211632[] = {({ const Value t211633[] = {TX(10157)}; call(G.m_4157, undefined, t211633, uint32_t(1)); }), Value(93.0), Value(123.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t211631, NM(266), SITE(137569), t211632, uint32_t(4)); }); });
(void)({ const Value t211634 = P15_93030; ({ const Value t211635[] = {({ const Value t211636[] = {TX(10158)}; call(G.s_4156, undefined, t211636, uint32_t(1)); }), Value(0.7), TX(242), Value(1.0)}; invoke(t211634, NM(204), SITE(137570), t211635, uint32_t(4)); }); });
(void)({ const Value t211637 = P15_93030; ({ const Value t211638[] = {({ const Value t211639[] = {TX(10159)}; call(G.s_4156, undefined, t211639, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211637, NM(204), SITE(137571), t211638, uint32_t(4)); }); });
(void)({ const Value t211640 = P15_93030; ({ const Value t211641[] = {({ const Value t211642[] = {TX(10160)}; call(G.s_4156, undefined, t211642, uint32_t(1)); }), Value(0.35), TX(2576), Value(0.5)}; invoke(t211640, NM(570), SITE(137572), t211641, uint32_t(4)); }); });
Value R5_93032 = ({ const Value t211643[] = {TX(10161)}; call(G.s_4156, undefined, t211643, uint32_t(1)); });
(void)({ const Value t211644 = P15_93030; ({ const Value t211645[] = {({ const Value t211646[] = {TX(10162)}; call(G.s_4156, undefined, t211646, uint32_t(1)); }), Value(1.4), TX(356), Value(1.0)}; invoke(t211644, NM(570), SITE(137573), t211645, uint32_t(4)); }); });
(void)({ const Value t211647 = P15_93030; ({ const Value t211648[] = {R5_93032}; invoke(t211647, NM(127), SITE(137574), t211648, uint32_t(1)); }); });
(void)({ const Value t211649 = P15_93030; ({ const Value t211650[] = {R5_93032, Value(94.0), Value(104.4), listed({listed({Value(0.0), TX(1850), Value(0.55)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t211649, NM(1869), SITE(137575), t211650, uint32_t(4)); }); });
(void)({ const Value t211651 = P15_93030; ({ const Value t211652[] = {R5_93032, Value(0.35), TX(2576), Value(0.6)}; invoke(t211651, NM(570), SITE(137576), t211652, uint32_t(4)); }); });
Value K_93033 = ({ const Value t211653[] = {TX(10163)}; call(G.m_4157, undefined, t211653, uint32_t(1)); });
(void)({ const Value t211654 = P15_93030; ({ const Value t211655[] = {K_93033, Value(60.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.1)}), listed({Value(0.35), TX(289), Value(0.06)}), listed({Value(1.0), TX(289), Value(0.36)})})}; invoke(t211654, NM(266), SITE(137577), t211655, uint32_t(4)); }); });
(void)({ const Value t211656 = P15_93030; ({ const Value t211657[] = {({ const Value t211658[] = {TX(10164)}; call(G.s_4156, undefined, t211658, uint32_t(1)); }), Value(80.0), Value(91.0), listed({listed({Value(0.0), TX(356), Value(0.04)}), listed({Value(0.6), TX(356), Value(0.34)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t211656, NM(1869), SITE(137578), t211657, uint32_t(4)); }); });
(void)({ const Value t211659 = P15_93030; ({ const Value t211660[] = {({ const Value t211661[] = {TX(10165)}; call(G.s_4156, undefined, t211661, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.4)}; invoke(t211659, NM(570), SITE(137579), t211660, uint32_t(4)); }); });
(void)({ const Value t211662 = P15_93030; ({ const Value t211663[] = {({ const Value t211664[] = {TX(10166)}; call(G.s_4156, undefined, t211664, uint32_t(1)); }), Value(0.45), TX(2576), Value(0.8)}; invoke(t211662, NM(204), SITE(137580), t211663, uint32_t(4)); }); });
(void)({ const Value t211665 = P15_93030; ({ const Value t211666[] = {TX(10167), Value(0.45), TX(2576), Value(0.75)}; invoke(t211665, NM(570), SITE(137581), t211666, uint32_t(4)); }); });
(void)({ const Value t211667 = P15_93030; ({ const Value t211668[] = {({ const Value t211669[] = {TX(10168)}; call(G.s_4156, undefined, t211669, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.7)}; invoke(t211667, NM(570), SITE(137582), t211668, uint32_t(4)); }); });
(void)({ const Value t211670 = P15_93030; ({ const Value t211671[] = {({ const Value t211672[] = {TX(10169)}; call(G.s_4156, undefined, t211672, uint32_t(1)); }), Value(70.0), Value(86.0), listed({listed({Value(0.0), TX(289), Value(0.02)}), listed({Value(1.0), TX(289), Value(0.42)})})}; invoke(t211670, NM(1869), SITE(137583), t211671, uint32_t(4)); }); });
(void)({ const Value t211673 = P15_93030; ({ const Value t211674[] = {({ const Value t211675[] = {TX(10170)}; call(G.m_4157, undefined, t211675, uint32_t(1)); }), Value(48.0), Value(61.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.02)})})}; invoke(t211673, NM(266), SITE(137584), t211674, uint32_t(4)); }); });
Value A3_93034 = ({ const Value t211676[] = {TX(10171)}; call(G.s_4156, undefined, t211676, uint32_t(1)); });
(void)({ const Value t211677 = P15_93030; ({ const Value t211678[] = {A3_93034, TX(242)}; invoke(t211677, NM(127), SITE(137585), t211678, uint32_t(2)); }); });
(void)({ const Value t211679 = P15_93030; ({ const Value t211680[] = {A3_93034, Value(64.0), Value(76.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.7)}), listed({Value(0.5), TX(242), Value(0.2)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t211679, NM(1869), SITE(137586), t211680, uint32_t(4)); }); });
(void)({ const Value t211681 = P15_93030; ({ const Value t211682[] = {A3_93034, Value(0.4), TX(2576), Value(0.7)}; invoke(t211681, NM(570), SITE(137587), t211682, uint32_t(4)); }); });
Value L3_93035 = ({ const Value t211683[] = {TX(10172)}; call(G.s_4156, undefined, t211683, uint32_t(1)); });
(void)({ const Value t211684 = P15_93030; ({ const Value t211685[] = {L3_93035, listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t211684, NM(127), SITE(137588), t211685, uint32_t(2)); }); });
(void)({ const Value t211686 = P15_93030; ({ const Value t211687[] = {L3_93035, Value(52.0), Value(78.0), listed({listed({Value(0.0), listed({Value(150.0), Value(160.0), Value(167.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(107.0)}), Value(0.25)}), listed({Value(0.7), TX(242), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(158.0)}), Value(0.4)})})}; invoke(t211686, NM(1869), SITE(137589), t211687, uint32_t(4)); }); });
(void)({ const Value t211688 = P15_93030; ({ const Value t211689[] = {({ const Value t211690[] = {Value(75.6), Value(66.6), Value(5.2)}; call(G.ring4_4159, undefined, t211690, uint32_t(3)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t211688, NM(127), SITE(137590), t211689, uint32_t(2)); }); });
(void)({ const Value t211691 = P15_93030; ({ const Value t211692[] = {TX(212), ({ const Value t211693[] = {Value(75.6), Value(66.6), Value(4.4)}; call(G.ring4_4159, undefined, t211693, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(192.0)})}; invoke(t211691, NM(287), SITE(137591), t211692, uint32_t(3)); }); });
(void)({ const Value t211694 = P15_93030; ({ const Value t211695[] = {({ const Value t211696[] = {Value(75.6), Value(66.6), Value(2.6)}; call(G.ring4_4159, undefined, t211696, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(108.0), Value(115.0)}), Value(0.8)}; invoke(t211694, NM(570), SITE(137592), t211695, uint32_t(4)); }); });
{ double q2_93041 = 0.0;
for (; (q2_93041 < 3.0); (q2_93041 = (q2_93041 + 1.0))) {
(void)({ const Value t211698 = P15_93030; ({ const Value t211699[] = {({ const Value t211700[] = {Value((80.6 + (q2_93041 * 0.5))), Value((75.4 - (q2_93041 * 1.9))), Value(4.2), Value(1.0), Value(0.4)}; call(G.box5_4160, undefined, t211700, uint32_t(5)); }), listed({Value(206.0), Value(214.0), Value(219.0)})}; invoke(t211698, NM(127), SITE(137593), t211699, uint32_t(2)); }); });
} }
(void)({ const Value t211701 = P15_93030; ({ const Value t211702[] = {TX(1937), ({ const Value t211703[] = {TX(10173)}; call(G.s_4156, undefined, t211703, uint32_t(1)); }), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t211701, NM(287), SITE(137594), t211702, uint32_t(3)); }); });
(void)({ const Value t211704 = P15_93030; ({ const Value t211705[] = {TX(8999), ({ const Value t211706[] = {TX(10174)}; call(G.s_4156, undefined, t211706, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(167.0)})}; invoke(t211704, NM(287), SITE(137595), t211705, uint32_t(3)); }); });
(void)({ const Value t211707 = P15_93030; ({ const Value t211708[] = {L3_93035, Value(0.5), TX(2576), Value(0.9)}; invoke(t211707, NM(570), SITE(137596), t211708, uint32_t(4)); }); });
Value M7_93036 = ({ const Value t211709[] = {TX(10175)}; call(G.m_4157, undefined, t211709, uint32_t(1)); });
(void)({ const Value t211710 = P15_93030; ({ const Value t211711[] = {M7_93036, TX(242)}; invoke(t211710, NM(202), SITE(137597), t211711, uint32_t(2)); }); });
(void)({ const Value t211712 = P15_93030; ({ const Value t211713[] = {M7_93036, Value(0.5), TX(2576), Value(0.8)}; invoke(t211712, NM(204), SITE(137598), t211713, uint32_t(4)); }); });
Value N8_93037 = ({ const Value t211714[] = {TX(10176)}; call(G.m_4157, undefined, t211714, uint32_t(1)); });
(void)({ const Value t211715 = P15_93030; ({ const Value t211716[] = {N8_93037, listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t211715, NM(202), SITE(137599), t211716, uint32_t(2)); }); });
{ double y_93042 = 26.2; double q2_93043 = 0.0;
for (; (y_93042 < 47.4); (void)(y_93042 = (y_93042 + 1.2)), (q2_93043 = (q2_93043 + 1.0))) {
{ double x_93044 = (Jmod(q2_93043, 2.0) * 1.1);
for (; (x_93044 < 60.0); (void)(x_93044 = (x_93044 + 2.2))) {
if ((x_93044 < 0.1)) {
(void)({ const Value t211719 = P15_93030; ({ const Value t211720[] = {glue({TX(10177), Value(y_93042), TX(2601), Value((y_93042 + 0.5)), TX(10178), Value(y_93042), TX(2601), Value((y_93042 - 0.5)), TX(262)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211719, NM(202), SITE(137600), t211720, uint32_t(3)); }); });
} else {
if (({ double t211721 = x_93044; (t211721 < ((y_93042 < 32.0) ? (42.0 + ((y_93042 - 25.4) * 1.6)) : (52.6 + ((y_93042 - 32.0) * 0.52)))); })) {
(void)({ const Value t211722 = P15_93030; ({ const Value t211723[] = {glue({TX(260), Value((x_93044 - 0.9)), TX(1), Value(y_93042), TX(241), Value(x_93044), TX(1), Value((y_93042 + 0.5)), TX(241), Value((x_93044 + 0.9)), TX(1), Value(y_93042), TX(241), Value(x_93044), TX(1), Value((y_93042 - 0.5)), TX(262)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211722, NM(127), SITE(137601), t211723, uint32_t(3)); }); });
}
}
} }
} }
(void)({ const Value t211724 = P15_93030; ({ const Value t211725[] = {({ const Value t211726[] = {TX(10179)}; call(G.s_4156, undefined, t211726, uint32_t(1)); }), Value(0.6), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t211724, NM(204), SITE(137602), t211725, uint32_t(4)); }); });
Value T5_93038 = ({ const Value t211727[] = {TX(10180)}; call(G.s_4156, undefined, t211727, uint32_t(1)); });
(void)({ const Value t211728 = P15_93030; ({ const Value t211729[] = {T5_93038, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t211728, NM(127), SITE(137603), t211729, uint32_t(2)); }); });
(void)({ const Value t211730 = P15_93030; ({ const Value t211731[] = {T5_93038, Value(20.0), Value(48.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(0.6), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.4)})})}; invoke(t211730, NM(1869), SITE(137604), t211731, uint32_t(4)); }); });
(void)({ const Value t211732 = P15_93030; ({ const Value t211733[] = {({ const Value t211734[] = {TX(10181)}; call(G.s_4156, undefined, t211734, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t211732, NM(570), SITE(137605), t211733, uint32_t(4)); }); });
{ double y_93045 = 27.0; double q2_93046 = 0.0;
for (; (y_93045 < 46.6); (void)(y_93045 = (y_93045 + 1.2)), (q2_93046 = (q2_93046 + 1.0))) {
{ double x_93047 = (58.0 + (Jmod(q2_93046, 2.0) * 1.1));
for (; (x_93047 < 74.0); (void)(x_93047 = (x_93047 + 2.2))) {
if ((({ double t211737 = x_93047; (t211737 > (57.6 + ((y_93045 - 27.0) * 0.42))); }) && ({ double t211738 = x_93047; (t211738 < (66.6 + ((y_93045 - 26.0) * 0.44))); }))) {
(void)({ const Value t211739 = P15_93030; ({ const Value t211740[] = {glue({TX(260), Value((x_93047 - 0.9)), TX(1), Value(y_93045), TX(241), Value(x_93047), TX(1), Value((y_93045 + 0.5)), TX(241), Value((x_93047 + 0.9)), TX(1), Value(y_93045), TX(241), Value(x_93047), TX(1), Value((y_93045 - 0.5)), TX(262)}), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t211739, NM(127), SITE(137606), t211740, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t211741 = P15_93030; ({ const Value t211742[] = {({ const Value t211743[] = {TX(10182)}; call(G.s_4156, undefined, t211743, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t211741, NM(127), SITE(137607), t211742, uint32_t(2)); }); });
(void)({ const Value t211744[] = {P15_93030, ({ const Value t211745[] = {TX(10183)}; call(G.m_4157, undefined, t211745, uint32_t(1)); }), Value(46.0), Value(53.0), TX(289), Value(0.3)}; call(G.band5_4162, undefined, t211744, uint32_t(6)); });
(void)({ const Value t211746 = P15_93030; ({ const Value t211747[] = {({ const Value t211748[] = {TX(10184)}; call(G.s_4156, undefined, t211748, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.45)}; invoke(t211746, NM(204), SITE(137608), t211747, uint32_t(4)); }); });
(void)({ const Value t211749 = P15_93030; ({ const Value t211750[] = {({ const Value t211751[] = {TX(10185)}; call(G.s_4156, undefined, t211751, uint32_t(1)); }), Value(24.0), Value(46.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.7), TX(356), Value(0.06)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t211749, NM(1869), SITE(137609), t211750, uint32_t(4)); }); });
Value Y_93039 = ({ const Value t211752[] = {TX(10186)}; call(G.m_4157, undefined, t211752, uint32_t(1)); });
(void)({ const Value t211753 = P15_93030; ({ const Value t211754[] = {Y_93039}; invoke(t211753, NM(202), SITE(137610), t211754, uint32_t(1)); }); });
(void)({ const Value t211755 = P15_93030; ({ const Value t211756[] = {Y_93039, Value(13.6), Value(26.0), listed({listed({Value(0.0), TX(1850), Value(0.75)}), listed({Value(0.2), TX(356), Value(0.3)}), listed({Value(0.36), TX(289), Value(0.22)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t211755, NM(266), SITE(137611), t211756, uint32_t(4)); }); });
(void)({ const Value t211757 = P15_93030; ({ const Value t211758[] = {({ const Value t211759[] = {TX(10187)}; call(G.s_4156, undefined, t211759, uint32_t(1)); }), Value(0.3), TX(2576), Value(0.6)}; invoke(t211757, NM(204), SITE(137612), t211758, uint32_t(4)); }); });
Value W9_93040 = ({ const Value t211760[] = {TX(10188)}; call(G.s_4156, undefined, t211760, uint32_t(1)); });
(void)({ const Value t211761 = P15_93030; ({ const Value t211762[] = {W9_93040, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211761, NM(127), SITE(137613), t211762, uint32_t(2)); }); });
(void)({ const Value t211763 = P15_93030; ({ const Value t211764[] = {W9_93040, Value(14.0), Value(28.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t211763, NM(1869), SITE(137614), t211764, uint32_t(4)); }); });
(void)({ const Value t211765 = P15_93030; ({ const Value t211766[] = {({ const Value t211767[] = {TX(10189)}; call(G.s_4156, undefined, t211767, uint32_t(1)); }), Value(0.35), listed({Value(118.0), Value(124.0), Value(128.0)}), Value(0.7)}; invoke(t211765, NM(570), SITE(137615), t211766, uint32_t(4)); }); });
return undefined;
}
// stalks 126998
Value w15763(const Call& c) { (void)c;     Value P15_93205 = c[0]; Value y_93206 = c[1]; Value t212182 = c[2]; if (t212182.undef()) t212182 = Value(24.0); Value l_93207 = t212182; Value t212183 = c[3]; if (t212183.undef()) t212183 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_93208 = t212183; 
(void)({ const Value t212184 = P15_93205; ({ const Value t212185[] = {glue({TX(10229), y_93206, TX(241), Value((-num(l_93207))), TX(1), add(y_93206, Value(2.6))}), Value(1.7), col_93208, Value(1.0)}; invoke(t212184, NM(204), SITE(137737), t212185, uint32_t(4)); }); });
(void)({ const Value t212186 = P15_93205; ({ const Value t212187[] = {glue({TX(10230), y_93206, TX(241), l_93207, TX(1), add(y_93206, Value(2.6))}), Value(1.7), col_93208, Value(1.0)}; invoke(t212186, NM(204), SITE(137738), t212187, uint32_t(4)); }); });
return undefined;
}
// bonnet 128776
Value w15830(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93550 = c[0]; 
(void)({ const Value t215877 = P15_93550; ({ const Value t215878[] = {({ const Value t215879[] = {TX(10933)}; call(G.run4_4184, undefined, t215879, uint32_t(1)); }), Value(1.6), TX(363), Value(1.0)}; invoke(t215877, NM(570), SITE(138974), t215878, uint32_t(4)); }); });
(void)({ const Value t215880 = P15_93550; ({ const Value t215881[] = {({ const Value t215882[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov3_4185, undefined, t215882, uint32_t(3)); }), TX(2602)}; invoke(t215880, NM(127), SITE(138975), t215881, uint32_t(2)); }); });
(void)({ const Value t215883 = P15_93550; ({ const Value t215884[] = {({ const Value t215885[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov3_4185, undefined, t215885, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2602)}), listed({Value(1.0), TX(263), Value(0.7)})})}; invoke(t215883, NM(1869), SITE(138976), t215884, uint32_t(4)); }); });
(void)({ const Value t215886 = P15_93550; ({ const Value t215887[] = {({ const Value t215888[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov3_4185, undefined, t215888, uint32_t(3)); }), TX(2602)}; invoke(t215886, NM(127), SITE(138977), t215887, uint32_t(2)); }); });
(void)({ const Value t215889 = P15_93550; ({ const Value t215890[] = {({ const Value t215891[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov3_4185, undefined, t215891, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(363)})})}; invoke(t215889, NM(1869), SITE(138978), t215890, uint32_t(4)); }); });
Value h4_93551 = ({ const Value t215892[] = {TX(10934)}; call(G.half2_4181, undefined, t215892, uint32_t(1)); });
(void)({ const Value t215893 = P15_93550; ({ const Value t215894[] = {h4_93551, TX(363)}; invoke(t215893, NM(202), SITE(138979), t215894, uint32_t(2)); }); });
(void)({ const Value t215895 = P15_93550; ({ const Value t215896[] = {h4_93551, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(363)}), listed({Value(1.0), TX(263)})})}; invoke(t215895, NM(266), SITE(138980), t215896, uint32_t(4)); }); });
(void)({ const Value t215897 = P15_93550; ({ const Value t215898[] = {h4_93551, Value(0.4), TX(242), Value(0.5)}; invoke(t215897, NM(204), SITE(138981), t215898, uint32_t(4)); }); });
return undefined;
}
// dash 129654
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93775 = c[0]; 
(void)({ const Value t217352 = P15_93775; ({ const Value t217353[] = {TX(11218), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t217352, NM(202), SITE(139510), t217353, uint32_t(2)); }); });
(void)({ const Value t217354 = P15_93775; ({ const Value t217355[] = {TX(11219), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t217354, NM(266), SITE(139511), t217355, uint32_t(4)); }); });
Value H6_93776 = TX(11220);
(void)({ const Value t217356 = P15_93775; ({ const Value t217357[] = {H6_93776, TX(242)}; invoke(t217356, NM(202), SITE(139512), t217357, uint32_t(2)); }); });
(void)({ const Value t217358 = P15_93775; ({ const Value t217359[] = {TX(11221), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t217358, NM(204), SITE(139513), t217359, uint32_t(4)); }); });
(void)({ const Value t217360[] = {P15_93775, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4260, undefined, t217360, uint32_t(5)); });
(void)({ const Value t217361 = P15_93775; ({ const Value t217362[] = {TX(11222), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t217361, NM(266), SITE(139514), t217362, uint32_t(4)); }); });
(void)({ const Value t217363[] = {P15_93775, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4261, undefined, t217363, uint32_t(6)); });
(void)({ const Value t217364[] = {P15_93775, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_4261, undefined, t217364, uint32_t(6)); });
(void)({ const Value t217365 = P15_93775; ({ const Value t217366[] = {({ const Value t217367[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4235, undefined, t217367, uint32_t(5)); }), TX(242)}; invoke(t217365, NM(202), SITE(139515), t217366, uint32_t(2)); }); });
(void)({ const Value t217368 = P15_93775; ({ const Value t217369[] = {({ const Value t217370[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box7_4235, undefined, t217370, uint32_t(5)); }), TX(242)}; invoke(t217368, NM(202), SITE(139516), t217369, uint32_t(2)); }); });
(void)({ const Value t217371 = P15_93775; ({ const Value t217372[] = {({ const Value t217373[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box7_4235, undefined, t217373, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t217371, NM(202), SITE(139517), t217372, uint32_t(2)); }); });
for (Walk t217374(listed({Value(30.0), Value(37.2), Value(44.4)})); t217374.next();) { Value x_93777 = t217374.now();
{
(void)({ const Value t217375 = P15_93775; ({ const Value t217376[] = {({ const Value t217377[] = {x_93777, Value((-47.6)), Value(2.9)}; call(G.ell_4234, undefined, t217377, uint32_t(3)); }), TX(242)}; invoke(t217375, NM(202), SITE(139518), t217376, uint32_t(2)); }); });
(void)({ const Value t217378 = P15_93775; ({ const Value t217379[] = {({ const Value t217380[] = {x_93777, Value((-47.6)), Value(2.9)}; call(G.ell_4234, undefined, t217380, uint32_t(3)); }), Value(0.5), TX(2619), Value(0.7)}; invoke(t217378, NM(204), SITE(139519), t217379, uint32_t(4)); }); });
(void)({ const Value t217381 = P15_93775; ({ const Value t217382[] = {glue({TX(260), x_93777, TX(11223)}), Value(0.5), TX(2619), Value(0.9)}; invoke(t217381, NM(204), SITE(139520), t217382, uint32_t(4)); }); });
}
}
(void)({ const Value t217383 = P15_93775; ({ const Value t217384[] = {TX(11224), Value(0.5), TX(242), Value(0.6)}; invoke(t217383, NM(204), SITE(139521), t217384, uint32_t(4)); }); });
(void)({ const Value t217385 = P15_93775; ({ const Value t217386[] = {TX(11225), Value(0.6), TX(242), Value(0.7)}; invoke(t217385, NM(204), SITE(139522), t217386, uint32_t(4)); }); });
(void)({ const Value t217387[] = {P15_93775, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent4_4260, undefined, t217387, uint32_t(5)); });
(void)({ const Value t217388[] = {P15_93775, Value(50.0), Value(21.0)}; call(G.mirror7_4240, undefined, t217388, uint32_t(3)); });
return undefined;
}
// bonnet 129960
Value w15881(const Call& c) { (void)c;     Value P15_93830 = c[0]; 
(void)({ const Value t217846 = P15_93830; ({ const Value t217847[] = {TX(11342), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t217846, NM(266), SITE(139711), t217847, uint32_t(4)); }); });
(void)({ const Value t217848 = P15_93830; ({ const Value t217849[] = {TX(11343), Value(0.4), TX(2576), Value(0.6)}; invoke(t217848, NM(204), SITE(139712), t217849, uint32_t(4)); }); });
(void)({ const Value t217850 = P15_93830; ({ const Value t217851[] = {TX(11344), Value(0.4), TX(2576), Value(0.35)}; invoke(t217850, NM(204), SITE(139713), t217851, uint32_t(4)); }); });
(void)({ const Value t217852 = P15_93830; ({ const Value t217853[] = {TX(11345), Value(0.9), TX(242), Value(1.0)}; invoke(t217852, NM(204), SITE(139714), t217853, uint32_t(4)); }); });
(void)({ const Value t217854 = P15_93830; ({ const Value t217855[] = {TX(11346), Value(0.9), TX(242), Value(1.0)}; invoke(t217854, NM(204), SITE(139715), t217855, uint32_t(4)); }); });
return undefined;
}
// draw 136140
Value w16130(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95406 = c[0]; 
Value c2_95407 = listed({Value(186.0), Value(192.0), Value(196.0)});
for (Walk t228860(listed({listed({listed({Value((-2.6)), Value(1.0)}), listed({Value((-16.6)), Value(4.0)})}), listed({listed({Value(2.6), Value(1.0)}), listed({Value(16.6), Value(4.0)})}), listed({listed({Value(0.0), Value((-2.8))}), listed({Value(0.0), Value((-16.6))})})})); t228860.next();) { Value q2_95408 = t228860.now();
{
(void)({ const Value t228861[] = {P15_95406, q2_95408, Value(5.0), Value(4.0), c2_95407}; call(G.spoke2_4193, undefined, t228861, uint32_t(5)); });
const Value t228862 = listOf(q2_95408); const Value t228863 = listOf(element(t228862, 0.0)); Value a2_95409 = element(t228863, 0.0); Value b_95410 = element(t228863, 1.0); const Value t228864 = listOf(element(t228862, 1.0)); Value d_95411 = element(t228864, 0.0); Value e_95412 = element(t228864, 1.0);
(void)({ const Value t228865 = P15_95406; ({ const Value t228866[] = {glue({TX(260), Value((num(a2_95409) * 1.8)), TX(1), Value(({ double t228867 = (num(b_95410) * 1.8); (t228867 + (truthy(a2_95409) ? 0.4 : 0.0)); })), TX(241), Value((num(d_95411) * 0.86)), TX(1), Value(({ double t228868 = (num(e_95412) * 0.86); (t228868 + (truthy(a2_95409) ? 0.4 : 0.0)); }))}), Value(1.1), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t228865, NM(204), SITE(143875), t228866, uint32_t(4)); }); });
}
}
(void)({ const Value t228869[] = {P15_95406, Value(17.4), Value(2.7), listed({Value(150.0), Value(26.0), Value(32.0)})}; call(G.rim2_4192, undefined, t228869, uint32_t(4)); });
(void)({ const Value t228870 = P15_95406; ({ const Value t228871[] = {({ const Value t228872[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4185, undefined, t228872, uint32_t(3)); }), c2_95407}; invoke(t228870, NM(202), SITE(143876), t228871, uint32_t(2)); }); });
(void)({ const Value t228873 = P15_95406; ({ const Value t228874[] = {({ const Value t228875[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4185, undefined, t228875, uint32_t(3)); }), Value((-4.6)), Value(4.6), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228873, NM(266), SITE(143877), t228874, uint32_t(4)); }); });
(void)({ const Value t228876 = P15_95406; ({ const Value t228877[] = {({ const Value t228878[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ov3_4185, undefined, t228878, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t228876, NM(204), SITE(143878), t228877, uint32_t(4)); }); });
{ double i_95413 = 0.0;
for (; (i_95413 < 6.0); (i_95413 = (i_95413 + 1.0))) {
{
double t_95414 = ((i_95413 * M_PI) / 3.0);
(void)({ const Value t228880 = P15_95406; ({ const Value t228881[] = {({ const Value t228882[] = {Value((std::cos(t_95414) * 3.8)), Value((std::sin(t_95414) * 3.8)), Value(0.4)}; call(G.ov3_4185, undefined, t228882, uint32_t(3)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t228880, NM(202), SITE(143879), t228881, uint32_t(2)); }); });
}
} }
(void)({ const Value t228883 = P15_95406; ({ const Value t228884[] = {({ const Value t228885[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov3_4185, undefined, t228885, uint32_t(3)); }), listed({Value(230.0), Value(200.0), Value(40.0)})}; invoke(t228883, NM(202), SITE(143880), t228884, uint32_t(2)); }); });
(void)({ const Value t228886 = P15_95406; ({ const Value t228887[] = {({ const Value t228888[] = {Value(0.0), Value(0.2), Value(1.5), Value(1.7)}; call(G.ov3_4185, undefined, t228888, uint32_t(4)); }), listed({Value(30.0), Value(78.0), Value(48.0)})}; invoke(t228886, NM(202), SITE(143881), t228887, uint32_t(2)); }); });
return undefined;
}
// q2 136541
Value f16192(Value d_95743, Value c2_95744, Value a2_95745, Value P15_95731) { 
return ({ const Value t229619 = P15_95731; ({ const Value t229620[] = {d_95743, c2_95744, a2_95745}; invoke(t229619, NM(127), SITE(144021), t229620, uint32_t(3)); }); });
}
// mips 137086
Value w16283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96132 = c[0]; 
(void)({ const Value t230258 = self; ({ const Value t230259[] = {TX(13506), get(t_96132, NM(50), SITE(144287))}; invoke(t230258, NM(1108), SITE(144288), t230259, uint32_t(2)); }); });
return undefined;
}
// clear 137389
Value w16320(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t230612 = true; set(self, NM(1313), Value(t230612), SITE(144742)); t230612; });
for (Walk t230613(listed({get(self, NM(218), SITE(144743)), get(self, NM(326), SITE(144744)), get(self, NM(785), SITE(144745)), get(self, NM(363), SITE(144746))})); t230613.next();) { Value m3_96221 = t230613.now();
(void)({ const Value t230614 = m3_96221; invoke(t230614, NM(199), SITE(144747), nullptr, uint32_t(0)); });
}
return undefined;
}
// KEEP 137625
Value w16342(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_4734);
}
// constructor 137811
Value w16367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231152 = ({ const Value t231151[] = {Value(6000.0)}; construct(G.Heap_3984, t231151, uint32_t(1)); }); set(self, NM(192), t231152, SITE(145228)); t231152; });
(void)({ const Value t231153 = Value(array()); set(self, NM(288), t231153, SITE(145229)); t231153; });
return self;
}
// all 138871
Value w16440(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96991 = c[0]; Value s2_96992 = c[1]; Value box10_96993 = c[2]; Value from3_96994 = c[3]; Value to2_96995 = c[4]; Value wide4_96996 = c[5]; Value thin2_96997 = c[6]; 
const Value t232451 = self; needObject(t232451); Value gl_96998 = get(t232451, NM(339), SITE(146281)); Value S37_96999 = get(t232451, NM(766), SITE(146282)); Value sc_97000 = get(A3_96991, NM(1731), SITE(146283)); Value e_97001 = get(A3_96991, NM(954), SITE(146284)); Value use_97003 = Value(function(w16442, "use", 2, {gl_96998, box10_96993, S37_96999, self}, 2)); Value near13_97004 = ({ const Value t232454 = ({ Arr* t232452 = array(1); spread(t232452, ({ const Value t232453 = get(sc_97000, NM(218), SITE(146285)); invoke(t232453, NM(1333), SITE(146286), nullptr, uint32_t(0)); })); Value{t232452}; }); ({ const Value t232455[] = {Value(function(w16443, "", 1, {from3_96994, to2_96995}, 2))}; invoke(t232454, NM(53), SITE(146287), t232455, uint32_t(1)); }); });
(void)({ const Value t232456[] = {TX(13541), made(SHAPE(455), {Value(0.0)})}; call(use_97003, undefined, t232456, uint32_t(2)); });
for (Walk t232457(near13_97004); t232457.next();) { Value q2_97011 = t232457.now();
{
(void)({ const Value t232458 = gl_96998; ({ const Value t232459[] = {TX(642), f16441(q2_97011, e_97001)}; invoke(t232458, NM(200), SITE(146288), t232459, uint32_t(2)); }); });
(void)({ const Value t232460 = gl_96998; ({ const Value t232461[] = {get(q2_97011, NM(79), SITE(146289)), ({ const Value t232462 = get(q2_97011, NM(138), SITE(146290)); truthy(t232462) ? t232462 : Value(0.0); })}; invoke(t232460, NM(334), SITE(146291), t232461, uint32_t(2)); }); });
for (Walk t232463(get(q2_97011, NM(467), SITE(146292))); t232463.next();) { Value i_97012 = t232463.now();
if (truthy(({ Value t232465; t232465 = ({ const Value t232466 = i_97012; if (t232466.none()) goto L232464; get(t232466, NM(283), SITE(146293)); }); L232464: t232465; }))) {
(void)({ const Value t232467 = gl_96998; ({ const Value t232468[] = {get(i_97012, NM(283), SITE(146294))}; invoke(t232467, NM(334), SITE(146295), t232468, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_96991, NM(3400), SITE(146296)), NM(954), SITE(146297)))) {
{
(void)({ const Value t232469 = gl_96998; ({ const Value t232470[] = {TX(642), ({ const Value t232471 = get(get(A3_96991, NM(3400), SITE(146298)), NM(954), SITE(146299)); ({ const Value t232472[] = {Value(function(w16444, "", 2, {e_97001}, 2))}; invoke(t232471, NM(16), SITE(146300), t232472, uint32_t(1)); }); })}; invoke(t232469, NM(200), SITE(146301), t232470, uint32_t(2)); }); });
(void)({ const Value t232473 = gl_96998; ({ const Value t232474[] = {TX(1847), get(get(get(A3_96991, NM(3400), SITE(146302)), NM(192), SITE(146303)), NM(202), SITE(146304)), Value((num(get(get(get(A3_96991, NM(3400), SITE(146305)), NM(192), SITE(146306)), NM(146), SITE(146307))) * 7.0))}; invoke(t232473, NM(942), SITE(146308), t232474, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_96991, NM(4), SITE(146309)), NM(123), SITE(146310)))) {
(void)f4552(A3_96991);
}
(void)({ const Value t232475[] = {TX(13542), made(SHAPE(2210), {Value(0.0)})}; call(use_97003, undefined, t232475, uint32_t(2)); });
for (Walk t232476(near13_97004); t232476.next();) { Value q2_97015 = t232476.now();
{
(void)({ const Value t232477 = gl_96998; ({ const Value t232478[] = {TX(642), f16441(q2_97015, e_97001)}; invoke(t232477, NM(200), SITE(146311), t232478, uint32_t(2)); }); });
for (Walk t232479(get(q2_97015, NM(467), SITE(146312))); t232479.next();) { Value i_97016 = t232479.now();
if (truthy(({ Value t232481; t232481 = ({ const Value t232482 = i_97016; if (t232482.none()) goto L232480; get(t232482, NM(473), SITE(146313)); }); L232480: t232481; }))) {
(void)({ const Value t232483 = gl_96998; ({ const Value t232484[] = {get(i_97016, NM(473), SITE(146314))}; invoke(t232483, NM(334), SITE(146315), t232484, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t232485 = gl_96998; ({ const Value t232486[] = {TX(2859), Value(1.0)}; invoke(t232485, NM(200), SITE(146316), t232486, uint32_t(2)); }); });
for (Walk t232487(near13_97004); t232487.next();) { Value q2_97017 = t232487.now();
if (truthy(({ const Value t232496 = get(q2_97017, NM(439), SITE(146317)); !truthy(t232496) ? t232496 : ({ const Value t232489 = q2_97017; Value t232488 = get(t232489, NM(1182), SITE(146318)); if (t232488.none()) { t232488 = ({ const Value t232494 = ({ const Value t232490 = get(A3_96991, NM(4), SITE(146320)); ({ const Value t232491[] = {get(q2_97017, NM(78), SITE(146321)), ({ Value t232493 = get(q2_97017, NM(78), SITE(146322)); add(t232493, ({ const Value t232492 = get(q2_97017, NM(59), SITE(146323)); truthy(t232492) ? t232492 : Value(100.0); })); }), TX(65)}; invoke(t232490, NM(75), SITE(146324), t232491, uint32_t(3)); }); }); ({ const Value t232495[] = {Value(function(w16445, "", 1, {}, 2))}; invoke(t232494, NM(56), SITE(146325), t232495, uint32_t(1)); }); }); set(t232489, NM(1182), t232488, SITE(146319)); } t232488; }); }))) {
{
Value o2_97019 = f16441(q2_97017, e_97001);
(void)({ const Value t232497 = gl_96998; ({ const Value t232498[] = {TX(642), listed({element(o2_97019, 0.0), Value(({ Value t232499 = element(o2_97019, 1.0); (num(t232499) - (truthy(get(gl_96998, NM(371), SITE(146326))) ? 1.2 : 0.35)); })), element(o2_97019, 2.0)})}; invoke(t232497, NM(200), SITE(146327), t232498, uint32_t(2)); }); });
(void)({ const Value t232500 = gl_96998; ({ const Value t232501[] = {get(q2_97017, NM(439), SITE(146328))}; invoke(t232500, NM(334), SITE(146329), t232501, uint32_t(1)); }); });
}
}
}
(void)({ const Value t232502[] = {TX(13543)}; call(use_97003, undefined, t232502, uint32_t(1)); });
for (Walk t232503(near13_97004); t232503.next();) { Value q2_97020 = t232503.now();
{
bool on13_97021 = false;
for (Walk t232504(get(q2_97020, NM(467), SITE(146330))); t232504.next();) { Value i_97022 = t232504.now();
if (truthy(({ const Value t232508 = ({ Value t232506; t232506 = ({ const Value t232507 = i_97022; if (t232507.none()) goto L232505; get(t232507, NM(2627), SITE(146331)); }); L232505: t232506; }); !truthy(t232508) ? t232508 : get(i_97022, NM(153), SITE(146332)); }))) {
{
if (!on13_97021) {
{
(void)({ const Value t232509 = gl_96998; ({ const Value t232510[] = {TX(642), f16441(q2_97020, e_97001)}; invoke(t232509, NM(200), SITE(146333), t232510, uint32_t(2)); }); });
(void)(on13_97021 = true);
}
}
(void)({ const Value t232511 = gl_96998; ({ const Value t232512[] = {get(i_97022, NM(153), SITE(146334))}; invoke(t232511, NM(1063), SITE(146335), t232512, uint32_t(1)); }); });
(void)({ const Value t232513 = gl_96998; ({ const Value t232514[] = {get(i_97022, NM(2627), SITE(146336))}; invoke(t232513, NM(334), SITE(146337), t232514, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide4_96996)) {
{
for (Walk t232515(near13_97004); t232515.next();) { Value q2_97023 = t232515.now();
if (truthy(({ const Value t232518 = ({ const Value t232516 = get(q2_97023, NM(981), SITE(146338)); !truthy(t232516) ? t232516 : get(q2_97023, NM(3362), SITE(146339)); }); !truthy(t232518) ? t232518 : Value(({ Value t232517 = get(q2_97023, NM(78), SITE(146340)); less(t232517, add(s2_96992, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t232519 = gl_96998; ({ const Value t232520[] = {get(q2_97023, NM(3362), SITE(146341))}; invoke(t232519, NM(1063), SITE(146342), t232520, uint32_t(1)); }); });
(void)({ const Value t232521 = gl_96998; ({ const Value t232522[] = {TX(642), f16441(q2_97023, e_97001)}; invoke(t232521, NM(200), SITE(146343), t232522, uint32_t(2)); }); });
(void)({ const Value t232523 = gl_96998; ({ const Value t232524[] = {get(q2_97023, NM(981), SITE(146344))}; invoke(t232523, NM(334), SITE(146345), t232524, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t232525[] = {TX(13544), made(SHAPE(1517), {thin2_96997})}; call(use_97003, undefined, t232525, uint32_t(2)); });
for (Walk t232526(near13_97004); t232526.next();) { Value q2_97024 = t232526.now();
{
(void)({ const Value t232527 = gl_96998; ({ const Value t232528[] = {TX(642), f16441(q2_97024, e_97001)}; invoke(t232527, NM(200), SITE(146346), t232528, uint32_t(2)); }); });
if (truthy(get(q2_97024, NM(3249), SITE(146347)))) {
(void)({ const Value t232529 = gl_96998; ({ const Value t232530[] = {get(q2_97024, NM(3249), SITE(146348))}; invoke(t232529, NM(334), SITE(146349), t232530, uint32_t(1)); }); });
}
for (Walk t232531(get(q2_97024, NM(467), SITE(146350))); t232531.next();) { Value i_97025 = t232531.now();
if (truthy(({ Value t232533; t232533 = ({ const Value t232534 = i_97025; if (t232534.none()) goto L232532; get(t232534, NM(586), SITE(146351)); }); L232532: t232533; }))) {
{
if (truthy(get(i_97025, NM(153), SITE(146352)))) {
(void)({ const Value t232535 = gl_96998; ({ const Value t232536[] = {get(i_97025, NM(153), SITE(146353))}; invoke(t232535, NM(1063), SITE(146354), t232536, uint32_t(1)); }); });
}
(void)({ const Value t232537 = gl_96998; ({ const Value t232538[] = {get(i_97025, NM(586), SITE(146355))}; invoke(t232537, NM(334), SITE(146356), t232538, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_97000, NM(2705), SITE(146357)))) {
{
(void)({ const Value t232539 = gl_96998; ({ const Value t232540[] = {({ const Value t232541 = get(sc_97000, NM(1358), SITE(146358)); ({ const Value t232542[] = {get(sc_97000, NM(2705), SITE(146359))}; invoke(t232541, NM(197), SITE(146360), t232542, uint32_t(1)); }); })}; invoke(t232539, NM(1063), SITE(146361), t232540, uint32_t(1)); }); });
for (Walk t232543(({ const Value t232544 = get(sc_97000, NM(785), SITE(146362)); invoke(t232544, NM(1333), SITE(146363), nullptr, uint32_t(0)); })); t232543.next();) { Value q2_97026 = t232543.now();
if (truthy(({ const Value t232546 = ({ const Value t232545 = get(q2_97026, NM(3249), SITE(146364)); !truthy(t232545) ? t232545 : Value(less(add(get(q2_97026, NM(78), SITE(146365)), Value(200.0)), from3_96994, 1)); }); !truthy(t232546) ? t232546 : Value(less(get(q2_97026, NM(78), SITE(146366)), to2_96995, 0)); }))) {
{
(void)({ const Value t232547 = gl_96998; ({ const Value t232548[] = {TX(642), f16441(q2_97026, e_97001)}; invoke(t232547, NM(200), SITE(146367), t232548, uint32_t(2)); }); });
(void)({ const Value t232549 = gl_96998; ({ const Value t232550[] = {get(q2_97026, NM(3249), SITE(146368))}; invoke(t232549, NM(334), SITE(146369), t232550, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t232551 = get(A3_96991, NM(1485), SITE(146370)); ({ const Value t232552[] = {e_97001, Value((truthy(wide4_96996) ? 200.0 : 70.0))}; invoke(t232551, NM(3302), SITE(146371), t232552, uint32_t(2)); }); });
(void)({ const Value t232553 = get(A3_96991, NM(157), SITE(146372)); ({ const Value t232554[] = {e_97001}; invoke(t232553, NM(3302), SITE(146373), t232554, uint32_t(1)); }); });
Value o_97005 = get(A3_96991, NM(1121), SITE(146374)); Value l_97006 = (truthy(get(o_97005, NM(994), SITE(146378))) ? ({ Arr* t232555 = array(2); spread(t232555, get(o_97005, NM(204), SITE(146375))); t232555->push(get(o_97005, NM(994), SITE(146376))); Value{t232555}; }) : get(o_97005, NM(204), SITE(146377)));
if (truthy(lengthOf(l_97006, SITE(146379)))) {
{
(void)({ const Value t232556[] = {TX(13545)}; call(use_97003, undefined, t232556, uint32_t(1)); });
for (Walk t232557(l_97006); t232557.next();) { Value q2_97027 = t232557.now();
{
if ((({ Value t232558 = get(q2_97027, NM(248), SITE(146380)); less(t232558, Value((num(from3_96994) - num(s2_96992))), 0); }) || ({ Value t232559 = get(q2_97027, NM(248), SITE(146381)); less(t232559, Value((num(to2_96995) - num(s2_96992))), 1); }))) {
continue;
}
Value turn6_97028 = ({ const Value t232560[] = {get(q2_97027, NM(126), SITE(146382)), get(q2_97027, NM(190), SITE(146383)), get(q2_97027, NM(565), SITE(146384))}; call(G.turnOf2_4021, undefined, t232560, uint32_t(3)); });
if (truthy(get(A3_96991, NM(12), SITE(146385)))) {
{ double i_97029 = 0.0;
for (; (i_97029 < 3.0); (i_97029 = (i_97029 + 1.0))) {
(void)({ const Value t232562 = turn6_97028; const Value t232563 = Value(i_97029); const Value t232564 = element(t232562, t232563); const double t232565 = (num(t232564) * (-1.0)); put(t232562, t232563, Value(t232565)); t232565; });
} }
}
(void)({ const Value t232566 = gl_96998; ({ const Value t232567[] = {get(get(q2_97027, NM(254), SITE(146386)), NM(1358), SITE(146387))}; invoke(t232566, NM(1063), SITE(146388), t232567, uint32_t(1)); }); });
(void)({ const Value t232568 = gl_96998; ({ const Value t232569[] = {TX(1937), turn6_97028}; invoke(t232568, NM(200), SITE(146389), t232569, uint32_t(2)); }); });
(void)({ const Value t232570 = gl_96998; ({ const Value t232571[] = {TX(13546), ({ const Value t232575 = ({ Value t232573; t232573 = ({ const Value t232574 = get(q2_97027, NM(3168), SITE(146390)); if (t232574.none()) goto L232572; get(t232574, NM(126), SITE(146391)); }); L232572: t232573; }); truthy(t232575) ? t232575 : G.NONE6_4460; })}; invoke(t232570, NM(200), SITE(146392), t232571, uint32_t(2)); }); });
(void)({ const Value t232576 = gl_96998; ({ const Value t232577[] = {TX(13547), ({ const Value t232581 = ({ Value t232579; t232579 = ({ const Value t232580 = get(q2_97027, NM(3168), SITE(146393)); if (t232580.none()) goto L232578; get(t232580, NM(127), SITE(146394)); }); L232578: t232579; }); truthy(t232581) ? t232581 : G.NONE6_4460; })}; invoke(t232576, NM(200), SITE(146395), t232577, uint32_t(2)); }); });
(void)({ const Value t232582 = gl_96998; ({ const Value t232583[] = {TX(642), f16441(q2_97027, e_97001)}; invoke(t232582, NM(200), SITE(146396), t232583, uint32_t(2)); }); });
(void)({ const Value t232584 = gl_96998; ({ const Value t232585[] = {get(get(q2_97027, NM(254), SITE(146397)), NM(1797), SITE(146398))}; invoke(t232584, NM(334), SITE(146399), t232585, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// stands2 139316
Value w16460(const Call& c) { (void)c;     Value o_97081 = c[0]; Value H6_97082 = c[1]; 
return (truthy(get(o_97081, NM(1433), SITE(146492))) ? listed({made(SHAPE(2211), {get(o_97081, NM(78), SITE(146484)), ({ const Value t232737[] = {get(o_97081, NM(78), SITE(146485))}; call(H6_97082, undefined, t232737, uint32_t(1)); }), Value(std::atan((({ Value t232740 = ({ const Value t232738[] = {add(get(o_97081, NM(78), SITE(146486)), Value(1.0))}; call(H6_97082, undefined, t232738, uint32_t(1)); }); (num(t232740) - num(({ const Value t232739[] = {Value((num(get(o_97081, NM(78), SITE(146487))) - 1.0))}; call(H6_97082, undefined, t232739, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t232742 = get(o_97081, NM(164), SITE(146488)); Value t232743 = get(o_97081, NM(727), SITE(146489)); Value t232744 = get(o_97081, NM(78), SITE(146490)); f706(t232742, t232743, t232744, ({ const Value t232741 = get(o_97081, NM(145), SITE(146491)); truthy(t232741) ? t232741 : Value(1.0); }), H6_97082); }));
}
// keyOf 139330
Value w16462(const Call& c) { Globals& G = *now_; (void)c;     Value o_97087 = c[0]; Value land2_97088 = c[1]; 
return (truthy(get(o_97087, NM(1433), SITE(146507))) ? ({ const Value t232753 = o_97087; Value t232752 = get(t232753, NM(3401), SITE(146499)); if (!truthy(t232752)) { t232752 = ({ const Value t232754 = Value(function(w16463, "", 1, {o_97087}, 2)); ({ const Value t232755[] = {({ const Value t232757 = o_97087; Value t232756 = get(t232757, NM(1160), SITE(146501)); if (!truthy(t232756)) { t232756 = ({ const Value t232758[] = {get(o_97087, NM(164), SITE(146503)), ({ const Value t232759 = get(o_97087, NM(50), SITE(146504)); truthy(t232759) ? t232759 : Value(0.0); })}; call(G.other_928, undefined, t232758, uint32_t(2)); }); set(t232757, NM(1160), t232756, SITE(146502)); } t232756; })}; call(t232754, undefined, t232755, uint32_t(1)); }); }); set(t232753, NM(3401), t232752, SITE(146500)); } t232752; }) : ({ const Value t232761 = o_97087; Value t232760 = get(t232761, NM(3401), SITE(146505)); if (!truthy(t232760)) { t232760 = ({ const Value t232762[] = {o_97087, land2_97088}; call(G.specOf_4389, undefined, t232762, uint32_t(2)); }); set(t232761, NM(3401), t232760, SITE(146506)); } t232760; }));
}
// thrown_ 141108
Value w16633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_98101 = c[0]; 
Value l_98102 = get(self, NM(3481), SITE(149191));
if ((!truthy(l_98102) || less(element(l_98102, 2.0), Value(0.01), 0))) {
return Value(0.0);
}
double x_98103 = ({ Value t235709 = element(at15_98101, 0.0); (num(t235709) - num(element(element(l_98102, 0.0), 0.0))); }); double z_98104 = ({ Value t235710 = element(at15_98101, 2.0); (num(t235710) - num(element(element(l_98102, 0.0), 2.0))); }); double a2_98105 = ({ double t235711 = (x_98103 * num(element(element(l_98102, 1.0), 0.0))); (t235711 + (z_98104 * num(element(element(l_98102, 1.0), 2.0)))); }); double b_98106 = std::fabs(({ double t235712 = (z_98104 * num(element(element(l_98102, 1.0), 0.0))); (t235712 - (x_98103 * num(element(element(l_98102, 1.0), 2.0)))); })); double w_98107 = (1.6 + (0.2 * Jmax(0.0, a2_98105)));
return Value(((a2_98105 < 0.0) ? 0.0 : ((({ Value t235714 = element(l_98102, 2.0); (num(t235714) * num(({ const Value t235713[] = {Value(a2_98105), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t235713, uint32_t(3)); }))); }) * std::exp(((-Jmax(0.0, (a2_98105 - 10.0))) / 34.0))) * std::exp((((-b_98106) * b_98106) / (w_98107 * w_98107))))));
}
// gap 141348
Value w16672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236105 = c[0]; if (t236105.undef()) t236105 = Value(0.5); Value deep4_98340 = t236105; Value t236106 = c[1]; if (t236106.undef()) t236106 = Value(0.9); Value w_98341 = t236106; 
Value e_98342 = ({ const Value t236107[] = {get(self, NM(919), SITE(149375))}; call(G.list3_4567, undefined, t236107, uint32_t(1)); }); Value n3_98343 = lengthOf(e_98342, SITE(149376)); Value q2_98344 = ({ Arr* t236108 = array(2); spread(t236108, e_98342); spread(t236108, ({ const Value t236111 = ({ const Value t236110 = ({ Arr* t236109 = array(1); spread(t236109, e_98342); Value{t236109}; }); invoke(t236110, NM(222), SITE(149377), nullptr, uint32_t(0)); }); ({ const Value t236112[] = {Value(function(w16673, "", 1, {}, 2))}; invoke(t236111, NM(16), SITE(149378), t236112, uint32_t(1)); }); })); Value{t236108}; });
(void)({ const Value t236113 = get(self, NM(794), SITE(149379)); ({ const Value t236114[] = {({ const Value t236115 = self; ({ const Value t236116[] = {q2_98344}; invoke(t236115, NM(254), SITE(149380), t236116, uint32_t(1)); }); }), Value(({ Value t236117 = get(self, NM(78), SITE(149381)); (num(t236117) * (num(element(element(e_98342, 0.0), 0.0)) - 5.0)); })), Value(({ Value t236118 = get(self, NM(78), SITE(149382)); (num(t236118) * num(add(element(element(e_98342, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(242), deep4_98340})})}; invoke(t236113, NM(1868), SITE(149383), t236114, uint32_t(4)); }); });
(void)({ const Value t236119 = get(self, NM(794), SITE(149384)); ({ const Value t236120[] = {({ const Value t236121 = self; ({ const Value t236122[] = {e_98342, Value(false)}; invoke(t236121, NM(254), SITE(149385), t236122, uint32_t(2)); }); }), w_98341, TX(242), Value(0.95)}; invoke(t236119, NM(204), SITE(149386), t236120, uint32_t(4)); }); });
(void)({ const Value t236123 = get(self, NM(794), SITE(149387)); ({ const Value t236124[] = {({ const Value t236125 = self; ({ const Value t236126[] = {({ const Value t236127 = e_98342; ({ const Value t236128[] = {Value(function(w16674, "", 1, {w_98341}, 2))}; invoke(t236127, NM(16), SITE(149388), t236128, uint32_t(1)); }); }), Value(false)}; invoke(t236125, NM(254), SITE(149389), t236126, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t236123, NM(204), SITE(149390), t236124, uint32_t(4)); }); });
(void)({ n3_98343; undefined; });
return undefined;
}
// door 142252
Value w16745(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98628 = c[0]; 
(void)({ const Value t237358 = D10_98628; ({ const Value t237359[] = {TX(13723), Value(0.45), TX(242), Value(0.75)}; invoke(t237358, NM(204), SITE(150010), t237359, uint32_t(4)); }); });
Value I2_98629 = TX(13724);
(void)({ const Value t237360 = D10_98628; ({ const Value t237361[] = {I2_98629, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t237360, NM(202), SITE(150011), t237361, uint32_t(2)); }); });
(void)({ const Value t237362 = D10_98628; ({ const Value t237363[] = {I2_98629, listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.12)})})}; invoke(t237362, NM(266), SITE(150012), t237363, uint32_t(2)); }); });
(void)({ const Value t237364 = D10_98628; ({ const Value t237365[] = {I2_98629, Value(0.4), TX(242), Value(0.7)}; invoke(t237364, NM(48), SITE(150013), t237365, uint32_t(4)); }); });
(void)({ const Value t237366 = D10_98628; ({ const Value t237367[] = {({ const Value t237368 = D10_98628; ({ const Value t237369[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t237368, NM(113), SITE(150014), t237369, uint32_t(5)); }); }), TX(242)}; invoke(t237366, NM(202), SITE(150015), t237367, uint32_t(2)); }); });
(void)({ const Value t237370 = D10_98628; ({ const Value t237371[] = {({ const Value t237372 = D10_98628; ({ const Value t237373[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t237372, NM(113), SITE(150016), t237373, uint32_t(5)); }); }), TX(2619), Value(1.0), Value(1.3)}; invoke(t237370, NM(202), SITE(150017), t237371, uint32_t(4)); }); });
(void)({ const Value t237374 = D10_98628; ({ const Value t237375[] = {TX(13725), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t237374, NM(202), SITE(150018), t237375, uint32_t(4)); }); });
(void)({ const Value t237376 = D10_98628; ({ const Value t237377[] = {TX(13726), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t237376, NM(204), SITE(150019), t237377, uint32_t(5)); }); });
for (Walk t237378(listed({Value(13.0), Value(17.0)})); t237378.next();) { Value b_98630 = t237378.now();
(void)({ const Value t237379 = D10_98628; ({ const Value t237380[] = {({ const Value t237381 = D10_98628; ({ const Value t237382[] = {b_98630, Value(19.8), add(b_98630, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t237381, NM(113), SITE(150020), t237382, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t237379, NM(202), SITE(150021), t237380, uint32_t(4)); }); });
}
(void)({ const Value t237383[] = {D10_98628, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4581, undefined, t237383, uint32_t(4)); });
return undefined;
}
// door 142757
Value w16770(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98708 = c[0]; 
Value I2_98709 = TX(13816);
(void)({ const Value t237945 = D10_98708; ({ const Value t237946[] = {I2_98709, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t237945, NM(202), SITE(150286), t237946, uint32_t(2)); }); });
(void)({ const Value t237947 = D10_98708; ({ const Value t237948[] = {I2_98709, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t237947, NM(48), SITE(150287), t237948, uint32_t(4)); }); });
for (Walk t237949(listed({Value(20.0), Value(36.0), Value(52.0)})); t237949.next();) { Value b_98710 = t237949.now();
(void)({ const Value t237950 = D10_98708; ({ const Value t237951[] = {listed({listed({b_98710, Value(8.6)}), listed({Value((num(b_98710) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t237950, NM(204), SITE(150288), t237951, uint32_t(4)); }); });
}
(void)({ const Value t237952 = D10_98708; ({ const Value t237953[] = {TX(13817), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t237952, NM(202), SITE(150289), t237953, uint32_t(4)); }); });
(void)({ const Value t237954 = D10_98708; ({ const Value t237955[] = {TX(13818), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t237954, NM(204), SITE(150290), t237955, uint32_t(5)); }); });
(void)({ const Value t237956 = D10_98708; ({ const Value t237957[] = {({ const Value t237958 = D10_98708; ({ const Value t237959[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t237958, NM(113), SITE(150291), t237959, uint32_t(5)); }); }), TX(242)}; invoke(t237956, NM(202), SITE(150292), t237957, uint32_t(2)); }); });
(void)({ const Value t237960 = D10_98708; ({ const Value t237961[] = {({ const Value t237962 = D10_98708; ({ const Value t237963[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t237962, NM(113), SITE(150293), t237963, uint32_t(5)); }); }), TX(2619), Value(0.85), Value(1.0)}; invoke(t237960, NM(202), SITE(150294), t237961, uint32_t(4)); }); });
(void)({ const Value t237964 = D10_98708; ({ const Value t237965[] = {TX(13819), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t237964, NM(204), SITE(150295), t237965, uint32_t(4)); }); });
(void)({ const Value t237966 = D10_98708; ({ const Value t237967[] = {TX(13820), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t237966, NM(202), SITE(150296), t237967, uint32_t(2)); }); });
(void)({ const Value t237968[] = {D10_98708, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_4587, undefined, t237968, uint32_t(4)); });
return undefined;
}
// leaves 145047
Value w16959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_99511 = c[0]; Value t_99512 = c[1]; 
if (!truthy(get(self, NM(449), SITE(152083)))) {
return undefined;
}
Value g_99513 = get(self, NM(3236), SITE(152084)); Value X_99514 = get(self, NM(255), SITE(152085)); Value c2_99515 = get(self, NM(2060), SITE(152086)); Value hot3_99516 = ({ const Value t240180 = ({ const Value t240178 = self; ({ const Value t240179[] = {t_99512}; invoke(t240178, NM(3559), SITE(152087), t240179, uint32_t(1)); }); }); truthy(t240180) ? t240180 : Value(less(get(t_99512, NM(1241), SITE(152088)), Value(0.02), 1)); }); double w_99517 = (truthy(hot3_99516) ? 1.35 : (truthy(({ const Value t240181 = c2_99515; !truthy(t240181) ? t240181 : Value(equal(get(c2_99515, NM(2026), SITE(152089)), Value(2.0))); })) ? 0.9 : 1.05)); Value d_99519 = get(self, NM(1005), SITE(152090)); bool wing3_99520 = equal(get(get(self, NM(160), SITE(152091)), NM(581), SITE(152092)), TX(355)); const Value t240184 = listOf((wing3_99520 ? ({ const Value t240182 = self; ({ const Value t240183[] = {element(get(self, NM(718), SITE(152093)), 0.0), element(get(self, NM(718), SITE(152094)), 1.0)}; invoke(t240182, NM(617), SITE(152095), t240183, uint32_t(2)); }); }) : get(self, NM(718), SITE(152096)))); Value sx_99521 = element(t240184, 0.0); Value sy_99522 = element(t240184, 1.0); Value how_99523 = (truthy(({ const Value t240190 = ({ const Value t240189 = ({ const Value t240188 = ({ const bool t240187 = equal(get(get(self, NM(160), SITE(152099)), NM(581), SITE(152100)), TX(2566)); !t240187 ? Value(t240187) : ({ const Value t240185 = G.LOOSE_4659; ({ const Value t240186[] = {get(self, NM(141), SITE(152101))}; invoke(t240185, NM(58), SITE(152102), t240186, uint32_t(1)); }); }); }); !truthy(t240188) ? t240188 : Value(less(get(self, NM(449), SITE(152103)), Value(1.0), 1)); }); !truthy(t240189) ? t240189 : Value(!truthy(c2_99515)); }); !truthy(t240190) ? t240190 : Value(less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.6), 0)); })) ? TX(250) : get(get(self, NM(160), SITE(152097)), NM(581), SITE(152098))); Value q2_99524 = Value(array()); Value F7_99525 = listed({Value(0.0), Value(G.AN_4662), Value(0.0)}); Value loose3_99526 = ({ const Value t240197 = ({ const Value t240196 = ({ const Value t240195 = ({ const Value t240194 = ({ const Value t240193 = ({ const Value t240191 = G.LOOSE_4659; ({ const Value t240192[] = {get(self, NM(141), SITE(152104))}; invoke(t240191, NM(58), SITE(152105), t240192, uint32_t(1)); }); }); !truthy(t240193) ? t240193 : Value(less(get(self, NM(449), SITE(152106)), Value(1.0), 1)); }); !truthy(t240194) ? t240194 : Value(!truthy(c2_99515)); }); !truthy(t240195) ? t240195 : Value(!truthy(hot3_99516)); }); !truthy(t240196) ? t240196 : Value(!equal(how_99523, TX(2566))); }); !truthy(t240197) ? t240197 : Value(!!truthy(get(self, NM(999), SITE(152107)))); }); bool jam_99527 = (equal(how_99523, TX(2327)) || (((!!truthy(c2_99515) && equal(get(c2_99515, NM(2026), SITE(152108)), Value(2.0))) && (equal(how_99523, TX(2566)) || equal(how_99523, TX(250)))) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.45), 0))); bool far7_99528 = (equal(how_99523, TX(2566)) && !jam_99527);
Value a2_99529 = ({ const Value t240198 = self; ({ const Value t240199[] = {add(X_99514, sx_99521), Value((((equal(how_99523, TX(13563)) || equal(how_99523, TX(355))) || far7_99528) ? 0.0 : 1.0))}; invoke(t240198, NM(676), SITE(152109), t240199, uint32_t(2)); }); });
(void)({ const bool t240200 = false; set(get(self, NM(2476), SITE(152110)), NM(676), Value(t240200), SITE(152111)); t240200; });
double floor9_99530 = Jmax(0.1, (num(sy_99522) - 0.34));
if (equal(how_99523, TX(3958))) {
(void)({ const Value t240201 = q2_99524; ({ const Value t240202[] = {({ const Value t240203[] = {X_99514, listed({({ const Value t240204[] = {Value(0.0), sx_99521, sy_99522, Value((-12.0)), Value(5.0), listed({Value(0.62), Value((num(sy_99522) - 0.06)), Value(20.0)}), listed({Value(0.56), Value((num(sy_99522) - 0.06)), Value(20.0)}), TX(8130), TX(8130), Value(0.0)}; call(G.key3_4688, undefined, t240204, uint32_t(10)); }), ({ const Value t240205[] = {Value(f16960(0.5, w_99517)), add(sx_99521, Value(0.05)), add(sy_99522, Value(0.05)), Value(30.0), Value(10.0), listed({Value(0.25), Value(0.3), Value(0.0)}), listed({Value(0.2), Value(0.3), Value(0.0)}), TX(13849), TX(13849), Value(0.0)}; call(G.key3_4688, undefined, t240205, uint32_t(10)); }), ({ const Value t240206[] = {Value(f16960(1.1, w_99517)), add(sx_99521, Value(0.12)), Value(0.92), Value(26.0), Value(10.0), listed({Value(0.05), Value(0.3), Value(0.0)}), listed({Value(0.05), Value(0.3), Value(0.0)}), TX(13847), TX(13847), Value(20.0)}; call(G.key3_4688, undefined, t240206, uint32_t(10)); }), ({ const Value t240207[] = {Value(f16960(1.7, w_99517)), add(sx_99521, Value(0.1)), Value((G.STAND2_4666 + 0.22)), Value(0.0), Value(5.0), listed({Value(0.0), Value(0.29), Value(0.0)}), listed({Value(0.0), Value(0.29), Value(0.0)}), TX(2186), TX(2186), Value(60.0)}; call(G.key3_4688, undefined, t240207, uint32_t(10)); }), ({ const Value t240208[] = {Value(f16960(2.05, w_99517)), add(sx_99521, Value(0.04)), Value((G.STAND2_4666 + 0.05)), Value(6.0), Value(14.0), listed({Value(0.05), Value(0.14), Value((-10.0))}), listed({Value(0.0), Value(0.28), Value(0.0)}), TX(2815), TX(2815), Value(90.0)}; call(G.key3_4688, undefined, t240208, uint32_t(10)); }), ({ const Value t240209[] = {Value(f16960(2.4, w_99517)), sx_99521, Value(G.STAND2_4666), Value(0.0), Value(5.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(90.0)}; call(G.key3_4688, undefined, t240209, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240203, uint32_t(3)); })}; invoke(t240201, NM(2), SITE(152112), t240202, uint32_t(1)); }); });
} else {
if (equal(how_99523, TX(13563))) {
{
double fl_99532 = Jmax(0.08, (num(sy_99522) - 0.22)); Value e_99533 = get(get(self, NM(160), SITE(152113)), NM(13), SITE(152114)); Value st4_99534 = add(sx_99521, Value(0.3));
(void)({ const Value t240210 = q2_99524; ({ const Value t240211[] = {({ const Value t240212[] = {X_99514, listed({({ const Value t240213[] = {Value(0.0), sx_99521, sy_99522, Value((-32.0)), Value(20.0), listed({Value(0.74), Value((fl_99532 + 0.14)), Value(20.0)}), listed({Value(0.68), Value((fl_99532 + 0.14)), Value(20.0)}), TX(8130), TX(8130), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240213, uint32_t(11)); }), ({ const Value t240214[] = {Value(f16960(0.8, w_99517)), add(sx_99521, Value(0.08)), add(sy_99522, Value(0.1)), Value((-6.0)), Value(0.0), listed({Value(0.42), Value((fl_99532 + G.AN_4662)), Value(0.0)}), listed({Value(0.36), Value((fl_99532 + G.AN_4662)), Value(0.0)}), TX(13849), TX(13849), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240214, uint32_t(11)); }), ({ const Value t240215[] = {Value(f16960(1.5, w_99517)), add(sx_99521, Value(0.25)), Value((fl_99532 + 0.62)), Value(24.0), Value(6.0), listed({Value(0.05), Value((fl_99532 + G.AN_4662)), Value(0.0)}), listed({Value(0.08), Value((fl_99532 + G.AN_4662)), Value(0.0)}), TX(13847), TX(13847), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240215, uint32_t(11)); }), ({ const Value t240216[] = {Value(f16960(2.0, w_99517)), add(sx_99521, Value(0.29)), Value((fl_99532 + G.STAND2_4666)), Value(4.0), Value(6.0), listed({Value(0.0), Value((fl_99532 + G.AN_4662)), Value(0.0)}), listed({Value(0.0), Value((fl_99532 + G.AN_4662)), Value(0.0)}), TX(2186), TX(2186), Value(20.0), Value(0.0)}; call(G.key3_4688, undefined, t240216, uint32_t(11)); }), ({ const Value t240217[] = {Value(f16960(2.6, w_99517)), add(sx_99521, Value(0.26)), add(e_99533, Value(0.12)), Value(18.0), Value(12.0), listed({Value(0.3), Value((num(e_99533) - 0.26)), Value(0.0)}), listed({Value(0.22), Value((num(e_99533) - 0.2)), Value(0.0)}), TX(13849), TX(13849), Value(88.0)}; call(G.key3_4688, undefined, t240217, uint32_t(10)); }), ({ const Value t240218[] = {Value(f16960(3.1, w_99517)), st4_99534, Value(0.7), Value(26.0), Value(12.0), listed({Value(0.16), Value(G.AN_4662), Value(0.0)}), listed({Value(0.1), Value(0.12), Value((-10.0))}), TX(348), TX(348), Value(90.0)}; call(G.key3_4688, undefined, t240218, uint32_t(10)); }), ({ const Value t240219[] = {Value(f16960(3.7, w_99517)), st4_99534, Value(G.STAND2_4666), Value(0.0), Value(4.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(90.0)}; call(G.key3_4688, undefined, t240219, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240212, uint32_t(3)); })}; invoke(t240210, NM(2), SITE(152115), t240211, uint32_t(1)); }); });
}
} else {
if ((equal(how_99523, TX(2642)) || equal(how_99523, TX(355)))) {
{
const Value t240223 = listOf((wing3_99520 ? ({ const Value t240220 = self; ({ const Value t240221[] = {Value((num(element(d_99519, 0.0)) - 0.35)), element(d_99519, 2.0)}; invoke(t240220, NM(617), SITE(152116), t240221, uint32_t(2)); }); }) : listed({Value((num(({ Value t240222 = element(d_99519, 0.0); add(t240222, element(d_99519, 1.0)); })) / 2.0)), element(d_99519, 2.0)}))); Value wx_99535 = element(t240223, 0.0); Value wy_99536 = element(t240223, 1.0); Value f3_99537 = wy_99536; double n3_99538 = Jmax(1.0, Jround(((num(f3_99537) - 0.1) / 0.4))); Value x_99539 = wx_99535; Value k0_99540 = (equal(how_99523, TX(355)) ? listed({({ const Value t240224[] = {Value(0.0), sx_99521, add(sy_99522, Value(0.1)), Value((-8.0)), Value(5.0), listed({Value(0.4), add(f3_99537, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99537, Value(0.1)), Value(0.0)}), TX(8130), TX(8130), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240224, uint32_t(11)); }), ({ const Value t240225[] = {Value(f16960(0.7, w_99517)), sx_99521, add(sy_99522, Value(0.12)), Value((-4.0)), Value((-6.0)), listed({Value(0.4), add(f3_99537, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99537, Value(0.1)), Value(0.0)}), TX(2279), TX(2279), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240225, uint32_t(11)); }), ({ const Value t240226[] = {Value(f16960(1.5, w_99517)), Value((num(sx_99521) - 0.05)), add(add(f3_99537, Value(G.STAND2_4666)), Value(0.12)), Value(6.0), Value(6.0), listed({Value(0.02), add(f3_99537, Value(0.19)), Value(0.0)}), listed({Value(0.0), add(f3_99537, Value(0.19)), Value(0.0)}), TX(13847), TX(13847), Value(0.0), Value(0.0)}; call(G.key3_4688, undefined, t240226, uint32_t(11)); }), ({ const Value t240227[] = {Value(f16960(2.1, w_99517)), Value((num(sx_99521) - 0.1)), add(add(f3_99537, Value(G.STAND2_4666)), Value(0.25)), Value(6.0), Value(10.0), listed({Value(0.02), add(f3_99537, Value(0.32)), Value(0.0)}), listed({Value(0.02), add(f3_99537, Value(0.32)), Value(0.0)}), TX(2186), TX(2186), Value(60.0), Value(0.0)}; call(G.key3_4688, undefined, t240227, uint32_t(11)); }), ({ const Value t240228[] = {Value(f16960(2.7, w_99517)), Value((num(sx_99521) - 0.12)), Value((num(add(f3_99537, Value(G.STAND2_4666))) - 0.08)), Value(14.0), Value(14.0), listed({Value(0.05), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.05), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2815), TX(2815), Value(90.0), Value(1.0)}; call(G.key3_4688, undefined, t240228, uint32_t(11)); }), ({ const Value t240229[] = {Value(f16960(3.4, w_99517)), x_99539, Value((num(add(f3_99537, Value(G.STAND2_4666))) - 0.03)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2815), TX(2815), Value(180.0), Value(1.0)}; call(G.key3_4688, undefined, t240229, uint32_t(11)); }), ({ const Value t240230[] = {Value(f16960(3.9, w_99517)), x_99539, Value((num(add(f3_99537, Value(G.STAND2_4666))) - 0.06)), Value(14.0), Value(14.0), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2815), TX(2815), Value(268.0), Value(1.0)}; call(G.key3_4688, undefined, t240230, uint32_t(11)); })}) : listed({({ const Value t240231[] = {Value(0.0), sx_99521, sy_99522, Value((-4.0)), Value(5.0), listed({Value(0.42), add(f3_99537, Value(0.1)), Value(0.0)}), listed({Value(0.38), add(f3_99537, Value(0.1)), Value(0.0)}), TX(8130), TX(8130), Value(0.0)}; call(G.key3_4688, undefined, t240231, uint32_t(10)); }), ({ const Value t240232[] = {Value(f16960(0.8, w_99517)), add(sx_99521, Value(0.05)), sy_99522, Value(0.0), Value(5.0), listed({Value(0.4), add(f3_99537, Value(0.1)), Value(0.0)}), listed({Value(0.36), add(f3_99537, Value(0.1)), Value(0.0)}), TX(250), TX(250), Value(45.0)}; call(G.key3_4688, undefined, t240232, uint32_t(10)); }), ({ const Value t240233[] = {Value(f16960(1.5, w_99517)), x_99539, add(f3_99537, Value(0.78)), Value(14.0), Value(10.0), listed({Value(0.1), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.06), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2279), TX(2815), Value(180.0)}; call(G.key3_4688, undefined, t240233, uint32_t(10)); }), ({ const Value t240234[] = {Value(f16960(2.0, w_99517)), x_99539, Value((num(add(f3_99537, Value(G.STAND2_4666))) - 0.06)), Value(6.0), Value(14.0), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), listed({Value(0.0), add(f3_99537, Value(G.AN_4662)), Value(0.0)}), TX(2279), TX(2279), Value(268.0)}; call(G.key3_4688, undefined, t240234, uint32_t(10)); })}));
double tt_99541 = (equal(how_99523, TX(355)) ? 3.9 : 2.0);
{ double i_99542 = 1.0;
for (; (i_99542 <= n3_99538); (i_99542 = (i_99542 + 1.0))) {
{
double y_99543 = (num(f3_99537) * (1.0 - (i_99542 / n3_99538))); double yy_99544 = (num(f3_99537) * (1.0 - ((i_99542 - 1.0) / n3_99538))); Value dn_99545 = listed({Value(0.0), Value((y_99543 + G.AN_4662)), Value((-8.0))}); Value st4_99546 = listed({Value(0.12), Value((yy_99544 + G.AN_4662)), Value((-8.0))}); double o_99547 = Jmod(i_99542, 2.0);
(void)(tt_99541 = (tt_99541 + 0.42));
(void)({ const Value t240236 = k0_99540; ({ const Value t240237[] = {({ const Value t240238[] = {Value(f16960(tt_99541, w_99517)), x_99539, Value(((y_99543 + G.STAND2_4666) - 0.1)), Value(9.0), Value(18.0), (truthy(o_99547) ? dn_99545 : st4_99546), (truthy(o_99547) ? st4_99546 : dn_99545), (truthy(o_99547) ? TX(2279) : TX(354)), (truthy(o_99547) ? TX(354) : TX(2279)), Value(270.0)}; call(G.key3_4688, undefined, t240238, uint32_t(10)); })}; invoke(t240236, NM(2), SITE(152117), t240237, uint32_t(1)); }); });
(void)(tt_99541 = (tt_99541 + 0.32));
(void)({ const Value t240239 = k0_99540; ({ const Value t240240[] = {({ const Value t240241[] = {Value(f16960(tt_99541, w_99517)), x_99539, Value(((y_99543 + G.STAND2_4666) - 0.03)), Value(5.0), Value(14.0), listed({Value(0.0), Value((y_99543 + G.AN_4662)), Value(0.0)}), listed({Value(0.0), Value((y_99543 + G.AN_4662)), Value(0.0)}), TX(2279), TX(2279), Value(270.0)}; call(G.key3_4688, undefined, t240241, uint32_t(10)); })}; invoke(t240239, NM(2), SITE(152118), t240240, uint32_t(1)); }); });
}
} }
(void)({ const Value t240242 = k0_99540; ({ const Value t240243[] = {({ const Value t240244[] = {Value(f16960((tt_99541 + 0.5), w_99517)), x_99539, Value(G.STAND2_4666), Value(0.0), Value(4.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(270.0)}; call(G.key3_4688, undefined, t240244, uint32_t(10)); })}; invoke(t240242, NM(2), SITE(152119), t240243, uint32_t(1)); }); });
(void)({ const Value t240245 = q2_99524; ({ const Value t240246[] = {({ const Value t240247[] = {X_99514, k0_99540, Value(true)}; call(G.clip_4703, undefined, t240247, uint32_t(3)); }), ({ const Value t240248[] = {Value(180.0), Value(0.5)}; call(G.turn5_4700, undefined, t240248, uint32_t(2)); })}; invoke(t240245, NM(2), SITE(152120), t240246, uint32_t(2)); }); });
if (equal(how_99523, TX(2642))) {
(void)({ const double t240249 = 1.0; set(self, NM(3533), Value(t240249), SITE(152121)); t240249; });
} else {
(void)({ const bool t240250 = true; set(self, NM(399), Value(t240250), SITE(152122)); t240250; });
}
(void)({ const double t240251 = 0.25; set(a2_99529, NM(3518), Value(t240251), SITE(152123)); t240251; });
}
} else {
if (equal(how_99523, TX(1555))) {
{
Value S37_99548 = sy_99522; Value x_99549 = sx_99521; Value l_99550 = get(get(self, NM(160), SITE(152124)), NM(617), SITE(152125)); Value W9_99551 = get(get(self, NM(160), SITE(152126)), NM(219), SITE(152127));
(void)({ const Value t240252 = q2_99524; ({ const Value t240253[] = {({ const Value t240254[] = {X_99514, listed({({ const Value t240255[] = {Value(0.0), x_99549, S37_99548, l_99550, Value(((-num(l_99550)) * 0.4)), listed({Value(0.2), Value((num(S37_99548) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_99548) - 0.53)), Value((-10.0))}), W9_99551, W9_99551, Value(0.0)}; call(G.key3_4688, undefined, t240255, uint32_t(10)); }), ({ const Value t240256[] = {Value(0.6), add(x_99549, Value(0.06)), S37_99548, Value((num(l_99550) * 0.4)), Value(5.0), listed({Value(0.1), Value(G.AN_4662), Value((-10.0))}), listed({Value(0.08), Value(G.AN_4662), Value((-10.0))}), TX(8130), TX(8130), Value(0.0)}; call(G.key3_4688, undefined, t240256, uint32_t(10)); }), ({ const Value t240257[] = {Value(1.2), add(x_99549, Value(0.1)), Value(({ double t240258 = G.STAND2_4666; Jmax(t240258, num(add(S37_99548, Value(0.05)))); })), Value(24.0), Value(8.0), listed({Value(0.02), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.1)), Value((G.AN_4662 + 0.1)), Value((-30.0))}), TX(8130), TX(13849), Value(0.0)}; call(G.key3_4688, undefined, t240257, uint32_t(10)); }), ({ const Value t240259[] = {Value(1.75), add(x_99549, Value(0.08)), Value((G.STAND2_4666 + 0.01)), Value(34.0), Value(8.0), listed({Value(0.02), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.66)), Value(0.62), Value((-70.0))}), TX(8130), TX(13849), Value(0.0)}; call(G.key3_4688, undefined, t240259, uint32_t(10)); }), ({ const Value t240260[] = {Value(2.25), add(x_99549, Value(0.04)), Value((G.STAND2_4666 - 0.02)), Value(16.0), Value(8.0), listed({Value(0.04), Value(G.AN_4662), Value(0.0)}), listed({Value((-0.28)), Value(0.16), Value((-30.0))}), TX(8130), TX(2186), Value(0.0)}; call(G.key3_4688, undefined, t240260, uint32_t(10)); }), ({ const Value t240261[] = {Value(2.7), add(x_99549, Value(0.02)), Value(G.STAND2_4666), Value(0.0), Value(4.0), listed({Value(0.02), Value(G.AN_4662), Value(0.0)}), F7_99525, TX(2186), TX(2186), Value(0.0)}; call(G.key3_4688, undefined, t240261, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240254, uint32_t(3)); })}; invoke(t240252, NM(2), SITE(152128), t240253, uint32_t(1)); }); });
}
} else {
if (jam_99527) {
{
double y_99552 = ({ Value t240262 = element(d_99519, 3.0); (num(t240262) - (equal(how_99523, TX(2327)) ? 0.18 : 0.3)); }); double m3_99553 = ((num(({ Value t240263 = element(d_99519, 0.0); add(t240263, element(d_99519, 1.0)); })) / 2.0) - 0.1);
(void)({ const Value t240264 = q2_99524; ({ const Value t240265[] = {({ const Value t240266[] = {TX(70), Value(0.7)}; call(G.act_4701, undefined, t240266, uint32_t(2)); }), ({ const Value t240267[] = {X_99514, listed({({ const Value t240268[] = {Value(0.0), Value(m3_99553), Value(y_99552), Value((-30.0)), Value(10.0), listed({Value(0.1), Value((y_99552 + 0.02)), Value(60.0)}), listed({Value(0.06), Value((y_99552 + 0.04)), Value(60.0)}), TX(13849), TX(13849), Value(90.0)}; call(G.key3_4688, undefined, t240268, uint32_t(10)); }), ({ const Value t240269[] = {Value(f16960(0.6, w_99517)), Value(m3_99553), Value((y_99552 + 0.05)), Value((-10.0)), Value(10.0), listed({Value(0.4), Value((y_99552 - 0.22)), Value(20.0)}), listed({Value(0.36), Value((y_99552 - 0.18)), Value(20.0)}), TX(13849), TX(13849), Value(90.0)}; call(G.key3_4688, undefined, t240269, uint32_t(10)); }), ({ const Value t240270[] = {Value(f16960(1.3, w_99517)), Value(m3_99553), Value((y_99552 + 0.03)), Value(14.0), Value(14.0), listed({Value(0.24), Value(Jmax(0.2, (y_99552 - 0.52))), Value(0.0)}), listed({Value(0.18), Value(Jmax(0.2, (y_99552 - 0.48))), Value(0.0)}), TX(13849), TX(13849), Value(90.0)}; call(G.key3_4688, undefined, t240270, uint32_t(10)); }), ({ const Value t240271[] = {Value(f16960(1.75, w_99517)), Value(m3_99553), Value(0.72), Value(24.0), Value(10.0), listed({Value(0.08), Value(G.AN_4662), Value(0.0)}), listed({Value(0.02), Value(G.AN_4662), Value(0.0)}), TX(2815), TX(2815), Value(90.0)}; call(G.key3_4688, undefined, t240271, uint32_t(10)); }), ({ const Value t240272[] = {Value(f16960(2.4, w_99517)), Value(m3_99553), Value(G.STAND2_4666), Value(0.0), Value(4.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(90.0)}; call(G.key3_4688, undefined, t240272, uint32_t(10)); })}), Value(true)}; call(G.clip_4703, undefined, t240267, uint32_t(3)); })}; invoke(t240264, NM(2), SITE(152129), t240265, uint32_t(2)); }); });
(void)({ const double t240273 = 0.7; set(a2_99529, NM(1001), Value(t240273), SITE(152130)); t240273; });
(void)({ const double t240274 = 0.35; set(a2_99529, NM(3518), Value(t240274), SITE(152131)); t240274; });
}
} else {
{
double f3_99554 = (far7_99528 ? (-90.0) : 90.0); double L3_99555 = (far7_99528 ? 0.0 : 1.0); Value x_99556 = add(element(d_99519, 0.0), Value(0.42)); Value fe_99557 = listed({Value(0.62), Value(floor9_99530), Value(20.0)}); Value fr_99558 = listed({Value(0.56), Value(floor9_99530), Value(20.0)});
(void)({ const Value t240275 = q2_99524; ({ const Value t240276[] = {({ const Value t240277[] = {X_99514, listed({({ const Value t240278[] = {Value(0.0), sx_99521, sy_99522, Value((-16.0)), Value(6.0), fe_99557, fr_99558, TX(8130), TX(8130), Value(0.0), Value(L3_99555)}; call(G.key3_4688, undefined, t240278, uint32_t(11)); }), ({ const Value t240279[] = {Value(f16960(0.6, w_99517)), sx_99521, sy_99522, Value((-10.0)), Value(4.0), fe_99557, fr_99558, TX(8130), TX(250), Value((f3_99554 * 0.17)), Value(L3_99555)}; call(G.key3_4688, undefined, t240279, uint32_t(11)); }), ({ const Value t240280[] = {Value(f16960(1.3, w_99517)), add(sx_99521, Value(0.04)), sy_99522, Value(4.0), Value(6.0), listed({Value(0.42), Value(0.16), Value(0.0)}), listed({Value(0.44), Value((G.AN_4662 + 0.02)), Value(0.0)}), TX(250), TX(250), Value((f3_99554 * 0.9)), Value(L3_99555)}; call(G.key3_4688, undefined, t240280, uint32_t(11)); }), ({ const Value t240281[] = {Value(f16960(1.9, w_99517)), ({ const Value t240282[] = {sx_99521, x_99556, Value(0.4)}; call(G.mix13_4648, undefined, t240282, uint32_t(3)); }), add(sy_99522, Value(0.06)), Value(38.0), Value((-8.0)), listed({Value(0.3), Value(G.AN_4662), Value(0.0)}), listed({Value(0.32), Value(G.AN_4662), Value(0.0)}), TX(13846), TX(13849), Value(f3_99554), Value(L3_99555)}; call(G.key3_4688, undefined, t240281, uint32_t(11)); }), ({ const Value t240283[] = {Value(f16960(2.45, w_99517)), x_99556, Value(0.74), Value(28.0), Value((-4.0)), listed({Value(0.1), Value(G.AN_4662), Value(0.0)}), listed({Value(0.1), Value(G.AN_4662), Value(0.0)}), TX(13846), TX(2815), Value(f3_99554), Value(L3_99555)}; call(G.key3_4688, undefined, t240283, uint32_t(11)); }), ({ const Value t240284[] = {Value(f16960(3.0, w_99517)), x_99556, Value(G.STAND2_4666), Value(0.0), Value(4.0), F7_99525, F7_99525, TX(2186), TX(2186), Value(f3_99554), Value(L3_99555)}; call(G.key3_4688, undefined, t240284, uint32_t(11)); })}), Value(true)}; call(G.clip_4703, undefined, t240277, uint32_t(3)); })}; invoke(t240275, NM(2), SITE(152132), t240276, uint32_t(1)); }); });
(void)({ const double t240285 = f16960(1.25, w_99517); set(a2_99529, NM(1123), Value(t240285), SITE(152133)); t240285; });
if (!far7_99528) {
(void)({ const double t240286 = 1.0; set(self, NM(3533), Value(t240286), SITE(152134)); t240286; });
} else {
{
Value end_99559 = (truthy(({ const Value t240287 = c2_99515; truthy(t240287) ? t240287 : Value(less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.75), 0)); })) ? Value((num(get(g_99513, NM(665), SITE(152135))) - 0.55)) : add(get(g_99513, NM(716), SITE(152136)), Value(0.55)));
(void)({ const Value t240288 = q2_99524; ({ const Value t240289[] = {({ const Value t240290[] = {Value(function(w16961, "", 1, {}, 2))}; call(G.call2_4702, undefined, t240290, uint32_t(1)); }), (truthy(hot3_99516) ? ({ const Value t240291[] = {add(X_99514, end_99559), Value(3.2)}; call(G.run5_4699, undefined, t240291, uint32_t(2)); }) : ({ const Value t240292[] = {add(X_99514, end_99559)}; call(G.walk3_4697, undefined, t240292, uint32_t(1)); })), ({ const Value t240293[] = {Value(function(w16962, "", 1, {}, 2))}; call(G.call2_4702, undefined, t240293, uint32_t(1)); })}; invoke(t240288, NM(2), SITE(152137), t240289, uint32_t(3)); }); });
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
(void)({ const bool t240294 = true; set(self, NM(1448), Value(t240294), SITE(152138)); t240294; });
(void)({ const Value t240295 = q2_99524; ({ const Value t240296[] = {({ const Value t240297[] = {TX(70), Value(0.5)}; call(G.act_4701, undefined, t240297, uint32_t(2)); }), ({ const Value t240298[] = {TX(210), Value(1.3)}; call(G.act_4701, undefined, t240298, uint32_t(2)); }), ({ const Value t240299[] = {(less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13854) : TX(1320)), Value(1.5)}; call(G.act_4701, undefined, t240299, uint32_t(2)); })}; invoke(t240295, NM(2), SITE(152139), t240296, uint32_t(3)); }); });
}
}
(void)({ const Value t240300 = a2_99529; ({ const Value t240301[] = {({ Arr* t240302 = array(2); spread(t240302, q2_99524); spread(t240302, ({ const Value t240303 = self; ({ const Value t240304[] = {why_99511, t_99512, hot3_99516}; invoke(t240303, NM(1365), SITE(152140), t240304, uint32_t(3)); }); })); Value{t240302}; })}; invoke(t240300, NM(3561), SITE(152141), t240301, uint32_t(1)); }); });
if (truthy(hot3_99516)) {
(void)({ const Value t240305 = self; ({ const Value t240306[] = {X_99514}; invoke(t240305, NM(3562), SITE(152142), t240306, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t240308 = ({ const Value t240307 = c2_99515; !truthy(t240307) ? t240307 : Value(equal(get(c2_99515, NM(2026), SITE(152143)), Value(2.0))); }); !truthy(t240308) ? t240308 : Value(less(get(self, NM(449), SITE(152144)), Value(1.0), 1)); }))) {
(void)({ const Value t240309 = self; ({ const Value t240310[] = {X_99514, Value(true)}; invoke(t240309, NM(3562), SITE(152145), t240310, uint32_t(2)); }); });
}
}
return undefined;
}
// pen7 146231
Value w17033(const Call& c) { (void)c;   const Value k_100140 = c.fn->held_()[0]; const double more8_100169 = num(c.fn->held_()[1]); const Value x_100137 = c.fn->held_()[2]; const Value col_100170 = c.fn->held_()[3]; const Value at15_100162 = c.fn->held_()[4];  Value r_100172 = c[0]; Value l2_100173 = restArgs(c, 1); 
(void)({ const double t242223 = ((num(r_100172) * num(k_100140)) + more8_100169); set(x_100137, NM(183), Value(t242223), SITE(153804)); t242223; });
(void)({ const Value t242224 = col_100170; set(x_100137, NM(179), t242224, SITE(153805)); t242224; });
(void)({ const Value t242225 = x_100137; invoke(t242225, NM(180), SITE(153806), nullptr, uint32_t(0)); });
(void)({ const Value t242226 = l2_100173; ({ const Value t242227[] = {Value(function(w17034, "", 2, {x_100137, at15_100162}, 2))}; invoke(t242226, NM(21), SITE(153807), t242227, uint32_t(1)); }); });
(void)({ const Value t242228 = x_100137; invoke(t242228, NM(184), SITE(153808), nullptr, uint32_t(0)); });
return undefined;
}
// function 147764
Value w17163(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101039 = c[0]; Value i_101040 = c[1]; Value L3_101041 = c[2]; 
return Value(!truthy(({ const Value t244790 = get(G.HUD_66, NM(2409), SITE(156268)); ({ const Value t244791[] = {(equal(element(q2_101039, 0.0), TX(4959)) ? TX(5141) : element(listed({TX(5166), TX(2820), TX(2782), TX(290)}), i_101040))}; invoke(t244790, NM(306), SITE(156269), t244791, uint32_t(1)); }); })));
}
// paste 148437
Value w17229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_101269 = c[0]; 
Value o_101270 = undefined;
{ try {
(void)(o_101270 = ({ const Value t245460 = global(NM(2668), SITE(156893)); ({ const Value t245461[] = {text2_101269}; invoke(t245460, NM(3650), SITE(156894), t245461, uint32_t(1)); }); }));
}
 catch (Thrown& t245459) { (void)t245459; 
return Value(false);
} }
if (((!equal(({ Value t245463; t245463 = ({ const Value t245464 = o_101270; if (t245464.none()) goto L245462; get(t245464, NM(3636), SITE(156895)); }); L245462: t245463; }), TX(13958)) || !truthy(get(o_101270, NM(587), SITE(156896)))) || !equal(Value(kindOf(get(o_101270, NM(587), SITE(156897)))), TX(114)))) {
return Value(false);
}
double id_101271 = ({ const Value t245465 = G.D8_4777; const double t245467 = num(get(t245465, NM(526), SITE(156898))); const double t245468 = (t245467 + 1.0); set(t245465, NM(526), Value(t245468), SITE(156899)); t245467; });
for (Walk t245469(({ const Value t245471 = global(NM(51), SITE(156900)); ({ const Value t245472[] = {get(o_101270, NM(587), SITE(156901))}; invoke(t245471, NM(52), SITE(156902), t245472, uint32_t(1)); }); })); t245469.next();) { const Value t245470 = listOf(t245469.now()); Value k_101272 = element(t245470, 0.0); Value v_101273 = element(t245470, 1.0);
if (truthy(({ const bool t245475 = equal(Value(kindOf(v_101273)), TX(112)); !t245475 ? Value(t245475) : ({ const Value t245473 = regex(TX(13959), ""); ({ const Value t245474[] = {k_101272}; invoke(t245473, NM(231), SITE(156903), t245474, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t245477 = global(NM(2668), SITE(156904)); ({ const Value t245478[] = {v_101273}; invoke(t245477, NM(3650), SITE(156905), t245478, uint32_t(1)); }); });
}
 catch (Thrown& t245476) { (void)t245476; 
continue;
} }
(void)({ const Value t245479 = global(NM(3648), SITE(156906)); ({ const Value t245480[] = {add(({ const Value t245481[] = {Value(id_101271)}; call(G.pre_4773, undefined, t245481, uint32_t(1)); }), k_101272), v_101273}; invoke(t245479, NM(3651), SITE(156907), t245480, uint32_t(2)); }); });
}
}
}
(void)({ const Value t245482 = get(G.D8_4777, NM(75), SITE(156908)); ({ const Value t245483[] = {made(SHAPE(2328), {Value(id_101271), ({ const Value t245485 = Value(toStr(({ const Value t245484 = get(o_101270, NM(65), SITE(156909)); truthy(t245484) ? t245484 : TX(13960); }))); ({ const Value t245486[] = {Value(0.0), Value(18.0)}; invoke(t245485, NM(232), SITE(156910), t245486, uint32_t(2)); }); }), ({ const Value t245487 = global(NM(541), SITE(156911)); invoke(t245487, NM(577), SITE(156912), nullptr, uint32_t(0)); })})}; invoke(t245482, NM(2), SITE(156913), t245483, uint32_t(1)); }); });
(void)({ const double t245488 = id_101271; set(G.D8_4777, NM(577), Value(t245488), SITE(156914)); t245488; });
(void)({ const Value t245489 = self; invoke(t245489, NM(35), SITE(156915), nullptr, uint32_t(0)); });
return Value(true);
}
// function 148676
Value w17253(const Call& c) { (void)c;   Box* id_101293 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value end_101310 = c.fn->held_()[1];  Value e_101333 = c[0]; 
if (({ Value t245629 = get(e_101333, NM(2425), SITE(157068)); equal(t245629, id_101293->v); })) {
(void)({ const Value t245630[] = {Value(false)}; call(end_101310, undefined, t245630, uint32_t(1)); });
}
return undefined;
}
// db 149125
Value w17301(const Call& c) { (void)c;     Value x_101472 = c[0]; 
return Value(Jpow(10.0, (num(x_101472) / 20.0)));
}
// function 149570
Value w17334(const Call& c) { Globals& G = *now_; (void)c;     Value v_101544 = c[0]; 
return ({ const Value t246617 = get(v_101544, NM(229), SITE(158040)); !truthy(t246617) ? t246617 : Value(!truthy(({ const Value t246615 = G.SAD_4816; ({ const Value t246616[] = {get(v_101544, NM(2171), SITE(158041))}; invoke(t246615, NM(58), SITE(158042), t246616, uint32_t(1)); }); }))); });
}
// function 150175
Value w17425(const Call& c) { Globals& G = *now_; (void)c;     Value e_101823 = c[0]; 
return Value(({ double t247727 = (({ Value t247726 = ({ const Value t247723 = get(e_101823, NM(1657), SITE(159067)); truthy(t247723) ? t247723 : ({ const Value t247722[] = {e_101823, TX(2097), TX(6626), TX(198), TX(1955), TX(14141), TX(132)}; call(G.at13_4830, undefined, t247722, uint32_t(7)); }); }); (num(t247726) * num(({ Value t247725 = ({ Value t247724 = get(e_101823, NM(293), SITE(159068)); add(t247724, get(e_101823, NM(3774), SITE(159069))); }); add(t247725, Value((0.25 * num(get(e_101823, NM(352), SITE(159070)))))); }))); }) * 0.7); (t247727 * double(less(get(e_101823, NM(203), SITE(159071)), Value(1500.0), 0))); }));
}
// function 150178
Value w17428(const Call& c) { (void)c;     Value e_101826 = c[0]; 
return Value((({ Value t247749 = ({ const Value t247745 = get(e_101826, NM(1657), SITE(159081)); truthy(t247745) ? t247745 : ({ const Value t247743 = e_101826; ({ const Value t247744[] = {TX(66)}; invoke(t247743, NM(54), SITE(159082), t247744, uint32_t(1)); }); }); }); (num(t247749) * num(({ Value t247748 = ({ Value t247747 = ({ Value t247746 = get(e_101826, NM(3774), SITE(159083)); add(t247746, get(e_101826, NM(3773), SITE(159084))); }); add(t247747, Value((0.3 * num(get(e_101826, NM(293), SITE(159085)))))); }); add(t247748, Value((0.3 * num(get(e_101826, NM(352), SITE(159086)))))); }))); }) * 0.35));
}
// function 150242
Value w17488(const Call& c) { Globals& G = *now_; (void)c;     Value e_101886 = c[0]; 
return Value(({ Value t248201 = ({ const Value t248198[] = {e_101886, TX(14156), TX(1982), TX(14159)}; call(G.at13_4830, undefined, t248198, uint32_t(4)); }); (num(t248201) * num(({ Value t248200 = ({ Value t248199 = get(e_101886, NM(352), SITE(159303)); add(t248199, Value((0.7 * num(get(e_101886, NM(3774), SITE(159304)))))); }); add(t248200, Value((0.06 * num(get(e_101886, NM(293), SITE(159305)))))); }))); }));
}
// function 150311
Value w17551(const Call& c) { Globals& G = *now_; (void)c;     Value e_101949 = c[0]; 
return Value(({ double t248665 = (({ double t248664 = ({ double t248661 = ({ double t248658 = ({ double t248656 = ({ double t248652 = ({ Value t248651 = ({ Value t248649 = ({ const Value t248645 = e_101949; ({ const Value t248646[] = {Value(1500.0)}; invoke(t248645, NM(218), SITE(159503), t248646, uint32_t(1)); }); }); add(t248649, Value((0.5 * num(({ const Value t248647 = e_101949; ({ const Value t248648[] = {TX(61)}; invoke(t248647, NM(54), SITE(159504), t248648, uint32_t(1)); }); }))))); }); (num(t248651) * (truthy(({ const Value t248650[] = {e_101949, TX(14149), TX(14146), TX(2130)}; call(G.at13_4830, undefined, t248650, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t248652 * (((less(get(e_101949, NM(1981), SITE(159505)), Value(0.0), 1) || equal(get(e_101949, NM(79), SITE(159506)), TX(35))) || equal(get(e_101949, NM(79), SITE(159507)), TX(34))) ? 1.0 : 0.0)); }); (t248656 * num(({ Value t248655 = ({ const Value t248653[] = {e_101949, Value(9.0), Value(12.0)}; call(G.hours_4831, undefined, t248653, uint32_t(3)); }); add(t248655, ({ const Value t248654[] = {e_101949, Value(14.0), Value(19.0)}; call(G.hours_4831, undefined, t248654, uint32_t(3)); })); }))); }); (t248658 * num(({ const Value t248657[] = {get(e_101949, NM(135), SITE(159508)), Value(10.0), Value(15.0)}; call(G.up3_4828, undefined, t248657, uint32_t(3)); }))); }); (t248661 * num((equal(get(e_101949, NM(79), SITE(159510)), TX(34)) ? Value(1.0) : ({ const Value t248659 = e_101949; ({ const Value t248660[] = {Value(98.0), Value(290.0)}; invoke(t248659, NM(422), SITE(159509), t248660, uint32_t(2)); }); })))); }); (t248664 * num(({ const Value t248662 = e_101949; ({ const Value t248663[] = {Value(3.0), Value(10.0)}; invoke(t248662, NM(405), SITE(159511), t248663, uint32_t(2)); }); }))); }) * 0.4); (t248665 * double(less(get(e_101949, NM(203), SITE(159512)), Value(1500.0), 0))); }));
}
// function 150326
Value w17566(const Call& c) { Globals& G = *now_; (void)c;     Value e_101964 = c[0]; 
return Value(({ double t248792 = ({ double t248791 = ({ double t248789 = (truthy(({ const Value t248786[] = {e_101964, TX(14146), TX(14185)}; call(G.at13_4830, undefined, t248786, uint32_t(3)); })) ? 0.0 : 1.0); (t248789 * num(({ const Value t248787 = e_101964; ({ const Value t248788[] = {Value(8.0), Value(16.0)}; invoke(t248787, NM(405), SITE(159564), t248788, uint32_t(2)); }); }))); }); (t248791 * (1.0 - num(({ const Value t248790[] = {get(e_101964, NM(302), SITE(159565)), Value(6.0), Value(9.0)}; call(G.up3_4828, undefined, t248790, uint32_t(3)); })))); }); (t248792 * ((equal(get(e_101964, NM(1981), SITE(159566)), Value(6.0)) || equal(get(e_101964, NM(1981), SITE(159567)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 150555
Value w17729(const Call& c) { Globals& G = *now_; (void)c;     Value e_102135 = c[0]; 
return Value((({ double t249730 = ({ double t249727 = ({ Value t249724 = ({ const Value t249721 = e_102135; ({ const Value t249722[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t249721, NM(422), SITE(160058), t249722, uint32_t(3)); }); }); (num(t249724) * num(({ const Value t249723[] = {get(e_102135, NM(135), SITE(160059)), Value(22.0), Value(27.0)}; call(G.up4_4850, undefined, t249723, uint32_t(3)); }))); }); (t249727 * num(({ const Value t249725 = e_102135; ({ const Value t249726[] = {Value(4.0), Value(14.0)}; invoke(t249725, NM(405), SITE(160060), t249726, uint32_t(2)); }); }))); }); (t249730 * num(({ const Value t249728 = e_102135; ({ const Value t249729[] = {TX(61), TX(214), TX(1934)}; invoke(t249728, NM(54), SITE(160061), t249729, uint32_t(3)); }); }))); }) * 2.0));
}
// spl 150704
Value w17796(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102229 = c[0]; Value x_102230 = c[1]; Value z_102231 = c[2]; Value t250284 = c[3]; if (t250284.undef()) t250284 = Value(0.0); Value h4_102232 = t250284; 
Value e_102233 = get(self, NM(247), SITE(160413)); double d_102234 = Jmax(5.0, Jhypot({(num(x_102230) - num(get(self, NM(1819), SITE(160414)))), num(z_102231), num(h4_102232)})); double low9_102235 = (less(h4_102232, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t250293 = ({ double t250291 = ({ double t250290 = (num(L3_102229) - (20.0 * std::log10(d_102234))); (t250290 - (low9_102235 * Jmin(9.0, (d_102234 * (truthy(({ const Value t250289 = ({ const Value t250285 = get(e_102233, NM(3783), SITE(160415)); ({ const Value t250286[] = {TX(1934)}; invoke(t250285, NM(58), SITE(160416), t250286, uint32_t(1)); }); }); truthy(t250289) ? t250289 : ({ const Value t250287 = get(e_102233, NM(3783), SITE(160417)); ({ const Value t250288[] = {TX(8377)}; invoke(t250287, NM(58), SITE(160418), t250288, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t250291 - (truthy(get(e_102233, NM(3786), SITE(160419))) ? (Jmin(7.0, (1.5 + (d_102234 * 0.008))) * low9_102235) : 0.0)); }); (t250293 - (3.0 * num(({ const Value t250292[] = {Value(((num(get(e_102233, NM(302), SITE(160420))) - 4.0) / 8.0))}; call(G.lim4_4849, undefined, t250292, uint32_t(1)); })))); }));
}
// function 150875
Value w17815(const Call& c) { (void)c;   const Value r_102304 = c.fn->held_()[0];  Value k2_102319 = c[0]; 
return Value((!truthy(get(r_102304, NM(696), SITE(160847))) || ({ Value t250722 = ({ const Value t250720 = k2_102319; ({ const Value t250721[] = {regex(TX(14193), ""), TX(2)}; invoke(t250720, NM(1573), SITE(160848), t250721, uint32_t(2)); }); }); equal(t250722, get(r_102304, NM(696), SITE(160849))); })));
}
// pump 151534
Value w17892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_102628 = c[0]; Value filling_102629 = c[1]; Value litres2_102630 = c[2]; 
Value f3_102631 = get(self, NM(3818), SITE(161837)); bool still12_102632 = less(get(self, NM(1907), SITE(161838)), Value(3.0), 0); bool moon3_102633 = equal(get(self, NM(79), SITE(161839)), TX(518)); bool old3_102634 = (equal(get(self, NM(79), SITE(161840)), TX(35)) || equal(get(self, NM(79), SITE(161841)), TX(34))); Value on13_102635 = ({ const Value t251779 = filling_102629; truthy(t251779) ? t251779 : Value(equal(state4_102628, TX(107))); }); Value C6_102636 = Value(function(w17893, "C6", 2, {self}, 2));
bool lane3_102637 = (equal(state4_102628, TX(27)) || equal(state4_102628, TX(2820)));
if ((((((old3_102634 && lane3_102637) && !equal(get(self, NM(1235), SITE(161842)), TX(27))) && less(get(self, NM(1907), SITE(161843)), Value(1.0), 1)) && less(get(self, NM(218), SITE(161844)), Value(0.55), 1)) && ({ Value t251781 = get(self, NM(153), SITE(161845)); less(t251781, ({ const Value t251780 = get(get(self, NM(487), SITE(161846)), NM(853), SITE(161847)); !t251780.none() ? t251780 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t251783 = get(self, NM(487), SITE(161849)); ({ const Value t251782 = add(get(self, NM(153), SITE(161848)), Value(20.0)); set(t251783, NM(853), t251782, SITE(161850)); t251782; }); });
(void)({ const Value t251784 = self; ({ const Value t251785[] = {TX(1004), Value(0.1), Value((-13.0)), made(SHAPE(2352), {Value(0.2), Value(0.2)})}; invoke(t251784, NM(3732), SITE(161851), t251785, uint32_t(4)); }); });
(void)({ const Value t251786 = TX(27); set(self, NM(1235), t251786, SITE(161852)); t251786; });
}
} else {
if (!lane3_102637) {
(void)({ const Value t251787 = state4_102628; set(self, NM(1235), t251787, SITE(161853)); t251787; });
}
}
if (truthy(({ const bool t251788 = !truthy(f3_102631); !t251788 ? Value(t251788) : on13_102635; }))) {
{
(void)({ const Value t251789 = made(SHAPE(2402), {Value(still12_102632), Value(false), Value(0.0), Value(0.0), get(self, NM(153), SITE(161854))}); set(self, NM(3818), t251789, SITE(161855)); t251789; });
if (moon3_102633) {
(void)({ const Value t251790[] = {TX(1461), Value(0.2), Value((-14.0))}; call(C6_102636, undefined, t251790, uint32_t(3)); });
}
if (still12_102632) {
{
(void)({ const Value t251791[] = {TX(798), Value(0.05), Value((-11.0))}; call(C6_102636, undefined, t251791, uint32_t(3)); });
(void)({ const Value t251792[] = {TX(152), Value(0.6), Value((-9.0))}; call(C6_102636, undefined, t251792, uint32_t(3)); });
(void)({ const Value t251793[] = {TX(14237), Value(1.65), Value((-8.0))}; call(C6_102636, undefined, t251793, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_102631)) {
return undefined;
}
if (truthy(({ const Value t251794 = filling_102629; !truthy(t251794) ? t251794 : Value(!truthy(get(f3_102631, NM(132), SITE(161856)))); }))) {
{
(void)({ const bool t251795 = true; set(f3_102631, NM(132), Value(t251795), SITE(161857)); t251795; });
if (!truthy(get(f3_102631, NM(2214), SITE(161858)))) {
(void)({ const Value t251796[] = {TX(14238), Value(0.0), Value((-10.0))}; call(C6_102636, undefined, t251796, uint32_t(3)); });
}
(void)({ const bool t251797 = true; set(f3_102631, NM(2214), Value(t251797), SITE(161859)); t251797; });
(void)({ const Value t251798 = get(self, NM(153), SITE(161860)); set(f3_102631, NM(2876), t251798, SITE(161861)); t251798; });
}
}
if (truthy(({ const Value t251800 = ({ const Value t251799 = filling_102629; !truthy(t251799) ? t251799 : Value(less(litres2_102630, Value(0.0), 1)); }); !truthy(t251800) ? t251800 : Value(less(litres2_102630, Value(5.0), 0)); }))) {
{
(void)({ const Value t251801 = f3_102631; const Value t251803 = get(t251801, NM(2180), SITE(161862)); const Value t251804 = add(t251803, litres2_102630); set(t251801, NM(2180), t251804, SITE(161863)); t251804; });
(void)({ const Value t251805 = f3_102631; const Value t251807 = get(t251805, NM(937), SITE(161864)); const Value t251808 = add(t251807, litres2_102630); set(t251805, NM(937), t251808, SITE(161865)); t251808; });
if (truthy(({ const Value t251811 = ({ const bool t251809 = old3_102634; !t251809 ? Value(t251809) : get(f3_102631, NM(553), SITE(161866)); }); !truthy(t251811) ? t251811 : Value(({ Value t251810 = get(f3_102631, NM(937), SITE(161867)); less(t251810, Value(G.GALLON_4864), 3); })); }))) {
{
(void)({ const Value t251812 = f3_102631; const Value t251814 = get(t251812, NM(937), SITE(161868)); const double t251815 = (num(t251814) - G.GALLON_4864); set(t251812, NM(937), Value(t251815), SITE(161869)); t251815; });
(void)({ const Value t251816[] = {TX(14239), Value(0.0), Value((-17.0)), made(SHAPE(2403), {Value(0.1)})}; call(C6_102636, undefined, t251816, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t251817 = get(f3_102631, NM(132), SITE(161870)); !truthy(t251817) ? t251817 : Value(!truthy(filling_102629)); }))) {
{
(void)({ const bool t251818 = false; set(f3_102631, NM(132), Value(t251818), SITE(161871)); t251818; });
(void)({ const Value t251821 = ({ const Value t251819 = get(self, NM(474), SITE(161872)); ({ const Value t251820[] = {Value(function(w17894, "", 1, {}, 2))}; invoke(t251819, NM(53), SITE(161873), t251820, uint32_t(1)); }); }); set(self, NM(474), t251821, SITE(161874)); t251821; });
(void)({ const Value t251822[] = {TX(14240), Value(0.0), Value((-10.0))}; call(C6_102636, undefined, t251822, uint32_t(3)); });
(void)({ const Value t251823 = get(self, NM(153), SITE(161875)); set(f3_102631, NM(511), t251823, SITE(161876)); t251823; });
}
}
if (truthy(({ const bool t251824 = !still12_102632; !t251824 ? Value(t251824) : get(f3_102631, NM(553), SITE(161877)); }))) {
{
(void)({ const Value t251827 = ({ const Value t251825 = get(self, NM(474), SITE(161878)); ({ const Value t251826[] = {Value(function(w17895, "", 1, {}, 2))}; invoke(t251825, NM(53), SITE(161879), t251826, uint32_t(1)); }); }); set(self, NM(474), t251827, SITE(161880)); t251827; });
(void)({ const Value t251828 = null; set(self, NM(3818), t251828, SITE(161881)); t251828; });
return undefined;
}
}
if ((!truthy(on13_102635) && !truthy(get(f3_102631, NM(410), SITE(161882))))) {
{
(void)({ const bool t251829 = true; set(f3_102631, NM(410), Value(t251829), SITE(161883)); t251829; });
(void)({ const Value t251832 = ({ const Value t251830 = get(self, NM(474), SITE(161884)); ({ const Value t251831[] = {Value(function(w17896, "", 1, {}, 2))}; invoke(t251830, NM(53), SITE(161885), t251831, uint32_t(1)); }); }); set(self, NM(474), t251832, SITE(161886)); t251832; });
if (truthy(get(f3_102631, NM(553), SITE(161887)))) {
{
if (truthy(({ const Value t251834 = ({ const Value t251833 = get(f3_102631, NM(2214), SITE(161888)); !truthy(t251833) ? t251833 : Value(less(get(f3_102631, NM(2180), SITE(161889)), Value(1.0), 1)); }); !truthy(t251834) ? t251834 : Value(!moon3_102633); }))) {
(void)({ const Value t251835[] = {TX(14241), Value(1.0), Value((-20.0))}; call(C6_102636, undefined, t251835, uint32_t(3)); });
}
if (truthy(({ const Value t251837 = get(f3_102631, NM(2214), SITE(161890)); truthy(t251837) ? t251837 : Value((({ Value t251836 = get(self, NM(153), SITE(161891)); (num(t251836) - num(get(f3_102631, NM(131), SITE(161892)))); }) > 1.6)); }))) {
{
(void)({ const Value t251838[] = {TX(2815), Value(1.5), Value((-9.0))}; call(C6_102636, undefined, t251838, uint32_t(3)); });
(void)({ const Value t251839[] = {TX(2186), Value(2.7), Value((-9.0))}; call(C6_102636, undefined, t251839, uint32_t(3)); });
(void)({ const Value t251840[] = {TX(343), Value(4.1), Value((-10.0))}; call(C6_102636, undefined, t251840, uint32_t(3)); });
}
}
if (moon3_102633) {
(void)({ const Value t251841[] = {TX(1461), Value(5.0), Value((-14.0))}; call(C6_102636, undefined, t251841, uint32_t(3)); });
}
}
}
(void)({ const Value t251843 = ({ Value t251842 = get(self, NM(153), SITE(161893)); add(t251842, Value((truthy(get(f3_102631, NM(553), SITE(161894))) ? 5.5 : 1.0))); }); set(f3_102631, NM(76), t251843, SITE(161895)); t251843; });
}
}
if (truthy(on13_102635)) {
(void)({ const bool t251844 = false; set(f3_102631, NM(410), Value(t251844), SITE(161896)); t251844; });
} else {
if (({ Value t251846 = get(self, NM(153), SITE(161897)); less(t251846, ({ const Value t251845 = get(f3_102631, NM(76), SITE(161898)); !t251845.none() ? t251845 : Value(0.0); }), 1); })) {
(void)({ const Value t251847 = null; set(self, NM(3818), t251847, SITE(161899)); t251847; });
}
}
return undefined;
}
// function 151831
Value w17927(const Call& c) { (void)c;      
return null;
}
// function 152097
Value w17949(const Call& c) { (void)c;   const Value old3_102856 = c.fn->held_()[0]; const Value o2_102857 = c.fn->held_()[1];   
{ try {
(void)({ const Value t252638 = old3_102856; invoke(t252638, NM(3672), SITE(162706), nullptr, uint32_t(0)); });
(void)({ const Value t252639 = o2_102857; invoke(t252639, NM(3672), SITE(162707), nullptr, uint32_t(0)); });
}
 catch (Thrown& t252637) { (void)t252637; 
} }
return undefined;
}
// function 152136
Value w17952(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_102875 = c[0]; 
return Value(({ Value t252702 = get(element(get(self, NM(3816), SITE(162773)), q2_102875), NM(79), SITE(162774)); equal(t252702, get(self, NM(79), SITE(162775))); }));
}
// function 152838
Value w18053(const Call& c) { (void)c;   const Value lim9_103222 = c.fn->held_()[0];  Value c2_103240 = c[0]; 
return Value(({ Value t253774 = get(c2_103240, NM(595), SITE(163668)); less(t253774, add(lim9_103222, Value(0.001)), 2); }));
}
// function 152921
Value w18085(const Call& c) { (void)c;     Value c2_103305 = c[0]; 
return (equal(Value(kindOf(c2_103305)), TX(1839)) ? c2_103305 : get(c2_103305, NM(50), SITE(163823)));
}
// hush 152978
Value w18104(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t254100 = get(self, NM(203), SITE(163925)); ({ const Value t254101[] = {TX(3041)}; invoke(t254100, NM(2387), SITE(163926), t254101, uint32_t(1)); }); });
(void)({ const double t254102 = 0.0; set(self, NM(1077), Value(t254102), SITE(163927)); t254102; });
(void)({ const Value t254103 = self; invoke(t254103, NM(1878), SITE(163928), nullptr, uint32_t(0)); });
return undefined;
}
// function 153323
Value w18136(const Call& c) { (void)c;     Value q2_103476 = c[0]; 
return Value(less(lengthOf(({ const Value t254473 = q2_103476; ({ const Value t254474[] = {Value(function(w18137, "", 1, {}, 2))}; invoke(t254473, NM(53), SITE(164373), t254474, uint32_t(1)); }); }), SITE(164374)), Value(9.0), 1));
}
// id 154325
Value w18193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t255858 = ({ const Value t255857 = get(self, NM(3884), SITE(165414)); truthy(t255857) ? t255857 : ({ Value t255856 = G.LANDS3_3685; element(t255856, ({ const Value t255855 = get(get(self, NM(3629), SITE(165415)), NM(50), SITE(165416)); !t255855.none() ? t255855 : ({ Value t255852; t255852 = ({ const Value t255854 = ({ const Value t255853 = get(get(self, NM(3629), SITE(165417)), NM(150), SITE(165418)); if (t255853.none()) goto L255851; get(t255853, NM(79), SITE(165419)); }); if (t255854.none()) goto L255851; get(t255854, NM(50), SITE(165420)); }); L255851: t255852; }); })); }); }); truthy(t255858) ? t255858 : TX(3406); });
}
// place 154701
Value w18252(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_104172 = c[0]; Value finish2_104173 = c[1]; Value m3_104174 = c[2]; 
Value K_104175 = get(self, NM(1130), SITE(166001)); const Value t256518 = K_104175; needObject(t256518); Value c2_104176 = get(t256518, NM(160), SITE(166002)); Value box10_104177 = get(t256518, NM(113), SITE(166003)); Value right_104178 = get(t256518, NM(327), SITE(166004)); Value L3_104179 = get(t256518, NM(192), SITE(166005)); Value here3_104180 = get(t256518, NM(151), SITE(166006)); Value s2_104181 = get(t256518, NM(78), SITE(166007)); Value lit7_104182 = get(t256518, NM(225), SITE(166008)); Value yh_104183 = get(t256518, NM(776), SITE(166009)); Value S37_104184 = get(t256518, NM(1810), SITE(166010)); Value snow2_104185 = get(t256518, NM(273), SITE(166011)); double lift6_104186 = (num(foot8_104172) - num(yh_104183)); Value x02_104187 = ({ Value t256520 = get(box10_104177, NM(7), SITE(166012)); add(t256520, Value(({ Value t256519 = get(box10_104177, NM(4), SITE(166013)); (num(t256519) * num(get(K_104175, NM(54), SITE(166014)))); }))); }); Value sc_104188 = Value(function(w18253, "sc", 1, {m3_104174}, 2)); Value PX_104189 = Value(function(w18254, "PX", 2, {x02_104187, s2_104181, sc_104188, m3_104174}, 2)); Value PY_104190 = Value(function(w18255, "PY", 2, {foot8_104172, Value(lift6_104186), sc_104188, m3_104174}, 2)); Value hz_104191 = Value(function(w18256, "hz", 1, {here3_104180}, 2)); Value cover3_104192 = get(K_104175, NM(358), SITE(166015)); Value now4_104193 = get(self, NM(154), SITE(166016)); double warm16_104194 = (truthy(get(S37_104184, NM(352), SITE(166017))) ? 0.58 : 0.46);
Value q8_104195 = Value(function(w18257, "q8", 1, {}, 2)); Value key7_104196 = ({ Value t256530 = add(({ Value t256529 = add(({ Value t256528 = add(({ Value t256527 = add(({ const Value t256526 = ({ const Value t256524 = ({ Arr* t256521 = array(2); spread(t256521, ({ const Value t256522 = L3_104179; ({ const Value t256523[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t256522, NM(297), SITE(166018), t256523, uint32_t(1)); }); })); spread(t256521, get(L3_104179, NM(303), SITE(166019))); Value{t256521}; }); ({ const Value t256525[] = {q8_104195}; invoke(t256524, NM(16), SITE(166020), t256525, uint32_t(1)); }); }); invoke(t256526, NM(17), SITE(166021), nullptr, uint32_t(0)); }), TX(333)); add(t256527, Value(Jround((num(lit7_104182) * 12.0)))); }), TX(333)); add(t256528, Value(Jround((num(cover3_104192) * 10.0)))); }), TX(333)); add(t256529, Value(Jround((num(f18256(Value(0.0), here3_104180)) * 30.0)))); }), TX(333)); add(t256530, Value(Jround((num(f18256(Value(60.0), here3_104180)) * 30.0)))); });
if ((!equal(get(self, NM(3889), SITE(166022)), key7_104196) || !equal(get(self, NM(3890), SITE(166023)), S37_104184))) {
{
(void)({ const Value t256531 = key7_104196; set(self, NM(3889), t256531, SITE(166024)); t256531; });
(void)({ const Value t256532 = S37_104184; set(self, NM(3890), t256532, SITE(166025)); t256532; });
(void)({ const Value t256533 = construct(global(NM(423), SITE(166026)), nullptr, uint32_t(0)); set(self, NM(3891), t256533, SITE(166027)); t256533; });
}
}
Value I2_104197 = get(self, NM(3891), SITE(166028));
(void)({ const Value t256534 = made(SHAPE(2468), {PX_104189, PY_104190, sc_104188, m3_104174, foot8_104172, hz_104191}); set(self, NM(794), t256534, SITE(166029)); t256534; });
if (truthy(get(S37_104184, NM(279), SITE(166030)))) {
(void)({ const Value t256535 = self; ({ const Value t256536[] = {PX_104189, PY_104190, m3_104174, foot8_104172}; invoke(t256535, NM(3892), SITE(166031), t256536, uint32_t(4)); }); });
}
{
Value wide4_104228 = ({ const Value t256537 = get(S37_104184, NM(326), SITE(166032)); truthy(t256537) ? t256537 : Value(12.1); }); double y12_104229 = f18255(Value(0.0), wide4_104228, foot8_104172, lift6_104186, sc_104188, m3_104174); Value g_104230 = ({ const Value t256538 = c2_104176; ({ const Value t256539[] = {Value(0.0), Value(y12_104229), Value(0.0), foot8_104172}; invoke(t256538, NM(295), SITE(166033), t256539, uint32_t(4)); }); });
(void)({ const Value t256540 = g_104230; ({ const Value t256541[] = {Value(0.0), f18260(wide4_104228, L3_104179, S37_104184, lit7_104182, cover3_104192, snow2_104185, hz_104191, here3_104180)}; invoke(t256540, NM(45), SITE(166034), t256541, uint32_t(2)); }); });
(void)({ const Value t256542 = g_104230; ({ const Value t256543[] = {Value(1.0), f18260(Value(0.0), L3_104179, S37_104184, lit7_104182, cover3_104192, snow2_104185, hz_104191, here3_104180)}; invoke(t256542, NM(45), SITE(166035), t256543, uint32_t(2)); }); });
(void)({ const Value t256544 = g_104230; set(c2_104176, NM(27), t256544, SITE(166036)); t256544; });
(void)({ const Value t256545 = c2_104176; ({ const Value t256546[] = {get(box10_104177, NM(7), SITE(166037)), Value(y12_104229), get(box10_104177, NM(4), SITE(166038)), Value(((num(foot8_104172) - y12_104229) + 1.0))}; invoke(t256545, NM(46), SITE(166039), t256546, uint32_t(4)); }); });
}
double far7_104200 = f18253(Value(60.0), m3_104174); double n0_104201 = (std::floor(({ double t256547 = (num(s2_104181) - ((num(x02_104187) - num(get(box10_104177, NM(7), SITE(166040)))) / far7_104200)); (t256547 / G.G11_3668); })) - 1.0); double n12_104202 = std::ceil(({ Value t256548 = add(s2_104181, Value(((num(right_104178) - num(x02_104187)) / far7_104200))); (num(t256548) / G.G11_3668); })); Value P15_104203 = Value(array());
{ double n3_104234 = n0_104201;
for (; (n3_104234 <= n12_104202); (n3_104234 = (n3_104234 + 1.0))) {
{
Value q2_104235 = ({ const Value t256550 = self; ({ const Value t256551[] = {Value(n3_104234), finish2_104173}; invoke(t256550, NM(1849), SITE(166041), t256551, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_104235, NM(204), SITE(166042)), SITE(166043)))) {
(void)({ const Value t256552 = P15_104203; ({ const Value t256553[] = {q2_104235}; invoke(t256552, NM(2), SITE(166044), t256553, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t256556 = ({ const Value t256554 = P15_104203; ({ const Value t256555[] = {Value(function(w18261, "", 1, {}, 2))}; invoke(t256554, NM(501), SITE(166045), t256555, uint32_t(1)); }); }); set(self, NM(132), t256556, SITE(166046)); t256556; });
(void)({ const Value t256557 = Value(function(w18262, "", 3, {I2_104197, hz_104191, L3_104179, lit7_104182, Value(warm16_104194), cover3_104192, snow2_104185, here3_104180}, 2)); set(self, NM(313), t256557, SITE(166047)); t256557; });
double thin2_104204 = (0.65 + (0.4 * num(({ const Value t256558[] = {Value(((16.0 - num(m3_104174)) / 7.0))}; call(G.clamp4_256, undefined, t256558, uint32_t(1)); })))); Value at15_104205 = ({ const Value t256559 = P15_104203; ({ const Value t256560[] = {Value(function(w18263, "", 0, {}, 2))}; invoke(t256559, NM(16), SITE(166048), t256560, uint32_t(1)); }); }); Value fk_104206 = ({ const Value t256561 = P15_104203; ({ const Value t256562[] = {Value(function(w18264, "", 0, {}, 2))}; invoke(t256561, NM(16), SITE(166049), t256562, uint32_t(1)); }); }); double w_104207 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t256564 = (1.1 * num(m3_104174)); (t256564 * num(({ const Value t256563 = get(global(NM(2259), SITE(166050)), NM(694), SITE(166051)); truthy(t256563) ? t256563 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__104208 = Value(function(w18265, "q_", 1, {}, 2)); double li_104209 = (Jround((num(lit7_104182) * 10.0)) / 10.0); Value sheet10_104210 = (truthy(({ const Value t256574 = P15_104203; ({ const Value t256575[] = {Value(function(w18266, "", 1, {}, 2))}; invoke(t256574, NM(56), SITE(166059), t256575, uint32_t(1)); }); })) ? ({ Value t256572 = Value(function(w18267, "", 1, {L3_104179, Value(warm16_104194), Value(li_104209), hz_104191, here3_104180}, 2)); Value t256573 = ({ const Value t256565 = global(NM(2668), SITE(166052)); ({ const Value t256566[] = {listed({Value(w_104207), ({ const Value t256567 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t256568[] = {Value(function(w18268, "", 1, {L3_104179, q__104208}, 2))}; invoke(t256567, NM(16), SITE(166053), t256568, uint32_t(1)); }); }), ({ const Value t256569 = get(L3_104179, NM(303), SITE(166054)); ({ const Value t256570[] = {q__104208}; invoke(t256569, NM(16), SITE(166055), t256570, uint32_t(1)); }); }), Value(li_104209), ({ const Value t256571 = get(S37_104184, NM(352), SITE(166056)); truthy(t256571) ? t256571 : Value(0.0); })})}; invoke(t256565, NM(2669), SITE(166057), t256566, uint32_t(1)); }); }); f4129(t256572, t256573, w_104207, get(S37_104184, NM(157), SITE(166058))); }) : null); Value hop2_104211 = ({ const Value t256576[] = {({ const Value t256577 = get(self, NM(680), SITE(166060)); truthy(t256577) ? t256577 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_259, undefined, t256576, uint32_t(3)); });
for (Walk t256578(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t256578.next();) { Value to2_104244 = t256578.now();
{ double j_104245 = 0.0;
for (; ({ double t256580 = j_104245; less(Value(t256580), lengthOf(P15_104203, SITE(166061)), 0); }); (j_104245 = (j_104245 + 1.0))) {
{
Value l_104246 = get(element(P15_104203, j_104245), NM(204), SITE(166062)); Value F7_104247 = get(element(P15_104203, j_104245), NM(157), SITE(166063));
Value i_104248 = element(at15_104205, j_104245); Value e_104249 = element(fk_104206, j_104245); Value col_104250 = null; bool open11_104251 = false;
{ for (; ; ) {
{
Value f3_104252 = element(l_104246, i_104248); Value q2_104253 = element(F7_104247, e_104249); bool a1_104254 = (!equal(f3_104252, ({ 0.0; undefined; })) && less(get(f3_104252, NM(248), SITE(166064)), to2_104244, 3)); bool b1_104255 = (!equal(q2_104253, ({ 0.0; undefined; })) && less(element(q2_104253, 1.0), to2_104244, 3));
if ((!a1_104254 && !b1_104255)) {
break;
}
if ((a1_104254 && !(b1_104255 && ({ Value t256582 = element(q2_104253, 1.0); less(t256582, get(f3_104252, NM(248), SITE(166065)), 1); })))) {
{
(i_104248 = Value((num(i_104248) + 1.0)));
Value p_104270 = get(f3_104252, NM(254), SITE(166066)); double z_104271 = f18253(get(f3_104252, NM(248), SITE(166067)), m3_104174);
if ((({ Value t256583 = get(f3_104252, NM(256), SITE(166068)); !equal(t256583, ({ 0.0; undefined; })); }) && (({ Value t256584 = add(x02_104187, Value(((num(get(f3_104252, NM(256), SITE(166069))) - num(s2_104181)) * z_104271))); less(t256584, Value((num(get(box10_104177, NM(7), SITE(166070))) - 40.0)), 0); }) || ({ Value t256585 = add(x02_104187, Value(((num(get(f3_104252, NM(255), SITE(166071))) - num(s2_104181)) * z_104271))); less(t256585, add(right_104178, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t256586 = get(f3_104252, NM(2315), SITE(166072)); equal(t256586, ({ 0.0; undefined; })); })) {
{
const Value t256587 = listOf(p_104270); Value p0_104281 = element(t256587, 0.0); Value p1_104282 = element(t256587, 1.0); Value p2_104283 = element(t256587, 2.0); Value p3_104284 = element(t256587, 3.0);
(void)({ const double t256591 = (({ Value t256588 = element(p0_104281, 0.0); Value t256589 = element(p1_104282, 0.0); Value t256590 = element(p2_104283, 0.0); Jmax(Jmax(Jmax(num(t256588), num(t256589)), num(t256590)), num(element(p3_104284, 0.0))); }) + 1.0); set(f3_104252, NM(256), Value(t256591), SITE(166073)); t256591; });
(void)({ const double t256595 = (({ Value t256592 = element(p0_104281, 0.0); Value t256593 = element(p1_104282, 0.0); Value t256594 = element(p2_104283, 0.0); Jmin(Jmin(Jmin(num(t256592), num(t256593)), num(t256594)), num(element(p3_104284, 0.0))); }) - 1.0); set(f3_104252, NM(255), Value(t256595), SITE(166074)); t256595; });
(void)({ const double t256597 = (({ Value t256596 = get(f3_104252, NM(256), SITE(166075)); (num(t256596) - num(get(f3_104252, NM(255), SITE(166076)))); }) - 2.0); set(f3_104252, NM(2315), Value(t256597), SITE(166077)); t256597; });
(void)({ const double t256605 = ({ double t256604 = ({ Value t256598 = element(p0_104281, 1.0); Value t256599 = element(p1_104282, 1.0); Value t256600 = element(p2_104283, 1.0); Jmax(Jmax(Jmax(num(t256598), num(t256599)), num(t256600)), num(element(p3_104284, 1.0))); }); (t256604 - ({ Value t256601 = element(p0_104281, 1.0); Value t256602 = element(p1_104282, 1.0); Value t256603 = element(p2_104283, 1.0); Jmin(Jmin(Jmin(num(t256601), num(t256602)), num(t256603)), num(element(p3_104284, 1.0))); })); }); set(f3_104252, NM(3893), Value(t256605), SITE(166078)); t256605; });
(void)({ const bool t256609 = ((({ Value t256606 = element(p0_104281, 2.0); equal(t256606, element(p1_104282, 2.0)); }) && ({ Value t256607 = element(p1_104282, 2.0); equal(t256607, element(p2_104283, 2.0)); })) && ({ Value t256608 = element(p2_104283, 2.0); equal(t256608, element(p3_104284, 2.0)); })); set(f3_104252, NM(573), Value(t256609), SITE(166079)); t256609; });
}
}
if (truthy(({ const Value t256612 = ({ const Value t256610 = get(f3_104252, NM(573), SITE(166080)); !truthy(t256610) ? t256610 : Value((((num(get(f3_104252, NM(2315), SITE(166081))) * z_104271) < thin2_104204) || ((num(get(f3_104252, NM(3893), SITE(166082))) * z_104271) < thin2_104204))); }); truthy(t256612) ? t256612 : Value(((num(({ Value t256611 = get(f3_104252, NM(2315), SITE(166083)); add(t256611, get(f3_104252, NM(3893), SITE(166084))); })) * z_104271) < (1.85 * thin2_104204))); }))) {
continue;
}
Value a2_104272 = ({ Value t256613 = element(element(p_104270, 0.0), 0.0); f18254(t256613, element(element(p_104270, 0.0), 2.0), x02_104187, s2_104181, sc_104188, m3_104174); }); Value b_104273 = ({ Value t256614 = element(element(p_104270, 1.0), 0.0); f18254(t256614, element(element(p_104270, 1.0), 2.0), x02_104187, s2_104181, sc_104188, m3_104174); }); Value g_104274 = ({ Value t256615 = element(element(p_104270, 2.0), 0.0); f18254(t256615, element(element(p_104270, 2.0), 2.0), x02_104187, s2_104181, sc_104188, m3_104174); }); Value h5_104275 = ({ Value t256616 = element(element(p_104270, 3.0), 0.0); f18254(t256616, element(element(p_104270, 3.0), 2.0), x02_104187, s2_104181, sc_104188, m3_104174); });
if ((((((less(a2_104272, get(box10_104177, NM(7), SITE(166085)), 0) && less(b_104273, get(box10_104177, NM(7), SITE(166086)), 0)) && less(g_104274, get(box10_104177, NM(7), SITE(166087)), 0)) && less(h5_104275, get(box10_104177, NM(7), SITE(166088)), 0)) || (((less(a2_104272, right_104178, 1) && less(b_104273, right_104178, 1)) && less(g_104274, right_104178, 1)) && less(h5_104275, right_104178, 1))) || (({ double t256618 = ({ double t256617 = std::fabs((num(a2_104272) - num(b_104273))); (t256617 + std::fabs((num(b_104273) - num(g_104274)))); }); (t256618 + std::fabs((num(g_104274) - num(h5_104275)))); }) < 0.3))) {
continue;
}
Value k_104276 = ({ Value t256619 = get(f3_104252, NM(160), SITE(166089)); double t256620 = f18259(get(f3_104252, NM(248), SITE(166090))); Value t256621 = get(f3_104252, NM(164), SITE(166091)); f18258(t256619, t256620, t256621, get(f3_104252, NM(153), SITE(166092)), I2_104197, hz_104191, L3_104179, lit7_104182, warm16_104194, cover3_104192, snow2_104185, here3_104180); });
if (!equal(k_104276, col_104250)) {
{
if (open11_104251) {
(void)({ const Value t256622 = c2_104176; invoke(t256622, NM(182), SITE(166093), nullptr, uint32_t(0)); });
}
(void)({ const Value t256623 = (col_104250 = k_104276); set(c2_104176, NM(27), t256623, SITE(166094)); t256623; });
(void)({ const Value t256624 = c2_104176; invoke(t256624, NM(180), SITE(166095), nullptr, uint32_t(0)); });
(void)(open11_104251 = true);
}
}
if (truthy(get(f3_104252, NM(143), SITE(166096)))) {
{
double r_104285 = ((num(b_104273) - num(a2_104272)) / 2.0); double y2_104286 = ({ double t256626 = (num(({ Value t256625 = element(element(p_104270, 0.0), 1.0); add(t256625, element(element(p_104270, 2.0), 1.0)); })) / 2.0); f18255(Value(t256626), get(f3_104252, NM(248), SITE(166097)), foot8_104172, lift6_104186, sc_104188, m3_104174); });
(void)({ const Value t256627 = c2_104176; ({ const Value t256628[] = {b_104273, Value(y2_104286)}; invoke(t256627, NM(187), SITE(166098), t256628, uint32_t(2)); }); });
(void)({ const Value t256629 = c2_104176; ({ const Value t256630[] = {add(a2_104272, Value(r_104285)), Value(y2_104286), Value(Jmax(0.3, r_104285)), Value(0.0), Value(G.TAU66_4919)}; invoke(t256629, NM(196), SITE(166099), t256630, uint32_t(5)); }); });
continue;
}
}
double ya_104277 = ({ Value t256631 = element(element(p_104270, 0.0), 1.0); f18255(t256631, element(element(p_104270, 0.0), 2.0), foot8_104172, lift6_104186, sc_104188, m3_104174); }); double yb_104278 = ({ Value t256632 = element(element(p_104270, 1.0), 1.0); f18255(t256632, element(element(p_104270, 1.0), 2.0), foot8_104172, lift6_104186, sc_104188, m3_104174); }); double yg_104279 = ({ Value t256633 = element(element(p_104270, 2.0), 1.0); f18255(t256633, element(element(p_104270, 2.0), 2.0), foot8_104172, lift6_104186, sc_104188, m3_104174); }); double yh2_104280 = ({ Value t256634 = element(element(p_104270, 3.0), 1.0); f18255(t256634, element(element(p_104270, 3.0), 2.0), foot8_104172, lift6_104186, sc_104188, m3_104174); });
(void)({ const Value t256635[] = {c2_104176, a2_104272, Value(ya_104277), b_104273, Value(yb_104278), g_104274, Value(yg_104279), h5_104275, Value(yh2_104280)}; call(G.four2_4930, undefined, t256635, uint32_t(9)); });
continue;
}
}
(e_104249 = Value((num(e_104249) + 1.0)));
const Value t256636 = listOf(q2_104253); Value X_104256 = element(t256636, 0.0); Value d_104257 = element(t256636, 1.0); Value y_104258 = element(t256636, 2.0); Value who3_104259 = element(t256636, 3.0); Value die2_104260 = element(t256636, 4.0); Value h4_104261 = element(t256636, 5.0); Value sit2_104262 = element(t256636, 6.0); Value a__104263 = ({ const Value t256637[] = {Value(({ Value t256638 = get(self, NM(2904), SITE(166100)); (num(t256638) - (num(h4_104261) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t256637, uint32_t(3)); }); Value x_104264 = f18254(X_104256, d_104257, x02_104187, s2_104181, sc_104188, m3_104174);
if (((less(a__104263, Value(0.02), 2) || less(x_104264, Value((num(get(box10_104177, NM(7), SITE(166101))) - 20.0)), 0)) || less(x_104264, add(right_104178, Value(20.0)), 1))) {
continue;
}
if (open11_104251) {
{
(void)({ const Value t256639 = c2_104176; invoke(t256639, NM(182), SITE(166102), nullptr, uint32_t(0)); });
(void)(open11_104251 = false);
(void)(col_104250 = null);
}
}
double fr_104265 = f4128(now4_104193, die2_104260, ({ const Value t256640 = get(self, NM(680), SITE(166103)); truthy(t256640) ? t256640 : Value(0.0); })); double u_104266 = f18253(d_104257, m3_104174); double up6_104267 = (truthy(fr_104265) ? ({ double t256641 = ((std::fabs(std::sin(num(add(Value((num(now4_104193) * (3.0 + (2.0 * num(h4_104261))))), X_104256)))) * 0.1) * num(hop2_104211)); (t256641 - (truthy(sit2_104262) ? 0.0 : (num(y_104258) * 0.8))); }) : 0.0); double W1_104268 = ((1.1 * u_104266) * num(a__104263)); double y12_104269 = f18255(add((truthy(sit2_104262) ? Value((num(y_104258) - 0.46)) : y_104258), Value(up6_104267)), d_104257, foot8_104172, lift6_104186, sc_104188, m3_104174);
(void)({ const Value t256642 = c2_104176; ({ const Value t256643[] = {sheet10_104210, Value((num(who3_104259) * w_104207)), Value(((fr_104265 * 2.0) * w_104207)), Value(w_104207), Value((2.0 * w_104207)), Value((num(x_104264) - (W1_104268 / 2.0))), Value((y12_104269 - (2.0 * W1_104268))), Value(W1_104268), Value((2.0 * W1_104268))}; invoke(t256642, NM(47), SITE(166104), t256643, uint32_t(9)); }); });
}
} }
if (open11_104251) {
(void)({ const Value t256644 = c2_104176; invoke(t256644, NM(182), SITE(166105), nullptr, uint32_t(0)); });
}
(void)({ double t256646 = j_104245; ({ const Value t256645 = i_104248; put(at15_104205, Value(t256646), t256645); t256645; }); });
(void)({ double t256648 = j_104245; ({ const Value t256647 = e_104249; put(fk_104206, Value(t256648), t256647); t256647; }); });
}
} }
}
if (truthy(({ Value t256650; t256650 = ({ const Value t256651 = get(self, NM(586), SITE(166106)); if (t256651.none()) goto L256649; get(t256651, NM(1822), SITE(166107)); }); L256649: t256650; }))) {
(void)({ const Value t256652 = self; ({ const Value t256653[] = {c2_104176, Value(1.0)}; invoke(t256652, NM(1531), SITE(166108), t256653, uint32_t(2)); }); });
}
for (Walk t256654(P15_104203); t256654.next();) { Value q2_104287 = t256654.now();
for (Walk t256655(get(q2_104287, NM(1827), SITE(166109))); t256655.next();) { Value e_104288 = t256655.now();
{
Value x_104289 = ({ Value t256656 = get(e_104288, NM(114), SITE(166110)); f18254(t256656, get(e_104288, NM(248), SITE(166111)), x02_104187, s2_104181, sc_104188, m3_104174); });
if ((less(x_104289, Value((num(get(box10_104177, NM(7), SITE(166112))) - 90.0)), 0) || less(x_104289, add(right_104178, Value(90.0)), 1))) {
continue;
}
for (Walk t256657(({ const Value t256659[] = {e_104288, now4_104193, ({ const Value t256660 = get(here3_104180, NM(302), SITE(166113)); truthy(t256660) ? t256660 : Value(0.0); })}; call(G.puffs3_3691, undefined, t256659, uint32_t(3)); })); t256657.next();) { const Value t256658 = listOf(t256657.now()); Value dx_104290 = element(t256658, 0.0); Value y_104291 = element(t256658, 1.0); Value r_104292 = element(t256658, 2.0); Value a2_104293 = element(t256658, 3.0);
(void)({ Value t256664 = add(x_104289, Value((num(dx_104290) * f18253(get(e_104288, NM(248), SITE(166114)), m3_104174)))); double t256665 = f18255(y_104291, get(e_104288, NM(248), SITE(166115)), foot8_104172, lift6_104186, sc_104188, m3_104174); double t256666 = (num(r_104292) * f18253(get(e_104288, NM(248), SITE(166116)), m3_104174)); double t256667 = (num(r_104292) * f18253(get(e_104288, NM(248), SITE(166117)), m3_104174)); f1856(c2_104176, t256664, Value(t256665), Value(t256666), Value(t256667), ({ const Value t256661[] = {({ const Value t256662 = L3_104179; ({ const Value t256663[] = {get(e_104288, NM(160), SITE(166118))}; invoke(t256662, NM(297), SITE(166119), t256663, uint32_t(1)); }); }), get(e_104288, NM(160), SITE(166120)), Value((0.1 * num(lit7_104182)))}; call(G.mixc2_1897, undefined, t256661, uint32_t(3)); }), a2_104293); });
}
}
}
}
(void)({ const Value t256668 = Value(array()); set(self, NM(3888), t256668, SITE(166121)); t256668; });
(void)({ const Value t256669 = Value(array()); set(self, NM(538), t256669, SITE(166122)); t256669; });
for (Walk t256670(P15_104203); t256670.next();) { Value q2_104294 = t256670.now();
for (Walk t256671(get(q2_104294, NM(288), SITE(166123))); t256671.next();) { Value e_104295 = t256671.now();
{
Value x_104296 = ({ Value t256672 = get(e_104295, NM(114), SITE(166124)); f18254(t256672, get(e_104295, NM(248), SITE(166125)), x02_104187, s2_104181, sc_104188, m3_104174); });
if ((less(x_104296, Value((num(get(box10_104177, NM(7), SITE(166126))) - 40.0)), 1) && less(x_104296, add(right_104178, Value(40.0)), 0))) {
(void)({ const Value t256673 = (truthy(get(e_104295, NM(93), SITE(166129))) ? get(self, NM(538), SITE(166127)) : get(self, NM(3888), SITE(166128))); ({ const Value t256674[] = {listed({x_104296, Value(({ Value t256675 = get(e_104295, NM(8), SITE(166130)); f18255(t256675, get(e_104295, NM(248), SITE(166131)), foot8_104172, lift6_104186, sc_104188, m3_104174); })), e_104295})}; invoke(t256673, NM(2), SITE(166132), t256674, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_104184, NM(279), SITE(166133)))) {
{
for (Walk t256676(get(self, NM(3888), SITE(166134))); t256676.next();) { const Value t256677 = listOf(t256676.now()); Value x_104297 = element(t256677, 0.0); Value y_104298 = element(t256677, 1.0); Value e_104299 = element(t256677, 2.0);
if (truthy(({ Value t256679; t256679 = ({ const Value t256680 = get(e_104299, NM(1652), SITE(166135)); if (t256680.none()) goto L256678; get(t256680, NM(296), SITE(166136)); }); L256678: t256679; }))) {
{
double d_104300 = (num(m3_104174) * 0.5);
(void)({ const Value t256682 = ({ const Value t256681[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1896, undefined, t256681, uint32_t(1)); }); set(c2_104176, NM(27), t256682, SITE(166137)); t256682; });
(void)({ const Value t256683 = c2_104176; ({ const Value t256684[] = {Value((num(x_104297) - (1.5 * num(m3_104174)))), Value((num(y_104298) - (0.06 * num(m3_104174)))), Value((3.0 * num(m3_104174))), Value(Jmax(1.2, (0.1 * num(m3_104174))))}; invoke(t256683, NM(46), SITE(166138), t256684, uint32_t(4)); }); });
(void)({ double t256687 = (2.4 * num(m3_104174)); f1856(c2_104176, x_104297, y_104298, Value(t256687), Value(d_104300), ({ const Value t256685 = get(e_104299, NM(160), SITE(166139)); ({ const Value t256686[] = {Value(function(w18269, "", 1, {}, 2))}; invoke(t256685, NM(16), SITE(166140), t256686, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit7_104182, Value(0.04), 1)) {
for (Walk t256688(get(self, NM(538), SITE(166141))); t256688.next();) { const Value t256689 = listOf(t256688.now()); Value x_104302 = element(t256689, 0.0); Value y_104303 = element(t256689, 1.0); Value e_104304 = element(t256689, 2.0);
(void)({ double t256692 = ((num(get(e_104304, NM(158), SITE(166142))) * num(m3_104174)) * 1.1); double t256693 = ((num(get(e_104304, NM(158), SITE(166143))) * num(m3_104174)) * 0.7); Value t256694 = ({ const Value t256690 = get(e_104304, NM(160), SITE(166144)); ({ const Value t256691[] = {Value(function(w18270, "", 1, {}, 2))}; invoke(t256690, NM(16), SITE(166145), t256691, uint32_t(1)); }); }); f1856(c2_104176, x_104302, y_104303, Value(t256692), Value(t256693), t256694, Value((((0.34 * num(get(e_104304, NM(126), SITE(166146)))) * num(lit7_104182)) * 2.0))); });
}
}
return undefined;
}
// function 155180
Value w18318(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104556 = c.fn->held_()[0];  Value q2_104584 = c[0]; 
return Value((less(get(q2_104584, NM(78), SITE(166830)), s2_104556, 1) && (equal(get(q2_104584, NM(57), SITE(166831)), TX(41)) || ({ double t257440 = (num(get(q2_104584, NM(78), SITE(166832))) - num(s2_104556)); less(Value(t257440), ({ Value t257439 = get(G.REST4_4935, NM(407), SITE(166833)); add(t257439, get(G.STOP_813, NM(131), SITE(166834))); }), 0); }))));
}
// function 155180
Value w18322(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104556 = c.fn->held_()[0];  Value q2_104590 = c[0]; 
return Value(({ double t257443 = std::fabs((num(s2_104556) - num(get(q2_104590, NM(78), SITE(166840))))); less(Value(t257443), add(get(G.STOP_813, NM(131), SITE(166841)), Value(5.0)), 2); }));
}
// put 155846
Value w18365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_104808 = c[0]; Value v_104809 = c[1]; 
if (truthy(({ const bool t258111 = equal(k_104808, TX(14351)); !t258111 ? Value(t258111) : get(self, NM(150), SITE(167473)); }))) {
{
Value a2_104810 = ({ const Value t258113 = ({ Value t258112 = G.SHARE3_4964; element(t258112, get(get(self, NM(200), SITE(167474)), NM(748), SITE(167475))); }); !t258113.none() ? t258113 : Value(0.85); }); Value b_104811 = ({ const Value t258114 = element(G.SHARE3_4964, v_104809); !t258114.none() ? t258114 : Value(0.85); });
if (less(b_104811, a2_104810, 0)) {
(void)({ const Value t258116 = get(({ const Value t258115[] = {get(self, NM(150), SITE(167476))}; call(G.liveOf_2010, undefined, t258115, uint32_t(1)); }), NM(748), SITE(167477)); ({ const Value t258117[] = {Value((num(b_104811) / num(a2_104810)))}; invoke(t258116, NM(370), SITE(167478), t258117, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t258118 = (equal(k_104808, TX(1847)) && !equal(v_104809, get(get(self, NM(200), SITE(167479)), NM(79), SITE(167480)))); !t258118 ? Value(t258118) : get(self, NM(150), SITE(167481)); }))) {
(void)({ const Value t258119 = self; ({ const Value t258120[] = {Value(true)}; invoke(t258119, NM(35), SITE(167482), t258120, uint32_t(1)); }); });
}
(void)({ const Value t258121 = v_104809; put(get(self, NM(200), SITE(167483)), k_104808, t258121); t258121; });
if (truthy(({ const Value t258124 = get(self, NM(476), SITE(167484)); !truthy(t258124) ? t258124 : Value(!truthy(({ const Value t258122 = listed({TX(1847), TX(14344), TX(14346), TX(14347)}); ({ const Value t258123[] = {k_104808}; invoke(t258122, NM(306), SITE(167485), t258123, uint32_t(1)); }); }))); }))) {
(void)({ const Value t258125 = v_104809; put(get(get(self, NM(476), SITE(167486)), NM(200), SITE(167487)), k_104808, t258125); t258125; });
}
(void)({ const Value t258126 = get(get(self, NM(3636), SITE(167488)), NM(1555), SITE(167489)); ({ const Value t258127[] = {TX(14343), get(self, NM(200), SITE(167490))}; invoke(t258126, NM(200), SITE(167491), t258127, uint32_t(2)); }); });
if (isIn(k_104808, G.TOUR_4963)) {
(void)({ const Value t258128 = null; set(self, NM(653), t258128, SITE(167492)); t258128; });
}
if (equal(k_104808, TX(14344))) {
{
Value go4_104812 = ({ const Value t258134 = ({ const Value t258133 = ({ const Value t258132 = get(self, NM(1760), SITE(167493)); !truthy(t258132) ? t258132 : ({ Value t258130; t258130 = ({ const Value t258131 = get(self, NM(1512), SITE(167494)); if (t258131.none()) goto L258129; get(t258131, NM(1425), SITE(167495)); }); L258129: t258130; }); }); !truthy(t258133) ? t258133 : get(self, NM(150), SITE(167496)); }); !truthy(t258134) ? t258134 : Value(!looseEqual(get(self, NM(133), SITE(167497)), null)); });
(void)({ const Value t258135 = null; set(self, NM(1159), t258135, SITE(167498)); t258135; });
if (truthy(go4_104812)) {
{
Value h4_104813 = get(self, NM(133), SITE(167499));
(void)({ const Value t258140 = made(SHAPE(2480), {Value(Jmod((Jmod(num(h4_104813), 24.0) + 24.0), 24.0)), ({ Value t258139 = ({ const Value t258136 = self; invoke(t258136, NM(1074), SITE(167500), nullptr, uint32_t(0)); }); add(t258139, Value((num(({ const Value t258138 = add(({ const Value t258137 = get(self, NM(3907), SITE(167501)); truthy(t258137) ? t258137 : Value(0.0); }), Value(1.0)); set(self, NM(3907), t258138, SITE(167502)); t258138; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1159), t258140, SITE(167503)); t258140; });
}
} else {
(void)({ const Value t258141 = null; set(self, NM(133), t258141, SITE(167504)); t258141; });
}
}
}
if (equal(k_104808, TX(14346))) {
{
(void)({ Value t258143; t258143 = ({ const Value t258144 = get(self, NM(2315), SITE(167505)); if (t258144.none()) goto L258142; ({ const Value t258145[] = {v_104809}; invoke(t258144, NM(477), SITE(167506), t258145, uint32_t(1)); }); }); L258142: t258143; });
(void)({ const Value t258146 = self; invoke(t258146, NM(1254), SITE(167507), nullptr, uint32_t(0)); });
if ((equal(v_104809, Value(G.LIVE2_1697)) && !truthy(get(get(self, NM(200), SITE(167508)), NM(133), SITE(167509))))) {
(void)({ const Value t258147 = null; set(self, NM(133), t258147, SITE(167510)); t258147; });
}
}
}
if (isIn(k_104808, G.OWN4_1700)) {
(void)({ Value t258149; t258149 = ({ const Value t258150 = get(self, NM(2315), SITE(167511)); if (t258150.none()) goto L258148; ({ const Value t258151[] = {get(self, NM(200), SITE(167512))}; invoke(t258150, NM(1799), SITE(167513), t258151, uint32_t(1)); }); }); L258148: t258149; });
}
if (equal(k_104808, TX(14347))) {
{
(void)({ const Value t258152 = ({ 0.0; undefined; }); set(self, NM(1050), t258152, SITE(167514)); t258152; });
(void)({ const Value t258153 = null; set(self, NM(150), t258153, SITE(167515)); t258153; });
}
}
if (equal(k_104808, TX(1847))) {
{
if (!truthy(element(G.LANDS2_3465, v_104809))) {
(void)({ const double t258154 = 0.0; set(get(self, NM(200), SITE(167516)), NM(79), Value(t258154), SITE(167517)); t258154; });
}
(void)({ const Value t258157 = ({ const Value t258156 = ({ Value t258155 = get(self, NM(1416), SITE(167518)); element(t258155, get(self, NM(50), SITE(167519))); }); truthy(t258156) ? t258156 : Value(object()); }); set(self, NM(673), t258157, SITE(167520)); t258157; });
(void)({ const Value t258159 = ({ const Value t258158 = get(get(self, NM(673), SITE(167521)), NM(78), SITE(167522)); !t258158.none() ? t258158 : Value(1200.0); }); set(self, NM(1819), t258159, SITE(167523)); t258159; });
(void)({ const Value t258161 = ({ const Value t258160 = get(get(self, NM(673), SITE(167524)), NM(2643), SITE(167525)); !t258160.none() ? t258160 : Value(0.0); }); set(self, NM(2643), t258161, SITE(167526)); t258161; });
(void)({ const Value t258162 = null; set(self, NM(150), t258162, SITE(167527)); t258162; });
(void)({ const Value t258163 = null; set(self, NM(133), t258163, SITE(167528)); t258163; });
(void)({ const Value t258164 = null; set(self, NM(1159), t258164, SITE(167529)); t258164; });
(void)({ const Value t258165 = self; ({ const Value t258166[] = {Value(true)}; invoke(t258165, NM(35), SITE(167530), t258166, uint32_t(1)); }); });
}
}
return undefined;
}
// giveUp 156036
Value w18381(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_104840 = c[0]; 
(void)({ const Value t258330 = global(NM(2352), SITE(167809)); ({ const Value t258331[] = {TX(14352), why_104840}; invoke(t258330, NM(32), SITE(167810), t258331, uint32_t(2)); }); });
(void)({ const bool t258332 = true; set(self, NM(1678), Value(t258332), SITE(167811)); t258332; });
(void)({ const Value t258333 = TX(2); set(self, NM(3630), t258333, SITE(167812)); t258333; });
(void)({ Value t258335; t258335 = ({ const Value t258336 = get(self, NM(1512), SITE(167813)); if (t258336.none()) goto L258334; ({ const Value t258337[] = {Value(0.0)}; invoke(t258336, NM(487), SITE(167814), t258337, uint32_t(1)); }); }); L258334: t258335; });
return undefined;
}
// load 156059
Value w18387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258359 = ({ const Value t258358 = get(self, NM(1760), SITE(167831)); !truthy(t258358) ? t258358 : Value(!truthy(get(self, NM(1512), SITE(167832)))); }); !truthy(t258359) ? t258359 : Value(!truthy(get(self, NM(2766), SITE(167833)))); }))) {
(void)({ const Value t258364 = ({ const Value t258362 = ({ const Value t258360 = global(NM(3029), SITE(167834)); ({ const Value t258361[] = {G.ride_exports_4419}; invoke(t258360, NM(3030), SITE(167835), t258361, uint32_t(1)); }); }); ({ const Value t258363[] = {Value(function(w18388, "", 1, {self}, 2)), Value(function(w18389, "", 1, {self}, 2))}; invoke(t258362, NM(1255), SITE(167836), t258363, uint32_t(2)); }); }); set(self, NM(2766), t258364, SITE(167837)); t258364; });
}
return undefined;
}
// note2 156340
Value w18411(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104945 = c[0]; Value long4_104946 = c[1]; 
(void)({ const Value t258856 = made(SHAPE(2505), {k_104945, get(self, NM(154), SITE(168424)), long4_104946}); set(self, NM(110), t258856, SITE(168425)); t258856; });
return undefined;
}
// thirsty 156455
Value w18421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104993 = c[0]; 
Value n3_104994 = ({ const Value t259031 = get(self, NM(150), SITE(168674)); ({ const Value t259032[] = {get(self, NM(1819), SITE(168675)), TX(41)}; invoke(t259031, NM(425), SITE(168676), t259032, uint32_t(2)); }); }); Value dry6_104995 = ({ Value t259034; t259034 = ({ const Value t259036 = get(({ const Value t259035 = get(self, NM(3636), SITE(168677)); invoke(t259035, NM(3921), SITE(168678), nullptr, uint32_t(0)); }), NM(2396), SITE(168679)); if (t259036.none()) goto L259033; get(t259036, NM(468), SITE(168680)); }); L259033: t259034; });
if (truthy(n3_104994)) {
{
double far7_104996 = ({ Value t259037 = get(n3_104994, NM(78), SITE(168681)); (num(t259037) - num(get(self, NM(1819), SITE(168682)))); });
if ((!(({ Value t259038 = get(self, NM(154), SITE(168683)); (num(t259038) - num(get(self, NM(3914), SITE(168684)))); }) < 60.0) || ((far7_104996 < 1500.0) && less(get(self, NM(3940), SITE(168685)), Value(1500.0), 1)))) {
(void)({ const Value t259039 = get(self, NM(154), SITE(168686)); set(self, NM(3914), t259039, SITE(168687)); t259039; });
}
(void)({ const double t259040 = far7_104996; set(self, NM(3940), Value(t259040), SITE(168688)); t259040; });
if ((({ Value t259041 = get(self, NM(154), SITE(168689)); (num(t259041) - num(get(self, NM(3914), SITE(168690)))); }) > 8.0)) {
return null;
}
}
}
return (truthy(n3_104994) ? listed({(truthy(dry6_104995) ? glue({TX(14406), ({ const Value t259042[] = {Value(({ Value t259043 = get(n3_104994, NM(78), SITE(168691)); (num(t259043) - num(get(self, NM(1819), SITE(168692)))); }))}; call(d_104993, undefined, t259042, uint32_t(1)); })}) : glue({TX(14407), ({ const Value t259044[] = {Value(({ Value t259045 = get(n3_104994, NM(78), SITE(168693)); (num(t259045) - num(get(self, NM(1819), SITE(168694)))); }))}; call(d_104993, undefined, t259044, uint32_t(1)); })})), (truthy(dry6_104995) ? TX(5039) : TX(2))}) : null);
}
// beside 156475
Value w18424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_104998 = c[0]; 
return ({ const Value t259050 = ({ const Value t259048 = ({ const Value t259047 = get(f3_104998, NM(326), SITE(168701)); !truthy(t259047) ? t259047 : Value(!truthy(get(f3_104998, NM(399), SITE(168702)))); }); !truthy(t259048) ? t259048 : get(self, NM(1760), SITE(168703)); }); !truthy(t259050) ? t259050 : Value(equal(get(({ const Value t259049 = get(self, NM(3636), SITE(168704)); invoke(t259049, NM(3921), SITE(168705), nullptr, uint32_t(0)); }), NM(881), SITE(168706)), Value(0.0))); });
}
// d 156599
double f18442(Value m4_105153, bool mph_105043) { 
return (num(m4_105153) / (mph_105043 ? 1609.34 : 1000.0));
}
// axis 157916
Value w18582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105730 = c[0]; Value name_105731 = c[1]; Value dt_105732 = c[2]; 
Value v_105733 = ({ const Value t261014 = self; ({ const Value t261015[] = {p_105730, element(get(self, NM(16), SITE(170687)), name_105731)}; invoke(t261014, NM(1664), SITE(170688), t261015, uint32_t(2)); }); });
if ((less(v_105733, Value(0.02), 1) && less(v_105733, Value(0.98), 0))) {
(void)({ const bool t261016 = false; put(get(self, NM(3968), SITE(170689)), name_105731, Value(t261016)); t261016; });
}
(void)(v_105733 = ({ const Value t261017[] = {Value(({ double t261019 = ({ Value t261018 = v_105733; (num(t261018) - num(get(self, NM(2210), SITE(170690)))); }); (t261019 / (1.0 - (num(get(self, NM(2210), SITE(170691))) * 1.6))); }))}; call(G.clamp29_5015, undefined, t261017, uint32_t(1)); }));
if (truthy(element(get(self, NM(3968), SITE(170692)), name_105731))) {
{
Value old3_105734 = ({ const Value t261020 = element(get(self, NM(188), SITE(170693)), name_105731); truthy(t261020) ? t261020 : Value(0.0); }); double on13_105735 = (less(v_105733, Value(0.3), 1) ? 1.0 : 0.0);
(void)(v_105733 = Value((less(Value(on13_105735), old3_105734, 1) ? Jmin(1.0, num(add(old3_105734, Value((num(dt_105732) / 0.16))))) : Jmax(on13_105735, (num(old3_105734) - (num(dt_105732) / 0.09))))));
return v_105733;
}
}
return ({ const Value t261023 = ({ Value t261022 = listed({Value(std::sqrt(num(v_105733))), v_105733, Value(({ Value t261021 = v_105733; (num(t261021) * num(v_105733)); }))}); element(t261022, get(self, NM(513), SITE(170694))); }); !t261023.none() ? t261023 : v_105733; });
}
// moved 158846
Value w18629(const Call& c) { (void)c;     Value x_105856 = c[0]; 
return Value(!!truthy(get(get(get(x_105856, NM(78), SITE(171050)), NM(2062), SITE(171051)), NM(49), SITE(171052))));
}
// tease 158977
Value w18667(const Call& c) { (void)c;      
return TX(14716);
}
// function 159728
Value w18891(const Call& c) { (void)c;     Value x_106102 = c[0]; 
return Value((equal(get(get(get(x_106102, NM(78), SITE(171392)), NM(2062), SITE(171393)), NM(76), SITE(171394)), TX(3035)) || equal(get(get(get(x_106102, NM(78), SITE(171395)), NM(2062), SITE(171396)), NM(76), SITE(171397)), TX(2470))));
}
// marked 160087
Value w18937(const Call& c) { Globals& G = *now_; (void)c;     Value i_106184 = c[0]; 
return ({ const Value t261679 = ({ Value t261678 = made(SHAPE(2537), {TX(7588), TX(15556)}); element(t261678, ({ const Value t261677[] = {i_106184}; call(G.kindOf7_5083, undefined, t261677, uint32_t(1)); })); }); truthy(t261679) ? t261679 : TX(3856); });
}
// kindsFor 160097
Value w18941(const Call& c) { Globals& G = *now_; (void)c;     Value i_106191 = c[0]; 
return ({ const Value t261687 = ({ Value t261686 = made(SHAPE(2538), {listed({TX(3087)}), listed({TX(3087), TX(3099)}), listed({TX(2452), TX(3102)})}); element(t261686, get(element(G.CARS4_5070, i_106191), NM(57), SITE(171450))); }); truthy(t261687) ? t261687 : listed({TX(3087), TX(3099), TX(2452), TX(3102)}); });
}
// jobOf 160137
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value j_106203 = c[0]; Value i_106204 = c[1]; 
return ({ const Value t261724 = ({ const Value t261722[] = {element(G.JOBS_5240, j_106203), i_106204}; call(G.worded_5101, undefined, t261722, uint32_t(2)); }); truthy(t261724) ? t261724 : ({ const Value t261723[] = {j_106203, i_106204}; call(G.faultOf_5102, undefined, t261723, uint32_t(2)); }); });
}
// fuelBill 160525
Value w19049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106393 = c[0]; Value car3_106394 = c[1]; Value km_106395 = c[2]; Value land2_106396 = c[3]; 
return Value(Jround(({ double t262090 = ((num(km_106395) * num(({ const Value t262088[] = {get(car3_106394, NM(141), SITE(171721))}; call(G.thirst2_5208, undefined, t262088, uint32_t(1)); }))) / 100.0); (t262090 * num(({ const Value t262089[] = {s2_106393, land2_106396}; call(G.fuelPrice_5207, undefined, t262089, uint32_t(2)); }))); })));
}
// ok 160917
Value w19124(const Call& c) { (void)c;     Value s2_106478 = c[0]; 
return Value(less(get(s2_106478, NM(1981), SITE(171845)), Value(2.0), 1));
}
// function 161695
Value w19252(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106747 = c[0]; 
return Value((!truthy(get(c3_106747, NM(1995), SITE(172644))) && ({ Value t263314 = get(c3_106747, NM(581), SITE(172645)); less(t263314, ({ const Value t263313[] = {s2_106713}; call(G.stamp2_5173, undefined, t263313, uint32_t(1)); }), 2); })));
}
// function 162993
Value w19355(const Call& c) { (void)c;   const Value s2_106968 = c.fn->held_()[0];  Value k_106974 = c[0]; 
return made(SHAPE(2079), {k_106974, f5435(s2_106968, k_106974)});
}
// function 163111
Value w19433(const Call& c) { (void)c;   const Value s2_107098 = c.fn->held_()[0];  Value x_107135 = c[0]; Value y_107136 = c[1]; 
return Value(({ const double t264801 = ({ Value t264799 = ({ const Value t264794 = ({ const Value t264793 = get(s2_107098, NM(3193), SITE(174115)); truthy(t264793) ? t264793 : Value(array()); }); ({ const Value t264795[] = {get(y_107136, NM(146), SITE(174116))}; invoke(t264794, NM(306), SITE(174117), t264795, uint32_t(1)); }); }); (num(t264799) - num(({ const Value t264797 = ({ const Value t264796 = get(s2_107098, NM(3193), SITE(174118)); truthy(t264796) ? t264796 : Value(array()); }); ({ const Value t264798[] = {get(x_107135, NM(146), SITE(174119))}; invoke(t264797, NM(306), SITE(174120), t264798, uint32_t(1)); }); }))); }); truthy(t264801) ? t264801 : ({ Value t264800 = get(x_107135, NM(508), SITE(174121)); (num(t264800) - num(get(y_107136, NM(508), SITE(174122)))); }); }));
}
// function 163163
Value w19469(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107187 = c.fn->held_()[0];  Value h4_107198 = c[0]; Value k2_107199 = c[1]; 
return listed({({ const Value t265011[] = {({ const Value t265012[] = {get(h4_107198, NM(141), SITE(174363))}; call(G.carName_5076, undefined, t265012, uint32_t(1)); }), listed({TX(3361), k2_107199, Value(0.0)}), made(SHAPE(756), {get(h4_107198, NM(293), SITE(174364)), glue({TX(3711), ({ const Value t265013[] = {Value((num(element(get(({ Value t265014 = G.T4_5075; element(t265014, get(h4_107198, NM(141), SITE(174365))); }), NM(1938), SITE(174366)), 2.0)) * 1.012))}; call(G.sec5_5061, undefined, t265013, uint32_t(1)); }), TX(16310), ({ const Value t265015[] = {get(h4_107198, NM(2106), SITE(174367))}; call(G.money_5059, undefined, t265015, uint32_t(1)); }), TX(2873), (less(get(({ Value t265016 = G.CARS4_5070; element(t265016, get(h4_107198, NM(141), SITE(174368))); }), NM(2094), SITE(174369)), Value(60000.0), 1) ? TX(16311) : TX(2))}), ((({ Value t265020 = get(get(s2_107187, NM(2006), SITE(174374)), NM(4020), SITE(174375)); less(t265020, ({ const Value t265019[] = {s2_107187}; call(G.stamp2_5173, undefined, t265019, uint32_t(1)); }), 1); }) && less(get(({ Value t265021 = G.CARS4_5070; element(t265021, get(h4_107198, NM(141), SITE(174376))); }), NM(2094), SITE(174377)), Value(20000.0), 3)) ? TX(15822) : ((less(get(({ Value t265017 = G.CARS4_5070; element(t265017, get(h4_107198, NM(141), SITE(174370))); }), NM(2094), SITE(174371)), Value(60000.0), 1) && ({ Value t265018 = get(s2_107187, NM(1966), SITE(174372)); less(t265018, add(get(h4_107198, NM(293), SITE(174373)), Value(2500.0)), 0); })) ? TX(16312) : TX(2)))})}; call(G.ch_5316, undefined, t265011, uint32_t(3)); }), ({ const Value t265022[] = {glue({({ const Value t265023[] = {get(h4_107198, NM(141), SITE(174378))}; call(G.carName_5076, undefined, t265023, uint32_t(1)); }), TX(16313)}), listed({TX(3361), k2_107199, Value(1.0)}), made(SHAPE(756), {({ Value t265025 = get(h4_107198, NM(293), SITE(174379)); add(t265025, ({ const Value t265024[] = {Value((num(get(h4_107198, NM(293), SITE(174380))) * 0.45))}; call(G.round52_5060, undefined, t265024, uint32_t(1)); })); }), glue({TX(16314), ({ const Value t265026[] = {({ const Value t265027[] = {Value((num(get(h4_107198, NM(2106), SITE(174381))) * 0.3))}; call(G.round52_5060, undefined, t265027, uint32_t(1)); })}; call(G.money_5059, undefined, t265026, uint32_t(1)); }), TX(2873)}), ((({ Value t265031 = get(get(s2_107187, NM(2006), SITE(174386)), NM(4020), SITE(174387)); less(t265031, ({ const Value t265030[] = {s2_107187}; call(G.stamp2_5173, undefined, t265030, uint32_t(1)); }), 1); }) && less(get(({ Value t265032 = G.CARS4_5070; element(t265032, get(h4_107198, NM(141), SITE(174388))); }), NM(2094), SITE(174389)), Value(20000.0), 3)) ? TX(15822) : ((less(get(({ Value t265028 = G.CARS4_5070; element(t265028, get(h4_107198, NM(141), SITE(174382))); }), NM(2094), SITE(174383)), Value(60000.0), 1) && ({ Value t265029 = get(s2_107187, NM(1966), SITE(174384)); less(t265029, Value(((num(get(h4_107198, NM(293), SITE(174385))) * 1.45) + 2500.0)), 0); })) ? TX(16312) : TX(2)))})}; call(G.ch_5316, undefined, t265022, uint32_t(3)); })});
}
// after 163221
Value w19498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107246 = c[0]; Value id_107247 = c[1]; Value k_107248 = c[2]; 
return ({ const Value t265157 = G.TALE_5326; ({ const Value t265158[] = {s2_107246, id_107247, k_107248}; invoke(t265157, NM(1365), SITE(174510), t265158, uint32_t(3)); }); });
}
// land 163289
Value w19518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_107287 = ({ Value t265265; t265265 = ({ const Value t265267 = get(({ const Value t265266 = get(self, NM(3636), SITE(174628)); invoke(t265266, NM(3629), SITE(174629), nullptr, uint32_t(0)); }), NM(200), SITE(174630)); if (t265267.none()) goto L265264; get(t265267, NM(79), SITE(174631)); }); L265264: t265265; }); Value l_107288 = ({ const Value t265270 = element(G.LANDS8_5329, v_107287); truthy(t265270) ? t265270 : ({ const Value t265268 = G.LANDS8_5329; ({ const Value t265269[] = {Value(function(w19519, "", 1, {v_107287}, 2))}; invoke(t265268, NM(381), SITE(174632), t265269, uint32_t(1)); }); }); });
return ({ const Value t265271[] = {({ const Value t265275 = ({ Value t265273; t265273 = ({ const Value t265274 = l_107288; if (t265274.none()) goto L265272; get(t265274, NM(50), SITE(174633)); }); L265272: t265273; }); !t265275.none() ? t265275 : v_107287; })}; call(G.landOf3_5206, undefined, t265271, uint32_t(1)); });
}
// factors 163463
Value w19541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107355 = get(get(get(self, NM(3636), SITE(174970)), NM(766), SITE(174971)), NM(1847), SITE(174972)); Value d_107356 = (truthy(({ const Value t265538 = ({ const Value t265537 = r_107355; !truthy(t265537) ? t265537 : Value(!truthy(get(r_107355, NM(439), SITE(174975)))); }); !truthy(t265538) ? t265538 : get(get(r_107355, NM(362), SITE(174976)), NM(2061), SITE(174977)); })) ? ({ const Value t265535 = self; ({ const Value t265536[] = {get(r_107355, NM(362), SITE(174973))}; invoke(t265535, NM(1001), SITE(174974), t265536, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_107355) ? listed({listed({Value(52.0), get(get(r_107355, NM(1072), SITE(174978)), NM(1434), SITE(174979))}), listed({Value(53.0), get(get(r_107355, NM(1072), SITE(174980)), NM(487), SITE(174981))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_107356))))}), listed({Value(76.0), ({ const Value t265539 = get(get(r_107355, NM(1072), SITE(174982)), NM(939), SITE(174983)); truthy(t265539) ? t265539 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// fits 166035
Value w19909(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_5503;
}
// rng4 166069
Value w19936(const Call& c) { (void)c;     Box* s2_108198 = box(c[0]); 
return Value(function(w19937, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108198), 0)}, 2));
}
// at 167398
Value w20065(const Call& c) { (void)c;   const Value a2_108526 = c.fn->held_()[0];  Value t_108528 = c[0]; 
Value q2_108529 = ({ const Value t268597 = a2_108526; ({ const Value t268598[] = {t_108528}; invoke(t268597, NM(54), SITE(177559), t268598, uint32_t(1)); }); });
return ({ Obj* t268599 = object(2); copyInto(t268599, q2_108529); t268599->put(NM(653), ({ Arr* t268600 = array(1); spread(t268600, ({ const Value t268601 = get(q2_108529, NM(653), SITE(177560)); truthy(t268601) ? t268601 : Value(array()); })); Value{t268600}; })); Value{t268599}; });
}
// at 167468
Value w20080(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108573 = c.fn->held_()[0]; const Value P15_108572 = c.fn->held_()[1];  Value t_108574 = c[0]; 
return made(SHAPE(2670), {({ const Value t268747 = w_108573; ({ const Value t268748[] = {t_108574}; invoke(t268747, NM(54), SITE(177655), t268748, uint32_t(1)); }); }), (truthy(({ const Value t268749[] = {t_108574, Value(5.0), Value(7.6)}; call(G.on5_5496, undefined, t268749, uint32_t(3)); })) ? listed({Value(function(w20081, "", 1, {P15_108572}, 2))}) : Value(array()))});
}
// play 168101
Value w20206(const Call& c) { (void)c;   const Value d_108909 = c.fn->held_()[0];  Value c2_108911 = c[0]; 
return f5964(c2_108911, d_108909);
}
// whoFor 169289
Value w20278(const Call& c) { (void)c;     Value a2_109102 = c[0]; 
Value w_109103 = ({ Value t269999 = made(SHAPE(2699), {element(a2_109102, 3.0), element(a2_109102, 2.0), element(a2_109102, 3.0), element(a2_109102, 3.0)}); element(t269999, element(a2_109102, 0.0)); });
return (equal(w_109103, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : w_109103);
}
// at 169840
Value w20364(const Call& c) { (void)c;   const Value h4_109331 = c.fn->held_()[0]; const Value k_109330 = c.fn->held_()[1];  Value t_109334 = c[0]; 
return made(SHAPE(2671), {({ const Value t270563 = h4_109331; ({ const Value t270564[] = {t_109334}; invoke(t270563, NM(54), SITE(178856), t270564, uint32_t(1)); }); }), listed({({ const Value t270565 = k_109330; ({ const Value t270566[] = {t_109334}; invoke(t270565, NM(54), SITE(178857), t270566, uint32_t(1)); }); })})});
}
// gain 170397
Value w20451(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(152), SITE(179357))) ? ({ double t271130 = (num(get(get(self, NM(152), SITE(179353)), NM(150), SITE(179354))) / 0.8); (t271130 * num(get(get(self, NM(152), SITE(179355)), NM(2398), SITE(179356)))); }) : 0.0));
}
// make6 171206
Value w20575(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_109910 = c.fn->held_()[0]; const Value d_109912 = c.fn->held_()[1]; const Value h4_109911 = c.fn->held_()[2]; const Value s2_109916 = c.fn->held_()[3];  Value z2_109921 = c[0]; Value ox2_109922 = c[1]; Value oy2_109923 = c[2]; 
Value c2_109924 = ((!equal(Value(kindOf(globalOr(NM(1948)))), TX(0)) && !truthy(get(self, NM(2729), SITE(180837)))) ? ({ const Value t272619[] = {Value(Jround((num(w_109910) * num(d_109912)))), Value(Jround((num(h4_109911) * num(d_109912))))}; construct(global(NM(1948), SITE(180832)), t272619, uint32_t(2)); }) : ({ const Value t272620 = global(NM(51), SITE(180833)); ({ const Value t272621[] = {({ const Value t272622 = global(NM(5), SITE(180834)); ({ const Value t272623[] = {TX(19)}; invoke(t272622, NM(41), SITE(180835), t272623, uint32_t(1)); }); }), made(SHAPE(658), {Value(Jround((num(w_109910) * num(d_109912)))), Value(Jround((num(h4_109911) * num(d_109912))))})}; invoke(t272620, NM(454), SITE(180836), t272621, uint32_t(2)); }); })); Value b_109925 = ({ const Value t272624 = c2_109924; ({ const Value t272625[] = {TX(20)}; invoke(t272624, NM(43), SITE(180838), t272625, uint32_t(1)); }); });
(void)({ const Value t272626 = b_109925; ({ const Value t272627[] = {Value((num(d_109912) * num(z2_109921))), Value(0.0), Value(0.0), Value((num(d_109912) * num(z2_109921))), Value((num(d_109912) * num(ox2_109922))), Value((num(d_109912) * num(oy2_109923)))}; invoke(t272626, NM(568), SITE(180839), t272627, uint32_t(6)); }); });
if (truthy(get(s2_109916, NM(2249), SITE(180840)))) {
(void)({ const Value t272628[] = {b_109925}; call(G.readable_5677, undefined, t272628, uint32_t(1)); });
}
Value was_109926 = get(G.Pen2_1764, NM(139), SITE(180841));
(void)({ const Value t272629 = z2_109921; set(G.Pen2_1764, NM(139), t272629, SITE(180842)); t272629; });
if (truthy(({ Value t272630 = G.PLACE5_5584; element(t272630, get(self, NM(446), SITE(180843))); }))) {
(void)({ const Value t272632 = ({ Value t272631 = G.PLACE5_5584; element(t272631, get(self, NM(446), SITE(180844))); }); ({ const Value t272633[] = {b_109925, get(self, NM(561), SITE(180845)), get(self, NM(474), SITE(180846)), s2_109916, self}; invoke(t272632, NM(553), SITE(180847), t272633, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(446), SITE(180848)), TX(2956))) {
(void)({ Value t272634 = get(self, NM(561), SITE(180849)); f5601(b_109925, t272634, get(self, NM(474), SITE(180850)), s2_109916); });
} else {
(void)({ Value t272635 = get(self, NM(561), SITE(180851)); Value t272636 = get(self, NM(474), SITE(180852)); f5665(b_109925, t272635, t272636, s2_109916, get(self, NM(1621), SITE(180853))); });
}
}
(void)({ const Value t272637 = was_109926; set(G.Pen2_1764, NM(139), t272637, SITE(180854)); t272637; });
return c2_109924;
}
// on11 171828
Value w20698(const Call& c) { (void)c;     Value t_110227 = c[0]; Value a2_110228 = c[1]; Value b_110229 = c[2]; 
return Value((less(t_110227, a2_110228, 3) && less(t_110227, b_110229, 0)));
}
// constructor 172132
Value w20736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_110333 = c[0]; Value el2_110334 = c[1]; Value snd_110335 = c[2]; 
(void)({ const Value t273594 = app_110333; set(self, NM(3636), t273594, SITE(181716)); t273594; });
(void)({ const Value t273595 = el2_110334; set(self, NM(350), t273595, SITE(181717)); t273595; });
(void)({ const Value t273596 = snd_110335; set(self, NM(1048), t273596, SITE(181718)); t273596; });
Value b_110336 = ({ const Value t273599 = ({ const Value t273597 = global(NM(5), SITE(181719)); ({ const Value t273598[] = {TX(17057)}; invoke(t273597, NM(41), SITE(181720), t273598, uint32_t(1)); }); }); set(self, NM(113), t273599, SITE(181721)); t273599; });
(void)({ const Value t273600 = TX(17058); set(b_110336, NM(2416), t273600, SITE(181722)); t273600; });
(void)({ const Value t273601 = TX(17059); set(b_110336, NM(83), t273601, SITE(181723)); t273601; });
(void)({ const Value t273604 = ({ const Value t273602 = b_110336; ({ const Value t273603[] = {TX(2469)}; invoke(t273602, NM(2437), SITE(181724), t273603, uint32_t(1)); }); }); set(self, NM(2166), t273604, SITE(181725)); t273604; });
(void)({ const Value t273608 = ({ const Value t273605[] = {({ const Value t273606 = b_110336; ({ const Value t273607[] = {TX(19)}; invoke(t273606, NM(2437), SITE(181726), t273607, uint32_t(1)); }); }), made(SHAPE(2776), {Value(function(w20737, "now", 0, {self}, 2)), Value(function(w20738, "sound", 0, {snd_110335}, 2)), Value(function(w20739, "hold", 0, {snd_110335}, 2)), Value(function(w20740, "tick", 1, {snd_110335}, 2))})}; construct(G.Film_5732, t273605, uint32_t(2)); }); set(self, NM(539), t273608, SITE(181727)); t273608; });
(void)({ Value t273610 = get(self, NM(539), SITE(181728)); ({ const Value t273609 = Value(function(w20741, "", 1, {app_110333, self}, 2)); set(t273610, NM(2620), t273609, SITE(181729)); t273609; }); });
(void)({ const Value t273611 = b_110336; ({ const Value t273612[] = {TX(4475), Value(function(w20742, "", 1, {self}, 2))}; invoke(t273611, NM(2422), SITE(181730), t273612, uint32_t(2)); }); });
return self;
}
// way 172904
Value w20843(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110780 = c[0]; 
Value t_110781 = get(c2_110780, NM(153), SITE(182376)); Value A3_110782 = ({ Value t274771 = G.ART_971; element(t274771, get(get(get(c2_110780, NM(248), SITE(182377)), NM(2038), SITE(182378)), NM(141), SITE(182379))); }); double wb_110783 = ({ Value t274772 = get(element(get(A3_110782, NM(588), SITE(182380)), 1.0), NM(7), SITE(182381)); (num(t274772) - num(get(element(get(A3_110782, NM(588), SITE(182382)), 0.0), NM(7), SITE(182383)))); }); double X12_110784 = ({ Value t274775 = ({ Value t274773 = add(get(G.TRUCK2_5787, NM(682), SITE(182384)), Value(wb_110783)); add(t274773, get(element(get(A3_110782, NM(588), SITE(182385)), 0.0), NM(7), SITE(182386))); }); (num(t274775) - (num(({ Value t274774 = get(A3_110782, NM(665), SITE(182387)); add(t274774, get(A3_110782, NM(716), SITE(182388))); })) / 2.0)); }); double X02_110785 = ((X12_110784 - (num(get(c2_110780, NM(188), SITE(182389))) / 2.0)) - 9.0); Value u_110786 = ({ const Value t274776[] = {Value(({ double t274778 = (num(t_110781) - G.COME_5782); (t274778 / ({ double t274777 = G.STOP2_5783; (t274777 - G.COME_5782); })); }))}; call(G.clamp48_5740, undefined, t274776, uint32_t(1)); }); Value v_110787 = ({ const Value t274779[] = {Value(({ double t274781 = (num(t_110781) - G.GO4_5785); (t274781 / ({ double t274780 = G.OFF2_5786; (t274780 - G.GO4_5785); })); }))}; call(G.clamp48_5740, undefined, t274779, uint32_t(1)); }); Value X_110788 = (less(t_110781, Value(G.GO4_5785), 0) ? ({ const Value t274782[] = {Value(X02_110785), Value(X12_110784), Value((1.0 - Jpow((1.0 - num(u_110786)), 2.3)))}; call(G.mix34_5741, undefined, t274782, uint32_t(3)); }) : Value((X12_110784 + ({ double t274783 = ((num(get(c2_110780, NM(188), SITE(182390))) / 2.0) + 6.0); (t274783 * Jpow(num(v_110787), 2.1)); })))); double lift6_110789 = ((0.34 * (1.0 - num(({ const Value t274784[] = {t_110781, Value((G.STOP2_5783 + 0.35)), Value(G.DOWN2_5784)}; call(G.st_5743, undefined, t274784, uint32_t(3)); })))) + 0.09); double arm3_110790 = ({ double t274786 = (lift6_110789 * (less(t_110781, Value(G.DOWN2_5784), 0) ? 1.0 : 1.0)); (t274786 + (0.12 * num(({ const Value t274785[] = {t_110781, Value((G.GO4_5785 - 0.5)), Value((G.GO4_5785 + 0.3))}; call(G.st_5743, undefined, t274785, uint32_t(3)); })))); });
return made(SHAPE(2785), {A3_110782, Value(wb_110783), X_110788, Value(X12_110784), Value(X02_110785), Value(arm3_110790), Value(Jmax(0.0, (lift6_110789 - 0.09))), Value(less(t_110781, Value(G.DOWN2_5784), 1)), Value((less(t_110781, Value(G.COME_5782), 1) && less(t_110781, Value((G.OFF2_5786 + 0.2)), 0)))});
}
// function 173017
Value w20864(const Call& c) { (void)c;   const Value f3_110847 = c.fn->held_()[0];  Value __110848 = c[0]; Value i_110849 = c[1]; 
return ({ const Value t274904[] = {Value((num(i_110849) / 69.0))}; call(f3_110847, undefined, t274904, uint32_t(1)); });
}
// engine 173257
Value w20891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_110904 = get(self, NM(1996), SITE(182794));
if ((!truthy(e_110904) || !equal(get(self, NM(132), SITE(182795)), TX(3086)))) {
return undefined;
}
Value t_110905 = get(self, NM(153), SITE(182796)); Value go4_110906 = ({ const Value t275243 = get(get(self, NM(3636), SITE(182797)), NM(1074), SITE(182798)); invoke(t275243, NM(1488), SITE(182799), nullptr, uint32_t(0)); }); Value want_110907 = ({ const bool t275252 = !truthy(go4_110906); !t275252 ? Value(t275252) : ({ const Value t275251 = ({ const Value t275244 = G.TRY2_5766; ({ const Value t275245[] = {Value(function(w20892, "", 1, {t_110905}, 2))}; invoke(t275244, NM(56), SITE(182800), t275245, uint32_t(1)); }); }); truthy(t275251) ? t275251 : Value((less(t_110905, Value(G.START4_5767), 3) && ({ ({ const Value t275247 = e_110904; Value t275246 = get(t275247, NM(2373), SITE(182801)); if (t275246.none()) { t275246 = ({ const Value t275248 = global(NM(576), SITE(182803)); invoke(t275248, NM(577), SITE(182804), nullptr, uint32_t(0)); }); set(t275247, NM(2373), t275246, SITE(182802)); } t275246; }); ((({ Value t275250 = ({ const Value t275249 = global(NM(576), SITE(182805)); invoke(t275249, NM(577), SITE(182806), nullptr, uint32_t(0)); }); (num(t275250) - num(get(e_110904, NM(2373), SITE(182807)))); }) < 6000.0)); }))); }); });
if (!equal(want_110907, get(e_110904, NM(132), SITE(182808)))) {
{
(void)({ const Value t275253 = want_110907; set(e_110904, NM(132), t275253, SITE(182809)); t275253; });
(void)({ const Value t275254 = get(get(self, NM(3636), SITE(182810)), NM(1074), SITE(182811)); ({ const Value t275255[] = {want_110907}; invoke(t275254, NM(391), SITE(182812), t275255, uint32_t(1)); }); });
}
}
return undefined;
}
// still 174026
Value w20989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t276361 = ({ Value t276358; t276358 = ({ const Value t276359 = get(self, NM(3636), SITE(183735)); const Value t276360 = get(t276359, NM(2435), SITE(183736)); if (t276360.none()) goto L276357; call(t276360, t276359, nullptr, uint32_t(0)); }); L276357: t276358; }); !t276361.none() ? t276361 : Value(2.0); })));
}
// arm 174131
Value w21002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_111434 = get(get(self, NM(794), SITE(183855)), NM(681), SITE(183856)); Value t_111435 = get(self, NM(153), SITE(183857));
if (((!truthy(lengthOf(H6_111434, SITE(183858))) || less(t_111435, element(({ const Value t276477 = H6_111434; ({ const Value t276478[] = {Value((-1.0))}; invoke(t276477, NM(54), SITE(183859), t276478, uint32_t(1)); }); }), 0.0), 3)) || less(t_111435, element(element(H6_111434, 0.0), 0.0), 0))) {
return null;
}
double i_111436 = 0.0;
while ((({ double t276479 = i_111436; (t276479 < (num(lengthOf(H6_111434, SITE(183860))) - 2.0)); }) && less(element(element(H6_111434, (i_111436 + 1.0)), 0.0), t_111435, 2))) {
(i_111436 = (i_111436 + 1.0));
}
Value a2_111437 = element(H6_111434, i_111436); Value b_111438 = element(H6_111434, (i_111436 + 1.0)); Value u_111439 = ({ const Value t276480[] = {Value(({ double t276482 = (num(t_111435) - num(element(a2_111437, 0.0))); (t276482 / Jmax(0.001, ({ Value t276481 = element(b_111438, 0.0); (num(t276481) - num(element(a2_111437, 0.0))); }))); }))}; call(G.ease25_5824, undefined, t276480, uint32_t(1)); }); Value x_111440 = ({ const Value t276483[] = {element(a2_111437, 1.0), element(b_111438, 1.0), u_111439}; call(G.mix36_5823, undefined, t276483, uint32_t(3)); }); double arc2_111441 = ((((std::fabs(({ Value t276484 = element(a2_111437, 1.0); (num(t276484) - num(element(b_111438, 1.0))); })) > 0.1) && less(element(a2_111437, 1.0), Value(1.0), 0)) && less(element(b_111438, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_111439) * M_PI))) : 0.0);
return made(SHAPE(2799), {x_111440, add(({ const Value t276485[] = {element(a2_111437, 2.0), element(b_111438, 2.0), u_111439}; call(G.mix36_5823, undefined, t276485, uint32_t(3)); }), Value(arc2_111441)), element(a2_111437, 3.0), element(({ const Value t276486[] = {get(get(self, NM(794), SITE(183861)), NM(696), SITE(183862)), t_111435}; call(G.last2_5841, undefined, t276486, uint32_t(2)); }), 1.0)});
}
// kid 175669
Value w21227(const Call& c) { (void)c;     Value q2_112260 = c[0]; 
return made(SHAPE(2835), {Value(8.6), Value(9.0), listed({TX(6702), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1316), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(4002), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1316), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(4002), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1316), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(4002), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4488), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6971), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w21228, "live", 2, {}, 2)), Value(function(w21235, "over", 1, {}, 2))});
}
// doomshed 175913
Value w21270(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112365 = c[0]; 
bool T5_112366 = equal(get(q2_112365, NM(2009), SITE(185082)), TX(1615)); const Value t278933 = listOf(({ const Value t278932 = ({ Value t278931 = made(SHAPE(2841), {listed({G.star_6697, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_6699, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t278931, get(q2_112365, NM(2009), SITE(185083))); }); truthy(t278932) ? t278932 : listed({G.v10_7459, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_112367 = element(t278933, 0.0); Value y02_112368 = element(t278933, 1.0); Value big3_112369 = element(t278933, 2.0); Value bw_112370 = element(t278933, 3.0); Value bh_112371 = element(t278933, 4.0); double foot8_112372 = (equal(get(q2_112365, NM(2009), SITE(185084)), TX(2655)) ? 0.02 : 0.13);
return made(SHAPE(2842), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T5_112366 ? listed({listed({Value(0.6), TX(7065), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(4007), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4471), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4471), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(798), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(798), Value((-5.0)), Value(0.6)})})), Value(function(w21271, "back", 3, {Value(T5_112366)}, 2)), Value(function(w21272, "live", 2, {q2_112365, Value(T5_112366), y02_112368, draw4_112367, big3_112369, Value(foot8_112372), bw_112370, bh_112371}, 2)), Value(function(w21278, "over", 1, {}, 2))});
}
// function 176665
Value w21361(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112720 = c[0]; 
return ({ const Value t279686[] = {p2_112720, made(SHAPE(921), {TX(4143)})}; call(G.mug_1800, undefined, t279686, uint32_t(2)); });
}
// function 177178
Value w21454(const Call& c) { (void)c;     Value p2_112930 = c[0]; 
(void)({ const Value t280411 = p2_112930; ({ const Value t280412[] = {Value(0.0), Value(0.075), Value(0.1), Value(0.075), TX(17811)}; invoke(t280411, NM(247), SITE(185837), t280412, uint32_t(5)); }); });
(void)({ const Value t280413 = p2_112930; ({ const Value t280414[] = {listed({listed({Value(0.09), Value(0.08)}), listed({Value(0.18), Value(0.14)})}), TX(17811), Value(0.022)}; invoke(t280413, NM(285), SITE(185838), t280414, uint32_t(3)); }); });
(void)({ const Value t280415 = p2_112930; ({ const Value t280416[] = {Value((-0.1)), Value(0.08), Value(0.045), Value(1.2), Value(5.1), TX(17811), Value(0.018)}; invoke(t280415, NM(196), SITE(185839), t280416, uint32_t(7)); }); });
return undefined;
}
// back 177431
Value w21499(const Call& c) { Globals& G = *now_; (void)c;     Value p_113036 = c[0]; Value w_113037 = c[1]; Value h4_113038 = c[2]; 
(void)({ const Value t280736[] = {p_113036, w_113037, h4_113038, made(SHAPE(2882), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5960, undefined, t280736, uint32_t(4)); });
(void)({ const Value t280737[] = {p_113036, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5938, undefined, t280737, uint32_t(4)); });
(void)({ const Value t280738[] = {p_113036, Value(7.3), Value(0.1)}; call(G.eye3_5937, undefined, t280738, uint32_t(3)); });
{ double i_113039 = 0.0;
for (; (i_113039 < 15.0); (i_113039 = (i_113039 + 1.0))) {
{
double a2_113040 = (0.3 + (i_113039 * 0.56)); Value k_113041 = ({ Value t280740 = listed({TX(3386), TX(4496), TX(4491), TX(4490), TX(1045), TX(4406)}); element(t280740, Jmod((i_113039 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS5_5630, k_113041))) {
(void)({ const Value t280741[] = {p_113036, Value(a2_113040), k_113041, made(SHAPE(2890), {Value(0.0), Value(((a2_113040 < 4.0) ? 1.0 : (-1.0))), ({ Value t280742 = listed({TX(70), TX(1273), TX(69)}); element(t280742, Jmod(i_113039, 3.0)); }), Value(i_113039), Value(0.8)}), Value(0.34)}; call(G.man2_5878, undefined, t280741, uint32_t(5)); });
}
}
} }
(void)({ const Value t280743 = p_113036; ({ const Value t280744[] = {Value((-0.1)), Value(0.3), add(w_113037, Value(0.2)), Value(0.08), TX(18012), Value(0.0)}; invoke(t280743, NM(158), SITE(185968), t280744, uint32_t(6)); }); });
return undefined;
}
// function 178572
Value w21725(const Call& c) { Globals& G = *now_; (void)c;     Value p_113732 = c[0]; Value w_113733 = c[1]; Value h4_113734 = c[2]; Value q3_113735 = c[3]; 
if (truthy(({ const Value t282431 = q3_113735; ({ const Value t282432[] = {TX(15515), TX(18268)}; invoke(t282431, NM(4140), SITE(186766), t282432, uint32_t(2)); }); }))) {
{
(void)({ const Value t282433 = p_113732; ({ const Value t282434[] = {Value((-0.1)), Value((-0.1)), add(w_113733, Value(0.2)), add(h4_113734, Value(0.2)), TX(18269), Value(0.0)}; invoke(t282433, NM(158), SITE(186767), t282434, uint32_t(6)); }); });
{ double y_113736 = ((num(h4_113734) * 0.45) - 0.1);
for (; (y_113736 > (-0.1)); (void)(y_113736 = (y_113736 - 0.1))) {
(void)({ const Value t282436 = p_113732; ({ const Value t282437[] = {listed({listed({Value((-0.1)), Value(y_113736)}), listed({add(w_113733, Value(0.1)), Value(y_113736)})}), TX(18270), Value(0.005)}; invoke(t282436, NM(204), SITE(186768), t282437, uint32_t(3)); }); });
} }
{ double x_113737 = 0.0;
for (; less(Value(x_113737), w_113733, 0); (void)(x_113737 = (x_113737 + 0.2))) {
(void)({ const Value t282439 = p_113732; ({ const Value t282440[] = {listed({listed({Value(x_113737), Value((-0.1))}), listed({Value(x_113737), Value((num(h4_113734) * 0.45))})}), TX(18271), Value(0.005)}; invoke(t282439, NM(204), SITE(186769), t282440, uint32_t(3)); }); });
} }
(void)({ const Value t282441 = p_113732; ({ const Value t282442[] = {Value((-0.1)), Value((num(h4_113734) * 0.45)), add(w_113733, Value(0.2)), Value(0.035), TX(17923), Value(0.0)}; invoke(t282441, NM(158), SITE(186770), t282442, uint32_t(6)); }); });
}
} else {
(void)({ const Value t282443[] = {p_113732, Value((-0.1)), add(w_113733, Value(0.2)), add(h4_113734, Value(0.2)), TX(18272), Value(0.16)}; call(G.planks3_5899, undefined, t282443, uint32_t(6)); });
}
(void)({ const Value t282444 = p_113732; ({ const Value t282445[] = {listed({listed({Value(0.9), add(h4_113734, Value(0.1))}), listed({Value(1.6), add(h4_113734, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18273), Value(0.0)}; invoke(t282444, NM(254), SITE(186771), t282445, uint32_t(3)); }); });
return undefined;
}
// line 178876
Value w21764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_113853 = c[0]; 
(void)({ const Value t282872 = ({ const Value t282870 = get(self, NM(2166), SITE(187195)); ({ const Value t282871[] = {TX(18294)}; invoke(t282870, NM(2441), SITE(187196), t282871, uint32_t(1)); }); }); ({ const Value t282873[] = {Value(function(w21765, "", 1, {}, 2))}; invoke(t282872, NM(21), SITE(187197), t282873, uint32_t(1)); }); });
Value p_113854 = ({ const Value t282874 = global(NM(5), SITE(187198)); ({ const Value t282875[] = {TX(2469)}; invoke(t282874, NM(41), SITE(187199), t282875, uint32_t(1)); }); });
(void)({ const Value t282877 = glue({TX(5025), (truthy(element(q2_113853, 0.0)) ? (({ Value t282876 = element(q2_113853, 0.0); equal(t282876, get(self, NM(1235), SITE(187200))); }) ? TX(18295) : TX(2)) : (equal(element(q2_113853, 3.0), TX(15697)) ? TX(18296) : TX(18297)))}); set(p_113854, NM(2416), t282877, SITE(187201)); t282877; });
(void)({ const Value t282885 = glue({(truthy(({ const Value t282882 = element(q2_113853, 0.0); !truthy(t282882) ? t282882 : Value(({ Value t282881 = element(q2_113853, 0.0); !equal(t282881, get(self, NM(1235), SITE(187203))); })); })) ? glue({TX(13988), ({ const Value t282878 = self; ({ const Value t282879[] = {({ const Value t282880[] = {element(q2_113853, 0.0)}; call(G.NAME3_5990, undefined, t282880, uint32_t(1)); })}; invoke(t282878, NM(203), SITE(187202), t282879, uint32_t(1)); }); }), TX(6555)}) : TX(2)), ({ const Value t282883 = self; ({ const Value t282884[] = {element(q2_113853, 1.0)}; invoke(t282883, NM(203), SITE(187204), t282884, uint32_t(1)); }); })}); set(p_113854, NM(83), t282885, SITE(187205)); t282885; });
(void)({ const Value t282886 = get(self, NM(2166), SITE(187206)); ({ const Value t282887[] = {p_113854}; invoke(t282886, NM(2415), SITE(187207), t282887, uint32_t(1)); }); });
(void)({ const Value t282888 = element(q2_113853, 0.0); set(self, NM(1235), t282888, SITE(187208)); t282888; });
if (!truthy(get(self, NM(765), SITE(187209)))) {
(void)({ Value t282890; t282890 = ({ const Value t282891 = get(get(self, NM(3636), SITE(187210)), NM(2235), SITE(187211)); if (t282891.none()) goto L282889; ({ const Value t282892[] = {get(self, NM(50), SITE(187212)), element(q2_113853, 0.0), element(q2_113853, 1.0), get(self, NM(200), SITE(187213))}; invoke(t282891, NM(1108), SITE(187214), t282892, uint32_t(4)); }); }); L282889: t282890; });
}
(void)({ const Value t282893 = get(self, NM(1433), SITE(187215)); ({ const Value t282894[] = {element(q2_113853, 0.0), Value((1.0 + (num(lengthOf(element(q2_113853, 1.0), SITE(187216))) * 0.055)))}; invoke(t282893, NM(1108), SITE(187217), t282894, uint32_t(2)); }); });
if (truthy(({ const bool t282895 = !truthy(element(q2_113853, 0.0)); !t282895 ? Value(t282895) : element(q2_113853, 2.0); }))) {
(void)({ const Value t282896 = get(self, NM(1433), SITE(187218)); ({ const Value t282897[] = {element(q2_113853, 2.0)}; invoke(t282896, NM(1744), SITE(187219), t282897, uint32_t(1)); }); });
}
(void)({ Value t282899 = get(self, NM(2166), SITE(187222)); ({ const Value t282898 = get(get(self, NM(2166), SITE(187220)), NM(4148), SITE(187221)); set(t282899, NM(2438), t282898, SITE(187223)); t282898; }); });
return undefined;
}
// function 179476
Value w21866(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114026 = c[0]; 
return ({ const Value t283770 = self; ({ const Value t283771[] = {c2_114026}; invoke(t283770, NM(1417), SITE(188211), t283771, uint32_t(1)); }); });
}
// built2 179797
Value w22002(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284741 = ({ const Value t284740 = ({ Value t284736; t284736 = ({ const Value t284739 = ({ const Value t284737 = G.store4_4778; ({ const Value t284738[] = {TX(4868), null}; invoke(t284737, NM(197), SITE(189152), t284738, uint32_t(2)); }); }); if (t284739.none()) goto L284735; get(t284739, NM(1431), SITE(189153)); }); L284735: t284736; }); truthy(t284740) ? t284740 : Value(array()); }); ({ const Value t284742[] = {Value(function(w22003, "", 1, {}, 2))}; invoke(t284741, NM(53), SITE(189154), t284742, uint32_t(1)); }); });
}
// togAbs 181412
Value w22191(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285874[] = {TX(4926)}; call(G.flip3_6223, undefined, t285874, uint32_t(1)); });
}
// function 181616
Value w22232(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_114590 = c.fn->held_()[0];  Value n3_114592 = c[0]; 
return ({ const Value t286016[] = {n3_114592, on13_114590}; call(G.isOn_6258, undefined, t286016, uint32_t(2)); });
}
// function 181719
Value w22291(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_114687 = c.fn->held_()[0];  const Value t286396 = listOf(c[0]); Value a2_114688 = element(t286396, 0.0); 
return ({ const Value t286398 = ({ const Value t286397[] = {element(get(G.pad2_6356, NM(16), SITE(190723)), a2_114688)}; call(G.codes_5006, undefined, t286397, uint32_t(1)); }); ({ const Value t286399[] = {c2_114687}; invoke(t286398, NM(306), SITE(190724), t286399, uint32_t(1)); }); });
}
// function 181745
Value w22311(const Call& c) { Globals& G = *now_; (void)c;     const Value t286528 = listOf(c[0]); Value k_114724 = element(t286528, 0.0); Value n3_114725 = element(t286528, 1.0); 
return glue({TX(19139), k_114724, TX(14039), (equal(G.asking_6280, k_114724) ? TX(2490) : TX(2)), TX(13986), n3_114725, TX(17256), (equal(G.asking_6280, k_114724) ? TX(19140) : ({ const Value t286531 = ({ const Value t286529 = G.pad2_6356; ({ const Value t286530[] = {element(get(G.pad2_6356, NM(16), SITE(190821)), k_114724)}; invoke(t286529, NM(65), SITE(190822), t286530, uint32_t(1)); }); }); truthy(t286531) ? t286531 : TX(18945); })), TX(18455)});
}
// function 181869
Value w22341(const Call& c) { Globals& G = *now_; (void)c;   const Value l_114756 = c.fn->held_()[0];  Value k_114757 = c[0]; 
return Value(({ Value t286674 = element(get(G.S36_6039, NM(2396), SITE(190920)), k_114757); equal(t286674, element(l_114756, k_114757)); }));
}
// menuNow 181875
Value w22356(const Call& c) { Globals& G = *now_; (void)c;      
return f6419((truthy(({ const Value t286734 = G.sheet9_6243; !truthy(t286734) ? t286734 : Value(!equal(G.sheet9_6243, TX(3046))); })) ? G.sheet9_6243 : (truthy(call(G.rolling_6320, undefined, nullptr, uint32_t(0))) ? TX(3248) : TX(4857))), undefined);
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f14, "roadshape.js:48 h4"},
{(const void*)f64, "flow.js:16 gust"},
{(const void*)f72, "shadows.js:5 scatter"},
{(const void*)f85, "shadows.js:40 turn6"},
{(const void*)f203, "germanyview.js:10 timber"}, {(const void*)w203, "germanyview.js:10 timber"},
{(const void*)w214, "germanyview.js:109 function"},
{(const void*)f226, "germanchurches.js:49 h4"},
{(const void*)f295, "germanyland.js:84 Yb"}, {(const void*)w295, "germanyland.js:84 Yb"},
{(const void*)f311, "germanyland.js:141 heartIn"},
{(const void*)w357, "road.js:135 fuel"},
{(const void*)f461, "road.js:204 windAt"}, {(const void*)w461, "road.js:204 windAt"},
{(const void*)w525, "carforms.js:385 function"},
{(const void*)f561, "carart.js:1160 spline"}, {(const void*)w561, "carart.js:1160 spline"},
{(const void*)f794, "figure.js:199 thing"},
{(const void*)w800, "figure.js:204 function"},
{(const void*)w847, "figure.js:212 fish"},
{(const void*)w851, "figure.js:212 wrench"},
{(const void*)w891, "figure.js:215 balls"},
{(const void*)f909, "fauna.js:183 head6"},
{(const void*)f941, "fauna.js:291 tail3"},
{(const void*)f1021, "stationroom.js:83 put7"},
{(const void*)f1058, "roadstop.js:19 run9"},
{(const void*)w1079, "roadstop.js:45 function"},
{(const void*)g1155, "stationlocal.js:50 function"}, {(const void*)w1155, "stationlocal.js:50 function"},
{(const void*)w1241, "stationlocal.js:105 n"},
{(const void*)g1293, "stationlocal.js:130 function"}, {(const void*)w1293, "stationlocal.js:130 function"},
{(const void*)g1329, "stationlocal.js:158 function"}, {(const void*)w1329, "stationlocal.js:158 function"},
{(const void*)g1350, "stationlocal.js:173 function"}, {(const void*)w1350, "stationlocal.js:173 function"},
{(const void*)g1355, "stationwild.js:12 takeAway"}, {(const void*)w1355, "stationwild.js:12 takeAway"},
{(const void*)g1361, "stationwild.js:17 function"}, {(const void*)w1361, "stationwild.js:17 function"},
{(const void*)w1450, "stationwild.js:55 function"},
{(const void*)w1492, "stationwild.js:64 function"},
{(const void*)g1656, "stationmoon.js:16 function"}, {(const void*)w1656, "stationmoon.js:16 function"},
{(const void*)g1706, "stationmoon.js:33 function"}, {(const void*)w1706, "stationmoon.js:33 function"},
{(const void*)f1728, "stationway.js:28 T5"},
{(const void*)f1765, "africabeasts.js:100 horn3"},
{(const void*)f1913, "roadcut.js:48 lay3"},
{(const void*)w1954, "roadpaint.js:38 function"},
{(const void*)f2022, "roadpaint.js:88 wall5"}, {(const void*)w2022, "roadpaint.js:88 wall5"},
{(const void*)f2095, "roadview.js:273 sea"},
{(const void*)f2127, "roadview.js:389 glareLow"},
{(const void*)w2154, "roadview.js:432 under_"},
{(const void*)f2214, "roadview.js:526 r"}, {(const void*)w2214, "roadview.js:526 r"},
{(const void*)w2361, "roadview.js:826 function"},
{(const void*)f2452, "roadview.js:631 low9"},
{(const void*)w2530, "alpsland.js:76 lit"},
{(const void*)f2550, "nevadaview.js:77 haze2"},
{(const void*)f2579, "nevadaview.js:131 free4"},
{(const void*)f2757, "africahouses.js:36 plant3"},
{(const void*)f2857, "asiaview.js:93 path4"},
{(const void*)w2902, "asiaview.js:163 function"},
{(const void*)f3099, "floridaplaces.js:56 H6"},
{(const void*)f3370, "mooncity.js:232 nearGlass"},
{(const void*)f3459, "moonrest.js:12 lockhouse"}, {(const void*)w3459, "moonrest.js:12 lockhouse"},
{(const void*)f3474, "dreamview.js:30 at15"},
{(const void*)f3542, "japankit.js:158 wob"},
{(const void*)w3603, "japantokyo.js:119 function"},
{(const void*)f3628, "japantokyo.js:161 r"},
{(const void*)f3702, "japantowns.js:29 r"},
{(const void*)f3791, "japanview.js:10 either3"},
{(const void*)f3893, "bridges.js:29 pier"},
{(const void*)w3958, "earth.js:77 function"},
{(const void*)w3996, "earth.js:100 function"},
{(const void*)f4001, "earth.js:116 bedOf2"},
{(const void*)f4034, "steam.js:5 vapour"},
{(const void*)f4203, "mend.js:26 on_"},
{(const void*)f4244, "stop.js:55 H6"},
{(const void*)w4310, "form3.js:143 roof5"},
{(const void*)w4427, "houses.js:28 body"},
{(const void*)f4472, "lineup.js:51 aside"},
{(const void*)w4505, "meet.js:10 heading"},
{(const void*)f4577, "meet.js:128 line9"},
{(const void*)f4589, "lines.js:17 wire2"},
{(const void*)f4603, "tokyo.js:31 deck2"},
{(const void*)f4618, "skyline.js:12 horizon"},
{(const void*)w4641, "wetland.js:24 function"},
{(const void*)f4680, "skin.js:18 full"},
{(const void*)f4798, "solid.js:71 X"},
{(const void*)w4812, "solid.js:77 function"},
{(const void*)f4857, "solid.js:115 at15"},
{(const void*)f4874, "solid.js:134 quad2"},
{(const void*)f5037, "room.js:79 outline4"},
{(const void*)w5090, "crash.js:143 function"},
{(const void*)w5259, "builder.js:54 function"},
{(const void*)w5290, "story.js:542 function"},
{(const void*)w5380, "career.js:368 function"},
{(const void*)w5396, "career.js:413 function"},
{(const void*)w5539, "career.js:923 function"},
{(const void*)w5559, "career.js:929 function"},
{(const void*)w5569, "career.js:942 function"},
{(const void*)w5623, "shoprudy.js:36 function"},
{(const void*)w5690, "shopunder.js:28 function"},
{(const void*)f5841, "shophome.js:41 still10"}, {(const void*)w5841, "shophome.js:41 still10"},
{(const void*)w5940, "shopshed.js:134 shedStar"},
{(const void*)w6124, "shopacts.js:23 function"},
{(const void*)w6216, "shopacts.js:177 function"},
{(const void*)w6278, "shopdeal.js:113 function"},
{(const void*)w6297, "shopbig.js:31 view"},
{(const void*)w6385, "main.js:97 function"},
{(const void*)f6391, "main.js:112 setRival"},
{(const void*)f6392, "main.js:120 rivalNow"},
{(const void*)g6463, "main.js:723 begin3"}, {(const void*)w6463, "main.js:723 begin3"},
{(const void*)w6477, "clocks.js:1 PANELS"},
{(const void*)w6512, "draw.js:44 constructor"},
{(const void*)w6597, "draw.js:240 pastel"},
{(const void*)w6610, "draw.js:248 function"},
{(const void*)w6650, "draw.js:327 constructor"},
{(const void*)w6755, "dials2.js:187 back"},
{(const void*)w6757, "dials2.js:193 function"},
{(const void*)w6815, "dials2.js:341 function"},
{(const void*)w7041, "dials.js:351 live"},
{(const void*)w7094, "dials.js:421 T"},
{(const void*)w7114, "dials.js:439 live"},
{(const void*)w7128, "dials.js:455 back"},
{(const void*)f7148, "dials.js:512 mid5"},
{(const void*)w7178, "dials.js:602 lights"},
{(const void*)w7187, "clocks.js:7 function"},
{(const void*)f7280, "clocks.js:244 ink2"}, {(const void*)w7280, "clocks.js:244 ink2"},
{(const void*)w7282, "clocks.js:252 function"},
{(const void*)w7304, "clocks.js:302 lone"},
{(const void*)w7408, "roadshape.js:71 soilOf"},
{(const void*)w7454, "keysigns.js:3 letter"},
{(const void*)w7538, "mould.js:8 function"},
{(const void*)w7545, "germanykit.js:42 toFro"},
{(const void*)w7610, "germanyview.js:6 pen"},
{(const void*)w7646, "germanyview.js:89 function"},
{(const void*)w7686, "germanchurches.js:54 paintChurch"},
{(const void*)w7816, "germanystation.js:26 function"},
{(const void*)w7841, "germanystation.js:72 function"},
{(const void*)w8017, "germanysights.js:88 tvskyline"},
{(const void*)w8041, "germanysights.js:126 tollcastle"},
{(const void*)f8105, "germanyland.js:57 mat5"}, {(const void*)w8105, "germanyland.js:57 mat5"},
{(const void*)w8162, "germanyregions.js:8 species"},
{(const void*)w8174, "germanyregions.js:75 function"},
{(const void*)w8191, "germanylittles.js:24 coaltub"},
{(const void*)w8275, "road.js:7 function"},
{(const void*)w8304, "loads.js:15 hauls"},
{(const void*)w8312, "loads.js:24 function"},
{(const void*)w8337, "carlines.js:69 at"},
{(const void*)w8557, "roadfast.js:26 dress"},
{(const void*)w8586, "roadfast.js:77 function"},
{(const void*)w8591, "roadfast.js:81 drop4"},
{(const void*)w8597, "roadclose.js:11 rnd"},
{(const void*)w8702, "roadhand.js:35 word"},
{(const void*)w8716, "roadhand.js:67 late"},
{(const void*)w8777, "traffic.js:54 look"},
{(const void*)w8819, "traffic.js:227 function"},
{(const void*)w8859, "figure.js:36 crouch"},
{(const void*)w8869, "figure.js:47 doze"},
{(const void*)w8918, "figure.js:96 hug"},
{(const void*)w8923, "figure.js:101 cradle"},
{(const void*)w9115, "stationroom.js:24 function"},
{(const void*)w9261, "stationlocal.js:9 function"},
{(const void*)w9288, "stationlocal.js:38 function"},
{(const void*)w9315, "stationmoonrest.js:10 flight"},
{(const void*)w9373, "stationplays.js:107 function"},
{(const void*)w9455, "stationlife.js:80 function"},
{(const void*)w9548, "stationlife.js:190 room_"},
{(const void*)w9614, "stationlife.js:261 foldtable"},
{(const void*)w9743, "shopthings.js:1 box"},
{(const void*)w9919, "cloudpaint.js:24 function"},
{(const void*)w9924, "cloudpaint.js:77 bank2"},
{(const void*)w9957, "cloudpaint.js:167 function"},
{(const void*)g9996, "clouds.js:143 relight"}, {(const void*)w9996, "clouds.js:143 relight"},
{(const void*)w9999, "clouds.js:144 drop"},
{(const void*)w10054, "weather.js:219 tell"},
{(const void*)w10309, "shopthings.js:135 function"},
{(const void*)w10427, "light.js:25 near4"},
{(const void*)w10453, "light.js:193 squeeze"},
{(const void*)f10476, "roadview.js:61 M7"},
{(const void*)w10572, "alpssights.js:46 cograil"},
{(const void*)w10655, "alpsvillage.js:72 apres"},
{(const void*)w10751, "alpslittles.js:7 stall2"},
{(const void*)w10842, "nevadaview.js:15 box"},
{(const void*)w10854, "nevadaview.js:28 stick"},
{(const void*)w10918, "nevadaview.js:230 function"},
{(const void*)w10976, "nevadaview.js:297 lights"},
{(const void*)w11007, "nevadaland.js:11 mesa2"},
{(const void*)w11088, "nevadaregions.js:40 species"},
{(const void*)w11102, "nevadacanyon.js:28 BANK4"},
{(const void*)w11173, "nevadasights.js:57 function"},
{(const void*)w11213, "nevadasights.js:104 function"},
{(const void*)w11331, "nevadalittles.js:83 conjurer"},
{(const void*)w11338, "nevadalittles.js:93 skaters"},
{(const void*)w11493, "nevada.js:7 function"},
{(const void*)w11500, "nevada.js:47 species"},
{(const void*)w11627, "africalittles.js:47 cheetah"},
{(const void*)w11683, "africalittles.js:98 picnic"},
{(const void*)w11741, "africaview.js:55 function"},
{(const void*)w11779, "africaview.js:158 function"},
{(const void*)w11839, "africamarket.js:23 hens"},
{(const void*)w11900, "asiaview.js:18 glow3"},
{(const void*)w11940, "asiaview.js:61 banyan"},
{(const void*)w12059, "asiaview.js:376 liondance"},
{(const void*)w12125, "asiaplaces.js:183 hillvilla"},
{(const void*)w12197, "africaplaces.js:11 date"},
{(const void*)f12227, "africaplaces.js:134 side7"},
{(const void*)w12235, "africaplaces.js:142 steamworks"},
{(const void*)w12303, "africaplaces.js:223 longhorns"},
{(const void*)w12532, "floridaview.js:31 sabal"},
{(const void*)w12545, "floridaview.js:63 share5"},
{(const void*)f12560, "floridaview.js:147 w"},
{(const void*)w12630, "floridaview.js:235 gullflock"},
{(const void*)w12637, "floridaview.js:242 function"},
{(const void*)w12654, "floridaview.js:259 heron"},
{(const void*)w12697, "floridaview.js:353 shade"},
{(const void*)w12919, "florida.js:5 night6"},
{(const void*)w12928, "florida.js:21 function"},
{(const void*)w12941, "florida.js:50 species"},
{(const void*)w12972, "florida.js:103 species"},
{(const void*)w12983, "grains.js:17 place3"},
{(const void*)f13066, "moonstamp.js:70 r"},
{(const void*)w13157, "moontown.js:107 ramp"},
{(const void*)w13159, "moontown.js:110 boatup"},
{(const void*)w13247, "mooncity.js:244 function"},
{(const void*)w13250, "moonsky.js:8 space"},
{(const void*)w13356, "moonstation.js:71 function"},
{(const void*)w13369, "moonrest.js:48 function"},
{(const void*)w13448, "dream.js:14 polar"},
{(const void*)w13450, "dream.js:17 laid"},
{(const void*)w13477, "japankit.js:16 bon"},
{(const void*)w13523, "japankit.js:98 chaRow"},
{(const void*)f13638, "japanplaces.js:25 px3"},
{(const void*)w13744, "japanlittles.js:40 DAYTIME"},
{(const void*)w13752, "japanlittles.js:59 cats"},
{(const void*)w13805, "japanlittles.js:107 function"},
{(const void*)w13845, "japanlittles.js:148 shovellers"},
{(const void*)w13876, "japanview.js:37 resting"},
{(const void*)w13951, "stamps.js:17 tools"},
{(const void*)w14025, "earth.js:13 warm12"},
{(const void*)w14026, "earth.js:15 bedOf"},
{(const void*)w14255, "sites.js:122 runs3"},
{(const void*)w14278, "sites.js:143 function"},
{(const void*)w14292, "sites.js:157 reeds"},
{(const void*)w14474, "moon.js:74 function"},
{(const void*)f14500, "moon.js:94 y"},
{(const void*)f14741, "houses.js:8 flies"},
{(const void*)w14756, "meet.js:1 clocks"},
{(const void*)w14790, "loose.js:40 constructor"},
{(const void*)w14883, "scene.js:79 even"},
{(const void*)w14899, "scene.js:108 fold"},
{(const void*)w14956, "scene.js:190 function"},
{(const void*)w14968, "scene.js:196 function"},
{(const void*)w15193, "sky.js:6 wrap"},
{(const void*)w15288, "traffic.js:16 shell2"},
{(const void*)w15292, "traffic.js:18 dim12"},
{(const void*)w15301, "traffic.js:61 hole2"},
{(const void*)w15309, "traffic.js:83 nose"},
{(const void*)w15360, "traffic.js:186 nose"},
{(const void*)w15417, "traffic.js:287 first"},
{(const void*)w15483, "traffic.js:415 nose"},
{(const void*)w15520, "traffic.js:470 back"},
{(const void*)w15627, "traffic.js:654 function"},
{(const void*)f15726, "eight.js:631 tube7"},
{(const void*)w15729, "v12.js:42 front"},
{(const void*)w15763, "young.js:28 stalks"},
{(const void*)w15830, "young.js:637 bonnet"},
{(const void*)w15872, "street.js:149 dash"},
{(const void*)w15881, "street.js:246 bonnet"},
{(const void*)w16130, "groupc.js:203 draw"},
{(const void*)f16192, "hoods.js:87 q2"},
{(const void*)w16283, "maker.js:9 mips"},
{(const void*)w16320, "mirror.js:23 clear"},
{(const void*)w16342, "ride.js:1 KEEP"},
{(const void*)w16367, "moonview.js:7 constructor"},
{(const void*)w16440, "sunmap.js:21 all"},
{(const void*)w16460, "others.js:12 stands2"},
{(const void*)w16462, "others.js:16 keyOf"},
{(const void*)w16633, "view.js:170 thrown_"},
{(const void*)w16672, "room.js:45 gap"},
{(const void*)w16745, "icons.js:10 door"},
{(const void*)w16770, "cars2.js:27 door"},
{(const void*)w16959, "scene.js:358 leaves"},
{(const void*)w17033, "scene.js:625 pen7"},
{(const void*)w17163, "strip.js:43 function"},
{(const void*)w17229, "profile.js:20 paste"},
{(const void*)w17253, "garage.js:41 function"},
{(const void*)w17301, "crowd.js:24 db"},
{(const void*)w17334, "crowd.js:154 function"},
{(const void*)w17425, "surroundlife.js:23 function"},
{(const void*)w17428, "surroundlife.js:26 function"},
{(const void*)w17488, "surroundlife.js:89 function"},
{(const void*)w17551, "surroundlife.js:156 function"},
{(const void*)w17566, "surroundlife.js:171 function"},
{(const void*)w17729, "surround.js:132 function"},
{(const void*)w17796, "surround.js:194 spl"},
{(const void*)w17815, "surround.js:228 function"},
{(const void*)w17892, "station.js:92 pump"},
{(const void*)w17927, "station.js:153 function"},
{(const void*)w17949, "station.js:200 function"},
{(const void*)w17952, "station.js:206 function"},
{(const void*)w18053, "announcer.js:79 function"},
{(const void*)w18085, "announcer.js:104 function"},
{(const void*)w18104, "announcer.js:118 hush"},
{(const void*)w18136, "stage.js:75 function"},
{(const void*)w18193, "venue.js:34 id"},
{(const void*)w18252, "venue.js:120 place"},
{(const void*)w18318, "roaddock.js:26 function"},
{(const void*)w18322, "roaddock.js:26 function"},
{(const void*)w18365, "tour.js:34 put"},
{(const void*)w18381, "tour.js:65 giveUp"},
{(const void*)w18387, "tour.js:70 load"},
{(const void*)w18411, "tour.js:121 note2"},
{(const void*)w18421, "tour.js:164 thirsty"},
{(const void*)w18424, "tour.js:170 beside"},
{(const void*)f18442, "tour.js:197 d"},
{(const void*)w18582, "pad.js:33 axis"},
{(const void*)w18629, "story.js:24 moved"},
{(const void*)w18667, "story.js:100 tease"},
{(const void*)w18891, "story.js:498 function"},
{(const void*)w18937, "career.js:81 marked"},
{(const void*)w18941, "career.js:92 kindsFor"},
{(const void*)w18949, "career.js:119 jobOf"},
{(const void*)w19049, "career.js:345 fuelBill"},
{(const void*)w19124, "career.js:494 ok"},
{(const void*)w19252, "career.js:618 function"},
{(const void*)w19355, "career.js:963 function"},
{(const void*)w19433, "career.js:1018 function"},
{(const void*)w19469, "career.js:1043 function"},
{(const void*)w19498, "career.js:1065 after"},
{(const void*)w19518, "careerrun.js:35 land"},
{(const void*)w19541, "careerrun.js:83 factors"},
{(const void*)w19909, "shophome.js:1 fits"},
{(const void*)w19936, "shopdrive.js:4 rng4"},
{(const void*)w20065, "shophome.js:123 at"},
{(const void*)w20080, "shophome.js:134 at"},
{(const void*)w20206, "shopshed.js:113 play"},
{(const void*)w20278, "shopacts.js:185 whoFor"},
{(const void*)w20364, "shoplife.js:40 at"},
{(const void*)w20451, "shopsound.js:22 gain"},
{(const void*)w20575, "shop.js:102 make6"},
{(const void*)w20698, "shopbig.js:4 on11"},
{(const void*)w20736, "shopfilm.js:35 constructor"},
{(const void*)w20843, "firstplaces.js:154 way"},
{(const void*)w20864, "firstevening.js:29 function"},
{(const void*)w20891, "firstevening.js:76 engine"},
{(const void*)w20989, "tin.js:42 still"},
{(const void*)w21002, "tin.js:58 arm"},
{(const void*)w21227, "weekcard.js:149 kid"},
{(const void*)w21270, "weekcard.js:180 doomshed"},
{(const void*)w21361, "storyart.js:57 function"},
{(const void*)w21454, "storyart.js:115 function"},
{(const void*)w21499, "storyart.js:134 back"},
{(const void*)w21725, "storyart.js:231 function"},
{(const void*)w21764, "storyview.js:45 line"},
{(const void*)w21866, "careerview.js:157 function"},
{(const void*)w22002, "main.js:21 built2"},
{(const void*)w22191, "main.js:326 togAbs"},
{(const void*)w22232, "main.js:374 function"},
{(const void*)w22291, "main.js:413 function"},
{(const void*)w22311, "main.js:428 function"},
{(const void*)w22341, "main.js:452 function"},
{(const void*)w22356, "main.js:455 menuNow"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
