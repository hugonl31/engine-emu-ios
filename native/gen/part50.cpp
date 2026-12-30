#include "game.hpp"
// streets 9248
Value f30(Value w_7207, Value a2_7208, Value b_7209) { Globals& G = *now_; 
Value out10_7210 = Value(array());
if (truthy(get(w_7207, NM(92), SITE(194)))) {
return out10_7210;
}
if (!truthy(get(get(w_7207, NM(78), SITE(195)), NM(93), SITE(196)))) {
{
for (Walk t278(({ const Value t279 = w_7207; ({ const Value t280[] = {a2_7208, b_7209, TX(52)}; invoke(t279, NM(74), SITE(197), t280, uint32_t(3)); }); })); t278.next();) { Value t_7211 = t278.now();
if (!truthy(get(t_7211, NM(94), SITE(198)))) {
{
const Value t281 = listOf(f29(w_7207, t_7211)); Value p_7212 = element(t281, 0.0); Value q2_7213 = element(t281, 1.0);
if ((less(q2_7213, a2_7208, 1) && less(p_7212, b_7209, 0))) {
(void)({ const Value t282 = out10_7210; ({ const Value t283[] = {made(SHAPE(3), {p_7212, q2_7213, get(get(({ const Value t284 = w_7207; ({ const Value t285[] = {Value((num(add(p_7212, q2_7213)) / 2.0))}; invoke(t284, NM(87), SITE(199), t285, uint32_t(1)); }); }), NM(90), SITE(200)), NM(91), SITE(201)), listed({Value(false), Value(false)})})}; invoke(t282, NM(2), SITE(202), t283, uint32_t(1)); }); });
}
}
}
}
return out10_7210;
}
}
{ Value X_7214 = a2_7208; double n3_7215 = 0.0;
for (; (less(X_7214, b_7209, 0) && (n3_7215 < 20.0)); (n3_7215 = (n3_7215 + 1.0))) {
{
Value c2_7216 = ({ const Value t287 = w_7207; ({ const Value t288[] = {X_7214}; invoke(t287, NM(87), SITE(203), t288, uint32_t(1)); }); }); Value m3_7217 = (truthy(({ const Value t291 = get(get(c2_7216, NM(90), SITE(206)), NM(99), SITE(207)); !truthy(t291) ? t291 : get(get(c2_7216, NM(90), SITE(208)), NM(91), SITE(209)); })) ? ({ const Value t289[] = {w_7207, Value((num(({ Value t290 = get(c2_7216, NM(98), SITE(204)); add(t290, get(c2_7216, NM(75), SITE(205))); })) / 2.0))}; call(G.lookOf_309, undefined, t289, uint32_t(2)); }) : null);
if (truthy(m3_7217)) {
{
Value G16_7218 = ({ const Value t292[] = {get(m3_7217, NM(91), SITE(210))}; call(G.lotOf_308, undefined, t292, uint32_t(1)); }); Value p_7219 = (truthy(get(m3_7217, NM(100), SITE(213))) ? Value((num(G16_7218) * Jround((num(get(m3_7217, NM(95), SITE(211))) / num(G16_7218))))) : get(m3_7217, NM(95), SITE(212))); Value q2_7220 = (truthy(get(m3_7217, NM(101), SITE(216))) ? Value((num(G16_7218) * Jround((num(get(m3_7217, NM(96), SITE(214))) / num(G16_7218))))) : get(m3_7217, NM(96), SITE(215)));
if ((less(q2_7220, a2_7208, 1) && less(p_7219, b_7209, 0))) {
(void)({ const Value t293 = out10_7210; ({ const Value t294[] = {made(SHAPE(3), {p_7219, q2_7220, get(m3_7217, NM(91), SITE(217)), listed({get(m3_7217, NM(100), SITE(218)), get(m3_7217, NM(101), SITE(219))})})}; invoke(t293, NM(2), SITE(220), t294, uint32_t(1)); }); });
}
}
}
(void)(X_7214 = add(get(c2_7216, NM(75), SITE(221)), Value(0.5)));
}
} }
return out10_7210;
}
// folkIn 9290
Value f31(Value w_7221, Value a2_7222, Value b_7223, Value time_7224, Value q2_7225) { Globals& G = *now_; if (missing(q2_7225)) q2_7225 = Value(object()); 
Value out10_7226 = Value(array()); Value land_7227 = get(w_7221, NM(78), SITE(222));
if (truthy(({ const bool t295 = equal(get(land_7227, NM(49), SITE(223)), TX(55)); t295 ? Value(t295) : get(w_7221, NM(92), SITE(224)); }))) {
return out10_7226;
}
Value built3_7228 = ({ double t296 = (num(a2_7222) - 400.0); f30(w_7221, Value(t296), add(b_7223, Value(400.0))); });
{ double f3_7229 = (std::floor((num(a2_7222) / G.FIELD_315)) - 2.0);
for (; ({ double t298 = f3_7229; (t298 <= (std::floor((num(b_7223) / G.FIELD_315)) + 2.0)); }); (f3_7229 = (f3_7229 + 1.0))) {
{
double s0_7230 = ({ double t299 = f3_7229; (t299 * G.FIELD_315); });
if ((s0_7230 < 0.0)) {
continue;
}
Value c2_7231 = ({ const Value t300 = w_7221; ({ const Value t301[] = {Value(s0_7230)}; invoke(t300, NM(87), SITE(225), t301, uint32_t(1)); }); }); Value R3_7232 = get(c2_7231, NM(90), SITE(226));
if (!truthy(({ Value t303; t303 = ({ const Value t304 = R3_7232; if (t304.none()) goto L302; get(t304, NM(99), SITE(227)); }); L302: t303; }))) {
continue;
}
double n0_7233 = ({ double t315 = ({ double t313 = ({ double t311 = (1.6 * num(({ const Value t306 = ({ Value t305 = G.MANY2_317; element(t305, get(c2_7231, NM(89), SITE(228))); }); !t306.none() ? t306 : Value(2.8); }))); (t311 * num(({ const Value t307[] = {({ const Value t308 = get(q2_7225, NM(102), SITE(229)); !t308.none() ? t308 : Value(13.0); }), ({ const Value t309 = G.LATE3_318; ({ const Value t310[] = {get(c2_7231, NM(89), SITE(230))}; invoke(t309, NM(57), SITE(231), t310, uint32_t(1)); }); })}; call(G.busy_319, undefined, t307, uint32_t(2)); }))); }); (t313 * (1.0 - (0.6 * num(({ const Value t312 = get(q2_7225, NM(103), SITE(232)); truthy(t312) ? t312 : Value(0.0); }))))); }); (t315 * (less(({ const Value t314 = get(q2_7225, NM(104), SITE(233)); !t314.none() ? t314 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t316((truthy(get(q2_7225, NM(105), SITE(234))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t316.next();) { Value side7_7234 = t316.now();
{
double e_7235 = (less(side7_7234, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7236 = ({ const Value t317[] = {get(w_7221, NM(106), SITE(235)), Value((5200.0 + e_7235)), Value(f3_7229)}; call(G.hash_226, undefined, t317, uint32_t(3)); }); double n3_7237 = std::floor(num(({ double t319 = (n0_7233 * (0.35 + (1.3 * num(h0_7236)))); add(Value(t319), ({ const Value t318[] = {get(w_7221, NM(106), SITE(236)), Value((5201.0 + e_7235)), Value(f3_7229)}; call(G.hash_226, undefined, t318, uint32_t(3)); })); })));
{ double j_7238 = 0.0;
for (; (j_7238 < n3_7237); (j_7238 = (j_7238 + 1.0))) {
(void)({ double t321 = f3_7229; f34(w_7221, c2_7231, t321, j_7238, side7_7234, time_7224, a2_7222, b_7223, q2_7225, out10_7226, built3_7228); });
} }
}
}
}
} }
return (truthy(get(q2_7225, NM(107), SITE(237))) ? out10_7226 : f32(out10_7226));
}
// function 9336
Value w36(const Call& c) { (void)c;   const double x02_7269 = num(c.fn->held_()[0]); const double x12_7270 = num(c.fn->held_()[1]);  Value t_7288 = c[0]; 
return Value(((x02_7269 > (num(get(t_7288, NM(95), SITE(287))) - 4.0)) && less(Value(x12_7270), add(get(t_7288, NM(96), SITE(288)), Value(4.0)), 0)));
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
// again3 19322
Value f337(Value what_9715, Value x2_9716, Value put__9545) { 
return ({ const Value t4916 = put__9545; ({ const Value t4917[] = {Value(function(w338, "", 1, {what_9715, x2_9716}, 2))}; invoke(t4916, NM(55), SITE(3069), t4917, uint32_t(1)); }); });
}
// function 19065
Value w387(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9874 = c[0]; 
return f362(c2_9874, TX(175), REG_9429);
}
// nameOf2 19071
Value f392(Value t_9882) { Globals& G = *now_; 
return ({ const Value t5114 = element(G.SAME_367, t_9882); truthy(t5114) ? t5114 : t_9882; });
}
// each4 19616
Value f434(double a2_10016, Value b_10017, Value f3_10018, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value c2_10019 = f405(Value(a2_10016), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462);
while (true) {
{
(void)({ const Value t5297[] = {c2_10019}; call(f3_10018, undefined, t5297, uint32_t(1)); });
if (less(get(c2_10019, NM(75), SITE(3398)), b_10017, 3)) {
break;
}
(void)(c2_10019 = f405(add(get(c2_10019, NM(75), SITE(3399)), Value(0.01)), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
}
}
return undefined;
}
// ahead3 19631
Value f438(Value s2_10028, Value kind4_10029, Value max12_10030, Value list5_9489, Box* land_9428, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; if (missing(max12_10030)) max12_10030 = Value((200.0 * G.KM_661)); 
{ Value a2_10031 = s2_10028;
for (; ({ Value t5309 = a2_10031; less(t5309, add(s2_10028, max12_10030), 0); }); (void)(a2_10031 = ({ Value t5307 = a2_10031; add(t5307, Value((40.0 * G.KM_661))); }))) {
{
Value l_10032 = ({ const Value t5312 = ({ Value t5311 = a2_10031; f435(t5311, ({ Value t5310 = a2_10031; add(t5310, Value((40.0 * G.KM_661))); }), kind4_10029, land_9428, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); }); ({ const Value t5313[] = {Value(function(w439, "", 1, {s2_10028}, 2))}; invoke(t5312, NM(355), SITE(3410), t5313, uint32_t(1)); }); });
if (truthy(l_10032)) {
return l_10032;
}
}
} }
return null;
}
Value w438(const Call& c) { (void)c; const Value list5_9489 = c.fn->held_()[0]; Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f438(c[0], c[1], c[2], list5_9489, land_9428, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// rect 25585
Value f555(Value a2_10998, Value b_10999, double W8_11000, double H6_11001, Value col_11002, Value ink_11003, Value area5_10986) { if (missing(ink_11003)) ink_11003 = Value(true); 
return ({ const Value t7727[] = {listed({listed({a2_10998, b_10999}), listed({add(a2_10998, Value(W8_11000)), b_10999}), listed({add(a2_10998, Value(W8_11000)), add(b_10999, Value(H6_11001))}), listed({a2_10998, add(b_10999, Value(H6_11001))})}), col_11002, ink_11003}; call(area5_10986, undefined, t7727, uint32_t(3)); });
}
// stick 25779
Value w600(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
return ({ Value t7950 = listed({listed({Value((num(x_10991) - 0.02)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.1)), Value(0.02)})}); f556(t7950, 0.028, ({ const Value t7949[] = {TX(382)}; call(tint4_10983, undefined, t7949, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// trumpet 25880
Value w626(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value area5_10986 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8075 = listed({listed({add(element(S37_10988, 0.0), Value(0.14)), add(element(S37_10988, 1.0), Value(0.16))}), listed({add(element(S37_10988, 0.0), Value(0.55)), add(element(S37_10988, 1.0), Value(0.14))})}); f556(t8075, 0.035, ({ const Value t8074[] = {TX(416)}; call(tint4_10983, undefined, t8074, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8076[] = {listed({listed({add(element(S37_10988, 0.0), Value(0.52)), add(element(S37_10988, 1.0), Value(0.15))}), listed({add(element(S37_10988, 0.0), Value(0.66)), add(element(S37_10988, 1.0), Value(0.23))}), listed({add(element(S37_10988, 0.0), Value(0.66)), add(element(S37_10988, 1.0), Value(0.05))})}), ({ const Value t8077[] = {TX(416)}; call(tint4_10983, undefined, t8077, uint32_t(1)); })}; call(area5_10986, undefined, t8076, uint32_t(2)); });
return undefined;
}
// spraygun 25891
Value w630(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value it_10993 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ Value t8088 = listed({listed({Value((num(x_10991) - 0.02)), Value((num(y_10992) - 0.09))}), listed({add(x_10991, Value(0.015)), add(y_10992, Value(0.015))})}); f556(t8088, 0.034, ({ const Value t8087[] = {TX(397)}; call(tint4_10983, undefined, t8087, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ double t8090 = (num(x_10991) - 0.035); Value t8091 = add(y_10992, Value(0.005)); f555(Value(t8090), t8091, 0.125, 0.034, ({ const Value t8089[] = {TX(395)}; call(tint4_10983, undefined, t8089, uint32_t(1)); }), undefined, area5_10986); });
(void)({ Value t8093 = listed({listed({add(x_10991, Value(0.09)), add(y_10992, Value(0.022))}), listed({add(x_10991, Value(0.115)), add(y_10992, Value(0.022))})}); f556(t8093, 0.046, ({ const Value t8092[] = {TX(418)}; call(tint4_10983, undefined, t8092, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8095 = listed({listed({add(x_10991, Value(0.045)), add(y_10992, Value(0.035))}), listed({add(x_10991, Value(0.045)), add(y_10992, Value(0.06))})}); f556(t8095, 0.022, ({ const Value t8094[] = {TX(397)}; call(tint4_10983, undefined, t8094, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8096[] = {listed({listed({add(x_10991, Value(0.02)), add(y_10992, Value(0.058))}), listed({add(x_10991, Value(0.07)), add(y_10992, Value(0.058))}), listed({add(x_10991, Value(0.095)), add(y_10992, Value(0.1))}), listed({add(x_10991, Value(0.095)), add(y_10992, Value(0.17))}), listed({Value((num(x_10991) - 0.005)), add(y_10992, Value(0.17))}), listed({Value((num(x_10991) - 0.005)), add(y_10992, Value(0.1))})}), it_10993}; call(area5_10986, undefined, t8096, uint32_t(2)); });
(void)({ double t8098 = (num(x_10991) - 0.01); Value t8099 = add(y_10992, Value(0.165)); f555(Value(t8098), t8099, 0.11, 0.016, ({ const Value t8097[] = {TX(75)}; call(tint4_10983, undefined, t8097, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// plug 25912
Value w635(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value line8_10984 = c.fn->held_()[3]; const Value c2_10980 = c.fn->held_()[4]; const Value w_10981 = c.fn->held_()[5];   
(void)({ Value t8115 = listed({listed({x_10991, Value((num(y_10992) - 0.02))}), listed({add(x_10991, Value(0.03)), add(y_10992, Value(0.07))})}); f556(t8115, 0.03, ({ const Value t8114[] = {TX(422)}; call(tint4_10983, undefined, t8114, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8117 = listed({listed({add(x_10991, Value(0.03)), add(y_10992, Value(0.07))}), listed({add(x_10991, Value(0.04)), add(y_10992, Value(0.1))})}); f556(t8117, 0.02, ({ const Value t8116[] = {TX(81)}; call(tint4_10983, undefined, t8116, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// empty 29913
Value f782(double light4_12244, Value heap5_12205, Value c2_12163, Value G16_12176, Value css12_12164, Value I2_12179, Value T4_12157, Value n3_12169) { if (missing(light4_12244)) light4_12244 = 1.0; 
return ({ const Value t12583 = heap5_12205; ({ const Value t12584[] = {Value(function(w783, "", 2, {c2_12163, G16_12176, Value(light4_12244), css12_12164, I2_12179, T4_12157, n3_12169}, 2))}; invoke(t12583, NM(21), SITE(8052), t12584, uint32_t(1)); }); });
}
// function 29972
Value w786(const Call& c) { (void)c;     Value v_12276 = c[0]; 
return Value((num(v_12276) * 0.8));
}
// stay 30965
Value f853(Value key7_12652, Value z_12653, double x02_12654, Value x12_12655, double up6_12656, Value draw4_12657, double side7_12658, Value box10_12636, Value out10_12637, Value c2_12628, Value K_12626, Value i_12627, Value ink_12635) { if (missing(side7_12658)) side7_12658 = 0.5; 
Value B12_12659 = ({ const Value t13290[] = {z_12653}; call(box10_12636, undefined, t13290, uint32_t(1)); }); double x_12660 = (num(add(Value(x02_12654), x12_12655)) / 2.0); double w_12661 = (((num(x12_12655) - x02_12654) / 2.0) + side7_12658);
if (truthy(({ const Value t13291 = B12_12659; ({ const Value t13292[] = {Value((x02_12654 - side7_12658)), add(x12_12655, Value(side7_12658))}; invoke(t13291, NM(876), SITE(8558), t13292, uint32_t(2)); }); }))) {
(void)({ const Value t13293 = out10_12637; ({ const Value t13294[] = {listed({z_12653, Value(function(w854, "", 0, {c2_12628, K_12626, i_12627, key7_12652, B12_12659, Value(x_12660), Value(w_12661), Value(up6_12656), draw4_12657, ink_12635, z_12653}, 2))})}; invoke(t13293, NM(2), SITE(8559), t13294, uint32_t(1)); }); });
}
return undefined;
}
// function 31694
Value w942(const Call& c) { (void)c;     Value S37_12955 = c[0]; 
return ({ Obj* t14484 = object(3); copyInto(t14484, ({ const Value t14485 = S37_12955; ({ const Value t14486[] = {TX(672)}; invoke(t14485, NM(909), SITE(9202), t14486, uint32_t(1)); }); })); t14484->put(NM(667), Value(1.0)); t14484->put(NM(130), ({ const Value t14487 = S37_12955; ({ const Value t14488[] = {TX(962), TX(963)}; invoke(t14487, NM(919), SITE(9203), t14488, uint32_t(2)); }); })); Value{t14484}; });
}
// function 32422
Value w1066(const Call& c) { (void)c;   const Value l_13202 = c.fn->held_()[0];   
return ({ const Value t16053 = l_13202; ({ const Value t16054[] = {Value(function(w1067, "", 1, {}, 2))}; invoke(t16053, NM(304), SITE(10296), t16054, uint32_t(1)); }); });
}
// function 32693
Value w1106(const Call& c) { (void)c;     Value a2_13298 = c[0]; 
return ({ const Value t16693 = a2_13298; ({ const Value t16694[] = {TX(974), Value(3.0)}; invoke(t16693, NM(922), SITE(10681), t16694, uint32_t(2)); }); });
}
// function 33047
static Sleeper g1146(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13397 = c[0]; 
Value b_13398 = ({ const Value t17468 = S37_13397; ({ const Value t17469[] = {TX(930), add(get(S37_13397, NM(7), SITE(11220)), Value(0.5)), get(S37_13397, NM(108), SITE(11221))}; invoke(t17468, NM(927), SITE(11222), t17469, uint32_t(3)); }); }); Value l_13399 = ({ const Value t17470 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17471[] = {Value(function(w1147, "", 1, {S37_13397}, 2))}; invoke(t17470, NM(16), SITE(11223), t17471, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17472 = S37_13397; ({ Arr* t17473 = array(1); spread(t17473, ({ const Value t17474 = l_13399; ({ const Value t17475[] = {Value(function(w1148, "", 2, {S37_13397}, 2))}; invoke(t17474, NM(16), SITE(11224), t17475, uint32_t(1)); }); })); const Value t17473r = invoke(t17472, NM(270), SITE(11225), t17473->a, uint32_t(t17473->n)); keep(t17473); t17473r; }); })});
(void)({ const Value t17476 = S37_13397; ({ const Value t17477[] = {TX(967), Value((-14.0)), b_13398}; invoke(t17476, NM(902), SITE(11226), t17477, uint32_t(3)); }); });
(void)({ const double t17478 = 1.0; set(b_13398, NM(945), Value(t17478), SITE(11227)); t17478; });
{ double i_13404 = 0.0;
for (; (i_13404 < 4.0); (i_13404 = (i_13404 + 1.0))) {
{
(void)({ const Value t17480 = l_13399; ({ const Value t17481[] = {Value(function(w1149, "", 1, {S37_13397}, 2))}; invoke(t17480, NM(21), SITE(11228), t17481, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17482 = S37_13397; ({ const Value t17483[] = {Value(3.0)}; invoke(t17482, NM(856), SITE(11229), t17483, uint32_t(1)); }); })});
}
} }
Value a2_13400 = ({ const Value t17484 = S37_13397; ({ const Value t17485[] = {TX(907), (equal(get(get(S37_13397, NM(929), SITE(11230)), NM(56), SITE(11231)), TX(41)) ? TX(9) : TX(687))}; invoke(t17484, NM(920), SITE(11232), t17485, uint32_t(2)); }); });
(void)({ const Value t17486 = TX(626); set(a2_13400, NM(57), t17486, SITE(11233)); t17486; });
(void)({ const Value t17487 = S37_13397; ({ const Value t17488[] = {TX(1053), Value((-14.0)), a2_13400}; invoke(t17487, NM(902), SITE(11234), t17488, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17489 = S37_13397; ({ const Value t17490[] = {({ const Value t17491 = a2_13400; ({ const Value t17492[] = {add(get(S37_13397, NM(7), SITE(11235)), Value(1.4)), get(S37_13397, NM(108), SITE(11236)), made(SHAPE(191), {Value(true)})}; invoke(t17491, NM(918), SITE(11237), t17492, uint32_t(3)); }); }), ({ const Value t17493 = Value(function(w1150, "", 0, {S37_13397, l_13399}, 0)); call(t17493, undefined, nullptr, uint32_t(0)); })}; invoke(t17489, NM(270), SITE(11238), t17490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17494 = a2_13400; ({ const Value t17495[] = {TX(762), Value(2.0)}; invoke(t17494, NM(922), SITE(11239), t17495, uint32_t(2)); }); })});
(void)({ const double t17496 = 0.0; set(b_13398, NM(945), Value(t17496), SITE(11240)); t17496; });
(void)(co_await Each{({ const Value t17497 = a2_13400; ({ const Value t17498[] = {TX(627), Value(4.0)}; invoke(t17497, NM(922), SITE(11241), t17498, uint32_t(2)); }); })});
(void)({ const bool t17499 = true; set(b_13398, NM(928), Value(t17499), SITE(11242)); t17499; });
(void)(co_await Each{({ const Value t17500 = a2_13400; invoke(t17500, NM(924), SITE(11243), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1146(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1146(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33091
static Sleeper g1160(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13409 = c.fn->held_()[0]; const Value i_13428 = c.fn->held_()[1]; const Value a2_13427 = c.fn->held_()[2]; const Value D9_13411 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t17714 = S37_13409; ({ const Value t17715[] = {Value((num(i_13428) * 0.5))}; invoke(t17714, NM(856), SITE(11375), t17715, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17716 = a2_13427; ({ const Value t17717[] = {D9_13411, get(G.Z_1127, NM(341), SITE(11376)), made(SHAPE(191), {Value(true)})}; invoke(t17716, NM(918), SITE(11377), t17717, uint32_t(3)); }); })});
if (truthy(get(get(S37_13409, NM(873), SITE(11378)), NM(419), SITE(11379)))) {
(void)(co_await Each{({ const Value t17718 = a2_13427; ({ const Value t17719[] = {Value(({ Value t17720 = get(get(get(get(S37_13409, NM(873), SITE(11380)), NM(419), SITE(11381)), NM(221), SITE(11382)), NM(863), SITE(11383)); (num(t17720) - ((num(get(get(get(get(S37_13409, NM(873), SITE(11384)), NM(419), SITE(11385)), NM(221), SITE(11386)), NM(77), SITE(11387))) * num(i_13428)) * 0.8)); })), Value(26.4), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t17718, NM(918), SITE(11388), t17719, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1160(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1160(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33427
Value w1184(const Call& c) { (void)c;     Value a2_13489 = c[0]; 
(void)({ const Value t18305 = TX(151); set(a2_13489, NM(57), t18305, SITE(11792)); t18305; });
(void)({ const Value t18306 = TX(383); set(a2_13489, NM(149), t18306, SITE(11793)); t18306; });
return undefined;
}
// when 34032
Value w1254(const Call& c) { (void)c;     Value N8_13639 = c[0]; Value P15_13640 = c[1]; 
return Value(true);
}
// function 34555
static Sleeper g1321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13818 = c.fn->held_()[0]; const Value S37_13810 = c.fn->held_()[1]; const Value i_13819 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20562 = a2_13818; ({ const Value t20563[] = {Value(({ Value t20564 = add(get(S37_13810, NM(7), SITE(13302)), Value(3.0)); (num(t20564) - (num(i_13819) * 0.8)); })), get(a2_13818, NM(108), SITE(13303)), made(SHAPE(181), {Value(0.8)})}; invoke(t20562, NM(918), SITE(13304), t20563, uint32_t(3)); }); })});
(void)({ const double t20565 = 1.0; set(a2_13818, NM(761), Value(t20565), SITE(13305)); t20565; });
(void)(co_await Each{({ const Value t20566 = S37_13810; ({ const Value t20567[] = {({ const Value t20568 = S37_13810; ({ const Value t20569[] = {Value(12.0), Value(20.0)}; invoke(t20568, NM(115), SITE(13306), t20569, uint32_t(2)); }); })}; invoke(t20566, NM(856), SITE(13307), t20567, uint32_t(1)); }); })});
(void)({ const double t20570 = 0.0; set(a2_13818, NM(761), Value(t20570), SITE(13308)); t20570; });
(void)(co_await Each{({ const Value t20571 = a2_13818; ({ const Value t20572[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t20571, NM(924), SITE(13309), t20572, uint32_t(2)); }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 36983
Value f1482(Value x_14403, Value z_14404, Value L3_14354, Value w_14367, Value d_14368) { Globals& G = *now_; 
return ({ const Value t23435[] = {L3_14354, x_14403, z_14404, Value((num(w_14367) * 0.5)), Value((num(d_14368) * 0.6))}; call(G.deepIn_1158, undefined, t23435, uint32_t(5)); });
}
// X 38677
Value f1495(double i_14473, Value g_14456, Value q2_14466) { Globals& G = *now_; 
return ({ Value t23712 = get(g_14456, NM(83), SITE(15468)); add(t23712, Value((truthy(get(q2_14466, NM(456), SITE(15471))) ? (({ double t23711 = (num(({ const Value t23710[] = {get(g_14456, NM(49), SITE(15469)), Value(i_14473)}; call(G.hash_226, undefined, t23710, uint32_t(2)); })) - 0.5); (t23711 * num(get(q2_14466, NM(456), SITE(15470)))); }) * 2.0) : 0.0))); });
}
// shift 39390
Value f1499(Value f3_14551, Value c2_14495, double bob_14514) { 
(void)({ const Value t23830 = c2_14495; invoke(t23830, NM(31), SITE(15564), nullptr, uint32_t(0)); });
if (truthy(bob_14514)) {
(void)({ const Value t23831 = c2_14495; ({ const Value t23832[] = {Value(0.0), Value(bob_14514)}; invoke(t23831, NM(180), SITE(15565), t23832, uint32_t(2)); }); });
}
(void)call(f3_14551, undefined, nullptr, uint32_t(0));
(void)({ const Value t23833 = c2_14495; invoke(t23833, NM(38), SITE(15566), nullptr, uint32_t(0)); });
return undefined;
}
// spline 44131
Value f1568(Value p_15143, Value q2_15144, Value ring6_15145) { Globals& G = *now_; 
double n3_15146 = (num(lengthOf(q2_15144, SITE(16479))) - 1.0); Value h4_15147 = Value(array());
{ double i_15148 = 0.0;
for (; (i_15148 < n3_15146); (i_15148 = (i_15148 + 1.0))) {
(void)({ const Value t25137 = h4_15147; ({ const Value t25138[] = {Value(({ const double t25142 = Jpow(({ double t25141 = ({ Value t25139 = get(element(q2_15144, (i_15148 + 1.0)), NM(7), SITE(16480)); (num(t25139) - num(get(element(q2_15144, i_15148), NM(7), SITE(16481)))); }); Jhypot(t25141, ({ Value t25140 = get(element(q2_15144, (i_15148 + 1.0)), NM(8), SITE(16482)); (num(t25140) - num(get(element(q2_15144, i_15148), NM(8), SITE(16483)))); })); }), 0.7); truthy(t25142) ? t25142 : 0.000001; }))}; invoke(t25137, NM(2), SITE(16484), t25138, uint32_t(1)); }); });
} }
if (truthy(ring6_15145)) {
{
double k_15149 = Jmin(3.0, n3_15146); Value a2_15150 = Value(array());
{ double i_15151 = (-k_15149);
for (; (i_15151 <= (n3_15146 + k_15149)); (i_15151 = (i_15151 + 1.0))) {
(void)({ const Value t25144 = a2_15150; ({ const Value t25145[] = {element(q2_15144, Jmod((i_15151 + (n3_15146 * 4.0)), n3_15146))}; invoke(t25144, NM(2), SITE(16485), t25145, uint32_t(1)); }); });
} }
(void)({ const Value t25146 = G.spline_6115; ({ const Value t25147[] = {p_15143, a2_15150, Value(k_15149), Value((n3_15146 + k_15149))}; invoke(t25146, NM(371), SITE(16486), t25147, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t25148 = G.spline_6115; ({ const Value t25149[] = {p_15143, q2_15144, Value(0.0), Value(n3_15146), h4_15147}; invoke(t25148, NM(371), SITE(16487), t25149, uint32_t(5)); }); });
return undefined;
}
Value w1568(const Call& c) { (void)c;  return Value(f1568(c[0], c[1], c[2])); }
// windows 44312
Value f1581(Value p_15264, Value q2_15265, Value spec_15266, Value bare6_15267) { Globals& G = *now_; 
const Value t25340 = listOf(({ const Value t25338 = spec_15266; ({ const Value t25339[] = {TX(488)}; invoke(t25338, NM(20), SITE(16660), t25339, uint32_t(1)); }); })); Value a2_15268 = element(t25340, 0.0); Value b_15269 = element(t25340, 1.0); const Value t25345 = listOf(({ const Value t25343 = ({ const Value t25341 = a2_15268; ({ const Value t25342[] = {TX(1387)}; invoke(t25341, NM(20), SITE(16661), t25342, uint32_t(1)); }); }); ({ const Value t25344[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25343, NM(16), SITE(16662), t25344, uint32_t(1)); }); })); Value head6_15270 = element(t25345, 0.0); Value sp_15271 = tail(t25345, 1); const Value t25350 = listOf(({ const Value t25348 = ({ const Value t25346 = head6_15270; ({ const Value t25347[] = {regex(TX(1388), "")}; invoke(t25346, NM(20), SITE(16663), t25347, uint32_t(1)); }); }); ({ const Value t25349[] = {global(NM(1043), SITE(16664))}; invoke(t25348, NM(16), SITE(16665), t25349, uint32_t(1)); }); })); Value n3_15272 = element(t25350, 0.0); Value r0_15273 = element(t25350, 1.0); Value r12_15274 = element(t25350, 2.0); Value t25351 = element(t25350, 3.0); if (t25351.undef()) t25351 = Value(0.0); Value turn5_15275 = t25351; Value S37_15276 = ({ const Value t25352 = sp_15271; ({ const Value t25353[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25352, NM(16), SITE(16666), t25353, uint32_t(1)); }); }); Value L3_15277 = Value(array());
{ double i_15293 = 0.0;
for (; less(Value(i_15293), n3_15272, 0); (i_15293 = (i_15293 + 1.0))) {
for (Walk t25355(S37_15276); t25355.next();) { Value s2_15294 = t25355.now();
(void)({ const Value t25356 = L3_15277; ({ const Value t25357[] = {({ Obj* t25358 = object(2); copyInto(t25358, s2_15294); t25358->put(NM(122), Value(({ double t25361 = (({ Value t25360 = ({ double t25359 = i_15293; add(Value(t25359), get(s2_15294, NM(53), SITE(16667))); }); (num(t25360) * G.TAU22_1286); }) / num(n3_15272)); (t25361 + ((num(turn5_15275) * G.TAU22_1286) / 360.0)); }))); Value{t25358}; })}; invoke(t25356, NM(2), SITE(16668), t25357, uint32_t(1)); }); });
}
} }


(void)({ const Value t25362 = L3_15277; ({ const Value t25363[] = {Value(function(w1588, "", 2, {L3_15277, r12_15274, p_15264, q2_15265, r0_15273}, 2))}; invoke(t25362, NM(21), SITE(16669), t25363, uint32_t(1)); }); });
if (truthy(bare6_15267)) {
return undefined;
}
(void)({ const Value t25364 = p_15264; ({ const Value t25365[] = {Value(0.11), Value(0.0)}; invoke(t25364, NM(166), SITE(16670), t25365, uint32_t(2)); }); });
(void)({ const Value t25366 = p_15264; ({ const Value t25367[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU22_1286)}; invoke(t25366, NM(175), SITE(16671), t25367, uint32_t(5)); }); });
Value o_15282 = ({ const Value t25374 = ({ const Value t25372 = ({ const Value t25370 = ({ const Value t25369 = ({ const Value t25368 = b_15269; truthy(t25368) ? t25368 : TX(2); }); invoke(t25369, NM(1056), SITE(16672), nullptr, uint32_t(0)); }); ({ const Value t25371[] = {regex(TX(1388), "")}; invoke(t25370, NM(20), SITE(16673), t25371, uint32_t(1)); }); }); ({ const Value t25373[] = {global(NM(501), SITE(16674))}; invoke(t25372, NM(52), SITE(16675), t25373, uint32_t(1)); }); }); ({ const Value t25375[] = {global(NM(1043), SITE(16676))}; invoke(t25374, NM(16), SITE(16677), t25375, uint32_t(1)); }); });
{ double i_15345 = 0.0;
for (; ({ double t25377 = i_15345; less(Value(t25377), lengthOf(o_15282, SITE(16678)), 0); }); (void)(i_15345 = (i_15345 + 3.0))) {
{ double j_15346 = 0.0;
for (; ({ double t25379 = j_15346; less(Value(t25379), element(o_15282, i_15345), 0); }); (j_15346 = (j_15346 + 1.0))) {
{
double t_15347 = ({ double t25382 = ({ double t25381 = ({ double t25380 = (j_15346 + 0.5); (t25380 * G.TAU22_1286); }); (t25381 / num(element(o_15282, i_15345))); }); (t25382 + ((num(turn5_15275) * G.TAU22_1286) / 360.0)); }); double x_15348 = (num(element(o_15282, (i_15345 + 1.0))) * std::cos(t_15347)); double y_15349 = (num(element(o_15282, (i_15345 + 1.0))) * std::sin(t_15347));
(void)({ const Value t25383 = p_15264; ({ const Value t25384[] = {add(Value(x_15348), element(o_15282, (i_15345 + 2.0))), Value(y_15349)}; invoke(t25383, NM(166), SITE(16679), t25384, uint32_t(2)); }); });
(void)({ const Value t25385 = p_15264; ({ const Value t25386[] = {Value(x_15348), Value(y_15349), element(o_15282, (i_15345 + 2.0)), Value(0.0), Value(G.TAU22_1286)}; invoke(t25385, NM(175), SITE(16680), t25386, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 44384
Value w1591(const Call& c) { (void)c;     Value t_15361 = c[0]; 
return ({ const Value t25560 = t_15361; invoke(t25560, NM(1056), SITE(16761), nullptr, uint32_t(0)); });
}
// of3 44694
Value f1626(Value k_15547, Value F6_15545) { 
return ({ const Value t25879 = ({ const Value t25877 = F6_15545; ({ const Value t25878[] = {Value(function(w1627, "", 1, {k_15547}, 2))}; invoke(t25877, NM(52), SITE(16955), t25878, uint32_t(1)); }); }); ({ const Value t25880[] = {Value(function(w1628, "", 1, {}, 2))}; invoke(t25879, NM(16), SITE(16956), t25880, uint32_t(1)); }); });
}
// function 44843
Value w1637(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value topL_15594 = c.fn->held_()[1]; const Value footL_15595 = c.fn->held_()[2]; const Value fill_15583 = c.fn->held_()[3]; const Value pale2_15586 = c.fn->held_()[4]; const Value lum2_15584 = c.fn->held_()[5];   
Value g_15639 = ({ const Value t26171 = ctx_15563; ({ const Value t26172[] = {Value(0.0), topL_15594, Value(0.0), footL_15595}; invoke(t26171, NM(265), SITE(17258), t26172, uint32_t(4)); }); }); Value own8_15640 = ({ const Value t26173[] = {fill_15583, pale2_15586, Value(0.1)}; call(G.mix5_1318, undefined, t26173, uint32_t(3)); });
(void)({ const Value t26174 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t26175[] = {Value(function(w1638, "", 2, {g_15639, lum2_15584, fill_15583, pale2_15586, own8_15640}, 2))}; invoke(t26174, NM(21), SITE(17259), t26175, uint32_t(1)); }); });
return g_15639;
}
// function 52696
Value w1834(const Call& c) { (void)c;   const Value o_17362 = c.fn->held_()[0]; const Value c2_17363 = c.fn->held_()[1];  Value p_17500 = c[0]; Value x_17501 = c[1]; Value y_17502 = c[2]; Value k_17503 = c[3]; 
if (equal(get(p_17500, NM(135), SITE(19607)), TX(1742))) {
(void)f1832(p_17500, x_17501, y_17502, k_17503, true, o_17362, c2_17363);
}
return undefined;
}
// glint 54307
Value f1966(Value K_18513, Value x_18514, double y_18515, double m3_18516, Value a2_18517) { 
const Value t31994 = K_18513; needObject(t31994); Value c2_18518 = get(t31994, NM(128), SITE(20561)); Value css12_18519 = get(t31994, NM(233), SITE(20562)); Value LAMP7_18520 = get(t31994, NM(1330), SITE(20563)); Value WHITE32_18521 = get(t31994, NM(1023), SITE(20564)); double dim12_18522 = (1.0 - (0.6 * num(({ const Value t31995 = get(K_18513, NM(1331), SITE(20565)); truthy(t31995) ? t31995 : Value(0.0); })))); double r_18523 = ((1.5 * m3_18516) * (0.6 + (0.4 * dim12_18522))); Value g_18524 = ({ const Value t31996 = c2_18518; ({ const Value t31997[] = {x_18514, Value(y_18515), Value(0.0), x_18514, Value(y_18515), Value(r_18523)}; invoke(t31996, NM(42), SITE(20566), t31997, uint32_t(6)); }); });
(void)({ const Value t31998 = g_18524; ({ const Value t31999[] = {Value(0.0), ({ const Value t32000[] = {WHITE32_18521, Value((0.95 * num(a2_18517)))}; call(css12_18519, undefined, t32000, uint32_t(2)); })}; invoke(t31998, NM(43), SITE(20567), t31999, uint32_t(2)); }); });
(void)({ const Value t32001 = g_18524; ({ const Value t32002[] = {Value(0.14), ({ const Value t32003[] = {LAMP7_18520, Value(((0.6 * num(a2_18517)) * dim12_18522))}; call(css12_18519, undefined, t32003, uint32_t(2)); })}; invoke(t32001, NM(43), SITE(20568), t32002, uint32_t(2)); }); });
(void)({ const Value t32004 = g_18524; ({ const Value t32005[] = {Value(0.5), ({ const Value t32006[] = {LAMP7_18520, Value(((0.12 * num(a2_18517)) * dim12_18522))}; call(css12_18519, undefined, t32006, uint32_t(2)); })}; invoke(t32004, NM(43), SITE(20569), t32005, uint32_t(2)); }); });
(void)({ const Value t32007 = g_18524; ({ const Value t32008[] = {Value(1.0), ({ const Value t32009[] = {LAMP7_18520, Value(0.0)}; call(css12_18519, undefined, t32009, uint32_t(2)); })}; invoke(t32007, NM(43), SITE(20570), t32008, uint32_t(2)); }); });
(void)({ const Value t32010 = g_18524; set(c2_18518, NM(25), t32010, SITE(20571)); t32010; });
(void)({ const Value t32011 = c2_18518; ({ const Value t32012[] = {Value((num(x_18514) - r_18523)), Value((y_18515 - r_18523)), Value((2.0 * r_18523)), Value((2.0 * r_18523))}; invoke(t32011, NM(44), SITE(20572), t32012, uint32_t(4)); }); });
return undefined;
}
// w2 57894
double f2136(Value X_20092, Value q2_20087) { Globals& G = *now_; 
return ({ Value t36859 = get(G.BAY_972, NM(299), SITE(23597)); (num(t36859) * ({ Value t36858 = ({ const Value t36854[] = {X_20092, get(q2_20087, NM(95), SITE(23598)), ({ Value t36855 = get(q2_20087, NM(95), SITE(23599)); add(t36855, get(G.BAY_972, NM(336), SITE(23600))); })}; call(G.ease_225, undefined, t36854, uint32_t(3)); }); Jmin(num(t36858), (1.0 - num(({ const Value t36856[] = {X_20092, Value(({ Value t36857 = get(q2_20087, NM(96), SITE(23601)); (num(t36857) - num(get(G.BAY_972, NM(336), SITE(23602)))); })), get(q2_20087, NM(96), SITE(23603))}; call(G.ease_225, undefined, t36856, uint32_t(3)); })))); })); });
}
// function 58143
Value w2158(const Call& c) { (void)c;   const double X_20238 = num(c.fn->held_()[0]);  Value i_20253 = c[0]; 
return Value((((equal(get(i_20253, NM(56), SITE(23825)), TX(56)) || equal(get(i_20253, NM(56), SITE(23826)), TX(48))) && less(Value(X_20238), get(i_20253, NM(77), SITE(23827)), 1)) && less(Value(X_20238), get(i_20253, NM(75), SITE(23828)), 0)));
}
// function 55520
Value w2263(const Call& c) { (void)c;   Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20879 = c[0]; 
return Value(((equal(get(i_20879, NM(56), SITE(24715)), TX(47)) && less(Value((num(get(i_20879, NM(77), SITE(24716))) - 260.0)), X12_18708->v, 0)) && less(add(get(i_20879, NM(75), SITE(24717)), Value(260.0)), X02_18707->v, 1)));
}
// top2 57604
Value f2302(Value i_21051, Box* X02_18707, double dX_18706, Value A3_18712, Box* seaNow_18697, Value world_18575, Box* PX_18609, Box* PY_18610, Value P14_18710, Value V3_18711, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double X_21052 = num(add(X02_18707->v, Value((num(i_21051) * dX_18706)))); Value z_21053 = ({ Value t38899 = element(A3_18712, i_21051); add(t38899, Value((truthy(seaNow_18697->v) ? (4.2 + (1.2 * num(({ const Value t38898[] = {get(world_18575, NM(106), SITE(24806)), Value(645.0), Value((X_21052 / 9.0))}; call(G.noise_227, undefined, t38898, uint32_t(3)); })))) : 5.0))); });
return listed({f2216(Value(X_21052), z_21053, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(Value(({ Value t38901 = element(P14_18710, i_21051); (num(t38901) - ({ Value t38900 = element(V3_18711, i_21051); (num(t38900) * (less(element(V3_18711, i_21051), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_21053, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// e 60255
Value f2362(double d_21380, Value zs_21371, Value K_21363, Value R3_21369) { 
return ({ const Value t39548 = zs_21371; ({ const Value t39549[] = {Value(function(w2363, "", 1, {K_21363, R3_21369, Value(d_21380)}, 2))}; invoke(t39548, NM(16), SITE(25324), t39549, uint32_t(1)); }); });
}
// h4 60815
Value f2388(double n3_21510, Value sd_21485, Box* g_21496) { Globals& G = *now_; 
return ({ const Value t39779[] = {sd_21485, Value((1740.0 + n3_21510)), g_21496->v}; call(G.hash_226, undefined, t39779, uint32_t(3)); });
}
// h4 64243
Value f2487(double q2_22271, Value K_22254, Value o_22258) { Globals& G = *now_; 
return ({ const Value t41255[] = {get(get(K_22254, NM(119), SITE(26383)), NM(106), SITE(26384)), Value((763.0 + q2_22271)), get(o_22258, NM(110), SITE(26385)), get(o_22258, NM(115), SITE(26386))}; call(G.hash_226, undefined, t41255, uint32_t(4)); });
}
// free4 64446
bool f2505(double X_22359, Value w_22360, Value z_22361, Value great__22354, Value K_22348) { 
return (!truthy(({ const Value t41432 = great__22354; ({ const Value t41433[] = {Value(function(w2506, "", 1, {z_22361, Value(X_22359), w_22360}, 2))}; invoke(t41432, NM(55), SITE(26496), t41433, uint32_t(1)); }); })) && !truthy(({ const Value t41434 = get(K_22348, NM(197), SITE(26497)); ({ const Value t41435[] = {Value(function(w2507, "", 1, {z_22361, Value(X_22359), w_22360}, 2))}; invoke(t41434, NM(55), SITE(26498), t41435, uint32_t(1)); }); })));
}
// function 69196
Value w2570(const Call& c) { Globals& G = *now_; (void)c;   const double a2_22772 = num(c.fn->held_()[0]); const double b_22773 = num(c.fn->held_()[1]);  Value v_22781 = c[0]; 
return listed({Value((a2_22772 + (1.3 * std::cos((num(v_22781) * G.TAU7_392))))), Value(((b_22773 + 8.6) + (1.3 * std::sin((num(v_22781) * G.TAU7_392)))))});
}
// fronts6 71666
Value f2635(Value K_23170) { Globals& G = *now_; 
const Value t43349 = K_23170; needObject(t43349); Value world_23171 = get(t43349, NM(119), SITE(27629)); Value right_23172 = get(t43349, NM(300), SITE(27630)); Value box10_23173 = get(t43349, NM(82), SITE(27631)); Value PX_23174 = get(t43349, NM(296), SITE(27632)); Value PY_23175 = get(t43349, NM(297), SITE(27633)); Value f3_23176 = get(t43349, NM(181), SITE(27634)); Value dz_23177 = get(t43349, NM(285), SITE(27635)); Value s2_23178 = get(t43349, NM(77), SITE(27636)); Value around_23179 = get(t43349, NM(197), SITE(27637)); Value clearOf_23180 = get(t43349, NM(305), SITE(27638)); double z_23181 = 60.0; double m3_23182 = (num(f3_23176) / num(add(Value(z_23181), dz_23177))); double G16_23183 = 13.0; double a2_23184 = std::floor(((num(s2_23178) - ((({ Value t43351 = ({ const Value t43350[] = {s2_23178, Value(z_23181)}; call(PX_23174, undefined, t43350, uint32_t(2)); }); (num(t43351) - num(get(box10_23173, NM(7), SITE(27639)))); }) + 70.0) / m3_23182)) / G16_23183)); double b_23185 = std::ceil((num(add(s2_23178, Value((((num(right_23172) - num(({ const Value t43352[] = {s2_23178, Value(z_23181)}; call(PX_23174, undefined, t43352, uint32_t(2)); }))) + 20.0) / m3_23182)))) / G16_23183)); Value mat5_23186 = ({ const Value t43353[] = {K_23170}; call(G.near5_1890, undefined, t43353, uint32_t(1)); }); Value ink_23187 = ({ const Value t43354 = K_23170; ({ const Value t43355[] = {get(K_23170, NM(48), SITE(27640)), Value(0.75)}; invoke(t43354, NM(233), SITE(27641), t43355, uint32_t(2)); }); });
(void)({ const double t43356 = 1.0; set(get(K_23170, NM(128), SITE(27642)), NM(162), Value(t43356), SITE(27643)); t43356; });
(void)({ const Value t43357 = ink_23187; set(get(K_23170, NM(128), SITE(27644)), NM(158), t43357, SITE(27645)); t43357; });
{ Box* i_23188 = box(Value(a2_23184));
for (bool t43358 = false;; t43358 = true) { if (t43358) { i_23188 = box(i_23188->v); (i_23188->v = Value((num(i_23188->v) + 1.0)));
 } if (!less(i_23188->v, Value(b_23185), 2)) break;
{
double X_23189 = (num(i_23188->v) * G16_23183); Value r_23190 = Value(function(w2636, "r", 1, {world_23171, Value(reinterpret_cast<uint64_t>(i_23188), 0)}, 2)); Value t_23191 = ({ const Value t43359[] = {K_23170, Value(X_23189)}; call(G.homeAt_310, undefined, t43359, uint32_t(2)); });
if (truthy(({ const bool t43363 = (!truthy(t_23191) || !truthy(({ const Value t43360[] = {Value((X_23189 + 6.0)), Value(22.0)}; call(clearOf_23180, undefined, t43360, uint32_t(2)); }))); t43363 ? Value(t43363) : ({ const Value t43361 = around_23179; ({ const Value t43362[] = {Value(function(w2637, "", 1, {Value(X_23189)}, 2))}; invoke(t43361, NM(55), SITE(27646), t43362, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23192 = ({ const Value t43364[] = {K_23170, ({ const Value t43365[] = {Value(X_23189), Value(z_23181)}; call(PX_23174, undefined, t43365, uint32_t(2)); }), add(({ const Value t43366[] = {({ const Value t43367 = world_23171; ({ const Value t43368[] = {Value((X_23189 + 5.0))}; invoke(t43367, NM(40), SITE(27647), t43368, uint32_t(1)); }); }), Value(z_23181)}; call(PY_23175, undefined, t43366, uint32_t(2)); }), Value(2.0)), Value(m3_23182), ink_23187}; call(G.pen4_1892, undefined, t43364, uint32_t(5)); });
if (truthy(({ const double t43369 = double(i32(num(i_23188->v)) & i32(1.0)); !truthy(t43369) ? Value(t43369) : Value(less(f2636(Value(0.0), world_23171, i_23188), Value(0.68), 1)); }))) {
{
(void)({ Value t43372 = (less(f2636(Value(20.0), world_23171, i_23188), Value(0.5), 0) ? TX(1978) : TX(1979)); double t43373 = (7.0 + (2.0 * num(f2636(Value(21.0), world_23171, i_23188)))); Value t43374 = i_23188->v; Value t43375 = ({ 0.0; undefined; }); f2608(K_23170, t43372, Value((X_23189 + 6.0)), Value(z_23181), Value(t43373), t43374, mat5_23186, t43375, ({ const Value t43370 = P14_23192; ({ const Value t43371[] = {Value(0.0)}; invoke(t43370, NM(241), SITE(27648), t43371, uint32_t(1)); }); })); });
(void)({ const Value t43376[] = {K_23170, ({ const Value t43377[] = {K_23170, i_23188->v, Value((-2.0))}; call(G.day10_2144, undefined, t43377, uint32_t(3)); }), Value(function(w2638, "", 0, {K_23170, P14_23192, Value(X_23189), Value(z_23181), Value(reinterpret_cast<uint64_t>(i_23188), 0)}, 2))}; call(G.show_2146, undefined, t43376, uint32_t(3)); });
continue;
}
}
(void)f2626(K_23170, P14_23192, r_23190, mat5_23186, num(i_23188->v));
}
} }
return undefined;
}
Value w2635(const Call& c) { (void)c;  return Value(f2635(c[0])); }
// tower3 73194
Value f2713(Value K_23789, Value x_23790, Value y_23791, double w_23792, Value h4_23793, Value o_23794) { Globals& G = *now_; 
const Value t44518 = K_23789; needObject(t44518); Value c2_23795 = get(t44518, NM(128), SITE(28398)); Value L3_23796 = get(t44518, NM(171), SITE(28399)); Value css12_23797 = get(t44518, NM(233), SITE(28400)); Value mixc16_23798 = get(t44518, NM(234), SITE(28401)); double air_23800 = ({ double t44522 = (num(({ const Value t44519 = K_23789; ({ const Value t44520[] = {get(o_23794, NM(108), SITE(28402))}; invoke(t44519, NM(292), SITE(28403), t44520, uint32_t(1)); }); })) * 0.82); (t44522 + (0.1 * num(({ const Value t44521[] = {get(o_23794, NM(108), SITE(28404)), Value(1500.0), Value(8000.0)}; call(G.ease_225, undefined, t44521, uint32_t(3)); })))); }); double n3_23802 = (less(h4_23793, Value(26.0), 1) ? 26.0 : 16.0); Value l_23803 = Value(array()); Value sh3_23804 = ({ const Value t44523[] = {Value(2.2), Value(5.0), f2714(1.0, MISSING, o_23794)}; call(G.mix3_223, undefined, t44523, uint32_t(3)); }); double lean5_23805 = ((num(f2714(2.0, MISSING, o_23794)) - 0.5) * 0.3); double step4_23806 = (less(f2714(3.0, MISSING, o_23794), Value(0.5), 0) ? (0.3 + (0.3 * num(f2714(4.0, MISSING, o_23794)))) : 0.0);
{ double i_23815 = 0.0;
for (; (i_23815 <= n3_23802); (i_23815 = (i_23815 + 1.0))) {
{
double a2_23816 = ((-1.0) + ((2.0 * i_23815) / n3_23802));
double v_23817 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_23816), num(sh3_23804)))), 0.62);
if (truthy(({ const double t44525 = step4_23806; !truthy(t44525) ? Value(t44525) : Value(((a2_23816 * (less(f2714(5.0, MISSING, o_23794), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_23817 = (v_23817 * (1.0 - step4_23806)));
}
(void)({ const Value t44526 = l_23803; ({ const Value t44527[] = {listed({add(x_23790, Value((((a2_23816 + ((lean5_23805 * v_23817) * 0.5)) * w_23792) / 2.0))), Value(({ double t44529 = (num(y_23791) - ({ double t44528 = (num(h4_23793) * v_23817); (t44528 * (1.0 + (0.07 * (num(f2714(10.0, i_23815, o_23794)) - 0.5)))); })); (t44529 - (truthy(double(i32(i_23815) & i32(1.0))) ? Jmin(1.8, (num(h4_23793) * 0.03)) : 0.0)); }))})}; invoke(t44526, NM(2), SITE(28405), t44527, uint32_t(1)); }); });
}
} }

(void)f2716(c2_23795, l_23803);
Value leaf4_23808 = f2715(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc16_23798, L3_23796, air_23800);
(void)({ const Value t44531 = ({ const Value t44530[] = {leaf4_23808}; call(css12_23797, undefined, t44530, uint32_t(1)); }); set(c2_23795, NM(25), t44531, SITE(28406)); t44531; });
(void)({ const Value t44532 = c2_23795; invoke(t44532, NM(161), SITE(28407), nullptr, uint32_t(0)); });
if (less(h4_23793, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t44533 = c2_23795; invoke(t44533, NM(31), SITE(28408), nullptr, uint32_t(0)); });
(void)f2716(c2_23795, l_23803);
(void)({ const Value t44534 = c2_23795; invoke(t44534, NM(290), SITE(28409), nullptr, uint32_t(0)); });
(void)({ const Value t44535 = c2_23795; invoke(t44535, NM(159), SITE(28410), nullptr, uint32_t(0)); });
Value m3_23809 = ({ const Value t44536[] = {Value(Jround((w_23792 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_222, undefined, t44536, uint32_t(3)); });
{ double i_23820 = 0.0;
for (; less(Value(i_23820), m3_23809, 0); (i_23820 = (i_23820 + 1.0))) {
{
double a2_23821 = ((-0.86) + ((1.72 * ({ double t44538 = (i_23820 + 0.5); (t44538 + (0.5 * (num(f2714(20.0, i_23820, o_23794)) - 0.5))); })) / num(m3_23809))); double top2_23822 = ((0.8 - ((0.34 * a2_23821) * a2_23821)) - (0.22 * num(f2714(21.0, i_23820, o_23794)))); double bot_23823 = (0.1 + (0.3 * num(f2714(22.0, i_23820, o_23794)))); double b_23824 = (w_23792 * (0.045 + (0.05 * num(f2714(23.0, i_23820, o_23794))))); Value X_23825 = add(x_23790, Value((((a2_23821 + (lean5_23805 * 0.3)) * w_23792) / 2.0)));
if (less(f2714(24.0, i_23820, o_23794), Value(0.2), 0)) {
continue;
}
(void)({ const Value t44539 = c2_23795; ({ const Value t44540[] = {Value((num(X_23825) - (b_23824 * 0.7))), Value((num(y_23791) - (num(h4_23793) * top2_23822)))}; invoke(t44539, NM(166), SITE(28411), t44540, uint32_t(2)); }); });
(void)({ const Value t44541 = c2_23795; ({ const Value t44542[] = {add(X_23825, Value((b_23824 * 0.4))), Value((num(y_23791) - (num(h4_23793) * (top2_23822 + 0.06))))}; invoke(t44541, NM(165), SITE(28412), t44542, uint32_t(2)); }); });
(void)({ const Value t44543 = c2_23795; ({ const Value t44544[] = {add(X_23825, Value(b_23824)), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44545[] = {Value(top2_23822), Value(bot_23823), Value(0.35)}; call(G.mix3_223, undefined, t44545, uint32_t(3)); })))))}; invoke(t44543, NM(165), SITE(28413), t44544, uint32_t(2)); }); });
(void)({ const Value t44546 = c2_23795; ({ const Value t44547[] = {add(X_23825, Value((b_23824 * 0.7))), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44548[] = {Value(top2_23822), Value(bot_23823), Value(0.6)}; call(G.mix3_223, undefined, t44548, uint32_t(3)); })))))}; invoke(t44546, NM(165), SITE(28414), t44547, uint32_t(2)); }); });
(void)({ const Value t44549 = c2_23795; ({ const Value t44550[] = {add(X_23825, Value((b_23824 * 0.9))), Value((num(y_23791) - (num(h4_23793) * bot_23823)))}; invoke(t44549, NM(165), SITE(28415), t44550, uint32_t(2)); }); });
(void)({ const Value t44551 = c2_23795; ({ const Value t44552[] = {Value((num(X_23825) - (b_23824 * 0.5))), Value((num(y_23791) - (num(h4_23793) * (bot_23823 - 0.03))))}; invoke(t44551, NM(165), SITE(28416), t44552, uint32_t(2)); }); });
(void)({ const Value t44553 = c2_23795; ({ const Value t44554[] = {Value((num(X_23825) - (b_23824 * 1.1))), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44555[] = {Value(top2_23822), Value(bot_23823), Value(0.7)}; call(G.mix3_223, undefined, t44555, uint32_t(3)); })))))}; invoke(t44553, NM(165), SITE(28417), t44554, uint32_t(2)); }); });
(void)({ const Value t44556 = c2_23795; ({ const Value t44557[] = {Value((num(X_23825) - (b_23824 * 0.5))), Value((num(y_23791) - (num(h4_23793) * num(({ const Value t44558[] = {Value(top2_23822), Value(bot_23823), Value(0.3)}; call(G.mix3_223, undefined, t44558, uint32_t(3)); })))))}; invoke(t44556, NM(165), SITE(28418), t44557, uint32_t(2)); }); });
(void)({ const Value t44559 = c2_23795; invoke(t44559, NM(164), SITE(28419), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44561 = ({ const Value t44560[] = {f2715(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc16_23798, L3_23796, air_23800), Value(0.92)}; call(css12_23797, undefined, t44560, uint32_t(2)); }); set(c2_23795, NM(25), t44561, SITE(28420)); t44561; });
(void)({ const Value t44562 = c2_23795; invoke(t44562, NM(161), SITE(28421), nullptr, uint32_t(0)); });
if (less(h4_23793, Value(16.0), 1)) {
{
(void)({ const Value t44564 = ({ const Value t44563[] = {f2715(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc16_23798, L3_23796, air_23800), Value(0.5)}; call(css12_23797, undefined, t44563, uint32_t(2)); }); set(c2_23795, NM(158), t44564, SITE(28422)); t44564; });
(void)({ const double t44565 = 0.7; set(c2_23795, NM(162), Value(t44565), SITE(28423)); t44565; });
(void)({ const Value t44566 = c2_23795; invoke(t44566, NM(163), SITE(28424), nullptr, uint32_t(0)); });
}
}
if (less(h4_23793, Value(16.0), 1)) {
{
(void)({ const Value t44567 = c2_23795; invoke(t44567, NM(159), SITE(28425), nullptr, uint32_t(0)); });
{ double i_23826 = 0.0;
for (; ({ double t44569 = i_23826; (t44569 < (num(m3_23809) * 3.0)); }); (i_23826 = (i_23826 + 1.0))) {
{
Value X_23827 = add(x_23790, Value(((((-0.9) + (1.8 * num(f2714(30.0, i_23826, o_23794)))) * w_23792) / 2.0))); double y02_23828 = (num(y_23791) - (num(h4_23793) * (0.2 + (0.55 * num(f2714(31.0, i_23826, o_23794))))));
(void)({ const Value t44570 = c2_23795; ({ const Value t44571[] = {X_23827, Value(y02_23828)}; invoke(t44570, NM(166), SITE(28426), t44571, uint32_t(2)); }); });
(void)({ const Value t44572 = c2_23795; ({ const Value t44573[] = {add(X_23827, Value(((num(f2714(32.0, i_23826, o_23794)) - 0.5) * 2.0))), Value((y02_23828 + (num(h4_23793) * (0.08 + (0.16 * num(f2714(33.0, i_23826, o_23794)))))))}; invoke(t44572, NM(165), SITE(28427), t44573, uint32_t(2)); }); });
}
} }
(void)({ const Value t44575 = ({ const Value t44574[] = {f2715(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc16_23798, L3_23796, air_23800), Value(0.45)}; call(css12_23797, undefined, t44574, uint32_t(2)); }); set(c2_23795, NM(158), t44575, SITE(28428)); t44575; });
(void)({ const double t44576 = 0.8; set(c2_23795, NM(162), Value(t44576), SITE(28429)); t44576; });
(void)({ const Value t44577 = c2_23795; invoke(t44577, NM(163), SITE(28430), nullptr, uint32_t(0)); });
}
}
Value d_23810 = get(o_23794, NM(262), SITE(28431)); double hard_23811 = ({ double t44578 = (0.2 + (0.5 * num(get(L3_23796, NM(262), SITE(28432))))); (t44578 * (0.35 + (0.65 * num(get(L3_23796, NM(263), SITE(28433)))))); });
(void)({ const Value t44579 = c2_23795; invoke(t44579, NM(159), SITE(28434), nullptr, uint32_t(0)); });
(void)({ const Value t44580 = c2_23795; ({ const Value t44581[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.02))), Value((num(y_23791) - (num(h4_23793) * 1.1)))}; invoke(t44580, NM(166), SITE(28435), t44581, uint32_t(2)); }); });
(void)({ const Value t44582 = c2_23795; ({ const Value t44583[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.1))), Value((num(y_23791) - (num(h4_23793) * 0.6)))}; invoke(t44582, NM(165), SITE(28436), t44583, uint32_t(2)); }); });
(void)({ const Value t44584 = c2_23795; ({ const Value t44585[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.04))), Value((num(y_23791) - (num(h4_23793) * 0.3)))}; invoke(t44584, NM(165), SITE(28437), t44585, uint32_t(2)); }); });
(void)({ const Value t44586 = c2_23795; ({ const Value t44587[] = {Value((num(x_23790) - ((num(d_23810) * w_23792) * 0.12))), add(y_23791, Value(2.0))}; invoke(t44586, NM(165), SITE(28438), t44587, uint32_t(2)); }); });
(void)({ const Value t44588 = c2_23795; ({ const Value t44589[] = {Value((num(x_23790) - (num(d_23810) * w_23792))), add(y_23791, Value(2.0))}; invoke(t44588, NM(165), SITE(28439), t44589, uint32_t(2)); }); });
(void)({ const Value t44590 = c2_23795; ({ const Value t44591[] = {Value((num(x_23790) - (num(d_23810) * w_23792))), Value((num(y_23791) - (num(h4_23793) * 1.1)))}; invoke(t44590, NM(165), SITE(28440), t44591, uint32_t(2)); }); });
(void)({ const Value t44592 = c2_23795; invoke(t44592, NM(164), SITE(28441), nullptr, uint32_t(0)); });
(void)({ const Value t44595 = ({ const Value t44593[] = {({ const Value t44594[] = {f2715(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc16_23798, L3_23796, air_23800), get(L3_23796, NM(78), SITE(28442)), Value(0.2)}; call(mixc16_23798, undefined, t44594, uint32_t(3)); }), Value(hard_23811)}; call(css12_23797, undefined, t44593, uint32_t(2)); }); set(c2_23795, NM(25), t44595, SITE(28443)); t44595; });
(void)({ const Value t44596 = c2_23795; invoke(t44596, NM(161), SITE(28444), nullptr, uint32_t(0)); });
(void)({ const Value t44597 = c2_23795; invoke(t44597, NM(159), SITE(28445), nullptr, uint32_t(0)); });
{ double i_23829 = 0.0;
for (; (i_23829 <= 12.0); (i_23829 = (i_23829 + 1.0))) {
(void)({ const Value t44599 = c2_23795; ({ const Value t44600[] = {Value(({ double t44601 = (num(x_23790) - (w_23792 * 0.6)); (t44601 + (((w_23792 * 1.2) * i_23829) / 12.0)); })), Value((num(y_23791) - (num(h4_23793) * (0.09 + (0.07 * num(f2714(40.0, i_23829, o_23794)))))))}; invoke(t44599, NM(165), SITE(28446), t44600, uint32_t(2)); }); });
} }
(void)({ const Value t44602 = c2_23795; ({ const Value t44603[] = {add(x_23790, Value(w_23792)), add(y_23791, Value(3.0))}; invoke(t44602, NM(165), SITE(28447), t44603, uint32_t(2)); }); });
(void)({ const Value t44604 = c2_23795; ({ const Value t44605[] = {Value((num(x_23790) - w_23792)), add(y_23791, Value(3.0))}; invoke(t44604, NM(165), SITE(28448), t44605, uint32_t(2)); }); });
(void)({ const Value t44606 = c2_23795; invoke(t44606, NM(164), SITE(28449), nullptr, uint32_t(0)); });
(void)({ const Value t44608 = ({ const Value t44607[] = {f2715((truthy(get(o_23794, NM(459), SITE(28450))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc16_23798, L3_23796, air_23800)}; call(css12_23797, undefined, t44607, uint32_t(1)); }); set(c2_23795, NM(25), t44608, SITE(28451)); t44608; });
(void)({ const Value t44609 = c2_23795; invoke(t44609, NM(161), SITE(28452), nullptr, uint32_t(0)); });
(void)({ const Value t44610 = c2_23795; invoke(t44610, NM(38), SITE(28453), nullptr, uint32_t(0)); });
(void)({ const Value t44611 = c2_23795; invoke(t44611, NM(159), SITE(28454), nullptr, uint32_t(0)); });
(void)({ const Value t44612 = l_23803; ({ const Value t44613[] = {Value(function(w2718, "", 2, {c2_23795}, 2))}; invoke(t44612, NM(21), SITE(28455), t44613, uint32_t(1)); }); });
(void)({ const Value t44616 = ({ const Value t44614[] = {({ const Value t44615[] = {get(K_23789, NM(48), SITE(28456)), get(L3_23796, NM(274), SITE(28457)), Value(air_23800)}; call(mixc16_23798, undefined, t44615, uint32_t(3)); }), Value(0.6)}; call(css12_23797, undefined, t44614, uint32_t(2)); }); set(c2_23795, NM(158), t44616, SITE(28458)); t44616; });
(void)({ const double t44617 = 0.9; set(c2_23795, NM(162), Value(t44617), SITE(28459)); t44617; });
(void)({ const Value t44618 = c2_23795; invoke(t44618, NM(163), SITE(28460), nullptr, uint32_t(0)); });
return undefined;
}
// over10 73596
Value f2757(Value K_24142, Value n3_24143, Value z_24144, Value i0_24145, Value N8_24146, Value x02_24147, Value dx_24148, Value SP_24149, Value Y_24150) { Globals& G = *now_; 
Value A3_24151 = ({ Value t45256 = get(K_24142, NM(372), SITE(28847)); element(t45256, get(K_24142, NM(373), SITE(28848))); }); Value B12_24152 = ({ Value t45257 = get(K_24142, NM(372), SITE(28849)); element(t45257, get(K_24142, NM(375), SITE(28850))); });
if (truthy(({ const Value t45259 = ({ const Value t45258 = f2758(TX(1986), A3_24151, B12_24152); !truthy(t45258) ? t45258 : element(G.PLOT_2271, z_24144); }); !truthy(t45259) ? t45259 : Value(less(z_24144, Value(900.0), 2)); }))) {
(void)f2703(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150);
}
if (truthy(({ const Value t45260 = f2758(TX(1987), A3_24151, B12_24152); !truthy(t45260) ? t45260 : element(G.RISE_2275, z_24144); }))) {
(void)f2723(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150);
}
if (truthy(element(G.KARST_2272, z_24144))) {
{
if (truthy(f2758(TX(1988), A3_24151, B12_24152))) {
(void)f2719(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, false, undefined);
}
if (truthy(({ const Value t45261 = f2758(TX(1989), A3_24151, B12_24152); !truthy(t45261) ? t45261 : Value(less(z_24144, Value(1000.0), 1)); }))) {
(void)f2719(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, true, undefined);
}
}
}
if (truthy(({ const Value t45262 = element(G.STACKS_2274, z_24144); !truthy(t45262) ? t45262 : f2758(TX(1990), A3_24151, B12_24152); }))) {
(void)f2719(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, true, Value(true));
}
if ((equal(z_24144, Value(260.0)) && (less(({ Value t45264; t45264 = ({ const Value t45265 = get(A3_24151, NM(421), SITE(28851)); if (t45265.none()) goto L45263; get(t45265, NM(422), SITE(28852)); }); L45263: t45264; }), Value(1.0), 1) || less(({ Value t45267; t45267 = ({ const Value t45268 = get(B12_24152, NM(421), SITE(28853)); if (t45268.none()) goto L45266; get(t45268, NM(422), SITE(28854)); }); L45266: t45267; }), Value(1.0), 1)))) {
(void)f2732(K_24142);
}
if (truthy(({ const bool t45269 = (equal(z_24144, Value(95.0)) || equal(z_24144, Value(68.0))); !t45269 ? Value(t45269) : f2758(TX(1989), A3_24151, B12_24152); }))) {
(void)f2750(K_24142, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, undefined);
}
if (truthy(({ const bool t45270 = ((equal(z_24144, Value(150.0)) || equal(z_24144, Value(95.0))) || equal(z_24144, Value(68.0))); !t45270 ? Value(t45270) : f2758(TX(1991), A3_24151, B12_24152); }))) {
(void)f2736(K_24142, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150);
}
if (truthy(({ const Value t45271 = f2758(TX(1992), A3_24151, B12_24152); !truthy(t45271) ? t45271 : Value(((equal(z_24144, Value(3600.0)) || equal(z_24144, Value(1800.0))) || equal(z_24144, Value(480.0)))); }))) {
(void)f2747(K_24142, n3_24143, z_24144, i0_24145, N8_24146, x02_24147, dx_24148, SP_24149, Y_24150, less(z_24144, Value(1000.0), 1));
}
if (truthy(({ const bool t45272 = equal(z_24144, Value(260.0)); !t45272 ? Value(t45272) : f2758(TX(1993), A3_24151, B12_24152); }))) {
{
const Value t45273 = K_24142; needObject(t45273); Value c2_24155 = get(t45273, NM(128), SITE(28855)); Value css12_24156 = get(t45273, NM(233), SITE(28856)); Value L3_24157 = get(t45273, NM(171), SITE(28857)); double m3_24158 = ({ Value t45274 = get(K_24142, NM(181), SITE(28858)); (num(t45274) / num(add(z_24144, get(K_24142, NM(285), SITE(28859))))); });
(void)f2761(0.3, c2_24155, N8_24146, i0_24145, dx_24148, x02_24147, SP_24149, Y_24150, m3_24158, K_24142);
(void)({ const Value t45280 = ({ const Value t45275[] = {({ const Value t45276 = K_24142; ({ const Value t45277[] = {z_24144, ({ const Value t45278 = L3_24157; ({ const Value t45279[] = {listed({Value(150.0), Value(142.0), Value(116.0)})}; invoke(t45278, NM(267), SITE(28860), t45279, uint32_t(1)); }); })}; invoke(t45276, NM(284), SITE(28861), t45277, uint32_t(2)); }); }), Value(0.95)}; call(css12_24156, undefined, t45275, uint32_t(2)); }); set(c2_24155, NM(158), t45280, SITE(28862)); t45280; });
(void)({ const double t45281 = (1.8 * m3_24158); set(c2_24155, NM(162), Value(t45281), SITE(28863)); t45281; });
(void)({ const Value t45282 = c2_24155; invoke(t45282, NM(163), SITE(28864), nullptr, uint32_t(0)); });
(void)f2761(1.25, c2_24155, N8_24146, i0_24145, dx_24148, x02_24147, SP_24149, Y_24150, m3_24158, K_24142);
(void)({ const Value t45286 = ({ const Value t45283[] = {({ const Value t45284 = K_24142; ({ const Value t45285[] = {get(K_24142, NM(48), SITE(28865)), get(L3_24157, NM(274), SITE(28866)), Value(0.3)}; invoke(t45284, NM(234), SITE(28867), t45285, uint32_t(3)); }); }), Value(0.7)}; call(css12_24156, undefined, t45283, uint32_t(2)); }); set(c2_24155, NM(158), t45286, SITE(28868)); t45286; });
(void)({ const double t45287 = 0.8; set(c2_24155, NM(162), Value(t45287), SITE(28869)); t45287; });
(void)({ const Value t45288 = c2_24155; invoke(t45288, NM(163), SITE(28870), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2757(const Call& c) { (void)c;  return Value(f2757(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 75567
Value f2790(Value e_24510, Value sd_24489, Value z_24477, Box* i_24501) { Globals& G = *now_; 
return ({ const Value t46093[] = {sd_24489, add(add(Value(2310.0), z_24477), e_24510), i_24501->v}; call(G.hash_226, undefined, t46093, uint32_t(3)); });
}
Value w2790(const Call& c) { (void)c; const Value sd_24489 = c.fn->held_()[0]; const Value z_24477 = c.fn->held_()[1]; Box* i_24501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2790(c[0], sd_24489, z_24477, i_24501)); }
// block4 75881
Value f2817(Value K_24741, Value P14_24742, Value r_24743, Value mat5_24744, double i_24745, double W8_24746, double X_24747) { Globals& G = *now_; 
const Value t46608 = K_24741; needObject(t46608); Value L3_24748 = get(t46608, NM(171), SITE(29577)); Value c2_24749 = get(t46608, NM(128), SITE(29578)); Value u_24750 = ({ const Value t46609[] = {Value(1.0)}; call(r_24743, undefined, t46609, uint32_t(1)); }); bool big3_24751 = less(get(P14_24742, NM(235), SITE(29579)), Value(4.0), 1);


if (less(u_24750, Value(0.3), 0)) {
{
double fl_24780 = (7.0 + double(i32((num(({ const Value t46610[] = {Value(2.0)}; call(r_24743, undefined, t46610, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_24781 = 3.05; double top2_24782 = (3.8 + (fl_24780 * h4_24781)); double w_24783 = (17.0 + (5.0 * num(({ const Value t46611[] = {Value(3.0)}; call(r_24743, undefined, t46611, uint32_t(1)); })))); double n3_24784 = (4.0 + double(i32((num(({ const Value t46612[] = {Value(4.0)}; call(r_24743, undefined, t46612, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall4_24785 = ({ const Value t46613[] = {({ Value t46615 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t46615, double(i32((num(({ const Value t46614[] = {Value(5.0)}; call(r_24743, undefined, t46614, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24744, undefined, t46613, uint32_t(1)); }); Value rim4_24786 = ({ const Value t46616[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_24744, undefined, t46616, uint32_t(1)); });
(void)({ const Value t46617 = P14_24742; ({ const Value t46618[] = {Value(1.0), Value(0.0), Value(w_24783), Value(top2_24782), wall4_24785}; invoke(t46617, NM(82), SITE(29580), t46618, uint32_t(5)); }); });
(void)f2819(1.0, w_24783, MISSING, i_24745, P14_24742, K_24741, L3_24748, big3_24751, X_24747);
(void)f2818(1.0, 3.8, w_24783, (fl_24780 * h4_24781), n3_24784, fl_24780, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_24745, c2_24749, P14_24742, K_24741, L3_24748);
Value l_24787 = Value(array()); Value ac_24788 = Value(array());
{ double e_24789 = 0.0;
for (; (e_24789 < fl_24780); (e_24789 = (e_24789 + 1.0))) {
{ double k_24790 = 0.0;
for (; (k_24790 < n3_24784); (k_24790 = (k_24790 + 1.0))) {
{
double a2_24791 = (1.0 + ((w_24783 * (k_24790 + 0.08)) / n3_24784)); double y_24792 = (3.8 + (e_24789 * h4_24781));
(void)({ const Value t46621 = l_24787; ({ const Value t46622[] = {listed({listed({Value(a2_24791), Value((y_24792 + 1.0))}), listed({Value((a2_24791 + ((w_24783 / n3_24784) * 0.84))), Value((y_24792 + 1.0))})}), listed({listed({Value(a2_24791), Value((y_24792 + 0.1))}), listed({Value((a2_24791 + ((w_24783 / n3_24784) * 0.84))), Value((y_24792 + 0.1))})})}; invoke(t46621, NM(2), SITE(29581), t46622, uint32_t(2)); }); });
if (less(({ const Value t46623[] = {Value(i_24745), Value(e_24789), Value((k_24790 + 20.0))}; call(G.hash_226, undefined, t46623, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46624 = ac_24788; ({ const Value t46625[] = {listed({Value((a2_24791 + ((w_24783 / n3_24784) * 0.7))), Value((y_24792 + 0.12))})}; invoke(t46624, NM(2), SITE(29582), t46625, uint32_t(1)); }); });
}
if ((big3_24751 && less(({ const Value t46626[] = {Value(i_24745), Value(e_24789), Value((k_24790 + 40.0))}; call(G.hash_226, undefined, t46626, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t46627 = P14_24742; ({ const Value t46628[] = {Value((a2_24791 + 0.3)), Value((y_24792 + 0.3)), Value(1.2), Value(0.8), ({ const Value t46629[] = {({ Value t46631 = G.FRUIT3_2294; element(t46631, Jmod(({ double t46630 = e_24789; (t46630 + k_24790); }), 5.0)); })}; call(mat5_24744, undefined, t46629, uint32_t(1)); }), Value(false)}; invoke(t46627, NM(82), SITE(29583), t46628, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t46632 = P14_24742; ({ const Value t46633[] = {l_24787, rim4_24786, Value(1.0)}; invoke(t46632, NM(246), SITE(29584), t46633, uint32_t(3)); }); });
(void)({ const Value t46634 = c2_24749; invoke(t46634, NM(159), SITE(29585), nullptr, uint32_t(0)); });
for (Walk t46635(ac_24788); t46635.next();) { const Value t46636 = listOf(t46635.now()); Value a2_24793 = element(t46636, 0.0); Value y_24794 = element(t46636, 1.0);
(void)({ const Value t46637 = c2_24749; ({ const Value t46638[] = {({ const Value t46639 = P14_24742; ({ const Value t46640[] = {a2_24793}; invoke(t46639, NM(83), SITE(29586), t46640, uint32_t(1)); }); }), ({ const Value t46641 = P14_24742; ({ const Value t46642[] = {add(y_24794, Value(0.6))}; invoke(t46641, NM(241), SITE(29587), t46642, uint32_t(1)); }); }), Value((0.85 * num(get(P14_24742, NM(235), SITE(29588))))), Value((0.6 * num(get(P14_24742, NM(235), SITE(29589)))))}; invoke(t46637, NM(214), SITE(29590), t46638, uint32_t(4)); }); });
}
(void)({ const Value t46644 = ({ const Value t46643[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_24744, undefined, t46643, uint32_t(1)); }); set(c2_24749, NM(25), t46644, SITE(29591)); t46644; });
(void)({ const Value t46645 = c2_24749; invoke(t46645, NM(161), SITE(29592), nullptr, uint32_t(0)); });
(void)({ const Value t46646 = P14_24742; ({ const Value t46647[] = {Value(2.4), Value(top2_24782), Value(3.0), Value(2.2), ({ const Value t46648[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_24744, undefined, t46648, uint32_t(1)); })}; invoke(t46646, NM(82), SITE(29593), t46647, uint32_t(5)); }); });
(void)({ const Value t46649 = P14_24742; ({ const Value t46650[] = {Value((w_24783 - 3.4)), Value(top2_24782), Value(2.4), Value(1.4), wall4_24785}; invoke(t46649, NM(82), SITE(29594), t46650, uint32_t(5)); }); });
if (less(({ const Value t46651[] = {Value(6.0)}; call(r_24743, undefined, t46651, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t46652 = P14_24742; ({ const Value t46653[] = {listed({listed({listed({Value((w_24783 - 2.0)), Value((top2_24782 + 1.4))}), listed({Value((w_24783 - 2.0)), Value((top2_24782 + 6.0))})})}), ({ const Value t46654[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_24744, undefined, t46654, uint32_t(1)); }), Value(1.2)}; invoke(t46652, NM(246), SITE(29595), t46653, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_24750, Value(0.52), 0)) {
{
double fl_24795 = (15.0 + double(i32((num(({ const Value t46655[] = {Value(2.0)}; call(r_24743, undefined, t46655, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top2_24796 = (7.0 + (fl_24795 * 3.6)); double w_24797 = (16.0 + (4.0 * num(({ const Value t46656[] = {Value(3.0)}; call(r_24743, undefined, t46656, uint32_t(1)); })))); double a2_24798 = (2.0 + (2.0 * num(({ const Value t46657[] = {Value(4.0)}; call(r_24743, undefined, t46657, uint32_t(1)); })))); Value glass3_24799 = ({ const Value t46658[] = {({ Value t46660 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t46660, double(i32((num(({ const Value t46659[] = {Value(5.0)}; call(r_24743, undefined, t46659, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24744, undefined, t46658, uint32_t(1)); }); Value q2_24800 = ({ Value t46663 = G.NEON3_2236; element(t46663, ({ Value t46662 = G.COLS3_2237; element(t46662, double(i32((num(({ const Value t46661[] = {Value(7.0)}; call(r_24743, undefined, t46661, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t46664 = P14_24742; ({ const Value t46665[] = {Value((a2_24798 - 1.6)), Value(0.0), Value((w_24797 + 3.2)), Value(7.0), ({ const Value t46666[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_24744, undefined, t46666, uint32_t(1)); })}; invoke(t46664, NM(82), SITE(29596), t46665, uint32_t(5)); }); });
(void)f2819((a2_24798 - 1.4), (w_24797 + 2.8), 4.4, i_24745, P14_24742, K_24741, L3_24748, big3_24751, X_24747);
(void)({ const Value t46667 = P14_24742; ({ const Value t46668[] = {Value(a2_24798), Value(7.0), Value(w_24797), Value((top2_24796 - 7.0)), glass3_24799}; invoke(t46667, NM(82), SITE(29597), t46668, uint32_t(5)); }); });
(void)f2818(a2_24798, 7.0, w_24797, (top2_24796 - 7.0), 6.0, fl_24795, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_24745, c2_24749, P14_24742, K_24741, L3_24748);
(void)({ const Value t46669 = P14_24742; ({ const Value t46670[] = {({ const Value t46671 = global(NM(154), SITE(29598)); ({ const Value t46672[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2820, "", 2, {Value(a2_24798), Value(w_24797), Value(top2_24796)}, 2))}; invoke(t46671, NM(100), SITE(29599), t46672, uint32_t(2)); }); }), ({ const Value t46673 = K_24741; ({ const Value t46674[] = {get(K_24741, NM(48), SITE(29600)), Value(0.28)}; invoke(t46673, NM(233), SITE(29601), t46674, uint32_t(2)); }); }), Value(0.7)}; invoke(t46669, NM(246), SITE(29602), t46670, uint32_t(3)); }); });
if (less(({ const Value t46675[] = {Value(6.0)}; call(r_24743, undefined, t46675, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46676 = P14_24742; ({ const Value t46677[] = {listed({listed({Value(a2_24798), Value(top2_24796)}), listed({Value(a2_24798), Value((top2_24796 + 7.0))}), listed({Value((a2_24798 + (w_24797 * 0.6))), Value(top2_24796)})}), glass3_24799}; invoke(t46676, NM(245), SITE(29603), t46677, uint32_t(2)); }); });
} else {
(void)({ const Value t46678 = P14_24742; ({ const Value t46679[] = {Value((a2_24798 + (w_24797 * 0.2))), Value(top2_24796), Value((w_24797 * 0.6)), Value(5.0), glass3_24799}; invoke(t46678, NM(82), SITE(29604), t46679, uint32_t(5)); }); });
}
(void)({ const Value t46680[] = {K_24741, P14_24742, listed({listed({listed({Value(a2_24798), Value(7.0)}), listed({Value(a2_24798), Value(top2_24796)}), listed({Value((a2_24798 + w_24797)), Value(top2_24796)}), listed({Value((a2_24798 + w_24797)), Value(7.0)})})}), q2_24800, Value(1.4)}; call(G.tube4_2243, undefined, t46680, uint32_t(5)); });
if (less(get(L3_24748, NM(203), SITE(29605)), Value(0.01), 1)) {
{
(void)({ const Value t46683 = ({ const Value t46681 = K_24741; ({ const Value t46682[] = {G.RED11_2311, get(L3_24748, NM(203), SITE(29606))}; invoke(t46681, NM(233), SITE(29607), t46682, uint32_t(2)); }); }); set(c2_24749, NM(25), t46683, SITE(29608)); t46683; });
(void)({ const Value t46684 = c2_24749; ({ const Value t46685[] = {Value((num(({ const Value t46686 = P14_24742; ({ const Value t46687[] = {Value((a2_24798 + (w_24797 / 2.0)))}; invoke(t46686, NM(83), SITE(29609), t46687, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t46688 = P14_24742; ({ const Value t46689[] = {Value((top2_24796 + 7.4))}; invoke(t46688, NM(241), SITE(29610), t46689, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t46684, NM(44), SITE(29611), t46685, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_24750, Value(0.66), 0)) {
{
double top2_24803 = 21.0; Value wall4_24804 = ({ const Value t46690[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_24744, undefined, t46690, uint32_t(1)); });
(void)({ const Value t46691 = P14_24742; ({ const Value t46692[] = {Value(0.0), Value(0.0), Value((W8_24746 - 2.0)), Value(top2_24803), wall4_24804}; invoke(t46691, NM(82), SITE(29612), t46692, uint32_t(5)); }); });
(void)f2818(12.0, 5.4, (W8_24746 - 15.0), (top2_24803 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_24745, c2_24749, P14_24742, K_24741, L3_24748);
(void)({ const Value t46693 = P14_24742; ({ const Value t46694[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t46695[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_24744, undefined, t46695, uint32_t(1)); })}; invoke(t46693, NM(82), SITE(29613), t46694, uint32_t(5)); }); });
(void)({ const Value t46696[] = {K_24741, P14_24742, Value(function(w2821, "", 2, {Value(i_24745)}, 2))}; call(G.alive_1682, undefined, t46696, uint32_t(3)); });
(void)f2819(0.0, (W8_24746 - 2.0), 4.6, i_24745, P14_24742, K_24741, L3_24748, big3_24751, X_24747);
(void)({ const Value t46697 = P14_24742; ({ const Value t46698[] = {Value((-0.2)), Value(top2_24803), Value((W8_24746 - 1.6)), Value(0.7), ({ const Value t46699[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_24744, undefined, t46699, uint32_t(1)); })}; invoke(t46697, NM(82), SITE(29614), t46698, uint32_t(5)); }); });
for (Walk t46700(listed({Value(2.0), Value(9.0), Value(16.0)})); t46700.next();) { Value a2_24818 = t46700.now();
(void)({ const Value t46701[] = {K_24741, P14_24742, a2_24818, Value(7.5), Value((2.0 + double(i32(num(a2_24818)) & i32(3.0)))), ({ const Value t46702[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_24744, undefined, t46702, uint32_t(1)); })}; call(G.plant4_2286, undefined, t46701, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_24750, Value(0.94), 0)) {
{
{ Box* e_24819 = box(Value(0.0));
for (bool t46703 = false;; t46703 = true) { if (t46703) { e_24819 = box(e_24819->v); (e_24819->v = Value((num(e_24819->v) + 1.0)));
 } if (!less(e_24819->v, Value(4.0), 0)) break;
{
double G16_24820 = 5.2; Value rr2_24821 = Value(function(w2822, "rr2", 1, {K_24741, Value(i_24745), Value(reinterpret_cast<uint64_t>(e_24819), 0)}, 2));
if (less(f2822(Value(0.0), K_24741, i_24745, e_24819), Value(0.95), 1)) {
continue;
}
(void)({ Value t46709 = ({ const Value t46704[] = {K_24741, ({ const Value t46705 = P14_24742; ({ const Value t46706[] = {Value(((num(e_24819->v) * G16_24820) + 0.4))}; invoke(t46705, NM(83), SITE(29615), t46706, uint32_t(1)); }); }), ({ const Value t46707 = P14_24742; ({ const Value t46708[] = {Value(0.0)}; invoke(t46707, NM(241), SITE(29616), t46708, uint32_t(1)); }); }), get(P14_24742, NM(235), SITE(29617)), get(P14_24742, NM(239), SITE(29618))}; call(G.pen5_2241, undefined, t46704, uint32_t(5)); }); Value t46710 = add(Value((i_24745 * 5.0)), e_24819->v); f2778(K_24741, t46709, rr2_24821, mat5_24744, t46710, G16_24820, Value(((X_24747 + (num(e_24819->v) * G16_24820)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t46711[] = {Value(8.0)}; call(r_24743, undefined, t46711, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t46712 = P14_24742; ({ const Value t46713[] = {Value(2.0), Value(0.0), Value((W8_24746 - 5.0)), Value(1.1), ({ const Value t46714[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_24744, undefined, t46714, uint32_t(1)); })}; invoke(t46712, NM(82), SITE(29619), t46713, uint32_t(5)); }); });
(void)({ const Value t46715[] = {K_24741, P14_24742, Value(3.0), Value(12.0), Value(3.0), ({ const Value t46716[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_24744, undefined, t46716, uint32_t(1)); })}; call(G.plant4_2286, undefined, t46715, uint32_t(6)); });
(void)({ const Value t46717 = P14_24742; ({ const Value t46718[] = {({ const Value t46719[] = {Value(double(i32(i_24745) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_2255, undefined, t46719, uint32_t(7)); }), ({ const Value t46720[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_24744, undefined, t46720, uint32_t(1)); })}; invoke(t46717, NM(245), SITE(29620), t46718, uint32_t(2)); }); });
(void)({ const Value t46721 = P14_24742; ({ const Value t46722[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t46723[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_24744, undefined, t46723, uint32_t(1)); })}; invoke(t46721, NM(245), SITE(29621), t46722, uint32_t(2)); }); });
(void)({ const Value t46724 = P14_24742; ({ const Value t46725[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t46726[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_24744, undefined, t46726, uint32_t(1)); })}; invoke(t46724, NM(82), SITE(29622), t46725, uint32_t(5)); }); });
(void)({ const Value t46727 = P14_24742; ({ const Value t46728[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t46729[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_24744, undefined, t46729, uint32_t(1)); })}; invoke(t46727, NM(481), SITE(29623), t46728, uint32_t(2)); }); });
(void)({ const Value t46730[] = {K_24741, P14_24742, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_2236, NM(1097), SITE(29624)), Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t46730, uint32_t(6)); });
}
} else {
{
double fl_24823 = (8.0 + double(i32((num(({ const Value t46731[] = {Value(9.0)}; call(r_24743, undefined, t46731, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t46732 = P14_24742; ({ const Value t46733[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_24823 * 3.3)), ({ const Value t46734[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_24744, undefined, t46734, uint32_t(1)); })}; invoke(t46732, NM(82), SITE(29625), t46733, uint32_t(5)); }); });
(void)({ const Value t46735 = P14_24742; ({ const Value t46736[] = {({ const Value t46739 = ({ const Value t46737 = global(NM(154), SITE(29626)); ({ const Value t46738[] = {made(SHAPE(11), {Value(fl_24823)}), Value(function(w2823, "", 2, {}, 2))}; invoke(t46737, NM(100), SITE(29627), t46738, uint32_t(2)); }); }); ({ const Value t46740[] = {({ const Value t46741 = global(NM(154), SITE(29628)); ({ const Value t46742[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w2824, "", 2, {Value(fl_24823)}, 2))}; invoke(t46741, NM(100), SITE(29629), t46742, uint32_t(2)); }); })}; invoke(t46739, NM(386), SITE(29630), t46740, uint32_t(1)); }); }), ({ const Value t46743[] = {K_24741, Value(0.28)}; call(G.shade5_2313, undefined, t46743, uint32_t(2)); }), Value(0.7)}; invoke(t46735, NM(246), SITE(29631), t46736, uint32_t(3)); }); });
(void)({ const Value t46744 = P14_24742; ({ const Value t46745[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_24823 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_24823 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_24823 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_24823 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_24823 * 3.3) + 11.0))})})}), ({ const Value t46746[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_24744, undefined, t46746, uint32_t(1)); }), Value(1.6)}; invoke(t46744, NM(246), SITE(29632), t46745, uint32_t(3)); }); });
if (less(get(L3_24748, NM(203), SITE(29633)), Value(0.01), 1)) {
(void)({ const Value t46747[] = {K_24741, P14_24742, listed({listed({Value(22.0), Value(((fl_24823 * 3.3) + 14.0))})}), G.RED11_2311, Value(1.0), Value(1.0)}; call(G.lampRow_2292, undefined, t46747, uint32_t(6)); });
}
}
}
return undefined;
}
// ok2 81681
bool f2901(double X_25544, Value K_25520) { Globals& G = *now_; 
return less(({ const Value t48294[] = {K_25520, Value(X_25544), TX(2046)}; call(G.share3_2504, undefined, t48294, uint32_t(3)); }), Value(0.6), 1);
}
// function 87421
Value w3021(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26633 = c.fn->held_()[0];  Value e_26636 = c[0]; 
return ({ Obj* t50840 = object(3); copyInto(t50840, e_26636); t50840->put(NM(741), ({ const Value t50841[] = {Value(((num(get(e_26636, NM(53), SITE(31965))) - num(s2_26633)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_222, undefined, t50841, uint32_t(3)); })); t50840->put(NM(903), Value(({ Value t50842 = get(e_26636, NM(903), SITE(31966)); (num(t50842) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_26636, NM(53), SITE(31967))) - num(s2_26633)))) / 8.0)))); }))); Value{t50840}; });
}
// make6 87715
Value f3025(double n3_26665, double W8_26662, double H6_26663, Value q2_26659, Value lo_26655, Value paint4_26658) { Globals& G = *now_; 
Value el2_26666 = ({ const Value t50884 = global(NM(5), SITE(31991)); ({ const Value t50885[] = {TX(18)}; invoke(t50884, NM(39), SITE(31992), t50885, uint32_t(1)); }); });
(void)({ const double t50886 = W8_26662; set(el2_26666, NM(27), Value(t50886), SITE(31993)); t50886; });
(void)({ const double t50887 = H6_26663; set(el2_26666, NM(40), Value(t50887), SITE(31994)); t50887; });
Value c2_26667 = ({ const Value t50888 = el2_26666; ({ const Value t50889[] = {TX(19)}; invoke(t50888, NM(41), SITE(31995), t50889, uint32_t(1)); }); });
if (!truthy(c2_26667)) {
return null;
}
(void)({ const Value t50890 = c2_26667; ({ const Value t50891[] = {q2_26659, Value(0.0), Value(0.0), Value((-num(q2_26659))), Value((W8_26662 / 2.0)), Value(((H6_26663 - 1.0) + (num(lo_26655) * num(q2_26659))))}; invoke(t50890, NM(1039), SITE(31996), t50891, uint32_t(6)); }); });
(void)({ const Value t50892[] = {({ const Value t50893[] = {c2_26667, Value(n3_26665), Value(({ double t50894 = (1.0 / num(q2_26659)); (t50894 * num(call(G.dpr_2697, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2693, t50893, uint32_t(3)); })}; call(paint4_26658, undefined, t50892, uint32_t(1)); });
return el2_26666;
}
// id 88778
double f3028(Value k_26704, Value Q2_26691, Value i_26697) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t50950[] = {get(Q2_26691, NM(106), SITE(32044)), add(Value(7950.0), k_26704), i_26697}; call(G.hash_226, undefined, t50950, uint32_t(3)); }))));
}
// avenue2 89079
Value f3061(Value K_26928, Value Q2_26929, Value z_26930, double share6_26931) { Globals& G = *now_; if (missing(share6_26931)) share6_26931 = 0.6; 
if (truthy(get(K_26928, NM(1595), SITE(32363)))) {
{
(void)({ const Value t51419 = K_26928; ({ const Value t51420[] = {TX(2113), made(SHAPE(467), {z_26930, Value(share6_26931)})}; invoke(t51419, NM(1595), SITE(32364), t51420, uint32_t(2)); }); });
return undefined;
}
}
const Value t51421 = K_26928; needObject(t51421); Value c2_26932 = get(t51421, NM(128), SITE(32365)); Value time_26933 = get(t51421, NM(123), SITE(32366)); const Value t51423 = listOf(({ const Value t51422[] = {K_26928, z_26930, Value(4.0)}; call(G.span3_2740, undefined, t51422, uint32_t(3)); })); Value x02_26934 = element(t51423, 0.0); Value x12_26935 = element(t51423, 1.0); double G16_26936 = 17.0;
for (Walk t51424(listed({Value(1.0), Value((-1.0))})); t51424.next();) { Value d_26937 = t51424.now();
{
double v_26938 = (num(d_26937) * (11.0 + (3.0 * num(({ const Value t51425[] = {get(Q2_26929, NM(106), SITE(32367)), Value(double(i32(num(z_26930)) | i32(0.0))), add(d_26937, Value(2.0))}; call(G.hash_226, undefined, t51425, uint32_t(3)); }))))); double off3_26939 = (v_26938 * num(time_26933)); Value l_26940 = Value(array());
{ double i_26942 = std::floor(((num(x02_26934) - off3_26939) / G16_26936));
for (; ({ double t51427 = i_26942; (t51427 <= std::ceil(((num(x12_26935) - off3_26939) / G16_26936))); }); (i_26942 = (i_26942 + 1.0))) {
{
if (less(({ const Value t51428[] = {get(Q2_26929, NM(106), SITE(32368)), add(Value(7210.0), d_26937), Value(double(i32(num(z_26930)) | i32(0.0))), Value(i_26942)}; call(G.hash_226, undefined, t51428, uint32_t(4)); }), Value(share6_26931), 1)) {
continue;
}
double X_26943 = ({ double t51430 = ((i_26942 * G16_26936) + off3_26939); (t51430 + (6.0 * num(({ const Value t51429[] = {get(Q2_26929, NM(106), SITE(32369)), Value(7212.0), Value(i_26942)}; call(G.hash_226, undefined, t51429, uint32_t(3)); })))); });
if ((less(Value(X_26943), add(({ const Value t51431 = Q2_26929; ({ const Value t51432[] = {z_26930}; invoke(t51431, NM(95), SITE(32370), t51432, uint32_t(1)); }); }), Value(4.0)), 0) || (X_26943 > (num(({ const Value t51433 = Q2_26929; ({ const Value t51434[] = {z_26930}; invoke(t51433, NM(96), SITE(32371), t51434, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t51435 = l_26940; ({ const Value t51436[] = {({ const Value t51437 = K_26928; ({ const Value t51438[] = {Value(X_26943), z_26930}; invoke(t51437, NM(296), SITE(32372), t51438, uint32_t(2)); }); }), ({ const Value t51439 = K_26928; ({ const Value t51440[] = {add(({ const Value t51441 = Q2_26929; ({ const Value t51442[] = {Value(X_26943)}; invoke(t51441, NM(364), SITE(32373), t51442, uint32_t(1)); }); }), Value(0.8)), Value((num(z_26930) - num(d_26937)))}; invoke(t51439, NM(297), SITE(32374), t51440, uint32_t(2)); }); })}; invoke(t51435, NM(2), SITE(32375), t51436, uint32_t(2)); }); });
}
} }
(void)({ const Value t51445 = ({ const Value t51443 = K_26928; ({ const Value t51444[] = {(less(d_26937, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t51443, NM(233), SITE(32376), t51444, uint32_t(2)); }); }); set(c2_26932, NM(25), t51445, SITE(32377)); t51445; });
double e_26941 = Jmax(1.2, ({ double t51446 = (0.7 * num(get(K_26928, NM(181), SITE(32378)))); (t51446 / num(add(z_26930, get(K_26928, NM(285), SITE(32379))))); }));
{ double i_26944 = 0.0;
for (; ({ double t51448 = i_26944; less(Value(t51448), lengthOf(l_26940, SITE(32380)), 0); }); (void)(i_26944 = (i_26944 + 2.0))) {
(void)({ const Value t51449 = c2_26932; ({ const Value t51450[] = {element(l_26940, i_26944), element(l_26940, (i_26944 + 1.0)), Value((e_26941 * 1.5)), Value(e_26941)}; invoke(t51449, NM(44), SITE(32381), t51450, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 89531
Value w3113(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; Box* e_27224 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value busy3_27120 = c.fn->held_()[3];   
return ({ double t52128 = (40.0 + (num(e_27224->v) * 0.7)); double t52129 = (3.0 + (num(e_27224->v) * 0.35)); double t52130 = (0.7 * num(busy3_27120)); Value t52131 = add(Value(10.0), e_27224->v); f3076(K_27113, Q2_27114, t52128, t52129, 34.0, t52130, num(t52131), made(SHAPE(475), {Value(true), Value(0.4), Value(0.0), Value(function(w3114, "look", 1, {}, 2))})); });
}
// function 89533
Value w3116(const Call& c) { (void)c;     Value p_27226 = c[0]; Value q2_27227 = c[1]; 
return Value(({ Value t52134 = element(q2_27227, 0.0); (num(t52134) - num(element(p_27226, 0.0))); }));
}
// function 90014
Value w3168(const Call& c) { Globals& G = *now_; (void)c;   const double sd_27557 = num(c.fn->held_()[0]);  Value B12_27558 = c[0]; 
return ({ const Value t52985 = G.TOWER2_2700; ({ const Value t52986[] = {B12_27558, Value(6.0), Value(9.0), Value(sd_27557)}; invoke(t52985, NM(261), SITE(33265), t52986, uint32_t(4)); }); });
}
// function 93342
Value w3359(const Call& c) { (void)c;   const Value x_29003 = c.fn->held_()[0]; const double C5_29015 = num(c.fn->held_()[1]); const double S37_29016 = num(c.fn->held_()[2]); const double R3_29005 = num(c.fn->held_()[3]); const double y_29004 = num(c.fn->held_()[4]);  const Value t56209 = listOf(c[0]); Value u_29018 = element(t56209, 0.0); Value v_29019 = element(t56209, 1.0); 
return listed({add(x_29003, Value((({ double t56210 = (num(u_29018) * C5_29015); (t56210 - (num(v_29019) * S37_29016)); }) * R3_29005))), Value((y_29004 + (({ double t56211 = (num(u_29018) * S37_29016); (t56211 + (num(v_29019) * C5_29015)); }) * R3_29005)))});
}
// function 93344
Value w3360(const Call& c) { (void)c;   const Value c2_29010 = c.fn->held_()[0];  Value p_29020 = c[0]; Value e_29021 = c[1]; 
return ({ const Value t56212 = c2_29010; const Value t56213 = element(t56212, (truthy(e_29021) ? TX(102) : TX(103))); ({ const Value t56214[] = {element(p_29020, 0.0), element(p_29020, 1.0)}; call(t56213, t56212, t56214, uint32_t(2)); }); });
}
// paint4 94415
Value f3381(Value c2_29106, double al_29125, Value x_29117, double u_29118, Value base10_29121, Value css12_29108, Value rock3_29127, Value mixc16_29109, Value L3_29107, Value d_29120, Value snow2_29128, Value far7_29113, double sun_29123) { Globals& G = *now_; 
(void)({ const Value t56446 = c2_29106; invoke(t56446, NM(31), SITE(35480), nullptr, uint32_t(0)); });
(void)({ const Value t56447 = c2_29106; const Value t56449 = get(t56447, NM(45), SITE(35481)); const double t56450 = (num(t56449) * al_29125); set(t56447, NM(45), Value(t56450), SITE(35482)); t56450; });
double R3_29141 = 24.0; double n3_29142 = 90.0;
(void)({ const Value t56451 = c2_29106; invoke(t56451, NM(159), SITE(35483), nullptr, uint32_t(0)); });
{ double i_29148 = 0.0;
for (; (i_29148 <= n3_29142); (i_29148 = (i_29148 + 1.0))) {
(void)({ const Value t56453 = c2_29106; const Value t56454 = element(t56453, (truthy(i_29148) ? TX(102) : TX(103))); ({ const Value t56455[] = {add(x_29117, Value((f3382(i_29148, n3_29142, R3_29141) * u_29118))), Value(f3379((f3380(Value(f3382(i_29148, n3_29142, R3_29141)), far7_29113) - 380.0), base10_29121, u_29118))}; call(t56454, t56453, t56455, uint32_t(2)); }); });
} }
(void)({ const Value t56456 = c2_29106; ({ const Value t56457[] = {add(x_29117, Value((R3_29141 * u_29118))), add(base10_29121, Value(40.0))}; invoke(t56456, NM(165), SITE(35484), t56457, uint32_t(2)); }); });
(void)({ const Value t56458 = c2_29106; ({ const Value t56459[] = {Value((num(x_29117) - (R3_29141 * u_29118))), add(base10_29121, Value(40.0))}; invoke(t56458, NM(165), SITE(35485), t56459, uint32_t(2)); }); });
(void)({ const Value t56460 = c2_29106; invoke(t56460, NM(164), SITE(35486), nullptr, uint32_t(0)); });
Value g_29144 = ({ const Value t56461 = c2_29106; ({ const Value t56462[] = {Value(0.0), Value(f3379(3400.0, base10_29121, u_29118)), Value(0.0), add(base10_29121, Value(6.0))}; invoke(t56461, NM(265), SITE(35487), t56462, uint32_t(4)); }); });
(void)({ const Value t56463 = g_29144; ({ const Value t56464[] = {Value(0.0), ({ const Value t56465[] = {rock3_29127}; call(css12_29108, undefined, t56465, uint32_t(1)); })}; invoke(t56463, NM(43), SITE(35488), t56464, uint32_t(2)); }); });
(void)({ const Value t56466 = g_29144; ({ const Value t56467[] = {Value(0.6), ({ const Value t56468[] = {({ const Value t56469[] = {rock3_29127, get(L3_29107, NM(274), SITE(35489)), Value(0.12)}; call(mixc16_29109, undefined, t56469, uint32_t(3)); })}; call(css12_29108, undefined, t56468, uint32_t(1)); })}; invoke(t56466, NM(43), SITE(35490), t56467, uint32_t(2)); }); });
(void)({ const Value t56470 = g_29144; ({ const Value t56471[] = {Value(1.0), ({ const Value t56472[] = {({ const Value t56473[] = {rock3_29127, get(L3_29107, NM(274), SITE(35491)), Value(0.55)}; call(mixc16_29109, undefined, t56473, uint32_t(3)); })}; call(css12_29108, undefined, t56472, uint32_t(1)); })}; invoke(t56470, NM(43), SITE(35492), t56471, uint32_t(2)); }); });
(void)({ const Value t56474 = g_29144; set(c2_29106, NM(25), t56474, SITE(35493)); t56474; });
(void)({ const Value t56475 = c2_29106; invoke(t56475, NM(161), SITE(35494), nullptr, uint32_t(0)); });
Value line8_29145 = ({ const Value t56476[] = {d_29120}; call(G.snowOn2_3009, undefined, t56476, uint32_t(1)); });
if (less(line8_29145, Value(3780.0), 0)) {
{
(void)({ const Value t56477 = c2_29106; invoke(t56477, NM(159), SITE(35495), nullptr, uint32_t(0)); });
Value l_29149 = Value(array());
{ double i_29150 = 0.0;
for (; (i_29150 <= n3_29142); (i_29150 = (i_29150 + 1.0))) {
{
double r_29151 = f3382(i_29150, n3_29142, R3_29141);
if (({ double t56479 = f3380(Value(r_29151), far7_29113); (t56479 > (num(line8_29145) - 260.0)); })) {
(void)({ const Value t56480 = l_29149; ({ const Value t56481[] = {Value(r_29151)}; invoke(t56480, NM(2), SITE(35496), t56481, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_29149, SITE(35497)), Value(2.0), 1)) {
{
(void)({ const Value t56482 = l_29149; ({ const Value t56483[] = {Value(function(w3383, "", 2, {c2_29106, x_29117, Value(u_29118), far7_29113, base10_29121}, 2))}; invoke(t56482, NM(21), SITE(35498), t56483, uint32_t(1)); }); });
Value a2_29152 = element(l_29149, 0.0); Value b_29153 = ({ const Value t56484 = l_29149; ({ const Value t56485[] = {Value((-1.0))}; invoke(t56484, NM(53), SITE(35499), t56485, uint32_t(1)); }); }); double k_29154 = 46.0;
{ double i_29157 = k_29154;
for (; (i_29157 >= 0.0); (i_29157 = (i_29157 - 1.0))) {
{
Value r_29158 = ({ const Value t56487[] = {a2_29152, b_29153, Value((i_29157 / k_29154))}; call(G.mix3_223, undefined, t56487, uint32_t(3)); }); double t_29159 = (truthy(double(i32(i_29157) & i32(1.0))) ? 1.0 : 0.0); double h4_29160 = ({ double t56491 = f3380(r_29158, far7_29113); Jmin(t56491, num(({ Value t56490 = add(line8_29145, Value(((truthy(t_29159) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t56488[] = {Value(9.0), Value(i_29157)}; call(G.hash_226, undefined, t56488, uint32_t(2)); }))))))); add(t56490, Value((160.0 * num(({ const Value t56489[] = {Value(3.0), Value(8.0), Value((num(r_29158) * 2.0))}; call(G.noise_227, undefined, t56489, uint32_t(3)); }))))); }))); });
(void)({ const Value t56492 = c2_29106; ({ const Value t56493[] = {add(x_29117, Value(({ double t56495 = (num(r_29158) * u_29118); (t56495 * num(({ const Value t56494[] = {Value(0.9), Value(1.0), Value(t_29159)}; call(G.mix3_223, undefined, t56494, uint32_t(3)); }))); }))), Value(f3379((h4_29160 - 380.0), base10_29121, u_29118))}; invoke(t56492, NM(165), SITE(35500), t56493, uint32_t(2)); }); });
}
} }
(void)({ const Value t56496 = c2_29106; invoke(t56496, NM(164), SITE(35501), nullptr, uint32_t(0)); });
(void)({ const Value t56498 = ({ const Value t56497[] = {snow2_29128}; call(css12_29108, undefined, t56497, uint32_t(1)); }); set(c2_29106, NM(25), t56498, SITE(35502)); t56498; });
(void)({ const Value t56499 = c2_29106; invoke(t56499, NM(161), SITE(35503), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_29113)) {
{
(void)({ const Value t56500 = c2_29106; invoke(t56500, NM(159), SITE(35504), nullptr, uint32_t(0)); });
{ double i_29161 = 0.0;
for (; (i_29161 <= 30.0); (i_29161 = (i_29161 + 1.0))) {
{
double r_29162 = ((i_29161 / 30.0) * 9.0);
(void)({ const Value t56502 = c2_29106; const Value t56503 = element(t56502, (truthy(i_29161) ? TX(102) : TX(103))); ({ const Value t56504[] = {Value((num(x_29117) - ((sun_29123 * r_29162) * u_29118))), Value(f3379((f3380(Value(((-sun_29123) * r_29162)), far7_29113) - 380.0), base10_29121, u_29118))}; call(t56503, t56502, t56504, uint32_t(2)); }); });
}
} }
(void)({ const Value t56505 = c2_29106; ({ const Value t56506[] = {Value((num(x_29117) - ((sun_29123 * 3.2) * u_29118))), base10_29121}; invoke(t56505, NM(165), SITE(35505), t56506, uint32_t(2)); }); });
(void)({ const Value t56507 = c2_29106; ({ const Value t56508[] = {add(x_29117, Value(((sun_29123 * 0.5) * u_29118))), base10_29121}; invoke(t56507, NM(165), SITE(35506), t56508, uint32_t(2)); }); });
(void)({ const Value t56509 = c2_29106; ({ const Value t56510[] = {Value((num(x_29117) - ((sun_29123 * 0.5) * u_29118))), Value(f3379(1700.0, base10_29121, u_29118))}; invoke(t56509, NM(165), SITE(35507), t56510, uint32_t(2)); }); });
(void)({ const Value t56511 = c2_29106; ({ const Value t56512[] = {add(x_29117, Value(((sun_29123 * 0.12) * u_29118))), Value(f3379(2700.0, base10_29121, u_29118))}; invoke(t56511, NM(165), SITE(35508), t56512, uint32_t(2)); }); });
(void)({ const Value t56513 = c2_29106; invoke(t56513, NM(164), SITE(35509), nullptr, uint32_t(0)); });
(void)({ const Value t56517 = ({ const Value t56514[] = {({ const Value t56515[] = {rock3_29127, ({ const Value t56516[] = {get(L3_29107, NM(13), SITE(35510)), get(L3_29107, NM(78), SITE(35511)), Value(0.4)}; call(mixc16_29109, undefined, t56516, uint32_t(3)); }), Value(0.5)}; call(mixc16_29109, undefined, t56515, uint32_t(3)); }), Value(((0.3 * num(get(L3_29107, NM(262), SITE(35512)))) + 0.1))}; call(css12_29108, undefined, t56514, uint32_t(2)); }); set(c2_29106, NM(25), t56517, SITE(35513)); t56517; });
(void)({ const Value t56518 = c2_29106; invoke(t56518, NM(161), SITE(35514), nullptr, uint32_t(0)); });
(void)({ const Value t56519 = c2_29106; invoke(t56519, NM(159), SITE(35515), nullptr, uint32_t(0)); });
{ double i_29163 = 0.0;
for (; (i_29163 < 13.0); (i_29163 = (i_29163 + 1.0))) {
{
double q2_29164 = (((i_29163 / 12.0) * 2.0) - 1.0); double r0_29165 = (q2_29164 * 0.9); double r12_29166 = (q2_29164 * (2.4 + (1.4 * num(({ const Value t56521[] = {Value(4.0), Value(i_29163)}; call(G.hash_226, undefined, t56521, uint32_t(2)); }))))); double h0_29167 = ({ double t56523 = ((f3380(Value(r0_29165), far7_29113) - 380.0) - 250.0); (t56523 - (300.0 * num(({ const Value t56522[] = {Value(5.0), Value(i_29163)}; call(G.hash_226, undefined, t56522, uint32_t(2)); })))); });
(void)({ const Value t56524 = c2_29106; ({ const Value t56525[] = {add(x_29117, Value((r0_29165 * u_29118))), Value(f3379(Jmin(h0_29167, (f3380(Value(r0_29165), far7_29113) - 420.0)), base10_29121, u_29118))}; invoke(t56524, NM(166), SITE(35516), t56525, uint32_t(2)); }); });
(void)({ const Value t56526 = c2_29106; ({ const Value t56527[] = {add(x_29117, Value((r12_29166 * u_29118))), Value(f3379(({ double t56529 = (f3380(Value(r12_29166), far7_29113) - 520.0); Jmin(t56529, ((h0_29167 - 700.0) - (500.0 * num(({ const Value t56528[] = {Value(6.0), Value(i_29163)}; call(G.hash_226, undefined, t56528, uint32_t(2)); }))))); }), base10_29121, u_29118))}; invoke(t56526, NM(165), SITE(35517), t56527, uint32_t(2)); }); });
}
} }
(void)({ const Value t56532 = ({ const Value t56530[] = {({ const Value t56531[] = {rock3_29127, get(L3_29107, NM(13), SITE(35518)), Value(0.5)}; call(mixc16_29109, undefined, t56531, uint32_t(3)); }), Value(0.22)}; call(css12_29108, undefined, t56530, uint32_t(2)); }); set(c2_29106, NM(158), t56532, SITE(35519)); t56532; });
(void)({ const double t56533 = 0.9; set(c2_29106, NM(162), Value(t56533), SITE(35520)); t56533; });
(void)({ const Value t56534 = c2_29106; invoke(t56534, NM(163), SITE(35521), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56535 = c2_29106; invoke(t56535, NM(38), SITE(35522), nullptr, uint32_t(0)); });
return undefined;
}
// street5 94823
Value f3416(Value K_29456, double Z6_29457, double G16_29458, Value looks_29459, Value draw4_29460, Value o_29461) { Globals& G = *now_; if (missing(o_29461)) o_29461 = Value(object()); 
const Value t57076 = K_29456; needObject(t57076); Value world_29462 = get(t57076, NM(119), SITE(35823)); Value box10_29463 = get(t57076, NM(82), SITE(35824)); Value right_29464 = get(t57076, NM(300), SITE(35825)); Value PX_29465 = get(t57076, NM(296), SITE(35826)); Value PY_29466 = get(t57076, NM(297), SITE(35827)); Value f3_29467 = get(t57076, NM(181), SITE(35828)); Value dz_29468 = get(t57076, NM(285), SITE(35829)); Value s2_29469 = get(t57076, NM(77), SITE(35830)); Value around_29470 = get(t57076, NM(197), SITE(35831)); Value clearOf_29471 = get(t57076, NM(305), SITE(35832)); Value c2_29472 = get(t57076, NM(128), SITE(35833)); double m3_29473 = (num(f3_29467) / num(add(Value(Z6_29457), dz_29468))); double a2_29474 = (std::floor(((num(s2_29469) - ((({ Value t57078 = ({ const Value t57077[] = {s2_29469, Value(Z6_29457)}; call(PX_29465, undefined, t57077, uint32_t(2)); }); (num(t57078) - num(get(box10_29463, NM(7), SITE(35834)))); }) + 30.0) / m3_29473)) / G16_29458)) - 1.0); double b_29475 = std::ceil((num(add(s2_29469, Value((((num(right_29464) - num(({ const Value t57079[] = {s2_29469, Value(Z6_29457)}; call(PX_29465, undefined, t57079, uint32_t(2)); }))) + 30.0) / m3_29473)))) / G16_29458)); Value ink_29476 = ({ const Value t57080 = K_29456; ({ const Value t57081[] = {get(K_29456, NM(48), SITE(35835)), Value(0.5)}; invoke(t57080, NM(233), SITE(35836), t57081, uint32_t(2)); }); }); Value B12_29477 = get(get(get(K_29456, NM(119), SITE(35837)), NM(78), SITE(35838)), NM(976), SITE(35839)); Value sights8_29478 = ({ const Value t57082 = around_29470; ({ const Value t57083[] = {Value(function(w3417, "", 1, {}, 2))}; invoke(t57082, NM(52), SITE(35840), t57083, uint32_t(1)); }); });
(void)({ const double t57084 = 0.8; set(c2_29472, NM(162), Value(t57084), SITE(35841)); t57084; });
for (Walk t57085(({ const Value t57088 = ({ const Value t57086 = global(NM(154), SITE(35842)); ({ const Value t57087[] = {made(SHAPE(11), {Value(((b_29475 - a2_29474) + 1.0))}), Value(function(w3418, "", 2, {Value(a2_29474)}, 2))}; invoke(t57086, NM(100), SITE(35843), t57087, uint32_t(2)); }); }); ({ const Value t57089[] = {Value(function(w3419, "", 2, {Value(G16_29458), s2_29469}, 2))}; invoke(t57088, NM(67), SITE(35844), t57089, uint32_t(1)); }); })); t57085.next();) { Value i_29484 = t57085.now();
{
double X_29485 = (num(i_29484) * G16_29458); double mid5_29486 = (X_29485 + (G16_29458 / 2.0)); Value l_29487 = ({ const Value t57090[] = {K_29456, Value(mid5_29486)}; call(G.lookAt2_3022, undefined, t57090, uint32_t(2)); });
if (truthy(({ const Value t57103 = ({ const bool t57097 = ((!truthy(l_29487) || !truthy(({ const Value t57091 = looks_29459; ({ const Value t57092[] = {get(l_29487, NM(91), SITE(35845))}; invoke(t57091, NM(277), SITE(35846), t57092, uint32_t(1)); }); }))) || !truthy(({ const Value t57093[] = {Value(mid5_29486), Value(((G16_29458 / 2.0) + 9.0))}; call(clearOf_29471, undefined, t57093, uint32_t(2)); }))); t57097 ? Value(t57097) : ({ const bool t57096 = !truthy(get(o_29461, NM(270), SITE(35847))); !t57096 ? Value(t57096) : ({ const Value t57094 = sights8_29478; ({ const Value t57095[] = {Value(function(w3420, "", 1, {Value(mid5_29486), B12_29477, Value(G16_29458)}, 2))}; invoke(t57094, NM(55), SITE(35848), t57095, uint32_t(1)); }); }); }); }); truthy(t57103) ? t57103 : ({ Value t57099; t57099 = ({ const Value t57100 = o_29461; const Value t57101 = get(t57100, NM(1638), SITE(35849)); if (t57101.none()) goto L57098; ({ const Value t57102[] = {Value(mid5_29486), l_29487}; call(t57101, t57100, t57102, uint32_t(2)); }); }); L57098: t57099; }); }))) {
continue;
}
Value H6_29488 = ((Z6_29457 < 52.0) ? ({ const Value t57104 = world_29462; ({ const Value t57105[] = {Value(mid5_29486)}; invoke(t57104, NM(40), SITE(35850), t57105, uint32_t(1)); }); }) : Value(({ Value t57110 = ({ const Value t57106 = world_29462; ({ const Value t57107[] = {Value(mid5_29486)}; invoke(t57106, NM(40), SITE(35851), t57107, uint32_t(1)); }); }); Jmin(num(t57110), num(add(({ const Value t57108 = get(K_29456, NM(78), SITE(35852)); ({ const Value t57109[] = {Value(mid5_29486), Value(Z6_29457)}; invoke(t57108, NM(53), SITE(35853), t57109, uint32_t(2)); }); }), Value(0.4)))); })));
(void)({ const Value t57111[] = {K_29456, ({ const Value t57112[] = {K_29456, ({ const Value t57113[] = {Value(X_29485), Value(Z6_29457)}; call(PX_29465, undefined, t57113, uint32_t(2)); }), add(({ const Value t57114[] = {H6_29488, Value(Z6_29457)}; call(PY_29466, undefined, t57114, uint32_t(2)); }), Value(1.0)), Value(m3_29473), ink_29476}; call(G.pen6_2956, undefined, t57112, uint32_t(5)); }), Value(function(w3421, "", 1, {world_29462, Value(Z6_29457), i_29484}, 2)), i_29484, Value(G16_29458), Value(X_29485), l_29487}; call(draw4_29460, undefined, t57111, uint32_t(7)); });
}
}
return undefined;
}
// H6 98083
Value f3633(Value X_31071, Value world_31062) { 
return ({ const Value t61474 = world_31062; ({ const Value t61475[] = {X_31071}; invoke(t61474, NM(40), SITE(37967), t61475, uint32_t(1)); }); });
}
// layout2 104650
Value f3824(Value site_32647, Value n3_32648, Value s2_32649, Value finish2_32650, double three_32651) { Globals& G = *now_; if (missing(three_32651)) three_32651 = 0.0; 
Value K_32652 = ({ const Value t63923[] = {n3_32648, s2_32649, site_32647}; construct(G.Kit_3316, t63923, uint32_t(3)); });
(void)({ const double t63924 = three_32651; set(K_32652, NM(1701), Value(t63924), SITE(39218)); t63924; });
Value X_32653 = get(K_32652, NM(83), SITE(39219)); double near13_32654 = (less(X_32653, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t63925[] = {Value((num(X_32653) / Jmax(230.0, (num(finish2_32650) * 0.7))))}; call(G.clamp4_222, undefined, t63925, uint32_t(1)); })), 0.8))));
(void)({ const Value t63926 = finish2_32650; set(K_32652, NM(283), t63926, SITE(39220)); t63926; });
if (less(n3_32648, Value((-2.0)), 0)) {
return K_32652;
}
if (truthy(get(site_32647, NM(1702), SITE(39221)))) {
{
if (less(X_32653, add(finish2_32650, Value(40.0)), 0)) {
(void)({ const Value t63927 = site_32647; ({ const Value t63928[] = {K_32652, X_32653, ({ const Value t63929[] = {Value(near13_32654)}; call(G.clamp4_222, undefined, t63929, uint32_t(1)); }), s2_32649}; invoke(t63927, NM(449), SITE(39222), t63928, uint32_t(4)); }); });
}
return K_32652;
}
}
if (less(X_32653, add(finish2_32650, Value((truthy(get(site_32647, NM(249), SITE(39223))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t63930 = K_32652; ({ const Value t63931[] = {add(X_32653, Value(12.0)), Value(0.0)}; invoke(t63930, NM(53), SITE(39224), t63931, uint32_t(2)); }); });
Value up6_32655 = ({ const Value t63932 = site_32647; ({ const Value t63933[] = {X_32653}; invoke(t63932, NM(635), SITE(39225), t63933, uint32_t(1)); }); });
(void)({ const bool t63934 = equal(up6_32655, TX(2405)); set(K_32652, NM(371), Value(t63934), SITE(39226)); t63934; });
(void)({ const Value t63935 = G.FENCE_3319; const Value t63936 = element(t63935, up6_32655); ({ const Value t63937[] = {K_32652, Value((num(X_32653) - 4.0)), add(X_32653, Value(30.0))}; call(t63936, t63935, t63937, uint32_t(3)); }); });
(void)({ const Value t63938 = K_32652; ({ const Value t63939[] = {X_32653, Value(1.0)}; invoke(t63938, NM(53), SITE(39227), t63939, uint32_t(2)); }); });
if ((less(X_32653, Value((truthy(get(site_32647, NM(249), SITE(39228))) ? (-90.0) : (-40.0))), 1) && less(X_32653, add(finish2_32650, Value((truthy(get(site_32647, NM(249), SITE(39229))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t63940 = site_32647; ({ const Value t63941[] = {K_32652, X_32653, ({ const Value t63942[] = {Value((near13_32654 * (less(X_32653, add(finish2_32650, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_222, undefined, t63942, uint32_t(1)); }), s2_32649}; invoke(t63940, NM(449), SITE(39230), t63941, uint32_t(4)); }); });
}
}
}
return K_32652;
}
// function 104841
Value w3857(const Call& c) { (void)c;     Value p_32856 = c[0]; Value q3_32857 = c[1]; 
return Value(({ Value t64206 = get(p_32856, NM(108), SITE(39265)); (num(t64206) - num(get(q3_32857, NM(108), SITE(39266)))); }));
}
// function 104909
Value w3864(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32907 = c[0]; Value X_32908 = c[1]; Value h4_32909 = c[2]; 
Value o_32910 = ({ Value t64267 = listed({add(L3_32661, Value(0.2)), Value((-2.2)), Value((num(R3_32662) - 1.2))}); element(t64267, double(i32((num(({ const Value t64266[] = {Value(0.0)}; call(h4_32909, undefined, t64266, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
Value p_32911 = listed({X_32908, o_32910});
{ double k_32912 = 0.0;
for (; (k_32912 < 3.0); (k_32912 = (k_32912 + 1.0))) {
{
Value t_32913 = listed({({ Value t64270 = add(element(p_32911, 0.0), Value(1.0)); add(t64270, Value((1.4 * num(({ const Value t64269[] = {Value(1.0), Value(k_32912)}; call(h4_32909, undefined, t64269, uint32_t(2)); }))))); }), add(o_32910, Value((1.3 * num(({ const Value t64271[] = {Value(2.0), Value(k_32912)}; call(h4_32909, undefined, t64271, uint32_t(2)); })))))});
(void)({ const Value t64272 = out10_32660; ({ const Value t64273[] = {made(SHAPE(584), {listed({p_32911, t_32913}), Value(0.05), listed({Value(1.12), Value(1.12), Value(1.12)})})}; invoke(t64272, NM(2), SITE(39276), t64273, uint32_t(1)); }); });
(void)(p_32911 = t_32913);
}
} }
if (less(({ const Value t64274[] = {Value(4.0)}; call(h4_32909, undefined, t64274, uint32_t(1)); }), Value(0.25), 0)) {
(void)({ Value t64278 = add(L3_32661, Value((9.0 * num(({ const Value t64275[] = {Value(5.0)}; call(h4_32909, undefined, t64275, uint32_t(1)); }))))); double t64279 = (2.0 + (2.0 * num(({ const Value t64276[] = {Value(6.0)}; call(h4_32909, undefined, t64276, uint32_t(1)); })))); double t64280 = (0.6 + (0.5 * num(({ const Value t64277[] = {Value(7.0)}; call(h4_32909, undefined, t64277, uint32_t(1)); })))); f3826(X_32908, t64278, t64279, t64280, listed({Value(0.92), Value(0.91), Value(0.88)}), MISSING, out10_32660); });
}
return undefined;
}
// function 107020
Value w3921(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_33396 = c.fn->held_()[0];  Value q2_33404 = c[0]; 
if (truthy(({ const Value t65269 = get(H6_33396, NM(345), SITE(39871)); !truthy(t65269) ? t65269 : Value((({ Value t65267 = get(q2_33404, NM(222), SITE(39872)); less(t65267, add(get(H6_33396, NM(345), SITE(39873)), Value(1.0)), 1); }) || ({ Value t65268 = get(q2_33404, NM(223), SITE(39874)); less(t65268, Value(((-num(get(H6_33396, NM(345), SITE(39875)))) - 1.0)), 0); }))); }))) {
return Value(false);
}
(void)({ const double t65271 = ({ Value t65270 = get(q2_33404, NM(223), SITE(39876)); (num(t65270) - num(get(q2_33404, NM(222), SITE(39877)))); }); set(q2_33404, NM(4), Value(t65271), SITE(39878)); t65271; });
(void)({ const double t65273 = ({ Value t65272 = get(q2_33404, NM(225), SITE(39879)); (num(t65272) - num(get(q2_33404, NM(224), SITE(39880)))); }); set(q2_33404, NM(182), Value(t65273), SITE(39881)); t65273; });
(void)({ const Value t65276 = ({ const Value t65274[] = {({ const Value t65275[] = {get(q2_33404, NM(221), SITE(39882))}; call(G.area4_3405, undefined, t65275, uint32_t(1)); })}; call(G.abs10_3404, undefined, t65274, uint32_t(1)); }); set(q2_33404, NM(601), t65276, SITE(39883)); t65276; });
(void)({ const double t65279 = ({ Value t65278 = get(q2_33404, NM(601), SITE(39884)); (num(t65278) / Jmax(0.01, ({ Value t65277 = get(q2_33404, NM(4), SITE(39885)); (num(t65277) * num(get(q2_33404, NM(182), SITE(39886)))); }))); }); set(q2_33404, NM(161), Value(t65279), SITE(39887)); t65279; });
return Value((less(get(q2_33404, NM(4), SITE(39888)), Value(0.3), 1) && less(get(q2_33404, NM(182), SITE(39889)), Value(0.3), 1)));
}
// function 107297
Value w3946(const Call& c) { Globals& G = *now_; (void)c;   const Value l_33503 = c.fn->held_()[0]; const Value by3_33508 = c.fn->held_()[1]; const double G16_33506 = num(c.fn->held_()[2]); const Value box10_33504 = c.fn->held_()[3];  Value i_33521 = c[0]; Value n3_33522 = c[1]; 
Value s2_33523 = element(l_33503, i_33521);
{ double r_33524 = 0.0; bool go4_33525 = true;
for (; (go4_33525 && (r_33524 < 6.0)); (r_33524 = (r_33524 + 1.0))) {
{
(void)(go4_33525 = false);
{ double m3_33526 = 0.0;
for (; less(Value(m3_33526), n3_33522, 0); (m3_33526 = (m3_33526 + 1.0))) {
{
Value q2_33527 = element(l_33503, element(by3_33508, m3_33526));
if (!f3940(i_33521, element(by3_33508, m3_33526), box10_33504)) {
continue;
}
bool wide4_33528 = less(({ const Value t65548[] = {get(s2_33523, NM(222), SITE(40254)), get(s2_33523, NM(223), SITE(40255)), get(q2_33527, NM(222), SITE(40256)), get(q2_33527, NM(223), SITE(40257))}; call(G.cross3_3413, undefined, t65548, uint32_t(4)); }), Value(0.15), 1); bool deep4_33529 = less(({ const Value t65549[] = {get(s2_33523, NM(96), SITE(40258)), ({ Value t65550 = get(s2_33523, NM(96), SITE(40259)); add(t65550, get(s2_33523, NM(862), SITE(40260))); }), get(q2_33527, NM(96), SITE(40261)), ({ Value t65551 = get(q2_33527, NM(96), SITE(40262)); add(t65551, get(q2_33527, NM(862), SITE(40263))); })}; call(G.cross3_3413, undefined, t65549, uint32_t(4)); }), Value(0.15), 1);
if ((wide4_33528 && less(({ const Value t65552[] = {Value(({ double t65555 = ({ Value t65554 = ({ Value t65553 = get(s2_33523, NM(96), SITE(40264)); add(t65553, get(s2_33523, NM(862), SITE(40265))); }); (num(t65554) - num(get(q2_33527, NM(96), SITE(40266)))); }); (t65555 - num(get(q2_33527, NM(862), SITE(40267)))); }))}; call(G.abs10_3404, undefined, t65552, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65556 = s2_33523; const Value t65558 = get(t65556, NM(862), SITE(40268)); const Value t65559 = add(t65558, Value((less(get(s2_33523, NM(862), SITE(40269)), Value(0.5), 1) ? (-G16_33506) : G16_33506))); set(t65556, NM(862), t65559, SITE(40270)); t65559; });
(void)(go4_33525 = true);
}
}
if ((wide4_33528 && less(({ const Value t65560[] = {Value(({ Value t65561 = get(s2_33523, NM(96), SITE(40271)); (num(t65561) - num(get(q2_33527, NM(96), SITE(40272)))); }))}; call(G.abs10_3404, undefined, t65560, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65562 = s2_33523; const Value t65564 = get(t65562, NM(96), SITE(40273)); const double t65565 = (num(t65564) - G16_33506); set(t65562, NM(96), Value(t65565), SITE(40274)); t65565; });
(void)({ const Value t65566 = s2_33523; const Value t65568 = get(t65566, NM(862), SITE(40275)); const Value t65569 = add(t65568, Value(G16_33506)); set(t65566, NM(862), t65569, SITE(40276)); t65569; });
(void)(go4_33525 = true);
}
}
if (((((wide4_33528 && deep4_33529) && !truthy(get(s2_33523, NM(249), SITE(40277)))) && !truthy(get(q2_33527, NM(249), SITE(40278)))) && less(({ const Value t65570[] = {Value(({ Value t65571 = get(s2_33523, NM(225), SITE(40279)); (num(t65571) - num(get(q2_33527, NM(225), SITE(40280)))); }))}; call(G.abs10_3404, undefined, t65570, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)({ const Value t65574 = ({ const Value t65572 = get(s2_33523, NM(221), SITE(40281)); ({ const Value t65573[] = {Value(function(w3947, "", 1, {s2_33523, Value(G16_33506)}, 2))}; invoke(t65572, NM(16), SITE(40282), t65573, uint32_t(1)); }); }); set(s2_33523, NM(221), t65574, SITE(40283)); t65574; });
(void)({ const Value t65575 = s2_33523; const Value t65577 = get(t65575, NM(225), SITE(40284)); const double t65578 = (num(t65577) - G16_33506); set(t65575, NM(225), Value(t65578), SITE(40285)); t65578; });
(void)(go4_33525 = true);
}
}
if ((deep4_33529 && less(({ const Value t65579[] = {Value(({ Value t65580 = get(s2_33523, NM(222), SITE(40286)); (num(t65580) - num(get(q2_33527, NM(222), SITE(40287)))); }))}; call(G.abs10_3404, undefined, t65579, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3941(s2_33523, get(s2_33523, NM(222), SITE(40288)), G16_33506);
(void)({ const Value t65581 = s2_33523; const Value t65583 = get(t65581, NM(222), SITE(40289)); const Value t65584 = add(t65583, Value(G16_33506)); set(t65581, NM(222), t65584, SITE(40290)); t65584; });
(void)(go4_33525 = true);
}
}
if ((deep4_33529 && less(({ const Value t65585[] = {Value(({ Value t65586 = get(s2_33523, NM(223), SITE(40291)); (num(t65586) - num(get(q2_33527, NM(223), SITE(40292)))); }))}; call(G.abs10_3404, undefined, t65585, uint32_t(1)); }), Value(0.03), 0))) {
{
(void)f3941(s2_33523, get(s2_33523, NM(223), SITE(40293)), (-G16_33506));
(void)({ const Value t65587 = s2_33523; const Value t65589 = get(t65587, NM(223), SITE(40294)); const double t65590 = (num(t65589) - G16_33506); set(t65587, NM(223), Value(t65590), SITE(40295)); t65590; });
(void)(go4_33525 = true);
}
}
}
} }
}
} }
(void)({ const double t65592 = ({ Value t65591 = get(s2_33523, NM(223), SITE(40296)); (num(t65591) - num(get(s2_33523, NM(222), SITE(40297)))); }); set(s2_33523, NM(4), Value(t65592), SITE(40298)); t65592; });
return undefined;
}
// cuts2 107636
Value f3995(Value b_33773, Box* over21_33606, Value f3_33566, Value s2_33588) { Globals& G = *now_; 
if (truthy(({ const Value t66092 = lengthOf(over21_33606->v, SITE(40738)); truthy(t66092) ? t66092 : get(over21_33606->v, NM(860), SITE(40739)); }))) {
return over21_33606->v;
}
for (Walk t66093(get(f3_33566, NM(183), SITE(40740))); t66093.next();) { Value q2_33774 = t66093.now();
{
if (((equal(q2_33774, s2_33588) || ({ Value t66094 = get(q2_33774, NM(115), SITE(40741)); less(t66094, get(s2_33588, NM(115), SITE(40742)), 0); })) || equal(get(q2_33774, NM(1714), SITE(40743)), TX(2414)))) {
continue;
}
Value bs_33775 = ({ const Value t66095[] = {Value(({ Value t66096 = get(q2_33774, NM(224), SITE(40744)); Jmax(num(t66096), num(get(s2_33588, NM(224), SITE(40745)))); }))}; call(b_33773, undefined, t66095, uint32_t(1)); });
bool level2_33776 = (less(({ const Value t66097[] = {Value((num(get(q2_33774, NM(96), SITE(40746))) - num(bs_33775)))}; call(G.abs10_3404, undefined, t66097, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t66098[] = {get(q2_33774, NM(225), SITE(40747))}; call(b_33773, undefined, t66098, uint32_t(1)); }), bs_33775));
for (Walk t66099(listed({(level2_33776 ? null : q2_33774), get(q2_33774, NM(249), SITE(40748))})); t66099.next();) { Value e_33777 = t66099.now();
if (truthy(({ const Value t66101 = e_33777; !truthy(t66101) ? t66101 : Value(less(({ const Value t66100[] = {get(e_33777, NM(222), SITE(40749)), get(e_33777, NM(223), SITE(40750)), Value((num(get(s2_33588, NM(222), SITE(40751))) - 2.0)), add(get(s2_33588, NM(223), SITE(40752)), Value(2.0))}; call(G.cross3_3413, undefined, t66100, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t66102 = over21_33606->v; ({ const Value t66103[] = {({ const Value t66104[] = {e_33777}; call(G.hull3_3425, undefined, t66104, uint32_t(1)); })}; invoke(t66102, NM(2), SITE(40753), t66103, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t66105 = 1.0; set(over21_33606->v, NM(860), Value(t66105), SITE(40754)); t66105; });
return over21_33606->v;
}
// skin3 107647
Value f3996(Value p_33778, Value b_33779, Value n3_33780, Value c2_33781, Value U2_33578, Box* over21_33606, Value f3_33566, Value s2_33588, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
Value l_33782 = ({ const Value t66106[] = {p_33778}; call(G.pieces2_3424, undefined, t66106, uint32_t(1)); }); Value gone2_33783 = Value(array());
for (Walk t66107(f3995(b_33779, over21_33606, f3_33566, s2_33588)); t66107.next();) { Value q2_33785 = t66107.now();
{
const Value t66109 = listOf(({ const Value t66108[] = {l_33782, q2_33785}; call(G.without2_3423, undefined, t66108, uint32_t(2)); })); Value a2_33786 = element(t66109, 0.0); Value g_33787 = element(t66109, 1.0);
(void)(l_33782 = a2_33786);
(void)({ const Value t66110 = gone2_33783; ({ Arr* t66111 = array(1); spread(t66111, g_33787); const Value t66111r = invoke(t66110, NM(2), SITE(40755), t66111->a, uint32_t(t66111->n)); keep(t66111); t66111r; }); });
}
}
Value z_33784 = Value(function(w3997, "z", 1, {b_33779}, 2));
for (Walk t66112(l_33782); t66112.next();) { Value q2_33789 = t66112.now();
(void)({ Value t66115 = ({ const Value t66113 = q2_33789; ({ const Value t66114[] = {z_33784}; invoke(t66113, NM(16), SITE(40756), t66114, uint32_t(1)); }); }); f3994(t66115, G.SKIN7_3428, c2_33781, n3_33780, U2_33578, undefined, V3_33570, at14_33594); });
}
for (Walk t66116(gone2_33783); t66116.next();) { Value q2_33790 = t66116.now();
(void)({ Value t66119 = ({ const Value t66117 = q2_33790; ({ const Value t66118[] = {z_33784}; invoke(t66117, NM(16), SITE(40757), t66118, uint32_t(1)); }); }); f3994(t66119, G.PLAIN4_3431, c2_33781, n3_33780, undefined, undefined, V3_33570, at14_33594); });
}
return undefined;
}
// root 107825
Value f4032(Value s2_33985) { 
while (truthy(get(s2_33985, NM(1290), SITE(40896)))) {
(void)(s2_33985 = get(s2_33985, NM(1290), SITE(40897)));
}
return s2_33985;
}
// build6 108297
Value f4107(Value sc_34418, Value i_34419, Value out10_34420, Value P14_34421) { Globals& G = *now_; 
Value f3_34422 = get(i_34419, NM(381), SITE(41392)); Value c2_34423 = get(i_34419, NM(1729), SITE(41393)); Value t_34424 = get(c2_34423, NM(284), SITE(41394)); Value V3_34425 = ({ Value t66859 = get(P14_34421, NM(6), SITE(41395)); Value t66860 = ({ Obj* t66858 = object(2); copyInto(t66858, t_34424); t66858->put(NM(919), get(c2_34423, NM(919), SITE(41396))); Value{t66858}; }); Value t66861 = ({ 0.0; undefined; }); f3956(f3_34422, c2_34423, t66859, t66860, t66861, get(P14_34421, NM(97), SITE(41397))); });
(void)({ const Value t66863 = ({ const Value t66862[] = {get(c2_34423, NM(1669), SITE(41398)), Value(function(w4108, "", 2, {f3_34422, P14_34421}, 2))}; call(G.vents_3220, undefined, t66862, uint32_t(2)); }); set(i_34419, NM(1669), t66863, SITE(41399)); t66863; });
if (truthy(get(P14_34421, NM(1732), SITE(41400)))) {
(void)f4103(f3_34422, get(({ const Value t66864 = P14_34421; ({ const Value t66865[] = {element(get(f3_34422, NM(183), SITE(41401)), 0.0)}; invoke(t66864, NM(6), SITE(41402), t66865, uint32_t(1)); }); }), NM(53), SITE(41403)), t_34424, V3_34425);
}
(void)({ const Value t66869 = (truthy(get(V3_34425, NM(115), SITE(41407))) ? ({ const Value t66866 = get(sc_34418, NM(312), SITE(41404)); ({ const Value t66867[] = {TX(660), ({ const Value t66868 = V3_34425; invoke(t66868, NM(629), SITE(41405), nullptr, uint32_t(0)); })}; invoke(t66866, NM(1733), SITE(41406), t66867, uint32_t(2)); }); }) : null); set(i_34419, NM(444), t66869, SITE(41408)); t66869; });
Value L3_34428 = Value(array());
Value S37_34429 = (truthy(get(sc_34418, NM(325), SITE(41409))) ? null : Value(array()));
for (Walk t66870(get(f3_34422, NM(1408), SITE(41410))); t66870.next();) { const Value t66871 = listOf(t66870.now()); Box* x02_34437 = box(element(t66871, 0.0)); Value y02_34438 = element(t66871, 1.0); Box* x12_34439 = box(element(t66871, 2.0)); Value y12_34440 = element(t66871, 3.0); Value b_34441 = element(t66871, 4.0); Value mid5_34442 = element(t66871, 5.0); Value low9_34443 = element(t66871, 6.0); Value leafy_34444 = element(t66871, 7.0);
{
if (truthy(get(P14_34421, NM(97), SITE(41411)))) {
{
if (equal(mid5_34442, null)) {
{
(void)(x02_34437->v = Value(({ Value t66872 = x02_34437->v; Jmax(num(t66872), num(element(get(P14_34421, NM(97), SITE(41412)), 0.0))); })));
(void)(x12_34439->v = Value(({ Value t66873 = x12_34439->v; Jmin(num(t66873), num(element(get(P14_34421, NM(97), SITE(41413)), 1.0))); })));
if ((({ Value t66874 = x12_34439->v; (num(t66874) - num(x02_34437->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_34442, element(get(P14_34421, NM(97), SITE(41414)), 0.0), 0) || less(mid5_34442, element(get(P14_34421, NM(97), SITE(41415)), 1.0), 3))) {
continue;
}
}
}
}
Value g_34445 = ({ const Value t66875 = P14_34421; ({ const Value t66876[] = {({ const Value t66878 = mid5_34442; !t66878.none() ? t66878 : Value((num(({ Value t66877 = x02_34437->v; add(t66877, x12_34439->v); })) / 2.0)); }), b_34441, low9_34443}; invoke(t66875, NM(1166), SITE(41416), t66876, uint32_t(3)); }); });
if (truthy(({ const Value t66883 = ({ const Value t66881 = ({ const Value t66880 = ({ const Value t66879 = S37_34429; !truthy(t66879) ? t66879 : low9_34443; }); !truthy(t66880) ? t66880 : Value(less(y12_34440, Value(0.8), 1)); }); !truthy(t66881) ? t66881 : Value(less(get(P14_34421, NM(108), SITE(41417)), Value(420.0), 0)); }); !truthy(t66883) ? t66883 : Value((({ Value t66882 = x12_34439->v; (num(t66882) - num(x02_34437->v)); }) < 60.0)); }))) {
for (Walk t66884(listed({listed({x02_34437->v, y02_34438}), listed({x12_34439->v, y02_34438}), listed({x12_34439->v, y12_34440}), listed({x02_34437->v, y02_34438}), listed({x12_34439->v, y12_34440}), listed({x02_34437->v, y12_34440})})); t66884.next();) { const Value t66885 = listOf(t66884.now()); Value x_34456 = element(t66885, 0.0); Value y_34457 = element(t66885, 1.0);
{
Value q2_34458 = (equal(mid5_34442, null) ? f4112(x_34456, P14_34421, mid5_34442, b_34441, x02_34437, x12_34439, g_34445) : listed({element(g_34445, 0.0), element(g_34445, 2.0)}));
(void)({ const Value t66886 = S37_34429; ({ Arr* t66887 = array(8); t66887->push(element(q2_34458, 0.0)); t66887->push(element(g_34445, 1.0)); t66887->push(element(q2_34458, 1.0)); t66887->push(Value(f4109(x_34456, c2_34423))); t66887->push(Value(f4110(y_34457, c2_34423))); t66887->push(Value((equal(mid5_34442, null) ? 0.0 : (num(x_34456) - num(mid5_34442))))); t66887->push(Value(Jmax(0.0, num(y_34457)))); spread(t66887, get(P14_34421, NM(639), SITE(41418))); const Value t66887r = invoke(t66886, NM(2), SITE(41419), t66887->a, uint32_t(t66887->n)); keep(t66887); t66887r; }); });
}
}
}
if (truthy(leafy_34444)) {
{

(void)({ Value t66888 = f4113(x02_34437->v, g_34445, P14_34421, mid5_34442); f4111(t66888, f4113(x12_34439->v, g_34445, P14_34421, mid5_34442), g_34445, x02_34437, y02_34438, x12_34439, y12_34440, L3_34428, c2_34423); });
continue;
}
}
(void)({ Value t66889 = f4112(x02_34437->v, P14_34421, mid5_34442, b_34441, x02_34437, x12_34439, g_34445); f4111(t66889, f4112(x12_34439->v, P14_34421, mid5_34442, b_34441, x02_34437, x12_34439, g_34445), g_34445, x02_34437, y02_34438, x12_34439, y12_34440, L3_34428, c2_34423); });
if (!equal(mid5_34442, null)) {
{

(void)({ Value t66890 = f4114(x02_34437->v, g_34445, P14_34421, mid5_34442); f4111(t66890, f4114(x12_34439->v, g_34445, P14_34421, mid5_34442), g_34445, x02_34437, y02_34438, x12_34439, y12_34440, L3_34428, c2_34423); });
}
}
}
}
if (truthy(({ Value t66892; t66892 = ({ const Value t66893 = S37_34429; if (t66893.none()) goto L66891; lengthOf(t66893, SITE(41420)); }); L66891: t66892; }))) {
(void)({ const Value t66897 = ({ const Value t66894 = get(sc_34418, NM(312), SITE(41421)); ({ const Value t66895[] = {TX(1354), ({ const Value t66896[] = {S37_34429}; construct(global(NM(510), SITE(41422)), t66896, uint32_t(1)); })}; invoke(t66894, NM(1733), SITE(41423), t66895, uint32_t(2)); }); }); set(i_34419, NM(1035), t66897, SITE(41424)); t66897; });
}
(void)({ const Value t66901 = (truthy(lengthOf(L3_34428, SITE(41428))) ? ({ const Value t66898 = get(sc_34418, NM(312), SITE(41425)); ({ const Value t66899[] = {TX(2420), ({ const Value t66900[] = {L3_34428}; construct(global(NM(510), SITE(41426)), t66900, uint32_t(1)); })}; invoke(t66898, NM(1733), SITE(41427), t66899, uint32_t(2)); }); }) : null); set(i_34419, NM(235), t66901, SITE(41429)); t66901; });
if ((!truthy(get(i_34419, NM(235), SITE(41430))) && !truthy(get(i_34419, NM(444), SITE(41431))))) {
(void)({ const bool t66902 = true; set(i_34419, NM(1734), Value(t66902), SITE(41432)); t66902; });
}
return undefined;
}
// blind 109371
Value w4164(const Call& c) { (void)c;      
return Value(false);
}
// function 112938
Value w4358(const Call& c) { (void)c;     Value v_35998 = c[0]; 
return v_35998;
}
// function 113542
Value w4485(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value ring6_36356 = c.fn->held_()[1];  const Value t70958 = listOf(c[0]); Value a2_36605 = element(t70958, 0.0); Value b_36606 = element(t70958, 1.0); 
return ({ const Value t70959[] = {element(element(ring6_36356, a2_36605), b_36606)}; call(q2_36598, undefined, t70959, uint32_t(1)); });
}
// quad2 113586
Value f4496(Value q2_36689, Value f3_36690, double k_36691, double md_36692, Value n4_36693, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t70999(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t70999.next();) { Value i_36694 = t70999.now();
(void)({ Value t71001 = element(q2_36689, i_36694); f4422(t71001, ({ const Value t71000[] = {element(q2_36689, i_36694)}; call(f3_36690, undefined, t71000, uint32_t(1)); }), Value(k_36691), Value(md_36692), n4_36693, V3_36150, len2_36112); });
}
return undefined;
}
// even 131808
Value f4642(Value n3_37538, double m3_37539) { 
if (less(n3_37538, Value(m3_37539), 2)) {
return n3_37538;
}
{ double k_37540 = m3_37539;
for (; (k_37540 > 1.0); (k_37540 = (k_37540 - 1.0))) {
if ((Jmod(num(n3_37538), k_37540) == 0.0)) {
return Value(k_37540);
}
} }
return Value(0.0);
}
// stride2 137659
Value f4707(Value p_37966, Value amp_37967, Value run9_37968, Value o_37969) { Globals& G = *now_; 
double L3_37970 = ((truthy(run9_37968) ? G.RUNLONG_4232 : G.LONG6_4231) * num(amp_37967));
(void)({ const Value t73321 = (truthy(run9_37968) ? Value((0.855 - (0.03 * std::cos(({ double t73318 = ((num(p_37966) - 0.14) * 2.0); (t73318 * G.TAU62_4201); }))))) : ({ const Value t73319[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t73320 = ((num(p_37966) - 0.3) * 2.0); (t73320 * G.TAU62_4201); }))))), Value(Jmin(1.0, num(amp_37967)))}; call(G.mix13_4207, undefined, t73319, uint32_t(3)); })); put(o_37969, Value(0.0), t73321); t73321; });
{ double s2_37971 = 0.0;
for (; (s2_37971 < 2.0); (s2_37971 = (s2_37971 + 1.0))) {
{
Value c2_37972 = add(p_37966, Value((s2_37971 * 0.5))); double b_37973 = (3.0 + (s2_37971 * 3.0));
(void)f4705(c2_37972, Value(L3_37970), amp_37967, run9_37968);
(void)({ const Value t73323 = element(G._f_4243, 0.0); put(o_37969, Value(b_37973), t73323); t73323; });
(void)({ const Value t73324 = element(G._f_4243, 1.0); put(o_37969, Value((b_37973 + 1.0)), t73324); t73324; });
(void)({ const Value t73325 = element(G._f_4243, 2.0); put(o_37969, Value((b_37973 + 2.0)), t73325); t73325; });
double w_37974 = std::cos(({ Value t73326 = add(c2_37972, Value(0.53)); (num(t73326) * G.TAU62_4201); })); double ua_37975 = ({ double t73327 = (truthy(run9_37968) ? (5.0 + (34.0 * w_37974)) : ((-4.0) + ((17.0 * w_37974) * num(amp_37967)))); (t73327 * G.D5_4202); }); double el2_37976 = ({ double t73328 = (truthy(run9_37968) ? (88.0 + (14.0 * w_37974)) : (20.0 + ((11.0 * w_37974) * num(amp_37967)))); (t73328 * G.D5_4202); }); double h4_37977 = (9.0 + (s2_37971 * 2.0));
(void)({ const double t73330 = ({ double t73329 = (G.UA_4225 * std::sin(ua_37975)); (t73329 + (G.FA_4226 * std::sin((ua_37975 + el2_37976)))); }); put(o_37969, Value(h4_37977), Value(t73330)); t73330; });
(void)({ const double t73332 = ({ double t73331 = ((-G.UA_4225) * std::cos(ua_37975)); (t73331 - (G.FA_4226 * std::cos((ua_37975 + el2_37976)))); }); put(o_37969, Value((h4_37977 + 1.0)), Value(t73332)); t73332; });
}
} }
(void)({ const double t73334 = ({ double t73333 = (truthy(run9_37968) ? 12.0 : 2.5); (t73333 * G.D5_4202); }); put(o_37969, Value(1.0), Value(t73334)); t73334; });
(void)({ const double t73335 = 0.0; put(o_37969, Value(2.0), Value(t73335)); t73335; });
return undefined;
}
Value w4707(const Call& c) { (void)c;  return Value(f4707(c[0], c[1], c[2], c[3])); }
// function 140841
Value w4725(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  Value p_38149 = c[0]; Value n3_38150 = c[1]; 
return ({ const Value t73756 = x_38115; const Value t73757 = element(t73756, (truthy(n3_38150) ? TX(102) : TX(103))); ({ Arr* t73758 = array(1); spread(t73758, ({ Arr* t73759 = array(1); spread(t73759, p_38149); const Value t73759r = call(P14_38130, undefined, t73759->a, uint32_t(t73759->n)); keep(t73759); t73759r; })); const Value t73758r = call(t73757, t73756, t73758->a, uint32_t(t73758->n)); keep(t73758); t73758r; }); });
}
// function 141910
Value w4743(const Call& c) { Globals& G = *now_; (void)c;     Value f3_38262 = c[0]; 
return glue({TX(2707), ({ const Value t74006[] = {f3_38262}; call(G.esc_4314, undefined, t74006, uint32_t(1)); }), TX(2649)});
}
// function 151077
Value w4807(const Call& c) { (void)c;   Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_38654 = c.fn->held_()[1]; const Value c2_38652 = c.fn->held_()[2];  Value x_38657 = c[0]; 
return ({ const bool t74610 = equal(get(element(FAULTS2_38567->v, get(x_38657, NM(181), SITE(45978))), NM(1786), SITE(45979)), TX(51)); !t74610 ? Value(t74610) : ({ const Value t74609 = ({ const Value t74605 = get(o_38654, NM(1912), SITE(45980)); ({ const Value t74606[] = {Value(function(w4808, "", 1, {x_38657}, 2))}; invoke(t74605, NM(55), SITE(45981), t74606, uint32_t(1)); }); }); truthy(t74609) ? t74609 : Value(!truthy(({ const Value t74607 = get(get(c2_38652, NM(449), SITE(45982)), NM(1559), SITE(45983)); ({ const Value t74608[] = {get(x_38657, NM(181), SITE(45984))}; invoke(t74607, NM(277), SITE(45985), t74608, uint32_t(1)); }); }))); }); });
}
// answer3 151353
Value f4824(Value s2_38702, Value q2_38703, Value yes_38704, Box* stamp3_38577, Box* note2_38570, Box* a2_38591, Box* own8_38578, Box* cash3_38572, Box* pay2_38571, Box* worth3_38604, Box* bodily_38625, Box* show4_38606, Box* money2_38597, Box* between6_38581, Box* known4_38575, Box* OWNED2_38624, Box* makeCar2_38592, Box* pick7_38582, Box* carName2_38587, Box* low9_38596, Box* FAULTS2_38567) { Globals& G = *now_; 
if (equal(get(q2_38703, NM(135), SITE(46142)), TX(2763))) {
{
if (truthy(yes_38704)) {
(void)f4857(s2_38702, get(q2_38703, NM(1095), SITE(46143)), MISSING);
} else {
(void)({ Value t74737 = ({ const Value t74735 = get(s2_38702, NM(1926), SITE(46146)); Value t74734 = get(t74735, NM(1938), SITE(46144)); if (!truthy(t74734)) { t74734 = Value(object()); set(t74735, NM(1938), t74734, SITE(46145)); } t74734; }); Value t74738 = get(q2_38703, NM(1095), SITE(46147)); ({ const Value t74736 = add(({ const Value t74733[] = {s2_38702}; call(stamp3_38577->v, undefined, t74733, uint32_t(1)); }), Value(7.0)); put(t74737, t74738, t74736); t74736; }); });
}
if (truthy(yes_38704)) {
(void)({ const Value t74739[] = {s2_38702, glue({TX(2764), ({ const Value t74740[] = {get(({ Value t74741 = G.KITS_92; element(t74741, get(q2_38703, NM(1095), SITE(46148))); }), NM(6), SITE(46149))}; call(a2_38591->v, undefined, t74740, uint32_t(1)); }), TX(2765), get(({ Value t74742 = G.KITS_92; element(t74742, get(q2_38703, NM(1095), SITE(46150))); }), NM(140), SITE(46151)), TX(2766)})}; call(note2_38570->v, undefined, t74739, uint32_t(2)); });
}
return undefined;
}
}
Value d_38705 = get(get(s2_38702, NM(1926), SITE(46152)), NM(1929), SITE(46153));
if (!truthy(d_38705)) {
return undefined;
}
Value D9_38706 = ({ Value t74743 = G.DOOMED_93; element(t74743, get(d_38705, NM(135), SITE(46154))); });
if (truthy(({ const bool t74744 = equal(get(q2_38703, NM(135), SITE(46155)), TX(2767)); !t74744 ? Value(t74744) : yes_38704; }))) {
{
(void)({ const Value t74745 = TX(2768); set(d_38705, NM(1493), t74745, SITE(46156)); t74745; });
(void)({ const Value t74746 = made(SHAPE(702), {TX(2769), get(d_38705, NM(135), SITE(46157)), TX(2770), get(D9_38706, NM(1940), SITE(46158)), listed({TX(2771), TX(2772)}), listed({TX(2773), TX(2774)})}); set(s2_38702, NM(769), t74746, SITE(46159)); t74746; });
return undefined;
}
}
if (truthy(({ const bool t74747 = equal(get(q2_38703, NM(135), SITE(46160)), TX(2769)); !t74747 ? Value(t74747) : yes_38704; }))) {
{
Value c2_38707 = ({ const Value t74748[] = {s2_38702, get(d_38705, NM(49), SITE(46161))}; call(own8_38578->v, undefined, t74748, uint32_t(2)); });
(void)({ const Value t74749[] = {s2_38702, get(D9_38706, NM(477), SITE(46162))}; call(cash3_38572->v, undefined, t74749, uint32_t(2)); });
(void)({ const Value t74750[] = {s2_38702, Value((-num(get(D9_38706, NM(477), SITE(46163))))), TX(2775)}; call(pay2_38571->v, undefined, t74750, uint32_t(3)); });
(void)f4876(c2_38707, bodily_38625, OWNED2_38624, FAULTS2_38567);
(void)({ const Value t74752 = ({ const Value t74751[] = {c2_38707}; call(worth3_38604->v, undefined, t74751, uint32_t(1)); }); set(c2_38707, NM(1122), t74752, SITE(46164)); t74752; });
(void)({ const Value t74753 = global(NM(50), SITE(46165)); ({ const Value t74754[] = {c2_38707, made(SHAPE(703), {get(D9_38706, NM(929), SITE(46166)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_38707, NM(1847), SITE(46167))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_38705, NM(135), SITE(46168)), add(({ const Value t74755[] = {s2_38702}; call(stamp3_38577->v, undefined, t74755, uint32_t(1)); }), Value(1.0)), get(D9_38706, NM(533), SITE(46169))})}; invoke(t74753, NM(427), SITE(46170), t74754, uint32_t(2)); }); });
(void)({ const Value t74758 = ({ const Value t74756 = get(c2_38707, NM(1912), SITE(46171)); ({ const Value t74757[] = {bodily_38625->v}; invoke(t74756, NM(52), SITE(46172), t74757, uint32_t(1)); }); }); set(c2_38707, NM(1912), t74758, SITE(46173)); t74758; });
(void)eraseName(c2_38707, NM(179));
(void)eraseName(get(c2_38707, NM(531), SITE(46174)), NM(1914));
(void)({ const Value t74761 = ({ const Value t74759 = get(s2_38702, NM(1935), SITE(46175)); ({ const Value t74760[] = {Value(function(w4825, "", 1, {c2_38707}, 2))}; invoke(t74759, NM(52), SITE(46176), t74760, uint32_t(1)); }); }); set(s2_38702, NM(1935), t74761, SITE(46177)); t74761; });
(void)({ const Value t74762 = TX(662); set(d_38705, NM(1493), t74762, SITE(46178)); t74762; });
(void)({ const Value t74763[] = {s2_38702, TX(2776), get(D9_38706, NM(6), SITE(46179)), get(D9_38706, NM(64), SITE(46180)), listed({TX(1110), TX(2777), TX(2778)}), Value(6.0), Value(true)}; call(show4_38606->v, undefined, t74763, uint32_t(7)); });
(void)({ const Value t74764[] = {s2_38702, glue({TX(2779), ({ const Value t74765[] = {get(D9_38706, NM(477), SITE(46181))}; call(money2_38597->v, undefined, t74765, uint32_t(1)); }), TX(2780), get(D9_38706, NM(140), SITE(46182)), TX(2781)})}; call(note2_38570->v, undefined, t74764, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_38703, NM(135), SITE(46183)), TX(2782))) {
{
(void)({ Value t74766 = get(d_38705, NM(135), SITE(46184)); f4821(s2_38702, t74766, get(d_38705, NM(49), SITE(46185)), own8_38578, makeCar2_38592, between6_38581, pick7_38582, worth3_38604, stamp3_38577, note2_38570, carName2_38587, low9_38596); });
return undefined;
}
}
(void)({ const Value t74767 = TX(2783); set(d_38705, NM(1493), t74767, SITE(46186)); t74767; });
(void)({ const Value t74771 = ({ Value t74770 = add(({ const Value t74768[] = {s2_38702}; call(stamp3_38577->v, undefined, t74768, uint32_t(1)); }), Value(3.0)); add(t74770, Value(std::floor(num(({ const Value t74769[] = {s2_38702, Value(0.0), Value(3.0)}; call(between6_38581->v, undefined, t74769, uint32_t(3)); }))))); }); set(d_38705, NM(53), t74771, SITE(46187)); t74771; });
(void)({ const Value t74772[] = {s2_38702, Value(0.5)}; call(known4_38575->v, undefined, t74772, uint32_t(2)); });
(void)({ const Value t74773[] = {s2_38702, glue({TX(2784), get(D9_38706, NM(140), SITE(46188)), TX(2785)}), TX(2786)}; call(note2_38570->v, undefined, t74773, uint32_t(3)); });
return undefined;
}
Value w4824(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_38591 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_38604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_38592 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_38582 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_38587 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_38596 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4824(c[0], c[1], c[2], stamp3_38577, note2_38570, a2_38591, own8_38578, cash3_38572, pay2_38571, worth3_38604, bodily_38625, show4_38606, money2_38597, between6_38581, known4_38575, OWNED2_38624, makeCar2_38592, pick7_38582, carName2_38587, low9_38596, FAULTS2_38567)); }
// function 151060
Value w4865(const Call& c) { (void)c;     Value x_38826 = c[0]; 
return get(x_38826, NM(638), SITE(46557));
}
// function 151253
Value w4896(const Call& c) { (void)c;   const Value c2_38908 = c.fn->held_()[0];  Value x2_38913 = c[0]; 
return Value(!truthy(({ const Value t75375 = get(get(c2_38908, NM(449), SITE(46791)), NM(860), SITE(46792)); ({ const Value t75376[] = {get(x2_38913, NM(49), SITE(46793))}; invoke(t75375, NM(277), SITE(46794), t75376, uint32_t(1)); }); })));
}
// function 153130
Value w5001(const Call& c) { (void)c;   const Value got_39260 = c.fn->held_()[0];  Value id_39261 = c[0]; 
return Value(({ const double t76228 = 16.0; put(got_39260, id_39261, Value(t76228)); t76228; }));
}
// function 153474
Value w5049(const Call& c) { (void)c;     Value h4_39402 = c[0]; 
return Value(less(get(h4_39402, NM(263), SITE(48030)), Value(90.0), 2));
}
// mk 153552
Value f5059(Value by3_39442, Value g_39443, double base10_39444, Value s2_39434, double k_39435) { Globals& G = *now_; 
Value o_39445 = ({ const Value t76857 = G.GOALS_4779; const Value t76858 = element(t76857, g_39443); ({ const Value t76859[] = {s2_39434}; call(t76858, t76857, t76859, uint32_t(1)); }); });
return ({ Obj* t76860 = object(6); t76860->put(NM(1506), by3_39442); copyInto(t76860, o_39445); t76860->put(NM(939), Value(0.0)); t76860->put(NM(863), ({ const Value t76861[] = {Value((base10_39444 * k_39435))}; call(G.round52_4605, undefined, t76861, uint32_t(1)); })); t76860->put(NM(635), ({ const Value t76862[] = {Value(((base10_39444 * k_39435) * 0.2))}; call(G.round52_4605, undefined, t76862, uint32_t(1)); })); t76860->put(NM(871), Value(({ double t76864 = G.LAST_RACE_4661; Jmin(t76864, num(({ Value t76863 = get(s2_39434, NM(1901), SITE(48096)); add(t76863, Value((equal(g_39443, TX(3172)) ? 9.0 : 8.0))); }))); }))); Value{t76860}; });
}
// tell 153559
Value f5061(Value t_39450, Value mood_39451, Value s2_39446) { Globals& G = *now_; 
(void)({ const Value t76906[] = {s2_39446, t_39450, mood_39451}; call(G.note_4681, undefined, t76906, uint32_t(3)); });
if (truthy(get(s2_39446, NM(2035), SITE(48143)))) {
(void)({ const Value t76909 = ({ const Value t76908 = get(s2_39446, NM(2035), SITE(48146)); Value t76907 = get(t76908, NM(1727), SITE(48144)); if (!truthy(t76907)) { t76907 = Value(array()); set(t76908, NM(1727), t76907, SITE(48145)); } t76907; }); ({ const Value t76910[] = {t_39450}; invoke(t76909, NM(2), SITE(48147), t76910, uint32_t(1)); }); });
} else {
(void)({ const Value t76912 = made(SHAPE(781), {({ const Value t76911[] = {s2_39446}; call(G.stamp2_4718, undefined, t76911, uint32_t(1)); }), t_39450}); set(s2_39446, NM(2089), t76912, SITE(48148)); t76912; });
}
return undefined;
}
// function 153648
Value w5067(const Call& c) { (void)c;   const Value what_39471 = c.fn->held_()[0];  Value x_39488 = c[0]; 
return Value(equal(get(x_39488, NM(181), SITE(48217)), what_39471));
}
// function 154649
Value w5083(const Call& c) { (void)c;   const Value s2_39535 = c.fn->held_()[0];  Value g_39541 = c[0]; 
return ({ const bool t77191 = !equal(g_39541, TX(3250)); t77191 ? Value(t77191) : ({ const Value t77189 = get(s2_39535, NM(1391), SITE(48388)); ({ const Value t77190[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t77189, NM(55), SITE(48389), t77190, uint32_t(1)); }); }); });
}
// close 155222
Value f5136(Value s2_39756) { Globals& G = *now_; 
Value e_39757 = get(s2_39756, NM(2035), SITE(49451)); Value car3_39758 = ({ const Value t78144 = ({ const Value t78143[] = {s2_39756}; call(G.carOf_4815, undefined, t78143, uint32_t(1)); }); truthy(t78144) ? t78144 : made(SHAPE(816), {get(e_39757, NM(110), SITE(49452)), Value((-1.0)), Value(array())}); }); Value lines4_39759 = Value(array()); Value c2_39760 = ({ Value t78145 = G.CARS4_4615; element(t78145, get(car3_39758, NM(110), SITE(49453))); });
Value got_39761 = Value(0.0); Value name_39762 = ({ const Value t78146[] = {get(car3_39758, NM(110), SITE(49454)), ({ const Value t78147[] = {e_39757, car3_39758}; call(G.foreign_4627, undefined, t78147, uint32_t(2)); })}; call(G.ours2_4624, undefined, t78146, uint32_t(2)); });
if ((((equal(get(e_39757, NM(56), SITE(49455)), TX(528)) || equal(get(e_39757, NM(56), SITE(49456)), TX(3165))) || equal(get(e_39757, NM(56), SITE(49457)), TX(3026))) || equal(get(e_39757, NM(56), SITE(49458)), TX(3256)))) {
{
if (equal(get(e_39757, NM(56), SITE(49459)), TX(528))) {
(void)f5147(s2_39756, e_39757);
}
double idx_39763 = (truthy(get(e_39757, NM(2123), SITE(49464))) ? 0.0 : Jmax(1.0, ({ double t78149 = ({ Value t78148 = get(e_39757, NM(962), SITE(49460)); (num(t78148) - num(get(e_39757, NM(15), SITE(49461)))); }); (t78149 + ((equal(get(e_39757, NM(1756), SITE(49462)), TX(3344)) || equal(get(e_39757, NM(1756), SITE(49463)), TX(3333))) ? 0.0 : 1.0)); }))); Value p_39764 = (truthy(({ const Value t78151 = get(e_39757, NM(2008), SITE(49466)); truthy(t78151) ? t78151 : get(e_39757, NM(2123), SITE(49467)); })) ? ({ const Value t78150 = element(get(e_39757, NM(2019), SITE(49465)), idx_39763); truthy(t78150) ? t78150 : Value(0.0); }) : Value(0.0));
if (truthy(p_39764)) {
(void)(got_39761 = f4982(s2_39756, p_39764, undefined, undefined));
}
if (truthy(get(e_39757, NM(2123), SITE(49468)))) {
{
(void)({ const Value t78152[] = {s2_39756, get(e_39757, NM(635), SITE(49469))}; call(G.known2_4685, undefined, t78152, uint32_t(2)); });
Value w_39765 = ({ const Value t78154 = ({ const Value t78153 = get(e_39757, NM(2058), SITE(49470)); truthy(t78153) ? t78153 : get(e_39757, NM(2093), SITE(49471)); }); truthy(t78154) ? t78154 : (truthy(get(e_39757, NM(1448), SITE(49473))) ? TX(2448) : get(e_39757, NM(56), SITE(49472))); });
if (truthy(({ Value t78156; t78156 = ({ const Value t78157 = get(e_39757, NM(1982), SITE(49474)); if (t78157.none()) goto L78155; get(t78157, NM(1307), SITE(49475)); }); L78155: t78156; }))) {
{
if (!truthy(({ const Value t78160 = ({ const Value t78158 = global(NM(50), SITE(49476)); ({ const Value t78159[] = {get(s2_39756, NM(2038), SITE(49477))}; invoke(t78158, NM(1296), SITE(49478), t78159, uint32_t(1)); }); }); ({ const Value t78161[] = {global(NM(501), SITE(49479))}; invoke(t78160, NM(55), SITE(49480), t78161, uint32_t(1)); }); }))) {
(void)({ const double t78162 = 1.0; set(get(s2_39756, NM(1926), SITE(49481)), NM(2146), Value(t78162), SITE(49482)); t78162; });
}
}
} else {
if (truthy(get(get(s2_39756, NM(1926), SITE(49483)), NM(2146), SITE(49484)))) {
(void)({ const double t78163 = 0.0; set(get(s2_39756, NM(1926), SITE(49485)), NM(2146), Value(t78163), SITE(49486)); t78163; });
}
}
(void)({ Value t78166 = get(s2_39756, NM(2038), SITE(49488)); ({ const Value t78165 = add(({ const Value t78164 = element(get(s2_39756, NM(2038), SITE(49487)), w_39765); truthy(t78164) ? t78164 : Value(0.0); }), Value(1.0)); put(t78166, w_39765, t78165); t78165; }); });
(void)f5060(s2_39756, TX(1403), undefined);
}
}
if (!truthy(get(e_39757, NM(1931), SITE(49489)))) {
(void)f5060(s2_39756, TX(3172), undefined);
}
if (truthy(({ const bool t78167 = equal(get(e_39757, NM(56), SITE(49490)), TX(528)); !t78167 ? Value(t78167) : get(e_39757, NM(2123), SITE(49491)); }))) {
(void)({ const Value t78168[] = {s2_39756, e_39757, TX(2880), Value(5.0)}; call(G.gain_4828, undefined, t78168, uint32_t(4)); });
} else {
if (truthy(({ const bool t78169 = equal(get(e_39757, NM(56), SITE(49492)), TX(528)); !t78169 ? Value(t78169) : get(e_39757, NM(2137), SITE(49493)); }))) {
(void)({ const Value t78170[] = {s2_39756, e_39757, TX(2880), Value(2.0)}; call(G.gain_4828, undefined, t78170, uint32_t(4)); });
}
}
(void)({ const Value t78171[] = {s2_39756, f5148(s2_39756, e_39757, car3_39758, got_39761), (truthy(get(e_39757, NM(2123), SITE(49494))) ? TX(2786) : TX(2))}; call(G.note_4681, undefined, t78171, uint32_t(3)); });
}
}
if (equal(get(e_39757, NM(56), SITE(49495)), TX(3229))) {
{
Value g_39766 = get(e_39757, NM(236), SITE(49496)); Value m3_39767 = ({ Value t78172 = get(s2_39756, NM(1951), SITE(49497)); element(t78172, get(g_39766, NM(1757), SITE(49498))); }); Value r_39768 = ({ Value t78173 = G.RIVALS_4668; element(t78173, get(g_39766, NM(1757), SITE(49499))); });
if (truthy(({ const Value t78174 = get(e_39757, NM(2147), SITE(49500)); !truthy(t78174) ? t78174 : Value(!truthy(get(e_39757, NM(1201), SITE(49501)))); }))) {
{
(void)({ const Value t78175[] = {s2_39756, Value((-3.0))}; call(G.known2_4685, undefined, t78175, uint32_t(2)); });
(void)({ const Value t78176[] = {s2_39756, glue({TX(3431), get(r_39768, NM(115), SITE(49502)), TX(3432)}), TX(2754)}; call(G.note_4681, undefined, t78176, uint32_t(3)); });
}
} else {
if (truthy(get(g_39766, NM(808), SITE(49503)))) {
{
(void)({ Value t78178 = get(s2_39756, NM(1926), SITE(49504)); ({ const double t78177 = 1.0; put(t78178, add(TX(2067), get(s2_39756, NM(395), SITE(49505))), Value(t78177)); t78177; }); });
if (truthy(get(e_39757, NM(2123), SITE(49506)))) {
{
Value n3_39769 = f4983(s2_39756, get(r_39768, NM(110), SITE(49507)), Value(0.35));
(void)({ const double t78179 = 0.0; set(n3_39769, NM(1934), Value(t78179), SITE(49508)); t78179; });
(void)({ const Value t78185 = ({ const Value t78181 = ({ Value t78180 = G.PAINTS_1257; element(t78180, get(r_39768, NM(110), SITE(49509))); }); ({ const Value t78182[] = {({ const Value t78183[] = {get(r_39768, NM(110), SITE(49510)), ({ const Value t78184[] = {get(r_39768, NM(115), SITE(49511))}; call(G.idOf_1269, undefined, t78184, uint32_t(1)); }), null}; call(G.other_1272, undefined, t78183, uint32_t(3)); })}; invoke(t78181, NM(357), SITE(49512), t78182, uint32_t(1)); }); }); set(n3_39769, NM(1021), t78185, SITE(49513)); t78185; });
(void)({ const Value t78186 = get(s2_39756, NM(1391), SITE(49514)); ({ const Value t78187[] = {n3_39769}; invoke(t78186, NM(2), SITE(49515), t78187, uint32_t(1)); }); });
(void)({ const Value t78189 = add(({ const Value t78188[] = {s2_39756}; call(G.stamp2_4718, undefined, t78188, uint32_t(1)); }), Value(8.0)); set(m3_39767, NM(924), t78189, SITE(49516)); t78189; });
(void)({ const double t78190 = 5.0; set(m3_39767, NM(2042), Value(t78190), SITE(49517)); t78190; });
(void)({ const Value t78191[] = {s2_39756, Value(8.0)}; call(G.known2_4685, undefined, t78191, uint32_t(2)); });
(void)({ const Value t78192[] = {s2_39756, glue({TX(3433), get(r_39768, NM(115), SITE(49518)), TX(3434), get(e_39757, NM(2133), SITE(49519)), TX(197), ({ const Value t78193[] = {({ const Value t78194[] = {r_39768}; call(G.he_4676, undefined, t78194, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78193, uint32_t(1)); }), TX(3435), ({ const Value t78195[] = {r_39768}; call(G.his_4677, undefined, t78195, uint32_t(1)); }), TX(197), ({ const Value t78196[] = {get(r_39768, NM(110), SITE(49520)), TX(3436), TX(3437)}; call(G.by2_4632, undefined, t78196, uint32_t(3)); }), TX(3438), ({ const Value t78197[] = {get(r_39768, NM(110), SITE(49521))}; call(G.a_4633, undefined, t78197, uint32_t(1)); }), TX(2801)}), TX(2786)}; call(G.note_4681, undefined, t78192, uint32_t(3)); });
}
} else {
{
(void)({ const Value t78200 = ({ const Value t78198 = get(s2_39756, NM(1391), SITE(49522)); ({ const Value t78199[] = {Value(function(w5137, "", 1, {car3_39758}, 2))}; invoke(t78198, NM(52), SITE(49523), t78199, uint32_t(1)); }); }); set(s2_39756, NM(1391), t78200, SITE(49524)); t78200; });
(void)({ const bool t78201 = true; set(e_39757, NM(928), Value(t78201), SITE(49525)); t78201; });
(void)({ const Value t78202[] = {s2_39756, Value(3.0)}; call(G.known2_4685, undefined, t78202, uint32_t(2)); });
(void)({ const Value t78203[] = {s2_39756, glue({TX(3433), get(r_39768, NM(115), SITE(49526)), TX(3434), get(e_39757, NM(2133), SITE(49527)), TX(3439), ({ const Value t78204[] = {get(car3_39758, NM(110), SITE(49528)), TX(3436), TX(3437)}; call(G.by2_4632, undefined, t78204, uint32_t(3)); }), TX(3440)}), TX(2754)}; call(G.note_4681, undefined, t78203, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_39757, NM(2123), SITE(49529)))) {
{
(void)(got_39761 = f4982(s2_39756, get(g_39766, NM(2067), SITE(49530)), TX(3441), Value(false)));
(void)({ const Value t78205 = m3_39767; const Value t78207 = get(t78205, NM(2019), SITE(49531)); const double t78208 = (num(t78207) - num(get(g_39766, NM(2067), SITE(49532)))); set(t78205, NM(2019), Value(t78208), SITE(49533)); t78208; });
(void)({ const Value t78210 = add(({ const Value t78209 = get(m3_39767, NM(2148), SITE(49534)); truthy(t78209) ? t78209 : Value(0.0); }), Value(1.0)); set(m3_39767, NM(2148), t78210, SITE(49535)); t78210; });
(void)({ Value t78214 = get(s2_39756, NM(1926), SITE(49538)); ({ const Value t78213 = ({ const Value t78211[] = {add(({ const Value t78212 = get(get(s2_39756, NM(1926), SITE(49536)), NM(1546), SITE(49537)); truthy(t78212) ? t78212 : Value(0.0); }), Value(1.0))}; call(G.r2_4601, undefined, t78211, uint32_t(1)); }); set(t78214, NM(1546), t78213, SITE(49539)); t78213; }); });
(void)({ const Value t78215[] = {s2_39756, Value(1.5)}; call(G.known2_4685, undefined, t78215, uint32_t(2)); });
(void)({ const Value t78218 = ({ Value t78217 = ({ const Value t78216[] = {s2_39756}; call(G.stamp2_4718, undefined, t78216, uint32_t(1)); }); add(t78217, Value((less(get(m3_39767, NM(2148), SITE(49540)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_39767, NM(2044), t78218, SITE(49541)); t78218; });
if (less(get(m3_39767, NM(2148), SITE(49542)), Value(3.0), 3)) {
(void)({ const double t78219 = 0.0; set(m3_39767, NM(2148), Value(t78219), SITE(49543)); t78219; });
}
(void)({ const Value t78220[] = {s2_39756, ({ Value t78232 = ({ const Value t78221[] = {s2_39756, TX(3442), listed({glue({TX(3148), ({ const Value t78222[] = {got_39761}; call(G.money_4604, undefined, t78222, uint32_t(1)); }), TX(3443), get(r_39768, NM(115), SITE(49544)), TX(3444), get(e_39757, NM(2133), SITE(49545))}), glue({get(r_39768, NM(115), SITE(49546)), TX(2680), ({ const Value t78223[] = {get(g_39766, NM(2067), SITE(49547))}; call(G.money_4604, undefined, t78223, uint32_t(1)); }), TX(3445), get(e_39757, NM(2133), SITE(49548)), TX(197), ({ const Value t78224[] = {({ const Value t78225[] = {r_39768}; call(G.he_4676, undefined, t78225, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78224, uint32_t(1)); }), TX(3446)}), glue({TX(3447), get(r_39768, NM(115), SITE(49549)), TX(2762), get(e_39757, NM(2133), SITE(49550)), TX(197), ({ const Value t78226[] = {got_39761}; call(G.money_4604, undefined, t78226, uint32_t(1)); }), TX(3448)})})}; call(G.say2_4613, undefined, t78221, uint32_t(3)); }); add(t78232, (({ Value t78231 = get(m3_39767, NM(2044), SITE(49551)); less(t78231, add(({ const Value t78230[] = {s2_39756}; call(G.stamp2_4718, undefined, t78230, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(197), ({ const Value t78227[] = {({ const Value t78228[] = {r_39768}; call(G.he_4676, undefined, t78228, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78227, uint32_t(1)); }), TX(3449), ({ const Value t78229[] = {r_39768}; call(G.he_4676, undefined, t78229, uint32_t(1)); }), TX(3450)}) : TX(2))); }), TX(2786)}; call(G.note_4681, undefined, t78220, uint32_t(3)); });
}
} else {
{
(void)f4981(s2_39756, Value((-num(get(g_39766, NM(2067), SITE(49552))))), TX(3441));
(void)({ const Value t78233 = m3_39767; const Value t78235 = get(t78233, NM(2019), SITE(49553)); const Value t78236 = add(t78235, get(g_39766, NM(2067), SITE(49554))); set(t78233, NM(2019), t78236, SITE(49555)); t78236; });
(void)({ const double t78237 = 0.0; set(m3_39767, NM(2148), Value(t78237), SITE(49556)); t78237; });
(void)({ const Value t78239 = add(({ const Value t78238[] = {s2_39756}; call(G.stamp2_4718, undefined, t78238, uint32_t(1)); }), Value(1.0)); set(m3_39767, NM(2044), t78239, SITE(49557)); t78239; });
(void)({ const Value t78240[] = {s2_39756, ({ const Value t78241[] = {s2_39756, TX(3451), listed({glue({TX(3452), ({ const Value t78242[] = {get(g_39766, NM(2067), SITE(49558))}; call(G.money_4604, undefined, t78242, uint32_t(1)); }), TX(2829), get(r_39768, NM(115), SITE(49559)), TX(2762), get(e_39757, NM(2133), SITE(49560))}), glue({get(r_39768, NM(115), SITE(49561)), TX(3453), ({ const Value t78243[] = {get(g_39766, NM(2088), SITE(49562))}; call(G.sec5_4606, undefined, t78243, uint32_t(1)); }), TX(2762), (less(get(r_39768, NM(2086), SITE(49564)), Value(0.05), 1) ? add(add(TX(3454), ({ const Value t78244[] = {get(g_39766, NM(2088), SITE(49563))}; call(G.sec5_4606, undefined, t78244, uint32_t(1)); })), TX(2762)) : TX(3455)), get(e_39757, NM(2133), SITE(49565)), TX(197), ({ const Value t78245[] = {get(g_39766, NM(2067), SITE(49566))}; call(G.money_4604, undefined, t78245, uint32_t(1)); }), TX(3456)}), glue({TX(3457), ({ const Value t78246[] = {get(g_39766, NM(2067), SITE(49567))}; call(G.money_4604, undefined, t78246, uint32_t(1)); }), TX(2762), get(e_39757, NM(2133), SITE(49568)), TX(197), ({ const Value t78247[] = {({ const Value t78248[] = {r_39768}; call(G.he_4676, undefined, t78248, uint32_t(1)); })}; call(G.cap3_4678, undefined, t78247, uint32_t(1)); }), TX(3458)})})}; call(G.say2_4613, undefined, t78241, uint32_t(3)); }), TX(2754)}; call(G.note_4681, undefined, t78240, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_39757, NM(56), SITE(49569)), TX(3228))) {
{
Value l_39771 = ({ const Value t78251 = ({ const Value t78249 = get(e_39757, NM(1913), SITE(49570)); ({ const Value t78250[] = {Value(function(w5138, "", 1, {}, 2))}; invoke(t78249, NM(52), SITE(49571), t78250, uint32_t(1)); }); }); ({ const Value t78252[] = {Value(function(w5139, "", 1, {}, 2))}; invoke(t78251, NM(16), SITE(49572), t78252, uint32_t(1)); }); });
Value best0_39772 = ({ const Value t78253 = get(e_39757, NM(2099), SITE(49573)); !t78253.none() ? t78253 : Value(99.0); });
if (truthy(({ const Value t78262 = lengthOf(l_39771, SITE(49574)); !truthy(t78262) ? t78262 : Value((({ Value t78256 = ({ const Value t78254 = global(NM(14), SITE(49575)); ({ Arr* t78255 = array(1); spread(t78255, l_39771); const Value t78255r = invoke(t78254, NM(287), SITE(49576), t78255->a, uint32_t(t78255->n)); keep(t78255); t78255r; }); }); less(t78256, Value((num(best0_39772) - 0.03)), 0); }) || (({ Value t78261 = ({ const Value t78257 = global(NM(14), SITE(49577)); ({ Arr* t78258 = array(1); spread(t78258, l_39771); const Value t78258r = invoke(t78257, NM(288), SITE(49578), t78258->a, uint32_t(t78258->n)); keep(t78258); t78258r; }); }); (num(t78261) - num(({ const Value t78259 = global(NM(14), SITE(49579)); ({ Arr* t78260 = array(1); spread(t78260, l_39771); const Value t78260r = invoke(t78259, NM(287), SITE(49580), t78260->a, uint32_t(t78260->n)); keep(t78260); t78260r; }); }))); }) > 0.45))); }))) {
{
double best2_39775 = num(({ const Value t78263 = global(NM(14), SITE(49581)); ({ Arr* t78264 = array(1); spread(t78264, l_39771); const Value t78264r = invoke(t78263, NM(287), SITE(49582), t78264->a, uint32_t(t78264->n)); keep(t78264); t78264r; }); })); double sp_39776 = (num(({ const Value t78265 = global(NM(14), SITE(49583)); ({ Arr* t78266 = array(1); spread(t78266, l_39771); const Value t78266r = invoke(t78265, NM(288), SITE(49584), t78266->a, uint32_t(t78266->n)); keep(t78266); t78266r; }); })) - best2_39775);
(void)({ const Value t78267[] = {s2_39756, ({ const Value t78268[] = {s2_39756, TX(3228), listed({glue({TX(3459), lengthOf(l_39771, SITE(49585)), TX(3460), (less(lengthOf(l_39771, SITE(49586)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3461), name_39762, TX(3462), ({ const Value t78269[] = {Value(best2_39775)}; call(G.sec5_4606, undefined, t78269, uint32_t(1)); }), (less(lengthOf(l_39771, SITE(49587)), Value(2.0), 1) ? glue({TX(3463), ({ const Value t78270[] = {Value(sp_39776)}; call(G.sec5_4606, undefined, t78270, uint32_t(1)); })}) : TX(2)), TX(2801)}), glue({TX(3464), ({ const Value t78271[] = {Value(best2_39775)}; call(G.sec5_4606, undefined, t78271, uint32_t(1)); }), TX(3465), name_39762, TX(2762), (truthy(get(e_39757, NM(2103), SITE(49588))) ? TX(3466) : TX(3467))}), glue({lengthOf(l_39771, SITE(49589)), TX(3460), (less(lengthOf(l_39771, SITE(49590)), Value(1.0), 1) ? TX(494) : TX(2)), TX(3468), ({ const Value t78272[] = {Value(best2_39775)}; call(G.sec5_4606, undefined, t78272, uint32_t(1)); }), TX(3469)})})}; call(G.say2_4613, undefined, t78268, uint32_t(3)); })}; call(G.note_4681, undefined, t78267, uint32_t(2)); });
}
}
if (truthy(({ const Value t78275 = get(e_39757, NM(1931), SITE(49591)); !truthy(t78275) ? t78275 : Value(!truthy(({ const Value t78273 = get(e_39757, NM(2039), SITE(49592)); ({ const Value t78274[] = {Value(function(w5140, "", 1, {}, 2))}; invoke(t78273, NM(55), SITE(49593), t78274, uint32_t(1)); }); }))); }))) {
(void)({ const Value t78276[] = {s2_39756, glue({TX(2935), name_39762, TX(3470), ({ const Value t78280 = ({ Value t78278; t78278 = ({ const Value t78279 = get(e_39757, NM(1727), SITE(49594)); if (t78279.none()) goto L78277; element(t78279, 0.0); }); L78277: t78278; }); truthy(t78280) ? t78280 : TX(2); })}), TX(2754)}; call(G.note_4681, undefined, t78276, uint32_t(3)); });
}
}
}
if (equal(get(e_39757, NM(56), SITE(49595)), TX(3226))) {
{
Value d_39778 = (equal(get(e_39757, NM(1337), SITE(49596)), Value(4.0)) ? TX(3471) : TX(3472));
if (truthy(get(e_39757, NM(2123), SITE(49597)))) {
{
(void)(got_39761 = f4982(s2_39756, Value((750.0 + (num(get(c2_39760, NM(2016), SITE(49598))) * 0.004))), undefined, undefined));
(void)({ const Value t78281[] = {s2_39756, Value(6.0)}; call(G.known2_4685, undefined, t78281, uint32_t(2)); });
(void)({ const Value t78282[] = {s2_39756, glue({TX(3473), d_39778, TX(3474), ({ const Value t78283[] = {get(car3_39758, NM(110), SITE(49599))}; call(G.a_4633, undefined, t78283, uint32_t(1)); }), TX(3475), ({ const Value t78284[] = {get(({ Value t78285 = get(s2_39756, NM(1012), SITE(49600)); element(t78285, glue({get(car3_39758, NM(110), SITE(49601)), TX(2801), get(e_39757, NM(1337), SITE(49602))})); }), NM(2052), SITE(49603)), Value(3.0)}; call(G.sec5_4606, undefined, t78284, uint32_t(2)); }), TX(2762), ({ const Value t78286[] = {got_39761}; call(G.money_4604, undefined, t78286, uint32_t(1)); }), TX(3476)}), TX(2786)}; call(G.note_4681, undefined, t78282, uint32_t(3)); });
}
} else {
(void)({ const Value t78287[] = {s2_39756, glue({TX(3477), d_39778, TX(2762), ({ const Value t78288 = get(e_39757, NM(2133), SITE(49604)); truthy(t78288) ? t78288 : TX(3478); })})}; call(G.note_4681, undefined, t78287, uint32_t(2)); });
}
}
}
if (equal(get(e_39757, NM(56), SITE(49605)), TX(3172))) {
{
Value bent2_39779 = ({ const Value t78289 = get(e_39757, NM(2039), SITE(49606)); ({ const Value t78290[] = {Value(function(w5141, "", 1, {}, 2))}; invoke(t78289, NM(55), SITE(49607), t78290, uint32_t(1)); }); });
if (truthy(({ const bool t78291 = !truthy(bent2_39779); !t78291 ? Value(t78291) : get(e_39757, NM(1201), SITE(49608)); }))) {
{
(void)(got_39761 = f4982(s2_39756, ({ Value t78292 = get(e_39757, NM(2019), SITE(49609)); element(t78292, (truthy(get(e_39757, NM(2123), SITE(49610))) ? 0.0 : 1.0)); }), TX(3021), Value(false)));
(void)({ const Value t78293[] = {s2_39756, Value((truthy(get(e_39757, NM(2123), SITE(49611))) ? 8.0 : 5.0))}; call(G.known2_4685, undefined, t78293, uint32_t(2)); });
(void)({ const Value t78294[] = {s2_39756, glue({TX(3479), name_39762, TX(2762), (truthy(get(({ const Value t78298 = get(e_39757, NM(1913), SITE(49615)); ({ const Value t78299[] = {Value((-1.0))}; invoke(t78298, NM(53), SITE(49616), t78299, uint32_t(1)); }); }), NM(2052), SITE(49617))) ? add(({ const Value t78295[] = {get(({ const Value t78296 = get(e_39757, NM(1913), SITE(49612)); ({ const Value t78297[] = {Value((-1.0))}; invoke(t78296, NM(53), SITE(49613), t78297, uint32_t(1)); }); }), NM(2052), SITE(49614))}; call(G.sec5_4606, undefined, t78295, uint32_t(1)); }), TX(3480)) : TX(2)), (truthy(get(e_39757, NM(2123), SITE(49618))) ? TX(3481) : TX(3482)), TX(3483), ({ const Value t78300[] = {get(e_39757, NM(2108), SITE(49619))}; call(G.carName_4621, undefined, t78300, uint32_t(1)); }), TX(2762), ({ const Value t78301[] = {s2_39756, TX(3172), listed({TX(3484), TX(3485), TX(3486)})}; call(G.say2_4613, undefined, t78301, uint32_t(3)); })}), TX(2786)}; call(G.note_4681, undefined, t78294, uint32_t(3)); });
}
} else {
(void)({ const Value t78302[] = {s2_39756, glue({TX(3487), name_39762, TX(3488)}), TX(2754)}; call(G.note_4681, undefined, t78302, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78307 = ({ const Value t78306 = ({ const Value t78305 = ({ const Value t78304 = ({ const Value t78303 = get(e_39757, NM(1931), SITE(49620)); !truthy(t78303) ? t78303 : Value(!truthy(get(e_39757, NM(928), SITE(49621)))); }); !truthy(t78304) ? t78304 : Value(!truthy(get(e_39757, NM(910), SITE(49622)))); }); !truthy(t78305) ? t78305 : c2_39760; }); !truthy(t78306) ? t78306 : Value(!equal(get(c2_39760, NM(56), SITE(49623)), TX(3025))); }); !truthy(t78307) ? t78307 : Value(!truthy(get(car3_39758, NM(1952), SITE(49624)))); }))) {
{
(void)f4981(s2_39756, Value((-G.TOW2_4664)), TX(3113));
(void)({ const Value t78308 = lines4_39759; ({ const Value t78309[] = {glue({TX(3489), ({ const Value t78310[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t78310, uint32_t(1)); }), TX(2801)})}; invoke(t78308, NM(2), SITE(49625), t78309, uint32_t(1)); }); });
if (!equal(get(e_39757, NM(56), SITE(49626)), TX(3228))) {
(void)({ const Value t78311[] = {s2_39756, ({ const Value t78318 = glue({TX(3490), ({ const Value t78312[] = {Value(G.TOW2_4664)}; call(G.money_4604, undefined, t78312, uint32_t(1)); }), TX(2762), ({ const Value t78317 = ({ Value t78314; t78314 = ({ const Value t78315 = get(e_39757, NM(1727), SITE(49627)); if (t78315.none()) goto L78313; ({ const Value t78316[] = {Value(function(w5142, "", 1, {}, 2))}; invoke(t78315, NM(355), SITE(49628), t78316, uint32_t(1)); }); }); L78313: t78314; }); truthy(t78317) ? t78317 : TX(2); })}); invoke(t78318, NM(1056), SITE(49629), nullptr, uint32_t(0)); }), TX(2754)}; call(G.note_4681, undefined, t78311, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t78322 = ({ const Value t78319 = get(e_39757, NM(1931), SITE(49630)); !truthy(t78319) ? t78319 : get(car3_39758, NM(1952), SITE(49631)); }); !truthy(t78322) ? t78322 : Value(!truthy(({ const Value t78320 = get(e_39757, NM(2039), SITE(49632)); ({ const Value t78321[] = {Value(function(w5143, "", 1, {}, 2))}; invoke(t78320, NM(55), SITE(49633), t78321, uint32_t(1)); }); }))); }))) {
{
Value b_39783 = f5128(s2_39756, car3_39758, Value((num(({ const Value t78326 = ({ Value t78324; t78324 = ({ const Value t78325 = c2_39760; if (t78325.none()) goto L78323; get(t78325, NM(1916), SITE(49634)); }); L78323: t78324; }); truthy(t78326) ? t78326 : Value(0.0); })) * 0.25)));
(void)({ const Value t78327[] = {s2_39756, glue({TX(3491), (truthy(get(e_39757, NM(60), SITE(49635))) ? TX(3492) : TX(3370)), TX(197), name_39762, TX(2762), (truthy(b_39783) ? glue({({ const Value t78328[] = {b_39783}; call(G.money_4604, undefined, t78328, uint32_t(1)); }), TX(3493)}) : TX(3374))}), TX(2754)}; call(G.note_4681, undefined, t78327, uint32_t(3)); });
if (truthy(b_39783)) {
(void)({ const Value t78329 = lines4_39759; ({ const Value t78330[] = {glue({({ const Value t78331[] = {b_39783}; call(G.money_4604, undefined, t78331, uint32_t(1)); }), TX(3494)})}; invoke(t78329, NM(2), SITE(49636), t78330, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t78333 = ({ const Value t78332 = get(s2_39756, NM(1984), SITE(49637)); !truthy(t78332) ? t78332 : Value(equal(get(e_39757, NM(1448), SITE(49638)), TX(35))); }); !truthy(t78333) ? t78333 : Value(!truthy(get(e_39757, NM(1746), SITE(49639)))); }))) {
(void)({ Value t78335 = get(get(s2_39756, NM(1984), SITE(49641)), NM(181), SITE(49642)); ({ const Value t78334 = get(e_39757, NM(2008), SITE(49640)); set(t78335, NM(63), t78334, SITE(49643)); t78334; }); });
}
if (truthy(get(e_39757, NM(2135), SITE(49644)))) {
{
Value m3_39784 = get(get(s2_39756, NM(1951), SITE(49645)), NM(2149), SITE(49646));
(void)({ const double t78336 = 5.0; set(m3_39784, NM(2042), Value(t78336), SITE(49647)); t78336; });
(void)({ const Value t78337[] = {s2_39756, TX(3495)}; call(G.note_4681, undefined, t78337, uint32_t(2)); });
}
}
if (truthy(({ const Value t78340 = get(e_39757, NM(847), SITE(49648)); !truthy(t78340) ? t78340 : Value(!truthy(({ const Value t78338 = get(e_39757, NM(2039), SITE(49649)); ({ const Value t78339[] = {Value(function(w5144, "", 1, {}, 2))}; invoke(t78338, NM(55), SITE(49650), t78339, uint32_t(1)); }); }))); }))) {
{
({ const Value t78341 = s2_39756; const Value t78343 = get(t78341, NM(1803), SITE(49651)); const double t78344 = (num(t78343) + 1.0); set(t78341, NM(1803), Value(t78344), SITE(49652)); t78344; });
if (less(get(s2_39756, NM(1803), SITE(49653)), Value(8.0), 3)) {
{
(void)({ const double t78345 = 0.0; set(s2_39756, NM(1803), Value(t78345), SITE(49654)); t78345; });
(void)({ const double t78346 = Jmax(0.0, (num(get(s2_39756, NM(2028), SITE(49655))) - 1.0)); set(s2_39756, NM(2028), Value(t78346), SITE(49656)); t78346; });
}
}
}
}
if (truthy(({ const Value t78352 = ({ const Value t78350 = ({ const Value t78347 = get(s2_39756, NM(2027), SITE(49657)); !truthy(t78347) ? t78347 : Value(equal(get(e_39757, NM(2098), SITE(49658)), TX(3290))); }); !truthy(t78350) ? t78350 : ({ const Value t78348 = listed({TX(3228), TX(3229)}); ({ const Value t78349[] = {get(e_39757, NM(56), SITE(49659))}; invoke(t78348, NM(277), SITE(49660), t78349, uint32_t(1)); }); }); }); !truthy(t78352) ? t78352 : ({ const Value t78351 = get(e_39757, NM(1931), SITE(49661)); truthy(t78351) ? t78351 : get(e_39757, NM(1982), SITE(49662)); }); }))) {
(void)({ const Value t78353 = lines4_39759; ({ const Value t78354[] = {TX(3496)}; invoke(t78353, NM(2), SITE(49663), t78354, uint32_t(1)); }); });
}
(void)({ const Value t78368 = made(SHAPE(817), {({ const Value t78355 = get(e_39757, NM(1982), SITE(49664)); truthy(t78355) ? t78355 : null; }), (truthy(get(e_39757, NM(1440), SITE(49672))) ? (truthy(get(e_39757, NM(2123), SITE(49665))) ? TX(3497) : TX(3498)) : (truthy(({ const bool t78358 = equal(get(e_39757, NM(56), SITE(49669)), TX(3229)); !t78358 ? Value(t78358) : ({ const Value t78356 = get(e_39757, NM(1913), SITE(49670)); ({ const Value t78357[] = {Value(function(w5145, "", 1, {}, 2))}; invoke(t78356, NM(55), SITE(49671), t78357, uint32_t(1)); }); }); })) ? (truthy(get(e_39757, NM(2123), SITE(49668))) ? TX(3499) : (truthy(get(get(e_39757, NM(236), SITE(49666)), NM(808), SITE(49667))) ? TX(3500) : TX(3501))) : TX(2))), ({ const Value t78359[] = {get(e_39757, NM(2047), SITE(49673))}; call(G.added_4682, undefined, t78359, uint32_t(1)); }), get(e_39757, NM(64), SITE(49674)), Value(!!truthy(get(e_39757, NM(2123), SITE(49675)))), ({ const Value t78360 = get(e_39757, NM(2133), SITE(49676)); truthy(t78360) ? t78360 : TX(2); }), ({ Arr* t78361 = array(2); spread(t78361, ({ const Value t78362 = get(e_39757, NM(1727), SITE(49677)); truthy(t78362) ? t78362 : Value(array()); })); spread(t78361, lines4_39759); Value{t78361}; }), got_39761, get(e_39757, NM(2008), SITE(49678)), ({ const Value t78365 = ({ const Value t78363 = get(e_39757, NM(1913), SITE(49679)); ({ const Value t78364[] = {Value((-8.0))}; invoke(t78363, NM(211), SITE(49680), t78364, uint32_t(1)); }); }); ({ const Value t78366[] = {Value(function(w5146, "", 1, {e_39757}, 2))}; invoke(t78365, NM(16), SITE(49681), t78366, uint32_t(1)); }); }), ({ const Value t78367 = get(e_39757, NM(1714), SITE(49682)); truthy(t78367) ? t78367 : TX(2); })}); set(s2_39756, NM(1994), t78368, SITE(49683)); t78368; });
if (truthy(({ const Value t78374 = get(s2_39756, NM(2027), SITE(49684)); !truthy(t78374) ? t78374 : ({ const bool t78373 = !truthy(({ const Value t78369 = listed({TX(3228), TX(3229)}); ({ const Value t78370[] = {get(e_39757, NM(56), SITE(49685))}; invoke(t78369, NM(277), SITE(49686), t78370, uint32_t(1)); }); })); t78373 ? Value(t78373) : ({ const bool t78372 = equal(get(e_39757, NM(2098), SITE(49687)), TX(3290)); !t78372 ? Value(t78372) : ({ const Value t78371 = get(e_39757, NM(1931), SITE(49688)); truthy(t78371) ? t78371 : get(e_39757, NM(1982), SITE(49689)); }); }); }); }))) {
(void)({ const Value t78375 = null; set(s2_39756, NM(2027), t78375, SITE(49690)); t78375; });
}
(void)({ const Value t78376 = null; set(s2_39756, NM(2035), t78376, SITE(49691)); t78376; });
return undefined;
}
// south 155486
Value w5165(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39847 = c.fn->held_()[0];   
Value c2_39855 = element(({ const Value t78699 = get(s2_39847, NM(1391), SITE(50024)); ({ const Value t78700[] = {Value(function(w5166, "", 1, {s2_39847}, 2))}; invoke(t78699, NM(52), SITE(50025), t78700, uint32_t(1)); }); }), 0.0);
(void)({ const Value t78701[] = {c2_39855, TX(3613)}; call(G.need2_4791, undefined, t78701, uint32_t(2)); });
(void)({ const Value t78702[] = {s2_39847, Value(G.SOUTH3_4666)}; call(G.cash_4794, undefined, t78702, uint32_t(2)); });
(void)f4981(s2_39847, Value((-G.SOUTH3_4666)), TX(40));
(void)({ const Value t78703[] = {s2_39847, Value(12.0)}; call(G.known2_4685, undefined, t78703, uint32_t(2)); });
Value q2_39856 = ({ const Value t78704[] = {s2_39847}; call(G.southern_4842, undefined, t78704, uint32_t(1)); });
double n3_39857 = 0.0; Value v_39858 = Value(0.0);
{ double k2_39860 = 0.0;
for (; (k2_39860 < 3.0); (k2_39860 = (k2_39860 + 1.0))) {
if (truthy(({ const Value t78706[] = {s2_39847, get(q2_39856, NM(221), SITE(50026))}; call(G.hit_4611, undefined, t78706, uint32_t(2)); }))) {
{
(n3_39857 = (n3_39857 + 1.0));
(void)(v_39858 = ({ Value t78710 = v_39858; add(t78710, ({ const Value t78707[] = {Value(({ Value t78709 = get(q2_39856, NM(863), SITE(50027)); (num(t78709) * num(({ const Value t78708[] = {s2_39847, Value(0.75), Value(1.25)}; call(G.between5_4610, undefined, t78708, uint32_t(3)); }))); }))}; call(G.round52_4605, undefined, t78707, uint32_t(1)); })); }));
}
}
} }
if (truthy(v_39858)) {
{
(void)f4982(s2_39847, v_39858, TX(3021), Value(false));
(void)({ const Value t78711[] = {s2_39847, glue({({ const Value t78712[] = {({ Value t78713 = listed({TX(2), TX(2397), TX(3614), TX(3615)}); element(t78713, n3_39857); })}; call(G.cap3_4678, undefined, t78712, uint32_t(1)); }), TX(3616), ((n3_39857 > 1.0) ? TX(494) : TX(2)), TX(3617), ({ const Value t78714[] = {v_39858}; call(G.money_4604, undefined, t78714, uint32_t(1)); }), TX(3618)}), TX(2786)}; call(G.note_4681, undefined, t78711, uint32_t(3)); });
}
}
for (Walk t78715(get(c2_39855, NM(1912), SITE(50028))); t78715.next();) { Value x_39861 = t78715.now();
(void)({ const bool t78716 = true; set(x_39861, NM(1896), Value(t78716), SITE(50029)); t78716; });
}
(void)({ const Value t78717[] = {s2_39847, TX(3619)}; call(G.note_4681, undefined, t78717, uint32_t(2)); });
return undefined;
}
// function 155617
Value w5195(const Call& c) { (void)c;     Value g_39927 = c[0]; 
return ({ const Value t78997 = get(g_39927, NM(1939), SITE(50272)); ({ const Value t78998[] = {TX(3660)}; invoke(t78997, NM(354), SITE(50273), t78998, uint32_t(1)); }); });
}
// function 156714
Value w5284(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40212 = c[0]; 
(void)({ const Value t79673[] = {p2_40212, made(SHAPE(843), {Value(1.0), ({ const Value t79674 = get(s2_40132, NM(2179), SITE(50722)); !t79674.none() ? t79674 : Value(3.0); })})}; call(G.pizza_1534, undefined, t79673, uint32_t(2)); });
return undefined;
}
// pipe3 157619
Value f5343(Value c2_40455) { Globals& G = *now_; 
const Value t80162 = c2_40455; needObject(t80162); Value G16_40456 = get(t80162, NM(425), SITE(51061)); Value up6_40457 = ({ const Value t80163[] = {G16_40456}; call(G.heightFor_4940, undefined, t80163, uint32_t(1)); }); double X_40458 = ({ Value t80165 = add(get(G16_40456, NM(534), SITE(51062)), Value(0.5)); Jmax(num(t80165), (({ Value t80164 = get(get(G16_40456, NM(533), SITE(51063)), NM(7), SITE(51064)); (num(t80164) - num(get(get(G16_40456, NM(533), SITE(51065)), NM(126), SITE(51066)))); }) - 0.02)); }); double y02_40459 = (num(add(up6_40457, get(G16_40456, NM(528), SITE(51067)))) - 0.08); double d_40460 = 1.0; double x_40461 = (X_40458 + 0.86); double fl_40462 = (num(get(G16_40456, NM(534), SITE(51068))) - 0.5); Value HITS_40463 = listed({Value(0.16), Value(0.56)});
return made(SHAPE(848), {TX(3931), listed({Value((X_40458 + 0.1)), Value(0.72), Value(1.8)}), Value(4.8), listed({Value(0.8), Value(3.6)}), listed({listed({Value(1.2), ({ const Value t80166 = get(c2_40455, NM(1357), SITE(51069)); truthy(t80166) ? t80166 : get(c2_40455, NM(909), SITE(51070)); }), TX(3931)})}), ({ Arr* t80167 = array(3); spread(t80167, ({ const Value t80168[] = {HITS_40463, TX(3936)}; call(G.cue_4928, undefined, t80168, uint32_t(2)); })); t80167->push(listed({Value(1.08), TX(3937)})); spread(t80167, ({ const Value t80169[] = {({ const Value t80170[] = {Value(2.95), Value(4.8)}; call(G.backs2_4924, undefined, t80170, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t80169, uint32_t(2)); })); Value{t80167}; }), Value(function(w5344, "at", 1, {c2_40455, Value(x_40461), Value(d_40460), Value(y02_40459), Value(X_40458), HITS_40463, up6_40457, Value(fl_40462)}, 0))});
}
// function 158093
Value w5393(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40634 = c[0]; 
return ({ const Value t80611[] = {p2_40634, made(SHAPE(863), {TX(4050), TX(4051)})}; call(G.under8_4976, undefined, t80611, uint32_t(2)); });
}
// function 159670
Value w5503(const Call& c) { (void)c;     Value p2_41031 = c[0]; 
(void)({ const Value t81840 = p2_41031; ({ const Value t81841[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1707), Value(0.0)}; invoke(t81840, NM(126), SITE(51933), t81841, uint32_t(6)); }); });
(void)({ const Value t81842 = p2_41031; ({ const Value t81843[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4117), Value(1.0), Value(0.004)}; invoke(t81842, NM(126), SITE(51934), t81843, uint32_t(7)); }); });
(void)({ const Value t81844 = p2_41031; ({ const Value t81845[] = {TX(4244), Value(0.05), Value(0.055), Value(0.06), TX(4245)}; invoke(t81844, NM(122), SITE(51935), t81845, uint32_t(5)); }); });
(void)({ const Value t81846 = p2_41031; ({ const Value t81847[] = {TX(4246), Value(0.05), Value(0.015), Value(0.04), TX(4245)}; invoke(t81846, NM(122), SITE(51936), t81847, uint32_t(5)); }); });
return undefined;
}
// function 160282
Value w5556(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41149 = c.fn->held_()[0];  Value p2_41152 = c[0]; 
if (equal(n3_41149, Value(0.0))) {
{
(void)({ const Value t82217 = p2_41152; ({ const Value t82218[] = {({ const Value t82219 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82220[] = {Value(function(w5557, "", 1, {}, 2))}; invoke(t82219, NM(16), SITE(52139), t82220, uint32_t(1)); }); }), TX(1661), G.INK13_5087, Value(0.003)}; invoke(t82217, NM(221), SITE(52140), t82218, uint32_t(4)); }); });
}
}
if (equal(n3_41149, Value(1.0))) {
{
(void)({ const Value t82221 = p2_41152; ({ const Value t82222[] = {Value(0.0), Value(0.0), Value(0.015), TX(1635), G.INK13_5087, Value(0.003)}; invoke(t82221, NM(112), SITE(52141), t82222, uint32_t(6)); }); });
(void)({ const Value t82223 = p2_41152; ({ const Value t82224[] = {({ const Value t82225 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82226[] = {Value(function(w5558, "", 1, {}, 2))}; invoke(t82225, NM(16), SITE(52142), t82226, uint32_t(1)); }); }), TX(4349), Value(0.0)}; invoke(t82223, NM(221), SITE(52143), t82224, uint32_t(3)); }); });
}
}
if (equal(n3_41149, Value(2.0))) {
{
(void)({ const Value t82227 = p2_41152; ({ const Value t82228[] = {Value(0.0), Value(0.0), Value(0.015), TX(1660), G.INK13_5087, Value(0.003)}; invoke(t82227, NM(112), SITE(52144), t82228, uint32_t(6)); }); });
(void)({ const Value t82229 = p2_41152; ({ const Value t82230[] = {Value(0.0), Value(0.0), Value(function(w5559, "", 1, {}, 2)), Value(0.5)}; invoke(t82229, NM(431), SITE(52145), t82230, uint32_t(4)); }); });
}
}
if (equal(n3_41149, Value(3.0))) {
{
(void)({ const Value t82231 = p2_41152; ({ const Value t82232[] = {Value(0.0), Value(0.0), Value(0.009), TX(4350), G.INK13_5087, Value(0.003)}; invoke(t82231, NM(112), SITE(52146), t82232, uint32_t(6)); }); });
for (Walk t82233(listed({Value((-1.0)), Value(1.0)})); t82233.next();) { Value d_41156 = t82233.now();
(void)({ const Value t82234 = p2_41152; ({ const Value t82235[] = {Value((num(d_41156) * 0.017)), Value(0.004), Value(0.011), Value(0.007), TX(4351), G.INK13_5087, Value(0.003)}; invoke(t82234, NM(216), SITE(52147), t82235, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at 160847
Value w5585(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41230 = c.fn->held_()[0]; const Value r_41229 = c.fn->held_()[1]; const Value y_41231 = c.fn->held_()[2]; const Value X_41227 = c.fn->held_()[3]; const double y02_41228 = num(c.fn->held_()[4]);  Value t_41233 = c[0]; 
Value u_41234 = ({ const Value t82485[] = {t_41233, Value(2.8), Value(4.0)}; call(G.S19_5088, undefined, t82485, uint32_t(3)); }); Value M7_41235 = listed({({ const Value t82486 = z_41230; ({ const Value t82487[] = {t_41233}; invoke(t82486, NM(53), SITE(52254), t82487, uint32_t(1)); }); }), ({ const Value t82488 = r_41229; ({ const Value t82489[] = {t_41233}; invoke(t82488, NM(53), SITE(52255), t82489, uint32_t(1)); }); }), ({ const Value t82490 = y_41231; ({ const Value t82491[] = {t_41233}; invoke(t82490, NM(53), SITE(52256), t82491, uint32_t(1)); }); })});
if (truthy(({ const Value t82492[] = {t_41233, Value(2.7), Value(4.0)}; call(G.on6_5089, undefined, t82492, uint32_t(3)); }))) {
(void)({ Value t82495 = element(M7_41235, 1.0); Value t82496 = ({ const Value t82493[] = {add(X_41227, Value(0.7)), add(X_41227, Value(0.98)), u_41234}; call(G.mix25_5083, undefined, t82493, uint32_t(3)); }); Value t82497 = ({ const Value t82494[] = {Value(1.1), Value(0.95), u_41234}; call(G.mix25_5083, undefined, t82494, uint32_t(3)); }); f5323(t82495, t82496, t82497, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82498[] = {t_41233, Value(4.0), Value(13.1)}; call(G.on6_5089, undefined, t82498, uint32_t(3)); }))) {
(void)({ Value t82499 = element(M7_41235, 1.0); Value t82500 = add(X_41227, Value(1.0)); f5323(t82499, t82500, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41233, Value(13.2), 1)) {
(void)({ const Value t82501 = TX(988); set(element(M7_41235, 2.0), NM(113), t82501, SITE(52257)); t82501; });
}
return made(SHAPE(886), {Value(1.0), M7_41235, listed({Value(function(w5586, "", 1, {X_41227, Value(y02_41228)}, 2))}), listed({Value(function(w5588, "", 1, {t_41233, X_41227, u_41234}, 2))})});
}
// function 161117
Value w5653(const Call& c) { (void)c;     Value p2_41437 = c[0]; 
(void)({ const Value t82839 = p2_41437; ({ const Value t82840[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1661), Value(0.014)}; invoke(t82839, NM(183), SITE(52500), t82840, uint32_t(3)); }); });
for (Walk t82841(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t82841.next();) { Value a2_41438 = t82841.now();
(void)({ const Value t82842 = p2_41437; ({ const Value t82843[] = {listed({listed({a2_41438, Value(0.11)}), listed({a2_41438, Value(0.17)})}), TX(1661), Value(0.006)}; invoke(t82842, NM(183), SITE(52501), t82843, uint32_t(3)); }); });
}
return undefined;
}
// at 161781
Value w5816(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42031 = c.fn->held_()[0]; const double mx_42038 = num(c.fn->held_()[1]); const double F6_42035 = num(c.fn->held_()[2]); const double y02_42037 = num(c.fn->held_()[3]); const double X_42036 = num(c.fn->held_()[4]); const Value HITS_42039 = c.fn->held_()[5]; const double up6_42034 = num(c.fn->held_()[6]); const bool lift6_42033 = truthy(c.fn->held_()[7]);  Value t_42040 = c[0]; 
Value down5_42041 = ({ const Value t83925[] = {t_42040, Value(0.75), Value(1.3)}; call(G.S21_5146, undefined, t83925, uint32_t(3)); }); Value u_42042 = ({ const Value t83926[] = {t_42040, Value(1.8), Value(2.7)}; call(G.S21_5146, undefined, t83926, uint32_t(3)); }); Value m3_42043 = ({ Value t83927 = get(c2_42031, NM(909), SITE(53194)); Value t83928 = listed({listed({Value(0.0), Value(mx_42038), TX(1418), made(SHAPE(104), {TX(3938)})}), listed({Value(0.75), Value(mx_42038), TX(4082)}), listed({Value(1.7), Value(mx_42038), TX(1418)}), listed({Value(2.8), Value(mx_42038), TX(1418), made(SHAPE(104), {TX(3932)})})}); f5322(t_42040, t83927, t83928, made(SHAPE(967), {Value((-1.0)), Value(F6_42035)})); }); Value y_42044 = (less(t_42040, Value(1.7), 0) ? ({ const Value t83929[] = {Value(y02_42037), Value((F6_42035 + 0.02)), Value(Jpow(num(({ const Value t83930[] = {Value(((num(t_42040) - 0.75) / 0.53))}; call(G.clamp40_5143, undefined, t83930, uint32_t(1)); })), 2.0))}; call(G.mix27_5142, undefined, t83929, uint32_t(3)); }) : ({ const Value t83931[] = {Value((F6_42035 + 1.0)), Value(y02_42037), u_42042}; call(G.mix27_5142, undefined, t83931, uint32_t(3)); }));
if (truthy(({ const Value t83932[] = {t_42040, Value(1.7), Value(2.8)}; call(G.on8_5147, undefined, t83932, uint32_t(3)); }))) {
(void)({ Value t83933 = add(y_42044, Value(0.06)); f5323(m3_42043, Value((X_42036 + 0.35)), t83933, made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_42040, Value(0.75), 0)) {
(void)f5323(m3_42043, Value((X_42036 + 0.4)), Value((Jmin((y02_42037 - 0.02), (F6_42035 + 1.86)) - num(({ const Value t83934[] = {t_42040, HITS_42039, Value(0.16)}; call(G.blow2_4927, undefined, t83934, uint32_t(3)); })))), undefined);
} else {
if (less(t_42040, Value(2.8), 1)) {
(void)f5323(m3_42043, Value((X_42036 + 0.4)), Value((Jmin((y02_42037 + 0.05), (F6_42035 + 1.9)) + (0.035 * num(({ const Value t83935[] = {t_42040, Value(2.82)}; call(G.swing2_4923, undefined, t83935, uint32_t(2)); }))))), undefined);
}
}
}
return made(SHAPE(968), {made(SHAPE(247), {Value(up6_42034)}), Value(up6_42034), Value(!lift6_42033), listed({m3_42043}), listed({Value(function(w5817, "", 1, {t_42040, Value(X_42036), y_42044, down5_42041, HITS_42039, Value(F6_42035)}, 2))})});
}
// function 694
Value w6201(const Call& c) { Globals& G = *now_; (void)c;     Value a2_43422 = c[0]; Value b_43423 = c[1]; 
return Value(({ Value t88064 = ({ const Value t88060 = G.GROUPED_80; ({ const Value t88061[] = {a2_43422}; invoke(t88060, NM(357), SITE(57176), t88061, uint32_t(1)); }); }); (num(t88064) - num(({ const Value t88062 = G.GROUPED_80; ({ const Value t88063[] = {b_43423}; invoke(t88062, NM(357), SITE(57177), t88063, uint32_t(1)); }); }))); }));
}
// constructor 1044
Value w6250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43670 = c[0]; 
(void)({ const Value t88592 = ({ const Value t88591[] = {el2_43670}; construct(G.Surface_48, t88591, uint32_t(1)); }); set(self, NM(77), t88592, SITE(57639)); t88592; });
return self;
}
// live 1795
Value w6313(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value TAU87_43708 = c.fn->held_()[4]; const Value clk2_43698 = c.fn->held_()[5]; const Value SOFT8_43716 = c.fn->held_()[6]; const Value TOP13_43720 = c.fn->held_()[7]; const Value bodyOf3_43710 = c.fn->held_()[8]; const Value U2_43709 = c.fn->held_()[9];  Value p_44092 = c[0]; Value S37_44093 = c[1]; Value D9_44094 = c[2]; Value v_44095 = c[3]; 
Value t_44096 = get(v_44095, NM(122), SITE(58268)); Value N8_44097 = TX(5425); Value d_44098 = construct(global(NM(511), SITE(58269)), nullptr, uint32_t(0));
(void)({ const Value t89652 = listed({({ const Value t89648[] = {t_44096, D9_44094}; call(fuel2_43704, undefined, t89648, uint32_t(2)); }), ({ const Value t89649[] = {t_44096}; call(water5_43703, undefined, t89649, uint32_t(1)); }), ({ const Value t89650[] = {t_44096}; call(oilP2_43701, undefined, t89650, uint32_t(1)); }), ({ const Value t89651[] = {Value((truthy(get(t_44096, NM(2322), SITE(58271))) ? 0.56 : (truthy(get(v_44095, NM(101), SITE(58270))) ? 0.36 : 0.5)))}; call(clamp52_43700, undefined, t89651, uint32_t(1)); })}); ({ const Value t89653[] = {Value(function(w6314, "", 2, {p_44092, N8_44097, self}, 2))}; invoke(t89652, NM(21), SITE(58272), t89653, uint32_t(1)); }); });
double h4_44099 = ({ double t89656 = Jmod(num(({ const Value t89654 = d_44098; invoke(t89654, NM(1267), SITE(58273), nullptr, uint32_t(0)); })), 12.0); (t89656 + (num(({ const Value t89655 = d_44098; invoke(t89655, NM(1268), SITE(58274), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44100 = ({ const Value t89657 = d_44098; invoke(t89657, NM(1268), SITE(58275), nullptr, uint32_t(0)); });
(void)({ const Value t89658 = p_44092; ({ const Value t89659[] = {Value((-110.0)), Value(2.0), Value((((h4_44099 / 12.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5180), Value(14.0), Value(2.4), TX(5426), Value(0.0)}; invoke(t89658, NM(552), SITE(58276), t89659, uint32_t(8)); }); });
(void)({ const Value t89660 = p_44092; ({ const Value t89661[] = {Value((-110.0)), Value(2.0), Value((((num(m3_44100) / 60.0) * num(TAU87_43708)) - (M_PI / 2.0))), TX(5180), Value(21.0), Value(1.8), TX(5426), Value(0.0)}; invoke(t89660, NM(552), SITE(58277), t89661, uint32_t(8)); }); });
(void)({ const Value t89662 = p_44092; ({ const Value t89663[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5427)}; invoke(t89662, NM(231), SITE(58278), t89663, uint32_t(4)); }); });
{
Value a2_44103 = ({ const Value t89664 = p_44092; ({ const Value t89665[] = {S37_44093, get(v_44095, NM(0), SITE(58279))}; invoke(t89664, NM(1385), SITE(58280), t89665, uint32_t(2)); }); }); double c2_44104 = std::cos(num(a2_44103)); double s2_44105 = std::sin(num(a2_44103));
(void)({ const Value t89666 = p_44092; ({ const Value t89667[] = {TX(5428), Value(4.6), Value(((-110.0) + (c2_44104 * 34.0))), Value((2.0 + (s2_44105 * 34.0))), Value(((-110.0) + (c2_44104 * 50.0))), Value((2.0 + (s2_44105 * 50.0)))}; invoke(t89666, NM(48), SITE(58281), t89667, uint32_t(6)); }); });
(void)({ const Value t89668 = p_44092; ({ const Value t89669[] = {TX(5428), Value(3.0), Value(((-110.0) + (c2_44104 * 48.0))), Value((2.0 + (s2_44105 * 48.0))), Value(((-110.0) + (c2_44104 * 64.0))), Value((2.0 + (s2_44105 * 64.0)))}; invoke(t89668, NM(48), SITE(58282), t89669, uint32_t(6)); }); });
}
(void)f6257(p_44092, get(v_44095, NM(899), SITE(58283)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ Value t89672 = get(v_44095, NM(35), SITE(58284)); f6257(p_44092, t89672, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t89670 = v_44095; ({ const Value t89671[] = {TX(5158), TX(5179)}; invoke(t89670, NM(239), SITE(58285), t89671, uint32_t(2)); }); }), undefined, SOFT8_43716); });
(void)({ const Value t89673 = p_44092; ({ const Value t89674[] = {Value(26.0), Value(2.0), ({ const Value t89675[] = {Value(((-130.0) + (260.0 * num(f6262(v_44095, f6258(D9_44094, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89675, uint32_t(1)); }), TX(5180), Value(52.0), Value(4.0), N8_44097, Value(9.0)}; invoke(t89673, NM(552), SITE(58286), t89674, uint32_t(8)); }); });
(void)({ const Value t89676 = p_44092; ({ const Value t89677[] = {Value(26.0), Value(2.0), Value(7.0), TX(5182)}; invoke(t89676, NM(231), SITE(58287), t89677, uint32_t(4)); }); });
(void)({ const Value t89678 = p_44092; ({ const Value t89679[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5183)}; invoke(t89678, NM(47), SITE(58288), t89679, uint32_t(5)); }); });
return undefined;
}
// back 1875
Value w6322(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value TAU87_43708 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_44141 = c[0]; Value S37_44142 = c[1]; Value D9_44143 = c[2]; 
Value x_44144 = get(p_44141, NM(7), SITE(58328)); Value W8_44145 = TX(5446);
(void)({ const Value t89750 = p_44141; ({ const Value t89751[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t89752 = p_44141; ({ const Value t89753[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5336), TX(5447), TX(5448)}; invoke(t89752, NM(1062), SITE(58329), t89753, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t89750, NM(278), SITE(58330), t89751, uint32_t(5)); }); });
for (Walk t89754(listed({Value((-70.0)), Value(70.0)})); t89754.next();) { Value X_44146 = t89754.now();
{
(void)({ const Value t89755 = p_44141; ({ const Value t89756[] = {X_44146, Value((-30.0)), Value(68.0), TX(4548)}; invoke(t89755, NM(231), SITE(58331), t89756, uint32_t(4)); }); });
(void)({ const Value t89757 = p_44141; ({ const Value t89758[] = {X_44146, Value((-30.0)), Value(66.6), Value(2.0), TX(5449)}; invoke(t89757, NM(47), SITE(58332), t89758, uint32_t(5)); }); });
(void)({ const Value t89759 = p_44141; ({ const Value t89760[] = {X_44146, Value((-30.0)), Value(63.0), TX(5450), TX(5170)}; invoke(t89759, NM(683), SITE(58333), t89760, uint32_t(5)); }); });
}
}
(void)({ const Value t89761 = p_44141; ({ const Value t89762[] = {S37_44142, Value(59.0), made(SHAPE(1111), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W8_44145, W8_44145, TX(5451)}), TX(5173)})}; invoke(t89761, NM(2509), SITE(58334), t89762, uint32_t(3)); }); });
(void)({ const Value t89763 = p_44141; ({ const Value t89764[] = {S37_44142, get(S37_44142, NM(1097), SITE(58335)), get(S37_44142, NM(288), SITE(58336)), Value(47.5), Value(7.0), TX(5452)}; invoke(t89763, NM(901), SITE(58337), t89764, uint32_t(6)); }); });
(void)({ const Value t89765 = p_44141; ({ const Value t89766[] = {S37_44142, Value(42.6), Value(9.6), W8_44145, made(SHAPE(1112), {DIN3_43711, TX(5174)})}; invoke(t89765, NM(2510), SITE(58338), t89766, uint32_t(5)); }); });
(void)({ const Value t89767 = p_44141; ({ const Value t89768[] = {add(TX(5423), get(S37_44142, NM(2511), SITE(58339))), Value(70.0), Value((-48.0)), Value(6.6), TX(5176), made(SHAPE(1115), {Value(40.0)})}; invoke(t89767, NM(596), SITE(58340), t89768, uint32_t(6)); }); });
(void)f6269(p_44141, (-70.0), (-30.0), 59.0, f6258(D9_44143, TOP13_43720, bodyOf3_43710), undefined, figured_43728, LEAN0_43718, U2_43709);
(void)({ const Value t89769 = p_44141; ({ const Value t89770[] = {get(U2_43709, NM(115), SITE(58341)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5176)}; invoke(t89769, NM(596), SITE(58342), t89770, uint32_t(5)); }); });
(void)({ const Value t89771 = p_44141; ({ const Value t89772[] = {Value(70.0), Value(6.0), Value(17.5), TX(5341)}; invoke(t89771, NM(231), SITE(58343), t89772, uint32_t(4)); }); });
(void)({ const Value t89773 = p_44141; ({ const Value t89774[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5453)}; invoke(t89773, NM(47), SITE(58344), t89774, uint32_t(5)); }); });
{ double i_44147 = 0.0;
for (; (i_44147 < 12.0); (i_44147 = (i_44147 + 1.0))) {
{
double a2_44148 = ((i_44147 * num(TAU87_43708)) / 12.0); double c2_44149 = std::cos(a2_44148); double t_44150 = std::sin(a2_44148);
(void)({ const Value t89776 = p_44141; ({ const Value t89777[] = {W8_44145, Value((truthy(Jmod(i_44147, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_44149 * 15.6))), Value((6.0 + (t_44150 * 15.6))), Value((70.0 + (c2_44149 * (truthy(Jmod(i_44147, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_44150 * (truthy(Jmod(i_44147, 3.0)) ? 13.0 : 11.6))))}; invoke(t89776, NM(48), SITE(58345), t89777, uint32_t(6)); }); });
}
} }
(void)({ const Value t89778 = p_44141; ({ const Value t89779[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t89780 = p_44141; ({ const Value t89781[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5454), TX(5455), TX(5456)}; invoke(t89780, NM(1062), SITE(58346), t89781, uint32_t(7)); }); }), TX(5170), Value(1.2)}; invoke(t89778, NM(82), SITE(58347), t89779, uint32_t(8)); }); });
(void)({ const Value t89782 = x_44144; invoke(t89782, NM(31), SITE(58348), nullptr, uint32_t(0)); });
(void)({ const Value t89783 = x_44144; invoke(t89783, NM(290), SITE(58349), nullptr, uint32_t(0)); });
{ double i_44151 = 0.0;
for (; (i_44151 < 24.0); (i_44151 = (i_44151 + 1.0))) {
(void)({ const Value t89785 = p_44141; ({ const Value t89786[] = {TX(5457), Value(0.8), Value((-146.0)), Value((49.0 + (i_44151 * 2.2))), Value(146.0), Value((49.0 + (i_44151 * 2.2)))}; invoke(t89785, NM(48), SITE(58350), t89786, uint32_t(6)); }); });
} }
{ double i_44152 = 0.0;
for (; (i_44152 < 134.0); (i_44152 = (i_44152 + 1.0))) {
(void)({ const Value t89788 = p_44141; ({ const Value t89789[] = {TX(5458), Value(0.7), Value(((-146.0) + (i_44152 * 2.2))), Value(48.0), Value(((-146.0) + (i_44152 * 2.2))), Value(100.0)}; invoke(t89788, NM(48), SITE(58351), t89789, uint32_t(6)); }); });
} }
(void)({ const Value t89790 = x_44144; invoke(t89790, NM(38), SITE(58352), nullptr, uint32_t(0)); });
for (Walk t89791(get(self, NM(1154), SITE(58353))); t89791.next();) { const Value t89792 = listOf(t89791.now()); Value X_44153 = element(t89792, 0.0); Value y_44154 = element(t89792, 1.0); Value n3_44155 = element(t89792, 2.0);
{
(void)({ const Value t89793 = p_44141; ({ const Value t89794[] = {X_44153, y_44154, Value(22.6), TX(5170)}; invoke(t89793, NM(231), SITE(58354), t89794, uint32_t(4)); }); });
(void)({ const Value t89795 = p_44141; ({ const Value t89796[] = {X_44153, y_44154, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_44155, TX(5170), Value(1.6), W8_44145, Value(7.2), Value(0.5), (equal(n3_44155, TX(5137)) ? TX(5173) : null)})}; invoke(t89795, NM(1133), SITE(58355), t89796, uint32_t(6)); }); });
}
}
(void)({ const Value t89797 = p_44141; ({ const Value t89798[] = {Value(0.0), Value(72.0), Value(13.0), TX(5415)}; invoke(t89797, NM(231), SITE(58356), t89798, uint32_t(4)); }); });
(void)({ const Value t89799 = p_44141; ({ const Value t89800[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5459)}; invoke(t89799, NM(47), SITE(58357), t89800, uint32_t(5)); }); });
(void)({ const Value t89801 = p_44141; ({ const Value t89802[] = {TX(5460), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t89801, NM(48), SITE(58358), t89802, uint32_t(6)); }); });
return undefined;
}
// live 2573
Value w6378(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1];  Value p_44573 = c[0]; Value S37_44574 = c[1]; Value D9_44575 = c[2]; Value v_44576 = c[3]; 
Value t_44577 = get(v_44576, NM(122), SITE(58958)); Value I2_44578 = TX(5643); Value off3_44579 = TX(5644); Value on13_44580 = listed({({ const Value t90829 = get(v_44576, NM(101), SITE(58959)); !truthy(t90829) ? t90829 : Value((less(({ const Value t90827 = get(t_44577, NM(2515), SITE(58960)); !t90827.none() ? t90827 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t90828 = get(t_44577, NM(2481), SITE(58961)); truthy(t90828) ? t90828 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_44577, NM(2522), SITE(58962))))});
(void)({ const Value t90830 = listed({listed({Value(43.0), Value((-86.0)), TX(5645)}), listed({Value(149.0), Value((-86.0)), TX(5142)})}); ({ const Value t90831[] = {Value(function(w6379, "", 2, {p_44573, v_44576, on13_44580}, 2))}; invoke(t90830, NM(21), SITE(58963), t90831, uint32_t(1)); }); });
(void)({ const Value t90832 = p_44573; ({ const Value t90833[] = {get(v_44576, NM(899), SITE(58964)), Value(74.0), Value(56.0), Value(22.0), I2_44578, off3_44579, made(SHAPE(1145), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t90832, NM(2516), SITE(58965), t90833, uint32_t(7)); }); });
(void)({ const Value t90834 = p_44573; ({ const Value t90835[] = {get(v_44576, NM(35), SITE(58966)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t90836 = v_44576; ({ const Value t90837[] = {I2_44578, TX(5646)}; invoke(t90836, NM(239), SITE(58967), t90837, uint32_t(2)); }); }), off3_44579, made(SHAPE(1146), {Value(20.0), Value(0.08)})}; invoke(t90834, NM(2516), SITE(58968), t90835, uint32_t(7)); }); });
(void)({ const Value t90838 = p_44573; ({ const Value t90839[] = {Value(98.0), Value((-22.0)), ({ const Value t90840[] = {Value(((-120.0) + (240.0 * num(({ const Value t90841[] = {Value((num((truthy(get(v_44576, NM(101), SITE(58970))) ? ({ const Value t90842 = get(t_44577, NM(1914), SITE(58969)); truthy(t90842) ? t90842 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp52_43700, undefined, t90841, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90840, uint32_t(1)); }), TX(5180), Value(43.0), Value(4.0), TX(5647), Value(10.0)}; invoke(t90838, NM(552), SITE(58971), t90839, uint32_t(8)); }); });
(void)({ const Value t90843 = p_44573; ({ const Value t90844[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t90845 = p_44573; ({ const Value t90846[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5648), TX(4527)}; invoke(t90845, NM(1062), SITE(58972), t90846, uint32_t(6)); }); })}; invoke(t90843, NM(231), SITE(58973), t90844, uint32_t(4)); }); });
(void)({ const Value t90847 = p_44573; ({ const Value t90848[] = {Value((-66.0)), Value((-2.0)), ({ const Value t90849 = p_44573; ({ const Value t90850[] = {S37_44574, get(v_44576, NM(0), SITE(58974))}; invoke(t90849, NM(1385), SITE(58975), t90850, uint32_t(2)); }); }), TX(5180), Value(76.0), Value(5.4), TX(5647), Value(17.0)}; invoke(t90847, NM(552), SITE(58976), t90848, uint32_t(8)); }); });
(void)({ const Value t90851 = p_44573; ({ const Value t90852[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t90853 = p_44573; ({ const Value t90854[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5649), TX(4527)}; invoke(t90853, NM(1062), SITE(58977), t90854, uint32_t(6)); }); })}; invoke(t90851, NM(231), SITE(58978), t90852, uint32_t(4)); }); });
(void)({ const Value t90855 = p_44573; ({ const Value t90856[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5576)}; invoke(t90855, NM(47), SITE(58979), t90856, uint32_t(5)); }); });
return undefined;
}
// function 3095
Value w6431(const Call& c) { (void)c;   const Value p_44920 = c.fn->held_()[0];  const Value t91655 = listOf(c[0]); Value c2_44936 = element(t91655, 0.0); Value on13_44937 = element(t91655, 1.0); Value i_44938 = c[1]; 
return ({ const Value t91656 = p_44920; ({ const Value t91657[] = {Value((-3.4)), Value(((-52.0) + (num(i_44938) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_44937) ? c2_44936 : TX(5287))}; invoke(t91656, NM(82), SITE(59432), t91657, uint32_t(6)); }); });
}
// hand 4251
Value w6496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45348 = c[0]; Value py2_45349 = c[1]; Value a2_45350 = c[2]; Value kind3_45351 = c[3]; Value L3_45352 = c[4]; Value w_45353 = c[5]; Value c2_45354 = c[6]; Value t92329 = c[7]; if (t92329.undef()) t92329 = Value(0.0); Value tail3_45355 = t92329; Value t92330 = c[8]; if (t92330.undef()) t92330 = Value(object()); Value o_45356 = t92330; 
Value x_45357 = get(self, NM(7), SITE(59868)); Value T4_45358 = tail3_45355; double h4_45359 = (num(w_45353) / 2.0);
(void)({ const Value t92331 = x_45357; invoke(t92331, NM(31), SITE(59869), nullptr, uint32_t(0)); });
(void)({ const Value t92332 = x_45357; ({ const Value t92333[] = {px3_45348, py2_45349}; invoke(t92332, NM(180), SITE(59870), t92333, uint32_t(2)); }); });
if ((!equal(kind3_45351, TX(4628)) && !truthy(get(o_45356, NM(637), SITE(59871))))) {
{
(void)({ const Value t92334 = x_45357; invoke(t92334, NM(31), SITE(59872), nullptr, uint32_t(0)); });
(void)({ const Value t92335 = x_45357; ({ const Value t92336[] = {Value(1.2), Value(2.2)}; invoke(t92335, NM(180), SITE(59873), t92336, uint32_t(2)); }); });
(void)({ const Value t92337 = x_45357; ({ const Value t92338[] = {a2_45350}; invoke(t92337, NM(556), SITE(59874), t92338, uint32_t(1)); }); });
(void)f6497(x_45357, kind3_45351, T4_45358, h4_45359, L3_45352, w_45353, o_45356);
(void)({ const Value t92339 = TX(4111); set(x_45357, NM(25), t92339, SITE(59875)); t92339; });
(void)({ const Value t92340 = x_45357; invoke(t92340, NM(161), SITE(59876), nullptr, uint32_t(0)); });
(void)({ const Value t92341 = x_45357; invoke(t92341, NM(38), SITE(59877), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t92342 = x_45357; ({ const Value t92343[] = {a2_45350}; invoke(t92342, NM(556), SITE(59878), t92343, uint32_t(1)); }); });
if (truthy(get(o_45356, NM(314), SITE(59879)))) {
{
(void)({ const Value t92344 = x_45357; invoke(t92344, NM(31), SITE(59880), nullptr, uint32_t(0)); });
(void)({ const double t92345 = 0.22; set(x_45357, NM(45), Value(t92345), SITE(59881)); t92345; });
(void)({ const double t92346 = (num(w_45353) * 1.2); set(x_45357, NM(162), Value(t92346), SITE(59882)); t92346; });
(void)({ const Value t92347 = TX(82); set(x_45357, NM(156), t92347, SITE(59883)); t92347; });
(void)({ const Value t92348 = get(o_45356, NM(314), SITE(59884)); set(x_45357, NM(158), t92348, SITE(59885)); t92348; });
(void)f6497(x_45357, kind3_45351, T4_45358, h4_45359, L3_45352, w_45353, o_45356);
(void)({ const Value t92349 = x_45357; invoke(t92349, NM(163), SITE(59886), nullptr, uint32_t(0)); });
(void)({ const Value t92350 = x_45357; invoke(t92350, NM(38), SITE(59887), nullptr, uint32_t(0)); });
}
}
(void)f6497(x_45357, kind3_45351, T4_45358, h4_45359, L3_45352, w_45353, o_45356);
(void)({ const Value t92351 = c2_45354; set(x_45357, NM(25), t92351, SITE(59888)); t92351; });
(void)({ const Value t92352 = x_45357; invoke(t92352, NM(161), SITE(59889), nullptr, uint32_t(0)); });
(void)({ const Value t92353 = x_45357; invoke(t92353, NM(38), SITE(59890), nullptr, uint32_t(0)); });
return undefined;
}
// function 4371
Value w6505(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value px3_45422 = c.fn->held_()[0]; const Value py2_45423 = c.fn->held_()[1]; const Value r_45424 = c.fn->held_()[2]; const Value c2_45425 = c.fn->held_()[3]; const Value on13_45426 = c.fn->held_()[4]; Box* rim4_45427 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t92537 = self; ({ const Value t92538[] = {px3_45422, py2_45423, r_45424, c2_45425, on13_45426, rim4_45427->v}; invoke(t92537, NM(257), SITE(60020), t92538, uint32_t(6)); }); });
}
// P 5956
Value w6661(const Call& c) { Globals& G = *now_; (void)c;     Value m3_46169 = c[0]; Value f3_46170 = c[1]; 
return listed({Value((num(m3_46169) * num(({ const Value t94909[] = {Value(92.0), Value(26.0), f3_46170}; call(G.mix_100, undefined, t94909, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_46170))))});
}
// constructor 6434
Value w6714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46384 = c[0]; 
(void)({ const Value t95543 = ({ const Value t95542[] = {el2_46384}; construct(G.Surface_48, t95542, uint32_t(1)); }); set(self, NM(77), t95543, SITE(61945)); t95543; });
(void)({ const Value t95544 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t95544, SITE(61946)); t95544; });
(void)({ const Value t95545 = null; set(self, NM(565), t95545, SITE(61947)); t95545; });
(void)({ const double t95546 = 0.0; set(self, NM(30), Value(t95546), SITE(61948)); t95546; });
(void)({ const double t95554 = ({ const double t95553 = ({ const double t95552 = ({ const double t95551 = ({ const double t95550 = ({ const double t95549 = ({ const double t95548 = ({ const double t95547 = 0.0; set(self, NM(1999), Value(t95547), SITE(61949)); t95547; }); set(self, NM(1444), Value(t95548), SITE(61950)); t95548; }); set(self, NM(363), Value(t95549), SITE(61951)); t95549; }); set(self, NM(835), Value(t95550), SITE(61952)); t95550; }); set(self, NM(2541), Value(t95551), SITE(61953)); t95551; }); set(self, NM(420), Value(t95552), SITE(61954)); t95552; }); set(self, NM(2542), Value(t95553), SITE(61955)); t95553; }); set(self, NM(115), Value(t95554), SITE(61956)); t95554; });
return self;
}
// clamp3 6894
Value w6753(const Call& c) { (void)c;     Value x_46644 = c[0]; Value t96181 = c[1]; if (t96181.undef()) t96181 = Value(0.0); Value a2_46645 = t96181; Value t96182 = c[2]; if (t96182.undef()) t96182 = Value(1.0); Value b_46646 = t96182; 
return (less(x_46644, a2_46645, 0) ? a2_46645 : (less(x_46644, b_46646, 1) ? b_46646 : x_46644));
}
// on 7030
Value w6784(const Call& c) { Globals& G = *now_; (void)c;     Value p_46742 = c[0]; Value v_46743 = c[1]; 
(void)f8(p_46742, 0.0, 0.0, 4.7, ({ Value t96301 = get(v_46743, NM(899), SITE(62735)); (num(t96301) / num(get(v_46743, NM(2552), SITE(62736)))); }), TX(265), TX(5826));
(void)({ const Value t96302 = p_46742; ({ const Value t96303[] = {get(v_46743, NM(899), SITE(62737)), Value(0.0), Value(0.1), Value(2.1), TX(265)}; invoke(t96302, NM(2438), SITE(62738), t96303, uint32_t(5)); }); });
(void)({ const Value t96304 = p_46742; ({ const Value t96305[] = {get(G.U_21, NM(115), SITE(62739)), Value(0.0), Value(2.6), Value(1.05), TX(6351)}; invoke(t96304, NM(2553), SITE(62740), t96305, uint32_t(5)); }); });
return undefined;
}
// now 7996
Value w6887(const Call& c) { (void)c;      
return ({ const Value t97509 = global(NM(1028), SITE(63903)); invoke(t97509, NM(939), SITE(63904), nullptr, uint32_t(0)); });
}
// edges 9084
Value w7013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47846 = c[0]; 
Value e_47847 = get(self, NM(187), SITE(65061));
if (less(e_47847, Value(0.02), 0)) {
return undefined;
}
const Value t98907 = K_47846; needObject(t98907); Value c2_47848 = get(t98907, NM(128), SITE(65062)); Value f3_47849 = get(t98907, NM(181), SITE(65063)); Value dz_47850 = get(t98907, NM(285), SITE(65064)); Value PX_47851 = get(t98907, NM(296), SITE(65065)); Value world_47852 = get(t98907, NM(119), SITE(65066)); Value s2_47853 = get(t98907, NM(77), SITE(65067)); Value L3_47854 = get(t98907, NM(171), SITE(65068)); Value css12_47855 = get(t98907, NM(233), SITE(65069)); Value mixc16_47856 = get(t98907, NM(234), SITE(65070)); Value bot_47857 = get(t98907, NM(294), SITE(65071)); Value box10_47858 = get(t98907, NM(82), SITE(65072)); Value right_47859 = get(t98907, NM(300), SITE(65073)); Value yh_47860 = get(t98907, NM(612), SITE(65074)); double w_47861 = (num(right_47859) - num(get(box10_47858, NM(7), SITE(65075)))); double B12_47862 = Jmin(110.0, (w_47861 * 0.2)); Value leaf4_47863 = (truthy(get(get(K_47846, NM(120), SITE(65084)), NM(453), SITE(65085))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t98908[] = {({ const Value t98909 = L3_47854; ({ const Value t98910[] = {({ const Value t98911 = K_47846; ({ const Value t98912[] = {({ const Value t98916 = ({ const Value t98913 = K_47846; ({ const Value t98914[] = {get(({ Value t98915 = get(K_47846, NM(372), SITE(65076)); element(t98915, get(get(K_47846, NM(120), SITE(65077)), NM(376), SITE(65078))); }), NM(1407), SITE(65079))}; invoke(t98913, NM(939), SITE(65080), t98914, uint32_t(1)); }); }); truthy(t98916) ? t98916 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98911, NM(350), SITE(65081), t98912, uint32_t(1)); }); })}; invoke(t98909, NM(267), SITE(65082), t98910, uint32_t(1)); }); }), get(L3_47854, NM(78), SITE(65083)), Value(0.2)}; call(mixc16_47856, undefined, t98908, uint32_t(3)); })); double sm_47864 = (std::fabs(num(get(K_47846, NM(167), SITE(65086)))) * 0.06);
for (Walk t98917(listed({Value(0.0), Value(1.0)})); t98917.next();) { Value sd_47865 = t98917.now();
{
Value x02_47866 = (truthy(sd_47865) ? right_47859 : get(box10_47858, NM(7), SITE(65087))); Value x12_47867 = (truthy(sd_47865) ? Value((num(right_47859) - B12_47862)) : add(get(box10_47858, NM(7), SITE(65088)), Value(B12_47862)));
for (Walk t98918(listed({Value(0.0), Value(1.0)})); t98918.next();) { Value pass2_47868 = t98918.now();
{
Value g_47869 = ({ const Value t98919 = c2_47848; ({ const Value t98920[] = {x02_47866, Value(0.0), x12_47867, Value(0.0)}; invoke(t98919, NM(265), SITE(65089), t98920, uint32_t(4)); }); }); Value col_47870 = (truthy(pass2_47868) ? ({ const Value t98921[] = {leaf4_47863, G.WHITE_263, Value(((0.22 * num(get(L3_47854, NM(263), SITE(65090)))) + 0.06))}; call(mixc16_47856, undefined, t98921, uint32_t(3)); }) : ({ const Value t98922[] = {leaf4_47863, G.BLACK_262, Value(0.6)}; call(mixc16_47856, undefined, t98922, uint32_t(3)); }));
(void)({ const Value t98923 = g_47869; ({ const Value t98924[] = {Value(0.0), ({ const Value t98925[] = {col_47870, Value((0.34 * num(e_47847)))}; call(css12_47855, undefined, t98925, uint32_t(2)); })}; invoke(t98923, NM(43), SITE(65091), t98924, uint32_t(2)); }); });
(void)({ const Value t98926 = g_47869; ({ const Value t98927[] = {Value(1.0), ({ const Value t98928[] = {col_47870, Value(0.0)}; call(css12_47855, undefined, t98928, uint32_t(2)); })}; invoke(t98926, NM(43), SITE(65092), t98927, uint32_t(2)); }); });
(void)({ const Value t98929 = g_47869; set(c2_47848, NM(158), t98929, SITE(65093)); t98929; });
(void)({ const double t98930 = (truthy(pass2_47868) ? 1.2 : 2.0); set(c2_47848, NM(162), Value(t98930), SITE(65094)); t98930; });
(void)({ const Value t98931 = c2_47848; invoke(t98931, NM(159), SITE(65095), nullptr, uint32_t(0)); });
{ Value n3_47871 = pass2_47868;
for (; less(n3_47871, Value(22.0), 0); (void)(n3_47871 = add(n3_47871, Value(2.0)))) {
{
Value y_47872 = ({ const Value t98933[] = {add(yh_47860, Value(10.0)), bot_47857, Value(({ double t98935 = (num(add(n3_47871, Value(0.5))) / 22.0); (t98935 + (0.02 * num(({ const Value t98934[] = {Value(5.0), n3_47871}; call(G.hash_226, undefined, t98934, uint32_t(2)); })))); }))}; call(G.mix3_223, undefined, t98933, uint32_t(3)); }); double z_47873 = Jmax(9.0, (({ double t98936 = (4.6 * num(f3_47849)); (t98936 / (num(y_47872) - num(yh_47860))); }) - num(dz_47850))); double m3_47874 = (num(f3_47849) / num(add(Value(z_47873), dz_47850))); double gap3_47875 = (7.0 + (sm_47864 * 1.6)); double i0_47876 = (std::floor((num(add(s2_47853, Value((truthy(sd_47865) ? ((num(x12_47867) - num(({ const Value t98937[] = {s2_47853, Value(z_47873)}; call(PX_47851, undefined, t98937, uint32_t(2)); }))) / m3_47874) : ((num(x02_47866) - num(({ const Value t98938[] = {s2_47853, Value(z_47873)}; call(PX_47851, undefined, t98938, uint32_t(2)); }))) / m3_47874))))) / gap3_47875)) - 1.0);
{ double i_47877 = i0_47876;
for (; (i_47877 <= ((i0_47876 + std::ceil(((B12_47862 / m3_47874) / gap3_47875))) + 2.0)); (i_47877 = (i_47877 + 1.0))) {
{
Value r_47878 = ({ const Value t98940[] = {get(world_47852, NM(106), SITE(65096)), add(Value(1560.0), n3_47871), Value(i_47877)}; call(G.hash_226, undefined, t98940, uint32_t(3)); });
if (less(r_47878, Value(0.7), 1)) {
continue;
}
double X_47879 = (({ double t98941 = i_47877; (t98941 + (num(r_47878) / 0.7)); }) * gap3_47875); Value a2_47880 = ({ const Value t98942[] = {Value(X_47879), Value(z_47873)}; call(PX_47851, undefined, t98942, uint32_t(2)); }); Value b_47881 = add(a2_47880, Value(((1.5 + (sm_47864 * (0.5 + (0.7 * num(({ const Value t98943[] = {get(world_47852, NM(106), SITE(65097)), Value((1561.0 + (30.0 * num(n3_47871)))), Value(i_47877)}; call(G.hash_226, undefined, t98943, uint32_t(3)); })))))) * m3_47874))); double d_47882 = ({ Value t98948 = ({ const Value t98944 = world_47852; ({ const Value t98945[] = {Value(X_47879)}; invoke(t98944, NM(40), SITE(65098), t98945, uint32_t(1)); }); }); (num(t98948) - num(({ const Value t98946 = world_47852; ({ const Value t98947[] = {s2_47853}; invoke(t98946, NM(40), SITE(65099), t98947, uint32_t(1)); }); }))); }); double yy_47883 = (num(y_47872) - (d_47882 * m3_47874));
if (less(Value(yy_47883), add(yh_47860, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t98949 = c2_47848; ({ const Value t98950[] = {({ const Value t98951[] = {a2_47880, Value(Jmin(num(x02_47866), num(x12_47867))), Value(Jmax(num(x02_47866), num(x12_47867)))}; call(G.clamp4_222, undefined, t98951, uint32_t(3)); }), Value(yy_47883)}; invoke(t98949, NM(166), SITE(65100), t98950, uint32_t(2)); }); });
(void)({ const Value t98952 = c2_47848; ({ const Value t98953[] = {({ const Value t98954[] = {b_47881, Value(Jmin(num(x02_47866), num(x12_47867))), Value(Jmax(num(x02_47866), num(x12_47867)))}; call(G.clamp4_222, undefined, t98954, uint32_t(3)); }), Value(yy_47883)}; invoke(t98952, NM(165), SITE(65101), t98953, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98955 = c2_47848; invoke(t98955, NM(163), SITE(65102), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// homeAt 9243
Value w7027(const Call& c) { (void)c;     Value K_47945 = c[0]; Value X_47946 = c[1]; Value t99039 = c[2]; if (t99039.undef()) t99039 = X_47946; Value X2_47947 = t99039; 
return ({ const Value t99040 = get(K_47945, NM(197), SITE(65194)); ({ const Value t99041[] = {Value(function(w7028, "", 1, {K_47945, X_47946, X2_47947}, 2))}; invoke(t99040, NM(355), SITE(65195), t99041, uint32_t(1)); }); });
}
// mirrorPx 10792
Value w7086(const Call& c) { Globals& G = *now_; (void)c;     Value K_48159 = c[0]; Value x02_48160 = c[1]; Value x12_48161 = c[2]; Value y02_48162 = c[3]; Value H6_48163 = c[4]; Value t99321 = c[5]; if (t99321.undef()) t99321 = Value(1.0); Value m3_48164 = t99321; 
const Value t99322 = K_48159; needObject(t99322); Value c2_48165 = get(t99322, NM(128), SITE(65378)); Value css12_48166 = get(t99322, NM(233), SITE(65379)); Value mixc16_48167 = get(t99322, NM(234), SITE(65380)); Value L3_48168 = get(t99322, NM(171), SITE(65381)); Value q2_48169 = ({ const Value t99323[] = {get(L3_48168, NM(78), SITE(65382)), G.BLACK2_395, Value(0.3)}; call(mixc16_48167, undefined, t99323, uint32_t(3)); }); double n3_48170 = 9.0;
(void)({ const Value t99324 = c2_48165; invoke(t99324, NM(159), SITE(65383), nullptr, uint32_t(0)); });
(void)({ const Value t99325 = c2_48165; ({ const Value t99326[] = {x02_48160, y02_48162}; invoke(t99325, NM(166), SITE(65384), t99326, uint32_t(2)); }); });
(void)({ const Value t99327 = c2_48165; ({ const Value t99328[] = {x12_48161, y02_48162}; invoke(t99327, NM(165), SITE(65385), t99328, uint32_t(2)); }); });
if (less(H6_48163, Value(4.0), 0)) {
{
(void)({ const Value t99329 = c2_48165; ({ const Value t99330[] = {x12_48161, add(y02_48162, H6_48163)}; invoke(t99329, NM(165), SITE(65386), t99330, uint32_t(2)); }); });
(void)({ const Value t99331 = c2_48165; ({ const Value t99332[] = {x02_48160, add(y02_48162, H6_48163)}; invoke(t99331, NM(165), SITE(65387), t99332, uint32_t(2)); }); });
}
} else {
{
{ double e_48172 = 0.0;
for (; (e_48172 <= n3_48170); (e_48172 = (e_48172 + 1.0))) {
{
double v_48173 = (e_48172 / n3_48170); double d_48174 = (((truthy(double(i32(e_48172) & i32(1.0))) ? 0.8 : 2.6) * v_48173) * num(m3_48164));
(void)({ const Value t99334 = c2_48165; ({ const Value t99335[] = {Value((num(x12_48161) - d_48174)), add(y02_48162, Value((num(H6_48163) * v_48173)))}; invoke(t99334, NM(165), SITE(65388), t99335, uint32_t(2)); }); });
}
} }
{ double e_48175 = n3_48170;
for (; (e_48175 >= 0.0); (e_48175 = (e_48175 - 1.0))) {
{
double v_48176 = (e_48175 / n3_48170); double d_48177 = (((truthy(double(i32(e_48175) & i32(1.0))) ? 0.8 : 2.6) * v_48176) * num(m3_48164));
(void)({ const Value t99337 = c2_48165; ({ const Value t99338[] = {add(x02_48160, Value(d_48177)), add(y02_48162, Value((num(H6_48163) * v_48176)))}; invoke(t99337, NM(165), SITE(65389), t99338, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t99339 = c2_48165; invoke(t99339, NM(164), SITE(65390), nullptr, uint32_t(0)); });
Value G16_48171 = ({ const Value t99340 = c2_48165; ({ const Value t99341[] = {Value(0.0), y02_48162, Value(0.0), add(y02_48162, H6_48163)}; invoke(t99340, NM(265), SITE(65391), t99341, uint32_t(4)); }); });
(void)({ const Value t99342 = G16_48171; ({ const Value t99343[] = {Value(0.0), ({ const Value t99344[] = {q2_48169, Value(0.34)}; call(css12_48166, undefined, t99344, uint32_t(2)); })}; invoke(t99342, NM(43), SITE(65392), t99343, uint32_t(2)); }); });
(void)({ const Value t99345 = G16_48171; ({ const Value t99346[] = {Value(1.0), ({ const Value t99347[] = {q2_48169, Value((less(H6_48163, Value(4.0), 0) ? 0.2 : 0.04))}; call(css12_48166, undefined, t99347, uint32_t(2)); })}; invoke(t99345, NM(43), SITE(65393), t99346, uint32_t(2)); }); });
(void)({ const Value t99348 = G16_48171; set(c2_48165, NM(25), t99348, SITE(65394)); t99348; });
(void)({ const Value t99349 = c2_48165; invoke(t99349, NM(161), SITE(65395), nullptr, uint32_t(0)); });
return undefined;
}
// function 11973
Value w7182(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_48647 = c.fn->held_()[0];  Value K_48648 = c[0]; Value n3_48649 = c[1]; Value z_48650 = c[2]; Value i0_48651 = c[3]; Value N8_48652 = c[4]; Value x02_48653 = c[5]; Value dx_48654 = c[6]; Value SP_48655 = c[7]; Value Y_48656 = c[8]; 
if (truthy(({ const bool t100428 = equal(z_48650, Value(150.0)); !t100428 ? Value(t100428) : ({ const Value t100427 = get(({ Value t100425 = get(K_48648, NM(372), SITE(66185)); element(t100425, get(K_48648, NM(373), SITE(66186))); }), NM(63), SITE(66187)); truthy(t100427) ? t100427 : get(({ Value t100426 = get(K_48648, NM(372), SITE(66188)); element(t100426, get(K_48648, NM(375), SITE(66189))); }), NM(63), SITE(66190)); }); }))) {
(void)f193(K_48648, i0_48651, N8_48652, x02_48653, dx_48654, SP_48655, Y_48656);
}
if (truthy(({ const bool t100432 = equal(z_48650, Value(95.0)); !t100432 ? Value(t100432) : ({ const Value t100431 = get(({ Value t100429 = get(K_48648, NM(372), SITE(66191)); element(t100429, get(K_48648, NM(373), SITE(66192))); }), NM(63), SITE(66193)); truthy(t100431) ? t100431 : get(({ Value t100430 = get(K_48648, NM(372), SITE(66194)); element(t100430, get(K_48648, NM(375), SITE(66195))); }), NM(63), SITE(66196)); }); }))) {
(void)f202(K_48648, i0_48651, N8_48652, x02_48653, dx_48654, SP_48655, Y_48656);
}
Value R3_48657 = ({ const Value t100433[] = {K_48648}; call(G.river_469, undefined, t100433, uint32_t(1)); });
if (!truthy(R3_48657)) {
return undefined;
}
if (equal(z_48650, Value(53.0))) {
{
double G16_48682 = 44.0; double m3_48683 = ({ Value t100434 = get(K_48648, NM(181), SITE(66197)); (num(t100434) / num(add(Value(54.0), get(K_48648, NM(285), SITE(66198))))); });
{ Box* i_48684 = box(Value(std::floor(((num(get(K_48648, NM(77), SITE(66199))) - 110.0) / G16_48682))));
for (bool t100435 = false;; t100435 = true) { if (t100435) { i_48684 = box(i_48684->v); (i_48684->v = Value((num(i_48684->v) + 1.0)));
 } if (!({ Value t100436 = i_48684->v; less(t100436, Value(std::ceil((num(add(get(K_48648, NM(77), SITE(66200)), Value(200.0))) / G16_48682))), 2); })) break;
{
double X_48685 = (num(add(i_48684->v, Value(0.5))) * G16_48682);
if ((({ Value t100438 = ({ const Value t100437[] = {K_48648, Value((X_48685 + 27.0))}; call(G.PX0_474, undefined, t100437, uint32_t(2)); }); less(t100438, Value((num(get(get(K_48648, NM(82), SITE(66201)), NM(7), SITE(66202))) - 20.0)), 0); }) || ({ Value t100440 = ({ const Value t100439[] = {K_48648, Value((X_48685 - 27.0))}; call(G.PX0_474, undefined, t100439, uint32_t(2)); }); less(t100440, add(get(K_48648, NM(300), SITE(66203)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t100449 = ({ const bool t100446 = (less(({ const Value t100441[] = {get(get(K_48648, NM(119), SITE(66204)), NM(106), SITE(66205)), Value(X_48685)}; call(terrace4_48647, undefined, t100441, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t100442 = get(K_48648, NM(119), SITE(66206)); ({ const Value t100443[] = {Value(X_48685), Value(function(w7183, "", 1, {}, 2))}; invoke(t100442, NM(302), SITE(66207), t100443, uint32_t(2)); }); }), Value(0.9), 0)); t100446 ? Value(t100446) : ({ const Value t100444 = get(K_48648, NM(197), SITE(66208)); ({ const Value t100445[] = {Value(function(w7184, "", 1, {Value(X_48685)}, 2))}; invoke(t100444, NM(55), SITE(66209), t100445, uint32_t(1)); }); }); }); truthy(t100449) ? t100449 : Value(!truthy(({ const Value t100447 = K_48648; ({ const Value t100448[] = {Value(X_48685), Value(45.0)}; invoke(t100447, NM(305), SITE(66210), t100448, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t100453 = made(SHAPE(1062), {i_48684->v}); f206(K_48648, t100453, made(SHAPE(1232), {Value(m3_48683), Value(X_48685), Value(54.0), Value(function(w7185, "r", 1, {K_48648, Value(reinterpret_cast<uint64_t>(i_48684), 0)}, 2)), ({ const Value t100450[] = {K_48648, Value(X_48685)}; call(G.ground2_475, undefined, t100450, uint32_t(2)); }), ({ const Value t100451 = K_48648; ({ const Value t100452[] = {get(K_48648, NM(48), SITE(66211)), Value(0.8)}; invoke(t100451, NM(233), SITE(66212), t100452, uint32_t(2)); }); }), Value(function(w7186, "fill", 1, {K_48648}, 2))})); });
}
} }
return undefined;
}
}
const Value t100454 = K_48648; needObject(t100454); Value c2_48658 = get(t100454, NM(128), SITE(66213)); Value L3_48659 = get(t100454, NM(171), SITE(66214)); Value world_48660 = get(t100454, NM(119), SITE(66215)); Value land_48661 = get(t100454, NM(78), SITE(66216)); Value PX_48662 = get(t100454, NM(296), SITE(66217)); Value PY_48663 = get(t100454, NM(297), SITE(66218)); Value css12_48664 = get(t100454, NM(233), SITE(66219)); Value mixc16_48665 = get(t100454, NM(234), SITE(66220)); Value tone3_48666 = get(t100454, NM(284), SITE(66221)); Value box10_48667 = get(t100454, NM(82), SITE(66222)); Value right_48668 = get(t100454, NM(300), SITE(66223)); Value f3_48669 = get(t100454, NM(181), SITE(66224)); Value dz_48670 = get(t100454, NM(285), SITE(66225)); double doy_48671 = Jmod(num(({ Value t100455 = get(world_48660, NM(351), SITE(66226)); add(t100455, Value((num(get(get(K_48648, NM(121), SITE(66227)), NM(122), SITE(66228))) / 24.0))); })), 365.0);
if (((equal(z_48650, Value(900.0)) || equal(z_48650, Value(1800.0))) || equal(z_48650, Value(480.0)))) {
{
double z2_48690 = (equal(z_48650, Value(1800.0)) ? 900.0 : (equal(z_48650, Value(900.0)) ? 480.0 : 260.0)); double W8_48691 = (equal(z_48650, Value(1800.0)) ? 300.0 : (equal(z_48650, Value(900.0)) ? 150.0 : 90.0)); double a2_48692 = (std::floor(((num(i0_48651) * num(dx_48654)) / W8_48691)) - 1.0); double b_48693 = (std::ceil(((num(add(i0_48651, N8_48652)) * num(dx_48654)) / W8_48691)) + 1.0); double dx2_48695 = ((num(get(K_48648, NM(1469), SITE(66229))) * z2_48690) / num(f3_48669)); Value vine2_48697 = ({ const Value t100456[] = {Value(doy_48671)}; call(G.VINES_473, undefined, t100456, uint32_t(1)); }); double wide4_48698 = (((equal(z_48650, Value(480.0)) && !truthy(get(({ Value t100457 = get(K_48648, NM(372), SITE(66230)); element(t100457, get(K_48648, NM(373), SITE(66231))); }), NM(1824), SITE(66232)))) && !truthy(get(({ Value t100458 = get(K_48648, NM(372), SITE(66233)); element(t100458, get(K_48648, NM(375), SITE(66234))); }), NM(1824), SITE(66235)))) ? 0.4 : 0.9);
{ Box* i_48703 = box(Value(a2_48692));
for (bool t100459 = false;; t100459 = true) { if (t100459) { i_48703 = box(i_48703->v); (i_48703->v = Value((num(i_48703->v) + 1.0)));
 } if (!less(i_48703->v, Value(b_48693), 2)) break;
{
double X_48704 = (num(i_48703->v) * W8_48691);
if ((less(f7189(0.0, world_48660, i_48703, n3_48649), Value(wide4_48698), 1) || !truthy(({ const Value t100460 = world_48660; ({ const Value t100461[] = {Value((X_48704 + (W8_48691 / 2.0))), Value(function(w7190, "", 1, {}, 2))}; invoke(t100460, NM(302), SITE(66236), t100461, uint32_t(2)); }); })))) {
continue;
}
double xb_48706 = (X_48704 + (W8_48691 * (0.82 + (0.18 * num(f7189(1.0, world_48660, i_48703, n3_48649)))))); double top3_48707 = (equal(z_48650, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7189(2.0, world_48660, i_48703, n3_48649))))); double low9_48708 = (equal(z_48650, Value(480.0)) ? 0.6 : 0.97); Value L1_48709 = ({ const Value t100462[] = {Value(X_48704), z_48650}; call(PX_48662, undefined, t100462, uint32_t(2)); }); Value R1_48710 = ({ const Value t100463[] = {Value(xb_48706), z_48650}; call(PX_48662, undefined, t100463, uint32_t(2)); }); Value l2_48711 = ({ const Value t100464[] = {Value(X_48704), Value(z2_48690)}; call(PX_48662, undefined, t100464, uint32_t(2)); }); Value r22_48712 = ({ const Value t100465[] = {Value(xb_48706), Value(z2_48690)}; call(PX_48662, undefined, t100465, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_48710), num(r22_48712))), get(box10_48667, NM(7), SITE(66237)), 0) || less(Value(Jmin(num(L1_48709), num(l2_48711))), right_48668, 1))) {
continue;
}
Value ya_48713 = f7187(X_48704, dx_48654, i0_48651, N8_48652, Y_48656); Value yb_48714 = f7187(xb_48706, dx_48654, i0_48651, N8_48652, Y_48656); Value yc_48715 = f7188(X_48704, PY_48663, land_48661, n3_48649, f3_48669, dx2_48695, z2_48690); Value yd_48716 = f7188(xb_48706, PY_48663, land_48661, n3_48649, f3_48669, dx2_48695, z2_48690);
if ((less(yc_48715, add(ya_48713, Value(5.0)), 0) || less(yd_48716, add(yb_48714, Value(5.0)), 0))) {
continue;
}
Value q2_48717 = ({ const Value t100466 = K_48648; ({ const Value t100467[] = {({ const Value t100468 = L3_48659; ({ const Value t100469[] = {({ const Value t100470[] = {Value(double(i32((num(f7189(3.0, world_48660, i_48703, n3_48649)) * 3.0)) | i32(0.0)))}; call(vine2_48697, undefined, t100470, uint32_t(1)); })}; invoke(t100468, NM(267), SITE(66238), t100469, uint32_t(1)); }); })}; invoke(t100466, NM(281), SITE(66239), t100467, uint32_t(1)); }); }); Value col_48718 = ({ const Value t100471[] = {z_48650, q2_48717}; call(tone3_48666, undefined, t100471, uint32_t(2)); });
(void)({ const Value t100472 = c2_48658; invoke(t100472, NM(159), SITE(66240), nullptr, uint32_t(0)); });
for (Walk t100473(listed({listed({Value(0.0), Value(top3_48707)}), listed({Value(0.5), Value((top3_48707 - 0.05))}), listed({Value(1.0), Value((top3_48707 + 0.05))}), listed({Value(1.0), Value(low9_48708)}), listed({Value(0.0), Value(low9_48708)})})); t100473.next();) { const Value t100474 = listOf(t100473.now()); Value u_48726 = element(t100474, 0.0); Value v_48727 = element(t100474, 1.0);
(void)({ const Value t100475 = c2_48658; ({ Arr* t100476 = array(1); spread(t100476, f7191(u_48726, v_48727, L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100476r = invoke(t100475, NM(165), SITE(66241), t100476->a, uint32_t(t100476->n)); keep(t100476); t100476r; }); });
}
(void)({ const Value t100477 = c2_48658; invoke(t100477, NM(164), SITE(66242), nullptr, uint32_t(0)); });
(void)({ const Value t100479 = ({ const Value t100478[] = {col_48718, Value(0.95)}; call(css12_48664, undefined, t100478, uint32_t(2)); }); set(c2_48658, NM(25), t100479, SITE(66243)); t100479; });
(void)({ const Value t100480[] = {Value(function(w7192, "", 0, {c2_48658}, 2))}; call(G.plain_440, undefined, t100480, uint32_t(1)); });
double w_48720 = std::fabs((num(R1_48710) - num(L1_48709))); Value k_48721 = ({ const Value t100481[] = {Value(Jround((w_48720 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_222, undefined, t100481, uint32_t(3)); });
(void)({ const Value t100482 = c2_48658; invoke(t100482, NM(159), SITE(66244), nullptr, uint32_t(0)); });
{ double e_48728 = 1.0;
for (; less(Value(e_48728), k_48721, 0); (e_48728 = (e_48728 + 1.0))) {
{
double u_48729 = (e_48728 / num(k_48721));
(void)({ const Value t100484 = c2_48658; ({ Arr* t100485 = array(1); spread(t100485, f7191(Value(u_48729), Value(top3_48707), L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100485r = invoke(t100484, NM(166), SITE(66245), t100485->a, uint32_t(t100485->n)); keep(t100485); t100485r; }); });
(void)({ const Value t100486 = c2_48658; ({ Arr* t100487 = array(1); spread(t100487, f7191(Value((u_48729 + (0.04 * (num(f7189(4.0, world_48660, i_48703, n3_48649)) - 0.5)))), Value(low9_48708), L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100487r = invoke(t100486, NM(165), SITE(66246), t100487->a, uint32_t(t100487->n)); keep(t100487); t100487r; }); });
}
} }
(void)({ const Value t100490 = ({ const Value t100488[] = {({ const Value t100489[] = {col_48718, get(L3_48659, NM(78), SITE(66247)), Value(0.55)}; call(mixc16_48665, undefined, t100489, uint32_t(3)); }), Value(0.55)}; call(css12_48664, undefined, t100488, uint32_t(2)); }); set(c2_48658, NM(158), t100490, SITE(66248)); t100490; });
(void)({ const double t100491 = 0.8; set(c2_48658, NM(162), Value(t100491), SITE(66249)); t100491; });
(void)({ const Value t100492 = c2_48658; invoke(t100492, NM(163), SITE(66250), nullptr, uint32_t(0)); });
if ((equal(z_48650, Value(900.0)) && less(f7189(5.0, world_48660, i_48703, n3_48649), Value(0.75), 0))) {
{
(void)({ const Value t100493 = c2_48658; invoke(t100493, NM(159), SITE(66251), nullptr, uint32_t(0)); });
for (Walk t100494(listed({Value(0.42), Value(0.7)})); t100494.next();) { Value v_48730 = t100494.now();
{
(void)({ const Value t100495 = c2_48658; ({ Arr* t100496 = array(1); spread(t100496, f7191(Value(0.0), v_48730, L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100496r = invoke(t100495, NM(166), SITE(66252), t100496->a, uint32_t(t100496->n)); keep(t100496); t100496r; }); });
(void)({ const Value t100497 = c2_48658; ({ Arr* t100498 = array(1); spread(t100498, f7191(Value(0.5), add(v_48730, Value((0.03 * num(f7189(6.0, world_48660, i_48703, n3_48649))))), L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100498r = invoke(t100497, NM(165), SITE(66253), t100498->a, uint32_t(t100498->n)); keep(t100498); t100498r; }); });
(void)({ const Value t100499 = c2_48658; ({ Arr* t100500 = array(1); spread(t100500, f7191(Value(1.0), v_48730, L1_48709, R1_48710, l2_48711, r22_48712, ya_48713, yb_48714, yc_48715, yd_48716)); const Value t100500r = invoke(t100499, NM(165), SITE(66254), t100500->a, uint32_t(t100500->n)); keep(t100500); t100500r; }); });
}
}
(void)({ const Value t100505 = ({ const Value t100501[] = {({ const Value t100502[] = {z_48650, ({ const Value t100503 = L3_48659; ({ const Value t100504[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t100503, NM(267), SITE(66255), t100504, uint32_t(1)); }); })}; call(tone3_48666, undefined, t100502, uint32_t(2)); }), Value(0.8)}; call(css12_48664, undefined, t100501, uint32_t(2)); }); set(c2_48658, NM(158), t100505, SITE(66256)); t100505; });
(void)({ const double t100506 = 1.0; set(c2_48658, NM(162), Value(t100506), SITE(66257)); t100506; });
(void)({ const Value t100507 = c2_48658; invoke(t100507, NM(163), SITE(66258), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_48650, Value(260.0))) {
return undefined;
}
Value top2_48672 = Value(array()); double step4_48673 = 8.0;
bool any2_48674 = false;
{ double i_48731 = std::floor((num(({ Value t100512 = get(K_48648, NM(77), SITE(66259)); add(t100512, Value((({ double t100511 = ({ double t100510 = (num(get(box10_48667, NM(7), SITE(66260))) - 20.0); (t100510 - num(({ const Value t100509[] = {get(K_48648, NM(77), SITE(66261)), Value(300.0)}; call(PX_48662, undefined, t100509, uint32_t(2)); }))); }); (t100511 * num(add(Value(300.0), dz_48670))); }) / num(f3_48669)))); })) / step4_48673)); Value x_48732 = Value((-9000000000.0));
for (; ({ Value t100513 = x_48732; less(t100513, add(right_48668, Value(20.0)), 2); }); (i_48731 = (i_48731 + 1.0))) {
{
(void)(x_48732 = ({ const Value t100514[] = {Value((i_48731 * step4_48673)), Value(300.0)}; call(PX_48662, undefined, t100514, uint32_t(2)); }));
Value zf_48733 = Value(300.0);
{ double e_48736 = 0.0;
for (; (e_48736 < 2.0); (e_48736 = (e_48736 + 1.0))) {
{
Value X2_48737 = ({ Value t100519 = get(K_48648, NM(77), SITE(66262)); add(t100519, Value((({ double t100518 = ({ Value t100517 = x_48732; (num(t100517) - num(({ const Value t100516[] = {get(K_48648, NM(77), SITE(66263)), Value(30.0)}; call(PX_48662, undefined, t100516, uint32_t(2)); }))); }); (t100518 * num(add(zf_48733, dz_48670))); }) / num(f3_48669)))); });
(void)(zf_48733 = ({ const Value t100520[] = {world_48660, X2_48737}; call(G.far2_477, undefined, t100520, uint32_t(2)); }));
}
} }
Value X_48734 = ({ Value t100524 = get(K_48648, NM(77), SITE(66264)); add(t100524, Value((({ double t100523 = ({ Value t100522 = x_48732; (num(t100522) - num(({ const Value t100521[] = {get(K_48648, NM(77), SITE(66265)), Value(30.0)}; call(PX_48662, undefined, t100521, uint32_t(2)); }))); }); (t100523 * num(add(zf_48733, dz_48670))); }) / num(f3_48669)))); }); Value y_48735 = ({ const Value t100525[] = {get(R3_48657, NM(422), SITE(66266)), zf_48733}; call(PY_48663, undefined, t100525, uint32_t(2)); });
if (less(zf_48733, Value(84.0), 1)) {
(void)(any2_48674 = true);
}
(void)({ const Value t100526 = top2_48672; ({ const Value t100527[] = {listed({x_48732, y_48735, X_48734})}; invoke(t100526, NM(2), SITE(66267), t100527, uint32_t(1)); }); });
}
} }
if (!any2_48674) {
return undefined;
}
Value y12_48675 = ({ const Value t100528[] = {get(R3_48657, NM(422), SITE(66268)), Value(78.0)}; call(PY_48663, undefined, t100528, uint32_t(2)); }); double y02_48676 = num(({ const Value t100529 = global(NM(14), SITE(66269)); ({ Arr* t100530 = array(1); spread(t100530, ({ const Value t100531 = top2_48672; ({ const Value t100532[] = {Value(function(w7193, "", 1, {}, 2))}; invoke(t100531, NM(16), SITE(66270), t100532, uint32_t(1)); }); })); const Value t100530r = invoke(t100529, NM(287), SITE(66271), t100530->a, uint32_t(t100530->n)); keep(t100530); t100530r; }); })); Value g_48677 = ({ const Value t100533 = c2_48658; ({ const Value t100534[] = {Value(0.0), Value(y02_48676), Value(0.0), Value(Jmax(num(y12_48675), (y02_48676 + 4.0)))}; invoke(t100533, NM(265), SITE(66272), t100534, uint32_t(4)); }); }); Value slope2_48678 = ({ const Value t100535[] = {({ const Value t100536[] = {Value(500.0)}; call(tone3_48666, undefined, t100536, uint32_t(1)); }), get(L3_48659, NM(78), SITE(66273)), Value(0.35)}; call(mixc16_48665, undefined, t100535, uint32_t(3)); }); Value sky2_48679 = ({ const Value t100537[] = {get(L3_48659, NM(13), SITE(66274)), get(L3_48659, NM(274), SITE(66275)), Value(0.55)}; call(mixc16_48665, undefined, t100537, uint32_t(3)); }); Value body3_48680 = ({ const Value t100538 = get(R3_48657, NM(291), SITE(66276)); truthy(t100538) ? t100538 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_48681 = ({ const Value t100539[] = {sky2_48679, ({ const Value t100540 = L3_48659; ({ const Value t100541[] = {body3_48680}; invoke(t100540, NM(267), SITE(66277), t100541, uint32_t(1)); }); }), Value((truthy(get(R3_48657, NM(291), SITE(66278))) ? 0.62 : 0.45))}; call(mixc16_48665, undefined, t100539, uint32_t(3)); });
(void)({ const Value t100542 = g_48677; ({ const Value t100543[] = {Value(0.0), ({ const Value t100544[] = {({ const Value t100545[] = {slope2_48678, deep4_48681, Value((truthy(get(R3_48657, NM(291), SITE(66279))) ? 0.6 : 0.25))}; call(mixc16_48665, undefined, t100545, uint32_t(3)); })}; call(css12_48664, undefined, t100544, uint32_t(1)); })}; invoke(t100542, NM(43), SITE(66280), t100543, uint32_t(2)); }); });
(void)({ const Value t100546 = g_48677; ({ const Value t100547[] = {Value(0.3), ({ const Value t100548[] = {({ const Value t100549[] = {slope2_48678, deep4_48681, Value((truthy(get(R3_48657, NM(291), SITE(66281))) ? 0.88 : 0.72))}; call(mixc16_48665, undefined, t100549, uint32_t(3)); })}; call(css12_48664, undefined, t100548, uint32_t(1)); })}; invoke(t100546, NM(43), SITE(66282), t100547, uint32_t(2)); }); });
(void)({ const Value t100550 = g_48677; ({ const Value t100551[] = {Value(0.75), ({ const Value t100552[] = {deep4_48681}; call(css12_48664, undefined, t100552, uint32_t(1)); })}; invoke(t100550, NM(43), SITE(66283), t100551, uint32_t(2)); }); });
(void)({ const Value t100553 = g_48677; ({ const Value t100554[] = {Value(1.0), ({ const Value t100555[] = {({ const Value t100556[] = {deep4_48681, get(L3_48659, NM(78), SITE(66284)), Value(0.3)}; call(mixc16_48665, undefined, t100556, uint32_t(3)); })}; call(css12_48664, undefined, t100555, uint32_t(1)); })}; invoke(t100553, NM(43), SITE(66285), t100554, uint32_t(2)); }); });
(void)({ const Value t100557 = c2_48658; invoke(t100557, NM(159), SITE(66286), nullptr, uint32_t(0)); });
(void)({ const Value t100558 = c2_48658; ({ const Value t100559[] = {element(element(top2_48672, 0.0), 0.0), y12_48675}; invoke(t100558, NM(166), SITE(66287), t100559, uint32_t(2)); }); });
for (Walk t100560(top2_48672); t100560.next();) { const Value t100561 = listOf(t100560.now()); Value x_48739 = element(t100561, 0.0); Value y_48740 = element(t100561, 1.0);
(void)({ const Value t100562 = c2_48658; ({ const Value t100563[] = {x_48739, y_48740}; invoke(t100562, NM(165), SITE(66288), t100563, uint32_t(2)); }); });
}
(void)({ const Value t100564 = c2_48658; ({ const Value t100565[] = {element(({ const Value t100566 = top2_48672; ({ const Value t100567[] = {Value((-1.0))}; invoke(t100566, NM(53), SITE(66289), t100567, uint32_t(1)); }); }), 0.0), y12_48675}; invoke(t100564, NM(165), SITE(66290), t100565, uint32_t(2)); }); });
(void)({ const Value t100568 = c2_48658; invoke(t100568, NM(164), SITE(66291), nullptr, uint32_t(0)); });
(void)({ const Value t100569 = g_48677; set(c2_48658, NM(25), t100569, SITE(66292)); t100569; });
(void)({ const Value t100570 = c2_48658; invoke(t100570, NM(161), SITE(66293), nullptr, uint32_t(0)); });
(void)f178(K_48648, MISSING);
(void)({ const Value t100571 = c2_48658; invoke(t100571, NM(159), SITE(66294), nullptr, uint32_t(0)); });
(void)({ const Value t100572 = top2_48672; ({ const Value t100573[] = {Value(function(w7194, "", 2, {c2_48658}, 2))}; invoke(t100572, NM(21), SITE(66295), t100573, uint32_t(1)); }); });
(void)({ const Value t100576 = ({ const Value t100574[] = {({ const Value t100575[] = {get(K_48648, NM(48), SITE(66296)), slope2_48678, Value(0.3)}; call(mixc16_48665, undefined, t100575, uint32_t(3)); }), Value(0.6)}; call(css12_48664, undefined, t100574, uint32_t(2)); }); set(c2_48658, NM(158), t100576, SITE(66297)); t100576; });
(void)({ const double t100577 = 0.9; set(c2_48658, NM(162), Value(t100577), SITE(66298)); t100577; });
(void)({ const Value t100578 = c2_48658; invoke(t100578, NM(163), SITE(66299), nullptr, uint32_t(0)); });
(void)({ const Value t100579 = c2_48658; invoke(t100579, NM(31), SITE(66300), nullptr, uint32_t(0)); });
(void)({ const Value t100580 = c2_48658; invoke(t100580, NM(159), SITE(66301), nullptr, uint32_t(0)); });
(void)({ const Value t100581 = c2_48658; ({ const Value t100582[] = {element(element(top2_48672, 0.0), 0.0), y12_48675}; invoke(t100581, NM(166), SITE(66302), t100582, uint32_t(2)); }); });
for (Walk t100583(top2_48672); t100583.next();) { const Value t100584 = listOf(t100583.now()); Value x_48744 = element(t100584, 0.0); Value y_48745 = element(t100584, 1.0);
(void)({ const Value t100585 = c2_48658; ({ const Value t100586[] = {x_48744, y_48745}; invoke(t100585, NM(165), SITE(66303), t100586, uint32_t(2)); }); });
}
(void)({ const Value t100587 = c2_48658; ({ const Value t100588[] = {element(({ const Value t100589 = top2_48672; ({ const Value t100590[] = {Value((-1.0))}; invoke(t100589, NM(53), SITE(66304), t100590, uint32_t(1)); }); }), 0.0), y12_48675}; invoke(t100587, NM(165), SITE(66305), t100588, uint32_t(2)); }); });
(void)({ const Value t100591 = c2_48658; invoke(t100591, NM(290), SITE(66306), nullptr, uint32_t(0)); });
(void)({ const Value t100592[] = {K_48648, made(SHAPE(438), {get(R3_48657, NM(422), SITE(66307)), Value(80.0), Value(Jmax(120.0, num(({ const Value t100593 = global(NM(14), SITE(66308)); ({ Arr* t100594 = array(1); spread(t100594, ({ const Value t100595 = top2_48672; ({ const Value t100596[] = {Value(function(w7195, "", 1, {world_48660}, 2))}; invoke(t100595, NM(16), SITE(66309), t100596, uint32_t(1)); }); })); const Value t100594r = invoke(t100593, NM(288), SITE(66310), t100594->a, uint32_t(t100594->n)); keep(t100594); t100594r; }); })))), Value(91.0), body3_48680})}; call(G.waves_5950, undefined, t100592, uint32_t(2)); });
(void)({ const Value t100597 = c2_48658; invoke(t100597, NM(38), SITE(66311), nullptr, uint32_t(0)); });
return undefined;
}
// age2 12531
Value f7229(Value k2_48929, Value used_48916) { 
return ({ const Value t101116 = used_48916; ({ const Value t101117[] = {k2_48929}; invoke(t101116, NM(1031), SITE(66588), t101117, uint32_t(1)); }); });
}
// function 13481
Value w7298(const Call& c) { (void)c;   const Value c2_49322 = c.fn->held_()[0]; const Value x_49316 = c.fn->held_()[1]; const Value m3_49318 = c.fn->held_()[2]; const Value y_49317 = c.fn->held_()[3];  const Value t102098 = listOf(c[0]); Value a2_49331 = element(t102098, 0.0); Value b_49332 = element(t102098, 1.0); Value i_49333 = c[1]; 
return ({ const Value t102099 = c2_49322; const Value t102100 = element(t102099, (truthy(i_49333) ? TX(102) : TX(103))); ({ const Value t102101[] = {f7295(a2_49331, x_49316, m3_49318), Value(f7296(b_49332, y_49317, m3_49318))}; call(t102100, t102099, t102101, uint32_t(2)); }); });
}
// containers 15369
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value K_50203 = c[0]; Value i_50204 = c[1]; Value T4_50205 = c[2]; 
Value R3_50206 = ({ const Value t104772[] = {K_50203}; call(G.river2_571, undefined, t104772, uint32_t(1)); }); Value y_50207 = ({ const Value t104773 = K_50203; ({ const Value t104774[] = {add((truthy(R3_50206) ? get(R3_50206, NM(422), SITE(69203)) : Value(0.0)), Value(5.5)), get(i_50204, NM(108), SITE(69204))}; invoke(t104773, NM(297), SITE(69205), t104774, uint32_t(2)); }); }); Value P14_50208 = f126(K_50203, ({ Obj* t104775 = object(2); copyInto(t104775, T4_50205); t104775->put(NM(8), y_50207); Value{t104775}; }), undefined); Value BOX6_50209 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t104776 = P14_50208; ({ const Value t104777[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t104776, NM(82), SITE(69206), t104777, uint32_t(5)); }); });
{ double e_50211 = 0.0;
for (; (e_50211 < 26.0); (e_50211 = (e_50211 + 1.0))) {
{
double a2_50212 = ((-240.0) + (e_50211 * 18.5)); double hh_50213 = (1.0 + double(i32((num(({ const Value t104779 = T4_50205; ({ const Value t104780[] = {Value(5.0), Value(e_50211)}; invoke(t104779, NM(126), SITE(69207), t104780, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t104781 = T4_50205; ({ const Value t104782[] = {Value(6.0), Value(e_50211)}; invoke(t104781, NM(126), SITE(69208), t104782, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_50214 = 0.0;
for (; (q2_50214 < hh_50213); (q2_50214 = (q2_50214 + 1.0))) {
(void)({ const Value t104784 = P14_50208; ({ const Value t104785[] = {Value(a2_50212), Value((q2_50214 * 2.7)), Value(12.6), Value(2.7), element(BOX6_50209, double(i32((num(({ const Value t104786 = T4_50205; ({ const Value t104787[] = {Value(7.0), Value(({ double t104788 = (e_50211 * 7.0); (t104788 + q2_50214); }))}; invoke(t104786, NM(126), SITE(69209), t104787, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T4_50205, NM(235), SITE(69210)), Value(1.0), 1))}; invoke(t104784, NM(82), SITE(69211), t104785, uint32_t(6)); }); });
} }
}
} }
double n3_50210 = 4.0;
{ double e_50215 = 0.0;
for (; (e_50215 < n3_50210); (e_50215 = (e_50215 + 1.0))) {
{
double a2_50216 = ({ double t104792 = ((-170.0) + (e_50215 * 104.0)); (t104792 + (26.0 * num(({ const Value t104790 = T4_50205; ({ const Value t104791[] = {Value(8.0), Value(e_50215)}; invoke(t104790, NM(126), SITE(69212), t104791, uint32_t(2)); }); })))); }); bool up6_50217 = less(({ const Value t104793 = T4_50205; ({ const Value t104794[] = {Value(9.0), Value(e_50215)}; invoke(t104793, NM(126), SITE(69213), t104794, uint32_t(2)); }); }), Value(0.4), 0); Value q2_50218 = ({ Value t104797 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t104797, double(i32((num(({ const Value t104795 = T4_50205; ({ const Value t104796[] = {Value(10.0)}; invoke(t104795, NM(126), SITE(69214), t104796, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50219 = Jmax(1.2, (1.7 * num(get(T4_50205, NM(235), SITE(69215)))));
(void)({ const Value t104798 = P14_50208; ({ const Value t104799[] = {listed({listed({listed({Value((a2_50216 - 10.0)), Value(0.0)}), listed({Value((a2_50216 - 8.0)), Value(48.0)}), listed({Value((a2_50216 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_50216 + 14.0)), Value(0.0)}), listed({Value((a2_50216 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_50216 - 11.0)), Value(18.0)}), listed({Value((a2_50216 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_50216 - 8.0)), Value(74.0)}), listed({Value((a2_50216 + 12.0)), Value(48.0)})})}), q2_50218, Value(w_50219)}; invoke(t104798, NM(246), SITE(69216), t104799, uint32_t(3)); }); });
(void)({ const Value t104800 = P14_50208; ({ const Value t104801[] = {Value((a2_50216 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_50218}; invoke(t104800, NM(82), SITE(69217), t104801, uint32_t(5)); }); });
if (up6_50217) {
(void)({ const Value t104802 = P14_50208; ({ const Value t104803[] = {Value((a2_50216 - 30.0)), Value(48.0), Value((a2_50216 - 52.0)), Value(108.0), Value(3.0), q2_50218}; invoke(t104802, NM(247), SITE(69218), t104803, uint32_t(6)); }); });
} else {
(void)({ const Value t104804 = P14_50208; ({ const Value t104805[] = {Value((a2_50216 - 32.0)), Value(47.6), Value((a2_50216 - 92.0)), Value(47.6), Value(3.0), q2_50218}; invoke(t104804, NM(247), SITE(69219), t104805, uint32_t(6)); }); });
}
(void)({ const Value t104806 = P14_50208; ({ const Value t104807[] = {listed({listed({listed({Value((a2_50216 - 8.0)), Value(74.0)}), (up6_50217 ? listed({Value((a2_50216 - 50.0)), Value(102.0)}) : listed({Value((a2_50216 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_50216 - 8.0)), Value(74.0)}), listed({Value((a2_50216 + 30.0)), Value(49.0)})})}), get(P14_50208, NM(239), SITE(69220)), Value(0.7)}; invoke(t104806, NM(246), SITE(69221), t104807, uint32_t(3)); }); });
Value g_50220 = ({ const Value t104808[] = {K_50203, Value(26.0), Value(1.7), Value((num(({ const Value t104809 = T4_50205; ({ const Value t104810[] = {Value(11.0), Value(e_50215)}; invoke(t104809, NM(126), SITE(69222), t104810, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_401, undefined, t104808, uint32_t(4)); });
if (!up6_50217) {
{
(void)({ const Value t104811 = P14_50208; ({ const Value t104812[] = {Value((num(add(Value((a2_50216 - 46.0)), get(g_50220, NM(7), SITE(69223)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t104811, NM(82), SITE(69224), t104812, uint32_t(5)); }); });
double d_50221 = (14.0 + (12.0 * std::sin(({ double t104813 = (num(get(K_50203, NM(123), SITE(69225))) * 0.1); (t104813 + (e_50215 * 2.0)); }))));
(void)({ const Value t104814 = P14_50208; ({ const Value t104815[] = {listed({listed({listed({add(Value((a2_50216 - 46.0)), get(g_50220, NM(7), SITE(69226))), Value(44.0)}), listed({add(Value((a2_50216 - 46.0)), get(g_50220, NM(7), SITE(69227))), Value((44.0 - d_50221))})})}), get(P14_50208, NM(239), SITE(69228)), Value(0.7)}; invoke(t104814, NM(246), SITE(69229), t104815, uint32_t(3)); }); });
(void)({ const Value t104816 = P14_50208; ({ const Value t104817[] = {add(Value((a2_50216 - 52.0)), get(g_50220, NM(7), SITE(69230))), Value((41.3 - d_50221)), Value(12.4), Value(2.7), element(BOX6_50209, Jmod(num(({ double t104818 = (e_50215 * 3.0); add(Value(t104818), get(i_50204, NM(106), SITE(69231))); })), 7.0))}; invoke(t104816, NM(82), SITE(69232), t104817, uint32_t(5)); }); });
}
}
(void)({ const Value t104819 = P14_50208; ({ const Value t104820[] = {Value(a2_50216), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104819, NM(257), SITE(69233), t104820, uint32_t(4)); }); });
{ double l_50222 = 0.0;
for (; (l_50222 < 4.0); (l_50222 = (l_50222 + 1.0))) {
(void)({ const Value t104822 = P14_50208; ({ const Value t104823[] = {Value(((a2_50216 - 24.0) + (l_50222 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t104822, NM(257), SITE(69234), t104823, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t104824 = P14_50208; ({ const Value t104825[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104824, NM(259), SITE(69235), t104825, uint32_t(5)); }); });
(void)({ const Value t104826 = P14_50208; ({ const Value t104827[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t104826, NM(259), SITE(69236), t104827, uint32_t(5)); }); });
(void)({ const Value t104828[] = {K_50203, P14_50208, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror_405, undefined, t104828, uint32_t(6)); });
return undefined;
}
// spires 15505
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value K_50271 = c[0]; Value i_50272 = c[1]; Value T4_50273 = c[2]; 
Value g_50274 = ({ const Value t104997 = K_50271; ({ const Value t104998[] = {Value(0.3), get(T4_50273, NM(235), SITE(69338))}; invoke(t104997, NM(30), SITE(69339), t104998, uint32_t(2)); }); }); Value P14_50275 = f126(K_50271, T4_50273, made(SHAPE(807), {g_50274}));
{ double e_50276 = 0.0;
for (; (e_50276 < 30.0); (e_50276 = (e_50276 + 1.0))) {
{
double a2_50277 = ({ double t105002 = ((e_50276 - 15.0) * 21.0); (t105002 + (9.0 * num(({ const Value t105000 = T4_50273; ({ const Value t105001[] = {Value(1.0), Value(e_50276)}; invoke(t105000, NM(126), SITE(69340), t105001, uint32_t(2)); }); })))); }); double h4_50278 = (17.0 + (12.0 * num(({ const Value t105003 = T4_50273; ({ const Value t105004[] = {Value(2.0), Value(e_50276)}; invoke(t105003, NM(126), SITE(69341), t105004, uint32_t(2)); }); })))); double w_50279 = (18.0 + (8.0 * num(({ const Value t105005 = T4_50273; ({ const Value t105006[] = {Value(3.0), Value(e_50276)}; invoke(t105005, NM(126), SITE(69342), t105006, uint32_t(2)); }); })))); Value q2_50280 = ({ const Value t105007 = T4_50273; ({ const Value t105008[] = {Value(4.0), Value(e_50276)}; invoke(t105007, NM(126), SITE(69343), t105008, uint32_t(2)); }); });
(void)({ const Value t105009 = P14_50275; ({ const Value t105010[] = {Value(a2_50277), Value((-3.0)), Value(w_50279), Value(h4_50278), (less(q2_50280, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_50280, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t105009, NM(82), SITE(69344), t105010, uint32_t(5)); }); });
(void)({ const Value t105011 = P14_50275; ({ const Value t105012[] = {listed({listed({Value((a2_50277 - 0.5)), Value((h4_50278 - 3.4))}), listed({Value((a2_50277 + 3.0)), Value((h4_50278 + 3.0))}), listed({Value(((a2_50277 + w_50279) - 3.0)), Value((h4_50278 + 3.0))}), listed({Value(((a2_50277 + w_50279) + 0.5)), Value((h4_50278 - 3.4))})}), ({ const Value t105013 = P14_50275; ({ const Value t105014[] = {(less(q2_50280, Value(0.4), 0) ? G.COPPER2_577 : G.TILE_398)}; invoke(t105013, NM(249), SITE(69345), t105014, uint32_t(1)); }); })}; invoke(t105011, NM(245), SITE(69346), t105012, uint32_t(2)); }); });
(void)({ const Value t105015 = P14_50275; ({ const Value t105016[] = {Value((a2_50277 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t105017 = get(i_50272, NM(106), SITE(69347)); add(t105017, Value(e_50276)); }), made(SHAPE(1237), {Value(0.8)})}; invoke(t105015, NM(254), SITE(69348), t105016, uint32_t(10)); }); });
}
} }
(void)({ const Value t105018 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t105019[] = {Value(function(w7423, "", 1, {P14_50275}, 2))}; invoke(t105018, NM(21), SITE(69349), t105019, uint32_t(1)); }); });
return undefined;
}
// solarfield 15880
Value w7445(const Call& c) { Globals& G = *now_; (void)c;     Value K_50489 = c[0]; Value i_50490 = c[1]; Value T4_50491 = c[2]; 
double n3_50492 = 5.0;
{ double e_50494 = (n3_50492 - 1.0);
for (; (e_50494 >= 0.0); (e_50494 = (e_50494 - 1.0))) {
{
Value z_50495 = ({ Value t105668 = get(i_50490, NM(108), SITE(69723)); add(t105668, Value((e_50494 * 9.0))); }); double m3_50496 = ({ Value t105669 = get(K_50489, NM(181), SITE(69724)); (num(t105669) / num(add(z_50495, get(K_50489, NM(285), SITE(69725))))); }); Value y_50497 = ({ const Value t105670 = K_50489; ({ const Value t105671[] = {({ const Value t105672 = get(K_50489, NM(78), SITE(69726)); ({ const Value t105673[] = {get(i_50490, NM(77), SITE(69727)), z_50495}; invoke(t105672, NM(53), SITE(69728), t105673, uint32_t(2)); }); }), z_50495}; invoke(t105670, NM(297), SITE(69729), t105671, uint32_t(2)); }); }); Value P15_50498 = f126(K_50489, ({ Obj* t105674 = object(4); copyInto(t105674, T4_50491); t105674->put(NM(235), Value(m3_50496)); t105674->put(NM(83), ({ const Value t105675 = K_50489; ({ const Value t105676[] = {get(i_50490, NM(77), SITE(69730)), z_50495}; invoke(t105675, NM(296), SITE(69731), t105676, uint32_t(2)); }); })); t105674->put(NM(8), y_50497); Value{t105674}; }), undefined); double W8_50499 = (66.0 + (12.0 * num(({ const Value t105677 = T4_50491; ({ const Value t105678[] = {Value(1.0)}; invoke(t105677, NM(126), SITE(69732), t105678, uint32_t(1)); }); }))));
(void)({ const Value t105679 = P15_50498; ({ const Value t105680[] = {({ const Value t105681 = global(NM(154), SITE(69733)); ({ const Value t105682[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7446, "", 2, {Value(W8_50499)}, 2))}; invoke(t105681, NM(100), SITE(69734), t105682, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t105679, NM(246), SITE(69735), t105680, uint32_t(3)); }); });
Value g_50500 = ({ const Value t105683 = K_50489; ({ const Value t105684[] = {({ const Value t105685 = K_50489; ({ const Value t105686[] = {({ const Value t105687 = K_50489; ({ const Value t105688[] = {({ const Value t105689 = get(K_50489, NM(171), SITE(69736)); ({ const Value t105690[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t105689, NM(267), SITE(69737), t105690, uint32_t(1)); }); }), get(get(K_50489, NM(171), SITE(69738)), NM(274), SITE(69739)), Value((0.22 + (0.3 * num(get(get(K_50489, NM(171), SITE(69740)), NM(282), SITE(69741))))))}; invoke(t105687, NM(234), SITE(69742), t105688, uint32_t(3)); }); }), get(get(K_50489, NM(171), SITE(69743)), NM(78), SITE(69744)), Value((0.4 * num(get(get(K_50489, NM(171), SITE(69745)), NM(203), SITE(69746)))))}; invoke(t105685, NM(234), SITE(69747), t105686, uint32_t(3)); }); })}; invoke(t105683, NM(233), SITE(69748), t105684, uint32_t(1)); }); });
(void)({ const Value t105691 = P15_50498; ({ const Value t105692[] = {listed({listed({Value((-W8_50499)), Value(0.7)}), listed({Value(((-W8_50499) + 0.8)), Value(2.7)}), listed({Value((W8_50499 + 0.8)), Value(2.7)}), listed({Value(W8_50499), Value(0.7)})}), (less(get(K_50489, NM(332), SITE(69749)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_50500)}; invoke(t105691, NM(245), SITE(69750), t105692, uint32_t(2)); }); });
if ((m3_50496 > 1.2)) {
(void)({ const Value t105693 = P15_50498; ({ const Value t105694[] = {({ Arr* t105695 = array(2); spread(t105695, ({ const Value t105696 = global(NM(154), SITE(69751)); ({ const Value t105697[] = {made(SHAPE(11), {Value(32.0)}), Value(function(w7447, "", 2, {Value(W8_50499)}, 2))}; invoke(t105696, NM(100), SITE(69752), t105697, uint32_t(2)); }); })); t105695->push(listed({listed({Value(((-W8_50499) + 0.4)), Value(1.7)}), listed({Value((W8_50499 + 0.4)), Value(1.7)})})); Value{t105695}; }), ({ const Value t105698 = K_50489; ({ const Value t105699[] = {G.WHITE2_393, Value(0.28)}; invoke(t105698, NM(233), SITE(69753), t105699, uint32_t(2)); }); }), Value(0.6)}; invoke(t105693, NM(246), SITE(69754), t105694, uint32_t(3)); }); });
}
}
} }
Value P14_50493 = f126(K_50489, T4_50491, undefined);
(void)({ const Value t105700 = P14_50493; ({ const Value t105701[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t105700, NM(82), SITE(69755), t105701, uint32_t(5)); }); });
return undefined;
}
// function 17296
Value w7564(const Call& c) { Globals& G = *now_; (void)c;   const Value k_51258 = c.fn->held_()[0];  Value K_51259 = c[0]; Value i_51260 = c[1]; Value T4_51261 = c[2]; 
if (truthy(({ const Value t107674[] = {K_51259, i_51260, Value(200.0)}; call(G.wet2_628, undefined, t107674, uint32_t(3)); }))) {
(void)({ const Value t107675 = G.sights2_579; const Value t107676 = element(t107675, k_51258); ({ const Value t107677[] = {K_51259, i_51260, T4_51261}; call(t107676, t107675, t107677, uint32_t(3)); }); });
}
return undefined;
}
// function 20147
Value w7718(const Call& c) { (void)c;   const Value a2_51925 = c.fn->held_()[0]; const Value b_51926 = c.fn->held_()[1]; const Value n3_51927 = c.fn->held_()[2];  Value __51928 = c[0]; Value i_51929 = c[1]; 
return glue({TX(1643), ({ const Value t109261 = add(a2_51925, Value((((num(b_51926) - num(a2_51925)) * num(i_51929)) / num(n3_51927)))); ({ const Value t109262[] = {Value(2.0)}; invoke(t109261, NM(174), SITE(71914), t109262, uint32_t(1)); }); }), TX(6649)});
}
// wait 20838
Value w7745(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52000 = c[0]; 
return Value(({ Value t109414 = get(q2_52000, NM(1550), SITE(72003)); (num(t109414) - ({ double t109413 = (num(({ const Value t109411 = get(q2_52000, NM(2442), SITE(72004)); truthy(t109411) ? t109411 : get(q2_52000, NM(1550), SITE(72005)); })) * 0.9); (t109413 * std::log((1.0 - (0.97 * num(({ const Value t109412 = self; invoke(t109412, NM(1269), SITE(72006), nullptr, uint32_t(0)); })))))); })); }));
}
// at 21216
Value w7771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52098 = c[0]; 
double k_52099 = std::floor((num(s2_52098) / G.STEP_769));
Value q2_52100 = ({ const Value t109712 = get(self, NM(235), SITE(72330)); ({ const Value t109713[] = {Value(k_52099)}; invoke(t109712, NM(176), SITE(72331), t109713, uint32_t(1)); }); });
if (!truthy(q2_52100)) {
{
if (less(get(get(self, NM(235), SITE(72332)), NM(177), SITE(72333)), Value(1500.0), 1)) {
for (Walk t109714(({ const Value t109715 = get(self, NM(235), SITE(72334)); invoke(t109715, NM(442), SITE(72335), nullptr, uint32_t(0)); })); t109714.next();) { Value n3_52103 = t109714.now();
{
(void)({ const Value t109716 = get(self, NM(235), SITE(72336)); ({ const Value t109717[] = {n3_52103}; invoke(t109716, NM(496), SITE(72337), t109717, uint32_t(1)); }); });
if (less(get(get(self, NM(235), SITE(72338)), NM(177), SITE(72339)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_52101 = ({ const Value t109718 = get(self, NM(4), SITE(72340)); ({ const Value t109719[] = {Value(((k_52099 + 0.5) * G.STEP_769)), Value(0.0)}; invoke(t109718, NM(53), SITE(72341), t109719, uint32_t(2)); }); }); Value c2_52102 = ({ const Value t109720 = get(self, NM(4), SITE(72342)); ({ const Value t109721[] = {Value(((k_52099 + 0.5) * G.STEP_769))}; invoke(t109720, NM(116), SITE(72343), t109721, uint32_t(1)); }); });
(void)(q2_52100 = made(SHAPE(1314), {Value(std::floor(num(add(get(c2_52102, NM(115), SITE(72344)), Value(0.02))))), Value(std::floor(num(add(get(c2_52102, NM(235), SITE(72345)), Value(0.02))))), ({ const Value t109722 = get(self, NM(4), SITE(72346)); ({ const Value t109723[] = {Value(((k_52099 + 0.5) * G.STEP_769))}; invoke(t109722, NM(403), SITE(72347), t109723, uint32_t(1)); }); }), get(p_52101, NM(468), SITE(72348)), get(p_52101, NM(412), SITE(72349)), Value(equal(get(p_52101, NM(412), SITE(72350)), TX(174))), get(p_52101, NM(376), SITE(72351)), get(p_52101, NM(99), SITE(72352)), get(p_52101, NM(453), SITE(72353)), get(p_52101, NM(391), SITE(72354)), Value(std::fabs(num(get(p_52101, NM(481), SITE(72355))))), Value(k_52099), Value(false)}));
(void)({ const Value t109724 = get(self, NM(235), SITE(72356)); ({ const Value t109725[] = {Value(k_52099), q2_52100}; invoke(t109724, NM(179), SITE(72357), t109725, uint32_t(2)); }); });
}
}
return q2_52100;
}
// brave 22350
Value w7884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(830), SITE(73960)), NM(167), SITE(73961))) - 26.0) / 20.0))))));
}
// road 22682
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52870 = c[0]; Value v_52871 = c[1]; Value N8_52872 = c[2]; 
Value T4_52873 = get(self, NM(830), SITE(74322)); Value q2_52874 = get(T4_52873, NM(467), SITE(74323)); Value p_52875 = ((({ Value t111649 = get(T4_52873, NM(123), SITE(74325)); (num(t111649) - num(({ const Value t111648 = get(self, NM(53), SITE(74326)); !t111648.none() ? t111648 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(554), SITE(74324)) : null);
(void)({ const Value t111650 = get(T4_52873, NM(123), SITE(74327)); set(self, NM(53), t111650, SITE(74328)); t111650; });
(void)({ const Value t111651 = q2_52874; set(self, NM(554), t111651, SITE(74329)); t111651; });
if (truthy(({ const Value t111655 = ({ const Value t111653 = p_52875; !truthy(t111653) ? t111653 : Value((std::fabs(({ Value t111652 = get(q2_52874, NM(115), SITE(74330)); (num(t111652) - num(get(p_52875, NM(115), SITE(74331)))); })) > 0.000001)); }); !truthy(t111655) ? t111655 : Value((std::fabs(({ Value t111654 = get(q2_52874, NM(115), SITE(74332)); (num(t111654) - num(get(p_52875, NM(115), SITE(74333)))); })) < 0.9)); }))) {
{
double d2_52878 = ({ Value t111656 = get(q2_52874, NM(115), SITE(74334)); (num(t111656) - num(get(p_52875, NM(115), SITE(74335)))); });
if ((d2_52878 < 0.0)) {
{
Value f3_52879 = ({ const Value t111657[] = {Value((({ Value t111658 = get(T4_52873, NM(924), SITE(74336)); (num(t111658) - num(get(p_52875, NM(115), SITE(74337)))); }) + 1.0))}; call(G.clamp4_222, undefined, t111657, uint32_t(1)); });
(void)({ const Value t111659 = T4_52873; const Value t111661 = get(t111659, NM(924), SITE(74338)); const Value t111662 = add(t111661, Value((d2_52878 * num(f3_52879)))); set(t111659, NM(924), t111662, SITE(74339)); t111662; });
}
} else {
if ((equal(get(self, NM(135), SITE(74340)), Value(0.0)) && !truthy(get(self, NM(382), SITE(74341))))) {
{
(void)({ const Value t111663 = null; set(self, NM(135), t111663, SITE(74342)); t111663; });
(void)({ const double t111664 = Jround((num(get(p_52875, NM(115), SITE(74343))) - 0.01)); set(self, NM(183), Value(t111664), SITE(74344)); t111664; });
}
}
}
}
}
if (!equal(N8_52872, get(self, NM(115), SITE(74345)))) {
{
if (((equal(get(self, NM(135), SITE(74346)), null) && ({ Value t111665 = get(self, NM(183), SITE(74347)); less(t111665, Value((num(N8_52872) - 1.0)), 1); })) && less(N8_52872, get(self, NM(115), SITE(74348)), 0))) {
(void)({ const double t111666 = (num(N8_52872) - 1.0); set(self, NM(183), Value(t111666), SITE(74349)); t111666; });
}
(void)({ const Value t111667 = N8_52872; set(self, NM(115), t111667, SITE(74350)); t111667; });
}
}
if ((equal(get(self, NM(135), SITE(74351)), null) && ({ Value t111668 = get(self, NM(183), SITE(74352)); less(t111668, Value((num(get(q2_52874, NM(115), SITE(74353))) - 0.5)), 1); }))) {
(void)({ const double t111669 = Jmax(0.0, (std::floor(num(add(get(q2_52874, NM(115), SITE(74354)), Value(0.02)))) - 1.0)); set(self, NM(183), Value(t111669), SITE(74355)); t111669; });
}
if (!equal(get(self, NM(135), SITE(74356)), null)) {
{
(void)({ const double t111673 = ({ Value t111672 = get(self, NM(135), SITE(74357)); Jmin(num(t111672), (num(({ const Value t111670 = self; ({ const Value t111671[] = {s2_52870, v_52871}; invoke(t111670, NM(1736), SITE(74358), t111671, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(135), Value(t111673), SITE(74359)); t111673; });
}
}
Value over21_52876 = get(self, NM(2760), SITE(74360)); Value d_52877 = (truthy(over21_52876) ? ({ const Value t111674 = self; ({ const Value t111675[] = {s2_52870, ({ const Value t111676 = self; ({ const Value t111677[] = {v_52871, Value(1.8)}; invoke(t111676, NM(398), SITE(74361), t111677, uint32_t(2)); }); })}; invoke(t111674, NM(505), SITE(74362), t111675, uint32_t(2)); }); }) : null);
(void)({ const Value t111678 = d_52877; set(self, NM(576), t111678, SITE(74363)); t111678; });
if (truthy(get(self, NM(382), SITE(74364)))) {
{
if ((equal(d_52877, null) || less(d_52877, ({ const Value t111679 = self; ({ const Value t111680[] = {v_52871}; invoke(t111679, NM(398), SITE(74365), t111680, uint32_t(1)); }); }), 1))) {
(void)({ const bool t111681 = false; set(self, NM(382), Value(t111681), SITE(74366)); t111681; });
} else {
if (equal(get(self, NM(135), SITE(74367)), null)) {
(void)({ const double t111682 = 0.0; set(self, NM(135), Value(t111682), SITE(74368)); t111682; });
}
}
}
} else {
if ((!equal(d_52877, null) && less(d_52877, ({ const Value t111683 = self; ({ const Value t111684[] = {v_52871}; invoke(t111683, NM(398), SITE(74369), t111684, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t111685 = get(T4_52873, NM(924), SITE(74370)); less(t111685, Value((num(get(q2_52874, NM(115), SITE(74371))) - 0.5)), 1); }) && less(d_52877, Value(Jmax(3.0, (num(v_52871) * 0.3))), 0))) {
{
(void)({ const bool t111686 = true; set(self, NM(382), Value(t111686), SITE(74372)); t111686; });
(void)({ const double t111688 = Jround(Jmax(0.0, ({ Value t111687 = get(T4_52873, NM(924), SITE(74373)); (num(t111687) - num(get(q2_52874, NM(115), SITE(74374)))); }))); set(self, NM(135), Value(t111688), SITE(74375)); t111688; });
}
} else {
if (!equal(get(self, NM(135), SITE(74376)), null)) {
{
(void)({ const Value t111689 = null; set(self, NM(135), t111689, SITE(74377)); t111689; });
(void)({ const double t111691 = Jmax(0.0, (Jmin(num(N8_52872), num(({ const Value t111690[] = {q2_52874, Value(1.0)}; call(G.lanesOf_241, undefined, t111690, uint32_t(2)); }))) - 1.0)); set(self, NM(183), Value(t111691), SITE(74378)); t111691; });
}
}
}
}
}
}
return undefined;
}
// brow 24937
Value w8085(const Call& c) { Globals& G = *now_; (void)c;     Value t_53795 = c[0]; 
Value u_53796 = ({ const Value t114646[] = {t_53795, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_857, undefined, t114646, uint32_t(4)); });
return made(SHAPE(1379), {({ const Value t114647[] = {G.D2_859, listed({Value(0.12), Value(0.24)}), u_53796}; call(G.mid2_858, undefined, t114647, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// shake 25004
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value t_53840 = c[0]; 
return made(SHAPE(608), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t114732[] = {Value((num(t_53840) * 9.0))}; call(G.sin2_846, undefined, t114732, uint32_t(1)); })))))}), G.E_860, Value(0.05)});
}
// jack 25024
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value t_53855 = c[0]; 
Value u_53856 = ({ const Value t114754[] = {({ const Value t114755[] = {Value((num(t_53855) * 4.0))}; call(G.sin2_846, undefined, t114755, uint32_t(1)); })}; call(G.abs_848, undefined, t114754, uint32_t(1)); });
return made(SHAPE(1397), {({ const Value t114756[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_53856}; call(G.mid2_858, undefined, t114756, uint32_t(3)); }), ({ const Value t114757[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_53856}; call(G.mid2_858, undefined, t114757, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_53856)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_53856)))), Value(0.0)})}), Value((0.1 * num(({ const Value t114758[] = {({ const Value t114759[] = {Value((num(t_53855) * 8.0))}; call(G.sin2_846, undefined, t114759, uint32_t(1)); })}; call(G.abs_848, undefined, t114758, uint32_t(1)); }))))});
}
// juggle 25029
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value t_53858 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t114761[] = {Value((num(t_53858) * 9.0))}; call(G.sin2_846, undefined, t114761, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t114762[] = {Value((num(t_53858) * 9.0))}; call(G.sin2_846, undefined, t114762, uint32_t(1)); })))))}), Value((-0.3))});
}
// rails 29213
Value w8256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54291 = c[0]; Value b_54292 = c[1]; Value side7_54293 = c[2]; 
Value out10_54294 = Value(array());
{ double i_54295 = std::floor((num(a2_54291) / G.STEP3_975));
for (; less(Value(({ double t115472 = i_54295; (t115472 * G.STEP3_975); })), b_54292, 0); (i_54295 = (i_54295 + 1.0))) {
if (truthy(({ const Value t115473 = self; ({ const Value t115474[] = {Value(i_54295), side7_54293}; invoke(t115473, NM(101), SITE(78068), t115474, uint32_t(2)); }); }))) {
{
Value l_54296 = ({ const Value t115475 = out10_54294; ({ const Value t115476[] = {Value((-1.0))}; invoke(t115475, NM(53), SITE(78069), t115476, uint32_t(1)); }); });
if (truthy(({ const Value t115479 = l_54296; !truthy(t115479) ? t115479 : Value(({ Value t115478 = element(l_54296, 1.0); equal(t115478, Value(({ double t115477 = i_54295; (t115477 * G.STEP3_975); }))); })); }))) {
(void)({ const Value t115480 = l_54296; const Value t115481 = Value(1.0); const Value t115482 = element(t115480, t115481); const Value t115483 = add(t115482, Value(G.STEP3_975)); put(t115480, t115481, t115483); t115483; });
} else {
(void)({ const Value t115484 = out10_54294; ({ const Value t115485[] = {listed({Value(({ double t115486 = i_54295; (t115486 * G.STEP3_975); })), Value(({ double t115487 = (i_54295 + 1.0); (t115487 * G.STEP3_975); }))})}; invoke(t115484, NM(2), SITE(78070), t115485, uint32_t(1)); }); });
}
}
}
} }
return out10_54294;
}
// function 29637
Value w8321(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_54498 = c.fn->held_()[0];  Value a2_54501 = c[0]; 
return Value(((((((!truthy(get(a2_54501, NM(928), SITE(78435))) && !truthy(get(a2_54501, NM(952), SITE(78436)))) && !truthy(get(a2_54501, NM(936), SITE(78437)))) && less(({ const Value t115951[] = {Value((num(get(a2_54501, NM(7), SITE(78438))) - num(D9_54498)))}; call(G.abs5_1044, undefined, t115951, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_54501, NM(108), SITE(78439)), Value(23.5), 1)) && less(get(a2_54501, NM(108), SITE(78440)), Value(26.3), 0)) && (({ Value t115952 = get(a2_54501, NM(111), SITE(78441)); !equal(t115952, ({ 0.0; undefined; })); }) || (less(get(a2_54501, NM(108), SITE(78442)), Value(24.6), 1) && less(get(a2_54501, NM(108), SITE(78443)), Value(25.5), 0)))));
}
// pay 29688
static Sleeper g8330(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54522 = c[0]; 
Value S37_54523 = get(a2_54522, NM(601), SITE(78529)); Value p_54524 = get(self, NM(221), SITE(78530));
if (!truthy(({ const Value t116033 = get(self, NM(554), SITE(78531)); ({ const Value t116034[] = {a2_54522}; invoke(t116033, NM(277), SITE(78532), t116034, uint32_t(1)); }); }))) {
(void)({ const Value t116035 = get(self, NM(554), SITE(78533)); ({ const Value t116036[] = {a2_54522}; invoke(t116035, NM(2), SITE(78534), t116036, uint32_t(1)); }); });
}
Value at14_54525 = Value((-1.0)); Value t_54526 = Value(0.0);
while ((less(t_54526, Value(50.0), 0) && !truthy(get(self, NM(2818), SITE(78535))))) {
{
Value n3_54528 = ({ const Value t116037 = get(self, NM(554), SITE(78536)); ({ const Value t116038[] = {a2_54522}; invoke(t116037, NM(357), SITE(78537), t116038, uint32_t(1)); }); });
if (less(n3_54528, Value(0.0), 0)) {
break;
}
if (!equal(n3_54528, at14_54525)) {
{
(void)(at14_54525 = n3_54528);
(void)(co_await Each{({ const Value t116039 = a2_54522; ({ const Value t116040[] = {Value(({ Value t116042 = get(p_54524, NM(863), SITE(78538)); (num(t116042) - ({ double t116041 = ((num(get(p_54524, NM(77), SITE(78539))) * 0.72) * num(n3_54528)); (t116041 * (less(n3_54528, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t116043 = get(G.IN_1051, NM(871), SITE(78540)); (num(t116043) - (0.16 * double(i32(num(n3_54528)) & i32(1.0)))); })), made(SHAPE(1420), {Value(true)})}; invoke(t116039, NM(918), SITE(78541), t116040, uint32_t(3)); }); })});
(void)({ const Value t116044 = get(p_54524, NM(77), SITE(78542)); set(a2_54522, NM(114), t116044, SITE(78543)); t116044; });
(void)({ const Value t116047 = (truthy(n3_54528) ? ({ const Value t116045 = S37_54523; ({ const Value t116046[] = {TX(60), TX(941), TX(59)}; invoke(t116045, NM(919), SITE(78544), t116046, uint32_t(3)); }); }) : TX(58)); set(a2_54522, NM(113), t116047, SITE(78545)); t116047; });
}
} else {
if (!truthy(n3_54528)) {
break;
}
}
(void)(t_54526 = ({ Value t116048 = t_54526; add(t116048, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2818), SITE(78546)))) {
{
(void)({ const Value t116049 = a2_54522; set(self, NM(2817), t116049, SITE(78547)); t116049; });
(void)({ const Value t116050 = get(p_54524, NM(77), SITE(78548)); set(a2_54522, NM(114), t116050, SITE(78549)); t116050; });
(void)(co_await Each{({ const Value t116051 = a2_54522; ({ const Value t116052[] = {TX(58), ({ const Value t116053 = S37_54523; ({ const Value t116054[] = {Value(1.4), Value(3.0)}; invoke(t116053, NM(115), SITE(78550), t116054, uint32_t(2)); }); })}; invoke(t116051, NM(922), SITE(78551), t116052, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116055 = a2_54522; ({ const Value t116056[] = {TX(180), ({ const Value t116057 = S37_54523; ({ const Value t116058[] = {Value(1.0), Value(2.0)}; invoke(t116057, NM(115), SITE(78552), t116058, uint32_t(2)); }); })}; invoke(t116055, NM(922), SITE(78553), t116056, uint32_t(2)); }); })});
(void)({ const Value t116059 = S37_54523; ({ const Value t116060[] = {TX(6714), Value((-28.0)), a2_54522}; invoke(t116059, NM(902), SITE(78554), t116060, uint32_t(3)); }); });
(void)({ const Value t116062 = add(({ const Value t116061 = get(self, NM(2819), SITE(78555)); truthy(t116061) ? t116061 : Value(0.0); }), Value(1.0)); set(self, NM(2819), t116062, SITE(78556)); t116062; });
(void)(co_await Each{({ const Value t116063 = a2_54522; ({ const Value t116064[] = {TX(470), ({ const Value t116065 = S37_54523; ({ const Value t116066[] = {Value(0.8), Value(1.4)}; invoke(t116065, NM(115), SITE(78557), t116066, uint32_t(2)); }); })}; invoke(t116063, NM(922), SITE(78558), t116064, uint32_t(2)); }); })});
if (truthy(({ const Value t116067 = S37_54523; ({ const Value t116068[] = {Value(0.3)}; invoke(t116067, NM(221), SITE(78559), t116068, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116069 = a2_54522; ({ const Value t116070[] = {TX(731), Value(1.6)}; invoke(t116069, NM(922), SITE(78560), t116070, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t116071 = null; set(self, NM(2817), t116071, SITE(78561)); t116071; });
(void)({ const Value t116072 = TX(61); set(a2_54522, NM(113), t116072, SITE(78562)); t116072; });
Value i_54527 = ({ const Value t116073 = get(self, NM(554), SITE(78563)); ({ const Value t116074[] = {a2_54522}; invoke(t116073, NM(357), SITE(78564), t116074, uint32_t(1)); }); });
if (less(i_54527, Value(0.0), 3)) {
(void)({ const Value t116075 = get(self, NM(554), SITE(78565)); ({ const Value t116076[] = {i_54527, Value(1.0)}; invoke(t116075, NM(318), SITE(78566), t116076, uint32_t(2)); }); });
}
co_return undefined;
}
Value w8330(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8330(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30539
Value w8373(const Call& c) { (void)c;     Value q2_54670 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54670, 0.0))), TX(100)));
}
// function 30575
Value w8388(const Call& c) { (void)c;     Value g2_54725 = c[0]; 
return Value(equal(get(g2_54725, NM(519), SITE(79189)), TX(932)));
}
// function 31246
Value w8429(const Call& c) { (void)c;   const Value S37_54895 = c.fn->held_()[0]; const Value s2_54897 = c.fn->held_()[1]; const Value scared_54903 = c.fn->held_()[2]; const Value v_54901 = c.fn->held_()[3];  Value c2_54912 = c[0]; Value i_54913 = c[1]; 
return ({ const Value t117537 = Value(function(w8430, "", 0, {S37_54895, i_54913, c2_54912, s2_54897, scared_54903, v_54901}, 0)); call(t117537, undefined, nullptr, uint32_t(0)); });
}
// group2 32596
Value w8458(const Call& c) { (void)c;     Value S37_54988 = c[0]; Value who4_54989 = c[1]; Value n3_54990 = c[2]; Value t117949 = c[3]; if (t117949.undef()) t117949 = TX(12); Value from3_54991 = t117949; Value t117950 = c[4]; if (t117950.undef()) t117950 = Value(0.9); Value gap3_54992 = t117950; 
return ({ const Value t117951 = global(NM(154), SITE(80160)); ({ const Value t117952[] = {made(SHAPE(11), {n3_54990}), Value(function(w8459, "", 2, {S37_54988, who4_54989, from3_54991, gap3_54992}, 2))}; invoke(t117951, NM(100), SITE(80161), t117952, uint32_t(2)); }); });
}
// heard 35931
bool f8530(Value S37_55190) { 
return less(get(get(S37_55190, NM(939), SITE(81163)), NM(947), SITE(81164)), Value(0.5), 1);
}
// function 36037
static Sleeper g8540(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55224 = c[0]; 
Value L3_55225 = get(get(S37_55224, NM(939), SITE(81296)), NM(78), SITE(81297)); Value k_55226 = (equal(L3_55225, TX(33)) ? TX(997) : (equal(L3_55225, TX(53)) ? TX(871) : (equal(L3_55225, TX(70)) ? TX(1028) : (truthy(({ const Value t119533 = S37_55224; ({ const Value t119534[] = {Value(0.5)}; invoke(t119533, NM(221), SITE(81298), t119534, uint32_t(1)); }); })) ? TX(6743) : TX(6744))))); bool walks2_55227 = equal(k_55226, TX(1028)); Value n3_55228 = ({ const Value t119535 = S37_55224; ({ const Value t119536[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t119535, NM(919), SITE(81299), t119536, uint32_t(3)); }); }); Value l_55229 = Value(array()); Value c2_55230 = ({ const Value t119537 = S37_55224; ({ const Value t119538[] = {TX(694), get(S37_55224, NM(7), SITE(81300)), get(S37_55224, NM(108), SITE(81301)), Value(30.0)}; invoke(t119537, NM(933), SITE(81302), t119538, uint32_t(4)); }); }); Value side7_55231 = ({ const Value t119539 = S37_55224; ({ const Value t119540[] = {Value((-1.0)), Value(1.0)}; invoke(t119539, NM(919), SITE(81303), t119540, uint32_t(2)); }); });
(void)({ c2_55230; undefined; });
{ double i_55235 = 0.0;
for (; less(Value(i_55235), n3_55228, 0); (i_55235 = (i_55235 + 1.0))) {
(void)({ const Value t119542 = l_55229; ({ const Value t119543[] = {({ const Value t119544 = S37_55224; ({ const Value t119545[] = {k_55226, null, made(SHAPE(1436), {(walks2_55227 ? (less(side7_55231, Value(0.0), 1) ? Value(({ double t119546 = (num(element(get(S37_55224, NM(322), SITE(81304)), 0.0)) - 1.0); (t119546 - (i_55235 * 0.6)); })) : ({ Value t119547 = add(element(get(S37_55224, NM(322), SITE(81305)), 1.0), Value(1.0)); add(t119547, Value((i_55235 * 0.6))); })) : Value(({ Value t119548 = get(S37_55224, NM(7), SITE(81306)); (num(t119548) - (num(side7_55231) * (9.0 + (i_55235 * 1.3)))); }))), ({ Value t119551 = get(S37_55224, NM(108), SITE(81307)); add(t119551, ({ const Value t119549 = S37_55224; ({ const Value t119550[] = {Value((-0.3)), Value(0.3)}; invoke(t119549, NM(115), SITE(81308), t119550, uint32_t(2)); }); })); }), (walks2_55227 ? Value(0.0) : ({ const Value t119552 = S37_55224; ({ const Value t119553[] = {Value(4.0), Value(6.0)}; invoke(t119552, NM(115), SITE(81309), t119553, uint32_t(2)); }); })), (equal(k_55226, TX(6744)) ? ({ const Value t119554 = S37_55224; ({ const Value t119555[] = {Value(1.15), Value(1.3)}; invoke(t119554, NM(115), SITE(81310), t119555, uint32_t(2)); }); }) : Value(1.0)), side7_55231})}; invoke(t119544, NM(921), SITE(81311), t119545, uint32_t(3)); }); })}; invoke(t119542, NM(2), SITE(81312), t119543, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t119556 = S37_55224; ({ Arr* t119557 = array(1); spread(t119557, ({ const Value t119558 = l_55229; ({ const Value t119559[] = {Value(function(w8541, "", 2, {S37_55224, n3_55228, Value(walks2_55227)}, 2))}; invoke(t119558, NM(16), SITE(81313), t119559, uint32_t(1)); }); })); const Value t119557r = invoke(t119556, NM(270), SITE(81314), t119557->a, uint32_t(t119557->n)); keep(t119557); t119557r; }); })});
Value jobs_55232 = ({ const Value t119560 = l_55229; ({ const Value t119561[] = {Value(function(w8543, "", 1, {S37_55224}, 2))}; invoke(t119560, NM(16), SITE(81315), t119561, uint32_t(1)); }); });
Value q2_55233 = ({ const Value t119562 = jobs_55232; ({ const Value t119563[] = {Value(function(w8545, "", 1, {S37_55224}, 2))}; invoke(t119562, NM(16), SITE(81316), t119563, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119564 = S37_55224; ({ const Value t119565[] = {Value(function(w8546, "", 0, {q2_55233, S37_55224}, 2)), Value(40.0)}; invoke(t119564, NM(935), SITE(81317), t119565, uint32_t(2)); }); })});
for (Walk t119566(q2_55233); t119566.next();) { Value j_55243 = t119566.now();
(void)({ const bool t119567 = true; set(j_55243, NM(860), Value(t119567), SITE(81318)); t119567; });
}
Value to_55234 = ({ const Value t119568 = S37_55224; ({ const Value t119569[] = {Value((-1.0)), Value(1.0)}; invoke(t119568, NM(919), SITE(81319), t119569, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119570 = S37_55224; ({ Arr* t119571 = array(1); spread(t119571, ({ const Value t119572 = l_55229; ({ const Value t119573[] = {Value(function(w8548, "", 2, {S37_55224, Value(walks2_55227), to_55234}, 2))}; invoke(t119572, NM(16), SITE(81320), t119573, uint32_t(1)); }); })); const Value t119571r = invoke(t119570, NM(270), SITE(81321), t119571->a, uint32_t(t119571->n)); keep(t119571); t119571r; }); })});
co_return undefined;
}
Value w8540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// car 37464
static Sleeper g8632(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120820 = c[0]; if (t120820.undef()) t120820 = Value(object()); Value o_55535 = t120820; 
Value g_55536 = ({ const Value t120821 = get(get(self, NM(873), SITE(82292)), NM(1399), SITE(82293)); ({ const Value t120822[] = {({ Obj* t120823 = object(3); t120823->put(NM(499), Value(true)); t120823->put(NM(519), TX(1108)); copyInto(t120823, o_55535); Value{t120823}; })}; invoke(t120821, NM(2824), SITE(82294), t120822, uint32_t(1)); }); });
if (!truthy(g_55536)) {
co_return null;
}
(void)({ const Value t120824 = get(self, NM(1391), SITE(82295)); ({ const Value t120825[] = {g_55536}; invoke(t120824, NM(2), SITE(82296), t120825, uint32_t(1)); }); });
(void)({ const Value t120826 = self; set(g_55536, NM(1989), t120826, SITE(82297)); t120826; });
(void)(co_await Each{({ const Value t120827 = self; ({ const Value t120828[] = {Value(function(w8633, "", 0, {g_55536}, 2)), Value(75.0)}; invoke(t120827, NM(935), SITE(82298), t120828, uint32_t(2)); }); })});
if (less(get(g_55536, NM(122), SITE(82299)), Value(0.0), 0)) {
{
(void)({ const bool t120829 = false; set(g_55536, NM(499), Value(t120829), SITE(82300)); t120829; });
co_return null;
}
}
(void)(co_await Each{({ const Value t120830 = self; ({ const Value t120831[] = {Value(0.8)}; invoke(t120830, NM(856), SITE(82301), t120831, uint32_t(1)); }); })});
co_return ({ const Value t120832 = self; ({ const Value t120833[] = {g_55536}; invoke(t120832, NM(2844), SITE(82302), t120833, uint32_t(1)); }); });
}
Value w8632(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8632(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37712
Value w8662(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value a2_55627 = c.fn->held_()[0];  Value g_55630 = c[0]; 
return ({ const Value t121239 = ({ const bool t121235 = less(get(g_55630, NM(122), SITE(82690)), Value(0.0), 0); t121235 ? Value(t121235) : get(g_55630, NM(928), SITE(82691)); }); !truthy(t121239) ? t121239 : ({ const Value t121236[] = {g_55630, ({ Value t121237 = get(a2_55627, NM(7), SITE(82692)); add(t121237, get(get(self, NM(929), SITE(82693)), NM(77), SITE(82694))); }), get(a2_55627, NM(108), SITE(82695)), Value(((num(({ const Value t121238[] = {g_55630}; call(G.width_1013, undefined, t121238, uint32_t(1)); })) / 2.0) + 0.2)), Value(0.3)}; call(G.near3_1180, undefined, t121236, uint32_t(5)); }); });
}
// trip 37728
Value w8665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55637 = c[0]; 
if (truthy(({ const Value t121260 = ({ const Value t121256 = get(self, NM(1735), SITE(82712)); truthy(t121256) ? t121256 : Value(!truthy(get(self, NM(846), SITE(82713)))); }); truthy(t121260) ? t121260 : Value(!equal(({ Value t121258; t121258 = ({ const Value t121259 = get(self, NM(929), SITE(82714)); if (t121259.none()) goto L121257; get(t121259, NM(56), SITE(82715)); }); L121257: t121258; }), TX(41))); }))) {
return Value(false);
}
Value S37_55638 = ({ const Value t121262 = ({ const Value t121261[] = {self, made(SHAPE(1464), {TX(633), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(get(self, NM(846), SITE(82716)), NM(7), SITE(82717)), get(get(self, NM(846), SITE(82718)), NM(108), SITE(82719))})}; construct(G.Scene_1178, t121261, uint32_t(3)); }); set(self, NM(1735), t121262, SITE(82720)); t121262; });
(void)({ const Value t121263 = kind3_55637; set(S37_55638, NM(56), t121263, SITE(82721)); t121263; });
(void)({ const Value t121264 = self; ({ const Value t121265[] = {S37_55638, ({ const Value t121266[] = {S37_55638, kind3_55637}; call(G.trip_6067, undefined, t121266, uint32_t(2)); })}; invoke(t121264, NM(336), SITE(82722), t121265, uint32_t(2)); }); });
return Value(true);
}
// behind 37929
Value w8713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55766 = c[0]; Value z_55767 = c[1]; Value half5_55768 = c[2]; Value X_55769 = c[3]; Value Z03_55770 = c[4]; Value h4_55771 = c[5]; 
const Value t121614 = get(self, NM(805), SITE(83088)); needObject(t121614); Value s2_55772 = get(t121614, NM(77), SITE(83089)); Value dz_55773 = get(t121614, NM(285), SITE(83090)); double k_55774 = (1.0 / num(add(z_55767, dz_55773))); double K_55775 = (1.0 / num(add(Z03_55770, dz_55773))); double a2_55776 = (((num(x_55766) - num(half5_55768)) - num(s2_55772)) * k_55774); double b_55777 = ((num(add(x_55766, half5_55768)) - num(s2_55772)) * k_55774); double A3_55778 = (((num(X_55769) - num(h4_55771)) - num(s2_55772)) * K_55775); double B12_55779 = ((num(add(X_55769, h4_55771)) - num(s2_55772)) * K_55775);
return ({ const Value t121615[] = {Value((({ Value t121618 = ({ const Value t121616[] = {Value(b_55777), Value(B12_55779)}; call(G.min8_1162, undefined, t121616, uint32_t(2)); }); (num(t121618) - num(({ const Value t121617[] = {Value(a2_55776), Value(A3_55778)}; call(G.max8_1163, undefined, t121617, uint32_t(2)); }))); }) / (b_55777 - a2_55776))), Value(0.0), Value(1.0)}; call(G.clamp6_1168, undefined, t121615, uint32_t(3)); });
}
// bench 38290
Value w8778(const Call& c) { Globals& G = *now_; (void)c;     Value K_56088 = c[0]; Value a2_56089 = c[1]; Value x_56090 = c[2]; Value y_56091 = c[3]; Value m3_56092 = c[4]; Value t_56093 = c[5]; Value line8_56094 = c[6]; 
Value P14_56095 = ({ const Value t122174[] = {K_56088, a2_56089, x_56090, y_56091, m3_56092, line8_56094}; call(G.pen2_1186, undefined, t122174, uint32_t(6)); }); Value q2_56096 = ({ const Value t122175[] = {TX(6809)}; call(t_56093, undefined, t122175, uint32_t(1)); });
(void)({ const Value t122176 = P14_56095; ({ const Value t122177[] = {Value((-0.8)), Value(0.42), Value(1.6), Value(0.06), q2_56096}; invoke(t122176, NM(82), SITE(83448), t122177, uint32_t(5)); }); });
(void)({ const Value t122178 = P14_56095; ({ const Value t122179[] = {listed({listed({Value((-0.7)), Value(0.42)}), listed({Value((-0.7)), Value(0.0)})}), q2_56096, Value(0.06)}; invoke(t122178, NM(48), SITE(83449), t122179, uint32_t(3)); }); });
(void)({ const Value t122180 = P14_56095; ({ const Value t122181[] = {listed({listed({Value(0.7), Value(0.42)}), listed({Value(0.7), Value(0.0)})}), q2_56096, Value(0.06)}; invoke(t122180, NM(48), SITE(83450), t122181, uint32_t(3)); }); });
return undefined;
}
// pieces 38672
Value w8832(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56497 = c[0]; 
return ({ const Value t122864 = get(self, NM(183), SITE(83907)); ({ const Value t122865[] = {Value(function(w8833, "", 1, {K_56497}, 2))}; invoke(t122864, NM(16), SITE(83908), t122865, uint32_t(1)); }); });
}
// tint2 39708
Value w8851(const Call& c) { (void)c;     Value q2_56606 = c[0]; Value f3_56607 = c[1]; Value t123345 = c[2]; if (t123345.undef()) t123345 = Value(object()); Value o_56608 = t123345; 
Value n3_56609 = ({ const Value t123346 = get(o_56608, NM(315), SITE(84216)); !t123346.none() ? t123346 : Value(1.0); }); Value C5_56611 = ({ const Value t123347 = get(o_56608, NM(173), SITE(84217)); truthy(t123347) ? t123347 : get(q2_56606, NM(173), SITE(84218)); });
return made(SHAPE(1481), {f8852(get(C5_56611, NM(181), SITE(84219)), MISSING, f3_56607, n3_56609), f8852(get(C5_56611, NM(181), SITE(84220)), 0.74, f3_56607, n3_56609), f8852(get(C5_56611, NM(217), SITE(84221)), MISSING, f3_56607, n3_56609), f8852(get(C5_56611, NM(183), SITE(84222)), MISSING, f3_56607, n3_56609), f8852(get(C5_56611, NM(183), SITE(84223)), 0.74, f3_56607, n3_56609), f8852(get(C5_56611, NM(182), SITE(84224)), MISSING, f3_56607, n3_56609), f8852(({ const Value t123348 = get(q2_56606, NM(276), SITE(84225)); truthy(t123348) ? t123348 : get(C5_56611, NM(183), SITE(84226)); }), MISSING, f3_56607, n3_56609), f8852(({ const Value t123349 = get(q2_56606, NM(276), SITE(84227)); truthy(t123349) ? t123349 : get(C5_56611, NM(183), SITE(84228)); }), 0.74, f3_56607, n3_56609), get(o_56608, NM(48), SITE(84229))});
}
// mouse 46189
Value w9073(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_1548;
}
// silencer 46198
Value w9082(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_1520;
}
// sanded 46267
Value w9099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57280 = c[0]; 
return ({ const Value t124672[] = {({ const Value t124673[] = {Value((Jmod(num(s2_57280), G.LOOP_1357) * 0.04)), Value(7.0)}; call(G.worn2_1358, undefined, t124673, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1361, undefined, t124672, uint32_t(3)); });
}
// share6 46528
Value f9160(Value q2_57552, Value k0_57414) { 
return ({ const Value t125229 = q2_57552; ({ const Value t125230[] = {Value(function(w9161, "", 2, {k0_57414}, 2))}; invoke(t125229, NM(16), SITE(85363), t125230, uint32_t(1)); }); });
}
// read2 46750
Value w9202(const Call& c) { Globals& G = *now_; (void)c;     Value T4_57756 = c[0]; Value x_57757 = c[1]; Value y_57758 = c[2]; 
(void)(x_57757 = Value((({ Value t125557 = x_57757; (num(t125557) * G.N2_1366); }) + 65536.0)));
(void)(y_57758 = Value((({ Value t125558 = y_57758; (num(t125558) * G.N2_1366); }) + 65536.0)));
double i_57759 = double(i32(num(x_57757)) | i32(0.0)); double j_57760 = double(i32(num(y_57758)) | i32(0.0)); double u_57761 = (num(x_57757) - i_57759); double v_57762 = (num(y_57758) - j_57760); double a2_57763 = double(i32(i_57759) & i32(G.NM2_1367)); double b_57764 = double(i32((i_57759 + 1.0)) & i32(G.NM2_1367)); double c2_57765 = ({ double t125559 = double(i32(j_57760) & i32(G.NM2_1367)); (t125559 * G.N2_1366); }); double d_57766 = ({ double t125560 = double(i32((j_57760 + 1.0)) & i32(G.NM2_1367)); (t125560 * G.N2_1366); }); Value p_57767 = element(T4_57756, (c2_57765 + a2_57763)); Value q2_57768 = element(T4_57756, (d_57766 + a2_57763));
Value l_57769 = add(p_57767, Value(((num(element(T4_57756, (c2_57765 + b_57764))) - num(p_57767)) * u_57761)));
return add(l_57769, Value(((num(add(q2_57768, Value(((num(element(T4_57756, (d_57766 + b_57764))) - num(q2_57768)) * u_57761)))) - num(l_57769)) * v_57762)));
}
// join 46767
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57779 = c[0]; Value b_57780 = c[1]; Value k_57781 = c[2]; 
Value h4_57782 = ({ const Value t125567[] = {Value((0.5 + ((0.5 * (num(a2_57779) - num(b_57780))) / num(k_57781))))}; call(G.clamp4_222, undefined, t125567, uint32_t(1)); });
return ({ Value t125569 = add(b_57780, Value(((num(a2_57779) - num(b_57780)) * num(h4_57782)))); add(t125569, Value(({ double t125568 = (num(k_57781) * num(h4_57782)); (t125568 * (1.0 - num(h4_57782))); }))); });
}
// function 48683
Value w9311(const Call& c) { (void)c;     Value e_58552 = c[0]; 
return Value(less(element(e_58552, 1.0), Value(0.0), 1));
}
// puddle 49001
Value w9324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_58662 = c[0]; 
Value r_58663 = ({ const Value t127569[] = {get(self, NM(106), SITE(86775)), Value(2101.0), i_58662}; call(G.hash_226, undefined, t127569, uint32_t(3)); }); double a2_58664 = ({ double t127571 = (num(i_58662) * 26.0); (t127571 + (20.0 * num(({ const Value t127570[] = {get(self, NM(106), SITE(86776)), Value(2102.0), i_58662}; call(G.hash_226, undefined, t127570, uint32_t(3)); })))); }); double len2_58665 = (2.2 + (7.0 * Jpow(num(({ const Value t127572[] = {get(self, NM(106), SITE(86777)), Value(2103.0), i_58662}; call(G.hash_226, undefined, t127572, uint32_t(3)); })), 2.0)));
return listed({Value(a2_58664), Value((a2_58664 + len2_58665)), Value((0.6 + (9.0 * num(r_58663))))});
}
// barrel 49400
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58832 = c[0]; Value col_58833 = c[1]; Value y_58834 = c[2]; Value t128062 = c[3]; if (t128062.undef()) t128062 = Value(0.0); Value lid6_58835 = t128062; 
(void)({ const Value t128063 = col_58833; set(c2_58832, NM(25), t128063, SITE(87186)); t128063; });
(void)({ const Value t128064 = c2_58832; invoke(t128064, NM(159), SITE(87187), nullptr, uint32_t(0)); });
(void)({ const Value t128065 = c2_58832; ({ const Value t128066[] = {Value((-0.24)), add(y_58834, Value(0.06))}; invoke(t128065, NM(166), SITE(87188), t128066, uint32_t(2)); }); });
(void)({ const Value t128067 = c2_58832; ({ const Value t128068[] = {Value((-0.31)), add(y_58834, Value(1.0))}; invoke(t128067, NM(165), SITE(87189), t128068, uint32_t(2)); }); });
(void)({ const Value t128069 = c2_58832; ({ const Value t128070[] = {Value(0.31), add(y_58834, Value(1.0))}; invoke(t128069, NM(165), SITE(87190), t128070, uint32_t(2)); }); });
(void)({ const Value t128071 = c2_58832; ({ const Value t128072[] = {Value(0.24), add(y_58834, Value(0.06))}; invoke(t128071, NM(165), SITE(87191), t128072, uint32_t(2)); }); });
(void)({ const Value t128073 = c2_58832; invoke(t128073, NM(164), SITE(87192), nullptr, uint32_t(0)); });
(void)({ const Value t128074 = c2_58832; invoke(t128074, NM(161), SITE(87193), nullptr, uint32_t(0)); });
(void)({ const Value t128075 = c2_58832; invoke(t128075, NM(163), SITE(87194), nullptr, uint32_t(0)); });
(void)({ const Value t128076 = c2_58832; invoke(t128076, NM(31), SITE(87195), nullptr, uint32_t(0)); });
(void)({ const Value t128077 = c2_58832; ({ const Value t128078[] = {Value((-0.33)), add(y_58834, Value(1.0))}; invoke(t128077, NM(180), SITE(87196), t128078, uint32_t(2)); }); });
(void)({ const Value t128079 = c2_58832; ({ const Value t128080[] = {Value((num(lid6_58835) * 1.9))}; invoke(t128079, NM(556), SITE(87197), t128080, uint32_t(1)); }); });
(void)({ const Value t128081 = c2_58832; ({ const Value t128082[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t128081, NM(44), SITE(87198), t128082, uint32_t(4)); }); });
(void)({ const Value t128083 = c2_58832; invoke(t128083, NM(38), SITE(87199), nullptr, uint32_t(0)); });
(void)({ const Value t128084 = c2_58832; invoke(t128084, NM(159), SITE(87200), nullptr, uint32_t(0)); });
(void)({ const Value t128085 = c2_58832; ({ const Value t128086[] = {Value((-0.2)), add(y_58834, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU26_1471)}; invoke(t128085, NM(175), SITE(87201), t128086, uint32_t(5)); }); });
(void)({ const Value t128087 = c2_58832; invoke(t128087, NM(161), SITE(87202), nullptr, uint32_t(0)); });
(void)({ const Value t128088 = c2_58832; invoke(t128088, NM(163), SITE(87203), nullptr, uint32_t(0)); });
return undefined;
}
// held 49829
Value w9393(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58956 = c[0]; Value x_58957 = c[1]; Value y_58958 = c[2]; Value m3_58959 = c[3]; Value o_58960 = c[4]; 
const Value t128696 = K_58956; needObject(t128696); Value c2_58961 = get(t128696, NM(128), SITE(87621)); Value here3_58962 = get(t128696, NM(120), SITE(87622)); Value time_58963 = get(t128696, NM(123), SITE(87623)); Value d_58964 = ({ const Value t128697 = get(o_58960, NM(114), SITE(87624)); truthy(t128697) ? t128697 : Value(1.0); }); Value k_58965 = ({ const Value t128698 = get(o_58960, NM(135), SITE(87625)); truthy(t128698) ? t128698 : Value(1.0); });
if (truthy(get(o_58960, NM(148), SITE(87626)))) {
{
Value w_58966 = ({ const Value t128699[] = {Value(((-num(get(here3_58962, NM(273), SITE(87627)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_222, undefined, t128699, uint32_t(3)); }); double sh3_58967 = (equal(get(o_58960, NM(148), SITE(87628)), Value(2.0)) ? (0.12 * std::sin(({ double t128700 = (num(time_58963) * 17.0); (t128700 + (num(x_58957) * 0.01)); }))) : 0.0);
(void)({ const Value t128701 = c2_58961; invoke(t128701, NM(31), SITE(87629), nullptr, uint32_t(0)); });
(void)({ const Value t128702 = c2_58961; ({ const Value t128703[] = {add(x_58957, Value((((num(d_58964) * 0.2) * num(m3_58959)) * num(k_58965)))), Value((num(y_58958) - (((equal(get(o_58960, NM(113), SITE(87630)), TX(866)) ? 0.98 : 1.32) * num(m3_58959)) * num(k_58965))))}; invoke(t128702, NM(180), SITE(87631), t128703, uint32_t(2)); }); });
(void)({ const Value t128704 = c2_58961; ({ const Value t128705[] = {Value((((-num(w_58966)) * 0.6) + sh3_58967))}; invoke(t128704, NM(556), SITE(87632), t128705, uint32_t(1)); }); });
(void)({ const Value t128706 = c2_58961; ({ const Value t128707[] = {Value(({ double t128710 = (num(m3_58959) * num(k_58965)); (t128710 * num(({ const Value t128708[] = {Value(0.12), Value(1.0), ({ const Value t128709 = get(o_58960, NM(371), SITE(87633)); !t128709.none() ? t128709 : Value(1.0); })}; call(G.mix3_223, undefined, t128708, uint32_t(3)); }))); })), Value(((-num(m3_58959)) * num(k_58965)))}; invoke(t128706, NM(155), SITE(87634), t128707, uint32_t(2)); }); });
(void)({ const Value t128711 = c2_58961; const Value t128713 = get(t128711, NM(45), SITE(87635)); const double t128714 = (num(t128713) * num(({ const Value t128715[] = {({ const Value t128716 = get(o_58960, NM(371), SITE(87636)); !t128716.none() ? t128716 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_225, undefined, t128715, uint32_t(3)); }))); set(t128711, NM(45), Value(t128714), SITE(87637)); t128714; });
(void)({ const Value t128718 = ({ const Value t128717 = TX(82); set(c2_58961, NM(157), t128717, SITE(87638)); t128717; }); set(c2_58961, NM(156), t128718, SITE(87639)); t128718; });
(void)({ const double t128719 = (1.0 / num(m3_58959)); set(c2_58961, NM(162), Value(t128719), SITE(87640)); t128719; });
(void)({ const Value t128720 = get(K_58956, NM(239), SITE(87641)); set(c2_58961, NM(158), t128720, SITE(87642)); t128720; });
Value col_58968 = ({ const Value t128721 = K_58956; ({ const Value t128722[] = {({ const Value t128723 = K_58956; ({ const Value t128724[] = {({ const Value t128725 = get(K_58956, NM(171), SITE(87643)); ({ const Value t128726[] = {({ const Value t128727 = K_58956; ({ const Value t128728[] = {get(o_58960, NM(2294), SITE(87644))}; invoke(t128727, NM(1474), SITE(87645), t128728, uint32_t(1)); }); })}; invoke(t128725, NM(267), SITE(87646), t128726, uint32_t(1)); }); }), get(get(K_58956, NM(171), SITE(87647)), NM(78), SITE(87648)), Value((0.3 * num(get(get(K_58956, NM(171), SITE(87649)), NM(203), SITE(87650)))))}; invoke(t128723, NM(234), SITE(87651), t128724, uint32_t(3)); }); })}; invoke(t128721, NM(233), SITE(87652), t128722, uint32_t(1)); }); });
(void)({ const Value t128729 = c2_58961; invoke(t128729, NM(159), SITE(87653), nullptr, uint32_t(0)); });
(void)({ const Value t128730 = c2_58961; ({ const Value t128731[] = {Value(0.0), Value((-0.12))}; invoke(t128730, NM(166), SITE(87654), t128731, uint32_t(2)); }); });
(void)({ const Value t128732 = c2_58961; ({ const Value t128733[] = {Value(0.0), Value(0.85)}; invoke(t128732, NM(165), SITE(87655), t128733, uint32_t(2)); }); });
(void)({ const Value t128734 = c2_58961; invoke(t128734, NM(163), SITE(87656), nullptr, uint32_t(0)); });
if (equal(get(o_58960, NM(148), SITE(87657)), Value(2.0))) {
{
(void)({ const Value t128735 = c2_58961; ({ const Value t128736[] = {Value(0.0), Value(0.85)}; invoke(t128735, NM(180), SITE(87658), t128736, uint32_t(2)); }); });
(void)({ const Value t128737 = self; ({ const Value t128738[] = {c2_58961, col_58968, Value(0.0)}; invoke(t128737, NM(465), SITE(87659), t128738, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t128739 = c2_58961; ({ const Value t128740[] = {Value(0.0), Value(0.62)}; invoke(t128739, NM(180), SITE(87660), t128740, uint32_t(2)); }); });
(void)({ const Value t128741[] = {c2_58961, Value(0.56), Value(0.28)}; call(G.awning_1475, undefined, t128741, uint32_t(3)); });
(void)({ const Value t128742 = col_58968; set(c2_58961, NM(25), t128742, SITE(87661)); t128742; });
(void)({ const Value t128743 = c2_58961; invoke(t128743, NM(161), SITE(87662), nullptr, uint32_t(0)); });
(void)({ const Value t128744 = c2_58961; invoke(t128744, NM(163), SITE(87663), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t128745 = c2_58961; invoke(t128745, NM(38), SITE(87664), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_58962, NM(104), SITE(87665)), Value(3.0), 0)) {
(void)({ const Value t128746 = self; ({ const Value t128747[] = {K_58956, add(x_58957, Value((((num(d_58964) * 0.22) * num(m3_58959)) * num(k_58965)))), Value((num(y_58958) - ((1.55 * num(m3_58959)) * num(k_58965)))), m3_58959, d_58964, Value((num(x_58957) * 0.13))}; invoke(t128746, NM(2925), SITE(87666), t128747, uint32_t(6)); }); });
}
return undefined;
}
// plate2 51721
Value w9560(const Call& c) { (void)c;     Value p_60308 = c[0]; Value lines4_60309 = c[1]; Value t131452 = c[2]; if (t131452.undef()) t131452 = Value(object()); Value s2_60310 = t131452; 
Value w_60311 = ({ const Value t131453 = get(s2_60310, NM(4), SITE(89776)); truthy(t131453) ? t131453 : Value(0.74); }); Value h4_60312 = ({ const Value t131454 = get(s2_60310, NM(182), SITE(89777)); truthy(t131454) ? t131454 : Value(0.3); });
(void)({ const Value t131455 = p_60308; ({ const Value t131456[] = {Value(0.0), Value(0.0), w_60311, h4_60312, ({ const Value t131457 = get(s2_60310, NM(128), SITE(89778)); truthy(t131457) ? t131457 : TX(7078); }), ({ const Value t131458 = get(s2_60310, NM(206), SITE(89779)); truthy(t131458) ? t131458 : TX(7079); }), Value(0.015), Value(0.014)}; invoke(t131455, NM(126), SITE(89780), t131456, uint32_t(8)); }); });
for (Walk t131459(listed({Value(0.03), Value((num(w_60311) - 0.03))})); t131459.next();) { Value a2_60313 = t131459.now();
(void)({ const Value t131460 = p_60308; ({ const Value t131461[] = {a2_60313, Value((num(h4_60312) - 0.03)), Value(0.009), TX(7080), Value(0.0)}; invoke(t131460, NM(112), SITE(89781), t131461, uint32_t(5)); }); });
}
(void)({ const Value t131462 = lines4_60309; ({ const Value t131463[] = {Value(function(w9561, "", 1, {p_60308, w_60311}, 2))}; invoke(t131462, NM(21), SITE(89782), t131463, uint32_t(1)); }); });
return undefined;
}
// mouse 51812
Value w9577(const Call& c) { Globals& G = *now_; (void)c;     Value p_60369 = c[0]; Value t131613 = c[1]; if (t131613.undef()) t131613 = Value(object()); Value s2_60370 = t131613; 
double h4_60371 = ({ double t131615 = (std::sin((num(({ const Value t131614 = get(s2_60370, NM(122), SITE(89870)); truthy(t131614) ? t131614 : Value(0.0); })) * 30.0)) * 0.003); (t131615 * (truthy(get(s2_60370, NM(336), SITE(89871))) ? 1.0 : 0.0)); });
(void)({ const Value t131616 = p_60369; ({ const Value t131617[] = {TX(7117), Value(0.0), TX(7118), Value(0.006)}; invoke(t131616, NM(217), SITE(89872), t131617, uint32_t(4)); }); });
(void)({ const Value t131618 = p_60369; ({ const Value t131619[] = {glue({TX(7119), Value((0.036 + h4_60371)), TX(7120)}), TX(7121)}; invoke(t131618, NM(217), SITE(89873), t131619, uint32_t(2)); }); });
(void)({ const Value t131620 = p_60369; ({ const Value t131621[] = {Value(0.012), Value(0.036), Value(0.011), TX(7122)}; invoke(t131620, NM(112), SITE(89874), t131621, uint32_t(4)); }); });
(void)({ const Value t131622 = p_60369; ({ const Value t131623[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1502, Value(0.0)}; invoke(t131622, NM(112), SITE(89875), t131623, uint32_t(5)); }); });
if (truthy(get(s2_60370, NM(2948), SITE(89876)))) {
(void)({ const Value t131624 = p_60369; ({ const Value t131625[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7123), Value(1.0), Value(0.004)}; invoke(t131624, NM(126), SITE(89877), t131625, uint32_t(7)); }); });
}
return undefined;
}
// C5 52114
Value f9627(Value a2_60495, Value b_60496, bool late3_60492) { 
return (late3_60492 ? b_60496 : a2_60495);
}
// function 52129
Value w9631(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60504 = c[0]; 
(void)({ const Value t131919 = p3_60504; ({ const Value t131920[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4230), Value(0.03)}; invoke(t131919, NM(183), SITE(90046), t131920, uint32_t(3)); }); });
(void)({ const Value t131921 = p3_60504; ({ const Value t131922[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1719), G.INK4_1561, Value(0.008)}; invoke(t131921, NM(221), SITE(90047), t131922, uint32_t(4)); }); });
(void)({ const Value t131923 = p3_60504; ({ const Value t131924[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7200), Value(0.0)}; invoke(t131923, NM(221), SITE(90048), t131924, uint32_t(3)); }); });
return undefined;
}
// step 52795
Value w9667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60629 = c[0]; Value T4_60630 = c[1]; const Value t132166 = c[2]; needObject(t132166); Value own8_60631 = get(t132166, NM(94), SITE(90163)); Value vel_60632 = get(t132166, NM(1402), SITE(90164)); Value zMe_60633 = get(t132166, NM(1401), SITE(90165)); Value len2_60634 = get(t132166, NM(58), SITE(90166)); Value off3_60635 = get(t132166, NM(854), SITE(90167)); Value white2_60636 = get(t132166, NM(332), SITE(90168)); Value t132167 = get(t132166, NM(1307), SITE(90169)); if (t132167.undef()) t132167 = Value(0.0); Value hard_60637 = t132167; 
Value t_60638 = get(K_60629, NM(123), SITE(90170)); double dt_60639 = (equal(get(self, NM(122), SITE(90172)), null) ? 0.0 : (num(t_60638) - num(get(self, NM(122), SITE(90171)))));
(void)({ const Value t132168 = t_60638; set(self, NM(122), t132168, SITE(90173)); t132168; });
if (((dt_60639 < 0.0) || (dt_60639 > 0.4))) {
{
(void)({ const double t132169 = 0.0; set(get(self, NM(183), SITE(90174)), NM(54), Value(t132169), SITE(90175)); t132169; });
(void)({ const Value t132170 = get(self, NM(2746), SITE(90176)); invoke(t132170, NM(178), SITE(90177), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(dt_60639)) {
return undefined;
}
const Value t132171 = K_60629; needObject(t132171); Value world_60640 = get(t132171, NM(119), SITE(90178)); Value here3_60641 = get(t132171, NM(120), SITE(90179)); Value land_60642 = get(world_60640, NM(78), SITE(90180)); Value wet7_60643 = ({ const Value t132172 = get(here3_60641, NM(488), SITE(90181)); truthy(t132172) ? t132172 : Value(0.0); }); Value wind_60644 = ({ const Value t132177 = ({ const Value t132176 = ({ Value t132174; t132174 = ({ const Value t132175 = get(here3_60641, NM(273), SITE(90182)); if (t132175.none()) goto L132173; get(t132175, NM(899), SITE(90183)); }); L132173: t132174; }); !t132176.none() ? t132176 : get(here3_60641, NM(273), SITE(90184)); }); !t132177.none() ? t132177 : Value(0.0); });
bool air_60645 = !truthy(({ const Value t132180 = get(land_60642, NM(886), SITE(90185)); !truthy(t132180) ? t132180 : Value(!truthy(({ const Value t132178 = land_60642; ({ const Value t132179[] = {world_60640, own8_60631}; invoke(t132178, NM(886), SITE(90186), t132179, uint32_t(2)); }); }))); })); double G16_60646 = (air_60645 ? 9.81 : 1.62);
{ Value i_60648 = lengthOf(get(self, NM(183), SITE(90187)), SITE(90188));
for (; truthy(({ const double t132182 = num(i_60648); i_60648 = Value((t132182 - 1.0)); t132182; })); ) {
{
Value p_60649 = ({ Value t132183 = get(self, NM(183), SITE(90189)); element(t132183, i_60648); });
(void)({ const Value t132184 = p_60649; const Value t132186 = get(t132184, NM(122), SITE(90190)); const Value t132187 = add(t132186, Value(dt_60639)); set(t132184, NM(122), t132187, SITE(90191)); t132187; });
if (({ Value t132188 = get(p_60649, NM(122), SITE(90192)); less(t132188, get(p_60649, NM(75), SITE(90193)), 1); })) {
{
(void)({ Value t132192 = get(self, NM(183), SITE(90196)); Value t132193 = i_60648; ({ const Value t132191 = ({ const Value t132189 = get(self, NM(183), SITE(90194)); ({ const Value t132190[] = {Value((-1.0))}; invoke(t132189, NM(53), SITE(90195), t132190, uint32_t(1)); }); }); put(t132192, t132193, t132191); t132191; }); });
(void)({ const Value t132194 = get(self, NM(183), SITE(90197)); invoke(t132194, NM(202), SITE(90198), nullptr, uint32_t(0)); });
continue;
}
}
if (truthy(get(p_60649, NM(1307), SITE(90199)))) {
{
(void)({ const Value t132195 = p_60649; const Value t132197 = get(t132195, NM(8), SITE(90200)); const double t132198 = (num(t132197) - (G16_60646 * dt_60639)); set(t132195, NM(8), Value(t132198), SITE(90201)); t132198; });
if (air_60645) {
(void)({ const Value t132199 = p_60649; const Value t132201 = get(t132199, NM(7), SITE(90202)); const double t132202 = (num(t132201) * std::exp(((-dt_60639) * 0.7))); set(t132199, NM(7), Value(t132202), SITE(90203)); t132202; });
}
(void)({ const Value t132203 = p_60649; const Value t132205 = get(t132203, NM(83), SITE(90204)); const Value t132206 = add(t132205, Value((num(get(p_60649, NM(7), SITE(90205))) * dt_60639))); set(t132203, NM(83), t132206, SITE(90206)); t132206; });
(void)({ const Value t132207 = p_60649; const Value t132209 = get(t132207, NM(182), SITE(90207)); const Value t132210 = add(t132209, Value((num(get(p_60649, NM(8), SITE(90208))) * dt_60639))); set(t132207, NM(182), t132210, SITE(90209)); t132210; });
if (less(get(p_60649, NM(182), SITE(90210)), Value(0.0), 2)) {
{
(void)({ Value t132214 = get(self, NM(183), SITE(90213)); Value t132215 = i_60648; ({ const Value t132213 = ({ const Value t132211 = get(self, NM(183), SITE(90211)); ({ const Value t132212[] = {Value((-1.0))}; invoke(t132211, NM(53), SITE(90212), t132212, uint32_t(1)); }); }); put(t132214, t132215, t132213); t132213; }); });
(void)({ const Value t132216 = get(self, NM(183), SITE(90214)); invoke(t132216, NM(202), SITE(90215), nullptr, uint32_t(0)); });
}
}
}
} else {
{
double e_60650 = std::exp(((-dt_60639) * 2.6)); double w_60651 = ({ double t132218 = (num(wind_60644) * 0.8); (t132218 * num(({ const Value t132217[] = {Value((num(get(p_60649, NM(182), SITE(90216))) / 1.2)), Value(0.25), Value(1.0)}; call(G.clamp10_1601, undefined, t132217, uint32_t(3)); }))); });
(void)({ const double t132219 = (w_60651 + ((num(get(p_60649, NM(7), SITE(90217))) - w_60651) * e_60650)); set(p_60649, NM(7), Value(t132219), SITE(90218)); t132219; });
(void)({ const Value t132220 = p_60649; const Value t132222 = get(t132220, NM(8), SITE(90219)); const double t132223 = (num(t132222) * std::exp(((-dt_60639) * 2.2))); set(t132220, NM(8), Value(t132223), SITE(90220)); t132223; });
(void)({ const Value t132224 = p_60649; const Value t132226 = get(t132224, NM(83), SITE(90221)); const Value t132227 = add(t132226, Value((num(get(p_60649, NM(7), SITE(90222))) * dt_60639))); set(t132224, NM(83), t132227, SITE(90223)); t132227; });
(void)({ const Value t132228 = p_60649; const Value t132230 = get(t132228, NM(182), SITE(90224)); const Value t132231 = add(t132230, Value((num(get(p_60649, NM(8), SITE(90225))) * dt_60639))); set(t132228, NM(182), t132231, SITE(90226)); t132231; });
(void)({ const Value t132232 = p_60649; const Value t132234 = get(t132232, NM(126), SITE(90227)); const Value t132235 = add(t132234, Value((truthy(get(p_60649, NM(1417), SITE(90233))) ? ((({ Value t132237 = get(p_60649, NM(1417), SITE(90228)); (num(t132237) * Jmax(0.0, (1.0 - ({ Value t132236 = get(p_60649, NM(126), SITE(90229)); (num(t132236) / num(get(p_60649, NM(30), SITE(90230)))); })))); }) + 0.12) * dt_60639) : ({ double t132238 = (dt_60639 * (0.95 + (0.8 * num(get(p_60649, NM(236), SITE(90231)))))); (t132238 * std::exp(((-num(get(p_60649, NM(122), SITE(90232)))) * 0.9))); })))); set(t132232, NM(126), t132235, SITE(90234)); t132235; });
}
}
}
} }
if (truthy(({ const Value t132239 = get(here3_60641, NM(453), SITE(90235)); !truthy(t132239) ? t132239 : Value(!truthy(white2_60636)); }))) {
return undefined;
}
Value cars6_60647 = ({ Arr* t132240 = array(2); spread(t132240, get(T4_60630, NM(183), SITE(90236))); t132240->push(null); Value{t132240}; });
for (Walk t132241(cars6_60647); t132241.next();) { Value o_60652 = t132241.now();
{
if (truthy(({ const Value t132244 = o_60652; !truthy(t132244) ? t132244 : ({ const Value t132243 = ({ const Value t132242 = get(o_60652, NM(523), SITE(90237)); truthy(t132242) ? t132242 : Value((std::fabs((num(get(o_60652, NM(77), SITE(90238))) - num(own8_60631))) > 70.0)); }); truthy(t132243) ? t132243 : Value(equal(get(o_60652, NM(135), SITE(90239)), TX(1969))); }); }))) {
continue;
}
Value v_60653 = (truthy(o_60652) ? Value(({ Value t132245 = get(o_60652, NM(167), SITE(90240)); (num(t132245) * num(get(o_60652, NM(114), SITE(90241)))); })) : vel_60632); double a2_60654 = std::fabs(num(v_60653));
if (!(a2_60654 >= 3.0)) {
continue;
}
Value s2_60655 = (truthy(o_60652) ? get(o_60652, NM(77), SITE(90242)) : own8_60631); double dir_60656 = Jsign(num(v_60653)); Value L3_60657 = (truthy(o_60652) ? ({ const Value t132246 = get(o_60652, NM(58), SITE(90243)); truthy(t132246) ? t132246 : Value(4.5); }) : len2_60634); Value out10_60658 = (truthy(o_60652) ? ({ const Value t132247 = get(o_60652, NM(1291), SITE(90244)); truthy(t132247) ? t132247 : Value(0.0); }) : get(get(T4_60630, NM(833), SITE(90245)), NM(1291), SITE(90246))); Value z_60659 = (truthy(o_60652) ? ({ const Value t132248 = world_60640; ({ const Value t132249[] = {get(o_60652, NM(77), SITE(90247)), get(o_60652, NM(53), SITE(90248)), get(o_60652, NM(114), SITE(90249))}; invoke(t132248, NM(108), SITE(90250), t132249, uint32_t(3)); }); }) : zMe_60633); Value id_60660 = ({ const Value t132250 = o_60652; truthy(t132250) ? t132250 : self; }); Value made4_60661 = (truthy(({ Value t132254; t132254 = ({ const Value t132255 = get(world_60640, NM(1746), SITE(90252)); if (t132255.none()) goto L132253; get(t132255, NM(66), SITE(90253)); }); L132253: t132254; })) ? TX(28) : ({ const Value t132251 = world_60640; ({ const Value t132252[] = {s2_60655}; invoke(t132251, NM(66), SITE(90251), t132252, uint32_t(1)); }); })); bool two7_60662 = less(L3_60657, Value(2.6), 0); double side7_60663 = (truthy(({ const Value t132256 = o_60652; !truthy(t132256) ? t132256 : Value(less(get(o_60652, NM(114), SITE(90254)), Value(0.0), 0)); })) ? 1.0 : (-1.0)); double ds_60664 = (a2_60654 * dt_60639); double rear2_60665 = (num(s2_60655) - ((dir_60656 * num(L3_60657)) * 0.32)); Value front6_60666 = add(s2_60655, Value(((dir_60656 * num(L3_60657)) * 0.28)));
if ((less(out10_60658, Value(0.08), 1) && (!truthy(off3_60635) || !truthy(o_60652)))) {
{
Value kind3_60667 = ({ const Value t132257[] = {world_60640, s2_60655, made(SHAPE(1573), {white2_60636, wet7_60643})}; call(G.verge2_6164, undefined, t132257, uint32_t(3)); }); Value col_60668 = ({ const Value t132258 = self; ({ const Value t132259[] = {K_60629, kind3_60667, s2_60655}; invoke(t132258, NM(267), SITE(90255), t132259, uint32_t(3)); }); });
(void)({ const Value t132260 = self; ({ const Value t132261[] = {id_60660, kind3_60667, Value(rear2_60665), add(z_60659, Value((side7_60663 * 0.8))), v_60653, Value(ds_60664), ({ const Value t132262[] = {Value((num(out10_60658) * 1.6))}; call(G.clamp10_1601, undefined, t132262, uint32_t(1)); }), col_60668, Value(dir_60656)}; invoke(t132260, NM(544), SITE(90256), t132261, uint32_t(9)); }); });
if (!two7_60662) {
(void)({ const Value t132263 = self; ({ const Value t132264[] = {(truthy(o_60652) ? get(o_60652, NM(49), SITE(90257)) : TX(1346)), kind3_60667, front6_60666, add(z_60659, Value((side7_60663 * 0.8))), v_60653, Value((ds_60664 * 0.5)), ({ const Value t132265[] = {Value((num(out10_60658) * 1.6))}; call(G.clamp10_1601, undefined, t132265, uint32_t(1)); }), col_60668, Value(dir_60656)}; invoke(t132263, NM(544), SITE(90258), t132264, uint32_t(9)); }); });
}
}
} else {
if ((((((equal(made4_60661, TX(28)) && !truthy(off3_60635)) && equal(({ Value t132267; t132267 = ({ const Value t132268 = get(world_60640, NM(1746), SITE(90259)); if (t132268.none()) goto L132266; get(t132268, NM(66), SITE(90260)); }); L132266: t132267; }), Value(1.0))) && air_60645) && less(white2_60636, Value(0.3), 0)) && !less(wet7_60643, Value(0.3), 1))) {
{
double wide4_60669 = (two7_60662 ? 0.05 : (less(L3_60657, Value(7.0), 1) ? 1.05 : 0.78)); Value col_60670 = ({ const Value t132269 = self; ({ const Value t132270[] = {K_60629}; invoke(t132269, NM(186), SITE(90261), t132270, uint32_t(1)); }); }); double m3_60671 = ({ double t132273 = (1.0 - (0.6 * num(({ const Value t132271[] = {Value((num(wet7_60643) / 0.3))}; call(G.clamp10_1601, undefined, t132271, uint32_t(1)); })))); (t132273 * (truthy(o_60652) ? 1.0 : (1.0 + (0.5 * num(({ const Value t132272[] = {Value(((std::fabs(num(hard_60637)) - 3.0) / 6.0))}; call(G.clamp10_1601, undefined, t132272, uint32_t(1)); })))))); });
(void)({ const Value t132274 = self; ({ const Value t132275[] = {(truthy(o_60652) ? get(o_60652, NM(49), SITE(90262)) : TX(633)), Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value(m3_60671), col_60670, Value(dir_60656), Value(wide4_60669)}; invoke(t132274, NM(2952), SITE(90263), t132275, uint32_t(9)); }); });
if (!two7_60662) {
(void)({ const Value t132276 = self; ({ const Value t132277[] = {add((truthy(o_60652) ? get(o_60652, NM(49), SITE(90264)) : TX(633)), TX(1346)), front6_60666, z_60659, v_60653, Value(ds_60664), Value((m3_60671 * 0.35)), col_60670, Value(dir_60656), Value(wide4_60669), Value(1.0)}; invoke(t132276, NM(2952), SITE(90265), t132277, uint32_t(10)); }); });
}
(void)({ const Value t132278 = self; ({ const Value t132279[] = {id_60660, TX(1747), Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value(0.35), ({ const Value t132280 = self; ({ const Value t132281[] = {K_60629, s2_60655}; invoke(t132280, NM(1288), SITE(90266), t132281, uint32_t(2)); }); }), Value(dir_60656)}; invoke(t132278, NM(544), SITE(90267), t132279, uint32_t(9)); }); });
}
} else {
if ((equal(made4_60661, TX(28)) && !truthy(off3_60635))) {
{
Value Q2_60672 = ({ const Value t132283 = ({ Value t132282 = G.DIRT_255; element(t132282, get(land_60642, NM(49), SITE(90268))); }); truthy(t132283) ? t132283 : made(SHAPE(1574), {Value(1.0)}); }); bool moon3_60673 = !air_60645; Value kind3_60674 = (moon3_60673 ? TX(1577) : (less(white2_60636, Value(0.3), 1) ? TX(1744) : (less(wet7_60643, Value(0.3), 1) ? TX(1745) : TX(1747)))); Value col_60675 = ((moon3_60673 || equal(kind3_60674, TX(1744))) ? ({ const Value t132284 = self; ({ const Value t132285[] = {K_60629, kind3_60674, s2_60655}; invoke(t132284, NM(267), SITE(90269), t132285, uint32_t(3)); }); }) : ({ const Value t132286 = self; ({ const Value t132287[] = {K_60629, s2_60655}; invoke(t132286, NM(1288), SITE(90270), t132287, uint32_t(2)); }); }));
(void)({ const Value t132288 = self; ({ const Value t132289[] = {id_60660, kind3_60674, Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value(({ double t132294 = (equal(kind3_60674, TX(1747)) ? (truthy(({ Value t132291; t132291 = ({ const Value t132292 = get(world_60640, NM(1746), SITE(90272)); if (t132292.none()) goto L132290; get(t132292, NM(66), SITE(90273)); }); L132290: t132291; })) ? 1.0 : (0.3 * num(get(Q2_60672, NM(665), SITE(90271))))) : 0.24); (t132294 * (1.0 - (0.6 * num(({ const Value t132293[] = {wet7_60643}; call(G.clamp10_1601, undefined, t132293, uint32_t(1)); }))))); })), col_60675, Value(dir_60656)}; invoke(t132288, NM(544), SITE(90274), t132289, uint32_t(9)); }); });
}
}
}
}
if ((((((!truthy(o_60652) && less(wet7_60643, Value(0.3), 1)) && less(out10_60658, Value(0.08), 0)) && air_60645) && less(get(here3_60641, NM(104), SITE(90275)), Value((-1.0)), 1)) && less(white2_60636, Value(0.3), 0))) {
(void)({ const Value t132295 = self; ({ const Value t132296[] = {TX(2100), TX(766), Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value((0.75 * num(wet7_60643))), ({ const Value t132297 = K_60629; ({ const Value t132298[] = {get(get(K_60629, NM(171), SITE(90276)), NM(274), SITE(90277)), get(K_60629, NM(1023), SITE(90278)), Value(0.3)}; invoke(t132297, NM(234), SITE(90279), t132298, uint32_t(3)); }); }), Value(dir_60656)}; invoke(t132295, NM(544), SITE(90280), t132296, uint32_t(9)); }); });
}
if ((truthy(o_60652) ? ((less(get(o_60652, NM(1920), SITE(90281)), Value(0.0), 1) && less(get(o_60652, NM(167), SITE(90282)), Value(9.0), 1)) && less(get(o_60652, NM(535), SITE(90283)), Value(0.5), 1)) : ((std::fabs(num(get(T4_60630, NM(2755), SITE(90284)))) > 7.5) || (std::fabs(num(hard_60637)) > 8.2)))) {
{
if ((((less(out10_60658, Value(0.08), 0) && !equal(made4_60661, TX(28))) && less(wet7_60643, Value(0.3), 0)) && air_60645)) {
(void)({ const Value t132299 = self; ({ const Value t132300[] = {(truthy(o_60652) ? get(o_60652, NM(49), SITE(90285)) : TX(2383)), TX(763), Value(rear2_60665), z_60659, v_60653, Value(ds_60664), Value(0.28), ({ const Value t132301 = K_60629; ({ const Value t132302[] = {({ const Value t132303 = get(K_60629, NM(171), SITE(90286)); ({ const Value t132304[] = {listed({Value(206.0), Value(208.0), Value(210.0)})}; invoke(t132303, NM(267), SITE(90287), t132304, uint32_t(1)); }); }), get(get(K_60629, NM(171), SITE(90288)), NM(274), SITE(90289)), Value(0.3)}; invoke(t132301, NM(234), SITE(90290), t132302, uint32_t(3)); }); }), Value(dir_60656)}; invoke(t132299, NM(544), SITE(90291), t132300, uint32_t(9)); }); });
}
}
}
}
}
return undefined;
}
// cone2 54740
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61223 = c[0]; 
Value l_61224 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61225 = 0.0;
for (; (i_61225 < 30.0); (i_61225 = (i_61225 + 1.0))) {
{
double y_61226 = (0.14 + ((0.82 * i_61225) / 30.0)); double d_61227 = (truthy(double(i32(i_61225) & i32(1.0))) ? 1.0 : (-1.0)); double w_61228 = ((((1.0 - y_61226) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t133343[] = {s2_61223, Value(i_61225)}; call(G.hash_226, undefined, t133343, uint32_t(2)); })))));
(void)({ const Value t133344 = l_61224; ({ const Value t133345[] = {listed({Value(0.0), Value(y_61226), Value(((d_61227 * w_61228) * 0.6)), Value((y_61226 - 0.012)), Value(1.0)}), listed({Value(((d_61227 * w_61228) * 0.6)), Value((y_61226 - 0.012)), Value((d_61227 * w_61228)), Value((y_61226 + 0.012)), Value(1.0)})}; invoke(t133344, NM(2), SITE(91006), t133345, uint32_t(2)); }); });
if ((y_61226 < 0.75)) {
(void)({ const Value t133346 = l_61224; ({ const Value t133347[] = {listed({Value(((d_61227 * w_61228) * 0.55)), Value((y_61226 - 0.01)), Value(((d_61227 * w_61228) * 0.62)), Value((y_61226 - 0.035)), Value(1.0)})}; invoke(t133346, NM(2), SITE(91007), t133347, uint32_t(1)); }); });
}
}
} }
return l_61224;
}
// newhut 59775
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K_61751 = c[0]; Value i_61752 = c[1]; Value T4_61753 = c[2]; 
Value P14_61754 = f126(K_61751, T4_61753, made(SHAPE(1274), {({ const Value t134612 = K_61751; ({ const Value t134613[] = {Value(0.8), get(T4_61753, NM(235), SITE(91698))}; invoke(t134612, NM(30), SITE(91699), t134613, uint32_t(2)); }); }), Value((less(({ const Value t134614 = T4_61753; ({ const Value t134615[] = {Value(1.0)}; invoke(t134614, NM(126), SITE(91700), t134615, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t134616 = P14_61754; ({ const Value t134617[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_1768}; invoke(t134616, NM(245), SITE(91701), t134617, uint32_t(2)); }); });
(void)({ const Value t134618 = P14_61754; ({ const Value t134619[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t134618, NM(245), SITE(91702), t134619, uint32_t(2)); }); });
(void)({ const Value t134620 = P14_61754; ({ const Value t134621[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t134620, NM(250), SITE(91703), t134621, uint32_t(2)); }); });
(void)({ const Value t134622 = P14_61754; ({ const Value t134623[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_61752, NM(106), SITE(91704))}; invoke(t134622, NM(254), SITE(91705), t134623, uint32_t(9)); }); });
(void)({ const Value t134624 = P14_61754; ({ const Value t134625[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t134624, NM(82), SITE(91706), t134625, uint32_t(5)); }); });
(void)({ const Value t134626 = P14_61754; ({ const Value t134627[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_61752, NM(106), SITE(91707)), Value(1.0)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134626, NM(254), SITE(91708), t134627, uint32_t(10)); }); });
(void)({ const Value t134628 = P14_61754; ({ const Value t134629[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P14_61754, NM(239), SITE(91709)), Value(0.9)}; invoke(t134628, NM(246), SITE(91710), t134629, uint32_t(3)); }); });
(void)({ const Value t134630 = P14_61754; ({ const Value t134631[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t134630, NM(245), SITE(91711), t134631, uint32_t(3)); }); });
(void)({ const Value t134632 = P14_61754; ({ const Value t134633[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t134632, NM(82), SITE(91712), t134633, uint32_t(5)); }); });
if (less(get(get(K_61751, NM(171), SITE(91713)), NM(352), SITE(91714)), Value(0.0), 1)) {
{ double e_61755 = 0.0;
for (; (e_61755 < 5.0); (e_61755 = (e_61755 + 1.0))) {
(void)({ const Value t134635 = P14_61754; ({ const Value t134636[] = {Value(((-20.0) + (e_61755 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t134637 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t134637, Jmod(e_61755, 3.0)); }), Value(false)}; invoke(t134635, NM(82), SITE(91715), t134636, uint32_t(6)); }); });
} }
}
return undefined;
}
// liftstation 59945
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K_61852 = c[0]; Value i_61853 = c[1]; Value T4_61854 = c[2]; 
double dir_61855 = (less(({ const Value t134930 = T4_61854; ({ const Value t134931[] = {Value(1.0)}; invoke(t134930, NM(126), SITE(91878), t134931, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_61856 = f126(K_61852, T4_61854, made(SHAPE(1270), {Value(1.0), Value(dir_61855)})); const Value t134932 = K_61852; needObject(t134932); Value c2_61857 = get(t134932, NM(128), SITE(91879)); Value css12_61858 = get(t134932, NM(233), SITE(91880));
Value s0_61859 = ({ Value t134937 = get(i_61853, NM(77), SITE(91881)); add(t134937, Value(({ double t134936 = ({ Value t134935 = get(T4_61854, NM(83), SITE(91882)); (num(t134935) - num(({ const Value t134933 = K_61852; ({ const Value t134934[] = {get(i_61853, NM(77), SITE(91883)), get(i_61853, NM(108), SITE(91884))}; invoke(t134933, NM(296), SITE(91885), t134934, uint32_t(2)); }); }))); }); (t134936 / num(get(T4_61854, NM(235), SITE(91886)))); }))); }); double z1_61860 = Jmax(1200.0, (num(get(i_61853, NM(108), SITE(91887))) * 5.0)); double N8_61862 = 8.0; Value M7_61863 = ({ const Value t134938 = global(NM(154), SITE(91888)); ({ const Value t134939[] = {made(SHAPE(11), {Value((N8_61862 + 1.0))}), Value(function(w9860, "", 2, {Value(N8_61862), i_61853, Value(z1_61860), K_61852, s0_61859, Value(dir_61855)}, 2))}; invoke(t134938, NM(100), SITE(91889), t134939, uint32_t(2)); }); });
double top2_61864 = 1000000000.0;
for (Walk t134940(M7_61863); t134940.next();) { Value q2_61873 = t134940.now();
{
(void)(top2_61864 = ({ double t134941 = top2_61864; Jmin(t134941, num(get(q2_61873, NM(8), SITE(91890)))); }));
(void)({ const double t134942 = top2_61864; set(q2_61873, NM(188), Value(t134942), SITE(91891)); t134942; });
(void)({ const double t134943 = (equal(q2_61873, element(M7_61863, 0.0)) ? 9.8 : 13.0); set(q2_61873, NM(182), Value(t134943), SITE(91892)); t134943; });
(void)({ const double t134944 = (equal(q2_61873, element(M7_61863, 0.0)) ? 1.4 : 2.6); set(q2_61873, NM(4), Value(t134944), SITE(91893)); t134944; });
}
}

{
Value q2_61881 = element(M7_61863, N8_61862); double w_61882 = (9.0 * num(get(q2_61881, NM(235), SITE(91894)))); double h4_61883 = (5.0 * num(get(q2_61881, NM(235), SITE(91895))));
(void)({ const Value t134947 = ({ const Value t134945 = T4_61854; ({ const Value t134946[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t134945, NM(240), SITE(91896), t134946, uint32_t(1)); }); }); set(c2_61857, NM(25), t134947, SITE(91897)); t134947; });
(void)({ const Value t134948 = c2_61857; ({ const Value t134949[] = {Value((num(get(q2_61881, NM(7), SITE(91898))) - w_61882)), Value((num(get(q2_61881, NM(188), SITE(91899))) - h4_61883)), Value((2.0 * w_61882)), Value(h4_61883)}; invoke(t134948, NM(44), SITE(91900), t134949, uint32_t(4)); }); });
(void)({ const Value t134952 = ({ const Value t134950 = T4_61854; ({ const Value t134951[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t134950, NM(240), SITE(91901), t134951, uint32_t(1)); }); }); set(c2_61857, NM(25), t134952, SITE(91902)); t134952; });
(void)({ const Value t134953 = c2_61857; ({ const Value t134954[] = {Value((num(get(q2_61881, NM(7), SITE(91903))) - (w_61882 * 1.1))), Value((num(get(q2_61881, NM(188), SITE(91904))) - (h4_61883 * 1.5))), Value((2.2 * w_61882)), Value((h4_61883 * 0.55))}; invoke(t134953, NM(44), SITE(91905), t134954, uint32_t(4)); }); });
}
{ double e_61884 = (N8_61862 - 1.0);
for (; (e_61884 >= 0.0); (e_61884 = (e_61884 - 1.0))) {
{
Value q2_61885 = element(M7_61863, (e_61884 + 1.0));
if (((e_61884 + 1.0) < N8_61862)) {
{
(void)({ const Value t134956 = f9861(q2_61885, css12_61858, K_61852); set(c2_61857, NM(158), t134956, SITE(91906)); t134956; });
(void)({ const double t134957 = Jmax(0.8, (0.55 * num(get(q2_61885, NM(235), SITE(91907))))); set(c2_61857, NM(162), Value(t134957), SITE(91908)); t134957; });
(void)({ const Value t134958 = c2_61857; invoke(t134958, NM(159), SITE(91909), nullptr, uint32_t(0)); });
(void)({ const Value t134959 = c2_61857; ({ const Value t134960[] = {get(q2_61885, NM(7), SITE(91910)), get(q2_61885, NM(188), SITE(91911))}; invoke(t134959, NM(166), SITE(91912), t134960, uint32_t(2)); }); });
(void)({ const Value t134961 = c2_61857; ({ const Value t134962[] = {get(q2_61885, NM(7), SITE(91913)), Value(({ Value t134964 = get(q2_61885, NM(8), SITE(91914)); (num(t134964) - ({ Value t134963 = get(q2_61885, NM(182), SITE(91915)); (num(t134963) * num(get(q2_61885, NM(235), SITE(91916)))); })); }))}; invoke(t134961, NM(165), SITE(91917), t134962, uint32_t(2)); }); });
(void)({ const Value t134965 = c2_61857; ({ const Value t134966[] = {Value(({ Value t134968 = get(q2_61885, NM(7), SITE(91918)); (num(t134968) - ({ Value t134967 = get(q2_61885, NM(4), SITE(91919)); (num(t134967) * num(get(q2_61885, NM(235), SITE(91920)))); })); })), Value(({ Value t134970 = get(q2_61885, NM(8), SITE(91921)); (num(t134970) - ({ Value t134969 = get(q2_61885, NM(182), SITE(91922)); (num(t134969) * num(get(q2_61885, NM(235), SITE(91923)))); })); }))}; invoke(t134965, NM(166), SITE(91924), t134966, uint32_t(2)); }); });
(void)({ const Value t134971 = c2_61857; ({ const Value t134972[] = {({ Value t134974 = get(q2_61885, NM(7), SITE(91925)); add(t134974, Value(({ Value t134973 = get(q2_61885, NM(4), SITE(91926)); (num(t134973) * num(get(q2_61885, NM(235), SITE(91927)))); }))); }), Value(({ Value t134976 = get(q2_61885, NM(8), SITE(91928)); (num(t134976) - ({ Value t134975 = get(q2_61885, NM(182), SITE(91929)); (num(t134975) * num(get(q2_61885, NM(235), SITE(91930)))); })); }))}; invoke(t134971, NM(165), SITE(91931), t134972, uint32_t(2)); }); });
(void)({ const Value t134977 = c2_61857; invoke(t134977, NM(163), SITE(91932), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t134978 = f9861(element(M7_61863, e_61884), css12_61858, K_61852); set(c2_61857, NM(158), t134978, SITE(91933)); t134978; });
(void)({ const double t134979 = Jmax(0.6, (0.1 * num(get(element(M7_61863, e_61884), NM(235), SITE(91934))))); set(c2_61857, NM(162), Value(t134979), SITE(91935)); t134979; });
(void)({ const Value t134980 = c2_61857; invoke(t134980, NM(159), SITE(91936), nullptr, uint32_t(0)); });
for (Walk t134981(listed({Value((-1.0)), Value(1.0)})); t134981.next();) { Value o_61886 = t134981.now();
{ double g_61887 = 0.0;
for (; (g_61887 <= 8.0); (g_61887 = (g_61887 + 1.0))) {
(void)({ const Value t134983 = c2_61857; const Value t134984 = element(t134983, (truthy(g_61887) ? TX(102) : TX(103))); ({ Arr* t134985 = array(1); spread(t134985, ({ double t134986 = e_61884; f9862(t134986, (g_61887 / 8.0), o_61886, M7_61863); })); const Value t134985r = call(t134984, t134983, t134985->a, uint32_t(t134985->n)); keep(t134985); t134985r; }); });
} }
}
(void)({ const Value t134987 = c2_61857; invoke(t134987, NM(163), SITE(91937), nullptr, uint32_t(0)); });
if ((less(get(K_61852, NM(102), SITE(91938)), Value(8.0), 1) && less(get(K_61852, NM(102), SITE(91939)), Value(22.0), 0))) {
for (Walk t134988(listed({Value((-1.0)), Value(1.0)})); t134988.next();) { Value o_61888 = t134988.now();
{ double j_61889 = 1.0;
for (; (j_61889 >= 0.0); (j_61889 = (j_61889 - 1.0))) {
{
double v_61890 = Jmod((Jmod(({ double t134990 = ((num(o_61888) * num(get(K_61852, NM(123), SITE(91940)))) / 14.0); (t134990 + (j_61889 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t134991 = listOf(f9862(e_61884, v_61890, o_61888, M7_61863)); Value x_61891 = element(t134991, 0.0); Value y_61892 = element(t134991, 1.0); Value m3_61893 = ({ const Value t134992[] = {get(element(M7_61863, e_61884), NM(235), SITE(91941)), get(element(M7_61863, (e_61884 + 1.0)), NM(235), SITE(91942)), Value(v_61890)}; call(G.mix3_223, undefined, t134992, uint32_t(3)); });
if (less(m3_61893, Value(0.12), 0)) {
continue;
}
(void)({ const Value t134993 = get(P14_61856, NM(239), SITE(91943)); set(c2_61857, NM(158), t134993, SITE(91944)); t134993; });
(void)({ const double t134994 = Jmax(0.6, (0.1 * num(m3_61893))); set(c2_61857, NM(162), Value(t134994), SITE(91945)); t134994; });
(void)({ const Value t134995 = c2_61857; invoke(t134995, NM(159), SITE(91946), nullptr, uint32_t(0)); });
(void)({ const Value t134996 = c2_61857; ({ const Value t134997[] = {x_61891, y_61892}; invoke(t134996, NM(166), SITE(91947), t134997, uint32_t(2)); }); });
(void)({ const Value t134998 = c2_61857; ({ const Value t134999[] = {x_61891, add(y_61892, Value((1.5 * num(m3_61893))))}; invoke(t134998, NM(165), SITE(91948), t134999, uint32_t(2)); }); });
(void)({ const Value t135000 = c2_61857; invoke(t135000, NM(163), SITE(91949), nullptr, uint32_t(0)); });
(void)({ const Value t135003 = ({ const Value t135001 = T4_61854; ({ const Value t135002[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t135001, NM(240), SITE(91950), t135002, uint32_t(1)); }); }); set(c2_61857, NM(25), t135003, SITE(91951)); t135003; });
(void)({ const Value t135004 = c2_61857; ({ const Value t135005[] = {Value((num(x_61891) - (1.1 * num(m3_61893)))), add(y_61892, Value((1.5 * num(m3_61893)))), Value((2.2 * num(m3_61893))), Value((2.3 * num(m3_61893)))}; invoke(t135004, NM(44), SITE(91952), t135005, uint32_t(4)); }); });
(void)({ const Value t135013 = ({ const Value t135006[] = {({ const Value t135007 = K_61852; ({ const Value t135008[] = {({ const Value t135009 = get(K_61852, NM(171), SITE(91953)); ({ const Value t135010[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t135009, NM(267), SITE(91954), t135010, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t135011 = get(K_61852, NM(171), SITE(91955)); ({ const Value t135012[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t135011, NM(101), SITE(91956), t135012, uint32_t(4)); }); }))))}; invoke(t135007, NM(234), SITE(91957), t135008, uint32_t(3)); }); })}; call(css12_61858, undefined, t135006, uint32_t(1)); }); set(c2_61857, NM(25), t135013, SITE(91958)); t135013; });
(void)({ const Value t135014 = c2_61857; ({ const Value t135015[] = {Value((num(x_61891) - (0.9 * num(m3_61893)))), add(y_61892, Value((1.8 * num(m3_61893)))), Value((1.8 * num(m3_61893))), Value((0.9 * num(m3_61893)))}; invoke(t135014, NM(44), SITE(91959), t135015, uint32_t(4)); }); });
if (less(m3_61893, Value(1.2), 1)) {
{
(void)({ const Value t135016 = get(T4_61854, NM(48), SITE(91960)); set(c2_61857, NM(158), t135016, SITE(91961)); t135016; });
(void)({ const double t135017 = 0.7; set(c2_61857, NM(162), Value(t135017), SITE(91962)); t135017; });
(void)({ const Value t135018 = c2_61857; ({ const Value t135019[] = {Value((num(x_61891) - (1.1 * num(m3_61893)))), add(y_61892, Value((1.5 * num(m3_61893)))), Value((2.2 * num(m3_61893))), Value((2.3 * num(m3_61893)))}; invoke(t135018, NM(361), SITE(91963), t135019, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t135020 = P14_61856; ({ const Value t135021[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t135020, NM(245), SITE(91964), t135021, uint32_t(2)); }); });
(void)({ const Value t135022 = P14_61856; ({ const Value t135023[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t135024 = K_61852; ({ const Value t135025[] = {({ const Value t135026 = K_61852; ({ const Value t135027[] = {({ const Value t135028 = get(K_61852, NM(171), SITE(91965)); ({ const Value t135029[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t135028, NM(267), SITE(91966), t135029, uint32_t(1)); }); }), G.WARM4_394, Value((0.5 * num(({ const Value t135030 = get(K_61852, NM(171), SITE(91967)); ({ const Value t135031[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t135030, NM(101), SITE(91968), t135031, uint32_t(4)); }); }))))}; invoke(t135026, NM(234), SITE(91969), t135027, uint32_t(3)); }); })}; invoke(t135024, NM(233), SITE(91970), t135025, uint32_t(1)); }); })}; invoke(t135022, NM(245), SITE(91971), t135023, uint32_t(2)); }); });
(void)({ const Value t135032 = P14_61856; ({ const Value t135033[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_61853, NM(106), SITE(91972)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t135032, NM(254), SITE(91973), t135033, uint32_t(10)); }); });
(void)({ const Value t135034 = P14_61856; ({ const Value t135035[] = {TX(7236), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t135034, NM(37), SITE(91974), t135035, uint32_t(5)); }); });
return undefined;
}
// has 60153
Value w9886(const Call& c) { (void)c;     Value R3_62007 = c[0]; 
return get(R3_62007, NM(1510), SITE(92165));
}
// vineyards 60515
Value w9928(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62190 = c[0]; Value X_62191 = c[1]; 
return Value((116.0 + (16.0 * num(({ const Value t135865[] = {sd_62190, Value(1424.0), Value((num(X_62191) / 1500.0))}; call(G.noise_227, undefined, t135865, uint32_t(3)); })))));
}
// lake2 60518
Value w9931(const Call& c) { (void)c;     Value V3_62199 = c[0]; Value low9_62200 = c[1]; Value more7_62201 = c[2]; Value soft9_62202 = c[3]; 
return Value(function(w9932, "", 6, {V3_62199, soft9_62202, low9_62200, more7_62201}, 2));
}
// over6 60590
Value w9945(const Call& c) { (void)c;     Value first3_62281 = c[0]; 
return Value(function(w9946, "", 9, {first3_62281}, 2));
}
// shop 61943
Value w10082(const Call& c) { (void)c;     Value K_62827 = c[0]; Value i_62828 = c[1]; Value B12_62829 = c[2]; Value T4_62830 = c[3]; 
const Value t137021 = K_62827; needObject(t137021); Value c2_62831 = get(t137021, NM(128), SITE(93234)); Value css12_62832 = get(t137021, NM(233), SITE(93235));
(void)({ Value t137026 = ({ const Value t137022 = B12_62829; ({ const Value t137023[] = {Value((-9.4))}; invoke(t137022, NM(83), SITE(93236), t137023, uint32_t(1)); }); }); Value t137027 = ({ const Value t137024 = B12_62829; ({ const Value t137025[] = {Value(0.0)}; invoke(t137024, NM(241), SITE(93237), t137025, uint32_t(1)); }); }); Value t137028 = get(B12_62829, NM(235), SITE(93238)); f231(K_62827, t137026, t137027, t137028, made(SHAPE(1615), {Value(13.0), Value(2.0), get(i_62828, NM(106), SITE(93239)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t137029 = B12_62829; ({ const Value t137030[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t137031 = T4_62830; ({ const Value t137032[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t137031, NM(633), SITE(93240), t137032, uint32_t(1)); }); })}; invoke(t137029, NM(214), SITE(93241), t137030, uint32_t(5)); }); });
(void)({ const Value t137033 = T4_62830; ({ const Value t137034[] = {B12_62829}; invoke(t137033, NM(419), SITE(93242), t137034, uint32_t(1)); }); });
(void)({ const Value t137035 = c2_62831; invoke(t137035, NM(31), SITE(93243), nullptr, uint32_t(0)); });
(void)({ const Value t137036 = B12_62829; ({ const Value t137037[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t137038 = T4_62830; ({ const Value t137039[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t137038, NM(633), SITE(93244), t137039, uint32_t(1)); }); })}; invoke(t137036, NM(214), SITE(93245), t137037, uint32_t(5)); }); });
(void)({ const Value t137040 = B12_62829; ({ const Value t137041[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t137042 = T4_62830; ({ const Value t137043[] = {(less(get(K_62827, NM(332), SITE(93246)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t137042, NM(633), SITE(93247), t137043, uint32_t(1)); }); })}; invoke(t137040, NM(278), SITE(93248), t137041, uint32_t(2)); }); });
for (Walk t137044(listed({Value(5.0), Value(7.4)})); t137044.next();) { Value x_62833 = t137044.now();
{
(void)({ const Value t137045 = B12_62829; ({ const Value t137046[] = {x_62833, Value(0.9), Value(1.7), Value(1.3), ({ const Value t137047 = T4_62830; ({ const Value t137048[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t137047, NM(633), SITE(93249), t137048, uint32_t(1)); }); })}; invoke(t137045, NM(214), SITE(93250), t137046, uint32_t(5)); }); });
(void)({ const Value t137049 = B12_62829; ({ const Value t137050[] = {x_62833, Value(0.9), Value(1.7), Value(1.3), ({ const Value t137051 = T4_62830; ({ const Value t137052[] = {Value(0.9)}; invoke(t137051, NM(314), SITE(93251), t137052, uint32_t(1)); }); }), Value(false)}; invoke(t137049, NM(214), SITE(93252), t137050, uint32_t(6)); }); });
(void)({ const Value t137053 = B12_62829; ({ const Value t137054[] = {listed({listed({listed({add(x_62833, Value(0.85)), Value(0.9)}), listed({add(x_62833, Value(0.85)), Value(2.2)})}), listed({listed({x_62833, Value(1.6)}), listed({add(x_62833, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t137053, NM(246), SITE(93253), t137054, uint32_t(3)); }); });
for (Walk t137055(listed({Value(0.0), Value(1.0)})); t137055.next();) { Value s2_62834 = t137055.now();
(void)({ const Value t137056 = B12_62829; ({ const Value t137057[] = {listed({listed({add(x_62833, Value((num(s2_62834) * 1.7))), Value(0.9)}), listed({add(x_62833, Value((num(s2_62834) * 1.7))), Value(2.2)}), listed({add(x_62833, Value((truthy(s2_62834) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_62833, Value((truthy(s2_62834) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t137058 = T4_62830; ({ const Value t137059[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t137058, NM(633), SITE(93254), t137059, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t137056, NM(278), SITE(93255), t137057, uint32_t(4)); }); });
}
(void)({ const Value t137060 = B12_62829; ({ const Value t137061[] = {Value((num(x_62833) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137062 = T4_62830; ({ const Value t137063[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137062, NM(633), SITE(93256), t137063, uint32_t(1)); }); })}; invoke(t137060, NM(214), SITE(93257), t137061, uint32_t(5)); }); });
(void)({ const Value t137064 = B12_62829; ({ const Value t137065[] = {add(x_62833, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t137066 = T4_62830; ({ const Value t137067[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t137066, NM(633), SITE(93258), t137067, uint32_t(1)); }); })}; invoke(t137064, NM(214), SITE(93259), t137065, uint32_t(5)); }); });
}
}
(void)({ const Value t137068 = B12_62829; ({ const Value t137069[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t137070 = T4_62830; ({ const Value t137071[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t137070, NM(633), SITE(93260), t137071, uint32_t(1)); }); })}; invoke(t137068, NM(214), SITE(93261), t137069, uint32_t(5)); }); });
(void)({ const Value t137072 = B12_62829; ({ const Value t137073[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t137074 = T4_62830; ({ const Value t137075[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t137074, NM(633), SITE(93262), t137075, uint32_t(1)); }); })}; invoke(t137072, NM(214), SITE(93263), t137073, uint32_t(5)); }); });
(void)({ const Value t137076 = B12_62829; ({ const Value t137077[] = {({ Value t137078 = listed({TX(7399), TX(7400), TX(7401)}); element(t137078, Jmod(num(get(i_62828, NM(106), SITE(93264))), 3.0)); }), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t137079[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_62832, undefined, t137079, uint32_t(2)); }), Value(700.0)}; invoke(t137076, NM(37), SITE(93265), t137077, uint32_t(6)); }); });
{ double e_62835 = 0.0;
for (; (e_62835 < 5.0); (e_62835 = (e_62835 + 1.0))) {
{ double q2_62836 = 0.0;
for (; ({ double t137082 = q2_62836; (t137082 < (3.0 - double(i32(e_62835) & i32(1.0)))); }); (q2_62836 = (q2_62836 + 1.0))) {
{
(void)({ const Value t137083 = c2_62831; invoke(t137083, NM(159), SITE(93266), nullptr, uint32_t(0)); });
(void)({ const Value t137084 = c2_62831; ({ const Value t137085[] = {({ const Value t137086 = B12_62829; ({ const Value t137087[] = {Value((12.4 + (e_62835 * 0.32)))}; invoke(t137086, NM(83), SITE(93267), t137087, uint32_t(1)); }); }), ({ const Value t137088 = B12_62829; ({ const Value t137089[] = {Value((0.16 + (q2_62836 * 0.3)))}; invoke(t137088, NM(241), SITE(93268), t137089, uint32_t(1)); }); }), Value((0.15 * num(get(B12_62829, NM(235), SITE(93269))))), Value(0.0), Value(7.0)}; invoke(t137084, NM(175), SITE(93270), t137085, uint32_t(5)); }); });
(void)({ const Value t137093 = ({ const Value t137090[] = {({ const Value t137091 = T4_62830; ({ const Value t137092[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t137091, NM(633), SITE(93271), t137092, uint32_t(1)); }); })}; call(css12_62832, undefined, t137090, uint32_t(1)); }); set(c2_62831, NM(25), t137093, SITE(93272)); t137093; });
(void)({ const Value t137094 = c2_62831; invoke(t137094, NM(161), SITE(93273), nullptr, uint32_t(0)); });
(void)({ const Value t137095 = get(T4_62830, NM(239), SITE(93274)); set(c2_62831, NM(158), t137095, SITE(93275)); t137095; });
(void)({ const double t137096 = 0.6; set(c2_62831, NM(162), Value(t137096), SITE(93276)); t137096; });
(void)({ const Value t137097 = c2_62831; invoke(t137097, NM(163), SITE(93277), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t137102 = ({ const Value t137098 = B12_62829; ({ const Value t137099[] = {Value((-11.4))}; invoke(t137098, NM(83), SITE(93278), t137099, uint32_t(1)); }); }); Value t137103 = ({ const Value t137100 = B12_62829; ({ const Value t137101[] = {Value(0.0)}; invoke(t137100, NM(241), SITE(93279), t137101, uint32_t(1)); }); }); Value t137104 = get(B12_62829, NM(235), SITE(93280)); f230(K_62827, t137102, t137103, t137104, 7.0, get(i_62828, NM(106), SITE(93281))); });
(void)({ const Value t137105 = c2_62831; invoke(t137105, NM(38), SITE(93282), nullptr, uint32_t(0)); });
return undefined;
}
// disc 62095
Value w10102(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62880 = c.fn->held_()[0]; const Value X_62881 = c.fn->held_()[1]; const Value Y_62882 = c.fn->held_()[2]; const Value m3_62877 = c.fn->held_()[3]; const Value ink_62878 = c.fn->held_()[4]; const Value x_62875 = c.fn->held_()[5]; const Value dir_62879 = c.fn->held_()[6]; const Value y_62876 = c.fn->held_()[7];  Value a2_62901 = c[0]; Value b_62902 = c[1]; Value r_62903 = c[2]; Value f3_62904 = c[3]; Value s2_62905 = c[4]; 
(void)({ const Value t137246 = c2_62880; invoke(t137246, NM(159), SITE(93370), nullptr, uint32_t(0)); });
(void)({ const Value t137247 = c2_62880; ({ const Value t137248[] = {f10097(a2_62901, x_62875, m3_62877, dir_62879), Value(f10098(b_62902, y_62876, m3_62877)), Value((num(r_62903) * num(m3_62877))), Value(0.0), Value(G.TAU34_1884)}; invoke(t137247, NM(175), SITE(93371), t137248, uint32_t(5)); }); });
if (truthy(f3_62904)) {
{
(void)({ const Value t137249 = f3_62904; set(c2_62880, NM(25), t137249, SITE(93372)); t137249; });
(void)({ const Value t137250 = c2_62880; invoke(t137250, NM(161), SITE(93373), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_62905)) {
{
(void)({ const Value t137251 = ink_62878; set(c2_62880, NM(158), t137251, SITE(93374)); t137251; });
(void)({ const Value t137252 = c2_62880; invoke(t137252, NM(163), SITE(93375), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// add 62300
Value w10136(const Call& c) { Globals& G = *now_; (void)c;     Value name_63063 = c[0]; Value q2_63064 = c[1]; 
for (Walk t137490(listed({TX(572), TX(6650), TX(1356), TX(3343), TX(2212), TX(6651), TX(6652)})); t137490.next();) { Value k_63065 = t137490.now();
if (equal(Value(kindOf(element(q2_63064, k_63065))), TX(100))) {
(void)({ const Value t137492 = ({ const Value t137491[] = {element(q2_63064, k_63065)}; call(G.P24_1888, undefined, t137491, uint32_t(1)); }); put(q2_63064, k_63065, t137492); t137492; });
}
}
(void)({ const Value t137494 = G.CARS_725; const Value t137495 = name_63063; Value t137493 = element(t137494, t137495); if (!truthy(t137493)) { t137493 = q2_63064; put(t137494, t137495, t137493); } t137493; });
return undefined;
}
// X 63275
Value f10191(double b_63458, Value a2_63446) { 
return add(a2_63446, Value(b_63458));
}
// function 63343
Value w10204(const Call& c) { (void)c;   const Value K_63499 = c.fn->held_()[0]; const Value X_63508 = c.fn->held_()[1]; const Value q2_63500 = c.fn->held_()[2]; const double dir_63507 = num(c.fn->held_()[3]); const bool on13_63506 = truthy(c.fn->held_()[4]); const double go4_63505 = num(c.fn->held_()[5]); const double span7_63503 = num(c.fn->held_()[6]);   
return ({ const Value t139072 = K_63499; ({ const Value t139073[] = {TX(776), X_63508, get(q2_63500, NM(108), SITE(94488)), made(SHAPE(453), {Value(dir_63507), (on13_63506 ? Value((((go4_63505 * span7_63503) / 0.5) * M_PI)) : ({ 0.0; undefined; })), Value((on13_63506 ? 0.0 : (-0.25))), TX(7476), TX(7477), Value((num(get(K_63499, NM(123), SITE(94489))) * 2.0))})}; invoke(t139072, NM(946), SITE(94490), t139073, uint32_t(4)); }); });
}
// function 63897
Value w10272(const Call& c) { (void)c;   const Value f3_63865 = c.fn->held_()[0];  Value __63866 = c[0]; Value i_63867 = c[1]; 
return ({ const Value t139911[] = {add(i_63867, Value(1.0))}; call(f3_63865, undefined, t139911, uint32_t(1)); });
}
// y 66842
double f10490(double u_64940) { 
return ((-40.0) + (250.0 * u_64940));
}
// ropeteam 67405
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65334 = c[0]; Value q2_65335 = c[1]; Value T4_65336 = c[2]; 
Value P14_65337 = f126(K_65334, T4_65336, undefined);
(void)({ const Value t143453 = P14_65337; ({ const Value t143454[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t143453, NM(245), SITE(97181), t143454, uint32_t(2)); }); });
(void)({ const Value t143455 = P14_65337; ({ const Value t143456[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t143455, NM(250), SITE(97182), t143456, uint32_t(2)); }); });
(void)({ const Value t143457 = P14_65337; ({ const Value t143458[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t143457, NM(246), SITE(97183), t143458, uint32_t(3)); }); });
double b_65338 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t143459 = (num(get(K_65334, NM(123), SITE(97184))) * 0.1); add(Value(t143459), get(q2_65335, NM(110), SITE(97185))); })))))));
(void)({ const Value t143460 = P14_65337; ({ const Value t143461[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_65338 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t143460, NM(246), SITE(97186), t143461, uint32_t(3)); }); });
(void)({ const Value t143462[] = {K_65334, get(q2_65335, NM(108), SITE(97187)), ({ const Value t143463 = P14_65337; ({ const Value t143464[] = {Value((-1.6))}; invoke(t143463, NM(83), SITE(97188), t143464, uint32_t(1)); }); }), ({ const Value t143465 = P14_65337; ({ const Value t143466[] = {Value((b_65338 - 0.85))}; invoke(t143465, NM(241), SITE(97189), t143466, uint32_t(1)); }); }), Value(((num(get(q2_65335, NM(110), SITE(97190))) * 3.0) + 9.0)), made(SHAPE(1658), {Value(1.0), TX(7795), TX(7796), Value(4.0), TX(7797), made(SHAPE(1374), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_65334, NM(123), SITE(97191))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2069, undefined, t143462, uint32_t(6)); });
(void)({ const Value t143467[] = {K_65334, q2_65335, Value((-3.8)), made(SHAPE(1291), {TX(625), Value(1.0), Value(4.0), TX(2131)})}; call(G.one4_2068, undefined, t143467, uint32_t(4)); });
(void)({ const Value t143468[] = {K_65334, q2_65335, Value(5.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143468, uint32_t(5)); });
return undefined;
}
// hoops 67711
Value w10594(const Call& c) { Globals& G = *now_; (void)c;     Value K_65518 = c[0]; Value q2_65519 = c[1]; Value T4_65520 = c[2]; 
Value P14_65521 = f126(K_65518, T4_65520, undefined); double u_65522 = Jmod((num(get(K_65518, NM(123), SITE(97430))) * 0.5), 1.0); Value a2_65523 = ({ const Value t143854[] = {Value((-1.6)), Value(2.3), ({ const Value t143855[] = {Value(u_65522), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t143855, uint32_t(3)); })}; call(G.mix3_223, undefined, t143854, uint32_t(3)); }); double b_65524 = ((u_65522 < 0.5) ? (1.6 + ({ double t143858 = (7.4 * num(({ const Value t143856[] = {Value(u_65522), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t143856, uint32_t(3)); }))); (t143858 * (1.0 - (0.62 * num(({ const Value t143857[] = {Value(u_65522), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t143857, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_65522 - 0.5) * 9.0))) * 2.7) * (1.4 - u_65522)));
(void)({ const Value t143859 = P14_65521; ({ const Value t143860[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_65521, NM(239), SITE(97431)), Value(1.6)}; invoke(t143859, NM(246), SITE(97432), t143860, uint32_t(3)); }); });
(void)({ const Value t143861 = P14_65521; ({ const Value t143862[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t143861, NM(82), SITE(97433), t143862, uint32_t(5)); }); });
(void)({ const Value t143863 = P14_65521; ({ const Value t143864[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t143863, NM(246), SITE(97434), t143864, uint32_t(3)); }); });
(void)({ const Value t143865 = P14_65521; ({ const Value t143866[] = {a2_65523, Value(b_65524), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t143865, NM(231), SITE(97435), t143866, uint32_t(5)); }); });
(void)({ const Value t143867[] = {K_65518, q2_65519, Value((-2.0)), made(SHAPE(1680), {Value(1.0), ((u_65522 < 0.3) ? TX(959) : TX(61)), Value(0.9)})}; call(G.one4_2068, undefined, t143867, uint32_t(4)); });
(void)({ const Value t143868[] = {K_65518, q2_65519, Value(0.6), made(SHAPE(1678), {Value((-1.0)), Value(0.86), TX(625)}), Value(1.0)}; call(G.one4_2068, undefined, t143868, uint32_t(5)); });
return undefined;
}
// raft 69028
Value f10731(double a2_66366, Value q2_66367, Value P14_66364) { 
(void)({ const Value t146152 = P14_66364; ({ const Value t146153[] = {listed({listed({Value((a2_66366 - 3.0)), Value(0.1)}), listed({Value((a2_66366 - 3.2)), Value(0.7)}), listed({Value((a2_66366 - 2.6)), Value(1.0)}), listed({Value((a2_66366 + 2.6)), Value(1.0)}), listed({Value((a2_66366 + 3.3)), Value(0.8)}), listed({Value((a2_66366 + 3.0)), Value(0.1)})}), q2_66367}; invoke(t146152, NM(245), SITE(98820), t146153, uint32_t(2)); }); });
(void)({ const Value t146154 = P14_66364; ({ const Value t146155[] = {listed({listed({listed({Value((a2_66366 - 2.8)), Value(0.55)}), listed({Value((a2_66366 + 2.9)), Value(0.55)})})}), ({ const Value t146156 = q2_66367; ({ const Value t146157[] = {Value(function(w10732, "", 1, {}, 2))}; invoke(t146156, NM(16), SITE(98821), t146157, uint32_t(1)); }); }), Value(1.0)}; invoke(t146154, NM(246), SITE(98822), t146155, uint32_t(3)); }); });
(void)({ const Value t146158 = P14_66364; ({ const Value t146159[] = {Value((a2_66366 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t146158, NM(82), SITE(98823), t146159, uint32_t(5)); }); });
(void)({ const Value t146160 = P14_66364; ({ const Value t146161[] = {Value((a2_66366 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t146160, NM(82), SITE(98824), t146161, uint32_t(5)); }); });
(void)({ const Value t146162 = P14_66364; ({ const Value t146163[] = {listed({listed({listed({Value((a2_66366 - 1.8)), Value(1.1)}), listed({Value((a2_66366 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_66366 + 1.4)), Value(1.1)}), listed({Value((a2_66366 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t146162, NM(246), SITE(98825), t146163, uint32_t(3)); }); });
return undefined;
}
// function 69051
Value w10733(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66361 = c.fn->held_()[0]; const Value i_66362 = c.fn->held_()[1];  const Value t146164 = listOf(c[0]); Value d_66372 = element(t146164, 0.0); Value o_66373 = element(t146164, 1.0); Value e_66374 = c[1]; 
if (equal(get(o_66373, NM(113), SITE(98826)), TX(866))) {
(void)({ const Value t146165[] = {K_66361, add(get(i_66362, NM(77), SITE(98827)), d_66372), Value((num(get(i_66362, NM(108), SITE(98828))) - 0.6)), get(o_66373, NM(114), SITE(98829)), e_66374}; call(G.chair_2062, undefined, t146165, uint32_t(5)); });
}
(void)({ const Value t146166 = K_66361; ({ const Value t146167[] = {add(get(i_66362, NM(77), SITE(98830)), d_66372), Value((num(get(i_66362, NM(108), SITE(98831))) - 0.6)), ({ Obj* t146168 = object(2); copyInto(t146168, ({ const Value t146169 = K_66361; ({ const Value t146170[] = {add(get(i_66362, NM(106), SITE(98832)), e_66374)}; invoke(t146169, NM(353), SITE(98833), t146170, uint32_t(1)); }); })); copyInto(t146168, o_66373); Value{t146168}; })}; invoke(t146166, NM(125), SITE(98834), t146167, uint32_t(3)); }); });
return undefined;
}
// P25 70133
Value w10828(const Call& c) { (void)c;     Value t_66731 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_66731 : ({ const Value t146619[] = {t_66731}; construct(global(NM(369), SITE(98993)), t146619, uint32_t(1)); }));
}
// at5 70859
Value w10942(const Call& c) { Globals& G = *now_; (void)c;     Value K_67268 = c[0]; Value i_67269 = c[1]; Value T4_67270 = c[2]; Value t147944 = c[3]; if (t147944.undef()) t147944 = Value(0.0); Value a2_67271 = t147944; 
Value P14_67272 = ({ const Value t147945[] = {K_67268, add(get(i_67269, NM(77), SITE(99797)), a2_67271), get(i_67269, NM(108), SITE(99798)), get(T4_67270, NM(48), SITE(99799))}; call(G.spot_2155, undefined, t147945, uint32_t(4)); });
(void)({ const double t147946 = 0.9; set(get(K_67268, NM(128), SITE(99800)), NM(162), Value(t147946), SITE(99801)); t147946; });
(void)({ Value t147948 = get(K_67268, NM(128), SITE(99803)); ({ const Value t147947 = get(T4_67270, NM(48), SITE(99802)); set(t147948, NM(158), t147947, SITE(99804)); t147947; }); });
return P14_67272;
}
// function 71061
Value w10971(const Call& c) { (void)c;     Value a2_67430 = c[0]; 
return listed({listed({Value((num(a2_67430) * 0.6)), Value(8.0)}), listed({Value((num(a2_67430) * 1.15)), Value(3.2)})});
}
// room 71993
Value w11027(const Call& c) { Globals& G = *now_; (void)c;     Value i_67795 = c[0]; 
return ({ const Value t149595 = ({ Value t149594 = made(SHAPE(1758), {made(SHAPE(1759), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(90)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1614), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(90)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t149594, ({ const Value t149593[] = {i_67795}; call(G.look2_2196, undefined, t149593, uint32_t(1)); })); }); truthy(t149595) ? t149595 : made(SHAPE(1759), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(90)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// spices 72561
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68081 = c[0]; 
const Value t150438 = S37_68081; needObject(t150438); Value P14_68082 = get(t150438, NM(633), SITE(101462)); Value mat5_68083 = get(t150438, NM(240), SITE(101463));
(void)({ const Value t150439[] = {S37_68081, Value(0.0), Value(3.8), Value(2.1), ({ const Value t150440 = S37_68081; ({ const Value t150441[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150440, NM(919), SITE(101464), t150441, uint32_t(2)); }); }), made(SHAPE(1766), {(truthy(double(i32(num(get(S37_68081, NM(110), SITE(101465)))) & i32(1.0))) ? G.WHITE11_2201 : ({ 0.0; undefined; }))})}; call(G.tarp_6263, undefined, t150439, uint32_t(6)); });
(void)({ const Value t150442[] = {S37_68081, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2209, undefined, t150442, uint32_t(4)); });
(void)({ const Value t150443 = S37_68081; ({ const Value t150444[] = {Value(function(w11115, "", 0, {S37_68081, P14_68082, mat5_68083}, 2))}; invoke(t150443, NM(1034), SITE(101466), t150444, uint32_t(1)); }); });
(void)({ const Value t150445[] = {S37_68081, Value(0.4)}; call(G.seller_2218, undefined, t150445, uint32_t(2)); });
(void)({ const Value t150446[] = {S37_68081, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2219, undefined, t150446, uint32_t(2)); });
(void)({ const Value t150447 = S37_68081; ({ const Value t150448[] = {Value(0.2), Value(1.95)}; invoke(t150447, NM(1548), SITE(101467), t150448, uint32_t(2)); }); });
return undefined;
}
// banana 73087
Value w11181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151096[] = {Value(6.0), ({ const Value t151097[] = {G.banana2_2259}; call(G.mid3_2266, undefined, t151097, uint32_t(1)); })}; call(G.set6_2249, undefined, t151096, uint32_t(2)); });
}
// stilts 73925
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_68573 = c[0]; Value i_68574 = c[1]; Value T4_68575 = c[2]; 
const Value t151546 = T4_68575; needObject(t151546); Value r_68576 = get(t151546, NM(126), SITE(102100)); Value P14_68577 = ({ const Value t151547[] = {K_68573, get(T4_68575, NM(83), SITE(102101)), add(get(T4_68575, NM(8), SITE(102102)), Value(1.0)), get(T4_68575, NM(235), SITE(102103)), get(T4_68575, NM(48), SITE(102104))}; call(G.pen5_2241, undefined, t151547, uint32_t(5)); }); double n3_68578 = (2.0 + double(i32((num(({ const Value t151548[] = {Value(1.0)}; call(r_68576, undefined, t151548, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t151549 = 0.9; set(get(K_68573, NM(128), SITE(102105)), NM(162), Value(t151549), SITE(102106)); t151549; });
double a2_68579 = ((-n3_68578) * 6.0);
(void)({ const Value t151550[] = {K_68573, P14_68577, Value((a2_68579 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t151551[] = {Value(3.0)}; call(r_68576, undefined, t151551, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_68574, NM(106), SITE(102107)))) & i32(3.0)))), ({ const Value t151552 = T4_68575; ({ const Value t151553[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t151552, NM(240), SITE(102108), t151553, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151550, uint32_t(6)); });
{ double j_68582 = 0.0;
for (; (j_68582 < n3_68578); (j_68582 = (j_68582 + 1.0))) {
{
double w_68583 = (6.0 + (2.4 * num(({ const Value t151555[] = {Value((10.0 + j_68582))}; call(r_68576, undefined, t151555, uint32_t(1)); }))));
(void)({ double t151557 = a2_68579; double t151558 = (1.8 + (0.7 * num(({ const Value t151556[] = {Value((14.0 + j_68582))}; call(r_68576, undefined, t151556, uint32_t(1)); })))); double t151559 = (30.0 + (j_68582 * 20.0)); f2767(K_68573, P14_68577, t151557, w_68583, t151558, r_68576, t151559, get(T4_68575, NM(240), SITE(102109)), undefined); });
if ((j_68582 == 1.0)) {
(void)({ const Value t151560[] = {K_68573, P14_68577, Value(((a2_68579 + w_68583) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t151561[] = {Value(4.0)}; call(r_68576, undefined, t151561, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_68574, NM(106), SITE(102110)))) & i32(1.0)))), ({ const Value t151562 = T4_68575; ({ const Value t151563[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t151562, NM(240), SITE(102111), t151563, uint32_t(1)); }); })}; call(G.plant4_2286, undefined, t151560, uint32_t(6)); });
}
(void)(a2_68579 = ({ double t151565 = a2_68579; (t151565 + ((w_68583 + 3.0) + (3.0 * num(({ const Value t151564[] = {Value((18.0 + j_68582))}; call(r_68576, undefined, t151564, uint32_t(1)); }))))); }));
}
} }
if (less(get(T4_68575, NM(235), SITE(102112)), Value(2.4), 1)) {
{
{ double e_68584 = 0.0;
for (; (e_68584 < 3.0); (e_68584 = (e_68584 + 1.0))) {
(void)({ const Value t151567 = P14_68577; ({ const Value t151568[] = {listed({listed({Value(((((-n3_68578) * 6.0) + 1.0) + (e_68584 * 0.9))), Value(0.0)}), listed({Value(((((-n3_68578) * 6.0) + 0.5) + (e_68584 * 0.9))), Value(0.5), Value(((((-n3_68578) * 6.0) + 1.1) + (e_68584 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68578) * 6.0) + 1.5) + (e_68584 * 0.9))), Value(0.9)}), listed({Value(((((-n3_68578) * 6.0) + 2.0) + (e_68584 * 0.9))), Value(0.5), Value(((((-n3_68578) * 6.0) + 1.5) + (e_68584 * 0.9))), Value(0.0)})}), ({ const Value t151569 = T4_68575; ({ const Value t151570[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t151569, NM(240), SITE(102113), t151570, uint32_t(1)); }); })}; invoke(t151567, NM(481), SITE(102114), t151568, uint32_t(2)); }); });
} }
(void)({ const Value t151571[] = {K_68573, P14_68577, Value(a2_68579), Value((a2_68579 + 5.0)), Value(1.9), get(i_68574, NM(106), SITE(102115)), get(T4_68575, NM(240), SITE(102116))}; call(G.washing_2287, undefined, t151571, uint32_t(7)); });
if (less(get(get(K_68573, NM(120), SITE(102117)), NM(103), SITE(102118)), Value(0.4), 0)) {
(void)({ const Value t151572[] = {K_68573, Value(((num(get(i_68574, NM(77), SITE(102119))) - (n3_68578 * 6.0)) - 1.5)), Value((num(get(i_68574, NM(108), SITE(102120))) - 1.0)), Value(Jmod(num(get(i_68574, NM(106), SITE(102121))), 91.0)), made(SHAPE(4), {TX(625), Value(1.0)})}; call(G.farmer_2285, undefined, t151572, uint32_t(5)); });
}
}
}
if (less(get(get(K_68573, NM(171), SITE(102122)), NM(203), SITE(102123)), Value(0.01), 1)) {
(void)({ const Value t151573[] = {K_68573, P14_68577, listed({listed({Value((((-n3_68578) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_68579 - 6.0)), Value(2.6)})}), G.KEROSENE_2278, Value(1.0), Value(2.4)}; call(G.lampRow_2292, undefined, t151573, uint32_t(6)); });
}
const Value t151574 = K_68573; needObject(t151574); Value c2_68580 = get(t151574, NM(128), SITE(102124)); Value time_68581 = get(t151574, NM(123), SITE(102125));
if (less(({ const Value t151575[] = {Value(6.0)}; call(r_68576, undefined, t151575, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_68585 = 0.0;
for (; (e_68585 < 5.0); (e_68585 = (e_68585 + 1.0))) {
{
Value u_68586 = f58(time_68581, 0.07, e_68585, Value(5.0), undefined);
(void)({ const Value t151581 = ({ const Value t151577 = K_68573; ({ const Value t151578[] = {({ const Value t151579 = K_68573; ({ const Value t151580[] = {get(get(K_68573, NM(171), SITE(102126)), NM(274), SITE(102127)), get(get(K_68573, NM(171), SITE(102128)), NM(48), SITE(102129)), Value(0.3)}; invoke(t151579, NM(234), SITE(102130), t151580, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_68586))))}; invoke(t151577, NM(233), SITE(102131), t151578, uint32_t(2)); }); }); set(c2_68580, NM(25), t151581, SITE(102132)); t151581; });
(void)({ const Value t151582 = c2_68580; invoke(t151582, NM(159), SITE(102133), nullptr, uint32_t(0)); });
(void)({ const Value t151583 = c2_68580; ({ const Value t151584[] = {({ const Value t151585 = P14_68577; ({ const Value t151586[] = {Value(((((-n3_68578) * 6.0) + 5.0) + (num(u_68586) * 5.0)))}; invoke(t151585, NM(83), SITE(102134), t151586, uint32_t(1)); }); }), ({ const Value t151587 = P14_68577; ({ const Value t151588[] = {Value((5.6 + (num(u_68586) * 7.0)))}; invoke(t151587, NM(241), SITE(102135), t151588, uint32_t(1)); }); }), Value(({ double t151589 = (0.4 + (num(u_68586) * 1.7)); (t151589 * num(get(T4_68575, NM(235), SITE(102136)))); })), Value(0.0), Value(G.TAU39_2230)}; invoke(t151583, NM(175), SITE(102137), t151584, uint32_t(5)); }); });
(void)({ const Value t151590 = c2_68580; invoke(t151590, NM(161), SITE(102138), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// oilpalm 75442
Value w11316(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69488 = c[0]; 
Value bark2_69489 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_69490 = listed({bark2_69489});
{ double i_69492 = 0.0;
for (; (i_69492 < 13.0); (i_69492 = (i_69492 + 1.0))) {
{
double u_69493 = (i_69492 / 12.0); Value a2_69494 = ({ Value t154327 = ({ const Value t154325[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_69493)}; call(G.mix3_223, undefined, t154325, uint32_t(3)); }); add(t154327, Value((0.1 * (num(({ const Value t154326[] = {s2_69488, Value(i_69492)}; call(G.hash_226, undefined, t154326, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t154328 = m3_69490; ({ const Value t154329[] = {({ const Value t154330[] = {Value(0.0), Value(0.48), a2_69494, Value((0.5 + (0.08 * num(({ const Value t154331[] = {s2_69488, Value(i_69492), Value(2.0)}; call(G.hash_226, undefined, t154331, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_69494)))))), Value(0.055), Value(4.0)}; call(G.frond_2256, undefined, t154330, uint32_t(7)); })}; invoke(t154328, NM(2), SITE(104007), t154329, uint32_t(1)); }); });
}
} }
Value g_69491 = ({ const Value t154332[] = {m3_69490}; call(G.many3_2251, undefined, t154332, uint32_t(1)); });
(void)({ const Value t154333 = bark2_69489; set(g_69491, NM(209), t154333, SITE(104008)); t154333; });
(void)({ const double t154334 = 14.0; set(g_69491, NM(1420), Value(t154334), SITE(104009)); t154334; });
(void)({ const Value t154335 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_69491, NM(337), t154335, SITE(104010)); t154335; });
return g_69491;
}
// monkeybridge 76758
Value w11390(const Call& c) { Globals& G = *now_; (void)c;     Value K_70074 = c[0]; Value i_70075 = c[1]; Value T4_70076 = c[2]; 
const Value t156091 = T4_70076; needObject(t156091); Value r_70077 = get(t156091, NM(126), SITE(104992)); Value y_70078 = add(({ const Value t156092 = K_70074; ({ const Value t156093[] = {Value(3.0), get(i_70075, NM(108), SITE(104993))}; invoke(t156092, NM(297), SITE(104994), t156093, uint32_t(2)); }); }), Value(1.0)); Value P14_70079 = ({ const Value t156094[] = {K_70074, get(T4_70076, NM(83), SITE(104995)), y_70078, get(T4_70076, NM(235), SITE(104996)), get(T4_70076, NM(48), SITE(104997))}; call(G.pen5_2241, undefined, t156094, uint32_t(5)); }); const Value t156095 = K_70074; needObject(t156095); Value c2_70080 = get(t156095, NM(128), SITE(104998));
(void)({ const double t156096 = 0.9; set(c2_70080, NM(162), Value(t156096), SITE(104999)); t156096; });

for (Walk t156097(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t156097.next();) { Value a2_70091 = t156097.now();
(void)f11391(add(a2_70091, Value((2.0 * num(({ const Value t156098[] = {Value(double(i32(std::fabs(num(a2_70091))) | i32(0.0)))}; call(r_70077, undefined, t156098, uint32_t(1)); }))))), i_70075, P14_70079, T4_70076);
}
for (Walk t156099(listed({Value((-12.4)), Value(12.2)})); t156099.next();) { Value a2_70092 = t156099.now();
(void)f11391(a2_70092, i_70075, P14_70079, T4_70076);
}
Value wood4_70082 = ({ const Value t156100 = T4_70076; ({ const Value t156101[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t156100, NM(240), SITE(105000), t156101, uint32_t(1)); }); }); Value l_70083 = Value(array());
{ double e_70093 = 0.0;
for (; (e_70093 <= 10.0); (e_70093 = (e_70093 + 1.0))) {
(void)({ const Value t156103 = l_70083; ({ const Value t156104[] = {listed({Value(((-11.0) + (e_70093 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_70093 / 10.0) * M_PI)))))})}; invoke(t156103, NM(2), SITE(105001), t156104, uint32_t(1)); }); });
} }
(void)({ const Value t156105 = P14_70079; ({ const Value t156106[] = {listed({l_70083}), wood4_70082, Value(Jmax(1.3, (0.22 * num(get(T4_70076, NM(235), SITE(105002))))))}; invoke(t156105, NM(246), SITE(105003), t156106, uint32_t(3)); }); });
(void)({ const Value t156107 = P14_70079; ({ const Value t156108[] = {({ Arr* t156109 = array(2); t156109->push(({ const Value t156110 = l_70083; ({ const Value t156111[] = {Value(function(w11393, "", 1, {}, 2))}; invoke(t156110, NM(16), SITE(105004), t156111, uint32_t(1)); }); })); spread(t156109, ({ const Value t156112 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t156113[] = {Value(function(w11394, "", 1, {l_70083}, 2))}; invoke(t156112, NM(472), SITE(105005), t156113, uint32_t(1)); }); })); Value{t156109}; }), wood4_70082, Value(Jmax(1.0, (0.1 * num(get(T4_70076, NM(235), SITE(105006))))))}; invoke(t156107, NM(246), SITE(105007), t156108, uint32_t(3)); }); });
if ((less(get(get(K_70074, NM(171), SITE(105008)), NM(203), SITE(105009)), Value(0.75), 0) && less(get(T4_70076, NM(235), SITE(105010)), Value(1.6), 1))) {
{
double u_70097 = (0.5 + (0.42 * std::sin((num(get(K_70074, NM(123), SITE(105011))) * 0.12)))); double a2_70098 = ((-11.0) + (22.0 * u_70097)); double b_70099 = (1.4 + (2.0 * std::sin((u_70097 * M_PI)))); Value Q2_70100 = ({ const Value t156114[] = {K_70074, ({ const Value t156115 = P14_70079; ({ const Value t156116[] = {Value(a2_70098)}; invoke(t156115, NM(83), SITE(105012), t156116, uint32_t(1)); }); }), ({ const Value t156117 = P14_70079; ({ const Value t156118[] = {Value(b_70099)}; invoke(t156117, NM(241), SITE(105013), t156118, uint32_t(1)); }); }), get(T4_70076, NM(235), SITE(105014)), get(T4_70076, NM(48), SITE(105015)), Value(((std::cos((num(get(K_70074, NM(123), SITE(105016))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t156114, uint32_t(6)); }); double s2_70101 = (std::sin((num(get(K_70074, NM(123), SITE(105017))) * 3.0)) * 0.2);
(void)({ const Value t156119 = Q2_70100; ({ const Value t156120[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_70101), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_70101)), Value(0.0)})})}), ({ const Value t156121 = T4_70076; ({ const Value t156122[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t156121, NM(240), SITE(105018), t156122, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T4_70076, NM(235), SITE(105019))))))}; invoke(t156119, NM(246), SITE(105020), t156120, uint32_t(3)); }); });
(void)({ const Value t156123 = Q2_70100; ({ const Value t156124[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t156125 = T4_70076; ({ const Value t156126[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t156125, NM(240), SITE(105021), t156126, uint32_t(1)); }); })}; invoke(t156123, NM(245), SITE(105022), t156124, uint32_t(2)); }); });
(void)({ const Value t156127[] = {K_70074, ({ const Value t156128 = Q2_70100; ({ const Value t156129[] = {Value(0.0)}; invoke(t156128, NM(83), SITE(105023), t156129, uint32_t(1)); }); }), ({ const Value t156130 = Q2_70100; ({ const Value t156131[] = {Value(0.0)}; invoke(t156130, NM(241), SITE(105024), t156131, uint32_t(1)); }); }), get(T4_70076, NM(235), SITE(105025)), Value(1.66), Value(0.27), get(i_70075, NM(108), SITE(105026))}; call(G.cone4_2282, undefined, t156127, uint32_t(7)); });
}
}
(void)({ const Value t156132[] = {K_70074, P14_70079, Value((2.0 + (3.0 * std::sin((num(get(K_70074, NM(123), SITE(105027))) * 0.06))))), Value(5.0), ({ const Value t156133 = T4_70076; ({ const Value t156134[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t156133, NM(240), SITE(105028), t156134, uint32_t(1)); }); })}; call(G.boat_2288, undefined, t156132, uint32_t(5)); });
if (less(get(get(K_70074, NM(171), SITE(105029)), NM(203), SITE(105030)), Value(0.01), 1)) {
(void)({ const Value t156135[] = {K_70074, P14_70079, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2278, Value(0.8), Value(2.4)}; call(G.lampRow_2292, undefined, t156135, uint32_t(6)); });
}
return undefined;
}
// function 78171
Value w11496(const Call& c) { (void)c;   const Value K_70847 = c.fn->held_()[0]; const Value i_70848 = c.fn->held_()[1];   
(void)({ const Value t158244 = K_70847; ({ const Value t158245[] = {Value((num(get(i_70848, NM(77), SITE(106273))) - 3.0)), Value((num(get(i_70848, NM(108), SITE(106274))) - 1.2)), ({ Obj* t158246 = object(3); copyInto(t158246, ({ const Value t158247 = K_70847; ({ const Value t158248[] = {get(i_70848, NM(106), SITE(106275))}; invoke(t158247, NM(353), SITE(106276), t158248, uint32_t(1)); }); })); t158246->put(NM(113), TX(625)); t158246->put(NM(114), Value(1.0)); Value{t158246}; })}; invoke(t158244, NM(125), SITE(106277), t158245, uint32_t(3)); }); });
(void)({ const Value t158249 = K_70847; ({ const Value t158250[] = {add(get(i_70848, NM(77), SITE(106278)), Value(4.6)), Value((num(get(i_70848, NM(108), SITE(106279))) - 1.2)), ({ Obj* t158251 = object(3); copyInto(t158251, ({ const Value t158252 = K_70847; ({ const Value t158253[] = {add(get(i_70848, NM(106), SITE(106280)), Value(1.0))}; invoke(t158252, NM(353), SITE(106281), t158253, uint32_t(1)); }); })); t158251->put(NM(113), TX(625)); t158251->put(NM(114), Value((-1.0))); Value{t158251}; })}; invoke(t158249, NM(125), SITE(106282), t158250, uint32_t(3)); }); });
(void)({ const Value t158254 = K_70847; ({ const Value t158255[] = {add(get(i_70848, NM(77), SITE(106283)), Value(13.6)), Value((num(get(i_70848, NM(108), SITE(106284))) - 1.0)), ({ Obj* t158256 = object(4); copyInto(t158256, ({ const Value t158257 = K_70847; ({ const Value t158258[] = {add(get(i_70848, NM(106), SITE(106285)), Value(2.0))}; invoke(t158257, NM(353), SITE(106286), t158258, uint32_t(1)); }); })); t158256->put(NM(113), TX(866)); t158256->put(NM(538), TX(1976)); t158256->put(NM(114), Value((-1.0))); Value{t158256}; })}; invoke(t158254, NM(125), SITE(106287), t158255, uint32_t(3)); }); });
return undefined;
}
// function 78647
Value w11548(const Call& c) { Globals& G = *now_; (void)c;   const Value b_71197 = c.fn->held_()[0]; const Value t_71198 = c.fn->held_()[1];  Value q2_71199 = c[0]; Value i_71200 = c[1]; 
return ({ const Value t159257[] = {q2_71199, element(b_71197, i_71200), t_71198}; call(G.mix3_223, undefined, t159257, uint32_t(3)); });
}
// bank 80593
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71705 = c[0]; Value X_71706 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t160277[] = {sd_71705, Value(1420.0), Value((num(X_71706) / 2600.0))}; call(G.noise_227, undefined, t160277, uint32_t(3)); })))));
}
// cruiser 81963
Value w11783(const Call& c) { Globals& G = *now_; (void)c;     Value K_71976 = c[0]; Value i_71977 = c[1]; Value T4_71978 = c[2]; 
const Value t160764 = T4_71978; needObject(t160764); Value r_71979 = get(t160764, NM(126), SITE(107708)); const Value t160768 = listOf(({ const Value t160765[] = {({ Value t160767 = get(K_71976, NM(123), SITE(107709)); add(t160767, Value((num(({ const Value t160766[] = {Value(2.0)}; call(r_71979, undefined, t160766, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2036, undefined, t160765, uint32_t(4)); })); Value u_71980 = element(t160768, 0.0); Value off3_71981 = element(t160768, 1.0); Value h4_71982 = element(t160768, 2.0); Value z_71983 = add(get(i_71977, NM(108), SITE(107710)), off3_71981); double m3_71984 = Jmax(({ Value t160769 = get(K_71976, NM(181), SITE(107711)); (num(t160769) / num(add(z_71983, get(K_71976, NM(285), SITE(107712))))); }), 0.05); Value P14_71985 = ({ const Value t160770[] = {K_71976, ({ const Value t160771 = K_71976; ({ const Value t160772[] = {add(get(i_71977, NM(77), SITE(107713)), u_71980), z_71983}; invoke(t160771, NM(296), SITE(107714), t160772, uint32_t(2)); }); }), add(({ const Value t160773 = K_71976; ({ const Value t160774[] = {Value(0.0), z_71983}; invoke(t160773, NM(297), SITE(107715), t160774, uint32_t(2)); }); }), Value(0.5)), Value((m3_71984 * 1.25)), get(T4_71978, NM(48), SITE(107716)), ({ const Value t160775[] = {h4_71982, Value(0.14)}; call(G.broad_2038, undefined, t160775, uint32_t(2)); })}; call(G.pen5_2241, undefined, t160770, uint32_t(6)); }); const Value t160776 = K_71976; needObject(t160776); Value c2_71986 = get(t160776, NM(128), SITE(107717)); Value q2_71987 = ({ const Value t160777 = T4_71978; ({ const Value t160778[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t160777, NM(240), SITE(107718), t160778, uint32_t(1)); }); });
if ((({ double t160784 = ({ Value t160783 = ({ const Value t160779 = P14_71985; ({ const Value t160780[] = {Value(170.0)}; invoke(t160779, NM(83), SITE(107719), t160780, uint32_t(1)); }); }); Jmax(num(t160783), num(({ const Value t160781 = P14_71985; ({ const Value t160782[] = {Value((-170.0))}; invoke(t160781, NM(83), SITE(107720), t160782, uint32_t(1)); }); }))); }); less(Value(t160784), get(get(K_71976, NM(82), SITE(107721)), NM(7), SITE(107722)), 0); }) || ({ double t160790 = ({ Value t160789 = ({ const Value t160785 = P14_71985; ({ const Value t160786[] = {Value(170.0)}; invoke(t160785, NM(83), SITE(107723), t160786, uint32_t(1)); }); }); Jmin(num(t160789), num(({ const Value t160787 = P14_71985; ({ const Value t160788[] = {Value((-170.0))}; invoke(t160787, NM(83), SITE(107724), t160788, uint32_t(1)); }); }))); }); less(Value(t160790), get(K_71976, NM(300), SITE(107725)), 1); }))) {
return undefined;
}
(void)({ const double t160791 = 0.8; set(c2_71986, NM(162), Value(t160791), SITE(107726)); t160791; });
(void)({ const Value t160792 = P14_71985; ({ const Value t160793[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_71987}; invoke(t160792, NM(481), SITE(107727), t160793, uint32_t(2)); }); });
(void)({ const Value t160794 = P14_71985; ({ const Value t160795[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_71987}; invoke(t160794, NM(245), SITE(107728), t160795, uint32_t(2)); }); });
(void)({ const Value t160796 = P14_71985; ({ const Value t160797[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_71987}; invoke(t160796, NM(82), SITE(107729), t160797, uint32_t(5)); }); });
(void)({ const Value t160798 = P14_71985; ({ const Value t160799[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t160800 = T4_71978; ({ const Value t160801[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t160800, NM(240), SITE(107730), t160801, uint32_t(1)); }); })}; invoke(t160798, NM(245), SITE(107731), t160799, uint32_t(2)); }); });
(void)({ const Value t160802 = P14_71985; ({ const Value t160803[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_71987}; invoke(t160802, NM(82), SITE(107732), t160803, uint32_t(5)); }); });
(void)({ const Value t160804 = P14_71985; ({ const Value t160805[] = {({ const Value t160806 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t160807[] = {Value(function(w11784, "", 1, {}, 2))}; invoke(t160806, NM(16), SITE(107733), t160807, uint32_t(1)); }); }), ({ const Value t160808 = K_71976; ({ const Value t160809[] = {get(K_71976, NM(48), SITE(107734)), Value(0.45)}; invoke(t160808, NM(233), SITE(107735), t160809, uint32_t(2)); }); }), Value(0.7)}; invoke(t160804, NM(246), SITE(107736), t160805, uint32_t(3)); }); });
(void)({ const Value t160810 = P14_71985; ({ const Value t160811[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t160812 = T4_71978; ({ const Value t160813[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t160812, NM(240), SITE(107737), t160813, uint32_t(1)); }); }), Value(false)}; invoke(t160810, NM(82), SITE(107738), t160811, uint32_t(6)); }); });
if (less(get(get(K_71976, NM(171), SITE(107739)), NM(203), SITE(107740)), Value(0.01), 1)) {
{ double y_71989 = 0.0;
for (; (y_71989 < 6.0); (y_71989 = (y_71989 + 1.0))) {
{ double x_71990 = 0.0;
for (; (x_71990 < 34.0); (x_71990 = (x_71990 + 1.0))) {
{
double on13_71991 = ({ Value t160820 = ({ const Value t160816 = get(K_71976, NM(171), SITE(107741)); ({ const Value t160817[] = {({ const Value t160818[] = {get(i_71977, NM(106), SITE(107742)), Value(x_71990), Value(y_71989)}; call(G.hash_226, undefined, t160818, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t160816, NM(101), SITE(107743), t160817, uint32_t(4)); }); }); (num(t160820) * (less(({ const Value t160819[] = {Value(x_71990), Value(y_71989), get(i_71977, NM(106), SITE(107744))}; call(G.hash_226, undefined, t160819, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on13_71991 > 0.02)) {
{
(void)({ const Value t160823 = ({ const Value t160821 = K_71976; ({ const Value t160822[] = {G.WARM15_2469, Value((0.9 * on13_71991))}; invoke(t160821, NM(233), SITE(107745), t160822, uint32_t(2)); }); }); set(c2_71986, NM(25), t160823, SITE(107746)); t160823; });
(void)({ const Value t160824 = c2_71986; ({ const Value t160825[] = {({ const Value t160826 = P14_71985; ({ const Value t160827[] = {Value(((-136.0) + (x_71990 * 6.6)))}; invoke(t160826, NM(83), SITE(107747), t160827, uint32_t(1)); }); }), ({ const Value t160828 = P14_71985; ({ const Value t160829[] = {Value((17.0 + (y_71989 * 4.6)))}; invoke(t160828, NM(241), SITE(107748), t160829, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t160824, NM(44), SITE(107749), t160825, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K_71976, NM(171), SITE(107750)), NM(203), SITE(107751)), Value(0.2), 1)) {
(void)({ const Value t160830[] = {K_71976, ({ const Value t160831 = P14_71985; ({ const Value t160832[] = {Value(0.0)}; invoke(t160831, NM(83), SITE(107752), t160832, uint32_t(1)); }); }), ({ const Value t160833 = P14_71985; ({ const Value t160834[] = {Value(24.0)}; invoke(t160833, NM(241), SITE(107753), t160834, uint32_t(1)); }); }), Value((150.0 * m3_71984)), G.WARM15_2469, Value((0.22 * num(get(get(K_71976, NM(171), SITE(107754)), NM(203), SITE(107755)))))}; call(G.glow2_2242, undefined, t160830, uint32_t(6)); });
}
(void)({ const double t160835 = 1.0; set(c2_71986, NM(45), Value(t160835), SITE(107756)); t160835; });
return undefined;
}
// lev_ 83356
Value w11916(const Call& c) { (void)c;     Value K_73020 = c[0]; Value X_73021 = c[1]; 
return ({ Value t164102 = ({ const Value t164099 = ({ const Value t164098 = ({ Value t164091; t164091 = ({ const Value t164093 = get(({ Value t164092 = get(K_73020, NM(372), SITE(109808)); element(t164092, get(K_73020, NM(373), SITE(109809))); }), NM(421), SITE(109810)); if (t164093.none()) goto L164090; get(t164093, NM(422), SITE(109811)); }); L164090: t164091; }); truthy(t164098) ? t164098 : ({ Value t164095; t164095 = ({ const Value t164097 = get(({ Value t164096 = get(K_73020, NM(372), SITE(109812)); element(t164096, get(K_73020, NM(375), SITE(109813))); }), NM(421), SITE(109814)); if (t164097.none()) goto L164094; get(t164097, NM(422), SITE(109815)); }); L164094: t164095; }); }); truthy(t164099) ? t164099 : Value(0.0); }); add(t164102, Value(Jmax(0.0, (num(({ const Value t164100 = get(K_73020, NM(119), SITE(109816)); ({ const Value t164101[] = {X_73021}; invoke(t164100, NM(40), SITE(109817), t164101, uint32_t(1)); }); })) - 5.5)))); });
}
// function 83554
Value w11918(const Call& c) { (void)c;   const Value g_73023 = c.fn->held_()[0];   
return call(g_73023, undefined, nullptr, uint32_t(0));
}
// x 85650
double f12086(double u2_74143, double d_74138) { 
return (u2_74143 * d_74138);
}
// spot2 87172
Value w12212(const Call& c) { (void)c;     Value w_74542 = c[0]; Value s2_74543 = c[1]; 
Value c2_74544 = ({ const Value t168359 = w_74542; ({ const Value t168360[] = {s2_74543}; invoke(t168359, NM(87), SITE(112169), t168360, uint32_t(1)); }); });
return ({ const Value t168368 = ({ const Value t168367 = ({ Value t168362; t168362 = ({ const Value t168363 = get(c2_74544, NM(1290), SITE(112170)); if (t168363.none()) goto L168361; get(t168363, NM(3039), SITE(112171)); }); L168361: t168362; }); truthy(t168367) ? t168367 : ({ Value t168365; t168365 = ({ const Value t168366 = get(c2_74544, NM(844), SITE(112172)); if (t168366.none()) goto L168364; get(t168366, NM(3039), SITE(112173)); }); L168364: t168365; }); }); truthy(t168368) ? t168368 : null; });
}
// green 87672
Value w12264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74762 = c[0]; Value y_74763 = c[1]; Value w_74764 = c[2]; Value h4_74765 = c[3]; Value sd_74766 = c[4]; Value t168722 = c[5]; if (t168722.undef()) t168722 = Value(1.0); Value dense_74767 = t168722; 
const Value t168723 = self; needObject(t168723); Value c2_74768 = get(t168723, NM(128), SITE(112437)); double n3_74769 = Jmax(2.0, Jround((((num(w_74764) / Jmax(num(h4_74765), 0.8)) * 1.5) * num(dense_74767))));
{ double e_74770 = 0.0;
for (; (e_74770 < 2.0); (e_74770 = (e_74770 + 1.0))) {
{
(void)({ const Value t168725 = c2_74768; invoke(t168725, NM(159), SITE(112438), nullptr, uint32_t(0)); });
{ double i_74771 = 0.0;
for (; (i_74771 < n3_74769); (i_74771 = (i_74771 + 1.0))) {
{
double r_74772 = (num(h4_74765) * (0.42 + (0.3 * num(({ const Value t168727[] = {sd_74766, Value(i_74771), Value(e_74770)}; call(G.hash_226, undefined, t168727, uint32_t(3)); }))))); Value X_74773 = add(x_74762, Value(((({ double t168729 = (i_74771 + 0.2); (t168729 + (0.6 * num(({ const Value t168728[] = {sd_74766, Value(i_74771), Value((e_74770 + 3.0))}; call(G.hash_226, undefined, t168728, uint32_t(3)); })))); }) * num(w_74764)) / n3_74769))); Value Y_74774 = ({ Value t168733 = add(y_74763, Value((r_74772 * 0.6))); add(t168733, Value(({ double t168732 = ({ double t168731 = (num(h4_74765) * 0.3); (t168731 * num(({ const Value t168730[] = {sd_74766, Value(i_74771), Value((e_74770 + 5.0))}; call(G.hash_226, undefined, t168730, uint32_t(3)); }))); }); (t168732 * (truthy(e_74770) ? 1.0 : 0.4)); }))); });
(void)({ const Value t168734 = c2_74768; ({ const Value t168735[] = {add(X_74773, Value(r_74772)), Y_74774}; invoke(t168734, NM(166), SITE(112439), t168735, uint32_t(2)); }); });
(void)({ const Value t168736 = c2_74768; ({ const Value t168737[] = {X_74773, Y_74774, Value(r_74772), Value(0.0), Value(G.TAU45_2679)}; invoke(t168736, NM(175), SITE(112440), t168737, uint32_t(5)); }); });
}
} }
(void)({ const Value t168741 = ({ const Value t168738 = self; ({ const Value t168739[] = {({ Value t168740 = G.LEAFS_2689; element(t168740, double(i32(num(add(sd_74766, Value(e_74770)))) & i32(3.0))); })}; invoke(t168738, NM(554), SITE(112441), t168739, uint32_t(1)); }); }); set(c2_74768, NM(25), t168741, SITE(112442)); t168741; });
(void)({ const Value t168742 = c2_74768; invoke(t168742, NM(161), SITE(112443), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// clock 88374
Value w12345(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75212 = c[0]; Value w_75213 = c[1]; Value h4_75214 = c[2]; 
(void)({ const Value t169662 = B12_75212; ({ const Value t169663[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_75214, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t169662, NM(82), SITE(112813), t169663, uint32_t(5)); }); });
(void)({ const Value t169664 = B12_75212; ({ const Value t169665[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169664, NM(82), SITE(112814), t169665, uint32_t(5)); }); });
(void)({ const Value t169666 = B12_75212; ({ const Value t169667[] = {Value((-1.8)), h4_75214, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169666, NM(82), SITE(112815), t169667, uint32_t(5)); }); });
(void)({ const Value t169668[] = {B12_75212, listed({listed({Value((-1.9)), add(h4_75214, Value(0.5))}), listed({Value(0.0), add(h4_75214, Value(5.0))}), listed({Value(1.9), add(h4_75214, Value(0.5))})}), element(G.ROOFS4_2714, 0.0)}; call(G.tiles2_2712, undefined, t169668, uint32_t(3)); });
(void)({ const Value t169669 = B12_75212; ({ const Value t169670[] = {listed({listed({Value(0.0), add(h4_75214, Value(5.0))}), listed({Value(0.0), add(h4_75214, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t169669, NM(48), SITE(112816), t169670, uint32_t(3)); }); });
(void)({ const Value t169671 = B12_75212; ({ const Value t169672[] = {Value(0.0), add(h4_75214, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t169671, NM(231), SITE(112817), t169672, uint32_t(4)); }); });
(void)({ const Value t169673 = B12_75212; ({ const Value t169674[] = {Value(0.0), Value((num(h4_75214) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t169673, NM(231), SITE(112818), t169674, uint32_t(4)); }); });
(void)({ const Value t169675 = B12_75212; ({ const Value t169676[] = {Value(0.0), Value((num(h4_75214) - 1.8)), Value(1.0), ({ const Value t169677 = B12_75212; ({ const Value t169678[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t169677, NM(101), SITE(112819), t169678, uint32_t(3)); }); })}; invoke(t169675, NM(231), SITE(112820), t169676, uint32_t(4)); }); });
{ double i_75215 = 0.0;
for (; (i_75215 < 12.0); (i_75215 = (i_75215 + 1.0))) {
{
double a2_75216 = ({ double t169680 = (i_75215 / 12.0); (t169680 * G.TAU46_2701); });
(void)({ const Value t169681 = B12_75212; ({ const Value t169682[] = {listed({listed({Value((std::cos(a2_75216) * 0.78)), Value(((num(h4_75214) - 1.8) + (std::sin(a2_75216) * 0.78)))}), listed({Value((std::cos(a2_75216) * 0.92)), Value(((num(h4_75214) - 1.8) + (std::sin(a2_75216) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t169681, NM(48), SITE(112821), t169682, uint32_t(3)); }); });
}
} }
{ double y_75217 = 2.4;
for (; ({ double t169684 = y_75217; (t169684 < (num(h4_75214) - 4.0)); }); (void)(y_75217 = (y_75217 + 3.0))) {
(void)({ const Value t169685[] = {B12_75212, Value((-0.45)), Value(y_75217), Value(0.9), Value(1.4), G.WARM18_2683, Value(1.0), Value(0.0)}; call(G.win2_2710, undefined, t169685, uint32_t(8)); });
} }
(void)({ const Value t169686 = B12_75212; ({ const Value t169687[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t169686, NM(245), SITE(112822), t169687, uint32_t(3)); }); });
return undefined;
}
// open5 90254
Value w12456(const Call& c) { (void)c;     Value K_75586 = c[0]; Value t_75587 = c[1]; 
return ({ const bool t170478 = !!truthy(get(t_75587, NM(76), SITE(113384))); !t170478 ? Value(t170478) : ({ const Value t170476 = get(t_75587, NM(76), SITE(113385)); ({ const Value t170477[] = {Value(function(w12457, "", 1, {K_75586}, 2))}; invoke(t170476, NM(55), SITE(113386), t170477, uint32_t(1)); }); }); });
}
// hold4 91981
double f12548(double a2_75989, double b_75990, double f3_75991, Value time_75978, Value i_75974) { Globals& G = *now_; 
double u_75992 = Jmod(num(add(time_75978, Value(Jmod(num(get(i_75974, NM(106), SITE(114006))), 60.0)))), f3_75991);
return ({ Value t171565 = ({ const Value t171563[] = {Value(u_75992), Value(0.0), Value(a2_75989)}; call(G.ease_225, undefined, t171563, uint32_t(3)); }); (num(t171565) * (1.0 - num(({ const Value t171564[] = {Value(u_75992), Value(b_75990), Value((b_75990 + a2_75989))}; call(G.ease_225, undefined, t171564, uint32_t(3)); })))); });
}
// measures 92097
Value w12557(const Call& c) { (void)c;     Value B12_76048 = c[0]; 
return made(SHAPE(1882), {({ const Value t171675[] = {Value(900.0), Value(900.0), Value(190.0), TX(1410), TX(2417), TX(90)}; call(B12_76048, undefined, t171675, uint32_t(6)); }), ({ const Value t171676[] = {Value(80.0), Value(16.0), Value(12.0), TX(1761), TX(1426), TX(2417)}; call(B12_76048, undefined, t171676, uint32_t(6)); }), ({ const Value t171677[] = {Value(184.0), Value(60.0), Value(62.0), TX(1761), TX(1410), TX(2417)}; call(B12_76048, undefined, t171677, uint32_t(6)); }), ({ const Value t171678[] = {Value(120.0), Value(10.0), Value(30.0), TX(8533), TX(2531)}; call(B12_76048, undefined, t171678, uint32_t(5)); }), ({ const Value t171679[] = {Value(96.0), Value(20.0), Value(26.0), TX(2417), TX(2531), TX(1608)}; call(B12_76048, undefined, t171679, uint32_t(6)); }), ({ const Value t171680[] = {Value(170.0), Value(50.0), Value(18.0), TX(2531), TX(1761), TX(1426)}; call(B12_76048, undefined, t171680, uint32_t(6)); }), ({ const Value t171681[] = {Value(200.0), Value(60.0), Value(90.0), TX(1355)}; call(B12_76048, undefined, t171681, uint32_t(4)); }), ({ const Value t171682[] = {Value(8.0), Value(2.0), Value(2.0), TX(912), TX(2417)}; call(B12_76048, undefined, t171682, uint32_t(5)); }), ({ const Value t171683[] = {Value(15.0), Value(1.0), Value(2.6), TX(912), TX(1426)}; call(B12_76048, undefined, t171683, uint32_t(5)); }), ({ const Value t171684[] = {Value(16.0), Value(2.0), Value(2.2), TX(1426), TX(912)}; call(B12_76048, undefined, t171684, uint32_t(5)); }), ({ const Value t171685[] = {Value(3.0), Value(1.4), Value(7.2), TX(2531), TX(1426)}; call(B12_76048, undefined, t171685, uint32_t(5)); }), ({ const Value t171686[] = {Value(5.0), Value(2.0), Value(1.6), TX(45), TX(912)}; call(B12_76048, undefined, t171686, uint32_t(5)); }), ({ const Value t171687[] = {Value(1.0), Value(1.0), Value(1.95), TX(912)}; call(B12_76048, undefined, t171687, uint32_t(4)); }), ({ const Value t171688[] = {Value(7.0), Value(2.0), Value(2.0), TX(1608), TX(1426)}; call(B12_76048, undefined, t171688, uint32_t(5)); })});
}
// stroll 93384
Value w12643(const Call& c) { Globals& G = *now_; (void)c;     Value K_76559 = c[0]; Value q2_76560 = c[1]; Value T4_76561 = c[2]; 
const Value t173090 = q2_76560; needObject(t173090); Value r_76562 = get(t173090, NM(126), SITE(114880)); double v_76563 = 0.95; double half5_76564 = (14.0 + (12.0 * num(({ const Value t173091[] = {Value(2.0)}; call(r_76562, undefined, t173091, uint32_t(1)); })))); const Value t173095 = listOf(({ const Value t173092[] = {({ Value t173094 = get(K_76559, NM(123), SITE(114881)); add(t173094, Value((300.0 * num(({ const Value t173093[] = {Value(1.0)}; call(r_76562, undefined, t173093, uint32_t(1)); }))))); }), Value(v_76563), Value(half5_76564)}; call(G.turn2_2903, undefined, t173092, uint32_t(3)); })); Value u_76565 = element(t173095, 0.0); Value dir_76566 = element(t173095, 1.0); double id_76567 = ((num(get(q2_76560, NM(110), SITE(114882))) * 7.0) + 5.0); Value kind3_76568 = ({ Value t173098 = G.STROLL_2908; element(t173098, std::floor(({ Value t173097 = ({ const Value t173096[] = {Value(3.0)}; call(r_76562, undefined, t173096, uint32_t(1)); }); (num(t173097) * num(lengthOf(G.STROLL_2908, SITE(114883)))); }))); }); double k_76569 = (less(({ const Value t173099[] = {Value(4.0)}; call(r_76562, undefined, t173099, uint32_t(1)); }), Value(0.2), 0) ? 0.7 : 0.0); Value X_76570 = add(get(q2_76560, NM(77), SITE(114884)), u_76565); Value D9_76571 = add(X_76570, Value((num(dir_76566) * (1.15 + (0.25 * std::sin(((num(get(K_76559, NM(123), SITE(114885))) * 0.5) + id_76567))))))); double eat_76572 = (num(({ const Value t173100[] = {Value(std::sin(((num(get(K_76559, NM(123), SITE(114886))) * 0.31) + id_76567))), Value(0.55), Value(0.8)}; call(G.ease_225, undefined, t173100, uint32_t(3)); })) * 0.8); Value P14_76573 = ({ const Value t173101 = element(G.PACE_1143, kind3_76568); truthy(t173101) ? t173101 : Value((num(get(element(G.BEASTS_952, kind3_76568), NM(428), SITE(114887))) * 0.85)); }); double m3_76574 = ({ Value t173103 = get(K_76559, NM(181), SITE(114888)); (num(t173103) / num(({ Value t173102 = get(q2_76560, NM(108), SITE(114889)); add(t173102, get(K_76559, NM(285), SITE(114890))); }))); });
(void)({ const Value t173104[] = {K_76559, X_76570, get(q2_76560, NM(108), SITE(114891)), made(SHAPE(1892), {dir_76566, Value(id_76567), ({ const double t173105 = k_76569; truthy(t173105) ? Value(t173105) : ({ 0.0; undefined; }); }), Value(({ double t173107 = (((num(get(K_76559, NM(123), SITE(114892))) * v_76563) / 0.72) * M_PI); (t173107 / ({ const double t173106 = k_76569; truthy(t173106) ? t173106 : 1.0; })); }))})}; call(G.who_2910, undefined, t173104, uint32_t(4)); });
if (less(({ const Value t173108[] = {Value(5.0)}; call(r_76562, undefined, t173108, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t173109[] = {K_76559, Value((num(X_76570) - (num(dir_76566) * 1.1))), add(get(q2_76560, NM(108), SITE(114893)), Value(0.3)), made(SHAPE(1893), {dir_76566, Value((id_76567 + 1.0)), Value(((((num(get(K_76559, NM(123), SITE(114894))) * v_76563) / 0.72) * M_PI) + 1.0))})}; call(G.who_2910, undefined, t173109, uint32_t(4)); });
}
(void)({ double t173111 = (num(get(q2_76560, NM(108), SITE(114895))) - 0.1); f3325(K_76559, D9_76571, t173111, kind3_76568, id_76567, made(SHAPE(1894), {dir_76566, Value(({ double t173110 = ((num(get(K_76559, NM(123), SITE(114896))) * v_76563) / num(P14_76573)); (t173110 * G.TAU52_2888); })), Value(eat_76572)})); });
const Value t173112 = K_76559; needObject(t173112); Value c2_76576 = get(t173112, NM(128), SITE(114897)); Value a2_76577 = listed({({ Value t173115 = ({ const Value t173113 = K_76559; ({ const Value t173114[] = {X_76570, get(q2_76560, NM(108), SITE(114898))}; invoke(t173113, NM(296), SITE(114899), t173114, uint32_t(2)); }); }); add(t173115, Value(((num(dir_76566) * 0.14) * m3_76574))); }), Value(({ Value t173117 = f12644(X_76570, K_76559, q2_76560); (num(t173117) - ((0.86 * m3_76574) * ({ const double t173116 = k_76569; truthy(t173116) ? t173116 : 1.0; }))); }))}); Value b_76578 = listed({({ Value t173120 = ({ const Value t173118 = K_76559; ({ const Value t173119[] = {D9_76571, get(q2_76560, NM(108), SITE(114900))}; invoke(t173118, NM(296), SITE(114901), t173119, uint32_t(2)); }); }); add(t173120, Value(((num(dir_76566) * 0.12) * m3_76574))); }), Value(({ Value t173121 = f12644(D9_76571, K_76559, q2_76560); (num(t173121) - ((num(get(element(G.BEASTS_952, kind3_76568), NM(428), SITE(114902))) * 0.8) * m3_76574)); }))});
(void)({ const Value t173122 = c2_76576; invoke(t173122, NM(159), SITE(114903), nullptr, uint32_t(0)); });
(void)({ const Value t173123 = c2_76576; ({ Arr* t173124 = array(1); spread(t173124, a2_76577); const Value t173124r = invoke(t173123, NM(166), SITE(114904), t173124->a, uint32_t(t173124->n)); keep(t173124); t173124r; }); });
(void)({ const Value t173125 = c2_76576; ({ Arr* t173126 = array(3); t173126->push(Value((num(({ Value t173127 = element(a2_76577, 0.0); add(t173127, element(b_76578, 0.0)); })) / 2.0))); t173126->push(Value((({ Value t173128 = element(a2_76577, 1.0); Jmax(num(t173128), num(element(b_76578, 1.0))); }) + (0.08 * m3_76574)))); spread(t173126, b_76578); const Value t173126r = invoke(t173125, NM(212), SITE(114905), t173126->a, uint32_t(t173126->n)); keep(t173126); t173126r; }); });
(void)({ const Value t173135 = ({ const Value t173129 = K_76559; ({ const Value t173130[] = {({ const Value t173131 = K_76559; ({ const Value t173132[] = {({ const Value t173133 = get(K_76559, NM(171), SITE(114906)); ({ const Value t173134[] = {listed({Value(200.0), Value(90.0), Value(66.0)})}; invoke(t173133, NM(267), SITE(114907), t173134, uint32_t(1)); }); }), get(get(K_76559, NM(171), SITE(114908)), NM(78), SITE(114909)), Value(0.2)}; invoke(t173131, NM(234), SITE(114910), t173132, uint32_t(3)); }); })}; invoke(t173129, NM(233), SITE(114911), t173130, uint32_t(1)); }); }); set(c2_76576, NM(158), t173135, SITE(114912)); t173135; });
(void)({ const double t173136 = Jmax(0.9, (0.02 * m3_76574)); set(c2_76576, NM(162), Value(t173136), SITE(114913)); t173136; });
(void)({ const Value t173137 = c2_76576; invoke(t173137, NM(163), SITE(114914), nullptr, uint32_t(0)); });
(void)({ T4_76561; undefined; });
return undefined;
}
// B7 93639
Value w12667(const Call& c) { (void)c;     Value w_76699 = c[0]; Value d_76700 = c[1]; Value h4_76701 = c[2]; Value m3_76702 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_76699, d_76700, h4_76701}), m3_76702});
}
// function 94390
Value w12765(const Call& c) { (void)c;   const Value k_77190 = c.fn->held_()[0]; const Value RG_77181 = c.fn->held_()[1];  Value e_77191 = c[0]; 
return ({ const bool t174323 = equal(element(e_77191, 0.0), k_77190); !t174323 ? Value(t174323) : ({ Value t174321; t174321 = ({ const Value t174322 = element(RG_77181, k_77190); if (t174322.none()) goto L174320; get(t174322, NM(3065), SITE(115520)); }); L174320: t174321; }); });
}
// looksAt 96256
Value w12832(const Call& c) { (void)c;     Value K_77517 = c[0]; Value l_77518 = c[1]; 
return ({ const Value t174772 = listed({Value((num(get(K_77517, NM(117), SITE(115736))) - 40.0)), get(K_77517, NM(77), SITE(115737)), add(get(K_77517, NM(118), SITE(115738)), Value(40.0))}); ({ const Value t174773[] = {Value(function(w12833, "", 1, {l_77518, K_77517}, 2))}; invoke(t174772, NM(55), SITE(115739), t174773, uint32_t(1)); }); });
}
// g 97829
double f12925(double x_78234) { 
return (((66.0 * std::exp((-Jpow(((x_78234 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_78234 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// higanbana 98486
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value K_78617 = c[0]; Value q2_78618 = c[1]; Value T4_78619 = c[2]; 
Value P14_78620 = ({ const Value t177892[] = {K_78617, T4_78619}; call(G.at7_3111, undefined, t177892, uint32_t(2)); }); Value f3_78621 = ({ const Value t177893[] = {K_78617}; call(G.near6_2238, undefined, t177893, uint32_t(1)); }); Value a2_78622 = ({ const Value t177894 = G.WHEN_2958; ({ const Value t177895[] = {({ const Value t177896[] = {K_78617}; call(G.dayOf2_2953, undefined, t177896, uint32_t(1)); })}; invoke(t177894, NM(3061), SITE(117384), t177895, uint32_t(1)); }); }); Value red_78623 = ({ const Value t177897[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_78621, undefined, t177897, uint32_t(1)); }); Value l_78624 = Value(array()); double n3_78625 = 46.0;
if (less(a2_78622, Value(0.05), 0)) {
return ({ const Value t177898 = P14_78620; ({ const Value t177899[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t177900[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78621, undefined, t177900, uint32_t(1)); }), Value(1.0)}; invoke(t177898, NM(246), SITE(117385), t177899, uint32_t(3)); }); });
}
{ double e_78626 = 0.0;
for (; (e_78626 < n3_78625); (e_78626 = (e_78626 + 1.0))) {
(void)({ const Value t177902 = l_78624; ({ const Value t177903[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t177905 = e_78626; add(Value(t177905), ({ const Value t177904[] = {get(q2_78618, NM(110), SITE(117386)), Value(e_78626)}; call(G.hash_226, undefined, t177904, uint32_t(2)); })); }))) / n3_78625))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t177907 = e_78626; add(Value(t177907), ({ const Value t177906[] = {get(q2_78618, NM(110), SITE(117387)), Value(e_78626)}; call(G.hash_226, undefined, t177906, uint32_t(2)); })); }))) / n3_78625))), Value((0.4 + (0.12 * num(({ const Value t177908[] = {get(q2_78618, NM(110), SITE(117388)), Value(e_78626), Value(2.0)}; call(G.hash_226, undefined, t177908, uint32_t(3)); })))))})})}; invoke(t177902, NM(2), SITE(117389), t177903, uint32_t(1)); }); });
} }
(void)({ const Value t177909 = P14_78620; ({ const Value t177910[] = {l_78624, ({ const Value t177911[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78621, undefined, t177911, uint32_t(1)); }), Value(1.0)}; invoke(t177909, NM(246), SITE(117390), t177910, uint32_t(3)); }); });
for (Walk t177912(l_78624); t177912.next();) { const Value t177913 = listOf(t177912.now()); const Value t177914 = listOf(element(t177913, 0.0)); Value x_78627 = element(t177914, 0.0); const Value t177915 = listOf(element(t177913, 1.0)); Value y_78628 = element(t177915, 1.0);
{
(void)({ const Value t177916 = P14_78620; ({ const Value t177917[] = {listed({listed({Value((num(x_78627) - 0.15)), add(y_78628, Value(0.04))}), listed({Value((num(x_78627) - 0.1)), add(y_78628, Value(0.15))}), listed({x_78627, add(y_78628, Value(0.11))}), listed({add(x_78627, Value(0.1)), add(y_78628, Value(0.15))}), listed({add(x_78627, Value(0.15)), add(y_78628, Value(0.04))}), listed({x_78627, Value((num(y_78628) - 0.02))})}), red_78623, Value(false)}; invoke(t177916, NM(245), SITE(117391), t177917, uint32_t(3)); }); });
}
}
return undefined;
}
// one8 98568
Value f12996(Value X_78688, Value d_78689, Value u_78690, Value K_78683, Value q2_78684, bool still12_78686, Value T4_78685) { Globals& G = *now_; 
(void)({ Value t178072 = get(q2_78684, NM(108), SITE(117490)); Value t178073 = get(q2_78684, NM(110), SITE(117491)); f3636(K_78683, X_78688, t178072, t178073, made(SHAPE(1917), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_78689, (still12_78686 ? ({ 0.0; undefined; }) : ({ const Value t178071[] = {u_78690}; call(G.step3_3116, undefined, t178071, uint32_t(1)); })), made(SHAPE(163), {Value(2.0), TX(8647), TX(934)})})); });
Value P14_78691 = ({ const Value t178074[] = {K_78683, ({ const Value t178075 = K_78683; ({ const Value t178076[] = {X_78688, get(q2_78684, NM(108), SITE(117492))}; invoke(t178075, NM(296), SITE(117493), t178076, uint32_t(2)); }); }), ({ const Value t178077 = K_78683; ({ const Value t178078[] = {({ const Value t178079 = get(K_78683, NM(119), SITE(117494)); ({ const Value t178080[] = {X_78688}; invoke(t178079, NM(40), SITE(117495), t178080, uint32_t(1)); }); }), get(q2_78684, NM(108), SITE(117496))}; invoke(t178077, NM(297), SITE(117497), t178078, uint32_t(2)); }); }), get(T4_78685, NM(235), SITE(117498)), get(T4_78685, NM(239), SITE(117499)), d_78689}; call(G.pen6_2956, undefined, t178074, uint32_t(6)); });
(void)({ const Value t178081 = P14_78691; ({ const Value t178082[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t178084 = ({ const Value t178083[] = {K_78683}; call(G.near6_2238, undefined, t178083, uint32_t(1)); }); ({ const Value t178085[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t178084, undefined, t178085, uint32_t(1)); }); })}; invoke(t178081, NM(245), SITE(117500), t178082, uint32_t(2)); }); });
if (still12_78686) {
(void)({ const Value t178086 = P14_78691; ({ const Value t178087[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t178089 = ({ const Value t178088[] = {K_78683}; call(G.near6_2238, undefined, t178088, uint32_t(1)); }); ({ const Value t178090[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t178089, undefined, t178090, uint32_t(1)); }); }), Value(false)}; invoke(t178086, NM(231), SITE(117501), t178087, uint32_t(5)); }); });
}
return undefined;
}
Value w12996(const Call& c) { (void)c; const Value K_78683 = c.fn->held_()[0]; const Value q2_78684 = c.fn->held_()[1]; const bool still12_78686 = truthy(c.fn->held_()[2]); const Value T4_78685 = c.fn->held_()[3]; return Value(f12996(c[0], c[1], c[2], K_78683, q2_78684, still12_78686, T4_78685)); }
// nanohana 99091
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value K_79079 = c[0]; Value q2_79080 = c[1]; Value T4_79081 = c[2]; 
(void)({ const Value t179244[] = {K_79079, q2_79080, T4_79081, listed({Value(236.0), Value(208.0), Value(60.0)}), ({ const Value t179245 = G.WHEN_2958; ({ const Value t179246[] = {({ const Value t179247[] = {K_79079}; call(G.dayOf2_2953, undefined, t179247, uint32_t(1)); })}; invoke(t179245, NM(3079), SITE(118160), t179246, uint32_t(1)); }); }), Value(0.8)}; call(G.bloom2_3132, undefined, t179244, uint32_t(6)); });
return undefined;
}
// snowman 99131
Value w13064(const Call& c) { Globals& G = *now_; (void)c;     Value K_79120 = c[0]; Value q2_79121 = c[1]; Value T4_79122 = c[2]; 
Value P14_79123 = ({ const Value t179324[] = {K_79120, T4_79122}; call(G.at7_3111, undefined, t179324, uint32_t(2)); }); Value w_79124 = ({ const Value t179325 = K_79120; ({ const Value t179326[] = {({ const Value t179327 = K_79120; ({ const Value t179328[] = {({ const Value t179329 = get(K_79120, NM(171), SITE(118199)); ({ const Value t179330[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179329, NM(267), SITE(118200), t179330, uint32_t(1)); }); }), get(get(K_79120, NM(171), SITE(118201)), NM(78), SITE(118202)), Value(0.1)}; invoke(t179327, NM(234), SITE(118203), t179328, uint32_t(3)); }); })}; invoke(t179325, NM(233), SITE(118204), t179326, uint32_t(1)); }); }); Value f3_79125 = ({ const Value t179331[] = {K_79120}; call(G.near6_2238, undefined, t179331, uint32_t(1)); });
if (less(get(K_79120, NM(332), SITE(118205)), Value(0.3), 0)) {
return ({ const Value t179332 = P14_79123; ({ const Value t179333[] = {Value(0.0), Value(0.12), Value(0.14), w_79124, Value(false)}; invoke(t179332, NM(231), SITE(118206), t179333, uint32_t(5)); }); });
}
(void)({ const Value t179334 = T4_79122; ({ const Value t179335[] = {get(T4_79122, NM(7), SITE(118207)), get(T4_79122, NM(8), SITE(118208)), Value(0.6)}; invoke(t179334, NM(315), SITE(118209), t179335, uint32_t(3)); }); });
(void)({ const Value t179336 = P14_79123; ({ const Value t179337[] = {Value(0.0), Value(0.42), Value(0.46), w_79124}; invoke(t179336, NM(231), SITE(118210), t179337, uint32_t(4)); }); });
(void)({ const Value t179338 = P14_79123; ({ const Value t179339[] = {Value(0.0), Value(1.08), Value(0.34), w_79124}; invoke(t179338, NM(231), SITE(118211), t179339, uint32_t(4)); }); });
(void)({ const Value t179340 = P14_79123; ({ const Value t179341[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t179342[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_79125, undefined, t179342, uint32_t(1)); })}; invoke(t179340, NM(82), SITE(118212), t179341, uint32_t(5)); }); });
(void)({ const Value t179343 = P14_79123; ({ const Value t179344[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t179345[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79125, undefined, t179345, uint32_t(1)); }), Value(false)}; invoke(t179343, NM(231), SITE(118213), t179344, uint32_t(5)); }); });
(void)({ const Value t179346 = P14_79123; ({ const Value t179347[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t179348[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79125, undefined, t179348, uint32_t(1)); }), Value(false)}; invoke(t179346, NM(231), SITE(118214), t179347, uint32_t(5)); }); });
(void)({ const Value t179349 = P14_79123; ({ const Value t179350[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t179351[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_79125, undefined, t179351, uint32_t(1)); }), Value(1.2)}; invoke(t179349, NM(246), SITE(118215), t179350, uint32_t(3)); }); });
if ((less(({ const Value t179352 = T4_79122; ({ const Value t179353[] = {Value(1.0)}; invoke(t179352, NM(126), SITE(118216), t179353, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_79120, NM(171), SITE(118217)), NM(263), SITE(118218)), Value(0.3), 1))) {
(void)({ const Value t179354 = K_79120; ({ const Value t179355[] = {add(get(q2_79121, NM(77), SITE(118219)), Value(1.3)), get(q2_79121, NM(108), SITE(118220)), ({ Obj* t179356 = object(5); copyInto(t179356, ({ const Value t179357 = K_79120; ({ const Value t179358[] = {get(q2_79121, NM(110), SITE(118221))}; invoke(t179357, NM(353), SITE(118222), t179358, uint32_t(1)); }); })); t179356->put(NM(135), Value(0.66)); t179356->put(NM(143), Value(3.0)); t179356->put(NM(144), TX(552)); t179356->put(NM(114), Value((-1.0))); Value{t179356}; })}; invoke(t179354, NM(125), SITE(118223), t179355, uint32_t(3)); }); });
}
return undefined;
}
// at 101466
Value w13234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79810 = c[0]; Value X_79811 = c[1]; Value t180591 = c[2]; if (t180591.undef()) t180591 = TX(1891); Value what_79812 = t180591; 
Value u_79813 = ({ const Value t180592[] = {({ double t180594 = ({ double t180593 = (num(X_79811) - num(get(l_79810, NM(77), SITE(119045)))); (t180593 / G.GAP2_3240); }); add(Value(t180594), get(l_79810, NM(115), SITE(119046))); }), Value(0.0), Value((num(lengthOf(get(l_79810, NM(200), SITE(119047)), SITE(119048))) - 1.001))}; call(G.clamp4_222, undefined, t180592, uint32_t(3)); }); double i_79814 = std::floor(num(u_79813));
return ({ const Value t180595[] = {element(element(l_79810, what_79812), i_79814), element(element(l_79810, what_79812), (i_79814 + 1.0)), Value((num(u_79813) - i_79814))}; call(G.mix3_223, undefined, t180595, uint32_t(3)); });
}
// h4 102490
Value f13284(Value v_80138) { Globals& G = *now_; 
return ({ const Value t180969 = element(G.HUE3_3297, v_80138); truthy(t180969) ? t180969 : get(G.HUE3_3297, NM(1685), SITE(119306)); });
}
// blk 103578
Value f13378(Value X02_80797, Value X12_80798, double d0_80799, double d1_80800, double y02_80801, double y12_80802, Value c2_80803, Value top2_80804, Value K_80778) { Globals& G = *now_; 
(void)({ const Value t182249 = K_80778; ({ const Value t182250[] = {X02_80797, X12_80798, Value(y02_80801), Value(y12_80802), Value(d0_80799), ({ const Value t182251[] = {c2_80803, Value(0.92)}; call(G.dim6_3307, undefined, t182251, uint32_t(2)); })}; invoke(t182249, NM(341), SITE(119916), t182250, uint32_t(6)); }); });
(void)({ const Value t182252 = K_80778; ({ const Value t182253[] = {X02_80797, Value(d0_80799), Value(d1_80800), Value(y02_80801), Value(y12_80802), ({ const Value t182254[] = {c2_80803, Value(0.74)}; call(G.dim6_3307, undefined, t182254, uint32_t(2)); })}; invoke(t182252, NM(84), SITE(119917), t182253, uint32_t(6)); }); });
if (truthy(top2_80804)) {
(void)({ const Value t182255 = K_80778; ({ const Value t182256[] = {X02_80797, X12_80798, Value(d0_80799), Value(d1_80800), Value(y12_80802), Value(y12_80802), ({ const Value t182257[] = {c2_80803, Value(1.06)}; call(G.dim6_3307, undefined, t182257, uint32_t(2)); })}; invoke(t182255, NM(418), SITE(119918), t182256, uint32_t(7)); }); });
}
return undefined;
}
// leave 105881
Value w13542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_81627 = c[0]; 
for (Walk t184448(({ const Value t184449 = get(out10_81627, NM(2576), SITE(121223)); truthy(t184449) ? t184449 : Value(array()); })); t184448.next();) { Value A3_81628 = t184448.now();
if (!truthy(({ const Value t184450 = A3_81628; const Value t184452 = get(t184450, NM(3136), SITE(121224)); const double t184453 = (num(t184452) - 1.0); set(t184450, NM(3136), Value(t184453), SITE(121225)); t184453; }))) {
{
(void)({ const Value t184454 = A3_81628; invoke(t184454, NM(913), SITE(121226), nullptr, uint32_t(0)); });
(void)({ const Value t184455 = get(self, NM(2576), SITE(121227)); ({ const Value t184456[] = {get(A3_81628, NM(49), SITE(121228))}; invoke(t184455, NM(496), SITE(121229), t184456, uint32_t(1)); }); });
}
}
}
(void)({ const Value t184457 = null; set(out10_81627, NM(2576), t184457, SITE(121230)); t184457; });
return undefined;
}
// function 106007
Value w13573(const Call& c) { (void)c;   const Value fine_81755 = c.fn->held_()[0];  Value f3_81788 = c[0]; 
return f13567(f3_81788, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81755);
}
// function 106085
Value w13591(const Call& c) { (void)c;     Value i_81877 = c[0]; 
return Value((equal(get(i_81877, NM(56), SITE(121480)), TX(40)) || (equal(get(i_81877, NM(56), SITE(121481)), TX(41)) && ({ Value t184973 = get(i_81877, NM(106), SITE(121482)); !equal(t184973, ({ 0.0; undefined; })); }))));
}
// half5 106281
double f13634(Value s2_82165, Value d_82125) { 
return std::sqrt(Jmax(0.0, ({ double t185288 = Jpow((num(get(d_82125, NM(90), SITE(121634))) - 3.0), 2.0); (t185288 - Jpow((num(s2_82165) - num(get(d_82125, NM(1058), SITE(121635)))), 2.0)); })));
}
// height 106403
Value w13666(const Call& c) { (void)c;   const Value g_82326 = c.fn->held_()[0];   
return g_82326;
}
// function 106470
Value w13705(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0]; const Value e_82453 = c.fn->held_()[1];  Value f3_82457 = c[0]; 
return ({ Value t185629 = ({ const Value t185628[] = {f3_82457}; call(o_82445, undefined, t185628, uint32_t(1)); }); add(t185629, Value((num(e_82453) * 0.84))); });
}
// stale 106622
Value w13742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_82667 = c[0]; 
return Value((std::fabs(({ Value t185861 = ({ const Value t185857 = get(i_82667, NM(115), SITE(122045)); !t185857.none() ? t185857 : Value(0.0); }); (num(t185861) - num(({ const Value t185860 = ({ const Value t185858 = self; ({ const Value t185859[] = {get(i_82667, NM(83), SITE(122046))}; invoke(t185858, NM(3146), SITE(122047), t185859, uint32_t(1)); }); }); !t185860.none() ? t185860 : Value(0.0); }))); })) > 0.05));
}
// drop 106673
Value w13749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(122099)))) {
(void)({ const Value t185903 = get(get(self, NM(1302), SITE(122100)), NM(312), SITE(122101)); ({ const Value t185904[] = {get(self, NM(122), SITE(122102))}; invoke(t185903, NM(928), SITE(122103), t185904, uint32_t(1)); }); });
}
(void)({ const Value t185905 = null; set(self, NM(122), t185905, SITE(122104)); t185905; });
return undefined;
}
// v 106890
double f13773(Value h4_82823, Value d_82801, Value NH2_82792) { 
return (num(({ Value t186193 = get(d_82801, NM(8), SITE(122421)); add(t186193, Value(({ double t186192 = (num(element(get(d_82801, NM(82), SITE(122422)), 3.0)) - num(h4_82823)); (t186192 * num(get(d_82801, NM(554), SITE(122423)))); }))); })) / num(NH2_82792));
}
// middle2 107334
Value w13809(const Call& c) { Globals& G = *now_; (void)c;     Value p_82999 = c[0]; 
double a2_83000 = 0.0; double x_83001 = 0.0;
{ double i_83002 = 0.0; double j_83003 = (num(lengthOf(p_82999, SITE(122579))) - 1.0);
for (; ({ double t186385 = i_83002; less(Value(t186385), lengthOf(p_82999, SITE(122580)), 0); }); (void)(j_83003 = ({ const double t186383 = i_83002; i_83002 = (t186383 + 1.0); t186383; }))) {
{
double k_83004 = ({ double t186388 = ({ Value t186386 = element(element(p_82999, j_83003), 0.0); (num(t186386) * num(element(element(p_82999, i_83002), 1.0))); }); (t186388 - ({ Value t186387 = element(element(p_82999, i_83002), 0.0); (num(t186387) * num(element(element(p_82999, j_83003), 1.0))); })); });
(void)(a2_83000 = (a2_83000 + k_83004));
(void)(x_83001 = ({ double t186390 = x_83001; (t186390 + (num(({ Value t186389 = element(element(p_82999, j_83003), 0.0); add(t186389, element(element(p_82999, i_83002), 0.0)); })) * k_83004)); }));
}
} }
return (less(({ const Value t186392[] = {Value(a2_83000)}; call(G.abs10_3404, undefined, t186392, uint32_t(1)); }), Value(0.000001), 0) ? element(element(p_82999, 0.0), 0.0) : Value(({ double t186391 = (x_83001 / 3.0); (t186391 / a2_83000); })));
}
// mix8 108374
Value w13863(const Call& c) { (void)c;     Value a2_83108 = c[0]; Value b_83109 = c[1]; Value t_83110 = c[2]; 
return add(a2_83108, Value(((num(b_83109) - num(a2_83108)) * num(t_83110))));
}
// stride 109220
Value w13907(const Call& c) { Globals& G = *now_; (void)c;     Value k_83314 = c[0]; 
return ({ const Value t187180 = element(made(SHAPE(1997), {Value(1.2), Value(1.3), Value(1.45)}), k_83314); truthy(t187180) ? t187180 : ({ const Value t187179 = ({ const Value t187178[] = {(equal(k_83314, TX(1038)) ? TX(1028) : k_83314), Value(false)}; call(G.STRIDE_905, undefined, t187178, uint32_t(2)); }); truthy(t187179) ? t187179 : Value(1.4); }); });
}
// sh 110030
Value w13917(const Call& c) { (void)c;     Value c2_83352 = c[0]; Value k_83353 = c[1]; 
return ({ const Value t187242 = c2_83352; ({ const Value t187243[] = {Value(function(w13918, "", 1, {k_83353}, 2))}; invoke(t187242, NM(16), SITE(123156), t187243, uint32_t(1)); }); });
}
// function 110261
Value w13934(const Call& c) { (void)c;     Value q2_83385 = c[0]; 
return Value((truthy(get(q2_83385, NM(3168), SITE(123189))) ? 1.0 : 0.0));
}
// function 110780
Value w14006(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_83722 = c.fn->held_()[0]; const Value side7_83721 = c.fn->held_()[1]; const Value at14_83683 = c.fn->held_()[2]; const Value oy_83663 = c.fn->held_()[3];  Value p_83736 = c[0]; Value i_83737 = c[1]; 
Value l_83738 = element(col_83722, i_83737); Value q2_83739 = element(l_83738, (num(lengthOf(l_83738, SITE(124142))) - 1.0)); Value e_83740 = (less(side7_83721, Value(0.0), 0) ? get(p_83736, NM(1665), SITE(124143)) : get(p_83736, NM(1666), SITE(124144))); double o02_83741 = std::fabs(num(({ const Value t188317[] = {p_83736, Value((num(side7_83721) * num(add(e_83740, get(q2_83739, NM(217), SITE(124145))))))}; call(G.bow2_3193, undefined, t188317, uint32_t(2)); }))); Value u0_83742 = ({ const Value t188318[] = {Value((num(add(e_83740, get(q2_83739, NM(217), SITE(124146)))) - o02_83741)), Value(60.0), Value(700.0)}; call(G.ease_225, undefined, t188318, uint32_t(3)); }); Value deep4_83743 = (!equal(get(q2_83739, NM(488), SITE(124154)), null) ? get(q2_83739, NM(182), SITE(124147)) : ({ const Value t188319[] = {get(q2_83739, NM(182), SITE(124148)), Value(({ Value t188322 = get(q2_83739, NM(182), SITE(124149)); Jmin(num(t188322), num((truthy(get(self, NM(325), SITE(124153))) ? Value((num(get(p_83736, NM(200), SITE(124150))) - 30.0)) : ({ const Value t188320 = self; ({ const Value t188321[] = {get(p_83736, NM(77), SITE(124151))}; invoke(t188320, NM(3178), SITE(124152), t188321, uint32_t(1)); }); })))); })), u0_83742}; call(G.mix3_223, undefined, t188319, uint32_t(3)); }));
if (truthy(({ const Value t188325 = ({ const Value t188324 = ({ const Value t188323 = get(self, NM(325), SITE(124155)); !truthy(t188323) ? t188323 : Value(!truthy(get(p_83736, NM(1781), SITE(124156)))); }); !truthy(t188324) ? t188324 : Value(less(u0_83742, Value(0.02), 1)); }); !truthy(t188325) ? t188325 : Value(less(deep4_83743, Value((num(get(q2_83739, NM(182), SITE(124157))) - 4.0)), 0)); }))) {
{ double j_83744 = 1.0;
for (; ({ double t188327 = j_83744; less(Value(t188327), lengthOf(l_83738, SITE(124158)), 0); }); (j_83744 = (j_83744 + 1.0))) {
{
Value g_83745 = element(l_83738, j_83744); double r_83746 = std::fabs(num(({ const Value t188328[] = {p_83736, Value((num(side7_83721) * num(add(e_83740, get(g_83745, NM(217), SITE(124159))))))}; call(G.bow2_3193, undefined, t188328, uint32_t(2)); }))); Value u_83747 = ({ const Value t188329[] = {Value(r_83746), Value(Jmax((0.4 * o02_83741), Jmin(460.0, (0.85 * o02_83741)))), Value((0.98 * o02_83741))}; call(G.ease_225, undefined, t188329, uint32_t(3)); });
if (less(u_83747, Value(0.0), 1)) {
{
(void)({ const Value t188331 = ({ const Value t188330[] = {get(g_83745, NM(182), SITE(124160)), Value(Jmin(num(get(g_83745, NM(182), SITE(124161))), num(deep4_83743))), u_83747}; call(G.mix3_223, undefined, t188330, uint32_t(3)); }); set(g_83745, NM(182), t188331, SITE(124162)); t188331; });
(void)({ const Value t188333 = ({ double t188332 = (num(side7_83721) * num(add(e_83740, get(g_83745, NM(217), SITE(124163))))); f14000(p_83736, Value(t188332), get(g_83745, NM(182), SITE(124164)), oy_83663); }); set(g_83745, NM(221), t188333, SITE(124165)); t188333; });
}
}
}
} }
}
(void)({ const Value t188334 = l_83738; ({ const Value t188335[] = {({ Obj* t188336 = object(5); copyInto(t188336, q2_83739); t188336->put(NM(221), f14000(p_83736, Value((num(side7_83721) * num(add(e_83740, get(q2_83739, NM(217), SITE(124166)))))), deep4_83743, oy_83663)); t188336->put(NM(182), deep4_83743); t188336->put(NM(217), add(get(q2_83739, NM(217), SITE(124167)), Value(1.0))); t188336->put(NM(1061), Value(0.0)); Value{t188336}; })}; invoke(t188334, NM(2), SITE(124168), t188335, uint32_t(1)); }); });
for (Walk t188337(listed({Value(4900.0), Value(7200.0)})); t188337.next();) { Value d_83748 = t188337.now();
{
double u_83749 = (1.0 - num(({ const Value t188338[] = {Value(((std::fabs(num(({ const Value t188339[] = {p_83736, Value((num(side7_83721) * num(add(e_83740, d_83748))))}; call(G.bow2_3193, undefined, t188339, uint32_t(2)); }))) - o02_83741) / 900.0))}; call(G.clamp4_222, undefined, t188338, uint32_t(1)); }))); Value h4_83750 = (!equal(get(q2_83739, NM(488), SITE(124173)), null) ? get(q2_83739, NM(182), SITE(124169)) : Value(Jmin(num(deep4_83743), num(({ const Value t188340[] = {Value(({ double t188341 = (num(get(p_83736, NM(200), SITE(124170))) - 30.0); Jmin(t188341, num(get(q2_83739, NM(182), SITE(124171)))); })), get(q2_83739, NM(182), SITE(124172)), Value(u_83749)}; call(G.mix3_223, undefined, t188340, uint32_t(3)); }))))); double o_83751 = (num(side7_83721) * num(add(e_83740, d_83748)));
(void)({ const Value t188342 = l_83738; ({ const Value t188343[] = {({ Obj* t188344 = object(5); copyInto(t188344, q2_83739); t188344->put(NM(221), (less(u0_83742, Value(0.02), 1) ? listed({({ Value t188345 = get(p_83736, NM(7), SITE(124174)); add(t188345, Value((num(get(p_83736, NM(128), SITE(124175))) * o_83751))); }), Value((num(h4_83750) - num(oy_83663))), ({ Value t188346 = get(p_83736, NM(108), SITE(124176)); add(t188346, Value((num(get(p_83736, NM(115), SITE(124177))) * o_83751))); })}) : f14000(p_83736, Value(o_83751), h4_83750, oy_83663))); t188344->put(NM(182), h4_83750); t188344->put(NM(217), d_83748); t188344->put(NM(1061), Value(({ Value t188347 = get(q2_83739, NM(1061), SITE(124178)); (num(t188347) * (((u_83749 > 0.0) && less(u0_83742, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t188344}; })}; invoke(t188342, NM(2), SITE(124179), t188343, uint32_t(1)); }); });
}
}
return undefined;
}
// U2 110823
Value f14008(Value q3_83789) { 
return listed({element(get(q3_83789, NM(221), SITE(124184)), 0.0), add(element(get(q3_83789, NM(221), SITE(124185)), 1.0), Value(0.7)), element(get(q3_83789, NM(221), SITE(124186)), 2.0)});
}
// function 111146
Value w14083(const Call& c) { (void)c;   Box* X_84096 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84098 = c[0]; 
return Value((({ Value t188825 = X_84096->v; less(t188825, Value((num(get(i_84098, NM(77), SITE(124594))) - 5.0)), 1); }) && ({ Value t188826 = X_84096->v; less(t188826, add(get(i_84098, NM(75), SITE(124595)), Value(5.0)), 0); })));
}
// function 111299
Value w14117(const Call& c) { (void)c;     Value v_84245 = c[0]; 
return Value((num(v_84245) * 0.94));
}
// function 111388
Value w14136(const Call& c) { (void)c;   const double X_84398 = num(c.fn->held_()[0]);  Value q3_84421 = c[0]; 
return Value(((X_84398 > (num(get(q3_84421, NM(77), SITE(125009))) - 14.0)) && less(Value(X_84398), add(get(q3_84421, NM(75), SITE(125010)), Value(14.0)), 0)));
}
// function 111491
Value w14152(const Call& c) { (void)c;     Value i_84512 = c[0]; 
return Value((equal(get(i_84512, NM(56), SITE(125260)), TX(52)) && !truthy(get(i_84512, NM(94), SITE(125261)))));
}
// quad2 111868
Value f14194(Value a2_84807, Value b_84808, Value d_84809, Value e_84810, double k_84811, Value L3_84780, Value pt_84789, Value C5_84786, Value W8_84790) { 
return ({ const Value t190242 = L3_84780; ({ const Value t190243[] = {({ Arr* t190244 = array(1); spread(t190244, a2_84807); const Value t190244r = call(pt_84789, undefined, t190244->a, uint32_t(t190244->n)); keep(t190244); t190244r; }), ({ Arr* t190245 = array(1); spread(t190245, b_84808); const Value t190245r = call(pt_84789, undefined, t190245->a, uint32_t(t190245->n)); keep(t190245); t190245r; }), ({ Arr* t190246 = array(1); spread(t190246, d_84809); const Value t190246r = call(pt_84789, undefined, t190246->a, uint32_t(t190246->n)); keep(t190246); t190246r; }), ({ Arr* t190247 = array(1); spread(t190247, e_84810); const Value t190247r = call(pt_84789, undefined, t190247->a, uint32_t(t190247->n)); keep(t190247); t190247r; }), ({ const Value t190248 = C5_84786; ({ const Value t190249[] = {Value(function(w14195, "", 1, {Value(k_84811)}, 2))}; invoke(t190248, NM(16), SITE(126192), t190249, uint32_t(1)); }); }), Value(0.0), ({ Arr* t190250 = array(1); spread(t190250, a2_84807); const Value t190250r = call(W8_84790, undefined, t190250->a, uint32_t(t190250->n)); keep(t190250); t190250r; }), ({ Arr* t190251 = array(1); spread(t190251, b_84808); const Value t190251r = call(W8_84790, undefined, t190251->a, uint32_t(t190251->n)); keep(t190251); t190251r; }), ({ Arr* t190252 = array(1); spread(t190252, d_84809); const Value t190252r = call(W8_84790, undefined, t190252->a, uint32_t(t190252->n)); keep(t190252); t190252r; }), ({ Arr* t190253 = array(1); spread(t190253, e_84810); const Value t190253r = call(W8_84790, undefined, t190253->a, uint32_t(t190253->n)); keep(t190253); t190253r; })}; invoke(t190242, NM(1626), SITE(126193), t190243, uint32_t(10)); }); });
}
// u 111960
Value f14207(double m3_84932, Value c2_84920) { Globals& G = *now_; 
return ({ const Value t190440[] = {Value(({ double t190442 = (m3_84932 - num(get(c2_84920, NM(222), SITE(126348)))); (t190442 / ({ Value t190441 = get(c2_84920, NM(223), SITE(126349)); (num(t190441) - num(get(c2_84920, NM(222), SITE(126350)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t190440, uint32_t(3)); });
}
// greats 112078
Value w14228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85071 = c[0]; 
Value w2_85072 = get(get(self, NM(121), SITE(126517)), NM(4), SITE(126518)); Value out10_85073 = Value(array());
for (Walk t190629(({ const Value t190630 = w2_85072; ({ const Value t190631[] = {Value((num(s2_85071) - 2600.0)), add(s2_85071, Value(26000.0)), TX(172)}; invoke(t190630, NM(74), SITE(126519), t190631, uint32_t(3)); }); })); t190629.next();) { Value i_85074 = t190629.now();
{
if ((({ Value t190632 = get(i_85074, NM(77), SITE(126520)); less(t190632, Value((num(s2_85071) - 100.0)), 0); }) && !truthy(({ const Value t190633 = G.BROAD_3583; ({ const Value t190634[] = {get(i_85074, NM(85), SITE(126521))}; invoke(t190633, NM(57), SITE(126522), t190634, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_85074, NM(85), SITE(126523)), TX(181)) || equal(get(i_85074, NM(85), SITE(126524)), TX(1775)))) {
continue;
}
Value g_85075 = ({ const Value t190635 = self; ({ const Value t190636[] = {i_85074}; invoke(t190635, NM(929), SITE(126525), t190636, uint32_t(1)); }); });
if (truthy(({ const Value t190644 = ({ const bool t190642 = ({ Value t190639 = get(g_85075, NM(108), SITE(126526)); less(t190639, Value((truthy(({ const Value t190637 = G.ALONG_3584; ({ const Value t190638[] = {get(g_85075, NM(85), SITE(126527))}; invoke(t190637, NM(57), SITE(126528), t190638, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t190642 ? Value(t190642) : ({ const Value t190641 = get(self, NM(1067), SITE(126529)); !truthy(t190641) ? t190641 : ({ const Value t190640[] = {g_85075}; call(G.isTrain_337, undefined, t190640, uint32_t(1)); }); }); }); truthy(t190644) ? t190644 : Value(({ double t190643 = (num(get(g_85075, NM(77), SITE(126530))) - num(s2_85071)); (t190643 > ((num(get(g_85075, NM(108), SITE(126531))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_85076 = ({ const Value t190645 = get(self, NM(455), SITE(126532)); ({ const Value t190646[] = {get(g_85075, NM(77), SITE(126533))}; invoke(t190645, NM(176), SITE(126534), t190646, uint32_t(1)); }); });
if ((less(get(g_85075, NM(77), SITE(126535)), s2_85071, 0) && !truthy((truthy(({ const Value t190660 = ({ Value t190658; t190658 = ({ const Value t190659 = q2_85076; if (t190659.none()) goto L190657; get(t190659, NM(637), SITE(126544)); }); L190657: t190658; }); !truthy(t190660) ? t190660 : get(q2_85076, NM(1729), SITE(126545)); })) ? Value(({ Value t190648 = ({ Value t190647 = get(g_85075, NM(77), SITE(126536)); add(t190647, get(get(q2_85076, NM(1729), SITE(126537)), NM(223), SITE(126538))); }); less(t190648, Value((num(s2_85071) - 50.0)), 1); })) : ({ const Value t190656 = ({ const bool t190651 = !truthy(q2_85076); !t190651 ? Value(t190651) : ({ const Value t190649 = G.BROAD_3583; ({ const Value t190650[] = {get(g_85075, NM(85), SITE(126539))}; invoke(t190649, NM(57), SITE(126540), t190650, uint32_t(1)); }); }); }); !truthy(t190656) ? t190656 : Value(!truthy(({ Value t190653; t190653 = ({ const Value t190654 = get(self, NM(2757), SITE(126541)); if (t190654.none()) goto L190652; ({ const Value t190655[] = {get(g_85075, NM(77), SITE(126542))}; invoke(t190654, NM(57), SITE(126543), t190655, uint32_t(1)); }); }); L190652: t190653; }))); }))))) {
continue;
}
if (!truthy(q2_85076)) {
(void)({ const Value t190661 = get(self, NM(455), SITE(126546)); ({ const Value t190662[] = {get(g_85075, NM(77), SITE(126547)), (q2_85076 = made(SHAPE(2035), {g_85075, get(g_85075, NM(77), SITE(126548)), get(g_85075, NM(108), SITE(126549))}))}; invoke(t190661, NM(179), SITE(126550), t190662, uint32_t(2)); }); });
}
(void)({ const Value t190663 = out10_85073; ({ const Value t190664[] = {q2_85076}; invoke(t190663, NM(2), SITE(126551), t190664, uint32_t(1)); }); });
}
}
for (Walk t190665(f4271(self, w2_85072, s2_85071)); t190665.next();) { Value g_85077 = t190665.now();
{
Value q2_85078 = ({ const Value t190666 = get(self, NM(455), SITE(126552)); ({ const Value t190667[] = {get(g_85077, NM(193), SITE(126553))}; invoke(t190666, NM(176), SITE(126554), t190667, uint32_t(1)); }); });
if (!truthy(q2_85078)) {
{
if (truthy(({ Value t190669; t190669 = ({ const Value t190670 = get(self, NM(2757), SITE(126555)); if (t190670.none()) goto L190668; ({ const Value t190671[] = {get(g_85077, NM(193), SITE(126556))}; invoke(t190670, NM(57), SITE(126557), t190671, uint32_t(1)); }); }); L190668: t190669; }))) {
continue;
}
(void)({ const Value t190672 = get(self, NM(455), SITE(126558)); ({ const Value t190673[] = {get(g_85077, NM(193), SITE(126559)), (q2_85078 = made(SHAPE(2036), {g_85077, get(g_85077, NM(77), SITE(126560)), get(g_85077, NM(108), SITE(126561)), Value((num(element(get(g_85077, NM(177), SITE(126562)), 0.0)) / 2.0))}))}; invoke(t190672, NM(179), SITE(126563), t190673, uint32_t(2)); }); });
}
}
(void)({ const Value t190674 = out10_85073; ({ const Value t190675[] = {q2_85078}; invoke(t190674, NM(2), SITE(126564), t190675, uint32_t(1)); }); });
}
}
for (Walk t190676(get(self, NM(455), SITE(126565))); t190676.next();) { const Value t190677 = listOf(t190676.now()); Value k_85079 = element(t190677, 0.0); Value q2_85080 = element(t190677, 1.0);
if (({ Value t190681 = ({ Value t190680 = get(q2_85080, NM(83), SITE(126566)); add(t190680, ({ const Value t190679 = get(q2_85080, NM(299), SITE(126567)); truthy(t190679) ? t190679 : (truthy(({ const Value t190678 = get(q2_85080, NM(637), SITE(126570)); !truthy(t190678) ? t190678 : get(q2_85080, NM(1729), SITE(126571)); })) ? get(get(q2_85080, NM(1729), SITE(126568)), NM(223), SITE(126569)) : Value(0.0)); })); }); less(t190681, Value((num(s2_85071) - 50.0)), 0); })) {
{
(void)({ Value t190683; t190683 = ({ const Value t190684 = get(q2_85080, NM(1729), SITE(126572)); if (t190684.none()) goto L190682; invoke(t190684, NM(470), SITE(126573), nullptr, uint32_t(0)); }); L190682: t190683; });
(void)({ const Value t190685 = get(self, NM(312), SITE(126574)); ({ const Value t190686[] = {get(q2_85080, NM(444), SITE(126575))}; invoke(t190685, NM(470), SITE(126576), t190686, uint32_t(1)); }); });
(void)({ const Value t190687 = get(self, NM(312), SITE(126577)); ({ const Value t190688[] = {get(q2_85080, NM(235), SITE(126578))}; invoke(t190687, NM(470), SITE(126579), t190688, uint32_t(1)); }); });
(void)({ const bool t190689 = true; set(q2_85080, NM(928), Value(t190689), SITE(126580)); t190689; });
(void)({ const Value t190690 = get(self, NM(455), SITE(126581)); ({ const Value t190691[] = {k_85079}; invoke(t190690, NM(496), SITE(126582), t190691, uint32_t(1)); }); });
(void)({ const Value t190694 = ({ const Value t190693 = self; Value t190692 = get(t190693, NM(2757), SITE(126583)); if (!truthy(t190692)) { t190692 = construct(global(NM(454), SITE(126585)), nullptr, uint32_t(0)); set(t190693, NM(2757), t190692, SITE(126584)); } t190692; }); ({ const Value t190695[] = {k_85079}; invoke(t190694, NM(232), SITE(126586), t190695, uint32_t(1)); }); });
}
}
}
for (Walk t190696(out10_85073); t190696.next();) { Value q2_85081 = t190696.now();
if (truthy(({ const bool t190697 = !truthy(get(q2_85081, NM(860), SITE(126587))); t190697 ? Value(t190697) : get(q2_85081, NM(385), SITE(126588)); }))) {
{
(void)({ const bool t190698 = true; set(q2_85081, NM(860), Value(t190698), SITE(126589)); t190698; });
(void)({ const bool t190699 = false; set(q2_85081, NM(385), Value(t190699), SITE(126590)); t190699; });
{ try {
Value g_85082 = get(q2_85081, NM(554), SITE(126591)); Value H6_85083 = ({ const Value t190703 = get(g_85082, NM(200), SITE(126592)); !t190703.none() ? t190703 : ({ const Value t190701 = get(self, NM(3095), SITE(126593)); ({ const Value t190702[] = {get(g_85082, NM(77), SITE(126594)), get(g_85082, NM(108), SITE(126595))}; invoke(t190701, NM(53), SITE(126596), t190702, uint32_t(2)); }); }); }); Value was_85084 = get(q2_85081, NM(1729), SITE(126597));
if (truthy(get(g_85082, NM(337), SITE(126598)))) {
{
(void)({ const Value t190704 = H6_85083; set(q2_85081, NM(200), t190704, SITE(126599)); t190704; });
(void)({ const Value t190707 = ({ const Value t190705 = get(self, NM(121), SITE(126600)); ({ const Value t190706[] = {made(SHAPE(2037), {get(g_85082, NM(77), SITE(126601)), get(g_85082, NM(108), SITE(126602)), H6_85083, Value(2.0), Value(1536.0), Value(1024.0), get(g_85082, NM(177), SITE(126603)), get(self, NM(332), SITE(126604))}), get(g_85082, NM(267), SITE(126605))}; invoke(t190705, NM(267), SITE(126606), t190706, uint32_t(2)); }); }); set(q2_85081, NM(1729), t190707, SITE(126607)); t190707; });
if (truthy(get(q2_85081, NM(1729), SITE(126608)))) {
{
(void)({ Value t190709 = get(q2_85081, NM(1729), SITE(126611)); ({ const Value t190708 = get(get(self, NM(121), SITE(126609)), NM(204), SITE(126610)); set(t190709, NM(204), t190708, SITE(126612)); t190708; }); });
(void)({ const bool t190711 = ({ double t190710 = (num(element(get(g_85082, NM(177), SITE(126613)), 0.0)) / 2.0); (t190710 > (num(get(g_85082, NM(108), SITE(126614))) * 0.15)); }); set(q2_85081, NM(637), Value(t190711), SITE(126615)); t190711; });
(void)({ const Value t190712 = get(self, NM(312), SITE(126616)); ({ const Value t190713[] = {get(q2_85081, NM(235), SITE(126617))}; invoke(t190712, NM(470), SITE(126618), t190713, uint32_t(1)); }); });
(void)({ const Value t190714 = null; set(q2_85081, NM(235), t190714, SITE(126619)); t190714; });
}
}
(void)({ Value t190716; t190716 = ({ const Value t190717 = was_85084; if (t190717.none()) goto L190715; invoke(t190717, NM(470), SITE(126620), nullptr, uint32_t(0)); }); L190715: t190716; });
return Value(1.0);
}
}
(void)({ const Value t190722 = (!equal(({ const Value t190720 = self; ({ const Value t190721[] = {get(g_85082, NM(77), SITE(126624)), get(g_85082, NM(108), SITE(126625)), H6_85083}; invoke(t190720, NM(1472), SITE(126626), t190721, uint32_t(3)); }); }), null) ? H6_85083 : ({ const Value t190718 = self; ({ const Value t190719[] = {get(g_85082, NM(77), SITE(126621)), Value((30.0 - num(get(g_85082, NM(108), SITE(126622)))))}; invoke(t190718, NM(3208), SITE(126623), t190719, uint32_t(2)); }); })); set(q2_85081, NM(200), t190722, SITE(126627)); t190722; });
(void)({ const Value t190735 = ({ const Value t190723 = get(self, NM(121), SITE(126628)); ({ const Value t190724[] = {made(SHAPE(2038), {get(g_85082, NM(77), SITE(126629)), get(g_85082, NM(108), SITE(126630)), H6_85083, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_85082, NM(108), SITE(126631)))) * 1.5))), Value(({ double t190725 = G.SHARP3_3569; (t190725 / num(get(g_85082, NM(108), SITE(126632)))); })), Value(3.0), Value((truthy(({ const Value t190726 = G.BROAD_3583; ({ const Value t190727[] = {get(g_85082, NM(85), SITE(126633))}; invoke(t190726, NM(57), SITE(126634), t190727, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(332), SITE(126635)), Value((((less(get(g_85082, NM(108), SITE(126636)), Value(1800.0), 0) && !truthy(({ const Value t190728 = G.BROAD_3583; ({ const Value t190729[] = {get(g_85082, NM(85), SITE(126637))}; invoke(t190728, NM(57), SITE(126638), t190729, uint32_t(1)); }); }))) && !truthy(({ const Value t190730 = G.ALONG_3584; ({ const Value t190731[] = {get(g_85082, NM(85), SITE(126639))}; invoke(t190730, NM(57), SITE(126640), t190731, uint32_t(1)); }); }))) && !truthy(get(({ const Value t190732[] = {get(g_85082, NM(85), SITE(126641))}; call(G.hintOf_3442, undefined, t190732, uint32_t(1)); }), NM(637), SITE(126642))))), ({ const bool t190734 = !truthy(get(q2_85081, NM(381), SITE(126643))); !t190734 ? Value(t190734) : ({ const Value t190733[] = {get(g_85082, NM(85), SITE(126644))}; call(G.read3_3441, undefined, t190733, uint32_t(1)); }); })}), Value(function(w14229, "", 1, {g_85082}, 2))}; invoke(t190723, NM(267), SITE(126645), t190724, uint32_t(2)); }); }); set(q2_85081, NM(1729), t190735, SITE(126646)); t190735; });
(void)({ const Value t190736 = get(self, NM(312), SITE(126647)); ({ const Value t190737[] = {get(q2_85081, NM(444), SITE(126648))}; invoke(t190736, NM(470), SITE(126649), t190737, uint32_t(1)); }); });
(void)({ const Value t190738 = get(self, NM(312), SITE(126650)); ({ const Value t190739[] = {get(q2_85081, NM(235), SITE(126651))}; invoke(t190738, NM(470), SITE(126652), t190739, uint32_t(1)); }); });
(void)({ const Value t190741 = ({ const Value t190740 = null; set(q2_85081, NM(235), t190740, SITE(126653)); t190740; }); set(q2_85081, NM(444), t190741, SITE(126654)); t190741; });
if (truthy(({ const Value t190745 = ({ Value t190743; t190743 = ({ const Value t190744 = get(q2_85081, NM(1729), SITE(126655)); if (t190744.none()) goto L190742; get(t190744, NM(1727), SITE(126656)); }); L190742: t190743; }); !truthy(t190745) ? t190745 : f4065(q2_85081, get(g_85082, NM(85), SITE(126657)), undefined); }))) {
{
(void)f4107(self, q2_85081, null, ({ Value t190748 = get(({ const Value t190746 = get(self, NM(122), SITE(126658)); ({ const Value t190747[] = {get(g_85082, NM(77), SITE(126659)), Value(object())}; invoke(t190746, NM(53), SITE(126660), t190747, uint32_t(2)); }); }), NM(95), SITE(126661)); f4081(q2_85081, t190748, get(g_85082, NM(85), SITE(126662))); }));
(void)({ const bool t190749 = true; set(q2_85081, NM(978), Value(t190749), SITE(126663)); t190749; });
}
}
if (truthy(get(q2_85081, NM(1729), SITE(126664)))) {
{
(void)({ Value t190751 = get(q2_85081, NM(1729), SITE(126667)); ({ const Value t190750 = get(get(self, NM(121), SITE(126665)), NM(204), SITE(126666)); set(t190751, NM(204), t190750, SITE(126668)); t190750; }); });
(void)({ const bool t190754 = ({ double t190753 = ({ double t190752 = (-num(get(get(q2_85081, NM(1729), SITE(126669)), NM(222), SITE(126670)))); Jmax(t190752, num(get(get(q2_85081, NM(1729), SITE(126671)), NM(223), SITE(126672)))); }); (t190753 > (num(get(g_85082, NM(108), SITE(126673))) * 0.45)); }); set(q2_85081, NM(637), Value(t190754), SITE(126674)); t190754; });
}
}
(void)({ Value t190756; t190756 = ({ const Value t190757 = was_85084; if (t190757.none()) goto L190755; invoke(t190757, NM(470), SITE(126675), nullptr, uint32_t(0)); }); L190755: t190756; });
}
 catch (Thrown& t190700) { (void)t190700; Value e_85086 = t190700.v;
(void)({ const Value t190758 = global(NM(2281), SITE(126676)); ({ const Value t190759[] = {TX(8814), get(get(q2_85081, NM(554), SITE(126677)), NM(85), SITE(126678)), get(e_85086, NM(2597), SITE(126679))}; invoke(t190758, NM(36), SITE(126680), t190759, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// below 114007
Value w14330(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85515 = c[0]; Value w_85516 = c[1]; Value y_85517 = c[2]; Value t191780 = c[3]; if (t191780.undef()) t191780 = Value(12.0); Value h4_85518 = t191780; 
(void)({ const Value t191781 = P14_85515; ({ const Value t191782[] = {({ const Value t191783[] = {Value((-num(w_85516))), y_85517, w_85516, add(add(y_85517, h4_85518), Value(14.0)), Value(3.0)}; call(G.bx_3628, undefined, t191783, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t191781, NM(181), SITE(127539), t191782, uint32_t(2)); }); });
return undefined;
}
// lid 114229
Value w14342(const Call& c) { (void)c;     Value P14_85561 = c[0]; 
(void)({ const Value t191874 = P14_85561; ({ const Value t191875[] = {TX(8836), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t191874, NM(1806), SITE(127565), t191875, uint32_t(4)); }); });
(void)({ const Value t191876 = P14_85561; ({ const Value t191877[] = {TX(8837), Value(0.7), TX(2505), Value(0.8)}; invoke(t191876, NM(1805), SITE(127566), t191877, uint32_t(4)); }); });
return undefined;
}
// over 114612
Value w14372(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85620 = c[0]; 
(void)({ Arr* t192258 = array(5); t192258->push(P14_85620); t192258->push(Value(56.0)); t192258->push(Value(151.0)); t192258->push(Value(160.0)); spread(t192258, get(G.LTS_3665, NM(2988), SITE(127678))); const Value t192258r = call(G.beam_3662, undefined, t192258->a, uint32_t(t192258->n)); keep(t192258); t192258r; });
return undefined;
}
// front 117649
Value w14605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86200 = c[0]; 
(void)({ const Value t195530[] = {P14_86200, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3730}; call(G.arm_3733, undefined, t195530, uint32_t(5)); });
(void)({ const Value t195531[] = {P14_86200, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3730}; call(G.leg_3732, undefined, t195531, uint32_t(5)); });
(void)({ const Value t195532[] = {P14_86200, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3730}; call(G.trunk2_3734, undefined, t195532, uint32_t(6)); });
(void)({ const Value t195533 = P14_86200; ({ const Value t195534[] = {TX(9063), Value(0.8), TX(1424), Value(0.7)}; invoke(t195533, NM(183), SITE(128645), t195534, uint32_t(4)); }); });
(void)({ const Value t195535 = P14_86200; ({ const Value t195536[] = {({ const Value t195537[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3629, undefined, t195537, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t195535, NM(96), SITE(128646), t195536, uint32_t(2)); }); });
(void)({ const Value t195538 = P14_86200; ({ const Value t195539[] = {({ const Value t195540[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3629, undefined, t195540, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t195538, NM(96), SITE(128647), t195539, uint32_t(2)); }); });
(void)({ const Value t195541[] = {P14_86200, Value(31.0), Value(13.0)}; call(G.tyre_3729, undefined, t195541, uint32_t(3)); });
(void)({ const Value t195542 = P14_86200; ({ const Value t195543[] = {TX(9064), Value(4.6), TX(2531), Value(1.0)}; invoke(t195542, NM(1805), SITE(128648), t195543, uint32_t(4)); }); });
(void)({ const Value t195544 = P14_86200; ({ const Value t195545[] = {TX(9065), Value(1.2), TX(1424), Value(0.4)}; invoke(t195544, NM(1805), SITE(128649), t195545, uint32_t(4)); }); });
(void)({ const Value t195546 = P14_86200; ({ const Value t195547[] = {({ const Value t195548[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3628, undefined, t195548, uint32_t(5)); }), TX(2549)}; invoke(t195546, NM(96), SITE(128650), t195547, uint32_t(2)); }); });
(void)({ const Value t195549 = P14_86200; ({ const Value t195550[] = {({ const Value t195551[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3628, undefined, t195551, uint32_t(5)); }), TX(2510)}; invoke(t195549, NM(96), SITE(128651), t195550, uint32_t(2)); }); });
(void)({ const Value t195552 = P14_86200; ({ const Value t195553[] = {TX(9066), TX(1446)}; invoke(t195552, NM(181), SITE(128652), t195553, uint32_t(2)); }); });
(void)({ const Value t195554[] = {P14_86200, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3738, undefined, t195554, uint32_t(4)); });
Value f3_86201 = ({ const Value t195555[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3627, undefined, t195555, uint32_t(6)); });
(void)({ const Value t195556 = P14_86200; ({ const Value t195557[] = {f3_86201, TX(1446)}; invoke(t195556, NM(181), SITE(128653), t195557, uint32_t(2)); }); });
(void)({ const Value t195558 = P14_86200; ({ const Value t195559[] = {f3_86201, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195558, NM(236), SITE(128654), t195559, uint32_t(4)); }); });
(void)({ const Value t195560 = P14_86200; ({ const Value t195561[] = {f3_86201, Value(0.6), TX(2505), Value(0.7)}; invoke(t195560, NM(183), SITE(128655), t195561, uint32_t(4)); }); });
Value s2_86202 = ({ const Value t195562[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3627, undefined, t195562, uint32_t(4)); });
(void)({ const Value t195563 = P14_86200; ({ const Value t195564[] = {s2_86202, G.SKY3_3638, Value(0.75)}; invoke(t195563, NM(181), SITE(128656), t195564, uint32_t(3)); }); });
(void)({ const Value t195565 = P14_86200; ({ const Value t195566[] = {s2_86202, Value(0.7), TX(2510), Value(0.9)}; invoke(t195565, NM(183), SITE(128657), t195566, uint32_t(4)); }); });
(void)({ const Value t195567 = P14_86200; ({ const Value t195568[] = {({ const Value t195569[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3629, undefined, t195569, uint32_t(4)); }), TX(1424)}; invoke(t195567, NM(181), SITE(128658), t195568, uint32_t(2)); }); });
(void)({ const Value t195570 = P14_86200; ({ const Value t195571[] = {TX(180), ({ const Value t195572[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3629, undefined, t195572, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t195570, NM(257), SITE(128659), t195571, uint32_t(3)); }); });
(void)({ const Value t195573 = P14_86200; ({ const Value t195574[] = {TX(1857), ({ const Value t195575[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3629, undefined, t195575, uint32_t(4)); })}; invoke(t195573, NM(257), SITE(128660), t195574, uint32_t(2)); }); });
(void)({ const Value t195576 = P14_86200; ({ const Value t195577[] = {TX(9067), Value(1.4), TX(2510), Value(1.0)}; invoke(t195576, NM(1805), SITE(128661), t195577, uint32_t(4)); }); });
(void)({ const Value t195578[] = {P14_86200, Value(150.0), TX(1446), Value(1.0)}; call(G.lid2_3735, undefined, t195578, uint32_t(4)); });
return undefined;
}
// back 118149
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86278 = c[0]; 
(void)({ const Value t196244[] = {P14_86278, ({ const Value t196245[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3630, undefined, t196245, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_3671, undefined, t196244, uint32_t(5)); });
(void)({ const Value t196246[] = {P14_86278, ({ const Value t196247[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3630, undefined, t196247, uint32_t(7)); }), Value(function(w14628, "", 0, {P14_86278}, 2))}; call(G.inside9_3635, undefined, t196246, uint32_t(3)); });
(void)({ const Value t196248 = P14_86278; ({ const Value t196249[] = {({ const Value t196250[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3630, undefined, t196250, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t196248, NM(181), SITE(128900), t196249, uint32_t(2)); }); });
(void)({ const Value t196251[] = {P14_86278, TX(46), ({ const Value t196252[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3628, undefined, t196252, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196251, uint32_t(3)); });
(void)({ const Value t196253[] = {P14_86278, TX(1857), ({ const Value t196254[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3628, undefined, t196254, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196253, uint32_t(3)); });
(void)({ const Value t196255 = P14_86278; ({ const Value t196256[] = {TX(1421), ({ const Value t196257[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3628, undefined, t196257, uint32_t(5)); })}; invoke(t196255, NM(257), SITE(128901), t196256, uint32_t(2)); }); });
(void)({ const Value t196258[] = {P14_86278, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6676, undefined, t196258, uint32_t(7)); });
(void)({ const Value t196259 = P14_86278; ({ const Value t196260[] = {({ const Value t196261[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3630, undefined, t196261, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196259, NM(183), SITE(128902), t196260, uint32_t(4)); }); });
(void)({ const Value t196262 = P14_86278; ({ const Value t196263[] = {({ const Value t196264[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t196264, uint32_t(5)); }), TX(2562)}; invoke(t196262, NM(181), SITE(128903), t196263, uint32_t(2)); }); });
(void)({ const Value t196265 = P14_86278; ({ const Value t196266[] = {({ const Value t196267[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3628, undefined, t196267, uint32_t(5)); }), TX(1596), Value(0.6)}; invoke(t196265, NM(96), SITE(128904), t196266, uint32_t(3)); }); });
(void)({ const Value t196268 = P14_86278; ({ const Value t196269[] = {TX(2524), ({ const Value t196270[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3628, undefined, t196270, uint32_t(5)); })}; invoke(t196268, NM(257), SITE(128905), t196269, uint32_t(2)); }); });
return undefined;
}
// function 118599
Value w14669(const Call& c) { (void)c;   const Value P14_86359 = c.fn->held_()[0];   
return f4603(P14_86359, 46.0, 58.0, 82.0);
}
// function 121125
Value w14788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87009 = c[0]; 
Value a2_87010 = ({ const Value t201526[] = {s2_87009}; call(G.list2_3779, undefined, t201526, uint32_t(1)); }); Value m3_87011 = ({ const Value t201527[] = {a2_87010}; call(G.flip2_3781, undefined, t201527, uint32_t(1)); });
if (equal(element(element(a2_87010, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201528 = m3_87011; invoke(t201528, NM(202), SITE(130680), nullptr, uint32_t(0)); });
}
return ({ const Value t201529[] = {({ Arr* t201530 = array(2); spread(t201530, m3_87011); spread(t201530, a2_87010); Value{t201530}; }), Value(false)}; call(G.curve2_3780, undefined, t201529, uint32_t(2)); });
}
// hat2 121220
Value w14812(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87128 = c[0]; Value y_87129 = c[1]; Value front6_87130 = c[2]; Value peak3_87131 = c[3]; 
if (truthy(get(get(P14_87128, NM(112), SITE(130735)), NM(540), SITE(130736)))) {
return undefined;
}
Value c2_87132 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_87133 = ({ const Value t201699[] = {glue({TX(9429), Value((num(y_87129) - 13.4)), TX(10060), Value((num(y_87129) - 13.0)), TX(10061), Value((num(y_87129) - 10.0)), TX(10062), Value((num(y_87129) - 3.0)), TX(10063), add(y_87129, Value(4.0)), TX(2560), add(y_87129, Value(11.0)), TX(10064), add(y_87129, Value(14.0)), TX(2557), add(y_87129, Value(14.8))})}; call(G.half2_3782, undefined, t201699, uint32_t(1)); });
(void)({ const Value t201700 = P14_87128; ({ const Value t201701[] = {d_87133, c2_87132}; invoke(t201700, NM(181), SITE(130737), t201701, uint32_t(2)); }); });
(void)({ const Value t201702 = P14_87128; ({ const Value t201703[] = {d_87133, Value((num(y_87129) - 13.0)), add(y_87129, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t201702, NM(236), SITE(130738), t201703, uint32_t(4)); }); });
(void)({ const Value t201704 = P14_87128; ({ const Value t201705[] = {d_87133, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t201704, NM(1804), SITE(130739), t201705, uint32_t(4)); }); });
(void)({ const Value t201706 = P14_87128; ({ const Value t201707[] = {d_87133, Value(0.4), TX(1424), Value(0.6)}; invoke(t201706, NM(183), SITE(130740), t201707, uint32_t(4)); }); });
if (!truthy(front6_87130)) {
{
(void)({ const Value t201708 = P14_87128; ({ const Value t201709[] = {({ const Value t201710[] = {glue({TX(9429), Value((num(y_87129) - 13.6)), TX(10060), Value((num(y_87129) - 13.2)), TX(10061), Value((num(y_87129) - 10.2)), TX(10065), Value((num(y_87129) - 10.6)), TX(2557), Value((num(y_87129) - 11.6))})}; call(G.half2_3782, undefined, t201710, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t201708, NM(181), SITE(130741), t201709, uint32_t(3)); }); });
return undefined;
}
}
Value v_87134 = ({ const Value t201711[] = {glue({TX(9429), Value((num(y_87129) - 5.4)), TX(10066), Value((num(y_87129) - 5.0)), TX(10067), Value((num(y_87129) - 3.0)), TX(10068), add(y_87129, Value(1.0)), TX(10067), add(y_87129, Value(5.4)), TX(10066), add(y_87129, Value(7.0)), TX(2557), add(y_87129, Value(7.4))})}; call(G.half2_3782, undefined, t201711, uint32_t(1)); });
(void)({ const Value t201712 = P14_87128; ({ const Value t201713[] = {v_87134, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t201712, NM(181), SITE(130742), t201713, uint32_t(2)); }); });
(void)({ const Value t201714 = P14_87128; ({ const Value t201715[] = {v_87134, Value((num(y_87129) - 5.0)), add(y_87129, Value(7.4)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t201714, NM(236), SITE(130743), t201715, uint32_t(4)); }); });
(void)({ const Value t201716 = P14_87128; ({ const Value t201717[] = {v_87134, Value(0.5), TX(1424), Value(0.7)}; invoke(t201716, NM(183), SITE(130744), t201717, uint32_t(4)); }); });
(void)({ const Value t201718 = P14_87128; ({ const Value t201719[] = {({ const Value t201720[] = {glue({TX(9429), Value((num(y_87129) - 10.4)), TX(10069), Value((num(y_87129) - 10.2)), TX(10070), Value((num(y_87129) - 8.8)), TX(2557), Value((num(y_87129) - 8.6))})}; call(G.half2_3782, undefined, t201720, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t201718, NM(181), SITE(130745), t201719, uint32_t(3)); }); });
if (truthy(peak3_87131)) {
{
Value q2_87135 = ({ const Value t201721[] = {glue({TX(9429), add(y_87129, Value(5.4)), TX(10071), add(y_87129, Value(4.4)), TX(10072), add(y_87129, Value(5.6)), TX(10073), add(y_87129, Value(9.0)), TX(10074), add(y_87129, Value(12.0)), TX(2557), add(y_87129, Value(13.0))})}; call(G.half2_3782, undefined, t201721, uint32_t(1)); });
(void)({ const Value t201722 = P14_87128; ({ const Value t201723[] = {q2_87135, c2_87132}; invoke(t201722, NM(181), SITE(130746), t201723, uint32_t(2)); }); });
(void)({ const Value t201724 = P14_87128; ({ const Value t201725[] = {q2_87135, add(y_87129, Value(4.0)), add(y_87129, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t201724, NM(236), SITE(130747), t201725, uint32_t(4)); }); });
(void)({ const Value t201726 = P14_87128; ({ const Value t201727[] = {q2_87135, Value(0.4), TX(1424), Value(0.6)}; invoke(t201726, NM(183), SITE(130748), t201727, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 123139
Value w14877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87467 = c[0]; 
Value s2_87468 = ({ const Value t205689[] = {TX(10835)}; call(G.half2_3782, undefined, t205689, uint32_t(1)); });
(void)({ const Value t205690 = P14_87467; ({ const Value t205691[] = {s2_87468, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t205690, NM(181), SITE(132061), t205691, uint32_t(3)); }); });
(void)({ const Value t205692 = P14_87467; ({ const Value t205693[] = {({ const Value t205694[] = {TX(10836)}; call(G.arch2_3783, undefined, t205694, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.75)}; invoke(t205692, NM(183), SITE(132062), t205693, uint32_t(4)); }); });
(void)({ const Value t205695 = P14_87467; ({ const Value t205696[] = {({ const Value t205697[] = {TX(10837)}; call(G.run4_3785, undefined, t205697, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.3)}; invoke(t205695, NM(183), SITE(132063), t205696, uint32_t(4)); }); });
Value n3_87469 = ({ const Value t205698[] = {TX(10838)}; call(G.half2_3782, undefined, t205698, uint32_t(1)); });
(void)({ const Value t205699 = P14_87467; ({ const Value t205700[] = {n3_87469, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205699, NM(181), SITE(132064), t205700, uint32_t(2)); }); });
(void)({ const Value t205701 = P14_87467; ({ const Value t205702[] = {n3_87469, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t205701, NM(236), SITE(132065), t205702, uint32_t(4)); }); });
return undefined;
}
// draw 124211
Value w14925(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87729 = c[0]; 
Value o_87730 = TX(11205);
(void)({ const Value t207455 = P14_87729; ({ const Value t207456[] = {o_87730, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t207455, NM(183), SITE(132731), t207456, uint32_t(4)); }); });
(void)({ const Value t207457 = P14_87729; ({ const Value t207458[] = {TX(11206), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t207457, NM(183), SITE(132732), t207458, uint32_t(4)); }); });
(void)({ const Value t207459 = P14_87729; ({ const Value t207460[] = {TX(11207), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207459, NM(1805), SITE(132733), t207460, uint32_t(4)); }); });
(void)({ const Value t207461 = P14_87729; ({ const Value t207462[] = {TX(11208), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t207461, NM(1805), SITE(132734), t207462, uint32_t(4)); }); });
(void)({ const Value t207463 = P14_87729; ({ const Value t207464[] = {TX(11209), TX(1424)}; invoke(t207463, NM(96), SITE(132735), t207464, uint32_t(2)); }); });
(void)({ const Value t207465 = P14_87729; ({ const Value t207466[] = {TX(11210), Value(0.7), TX(2549), Value(0.85)}; invoke(t207465, NM(1805), SITE(132736), t207466, uint32_t(4)); }); });
for (Walk t207467(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t207467.next();) { const Value t207468 = listOf(t207467.now()); Value x_87731 = element(t207468, 0.0); Value y_87732 = element(t207468, 1.0);
(void)({ const Value t207469 = P14_87729; ({ const Value t207470[] = {({ const Value t207471[] = {x_87731, y_87732, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_3836, undefined, t207471, uint32_t(5)); }), TX(2510)}; invoke(t207469, NM(96), SITE(132737), t207470, uint32_t(2)); }); });
}
(void)({ const Value t207472 = P14_87729; ({ const Value t207473[] = {TX(11211), TX(1424)}; invoke(t207472, NM(181), SITE(132738), t207473, uint32_t(2)); }); });
(void)({ const Value t207474 = P14_87729; ({ const Value t207475[] = {TX(11212), Value(0.9), TX(2549), Value(0.85)}; invoke(t207474, NM(1805), SITE(132739), t207475, uint32_t(4)); }); });
(void)({ const Value t207476 = P14_87729; ({ const Value t207477[] = {({ const Value t207478[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3835, undefined, t207478, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t207476, NM(181), SITE(132740), t207477, uint32_t(2)); }); });
(void)({ const Value t207479 = P14_87729; ({ const Value t207480[] = {({ const Value t207481[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3835, undefined, t207481, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t207479, NM(236), SITE(132741), t207480, uint32_t(4)); }); });
(void)({ const Value t207482 = P14_87729; ({ const Value t207483[] = {({ const Value t207484[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3835, undefined, t207484, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t207482, NM(183), SITE(132742), t207483, uint32_t(4)); }); });
(void)({ const Value t207485 = P14_87729; ({ const Value t207486[] = {({ const Value t207487[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3835, undefined, t207487, uint32_t(3)); }), TX(2549), Value(0.85)}; invoke(t207485, NM(181), SITE(132743), t207486, uint32_t(3)); }); });
(void)({ const Value t207488 = P14_87729; ({ const Value t207489[] = {({ const Value t207490[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3835, undefined, t207490, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t207488, NM(181), SITE(132744), t207489, uint32_t(2)); }); });
return undefined;
}
// draw 125037
Value w14958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87924 = c[0]; 
Value o_87925 = TX(11516);
for (Walk t208890(listed({TX(11517), TX(11518), TX(11519)})); t208890.next();) { Value s2_87926 = t208890.now();
{
(void)({ const Value t208891 = P14_87924; ({ const Value t208892[] = {s2_87926, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t208891, NM(181), SITE(133311), t208892, uint32_t(2)); }); });
(void)({ const Value t208893 = P14_87924; ({ const Value t208894[] = {s2_87926, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t208893, NM(183), SITE(133312), t208894, uint32_t(4)); }); });
}
}
(void)({ const Value t208895 = P14_87924; ({ const Value t208896[] = {o_87925, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t208895, NM(183), SITE(133313), t208896, uint32_t(4)); }); });
(void)({ const Value t208897 = P14_87924; ({ const Value t208898[] = {o_87925, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t208897, NM(183), SITE(133314), t208898, uint32_t(4)); }); });
(void)({ const Value t208899 = P14_87924; ({ const Value t208900[] = {({ const Value t208901[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3835, undefined, t208901, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t208899, NM(181), SITE(133315), t208900, uint32_t(2)); }); });
(void)({ const Value t208902 = P14_87924; ({ const Value t208903[] = {({ const Value t208904[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3835, undefined, t208904, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t208902, NM(183), SITE(133316), t208903, uint32_t(4)); }); });
(void)({ const Value t208905 = P14_87924; ({ const Value t208906[] = {({ const Value t208907[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3835, undefined, t208907, uint32_t(3)); }), TX(1424)}; invoke(t208905, NM(181), SITE(133317), t208906, uint32_t(2)); }); });
(void)({ const Value t208908 = P14_87924; ({ const Value t208909[] = {({ const Value t208910[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3835, undefined, t208910, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t208908, NM(183), SITE(133318), t208909, uint32_t(4)); }); });
for (Walk t208911(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t208911.next();) { const Value t208912 = listOf(t208911.now()); Value x_87927 = element(t208912, 0.0); Value y_87928 = element(t208912, 1.0);
(void)({ const Value t208913 = P14_87924; ({ const Value t208914[] = {({ const Value t208915[] = {x_87927, y_87928, Value(0.6)}; call(G.ell_3835, undefined, t208915, uint32_t(3)); }), TX(2549)}; invoke(t208913, NM(181), SITE(133319), t208914, uint32_t(2)); }); });
}
return undefined;
}
// bonnet 126398
Value w15024(const Call& c) { (void)c;     Value P14_88286 = c[0]; 
Value d_88287 = TX(11973);
(void)({ const Value t211275 = P14_88286; ({ const Value t211276[] = {d_88287, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211275, NM(236), SITE(134229), t211276, uint32_t(4)); }); });
(void)({ const Value t211277 = P14_88286; ({ const Value t211278[] = {TX(11974), Value(0.6), TX(1355), Value(0.5)}; invoke(t211277, NM(183), SITE(134230), t211278, uint32_t(4)); }); });
(void)({ const Value t211279 = P14_88286; ({ const Value t211280[] = {TX(11975), Value(0.6), TX(1355), Value(0.5)}; invoke(t211279, NM(183), SITE(134231), t211280, uint32_t(4)); }); });
(void)({ const Value t211281 = P14_88286; ({ const Value t211282[] = {TX(11976), Value(0.8), TX(1424), Value(0.9)}; invoke(t211281, NM(183), SITE(134232), t211282, uint32_t(4)); }); });
return undefined;
}
// bonnet 126590
Value w15031(const Call& c) { (void)c;     Value P14_88339 = c[0]; 
(void)({ const Value t211608 = P14_88339; ({ const Value t211609[] = {TX(12027), TX(1424)}; invoke(t211608, NM(181), SITE(134355), t211609, uint32_t(2)); }); });
Value d_88340 = TX(12028);
(void)({ const Value t211610 = P14_88339; ({ const Value t211611[] = {d_88340, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211610, NM(236), SITE(134356), t211611, uint32_t(4)); }); });
(void)({ const Value t211612 = P14_88339; ({ const Value t211613[] = {d_88340, Value(0.35), TX(2505), Value(0.5)}; invoke(t211612, NM(183), SITE(134357), t211613, uint32_t(4)); }); });
(void)({ const Value t211614 = P14_88339; ({ const Value t211615[] = {TX(12029), TX(1424)}; invoke(t211614, NM(181), SITE(134358), t211615, uint32_t(2)); }); });
(void)({ const Value t211616 = P14_88339; ({ const Value t211617[] = {TX(12030), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t211616, NM(183), SITE(134359), t211617, uint32_t(4)); }); });
return undefined;
}
// dash 128807
Value w15112(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88942 = c[0]; 
(void)({ const Value t215452 = P14_88942; ({ const Value t215453[] = {({ const Value t215454[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3787, undefined, t215454, uint32_t(5)); }), TX(1424)}; invoke(t215452, NM(181), SITE(135833), t215453, uint32_t(2)); }); });
(void)({ const Value t215455 = P14_88942; ({ const Value t215456[] = {({ const Value t215457[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3787, undefined, t215457, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t215455, NM(236), SITE(135834), t215456, uint32_t(4)); }); });
(void)({ const Value t215458 = P14_88942; ({ const Value t215459[] = {({ const Value t215460[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box6_3787, undefined, t215460, uint32_t(4)); }), TX(1424)}; invoke(t215458, NM(181), SITE(135835), t215459, uint32_t(2)); }); });
Value d_88943 = ({ const Value t215461[] = {TX(12794)}; call(G.shut_3784, undefined, t215461, uint32_t(1)); });
(void)({ const Value t215462 = P14_88942; ({ const Value t215463[] = {d_88943, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215462, NM(181), SITE(135836), t215463, uint32_t(2)); }); });
(void)({ const Value t215464 = P14_88942; ({ const Value t215465[] = {d_88943, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t215464, NM(236), SITE(135837), t215465, uint32_t(4)); }); });
Value w_88944 = ({ const Value t215466[] = {TX(12795)}; call(G.shut_3784, undefined, t215466, uint32_t(1)); });
(void)({ const Value t215467 = P14_88942; ({ const Value t215468[] = {w_88944, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t215467, NM(236), SITE(135838), t215468, uint32_t(4)); }); });
{ double x_88945 = 34.0;
for (; (x_88945 < 128.0); (void)(x_88945 = (x_88945 + 3.0))) {
(void)({ const Value t215470 = P14_88942; ({ const Value t215471[] = {glue({TX(1643), Value(x_88945), TX(12796)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215470, NM(183), SITE(135839), t215471, uint32_t(4)); }); });
} }
for (Walk t215472(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t215472.next();) { Value y_88946 = t215472.now();
(void)({ const Value t215473 = P14_88942; ({ const Value t215474[] = {glue({TX(12216), y_88946, TX(12797), Value((num(y_88946) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t215473, NM(183), SITE(135840), t215474, uint32_t(4)); }); });
}
(void)({ const Value t215475 = P14_88942; ({ const Value t215476[] = {({ const Value t215477[] = {TX(12798)}; call(G.run4_3785, undefined, t215477, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t215475, NM(183), SITE(135841), t215476, uint32_t(4)); }); });
(void)({ const Value t215478 = P14_88942; ({ const Value t215479[] = {({ const Value t215480[] = {TX(12799)}; call(G.shut_3784, undefined, t215480, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t215478, NM(236), SITE(135842), t215479, uint32_t(4)); }); });
(void)({ const Value t215481 = P14_88942; ({ const Value t215482[] = {({ const Value t215483[] = {TX(12800)}; call(G.shut_3784, undefined, t215483, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t215481, NM(236), SITE(135843), t215482, uint32_t(4)); }); });
(void)({ const Value t215484 = P14_88942; ({ const Value t215485[] = {({ const Value t215486[] = {TX(12801)}; call(G.run4_3785, undefined, t215486, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t215484, NM(183), SITE(135844), t215485, uint32_t(4)); }); });
(void)({ const Value t215487 = P14_88942; ({ const Value t215488[] = {({ const Value t215489[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215489, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t215487, NM(181), SITE(135845), t215488, uint32_t(2)); }); });
(void)({ const Value t215490 = P14_88942; ({ const Value t215491[] = {({ const Value t215492[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box6_3787, undefined, t215492, uint32_t(5)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t215490, NM(183), SITE(135846), t215491, uint32_t(4)); }); });
(void)({ const Value t215493 = P14_88942; ({ const Value t215494[] = {({ const Value t215495[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t215495, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t215493, NM(181), SITE(135847), t215494, uint32_t(2)); }); });
for (Walk t215496(listed({Value(39.3), Value(52.7)})); t215496.next();) { Value x_88947 = t215496.now();
{
(void)({ const Value t215497 = P14_88942; ({ const Value t215498[] = {({ const Value t215499[] = {x_88947, Value((-35.8)), Value(1.5)}; call(G.ov2_3786, undefined, t215499, uint32_t(3)); }), TX(2549)}; invoke(t215497, NM(181), SITE(135848), t215498, uint32_t(2)); }); });
(void)({ const Value t215500 = P14_88942; ({ const Value t215501[] = {({ const Value t215502[] = {x_88947, Value((-35.8)), Value(0.7)}; call(G.ov2_3786, undefined, t215502, uint32_t(3)); }), TX(1424)}; invoke(t215500, NM(181), SITE(135849), t215501, uint32_t(2)); }); });
}
}
(void)({ const Value t215503 = P14_88942; ({ const Value t215504[] = {({ const Value t215505[] = {TX(12802)}; call(G.shut_3784, undefined, t215505, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.9)}; invoke(t215503, NM(183), SITE(135850), t215504, uint32_t(4)); }); });
(void)({ const Value t215506 = P14_88942; ({ const Value t215507[] = {({ const Value t215508[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box6_3787, undefined, t215508, uint32_t(5)); }), TX(2549), Value(0.8)}; invoke(t215506, NM(181), SITE(135851), t215507, uint32_t(3)); }); });
(void)({ const Value t215509[] = {P14_88942, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent3_3795, undefined, t215509, uint32_t(7)); });
for (Walk t215510(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t215510.next();) { const Value t215511 = listOf(t215510.now()); Value x_88948 = element(t215511, 0.0); Value c2_88949 = element(t215511, 1.0);
{
(void)({ const Value t215512 = P14_88942; ({ const Value t215513[] = {({ const Value t215514[] = {x_88948, Value((-39.4)), Value(1.7)}; call(G.ov2_3786, undefined, t215514, uint32_t(3)); }), TX(1424)}; invoke(t215512, NM(181), SITE(135852), t215513, uint32_t(2)); }); });
(void)({ const Value t215515 = P14_88942; ({ const Value t215516[] = {({ const Value t215517[] = {x_88948, Value((-39.4)), Value(1.3)}; call(G.ov2_3786, undefined, t215517, uint32_t(3)); }), c2_88949}; invoke(t215515, NM(181), SITE(135853), t215516, uint32_t(2)); }); });
(void)({ const Value t215518 = P14_88942; ({ const Value t215519[] = {({ const Value t215520[] = {Value((num(x_88948) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3786, undefined, t215520, uint32_t(3)); }), TX(1575), Value(0.35)}; invoke(t215518, NM(181), SITE(135854), t215519, uint32_t(3)); }); });
}
}
(void)({ const Value t215521 = P14_88942; ({ const Value t215522[] = {({ const Value t215523[] = {TX(12803)}; call(G.run4_3785, undefined, t215523, uint32_t(1)); }), Value(1.3), TX(2531), Value(1.0)}; invoke(t215521, NM(183), SITE(135855), t215522, uint32_t(4)); }); });
(void)({ const Value t215524 = P14_88942; ({ const Value t215525[] = {({ const Value t215526[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3786, undefined, t215526, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t215524, NM(181), SITE(135856), t215525, uint32_t(2)); }); });
(void)({ const Value t215527 = P14_88942; ({ const Value t215528[] = {({ const Value t215529[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3786, undefined, t215529, uint32_t(3)); }), TX(1575), Value(0.3)}; invoke(t215527, NM(181), SITE(135857), t215528, uint32_t(3)); }); });
return undefined;
}
// function 128923
Value w15118(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88961 = c.fn->held_()[0];   
(void)({ const Value t215763[] = {P14_88961, G.T55f_3929, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3789, undefined, t215763, uint32_t(6)); });
(void)({ const Value t215764[] = {P14_88961, ({ const Value t215765[] = {TX(12851)}; call(G.half2_3782, undefined, t215765, uint32_t(1)); }), ({ const Value t215766[] = {TX(12852)}; call(G.half2_3782, undefined, t215766, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3791, undefined, t215764, uint32_t(5)); });
(void)({ const Value t215767 = P14_88961; ({ const Value t215768[] = {({ const Value t215769[] = {TX(12853)}; call(G.shut_3784, undefined, t215769, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215767, NM(96), SITE(135947), t215768, uint32_t(3)); }); });
(void)({ const Value t215770 = P14_88961; ({ const Value t215771[] = {({ const Value t215772[] = {TX(12854)}; call(G.shut_3784, undefined, t215772, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t215770, NM(96), SITE(135948), t215771, uint32_t(3)); }); });
(void)({ const Value t215773 = P14_88961; ({ const Value t215774[] = {({ const Value t215775[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_3787, undefined, t215775, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215773, NM(181), SITE(135949), t215774, uint32_t(3)); }); });
(void)({ const Value t215776 = P14_88961; ({ const Value t215777[] = {({ const Value t215778[] = {TX(12855)}; call(G.run4_3785, undefined, t215778, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215776, NM(183), SITE(135950), t215777, uint32_t(4)); }); });
(void)({ const Value t215779 = P14_88961; ({ const Value t215780[] = {({ const Value t215781[] = {TX(12856)}; call(G.run4_3785, undefined, t215781, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215779, NM(183), SITE(135951), t215780, uint32_t(4)); }); });
(void)({ const Value t215782 = P14_88961; ({ const Value t215783[] = {({ const Value t215784[] = {TX(12857)}; call(G.half2_3782, undefined, t215784, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t215782, NM(236), SITE(135952), t215783, uint32_t(4)); }); });
(void)({ const Value t215785 = P14_88961; ({ const Value t215786[] = {({ const Value t215787[] = {TX(12858)}; call(G.run4_3785, undefined, t215787, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215785, NM(1805), SITE(135953), t215786, uint32_t(4)); }); });
(void)({ const Value t215788 = P14_88961; ({ const Value t215789[] = {({ const Value t215790[] = {TX(12859)}; call(G.shut_3784, undefined, t215790, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t215788, NM(1806), SITE(135954), t215789, uint32_t(4)); }); });
(void)({ const Value t215791 = P14_88961; ({ const Value t215792[] = {({ const Value t215793[] = {TX(12860)}; call(G.run4_3785, undefined, t215793, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215791, NM(1805), SITE(135955), t215792, uint32_t(4)); }); });
(void)({ const Value t215794 = P14_88961; ({ const Value t215795[] = {({ const Value t215796[] = {TX(12861)}; call(G.half2_3782, undefined, t215796, uint32_t(1)); }), TX(2505), Value(0.55)}; invoke(t215794, NM(181), SITE(135956), t215795, uint32_t(3)); }); });
return undefined;
}
// stopsItself 131870
Value w15377(const Call& c) { (void)c;     Value v_90189 = c[0]; Value left_90190 = c[1]; Value since2_90191 = c[2]; Value foot8_90192 = c[3]; Value way3_90193 = c[4]; 
return Value(((less(v_90189, Value(0.1), 3) && (less(left_90190, Value((({ double t220497 = (num(({ const Value t220496[] = {v_90189}; call(way3_90193, undefined, t220496, uint32_t(1)); })) * 1.08); (t220497 + (0.3 * num(v_90189))); }) + 4.0)), 0) || (less(since2_90191, Value(1.0), 1) && less(foot8_90192, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// constructor 133404
Value w15519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91138 = c[0]; 
(void)({ const Value t222831 = gl_91138; set(self, NM(312), t222831, SITE(140034)); t222831; });
Value f3_91139 = ({ const Value t222832[] = {Value(((G.MOST14_4078 * 6.0) * 5.0))}; construct(global(NM(510), SITE(140035)), t222832, uint32_t(1)); });
{ Box* i_91140 = box(Value(0.0));
for (bool t222833 = false;; t222833 = true) { if (t222833) { i_91140 = box(i_91140->v); (i_91140->v = Value((num(i_91140->v) + 1.0)));
 } if (!({ Value t222834 = i_91140->v; less(t222834, Value(G.MOST14_4078), 0); })) break;
{
Value p_91141 = listed({call(G.rnd3_4076, undefined, nullptr, uint32_t(0)), call(G.rnd3_4076, undefined, nullptr, uint32_t(0)), call(G.rnd3_4076, undefined, nullptr, uint32_t(0))});
(void)({ const Value t222835 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t222836[] = {Value(function(w15520, "", 2, {f3_91139, p_91141, Value(reinterpret_cast<uint64_t>(i_91140), 0)}, 2))}; invoke(t222835, NM(21), SITE(140036), t222836, uint32_t(1)); }); });
}
} }
(void)({ const Value t222839 = ({ const Value t222837 = gl_91138; ({ const Value t222838[] = {TX(13391), f3_91139}; invoke(t222837, NM(1733), SITE(140037), t222838, uint32_t(2)); }); }); set(self, NM(1733), t222839, SITE(140038)); t222839; });
(void)({ const Value t222840 = Value(object()); set(self, NM(80), t222840, SITE(140039)); t222840; });
(void)({ const double t222841 = 1.0; set(self, NM(895), Value(t222841), SITE(140040)); t222841; });
return self;
}
// hex9 133544
Value w15532(const Call& c) { (void)c;     Value h4_91247 = c[0]; 
Value v_91248 = ({ const Value t223040[] = {({ const Value t223042 = Value(toStr(({ const Value t223041 = h4_91247; truthy(t223041) ? t223041 : TX(13375); }))); ({ const Value t223043[] = {Value(1.0), Value(7.0)}; invoke(t223042, NM(211), SITE(140175), t223043, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(140174)), undefined, t223040, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_91248)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_91248)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_91248)) & i32(255.0)))});
}
// sides 133656
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value x_91295 = c[0]; Value R3_91296 = c[1]; Value X_91297 = c[2]; Value Y_91298 = c[3]; Value F6_91299 = c[4]; 
Value n3_91300 = get(R3_91296, NM(1506), SITE(140243)); double near13_91303 = 2.4;
if (truthy(get(R3_91296, NM(1824), SITE(140244)))) {
{
(void)({ const Value t223141 = ({ const Value t223140[] = {get(R3_91296, NM(1609), SITE(140245)), Value(0.9)}; call(G.css6_4104, undefined, t223140, uint32_t(2)); }); set(x_91295, NM(25), t223141, SITE(140246)); t223141; });
for (Walk t223142(listed({Value((-1.0)), Value(1.0)})); t223142.next();) { Value side7_91307 = t223142.now();
{
(void)({ const Value t223143 = x_91295; invoke(t223143, NM(159), SITE(140247), nullptr, uint32_t(0)); });
{ double i_91308 = 0.0;
for (; ({ double t223145 = i_91308; less(Value(t223145), lengthOf(G.AT2_4084, SITE(140248)), 0); }); (i_91308 = (i_91308 + 1.0))) {
(void)({ const Value t223146 = x_91295; const Value t223147 = element(t223146, (truthy(i_91308) ? TX(102) : TX(103))); ({ const Value t223148[] = {({ const Value t223149[] = {f15544(side7_91307, R3_91296), ({ Value t223150 = G.AT2_4084; element(t223150, i_91308); })}; call(X_91297, undefined, t223149, uint32_t(2)); }), ({ const Value t223151[] = {({ Value t223152 = G.AT2_4084; element(t223152, i_91308); })}; call(Y_91298, undefined, t223151, uint32_t(1)); })}; call(t223147, t223146, t223148, uint32_t(2)); }); });
} }
{ Value i_91309 = lengthOf(G.AT2_4084, SITE(140249));
for (; truthy(({ const double t223154 = num(i_91309); i_91309 = Value((t223154 - 1.0)); t223154; })); ) {
(void)({ const Value t223155 = x_91295; ({ const Value t223156[] = {({ const Value t223157[] = {({ Value t223158 = f15544(side7_91307, R3_91296); add(t223158, Value((num(side7_91307) * 6.4))); }), ({ Value t223159 = G.AT2_4084; element(t223159, i_91309); })}; call(X_91297, undefined, t223157, uint32_t(2)); }), ({ const Value t223160[] = {({ Value t223161 = G.AT2_4084; element(t223161, i_91309); })}; call(Y_91298, undefined, t223160, uint32_t(1)); })}; invoke(t223155, NM(165), SITE(140250), t223156, uint32_t(2)); }); });
} }
(void)({ const Value t223162 = x_91295; invoke(t223162, NM(164), SITE(140251), nullptr, uint32_t(0)); });
(void)({ const Value t223163 = x_91295; invoke(t223163, NM(161), SITE(140252), nullptr, uint32_t(0)); });
}
}

{ double c2_91324 = 0.0;
for (; (c2_91324 < 4.0); (c2_91324 = (c2_91324 + 1.0))) {
{
(void)({ const Value t223167 = ({ const Value t223165[] = {({ Value t223166 = get(R3_91296, NM(1824), SITE(140253)); element(t223166, c2_91324); })}; call(G.css6_4104, undefined, t223165, uint32_t(1)); }); set(x_91295, NM(25), t223167, SITE(140254)); t223167; });
(void)({ const Value t223168 = x_91295; invoke(t223168, NM(159), SITE(140255), nullptr, uint32_t(0)); });
for (Walk t223169(get(n3_91300, NM(86), SITE(140256))); t223169.next();) { Value h4_91325 = t223169.now();
if (({ Value t223170 = element(h4_91325, 4.0); equal(t223170, Value(c2_91324)); })) {
(void)f15545(h4_91325, 0.0, element(h4_91325, 3.0), MISSING, MISSING, near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
}
}
(void)({ const Value t223171 = x_91295; invoke(t223171, NM(161), SITE(140257), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t223173 = ({ const Value t223172[] = {get(R3_91296, NM(266), SITE(140258)), Value(0.55)}; call(G.css6_4104, undefined, t223172, uint32_t(2)); }); set(x_91295, NM(25), t223173, SITE(140259)); t223173; });
(void)({ const Value t223174 = x_91295; invoke(t223174, NM(159), SITE(140260), nullptr, uint32_t(0)); });
for (Walk t223175(get(n3_91300, NM(86), SITE(140261))); t223175.next();) { Value h4_91326 = t223175.now();
if ((f15543(element(h4_91326, 1.0), R3_91296) < 45.0)) {
{
(void)f15545(h4_91326, 0.3, Value(2.7), 0.06, 0.94, near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
if ((f15543(element(h4_91326, 1.0), R3_91296) < 28.0)) {
{ double y_91327 = 4.4;
for (; (({ double t223177 = y_91327; (t223177 < (num(element(h4_91326, 3.0)) - 1.6)); }) && (y_91327 < 17.0)); (void)(y_91327 = (y_91327 + 3.1))) {
(void)({ double t223178 = y_91327; f15545(h4_91326, t223178, Value((y_91327 + 1.5)), 0.1, 0.9, near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296); });
} }
}
}
}
}
(void)({ const Value t223179 = x_91295; invoke(t223179, NM(161), SITE(140262), nullptr, uint32_t(0)); });
if (less(get(R3_91296, NM(203), SITE(140263)), Value(0.12), 1)) {
{
(void)({ const Value t223181 = ({ const Value t223180[] = {listed({Value(255.0), Value(206.0), Value(128.0)}), Value((0.75 * num(get(R3_91296, NM(203), SITE(140264)))))}; call(G.css6_4104, undefined, t223180, uint32_t(2)); }); set(x_91295, NM(25), t223181, SITE(140265)); t223181; });
(void)({ const Value t223182 = x_91295; invoke(t223182, NM(159), SITE(140266), nullptr, uint32_t(0)); });
for (Walk t223183(get(n3_91300, NM(86), SITE(140267))); t223183.next();) { Value h4_91328 = t223183.now();
if ((f15543(element(h4_91328, 1.0), R3_91296) < 60.0)) {
{
double k_91329 = Jmod((num(element(h4_91328, 3.0)) * 7.3), 1.0);
(void)f15545(h4_91328, 0.5, Value(2.5), 0.1, (0.55 + (0.3 * k_91329)), near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
if (less(element(h4_91328, 3.0), Value(5.0), 1)) {
(void)f15545(h4_91328, 4.5, Value(5.8), (0.15 + (0.4 * k_91329)), (0.3 + (0.4 * k_91329)), near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
}
if (less(element(h4_91328, 3.0), Value(9.0), 1)) {
(void)f15545(h4_91328, 7.6, Value(8.9), (0.6 - (0.4 * k_91329)), (0.74 - (0.4 * k_91329)), near13_91303, X_91297, Y_91298, x_91295, F6_91299, R3_91296);
}
}
}
}
(void)({ const Value t223184 = x_91295; invoke(t223184, NM(161), SITE(140268), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(R3_91296, NM(71), SITE(140269)))) {
{
(void)({ const Value t223186 = ({ const Value t223185[] = {get(R3_91296, NM(71), SITE(140270))}; call(G.css6_4104, undefined, t223185, uint32_t(1)); }); set(x_91295, NM(25), t223186, SITE(140271)); t223186; });
(void)({ const Value t223187 = x_91295; invoke(t223187, NM(159), SITE(140272), nullptr, uint32_t(0)); });
for (Walk t223188(get(n3_91300, NM(219), SITE(140273))); t223188.next();) { const Value t223189 = listOf(t223188.now()); Value v_91330 = element(t223189, 0.0); Value side7_91331 = element(t223189, 1.0); Value o_91332 = element(t223189, 2.0); Value H6_91333 = element(t223189, 3.0);
{
double d_91334 = f15543(v_91330, R3_91296);
if ((d_91334 < near13_91303)) {
continue;
}
double k_91335 = (num(F6_91299) / d_91334); Value cx_91336 = ({ const Value t223190[] = {({ Value t223191 = f15544(side7_91331, R3_91296); add(t223191, Value((num(side7_91331) * num(o_91332)))); }), Value(d_91334)}; call(X_91297, undefined, t223190, uint32_t(2)); }); Value y_91337 = ({ const Value t223192[] = {Value(d_91334)}; call(Y_91298, undefined, t223192, uint32_t(1)); }); double W8_91338 = ((num(H6_91333) * (truthy(get(n3_91300, NM(3313), SITE(140274))) ? 0.24 : 0.36)) * k_91335);
if (truthy(get(n3_91300, NM(3313), SITE(140275)))) {
{
(void)({ const Value t223193 = x_91295; ({ const Value t223194[] = {Value((num(cx_91336) - W8_91338)), add(y_91337, Value(((num(H6_91333) * 0.1) * k_91335)))}; invoke(t223193, NM(166), SITE(140276), t223194, uint32_t(2)); }); });
(void)({ const Value t223195 = x_91295; ({ const Value t223196[] = {cx_91336, add(y_91337, Value((num(H6_91333) * k_91335)))}; invoke(t223195, NM(165), SITE(140277), t223196, uint32_t(2)); }); });
(void)({ const Value t223197 = x_91295; ({ const Value t223198[] = {add(cx_91336, Value(W8_91338)), add(y_91337, Value(((num(H6_91333) * 0.1) * k_91335)))}; invoke(t223197, NM(165), SITE(140278), t223198, uint32_t(2)); }); });
(void)({ const Value t223199 = x_91295; invoke(t223199, NM(164), SITE(140279), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t223200 = x_91295; ({ const Value t223201[] = {Value((num(cx_91336) - (W8_91338 * 0.14))), y_91337}; invoke(t223200, NM(166), SITE(140280), t223201, uint32_t(2)); }); });
(void)({ const Value t223202 = x_91295; ({ const Value t223203[] = {Value((num(cx_91336) - W8_91338)), add(y_91337, Value(((num(H6_91333) * 0.5) * k_91335)))}; invoke(t223202, NM(165), SITE(140281), t223203, uint32_t(2)); }); });
(void)({ const Value t223204 = x_91295; ({ const Value t223205[] = {Value((num(cx_91336) - (W8_91338 * 0.5))), add(y_91337, Value(((num(H6_91333) * 0.94) * k_91335)))}; invoke(t223204, NM(165), SITE(140282), t223205, uint32_t(2)); }); });
(void)({ const Value t223206 = x_91295; ({ const Value t223207[] = {add(cx_91336, Value((W8_91338 * 0.5))), add(y_91337, Value((num(H6_91333) * k_91335)))}; invoke(t223206, NM(165), SITE(140283), t223207, uint32_t(2)); }); });
(void)({ const Value t223208 = x_91295; ({ const Value t223209[] = {add(cx_91336, Value(W8_91338)), add(y_91337, Value(((num(H6_91333) * 0.55) * k_91335)))}; invoke(t223208, NM(165), SITE(140284), t223209, uint32_t(2)); }); });
(void)({ const Value t223210 = x_91295; ({ const Value t223211[] = {add(cx_91336, Value((W8_91338 * 0.14))), y_91337}; invoke(t223210, NM(165), SITE(140285), t223211, uint32_t(2)); }); });
(void)({ const Value t223212 = x_91295; invoke(t223212, NM(164), SITE(140286), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t223213 = x_91295; invoke(t223213, NM(161), SITE(140287), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t223214 = less(get(R3_91296, NM(203), SITE(140288)), Value(0.12), 1); !t223214 ? Value(t223214) : lengthOf(get(n3_91300, NM(258), SITE(140289)), SITE(140290)); }))) {
for (Walk t223215(listed({listed({Value(0.5), Value(0.3)}), listed({Value(0.2), Value(0.95)})})); t223215.next();) { const Value t223216 = listOf(t223215.now()); Value r_91339 = element(t223216, 0.0); Value a2_91340 = element(t223216, 1.0);
{
(void)({ const Value t223218 = ({ const Value t223217[] = {listed({Value(255.0), Value(222.0), Value(164.0)}), Value((num(a2_91340) * Jmin(1.0, (num(get(R3_91296, NM(203), SITE(140291))) * 1.4))))}; call(G.css6_4104, undefined, t223217, uint32_t(2)); }); set(x_91295, NM(25), t223218, SITE(140292)); t223218; });
(void)({ const Value t223219 = x_91295; invoke(t223219, NM(159), SITE(140293), nullptr, uint32_t(0)); });
for (Walk t223220(get(n3_91300, NM(258), SITE(140294))); t223220.next();) { Value v_91341 = t223220.now();
{
double d_91342 = f15543(v_91341, R3_91296);
if (((d_91342 < near13_91303) || (less(r_91339, Value(0.3), 1) && (d_91342 > 70.0)))) {
continue;
}
for (Walk t223221(listed({Value((-1.0)), Value(1.0)})); t223221.next();) { Value side7_91343 = t223221.now();
{
Value cx_91344 = ({ const Value t223222[] = {({ Value t223223 = f15544(side7_91343, R3_91296); add(t223223, Value((num(side7_91343) * 1.2))); }), Value(d_91342)}; call(X_91297, undefined, t223222, uint32_t(2)); }); Value y_91345 = ({ Value t223225 = ({ const Value t223224[] = {Value(d_91342)}; call(Y_91298, undefined, t223224, uint32_t(1)); }); add(t223225, Value(((8.0 * num(F6_91299)) / d_91342))); }); double q2_91346 = Jmax(0.07, ((num(r_91339) * num(F6_91299)) / d_91342));
(void)({ const Value t223226 = x_91295; ({ const Value t223227[] = {add(cx_91344, Value(q2_91346)), y_91345}; invoke(t223226, NM(166), SITE(140295), t223227, uint32_t(2)); }); });
(void)({ const Value t223228 = x_91295; ({ const Value t223229[] = {cx_91344, y_91345, Value(q2_91346), Value(0.0), Value(7.0)}; invoke(t223228, NM(175), SITE(140296), t223229, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t223230 = x_91295; invoke(t223230, NM(161), SITE(140297), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// door 136332
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92438 = c[0]; 
(void)({ const Value t227059 = D9_92438; ({ const Value t227060[] = {TX(13675), TX(1446)}; invoke(t227059, NM(181), SITE(142928), t227060, uint32_t(2)); }); });
(void)({ const Value t227061 = D9_92438; ({ const Value t227062[] = {TX(13676), Value(0.5), TX(1424), Value(0.7)}; invoke(t227061, NM(183), SITE(142929), t227062, uint32_t(4)); }); });
Value I2_92439 = TX(13677);
(void)({ const Value t227063 = D9_92438; ({ const Value t227064[] = {I2_92439, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t227063, NM(181), SITE(142930), t227064, uint32_t(2)); }); });
(void)({ const Value t227065 = D9_92438; ({ const Value t227066[] = {I2_92439, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t227065, NM(47), SITE(142931), t227066, uint32_t(4)); }); });
for (Walk t227067(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t227067.next();) { const Value t227068 = listOf(t227067.now()); Value b_92440 = element(t227068, 0.0); Value h4_92441 = element(t227068, 1.0);
{
(void)({ const Value t227069 = D9_92438; ({ const Value t227070[] = {({ const Value t227071 = D9_92438; ({ const Value t227072[] = {b_92440, h4_92441, Value(1.0)}; invoke(t227071, NM(15), SITE(142932), t227072, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(1.0)}; invoke(t227069, NM(181), SITE(142933), t227070, uint32_t(4)); }); });
(void)({ const Value t227073 = D9_92438; ({ const Value t227074[] = {({ const Value t227075 = D9_92438; ({ const Value t227076[] = {b_92440, h4_92441, Value(1.0)}; invoke(t227075, NM(15), SITE(142934), t227076, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.6), Value(1.0)}; invoke(t227073, NM(47), SITE(142935), t227074, uint32_t(5)); }); });
}
}
(void)({ const Value t227077[] = {D9_92438, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4147, undefined, t227077, uint32_t(6)); });
(void)({ const Value t227078 = D9_92438; ({ const Value t227079[] = {({ const Value t227080 = D9_92438; ({ const Value t227081[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t227080, NM(82), SITE(142936), t227081, uint32_t(5)); }); }), TX(1424)}; invoke(t227078, NM(181), SITE(142937), t227079, uint32_t(2)); }); });
(void)({ const Value t227082 = D9_92438; ({ const Value t227083[] = {({ const Value t227084 = D9_92438; ({ const Value t227085[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t227084, NM(82), SITE(142938), t227085, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t227082, NM(181), SITE(142939), t227083, uint32_t(4)); }); });
(void)({ const Value t227086 = D9_92438; ({ const Value t227087[] = {TX(13678), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227086, NM(181), SITE(142940), t227087, uint32_t(2)); }); });
(void)({ const Value t227088 = D9_92438; ({ const Value t227089[] = {TX(13679), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t227088, NM(183), SITE(142941), t227089, uint32_t(4)); }); });
(void)({ const Value t227090 = D9_92438; ({ const Value t227091[] = {TX(13680), Value(0.4), TX(1424), Value(0.6)}; invoke(t227090, NM(183), SITE(142942), t227091, uint32_t(4)); }); });
return undefined;
}
// constructor 137026
Value w15847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228008 = ({ const Value t228007[] = {Value((G.N6_4175 * 6.0))}; construct(global(NM(510), SITE(143745)), t228007, uint32_t(1)); }); set(self, NM(862), t228008, SITE(143746)); t228008; });
(void)({ const double t228009 = 0.0; set(self, NM(115), Value(t228009), SITE(143747)); t228009; });
(void)({ const double t228010 = 0.0; set(self, NM(2710), Value(t228010), SITE(143748)); t228010; });
(void)({ const double t228011 = 0.0; set(self, NM(53), Value(t228011), SITE(143749)); t228011; });
(void)({ const double t228012 = 0.0; set(self, NM(918), Value(t228012), SITE(143750)); t228012; });
(void)({ const double t228013 = 0.0; set(self, NM(458), Value(t228013), SITE(143751)); t228013; });
(void)({ const double t228014 = 0.0; set(self, NM(488), Value(t228014), SITE(143752)); t228014; });
return self;
}
// constructor 137405
Value w15871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228213 = Value(array()); set(self, NM(183), t228213, SITE(143876)); t228213; });
(void)({ const double t228214 = 0.0; set(self, NM(1275), Value(t228214), SITE(143877)); t228214; });
(void)({ const double t228215 = 0.0; set(self, NM(273), Value(t228215), SITE(143878)); t228215; });
(void)({ const double t228216 = 0.0; set(self, NM(856), Value(t228216), SITE(143879)); t228216; });
(void)({ const double t228217 = 0.0; set(self, NM(123), Value(t228217), SITE(143880)); t228217; });
(void)({ const double t228218 = (1.0 + double(i32((chance() * 900000.0)) | i32(0.0))); set(self, NM(115), Value(t228218), SITE(143881)); t228218; });
return self;
}
// function 137590
Value w15883(const Call& c) { (void)c;     Value p_92932 = c[0]; 
return ({ const Value t228393 = ({ const Value t228391 = p_92932; ({ const Value t228392[] = {TX(1)}; invoke(t228391, NM(20), SITE(144039), t228392, uint32_t(1)); }); }); ({ const Value t228394[] = {Value(function(w15884, "", 1, {}, 2))}; invoke(t228393, NM(16), SITE(144040), t228394, uint32_t(1)); }); });
}
// function 138736
Value w15979(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93314 = c[0]; 
(void)({ const double t229530 = (270.0 * G.D5_4202); set(s2_93314, NM(644), Value(t229530), SITE(144824)); t229530; });
return undefined;
}
// doused 139087
Value w16003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3433), SITE(145452));
}
// step 140385
Value w16085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_94095 = c[0]; 
if (((!truthy(get(self, NM(94), SITE(147073))) || less(get(self, NM(122), SITE(147074)), Value(0.0), 0)) || !less(dt_94095, Value(0.0), 1))) {
return get(self, NM(221), SITE(147075));
}
Value p_94096 = get(self, NM(221), SITE(147076)); Value C5_94097 = get(self, NM(128), SITE(147077)); Value L3_94098 = get(self, NM(94), SITE(147078)); Value k_94099 = get(self, NM(56), SITE(147079)); Value m3_94100 = get(self, NM(235), SITE(147080)); double n3_94101 = Jmax(1.0, std::ceil((num(dt_94095) / 0.004))); double h4_94102 = (num(dt_94095) / n3_94101);
(void)({ const Value t232110 = self; const Value t232112 = get(t232110, NM(122), SITE(147081)); const Value t232113 = add(t232112, dt_94095); set(t232110, NM(122), t232113, SITE(147082)); t232113; });
Value u_94103 = get(self, NM(122), SITE(147083));
(void)({ const Value t232114 = global(NM(50), SITE(147084)); ({ const Value t232115[] = {p_94096, G.REST2_4290}; invoke(t232114, NM(427), SITE(147085), t232115, uint32_t(2)); }); });
if (equal(k_94099, TX(2633))) {
{
Value c2_94104 = ({ const Value t232116[] = {get(self, NM(1080), SITE(147086)), u_94103}; call(G.travel_3483, undefined, t232116, uint32_t(2)); });
(void)({ const Value t232117 = get(c2_94104, NM(237), SITE(147087)); set(L3_94098, NM(237), t232117, SITE(147088)); t232117; });
(void)({ const Value t232119 = ({ Value t232118 = get(c2_94104, NM(237), SITE(147089)); add(t232118, get(C5_94097, NM(555), SITE(147090))); }); set(L3_94098, NM(222), t232119, SITE(147091)); t232119; });
if ((!truthy(get(self, NM(3490), SITE(147092))) && less(u_94103, Value((num(get(c2_94104, NM(830), SITE(147093))) * 0.3)), 1))) {
{
(void)({ const bool t232120 = true; set(self, NM(3490), Value(t232120), SITE(147094)); t232120; });
(void)({ const double t232123 = (truthy(({ const Value t232121 = L3_94098; ({ const Value t232122[] = {c2_94104}; invoke(t232121, NM(940), SITE(147096), t232122, uint32_t(1)); }); })) ? (less(element(get(self, NM(106), SITE(147095)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1122), Value(t232123), SITE(147097)); t232123; });
}
}
(void)({ const Value t232124 = get(c2_94104, NM(237), SITE(147098)); set(p_94096, NM(366), t232124, SITE(147099)); t232124; });
(void)({ const Value t232125 = get(c2_94104, NM(181), SITE(147100)); set(p_94096, NM(1829), t232125, SITE(147101)); t232125; });
(void)({ const Value t232126 = self; ({ const Value t232127[] = {p_94096, u_94103, get(c2_94104, NM(1307), SITE(147102)), Value((-num(({ const Value t232128[] = {c2_94104, u_94103, get(C5_94097, NM(56), SITE(147103)), Value(({ Value t232129 = get(C5_94097, NM(359), SITE(147104)); (num(t232129) - num(get(C5_94097, NM(555), SITE(147105)))); }))}; call(G.tail_3484, undefined, t232128, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t232126, NM(632), SITE(147106), t232127, uint32_t(6)); }); });
if ((less(get(c2_94104, NM(1307), SITE(147107)), Value(0.25), 1) && less(u_94103, Value(0.5), 1))) {
{ Value i_94105 = ({ const Value t232131 = L3_94098; ({ const Value t232132[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_94103) - 0.5)) * 0.25)))), dt_94095}; invoke(t232131, NM(2796), SITE(147108), t232132, uint32_t(3)); }); });
for (; truthy(({ const double t232133 = num(i_94105); i_94105 = Value((t232133 - 1.0)); t232133; })); ) {
(void)({ const Value t232134 = L3_94098; ({ const Value t232135[] = {Value(1.0), Value(({ Value t232137 = ({ Value t232136 = get(c2_94104, NM(237), SITE(147109)); add(t232136, get(C5_94097, NM(1916), SITE(147110))); }); (num(t232137) - (num(get(c2_94104, NM(181), SITE(147111))) * 0.5)); })), Value((num(get(C5_94097, NM(182), SITE(147112))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t232138[] = {({ double t232139 = (num(u_94103) * 90.0); add(Value(t232139), i_94105); })}; call(G.rand_4288, undefined, t232138, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t232134, NM(795), SITE(147113), t232135, uint32_t(7)); }); });
} }
}
(void)({ const bool t232140 = less(u_94103, Value(2.1), 1); set(self, NM(479), Value(t232140), SITE(147114)); t232140; });
}
} else {
if (equal(k_94099, TX(13771))) {
{
{ double i_94106 = 0.0;
for (; (i_94106 < n3_94101); (i_94106 = (i_94106 + 1.0))) {
(void)({ const Value t232142 = self; ({ const Value t232143[] = {Value(h4_94102), L3_94098}; invoke(t232142, NM(3494), SITE(147115), t232143, uint32_t(2)); }); });
} }
(void)({ const Value t232144 = get(m3_94100, NM(7), SITE(147116)); set(p_94096, NM(366), t232144, SITE(147117)); t232144; });
(void)({ const Value t232145 = get(m3_94100, NM(1731), SITE(147118)); set(p_94096, NM(169), t232145, SITE(147119)); t232145; });
(void)({ const Value t232146 = get(self, NM(645), SITE(147120)); set(p_94096, NM(635), t232146, SITE(147121)); t232146; });
if (truthy(get(self, NM(764), SITE(147122)))) {
{
{ Value i_94107 = ({ const Value t232148 = L3_94098; ({ const Value t232149[] = {Value(1.0), Value((num(({ const Value t232150[] = {Value((num(get(m3_94100, NM(2648), SITE(147123))) / 12.0))}; call(G.clamp19_4282, undefined, t232150, uint32_t(1)); })) * 90.0)), dt_94095}; invoke(t232148, NM(2796), SITE(147124), t232149, uint32_t(3)); }); });
for (; truthy(({ const double t232151 = num(i_94107); i_94107 = Value((t232151 - 1.0)); t232151; })); ) {
(void)({ const Value t232152 = L3_94098; ({ const Value t232153[] = {({ Value t232157 = get(m3_94100, NM(7), SITE(147125)); add(t232157, Value((({ double t232156 = (num(({ const Value t232154[] = {({ double t232155 = (num(u_94103) * 77.0); add(Value(t232155), i_94107); })}; call(G.rand_4288, undefined, t232154, uint32_t(1)); })) - 0.5); (t232156 * num(get(C5_94097, NM(58), SITE(147126)))); }) * 0.6))); }), Value(0.03), Value(({ Value t232159 = get(m3_94100, NM(2648), SITE(147127)); (num(t232159) * (0.4 + (0.5 * num(({ const Value t232158[] = {add(i_94107, u_94103)}; call(G.rand_4288, undefined, t232158, uint32_t(1)); }))))); })), Value((num(({ const Value t232160[] = {({ double t232161 = (num(u_94103) * 31.0); add(Value(t232161), i_94107); })}; call(G.rand_4288, undefined, t232160, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t232162[] = {i_94107}; call(G.rand_4288, undefined, t232162, uint32_t(1)); })))))}; invoke(t232152, NM(3163), SITE(147128), t232153, uint32_t(5)); }); });
} }
{ Value i_94108 = ({ const Value t232164 = L3_94098; ({ const Value t232165[] = {Value(2.0), Value((num(({ const Value t232166[] = {Value((num(get(m3_94100, NM(2648), SITE(147129))) / 10.0))}; call(G.clamp19_4282, undefined, t232166, uint32_t(1)); })) * 20.0)), dt_94095}; invoke(t232164, NM(2796), SITE(147130), t232165, uint32_t(3)); }); });
for (; truthy(({ const double t232167 = num(i_94108); i_94108 = Value((t232167 - 1.0)); t232167; })); ) {
(void)({ const Value t232168 = L3_94098; ({ const Value t232169[] = {Value(5.0), get(m3_94100, NM(7), SITE(147131)), Value(0.1), Value((num(get(m3_94100, NM(2648), SITE(147132))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t232168, NM(795), SITE(147133), t232169, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t232173 = ({ const Value t232172 = ({ const Value t232171 = ({ const Value t232170 = get(self, NM(764), SITE(147134)); !truthy(t232170) ? t232170 : Value(less(get(m3_94100, NM(2648), SITE(147135)), Value(0.2), 0)); }); !truthy(t232171) ? t232171 : Value((std::fabs(num(get(m3_94100, NM(3493), SITE(147136)))) < 0.1)); }); !truthy(t232172) ? t232172 : Value(less(u_94103, Value(1.5), 1)); }); set(self, NM(479), t232173, SITE(147137)); t232173; });
}
} else {
{
if (!truthy(get(self, NM(3491), SITE(147138)))) {
{ double i_94109 = 0.0;
for (; (i_94109 < n3_94101); (i_94109 = (i_94109 + 1.0))) {
(void)({ const Value t232175 = self; ({ const Value t232176[] = {Value(h4_94102), L3_94098, k_94099}; invoke(t232175, NM(969), SITE(147139), t232176, uint32_t(3)); }); });
} }
}
(void)({ const Value t232177 = global(NM(50), SITE(147140)); ({ const Value t232178[] = {p_94096, made(SHAPE(2217), {(truthy(get(self, NM(3491), SITE(147142))) ? Value(0.0) : get(m3_94100, NM(7), SITE(147141))), get(m3_94100, NM(108), SITE(147143)), get(m3_94100, NM(95), SITE(147144)), get(m3_94100, NM(1829), SITE(147145)), ({ const Value t232179[] = {Value(((-num(get(self, NM(394), SITE(147146)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_4282, undefined, t232179, uint32_t(3)); })})}; invoke(t232177, NM(427), SITE(147147), t232178, uint32_t(2)); }); });
(void)({ const Value t232180 = self; ({ const Value t232181[] = {dt_94095, L3_94098, k_94099, u_94103}; invoke(t232180, NM(364), SITE(147148), t232181, uint32_t(4)); }); });
(void)({ const bool t232182 = (less(get(self, NM(899), SITE(147149)), Value(0.2), 0) && less(u_94103, Value(1.0), 1)); set(self, NM(479), Value(t232182), SITE(147150)); t232182; });
}
}
}
(void)({ const double t232183 = 0.0; set(L3_94098, NM(532), Value(t232183), SITE(147151)); t232183; });
(void)({ const Value t232185 = ({ double t232184 = (num(get(C5_94097, NM(58), SITE(147152))) / 2.0); add(Value(t232184), (equal(k_94099, TX(2633)) ? Value(0.0) : get(m3_94100, NM(7), SITE(147153)))); }); set(L3_94098, NM(532), t232185, SITE(147154)); t232185; });
(void)({ const Value t232187 = ({ Value t232186 = (equal(k_94099, TX(2633)) ? get(L3_94098, NM(237), SITE(147155)) : get(m3_94100, NM(7), SITE(147156))); add(t232186, get(C5_94097, NM(555), SITE(147157))); }); set(L3_94098, NM(222), t232187, SITE(147158)); t232187; });
(void)({ const Value t232188 = L3_94098; ({ const Value t232189[] = {dt_94095}; invoke(t232188, NM(2504), SITE(147159), t232189, uint32_t(1)); }); });
return p_94096;
}
// function 141154
Value w16151(const Call& c) { Globals& G = *now_; (void)c;   const Value v_94604 = c.fn->held_()[0]; const double kin3_94595 = num(c.fn->held_()[1]);  Value n3_94606 = c[0]; Value k_94607 = c[1]; 
return add(n3_94606, Value(((({ Value t233346 = element(v_94604, k_94607); (num(t233346) * num(element(G.LAMPS_290, k_94607))); }) - num(n3_94606)) * kin3_94595)));
}
// function 141964
Value w16228(const Call& c) { Globals& G = *now_; (void)c;     Value p_94949 = c[0]; 
return ({ Obj* t234454 = object(4); copyInto(t234454, p_94949); t234454->put(NM(939), Value(({ Value t234455 = get(p_94949, NM(49), SITE(149322)); equal(t234455, get(G.D7_4338, NM(939), SITE(149323))); }))); t234454->put(NM(3542), ({ const Value t234456[] = {add(({ const Value t234457[] = {get(p_94949, NM(49), SITE(149324))}; call(G.pre_4334, undefined, t234457, uint32_t(1)); }), TX(13826)), Value(object())}; call(G.read4_4331, undefined, t234456, uint32_t(2)); })); t234454->put(NM(3543), ({ const Value t234458[] = {add(({ const Value t234459[] = {get(p_94949, NM(49), SITE(149325))}; call(G.pre_4334, undefined, t234459, uint32_t(1)); }), TX(4802)), null}; call(G.read4_4331, undefined, t234458, uint32_t(2)); })); Value{t234454}; });
}
// m3 142538
double f16306(double p_95150, double q2_95151) { 
return (((p_95150 > 0.0) && (q2_95151 > 0.0)) ? Jmin(Jmin(((p_95150 + q2_95151) / 2.0), (3.0 * p_95150)), (3.0 * q2_95151)) : 0.0);
}
// function 143797
Value w16491(const Call& c) { (void)c;     Value e_95573 = c[0]; 
return Value((({ double t237212 = ({ double t237209 = ({ Value t237206 = ({ const Value t237202 = e_95573; ({ const Value t237203[] = {TX(88), TX(7995), TX(1799), TX(182), TX(1903)}; invoke(t237202, NM(53), SITE(151767), t237203, uint32_t(5)); }); }); (num(t237206) * (truthy(({ const Value t237204 = e_95573; ({ const Value t237205[] = {TX(199)}; invoke(t237204, NM(53), SITE(151768), t237205, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t237209 * num(({ const Value t237207 = e_95573; ({ const Value t237208[] = {Value((-1.0)), Value(4.0)}; invoke(t237207, NM(377), SITE(151769), t237208, uint32_t(2)); }); }))); }); (t237212 * num(add(Value(0.35), ({ const Value t237210 = e_95573; ({ const Value t237211[] = {Value(205.0), Value(335.0)}; invoke(t237210, NM(395), SITE(151770), t237211, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143840
Value w16531(const Call& c) { (void)c;     Value e_95613 = c[0]; 
return Value((({ double t237442 = ({ Value t237439 = ({ const Value t237434 = e_95613; ({ const Value t237435[] = {TX(1854), TX(57)}; invoke(t237434, NM(53), SITE(151883), t237435, uint32_t(2)); }); }); (num(t237439) * num(({ Value t237438 = ({ double t237437 = ({ double t237436 = (num(get(e_95613, NM(3663), SITE(151884))) * 1.4); (t237436 + (0.6 * num(get(e_95613, NM(263), SITE(151885))))); }); add(Value(t237437), get(e_95613, NM(3664), SITE(151886))); }); add(t237438, Value((0.4 * num(get(e_95613, NM(326), SITE(151887)))))); }))); }); (t237442 * num(({ const Value t237440 = e_95613; ({ const Value t237441[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t237440, NM(395), SITE(151888), t237441, uint32_t(3)); }); }))); }) * 0.9));
}
// function 143951
Value w16628(const Call& c) { Globals& G = *now_; (void)c;     Value e_95713 = c[0]; 
return Value(({ Value t238105 = get(e_95713, NM(847), SITE(152189)); (num(t238105) * num(({ const Value t238103 = ({ const Value t238102[] = {Value(14.5), Value(21.5)}; call(G.run6_4408, undefined, t238102, uint32_t(2)); }); ({ const Value t238104[] = {e_95713}; call(t238103, undefined, t238104, uint32_t(1)); }); }))); }));
}
// function 144084
Value w16709(const Call& c) { (void)c;     Value e_95799 = c[0]; 
return Value((({ Value t238596 = ({ Value t238593 = ({ Value t238592 = get(e_95799, NM(326), SITE(152433)); add(t238592, Value((0.7 * num(get(e_95799, NM(3664), SITE(152434)))))); }); add(t238593, Value((0.5 * num(get(e_95799, NM(3663), SITE(152435)))))); }); (num(t238596) * num(({ const Value t238594 = e_95799; ({ const Value t238595[] = {TX(88), TX(1903), TX(1799), TX(1854)}; invoke(t238594, NM(53), SITE(152436), t238595, uint32_t(4)); }); }))); }) * 1.2));
}
// function 144104
Value w16728(const Call& c) { (void)c;     Value e_95818 = c[0]; 
return Value((({ Value t238704 = ({ Value t238701 = get(e_95818, NM(326), SITE(152502)); add(t238701, get(e_95818, NM(3664), SITE(152503))); }); (num(t238704) * num(({ const Value t238702 = e_95818; ({ const Value t238703[] = {TX(3334), TX(8156), TX(182)}; invoke(t238702, NM(53), SITE(152504), t238703, uint32_t(3)); }); }))); }) * 0.9));
}
// at 144244
Value w16796(const Call& c) { (void)c;   const Value tags_95895 = c.fn->held_()[0];  Value t_95906 = restArgs(c, 0); 
return Value((truthy(({ const Value t239313 = t_95906; ({ const Value t239314[] = {Value(function(w16797, "", 1, {tags_95895}, 2))}; invoke(t239313, NM(55), SITE(152883), t239314, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 144769
Value w16867(const Call& c) { (void)c;   const Value i_96182 = c.fn->held_()[0]; const Value T4_96183 = c.fn->held_()[1];  Value q3_96197 = c[0]; 
return Value(((equal(get(q3_96197, NM(85), SITE(153897)), TX(14098)) && ({ double t240354 = std::fabs(({ Value t240353 = get(q3_96197, NM(77), SITE(153898)); (num(t240353) - num(get(i_96182, NM(77), SITE(153899)))); })); (t240354 < (num(get(T4_96183, NM(168), SITE(153900))) / 2.0)); })) && ({ Value t240355 = get(q3_96197, NM(108), SITE(153901)); less(t240355, Value((num(get(i_96182, NM(108), SITE(153902))) - 60.0)), 1); })));
}
// function 145781
Value w16968(const Call& c) { (void)c;   const Value g_96577 = c.fn->held_()[0]; const Value f3_96578 = c.fn->held_()[1]; const Value f22_96579 = c.fn->held_()[2]; const Value n3_96583 = c.fn->held_()[3]; Box* h4_96584 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t241839(listed({g_96577, f3_96578, f22_96579, n3_96583, h4_96584->v})); t241839.next();) { Value q2_96591 = t241839.now();
{ try {
(void)({ Value t241842; t241842 = ({ const Value t241843 = q2_96591; if (t241843.none()) goto L241841; invoke(t241843, NM(3562), SITE(155331), nullptr, uint32_t(0)); }); L241841: t241842; });
}
 catch (Thrown& t241840) { (void)t241840; 
} }
}
return undefined;
}
// function 146016
Value w16995(const Call& c) { (void)c;   const Value style_96711 = c.fn->held_()[0]; const Value m3_96707 = c.fn->held_()[1];  Value k_96714 = c[0]; 
return made(SHAPE(2348), {k_96714, style_96711, get(element(m3_96707, k_96714), NM(1506), SITE(155641))});
}
// has 146415
Value w17072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96946 = c[0]; 
return ({ const Value t242830 = ({ const Value t242828 = global(NM(50), SITE(156162)); ({ const Value t242829[] = {get(self, NM(939), SITE(156163))}; invoke(t242828, NM(1296), SITE(156164), t242829, uint32_t(1)); }); }); ({ const Value t242831[] = {Value(function(w17073, "", 1, {g_96946}, 2))}; invoke(t242830, NM(55), SITE(156165), t242831, uint32_t(1)); }); });
}
// function 146533
Value w17112(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c3_97042 = c[0]; 
return Value(({ Value t243149 = get(c3_97042, NM(1041), SITE(156407)); less(t243149, add(({ Value t243148 = G.LIMIT_4456; element(t243148, get(get(self, NM(179), SITE(156408)), NM(1041), SITE(156409))); }), Value(0.001)), 2); }));
}
// function 146553
Value w17116(const Call& c) { (void)c;     Value l_97058 = c[0]; 
return ({ const Value t243166 = l_97058; ({ const Value t243167[] = {Value(function(w17117, "", 1, {}, 2))}; invoke(t243166, NM(16), SITE(156419), t243167, uint32_t(1)); }); });
}
// rings 147884
Value w17202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t244900 = !equal(get(self, NM(1169), SITE(157897)), Value(false)); !t244900 ? Value(t244900) : get(self, NM(3774), SITE(157898)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// function 148676
Value w17321(const Call& c) { (void)c;   const Value T4_98231 = c.fn->held_()[0]; const Value v_98232 = c.fn->held_()[1];  Value o_98235 = c[0]; 
return Value(((((less(get(o_98235, NM(114), SITE(159082)), Value(0.0), 1) && !truthy(get(o_98235, NM(523), SITE(159083)))) && ({ Value t246281 = get(o_98235, NM(53), SITE(159084)); less(t246281, Value((num(get(T4_98231, NM(924), SITE(159085))) - 0.2)), 0); })) && ({ double t246284 = ({ Value t246282 = get(o_98235, NM(77), SITE(159086)); (num(t246282) - num(get(T4_98231, NM(77), SITE(159087)))); }); (t246284 > (((-num(({ Value t246283 = get(o_98235, NM(58), SITE(159088)); add(t246283, get(T4_98231, NM(58), SITE(159089))); }))) / 2.0) - 0.5)); })) && ({ double t246288 = ({ Value t246285 = get(o_98235, NM(77), SITE(159090)); (num(t246285) - num(get(T4_98231, NM(77), SITE(159091)))); }); (t246288 < ({ double t246287 = ((num(({ Value t246286 = get(o_98235, NM(58), SITE(159092)); add(t246286, get(T4_98231, NM(58), SITE(159093))); })) / 2.0) + 0.5); (t246287 + (Jmax(0.0, (num(v_98232) - num(get(o_98235, NM(167), SITE(159094))))) * 1.2)); })); })));
}
// past 148872
Value w17335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98312 = c[0]; Value v_98313 = c[1]; Value dt_98314 = c[2]; Value d_98315 = c[3]; Value len2_98316 = c[4]; Value things20_98317 = c[5]; Value kind3_98318 = c[6]; 
double pump_98319 = 0.0;
if (equal(kind3_98318, TX(40))) {
{
(void)(pump_98319 = 99.0);
{ double q2_98321 = 0.0;
for (; ({ double t246528 = q2_98321; less(Value(t246528), get(G.STOP_674, NM(875), SITE(159355)), 0); }); (q2_98321 = (q2_98321 + 1.0))) {
{
double e_98322 = (num(({ const Value t246529[] = {made(SHAPE(429), {Value((num(s2_98312) - num(d_98315)))}), Value(q2_98321)}; call(G.dockAt_680, undefined, t246529, uint32_t(2)); })) - num(s2_98312));
if (((e_98322 > (-0.6)) && (e_98322 < pump_98319))) {
(void)(pump_98319 = e_98322);
}
}
} }
}
} else {
(void)(pump_98319 = (-9.0));
}
Value x_98320 = ({ const Value t246530 = get(self, NM(2233), SITE(159356)); ({ const Value t246531[] = {made(SHAPE(2400), {s2_98312, v_98313, dt_98314, len2_98316, d_98315, (truthy(get(self, NM(431), SITE(159357))) ? things20_98317 : Value(array())), Value(pump_98319), get(self, NM(431), SITE(159358))})}; invoke(t246530, NM(397), SITE(159359), t246531, uint32_t(1)); }); });
(void)({ const Value t246534 = ({ Value t246533 = get(self, NM(88), SITE(159360)); add(t246533, Value((num(x_98320) * num(({ const Value t246532[] = {d_98315}; call(G.beside_1005, undefined, t246532, uint32_t(1)); }))))); }); set(self, NM(854), t246534, SITE(159361)); t246534; });
return undefined;
}
// thirsty 149929
Value w17426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98661 = c[0]; 
Value n3_98662 = ({ const Value t247957 = get(self, NM(119), SITE(161044)); ({ const Value t247958[] = {get(self, NM(1755), SITE(161045)), TX(40)}; invoke(t247957, NM(398), SITE(161046), t247958, uint32_t(2)); }); }); Value dry6_98663 = ({ Value t247960; t247960 = ({ const Value t247962 = get(({ const Value t247961 = get(self, NM(3526), SITE(161047)); invoke(t247961, NM(3809), SITE(161048), nullptr, uint32_t(0)); }), NM(2327), SITE(161049)); if (t247962.none()) goto L247959; get(t247962, NM(441), SITE(161050)); }); L247959: t247960; });
return (truthy(n3_98662) ? listed({(truthy(dry6_98663) ? glue({TX(14283), ({ const Value t247963[] = {Value(({ Value t247964 = get(n3_98662, NM(77), SITE(161051)); (num(t247964) - num(get(self, NM(1755), SITE(161052)))); }))}; call(d_98661, undefined, t247963, uint32_t(1)); })}) : glue({TX(14284), ({ const Value t247965[] = {Value(({ Value t247966 = get(n3_98662, NM(77), SITE(161053)); (num(t247966) - num(get(self, NM(1755), SITE(161054)))); }))}; call(d_98661, undefined, t247965, uint32_t(1)); })})), (truthy(dry6_98663) ? TX(4967) : TX(2))}) : null);
}
// function 150097
Value w17449(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value s2_98819 = c[0]; Value q2_98820 = c[1]; 
return add(add(s2_98819, f17448(q2_98820, x_98704)), Value(9.0));
}
// wide_ 150228
Value f17470(Value q2_98891, Value x_98704) { 
return ({ double t248631 = (truthy(element(q2_98891, 4.0)) ? 16.0 : 0.0); add(Value(t248631), get(({ const Value t248629 = x_98704; ({ const Value t248630[] = {element(q2_98891, 1.0)}; invoke(t248629, NM(26), SITE(161835), t248630, uint32_t(1)); }); }), NM(27), SITE(161836))); });
}
// only 151642
Value w17586(const Call& c) { (void)c;     Value x_99152 = c[0]; 
return Value(!truthy(get(get(x_99152, NM(77), SITE(162478)), NM(2026), SITE(162479))));
}
// none 151953
Value w17683(const Call& c) { (void)c;      
return TX(14855);
}
// tease 152206
Value w17749(const Call& c) { (void)c;      
return TX(15117);
}
// function 152420
Value w17818(const Call& c) { (void)c;     Value x_99369 = c[0]; 
return ({ const bool t249542 = less(get(x_99369, NM(115), SITE(162792)), Value(30.0), 1); !t249542 ? Value(t249542) : get(get(x_99369, NM(181), SITE(162793)), NM(2005), SITE(162794)); });
}
// function 152431
Value w17826(const Call& c) { (void)c;     Value x_99378 = c[0]; 
return Value((less(get(x_99378, NM(115), SITE(162813)), Value(3.0), 1) && less(get(x_99378, NM(115), SITE(162814)), Value(9.0), 0)));
}
// function 152431
Value w17827(const Call& c) { Globals& G = *now_; (void)c;     Value x_99379 = c[0]; 
return ({ const Value t249562 = ({ const Value t249560[] = {x_99379}; call(G.told2_4579, undefined, t249560, uint32_t(1)); }); truthy(t249562) ? t249562 : ({ const Value t249561[] = {x_99379}; call(G.open8_4593, undefined, t249561, uint32_t(1)); }); });
}
// isRival 153102
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value id_99595 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4668, id_99595)));
}
// function 153617
Value w18079(const Call& c) { (void)c;     Value x_99761 = c[0]; 
return Value(!truthy(get(x_99761, NM(1877), SITE(163277))));
}
// function 153619
Value w18091(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99769 = c.fn->held_()[0];  Value c2_99770 = c[0]; 
return ({ const bool t250242 = ({ Value t250240 = get(c2_99770, NM(49), SITE(163296)); equal(t250240, ({ Value t250237; t250237 = ({ const Value t250239 = ({ const Value t250238 = get(s2_99769, NM(769), SITE(163297)); if (t250238.none()) goto L250236; get(t250238, NM(236), SITE(163298)); }); if (t250239.none()) goto L250236; get(t250239, NM(930), SITE(163299)); }); L250236: t250237; })); }); !t250242 ? Value(t250242) : ({ const Value t250241[] = {s2_99769, c2_99770}; call(G.fit_4783, undefined, t250241, uint32_t(2)); }); });
}
// tuneLimits 154890
Value w18240(const Call& c) { (void)c;     Value car3_100149 = c[0]; 
return made(SHAPE(2484), {listed({Value(0.8), Value((truthy(get(get(car3_100149, NM(531), SITE(164331)), NM(1914), SITE(164332))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t251598 = get(get(car3_100149, NM(531), SITE(164333)), NM(2051), SITE(164334)); !truthy(t251598) ? t251598 : Value(less(({ const Value t251597 = get(car3_100149, NM(676), SITE(164335)); truthy(t251597) ? t251597 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t251599 = get(car3_100149, NM(1922), SITE(164336)); truthy(t251599) ? t251599 : Value(1.0); }), ({ const Value t251600 = get(car3_100149, NM(1922), SITE(164337)); truthy(t251600) ? t251600 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 155697
Value w18295(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100236 = c.fn->held_()[0];  Value c2_100260 = c[0]; 
return Value(((equal(({ Value t251911; t251911 = ({ const Value t251912 = get(c2_100260, NM(1915), SITE(164692)); if (t251912.none()) goto L251910; get(t251912, NM(85), SITE(164693)); }); L251910: t251911; }), TX(2742)) && !truthy(get(get(c2_100260, NM(1915), SITE(164694)), NM(12), SITE(164695)))) && ({ Value t251914 = get(c2_100260, NM(924), SITE(164696)); less(t251914, ({ const Value t251913[] = {s2_100236}; call(G.stamp2_4718, undefined, t251913, uint32_t(1)); }), 2); })));
}
// function 155770
Value w18325(const Call& c) { (void)c;   const Value look7_100319 = c.fn->held_()[0];  const Value t252347 = listOf(c[0]); Value k_100337 = element(t252347, 0.0); Value n3_100338 = element(t252347, 1.0); 
return listed({n3_100338, ({ const Value t252348 = look7_100319; ({ const Value t252349[] = {Value(function(w18326, "", 1, {k_100337}, 2))}; invoke(t252348, NM(55), SITE(165126), t252349, uint32_t(1)); }); })});
}
// function 155820
Value w18375(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_100377 = c.fn->held_()[0];  Value k2_100420 = c[0]; 
return ({ const Value t252804[] = {({ const Value t252805[] = {now4_100377, k2_100420}; call(G.ofWorth_4744, undefined, t252805, uint32_t(2)); })}; call(G.money_4604, undefined, t252804, uint32_t(1)); });
}
// function 155867
Value w18405(const Call& c) { (void)c;     Value x_100477 = c[0]; Value k_100478 = c[1]; 
return listed({add(k_100478, Value(1.0)), get(x_100477, NM(64), SITE(165832)), get(x_100477, NM(2031), SITE(165833)), get(x_100477, NM(2059), SITE(165834))});
}
// land 155982
Value w18446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_100555 = ({ Value t253230; t253230 = ({ const Value t253232 = get(({ const Value t253231 = get(self, NM(3526), SITE(166031)); invoke(t253231, NM(3519), SITE(166032), nullptr, uint32_t(0)); }), NM(179), SITE(166033)); if (t253232.none()) goto L253229; get(t253232, NM(78), SITE(166034)); }); L253229: t253230; }); Value l_100556 = ({ const Value t253235 = element(G.LANDS6_4874, v_100555); truthy(t253235) ? t253235 : ({ const Value t253233 = G.LANDS6_4874; ({ const Value t253234[] = {Value(function(w18447, "", 1, {v_100555}, 2))}; invoke(t253233, NM(355), SITE(166035), t253234, uint32_t(1)); }); }); });
return ({ const Value t253236[] = {({ const Value t253240 = ({ Value t253238; t253238 = ({ const Value t253239 = l_100556; if (t253239.none()) goto L253237; get(t253239, NM(49), SITE(166036)); }); L253237: t253238; }); !t253240.none() ? t253240 : v_100555; })}; call(G.landOf3_4751, undefined, t253236, uint32_t(1)); });
}
// function 156248
Value w18486(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_100692 = c.fn->held_()[0];   
return ({ const Value t253669 = get(self, NM(193), SITE(166620)); !truthy(t253669) ? t253669 : ({ const Value t253667 = host4_100692; ({ const Value t253668[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t253667, NM(2318), SITE(166621), t253668, uint32_t(2)); }); }); });
}
// dayOf4 156459
Value w18504(const Call& c) { Globals& G = *now_; (void)c;     Value h4_100704 = c[0]; 
return ({ const Value t253702[] = {Value(((std::sin(({ double t253703 = ((num(h4_100704) - 6.6) / 24.0); (t253703 * G.TAU28_1488); })) + 0.2) / 0.55))}; call(G.clamp8_1489, undefined, t253702, uint32_t(1)); });
}
// ALWAYS 157494
Value w18624(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_5011;
}
// function 158628
Value w18793(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101407 = c[0]; 
const Value t255425 = c2_101407; needObject(t255425); Value P14_101408 = get(t255425, NM(633), SITE(168090)); double x_101409 = (num(get(P14_101408, NM(2156), SITE(168091))) - 0.5); Value w_101410 = ({ const Value t255426[] = {TX(2885), get(P14_101408, NM(447), SITE(168092))}; construct(G.Way2_4929, t255426, uint32_t(2)); });
(void)({ const Value t255429 = ({ const Value t255427 = w_101410; ({ const Value t255428[] = {Value(x_101409), Value(1.05)}; invoke(t255427, NM(918), SITE(168093), t255428, uint32_t(2)); }); }); ({ const Value t255430[] = {Value(1.0)}; invoke(t255429, NM(644), SITE(168094), t255430, uint32_t(1)); }); });
Value t0_101411 = get(w_101410, NM(122), SITE(168095));
(void)({ const Value t255441 = ({ const Value t255439 = ({ const Value t255437 = ({ const Value t255435 = ({ const Value t255433 = ({ const Value t255431 = w_101410; ({ const Value t255432[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(2582), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t255431, NM(922), SITE(168096), t255432, uint32_t(3)); }); }); ({ const Value t255434[] = {TX(1147), Value(0.5)}; invoke(t255433, NM(922), SITE(168097), t255434, uint32_t(2)); }); }); ({ const Value t255436[] = {TX(662), Value(1.6)}; invoke(t255435, NM(922), SITE(168098), t255436, uint32_t(2)); }); }); ({ const Value t255438[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.4))})})}; invoke(t255437, NM(922), SITE(168099), t255438, uint32_t(3)); }); }); ({ const Value t255440[] = {get(P14_101408, NM(447), SITE(168100)), Value(1.05)}; invoke(t255439, NM(918), SITE(168101), t255440, uint32_t(2)); }); }); invoke(t255441, NM(75), SITE(168102), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101410, NM(122), SITE(168103)), listed({listed({add(t0_101411, Value(1.1)), TX(2885), TX(16382)})}), listed({listed({add(t0_101411, Value(1.6)), TX(4404), Value(0.0), Value(0.8), add(t0_101411, Value(3.2))})}), Value(function(w18794, "at", 1, {w_101410, t0_101411, Value(x_101409)}, 2))});
}
// function 159206
Value w18891(const Call& c) { (void)c;   const double fly3_101540 = num(c.fn->held_()[0]); const Value c2_101535 = c.fn->held_()[1];  Value p_101542 = c[0]; 
(void)({ const Value t255797 = p_101542; ({ const Value t255798[] = {TX(16413), TX(4138), Value(0.0)}; invoke(t255797, NM(217), SITE(168408), t255798, uint32_t(3)); }); });
(void)({ const Value t255799 = p_101542; ({ const Value t255800[] = {listed({listed({Value(0.085), Value(0.055)}), listed({Value(0.115), Value(0.045)}), listed({Value(0.085), Value(0.04)})}), TX(4236), Value(0.0)}; invoke(t255799, NM(221), SITE(168409), t255800, uint32_t(3)); }); });
if (truthy(fly3_101540)) {
(void)({ const Value t255801 = p_101542; ({ const Value t255802[] = {listed({listed({Value((-0.01)), Value(0.05)}), listed({Value((-0.05)), Value((0.05 + (0.1 * std::sin((num(get(c2_101535, NM(122), SITE(168410))) * 34.0)))))}), listed({Value(0.03), Value(0.055)})}), TX(16414), Value(0.0)}; invoke(t255801, NM(221), SITE(168411), t255802, uint32_t(3)); }); });
} else {
(void)({ const Value t255803 = p_101542; ({ const Value t255804[] = {listed({listed({Value(0.0), Value(0.01)}), listed({Value(0.0), Value((-0.02))})}), TX(4236), Value(0.006)}; invoke(t255803, NM(183), SITE(168412), t255804, uint32_t(3)); }); });
}
return undefined;
}
// function 159954
Value w18978(const Call& c) { (void)c;   const Value c2_101753 = c.fn->held_()[0]; const double u_101754 = num(c.fn->held_()[1]);  Value p_101756 = c[0]; 
return ({ const Value t256461 = p_101756; ({ const Value t256462[] = {Value(0.0), Value(0.0), Value(function(w18979, "", 1, {c2_101753}, 2)), Value((num(get(c2_101753, NM(122), SITE(168864))) * ((u_101754 < 0.7) ? 2.0 : 0.0)))}; invoke(t256461, NM(431), SITE(168865), t256462, uint32_t(4)); }); });
}
// answer2 159990
Value w18986(const Call& c) { (void)c;     Value shop2_101783 = c[0]; Value id_101784 = c[1]; Value n3_101785 = c[2]; Value S37_101786 = c[3]; 
if (equal(id_101784, TX(4185))) {
{
(void)({ const Value t256543[] = {TX(984), Value((-6.0))}; call(S37_101786, undefined, t256543, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101784, TX(639))) {
{
(void)({ const Value t256544[] = {TX(931)}; call(S37_101786, undefined, t256544, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101784, TX(1334))) {
{
(void)({ const Value t256545[] = {TX(296)}; call(S37_101786, undefined, t256545, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101784, TX(3782))) {
{
(void)({ const Value t256546[] = {TX(1067)}; call(S37_101786, undefined, t256546, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_101784, TX(930))) {
{
(void)({ const Value t256547[] = {TX(3937), Value((-8.0))}; call(S37_101786, undefined, t256547, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_101784, TX(4187))) {
{
(void)({ const Value t256548[] = {TX(1132), Value((-6.0))}; call(S37_101786, undefined, t256548, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// shadesOn 160368
Value w19056(const Call& c) { (void)c;     Value p_101927 = c[0]; Value t256954 = c[1]; if (t256954.undef()) t256954 = Value(1.0); Value s2_101928 = t256954; 
(void)({ const Value t256955 = p_101927; ({ const Value t256956[] = {Value(((-0.07) * num(s2_101928))), Value(0.0), Value((0.06 * num(s2_101928))), Value((0.034 * num(s2_101928))), TX(14161), Value(0.0), Value(0.01)}; invoke(t256955, NM(126), SITE(169213), t256956, uint32_t(7)); }); });
(void)({ const Value t256957 = p_101927; ({ const Value t256958[] = {Value((0.01 * num(s2_101928))), Value(0.0), Value((0.06 * num(s2_101928))), Value((0.034 * num(s2_101928))), TX(14161), Value(0.0), Value(0.01)}; invoke(t256957, NM(126), SITE(169214), t256958, uint32_t(7)); }); });
(void)({ const Value t256959 = p_101927; ({ const Value t256960[] = {listed({listed({Value(((-0.07) * num(s2_101928))), Value((0.03 * num(s2_101928)))}), listed({Value((0.07 * num(s2_101928))), Value((0.03 * num(s2_101928)))})}), TX(14161), Value((0.008 * num(s2_101928)))}; invoke(t256959, NM(183), SITE(169215), t256960, uint32_t(3)); }); });
return undefined;
}
// plan 160532
Value w19074(const Call& c) { (void)c;     Value i_101990 = c[0]; Value wide4_101991 = c[1]; Value G16_101992 = c[2]; Value q2_101993 = c[3]; 
Value c2_101994 = get(G16_101992, NM(128), SITE(169352));
return made(SHAPE(2609), {Value(array()), Value(object()), Value((num(c2_101994) - 1.6)), add(c2_101994, Value(1.6)), c2_101994, add(c2_101994, Value(1.2)), Value((num(c2_101994) - 1.6))});
}
// at 162344
Value w19229(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_102423 = c.fn->held_()[0]; const Value w_102422 = c.fn->held_()[1]; const double a2_102420 = num(c.fn->held_()[2]); const Value t2_102426 = c.fn->held_()[3]; const Value t1_102425 = c.fn->held_()[4]; const Value t3_102427 = c.fn->held_()[5]; const Value b_102421 = c.fn->held_()[6]; const Value P14_102418 = c.fn->held_()[7];  Value t_102428 = c[0]; 
if (less(t_102428, t0_102423, 0)) {
return made(SHAPE(2589), {({ const Value t258079 = w_102422; ({ const Value t258080[] = {t_102428}; invoke(t258079, NM(53), SITE(169899), t258080, uint32_t(1)); }); }), listed({Value(function(w19230, "", 1, {Value(a2_102420)}, 2))})});
}
Value u_102429 = (less(t_102428, t2_102426, 0) ? ({ const Value t258081[] = {t_102428, t0_102423, t1_102425}; call(G.S23_5173, undefined, t258081, uint32_t(3)); }) : Value((1.0 - num(({ const Value t258082[] = {t_102428, t2_102426, t3_102427}; call(G.S23_5173, undefined, t258082, uint32_t(3)); }))))); Value x_102430 = ({ const Value t258083[] = {Value((a2_102420 - 0.2)), b_102421, u_102429}; call(G.mix28_5170, undefined, t258083, uint32_t(3)); }); bool up6_102431 = less(t_102428, add(t3_102427, Value(0.8)), 1);
if (up6_102431) {
return made(SHAPE(2589), {({ double t258084 = ((num(t_102428) - num(t3_102427)) - 0.8); f5322(Value(t258084), TX(2884), listed({listed({Value(0.0), Value((a2_102420 - 0.3)), TX(61), made(SHAPE(183), {Value((-1.0))})}), listed({Value((std::fabs(((a2_102420 - 0.3) - num(get(P14_102418, NM(447), SITE(169900))))) / 1.15)), get(P14_102418, NM(447), SITE(169901)), TX(61), made(SHAPE(183), {Value(1.0)})})}), undefined); }), listed({Value(function(w19232, "", 1, {Value(a2_102420)}, 2))})});
}
return made(SHAPE(2625), {made(SHAPE(2626), {TX(2884), Value((num(x_102430) - 0.15)), Value(0.0), TX(16249), t_102428, Value((-1.0)), Value(1.0), TX(6751)}), listed({Value(function(w19234, "", 1, {x_102430}, 2))})});
}
// function 162473
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102547 = c[0]; 
const Value t258363 = c2_102547; needObject(t258363); Value P14_102548 = get(t258363, NM(633), SITE(170139)); Value G16_102549 = get(t258363, NM(425), SITE(170140)); Value r_102550 = get(get(G16_102549, NM(359), SITE(170141)), NM(126), SITE(170142)); double e_102551 = (num(get(P14_102548, NM(12), SITE(170143))) - 0.7); double a2_102552 = (({ Value t258364 = get(P14_102548, NM(128), SITE(170144)); (num(t258364) - (num(get(G16_102549, NM(58), SITE(170145))) / 2.0)); }) + 0.1); Value k_102553 = ({ const Value t258365[] = {TX(944), Value(e_102551), made(SHAPE(891), {made(SHAPE(183), {Value(1.0)})})}; construct(G.Way2_4929, t258365, uint32_t(3)); }); Value h4_102554 = ({ const Value t258366[] = {TX(2886), get(P14_102548, NM(447), SITE(170146))}; construct(G.Way2_4929, t258366, uint32_t(2)); });
(void)({ const Value t258369 = ({ const Value t258367 = k_102553; ({ const Value t258368[] = {Value(a2_102552), Value(1.0)}; invoke(t258367, NM(918), SITE(170147), t258368, uint32_t(2)); }); }); ({ const Value t258370[] = {Value(1.0)}; invoke(t258369, NM(644), SITE(170148), t258370, uint32_t(1)); }); });
Value t0_102555 = get(k_102553, NM(122), SITE(170149));
(void)({ const Value t258375 = ({ const Value t258373 = ({ const Value t258371 = k_102553; ({ const Value t258372[] = {TX(792), Value(3.0)}; invoke(t258371, NM(922), SITE(170150), t258372, uint32_t(2)); }); }); ({ const Value t258374[] = {Value(e_102551), Value(1.2)}; invoke(t258373, NM(918), SITE(170151), t258374, uint32_t(2)); }); }); ({ const Value t258376[] = {Value(1.0)}; invoke(t258375, NM(75), SITE(170152), t258376, uint32_t(1)); }); });
Value t1_102556 = get(k_102553, NM(122), SITE(170153));
Value k2_102557 = ({ const Value t258377[] = {TX(944), Value(e_102551), made(SHAPE(2638), {add(t1_102556, Value(1.0)), Value(1.0)})}; construct(G.Way2_4929, t258377, uint32_t(3)); });
(void)({ const Value t258380 = ({ const Value t258378 = k2_102557; ({ const Value t258379[] = {Value(a2_102552), Value(1.1)}; invoke(t258378, NM(918), SITE(170154), t258379, uint32_t(2)); }); }); ({ const Value t258381[] = {Value(1.0)}; invoke(t258380, NM(644), SITE(170155), t258381, uint32_t(1)); }); });
Value t2_102558 = get(k2_102557, NM(122), SITE(170156));
(void)({ const Value t258386 = ({ const Value t258384 = ({ const Value t258382 = k2_102557; ({ const Value t258383[] = {TX(792), Value(3.4)}; invoke(t258382, NM(922), SITE(170157), t258383, uint32_t(2)); }); }); ({ const Value t258385[] = {Value(e_102551), Value(1.2)}; invoke(t258384, NM(918), SITE(170158), t258385, uint32_t(2)); }); }); ({ const Value t258387[] = {Value(1.0)}; invoke(t258386, NM(75), SITE(170159), t258387, uint32_t(1)); }); });
(void)({ const Value t258400 = ({ const Value t258398 = ({ const Value t258396 = ({ const Value t258394 = ({ const Value t258392 = ({ const Value t258390 = ({ const Value t258388 = h4_102554; ({ const Value t258389[] = {t0_102555}; invoke(t258388, NM(935), SITE(170160), t258389, uint32_t(1)); }); }); ({ const Value t258391[] = {Value((-1.0))}; invoke(t258390, NM(644), SITE(170161), t258391, uint32_t(1)); }); }); ({ const Value t258393[] = {TX(762), Value(2.4)}; invoke(t258392, NM(922), SITE(170162), t258393, uint32_t(2)); }); }); ({ const Value t258395[] = {t2_102558}; invoke(t258394, NM(935), SITE(170163), t258395, uint32_t(1)); }); }); ({ const Value t258397[] = {Value((-1.0))}; invoke(t258396, NM(644), SITE(170164), t258397, uint32_t(1)); }); }); ({ const Value t258399[] = {TX(470), Value(2.6)}; invoke(t258398, NM(922), SITE(170165), t258399, uint32_t(2)); }); }); invoke(t258400, NM(75), SITE(170166), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(k2_102557, NM(122), SITE(170167)), listed({listed({add(t0_102555, Value(0.3)), TX(944), TX(16695)}), listed({add(t2_102558, Value(1.0)), TX(2886), TX(16696)})}), listed({listed({Value(0.0), TX(4377), Value((-6.0)), Value(0.15), t0_102555}), listed({add(t1_102556, Value(1.0)), TX(4377), Value((-6.0)), Value(0.15), t2_102558})}), Value(function(w19275, "at", 1, {t1_102556, k_102553, k2_102557, h4_102554, r_102550, G16_102549, c2_102547}, 0))});
}
// at 162484
Value w19275(const Call& c) { (void)c;   const Value t1_102556 = c.fn->held_()[0]; const Value k_102553 = c.fn->held_()[1]; const Value k2_102557 = c.fn->held_()[2]; const Value h4_102554 = c.fn->held_()[3]; const Value r_102550 = c.fn->held_()[4]; const Value G16_102549 = c.fn->held_()[5]; const Value c2_102547 = c.fn->held_()[6];  Value t_102559 = c[0]; 
Value m3_102560 = (less(t_102559, t1_102556, 0) ? ({ const Value t258401 = k_102553; ({ const Value t258402[] = {t_102559}; invoke(t258401, NM(53), SITE(170168), t258402, uint32_t(1)); }); }) : ({ const Value t258403 = k2_102557; ({ const Value t258404[] = {t_102559}; invoke(t258403, NM(53), SITE(170169), t258404, uint32_t(1)); }); })); Value hold4_102561 = ({ const Value t258405 = m3_102560; !truthy(t258405) ? t258405 : m3_102560; });
if (truthy(({ const Value t258407 = m3_102560; !truthy(t258407) ? t258407 : Value(({ Value t258406 = get(m3_102560, NM(111), SITE(170170)); !equal(t258406, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t258408 = 1.0; set(m3_102560, NM(638), Value(t258408), SITE(170171)); t258408; });
(void)({ const Value t258409 = made(SHAPE(608), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_102560, NM(633), t258409, SITE(170172)); t258409; });
}
}
return made(SHAPE(2639), {({ const Value t258410 = h4_102554; ({ const Value t258411[] = {t_102559}; invoke(t258410, NM(53), SITE(170173), t258411, uint32_t(1)); }); }), listed({m3_102560}), (truthy(m3_102560) ? listed({Value(function(w19276, "", 1, {m3_102560, r_102550, G16_102549, c2_102547}, 2))}) : Value(array()))});
}
// constructor 163068
Value w19376(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_102802 = c[0]; Value t259071 = c[1]; if (t259071.undef()) t259071 = TX(16721); Value folder_102803 = t259071; 
(void)({ const Value t259072 = station5_102802; set(self, NM(121), t259072, SITE(170728)); t259072; });
(void)({ const Value t259073 = folder_102803; set(self, NM(3964), t259073, SITE(170729)); t259073; });
(void)({ const Value t259074 = null; set(self, NM(3965), t259074, SITE(170730)); t259074; });
(void)({ const Value t259075 = construct(global(NM(396), SITE(170731)), nullptr, uint32_t(0)); set(self, NM(3966), t259075, SITE(170732)); t259075; });
(void)({ const Value t259076 = construct(global(NM(454), SITE(170733)), nullptr, uint32_t(0)); set(self, NM(1358), t259076, SITE(170734)); t259076; });
(void)({ const Value t259077 = Value(object()); set(self, NM(1444), t259077, SITE(170735)); t259077; });
(void)({ const Value t259078 = TX(2884); set(self, NM(419), t259078, SITE(170736)); t259078; });
(void)({ const Value t259079 = Value(object()); set(self, NM(1271), t259079, SITE(170737)); t259079; });
(void)({ const Value t259080 = construct(global(NM(454), SITE(170738)), nullptr, uint32_t(0)); set(self, NM(524), t259080, SITE(170739)); t259080; });
(void)({ const Value t259081 = Value(array()); set(self, NM(2024), t259081, SITE(170740)); t259081; });
(void)({ const double t259082 = 0.0; set(self, NM(926), Value(t259082), SITE(170741)); t259082; });
(void)({ const double t259083 = 0.0; set(self, NM(1559), Value(t259083), SITE(170742)); t259083; });
(void)({ const Value t259084 = get(global(NM(14), SITE(170743)), NM(1270), SITE(170744)); set(self, NM(1269), t259084, SITE(170745)); t259084; });
(void)({ Value t259086; t259086 = ({ const Value t259087 = get(global(NM(1111), SITE(170746)), NM(5), SITE(170747)); if (t259087.none()) goto L259085; const Value t259088 = get(t259087, NM(2354), SITE(170748)); if (t259088.none()) goto L259085; ({ const Value t259089[] = {TX(6436), Value(function(w19377, "", 0, {self}, 2))}; call(t259088, t259087, t259089, uint32_t(2)); }); }); L259085: t259086; });
return self;
}
// hold 163341
Value w19412(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102917 = c[0]; Value on13_102918 = c[1]; Value t259470 = c[2]; if (t259470.undef()) t259470 = Value(0.5); Value at14_102919 = t259470; 
Value h4_102920 = element(get(self, NM(1444), SITE(171117)), k_102917);
if (truthy(({ const Value t259475 = on13_102918; !truthy(t259475) ? t259475 : Value(!truthy(({ const Value t259474 = ({ const Value t259471 = h4_102920; !truthy(t259471) ? t259471 : Value(!truthy(get(h4_102920, NM(928), SITE(171118)))); }); !truthy(t259474) ? t259474 : ({ const Value t259472 = get(self, NM(1358), SITE(171119)); ({ const Value t259473[] = {h4_102920}; invoke(t259472, NM(57), SITE(171120), t259473, uint32_t(1)); }); }); }))); }))) {
{
Value v_102921 = ({ const Value t259476 = self; ({ const Value t259477[] = {k_102917, Value(0.0), at14_102919}; invoke(t259476, NM(890), SITE(171121), t259477, uint32_t(3)); }); });
if (truthy(v_102921)) {
{
(void)({ const double t259478 = 1.0; set(get(v_102921, NM(112), SITE(171122)), NM(1379), Value(t259478), SITE(171123)); t259478; });
(void)({ const Value t259479 = v_102921; put(get(self, NM(1444), SITE(171124)), k_102917, t259479); t259479; });
}
}
}
} else {
if (truthy(({ const bool t259480 = !truthy(on13_102918); !t259480 ? Value(t259480) : h4_102920; }))) {
{
(void)eraseAt(get(self, NM(1444), SITE(171125)), k_102917);
if (truthy(({ const Value t259481 = get(self, NM(1358), SITE(171126)); ({ const Value t259482[] = {h4_102920}; invoke(t259481, NM(57), SITE(171127), t259482, uint32_t(1)); }); }))) {
{
(void)({ const Value t259483 = self; ({ const Value t259484[] = {h4_102920, Value(0.05)}; invoke(t259483, NM(913), SITE(171128), t259484, uint32_t(2)); }); });
if (equal(on13_102918, null)) {
return undefined;
}
(void)({ const Value t259485 = self; ({ const Value t259486[] = {add(k_102917, TX(3235)), Value(0.0), at14_102919}; invoke(t259485, NM(890), SITE(171129), t259486, uint32_t(3)); }); });
(void)({ const Value t259487 = self; ({ const Value t259488[] = {TX(1132), Value((-2.0)), at14_102919, Value(function(w19413, "", 0, {}, 2))}; invoke(t259487, NM(890), SITE(171130), t259488, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// line 163597
Value w19447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103003 = c[0]; Value id_103004 = c[1]; 
Value w_103005 = who4_103003; Value got_103006 = (truthy(element(G.BY_5167, id_103004)) ? id_103004 : ({ Value t259919 = ({ const Value t259918 = get(self, NM(2625), SITE(171558)); Value t259917 = get(t259918, NM(2039), SITE(171556)); if (!truthy(t259917)) { t259917 = Value(object()); set(t259918, NM(2039), t259917, SITE(171557)); } t259917; }); f5862(t259919, who4_103003, id_103004, get(get(self, NM(167), SITE(171559)), NM(115), SITE(171560)), undefined); }));
if (truthy(got_103006)) {
(void)({ const Value t259920 = self; ({ const Value t259921[] = {w_103005, got_103006}; invoke(t259920, NM(3939), SITE(171561), t259921, uint32_t(2)); }); });
}
return undefined;
}
// answer 163681
Value w19467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_103042 = c[0]; 
Value t_103043 = get(self, NM(1326), SITE(171737)); Value S37_103044 = Value(function(w19468, "S37", 1, {self}, 2));
(void)({ const Value t260079 = made(SHAPE(2666), {get(self, NM(122), SITE(171738)), add(({ const Value t260078 = ({ Value t260076; t260076 = ({ const Value t260077 = element(t_103043, id_103042); if (t260077.none()) goto L260075; get(t260077, NM(115), SITE(171739)); }); L260075: t260076; }); truthy(t260078) ? t260078 : Value(0.0); }), Value(1.0))}); put(t_103043, id_103042, t260079); t260079; });
if (truthy(({ Value t260081; t260081 = ({ const Value t260083 = ({ Value t260082 = G.PLACE5_5129; element(t260082, get(self, NM(419), SITE(171740))); }); if (t260083.none()) goto L260080; const Value t260084 = get(t260083, NM(1902), SITE(171741)); if (t260084.none()) goto L260080; ({ const Value t260085[] = {self, id_103042, get(element(t_103043, id_103042), NM(115), SITE(171742)), S37_103044}; call(t260084, t260083, t260085, uint32_t(4)); }); }); L260080: t260081; }))) {
return undefined;
}
if ((equal(id_103042, TX(3797)) || equal(id_103042, TX(513)))) {
{
(void)({ const Value t260086[] = {TX(6731)}; call(S37_103044, undefined, t260086, uint32_t(1)); });
if ((equal(get(element(t_103043, id_103042), NM(115), SITE(171743)), Value(3.0)) && !truthy(get(self, NM(2039), SITE(171744))))) {
(void)({ const Value t260087 = self; ({ const Value t260088[] = {TX(2884), TX(16733), Value(0.6)}; invoke(t260087, NM(3939), SITE(171745), t260088, uint32_t(3)); }); });
}
}
}
if (equal(id_103042, TX(910))) {
(void)({ const Value t260089[] = {TX(6745)}; call(S37_103044, undefined, t260089, uint32_t(1)); });
}
if (equal(id_103042, TX(3782))) {
(void)({ const Value t260090[] = {TX(1067)}; call(S37_103044, undefined, t260090, uint32_t(1)); });
}
if (equal(id_103042, TX(3793))) {
{
(void)({ const Value t260091[] = {TX(3937), Value((-6.0))}; call(S37_103044, undefined, t260091, uint32_t(2)); });
(void)({ const Value t260092[] = {TX(16682), Value(0.0), Value(function(w19470, "", 0, {}, 2))}; call(S37_103044, undefined, t260092, uint32_t(3)); });
}
}
if (truthy(({ const Value t260095 = ({ const Value t260093 = id_103042; ({ const Value t260094[] = {TX(2114)}; invoke(t260093, NM(354), SITE(171746), t260094, uint32_t(1)); }); }); truthy(t260095) ? t260095 : Value(equal(id_103042, TX(16731))); }))) {
(void)({ const Value t260096[] = {TX(296)}; call(S37_103044, undefined, t260096, uint32_t(1)); });
}
return undefined;
}
// at14 163962
Value f19512(Value m3_103242, Value y_103243, Value f3_103244, Value p_103233, Value X_103236, Value B12_103239, Value k_103240) { 
return ({ const Value t260716 = p_103233; ({ const Value t260717[] = {({ const Value t260718[] = {m3_103242}; call(X_103236, undefined, t260718, uint32_t(1)); }), Value((num(B12_103239) - (num(y_103243) * num(k_103240)))), f3_103244}; invoke(t260716, NM(53), SITE(172395), t260717, uint32_t(3)); }); });
}
Value w19512(const Call& c) { (void)c; const Value p_103233 = c.fn->held_()[0]; const Value X_103236 = c.fn->held_()[1]; const Value B12_103239 = c.fn->held_()[2]; const Value k_103240 = c.fn->held_()[3]; return Value(f19512(c[0], c[1], c[2], p_103233, X_103236, B12_103239, k_103240)); }
// function 163966
Value w19513(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p2_103245 = c[0]; 
(void)({ const Value t260719[] = {p2_103245, TX(14163)}; call(G.brick_1557, undefined, t260719, uint32_t(2)); });
(void)({ const Value t260720 = p2_103245; ({ const Value t260721[] = {Value(0.04), Value(0.065), Value(function(w19514, "", 1, {}, 2))}; invoke(t260720, NM(431), SITE(172396), t260721, uint32_t(3)); }); });
double f3_103246 = Jmod(num(t_103238), 6.0);
if ((f3_103246 < 0.5)) {
{
(void)({ const Value t260722 = p2_103245; ({ const Value t260723[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16755), Value(0.008)}; invoke(t260722, NM(183), SITE(172397), t260723, uint32_t(3)); }); });
(void)({ const Value t260724 = p2_103245; ({ const Value t260725[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16755), Value(0.008)}; invoke(t260724, NM(183), SITE(172398), t260725, uint32_t(3)); }); });
}
}
return undefined;
}
// trophy 164533
Value w19629(const Call& c) { Globals& G = *now_; (void)c;     Value p_103507 = c[0]; Value h4_103508 = c[1]; Value t261326 = c[2]; if (t261326.undef()) t261326 = Value(object()); Value o_103509 = t261326; 
(void)({ const Value t261327 = p_103507; ({ const Value t261328[] = {Value(((-0.2) * num(h4_103508))), Value(0.0), Value((0.4 * num(h4_103508))), Value((0.16 * num(h4_103508))), TX(4262), G.INK15_5257, Value(0.006)}; invoke(t261327, NM(126), SITE(172936), t261328, uint32_t(7)); }); });
(void)({ const Value t261329 = p_103507; ({ const Value t261330[] = {Value(((-0.13) * num(h4_103508))), Value((0.05 * num(h4_103508))), Value((0.26 * num(h4_103508))), Value((0.07 * num(h4_103508))), TX(3852), Value(0.0)}; invoke(t261329, NM(126), SITE(172937), t261330, uint32_t(6)); }); });
(void)({ const Value t261331 = p_103507; ({ const Value t261332[] = {Value(((-0.045) * num(h4_103508))), Value((0.16 * num(h4_103508))), Value((0.09 * num(h4_103508))), Value((0.16 * num(h4_103508))), TX(16471), G.INK15_5257, Value(0.005)}; invoke(t261331, NM(126), SITE(172938), t261332, uint32_t(7)); }); });
for (Walk t261333(listed({Value((-1.0)), Value(1.0)})); t261333.next();) { Value d_103510 = t261333.now();
(void)({ const Value t261334 = p_103507; ({ const Value t261335[] = {Value(((num(d_103510) * 0.25) * num(h4_103508))), Value((0.62 * num(h4_103508))), Value((0.11 * num(h4_103508))), Value(0.0), G.TAU80_5253, TX(3852), Value((0.035 * num(h4_103508)))}; invoke(t261334, NM(175), SITE(172939), t261335, uint32_t(7)); }); });
}
(void)({ const Value t261336 = p_103507; ({ const Value t261337[] = {glue({TX(1643), Value(((-0.27) * num(h4_103508))), TX(197), Value((0.86 * num(h4_103508))), TX(1525), Value(((-0.26) * num(h4_103508))), TX(197), Value((0.34 * num(h4_103508))), TX(16550), Value((0.31 * num(h4_103508))), TX(1525), Value((0.26 * num(h4_103508))), TX(197), Value((0.34 * num(h4_103508))), TX(197), Value((0.27 * num(h4_103508))), TX(197), Value((0.86 * num(h4_103508))), TX(3696)}), ({ const Value t261338 = p_103507; ({ const Value t261339[] = {Value(((-0.27) * num(h4_103508))), Value(0.0), Value((0.27 * num(h4_103508))), Value(0.0), listed({Value(0.0), TX(16469)}), listed({Value(0.35), TX(16820)}), listed({Value(0.6), TX(16819)}), listed({Value(1.0), TX(16469)})}; invoke(t261338, NM(236), SITE(172940), t261339, uint32_t(8)); }); })}; invoke(t261336, NM(217), SITE(172941), t261337, uint32_t(2)); }); });
(void)({ const Value t261340 = p_103507; ({ const Value t261341[] = {({ const Value t261342 = get(o_103509, NM(37), SITE(172942)); truthy(t261342) ? t261342 : TX(4600); }), Value(0.0), Value((0.52 * num(h4_103508))), Value((0.17 * num(h4_103508))), TX(16472), TX(11), Value(600.0)}; invoke(t261340, NM(122), SITE(172943), t261341, uint32_t(7)); }); });
if (!truthy(get(o_103509, NM(371), SITE(172944)))) {
(void)({ const Value t261343 = p_103507; ({ const Value t261344[] = {Value(0.0), Value((0.86 * num(h4_103508))), Value(function(w19630, "", 1, {h4_103508}, 2))}; invoke(t261343, NM(431), SITE(172945), t261344, uint32_t(3)); }); });
}
return undefined;
}
// ends 164813
Value w19662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261544 = get(self, NM(336), SITE(173105)); invoke(t261544, NM(918), SITE(173106), nullptr, uint32_t(0)); });
return undefined;
}
// next 164869
Value w19676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103617 = ({ const Value t261667 = get(self, NM(3953), SITE(173196)); invoke(t261667, NM(242), SITE(173197), nullptr, uint32_t(0)); });
if (!truthy(q2_103617)) {
return ({ const Value t261668 = self; invoke(t261668, NM(833), SITE(173198), nullptr, uint32_t(0)); });
}
({ const Value t261669 = self; const Value t261671 = get(t261669, NM(1964), SITE(173199)); const double t261672 = (num(t261671) + 1.0); set(t261669, NM(1964), Value(t261672), SITE(173200)); t261672; });
(void)({ Value t261674; t261674 = ({ const Value t261675 = get(self, NM(3526), SITE(173201)); const Value t261676 = get(t261675, NM(1358), SITE(173202)); if (t261676.none()) goto L261673; ({ const Value t261677[] = {get(q2_103617, NM(419), SITE(173203))}; call(t261676, t261675, t261677, uint32_t(1)); }); }); L261673: t261674; });
(void)({ Value t261679; t261679 = ({ const Value t261680 = get(self, NM(902), SITE(173204)); if (t261680.none()) goto L261678; ({ const Value t261681[] = {get(q2_103617, NM(419), SITE(173205)), ({ Value t261682 = get(self, NM(1371), SITE(173206)); element(t261682, get(self, NM(1964), SITE(173207))); })}; invoke(t261680, NM(371), SITE(173208), t261681, uint32_t(2)); }); }); L261678: t261679; });
if (truthy(lengthOf(get(self, NM(3953), SITE(173209)), SITE(173210)))) {
(void)({ Value t261684; t261684 = ({ const Value t261685 = get(self, NM(902), SITE(173211)); if (t261685.none()) goto L261683; ({ const Value t261686[] = {get(element(get(self, NM(3953), SITE(173212)), 0.0), NM(419), SITE(173213)), ({ Value t261687 = get(self, NM(1371), SITE(173214)); element(t261687, add(get(self, NM(1964), SITE(173215)), Value(1.0))); })}; invoke(t261685, NM(371), SITE(173216), t261686, uint32_t(2)); }); }); L261683: t261684; });
}
if (truthy(get(self, NM(902), SITE(173217)))) {
(void)({ Value t261689 = get(self, NM(902), SITE(173219)); ({ const Value t261688 = get(q2_103617, NM(419), SITE(173218)); set(t261689, NM(419), t261688, SITE(173220)); t261688; }); });
}
(void)({ const Value t261691 = ({ const Value t261690[] = {q2_103617}; call(G.dateOf_5279, undefined, t261690, uint32_t(1)); }); set(self, NM(939), t261691, SITE(173221)); t261691; });
(void)({ const double t261692 = 0.0; set(get(self, NM(509), SITE(173222)), NM(860), Value(t261692), SITE(173223)); t261692; });
(void)({ const Value t261693 = get(self, NM(509), SITE(173224)); ({ const Value t261694[] = {({ Obj* t261695 = object(2); t261695->put(NM(3420), ({ const Value t261696 = self; ({ const Value t261697[] = {q2_103617}; invoke(t261696, NM(930), SITE(173225), t261697, uint32_t(1)); }); })); copyInto(t261695, q2_103617); Value{t261695}; }), made(SHAPE(2697), {Value(function(w19677, "done", 0, {self}, 2)), Value(function(w19678, "engine", 1, {q2_103617, self}, 2))})}; invoke(t261693, NM(1034), SITE(173226), t261694, uint32_t(2)); }); });
return undefined;
}
// all 165607
Value w19773(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104061 = c[0]; 
return Value((num(({ Value t262765 = ({ const Value t262761 = G.bank6_5334; ({ const Value t262762[] = {c2_104061, Value(0.0)}; invoke(t262761, NM(379), SITE(173799), t262762, uint32_t(2)); }); }); add(t262765, ({ const Value t262763 = G.bank6_5334; ({ const Value t262764[] = {c2_104061, Value(3.0)}; invoke(t262763, NM(379), SITE(173800), t262764, uint32_t(2)); }); })); })) / 2.0));
}
// function 166282
Value w19843(const Call& c) { Globals& G = *now_; (void)c;     Value __104360 = c[0]; Value i_104361 = c[1]; 
return listed({({ const Value t263781[] = {Value(1.0), i_104361}; call(G.hash_226, undefined, t263781, uint32_t(2)); }), ({ const Value t263782[] = {Value(2.0), i_104361}; call(G.hash_226, undefined, t263782, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t263783[] = {Value(3.0), i_104361}; call(G.hash_226, undefined, t263783, uint32_t(2)); })), 2.4))))});
}
// function 167028
Value w19960(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_104821 = c[0]; 
return Value(({ Value t264801 = element(e2_104821, 0.0); less(t264801, get(self, NM(122), SITE(175507)), 2); }));
}
// live 168014
Value w20100(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105366 = c.fn->held_()[0]; const double a2_105370 = num(c.fn->held_()[1]); const Value b_105371 = c.fn->held_()[2]; const Value la_105367 = c.fn->held_()[3];  Value p_105377 = c[0]; Value t_105378 = c[1]; 
(void)({ const Value t266106[] = {p_105377, get(q2_105366, NM(846), SITE(176186)), Value(a2_105370)}; call(G.auto_5427, undefined, t266106, uint32_t(3)); });
(void)({ const Value t266107[] = {p_105377, get(q2_105366, NM(3252), SITE(176187)), b_105371}; call(G.auto_5427, undefined, t266107, uint32_t(3)); });
double u_105379 = (less(t_105378, Value(3.2), 0) ? (-1.0) : (less(t_105378, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_105378, Value(1.8), 0)) {
(void)({ const Value t266108[] = {p_105377, t_105378, get(q2_105366, NM(49), SITE(176188)), listed({listed({Value(0.0), add(la_105367, Value(2.9))}), listed({Value(1.8), add(la_105367, Value(1.7))})})}; call(G.walk3_5424, undefined, t266108, uint32_t(4)); });
} else {
(void)({ const Value t266109[] = {p_105377, add(la_105367, Value(1.7)), get(q2_105366, NM(49), SITE(176189)), ({ Obj* t266110 = object(4); t266110->put(NM(122), t_105378); t266110->put(NM(114), Value(u_105379)); t266110->put(NM(113), (less(t_105378, Value(4.6), 0) ? TX(762) : TX(470))); copyInto(t266110, (less(t_105378, Value(4.6), 1) ? made(SHAPE(883), {made(SHAPE(932), {listed({({ const Value t266111[] = {Value(0.1), Value(0.52), ({ const Value t266112[] = {t_105378, Value(4.6), Value(5.0)}; call(G.st3_5370, undefined, t266112, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266111, uint32_t(3)); }), ({ const Value t266113[] = {Value((-0.4)), Value((-0.02)), ({ const Value t266114[] = {t_105378, Value(4.6), Value(5.0)}; call(G.st3_5370, undefined, t266114, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266113, uint32_t(3)); })})})}) : Value(0.0))); Value{t266110}; })}; call(G.man2_5423, undefined, t266109, uint32_t(4)); });
}
return undefined;
}
// over 170087
Value w20421(const Call& c) { (void)c;     Value p_106286 = c[0]; 
(void)({ const Value t268657 = p_106286; ({ const Value t268658[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.6), Value(2.4)})}), TX(4480), Value(0.015)}; invoke(t268657, NM(183), SITE(177344), t268658, uint32_t(3)); }); });
(void)({ const Value t268659 = p_106286; ({ const Value t268660[] = {Value(1.6), Value(2.36), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t268659, NM(314), SITE(177345), t268660, uint32_t(5)); }); });
(void)({ const Value t268661 = p_106286; ({ const Value t268662[] = {Value(1.6), Value(2.36), Value(0.045), TX(16994), Value(0.0)}; invoke(t268661, NM(112), SITE(177346), t268662, uint32_t(5)); }); });
return undefined;
}
// function 170520
Value w20486(const Call& c) { Globals& G = *now_; (void)c;     Value p_106482 = c[0]; Value w_106483 = c[1]; Value h4_106484 = c[2]; 
(void)({ const Value t269177[] = {p_106482, w_106483, h4_106484, made(SHAPE(2700), {Value(0.36)})}; call(G.FAR13_5519, undefined, t269177, uint32_t(4)); });
(void)({ const Value t269178[] = {p_106482, Value(1.5), Value((num(h4_106484) - 0.16)), Value(0.5), Value(0.5)}; call(G.cloud_5479, undefined, t269178, uint32_t(5)); });
(void)({ const Value t269179 = p_106482; ({ const Value t269180[] = {Value(1.2), Value(((num(h4_106484) * 0.36) - 0.24)), Value(function(w20487, "", 1, {}, 2)), Value(0.0), Value(0.55)}; invoke(t269179, NM(431), SITE(177585), t269180, uint32_t(5)); }); });
return undefined;
}
// gate94 170874
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106729 = c[0]; 
return ({ const Value t269789[] = {Value(2.0), Value(0.0), Value(function(w20565, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4593), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17698), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20567, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269789, uint32_t(4)); });
}
// cross 170912
Value w20576(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106759 = c[0]; 
return ({ const Value t269858[] = {Value(0.9), Value(0.0), Value(function(w20577, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17770), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w20578, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269858, uint32_t(4)); });
}
// function 172260
Value w20839(const Call& c) { (void)c;     Value g_107388 = c[0]; 
return get(g_107388, NM(1953), SITE(179978));
}
// burnHow 172693
Value w20950(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t272807 = get(get(G.S36_5584, NM(930), SITE(180665)), NM(927), SITE(180666)); truthy(t272807) ? t272807 : Value(!truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); })) ? TX(2) : (equal(get(G.S36_5584, NM(110), SITE(180664)), Value(22.0)) ? TX(18401) : (truthy(({ const Value t272804 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t272805[] = {({ const Value t272806[] = {get(G.S36_5584, NM(110), SITE(180662))}; call(G.bodyOf_89, undefined, t272806, uint32_t(1)); })}; invoke(t272804, NM(277), SITE(180663), t272805, uint32_t(1)); }); })) ? TX(18402) : TX(18403))));
}
// function 173887
Value w21085(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107757 = c.fn->held_()[0];   
(void)call(G.togThree_5764, undefined, nullptr, uint32_t(0));
if (!equal(q2_107757, TX(4862))) {
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 174231
Value w21151(const Call& c) { (void)c;   const Value fr_107830 = c.fn->held_()[0]; const Value m3_107829 = c.fn->held_()[1];  const Value t273970 = listOf(c[0]); Value g_107831 = element(t273970, 0.0); Value ks_107832 = element(t273970, 1.0); 
Value q2_107833 = ({ const Value t273973 = ({ const Value t273971 = ks_107832; ({ const Value t273972[] = {Value(function(w21152, "", 1, {fr_107830, m3_107829}, 2))}; invoke(t273971, NM(16), SITE(181816), t273972, uint32_t(1)); }); }); ({ const Value t273974[] = {TX(2)}; invoke(t273973, NM(17), SITE(181817), t273974, uint32_t(1)); }); });
return ({ const Value t273975 = q2_107833; !truthy(t273975) ? t273975 : glue({TX(4777), g_107831, TX(2647), q2_107833}); });
}
// display 174254
Value w21165(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_107854 = ({ const Value t274087 = get(get(G.S36_5584, NM(1034), SITE(181932)), NM(84), SITE(181933)); truthy(t274087) ? t274087 : G.SIDE_STD_79; });
return glue({call(G.onScreen_5808, undefined, nullptr, uint32_t(0)), ({ const Value t274088[] = {TX(18565), TX(18566), listed({TX(18567), TX(18568), TX(18569)}), get(get(G.S36_5584, NM(1034), SITE(181934)), NM(865), SITE(181935)), ({ Value t274093 = listed({TX(2), TX(18683), glue({TX(18684), ({ const Value t274091 = ({ const Value t274089 = listed({TX(5081), TX(4902), TX(4965), TX(2669), TX(2672), TX(4990)}); ({ const Value t274090[] = {Value(function(w21166, "", 1, {}, 2))}; invoke(t274089, NM(16), SITE(181936), t274090, uint32_t(1)); }); }); ({ const Value t274092[] = {TX(2680)}; invoke(t274091, NM(17), SITE(181937), t274092, uint32_t(1)); }); }), TX(2801)})}); element(t274093, get(get(G.S36_5584, NM(1034), SITE(181938)), NM(865), SITE(181939))); })}; call(G.ask_5792, undefined, t274088, uint32_t(5)); }), ({ const Value t274094[] = {TX(18685), TX(18686), listed({TX(18569), TX(18687)}), get(get(G.S36_5584, NM(1034), SITE(181940)), NM(107), SITE(181941))}; call(G.ask_5792, undefined, t274094, uint32_t(4)); }), ({ const Value t274095[] = {TX(18688), TX(18689), listed({TX(18633), TX(18679)}), get(get(G.S36_5584, NM(1034), SITE(181942)), NM(64), SITE(181943)), TX(18690)}; call(G.ask_5792, undefined, t274095, uint32_t(5)); }), ({ const Value t274096[] = {TX(18691), TX(18692), listed({TX(18569), TX(18693), TX(18694), TX(18695), TX(18633)}), get(get(G.S36_5584, NM(1034), SITE(181944)), NM(271), SITE(181945)), (truthy(get(get(G.S36_5584, NM(2327), SITE(181946)), NM(271), SITE(181947))) ? TX(2) : TX(18696))}; call(G.ask_5792, undefined, t274096, uint32_t(5)); }), ({ const Value t274097[] = {TX(18697), TX(18698), G.SENSE_266, get(get(G.S36_5584, NM(1034), SITE(181948)), NM(2647), SITE(181949)), ({ Value t274098 = listed({TX(18699), TX(18700), TX(18701), TX(18702)}); element(t274098, get(get(G.S36_5584, NM(1034), SITE(181950)), NM(2647), SITE(181951))); })}; call(G.ask_5792, undefined, t274097, uint32_t(5)); }), (truthy(get(get(G.S36_5584, NM(1034), SITE(181954)), NM(2647), SITE(181955))) ? ({ const Value t274101 = ({ const Value t274099 = listed({TX(1111), TX(6459)}); ({ const Value t274100[] = {Value(function(w21167, "", 1, {}, 2))}; invoke(t274099, NM(16), SITE(181952), t274100, uint32_t(1)); }); }); ({ const Value t274102[] = {TX(2)}; invoke(t274101, NM(17), SITE(181953), t274102, uint32_t(1)); }); }) : TX(2)), ({ const Value t274103[] = {TX(18703), TX(18704), listed({TX(18633), TX(18705), TX(18659)}), get(get(G.S36_5584, NM(1034), SITE(181956)), NM(2367), SITE(181957)), ({ Value t274104 = listed({TX(18706), TX(18707), TX(18708)}); element(t274104, get(get(G.S36_5584, NM(1034), SITE(181958)), NM(2367), SITE(181959))); })}; call(G.ask_5792, undefined, t274103, uint32_t(5)); }), (truthy(get(get(G.S36_5584, NM(1034), SITE(181963)), NM(107), SITE(181964))) ? TX(2) : ({ const Value t274105[] = {TX(18709), TX(18710), ({ Arr* t274106 = array(2); t274106->push(TX(18711)); spread(t274106, ({ const Value t274107 = G.EXTRA_138; ({ const Value t274108[] = {Value(function(w21168, "", 1, {}, 2))}; invoke(t274107, NM(16), SITE(181960), t274108, uint32_t(1)); }); })); Value{t274106}; }), get(get(G.S36_5584, NM(1034), SITE(181961)), NM(2054), SITE(181962))}; call(G.ask_5792, undefined, t274105, uint32_t(4)); })), TX(18712), lengthOf(sd_107854, SITE(181965)), TX(18713), ({ const Value t274113 = ({ const Value t274111 = ({ const Value t274109 = global(NM(50), SITE(181966)); ({ const Value t274110[] = {G.SIDE_78}; invoke(t274109, NM(51), SITE(181967), t274110, uint32_t(1)); }); }); ({ const Value t274112[] = {Value(function(w21169, "", 1, {sd_107854}, 2))}; invoke(t274111, NM(16), SITE(181968), t274112, uint32_t(1)); }); }); ({ const Value t274114[] = {TX(2)}; invoke(t274113, NM(17), SITE(181969), t274114, uint32_t(1)); }); }), TX(18714), (truthy(get(get(G.S36_5584, NM(1034), SITE(181970)), NM(84), SITE(181971))) ? TX(18715) : TX(2)), ({ const Value t274115[] = {TX(18716), TX(18717), listed({TX(18633), TX(18679)}), get(get(G.S36_5584, NM(1034), SITE(181972)), NM(4058), SITE(181973)), TX(18718)}; call(G.ask_5792, undefined, t274115, uint32_t(5)); })});
}
// find 174956
Value w21316(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274871 = G.pad2_5854; invoke(t274871, NM(355), SITE(182599), nullptr, uint32_t(0)); });
}
// function 175007
Value w21348(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(322), SITE(182625)), TX(2787)) ? f6072() : ({ const Value t274907 = G.host3_5565; ({ const Value t274908[] = {TX(18508)}; invoke(t274907, NM(2318), SITE(182624), t274908, uint32_t(1)); }); }));
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f30, "built.js:22 streets"},
{(const void*)f31, "townfolk.js:15 folkIn"},
{(const void*)w36, "townfolk.js:32 function"},
{(const void*)f190, "germanyview.js:10 timber"}, {(const void*)w190, "germanyview.js:10 timber"},
{(const void*)f337, "road.js:138 again3"},
{(const void*)w387, "road.js:43 function"},
{(const void*)f392, "road.js:48 nameOf2"},
{(const void*)f434, "road.js:207 each4"},
{(const void*)f438, "road.js:209 ahead3"}, {(const void*)w438, "road.js:209 ahead3"},
{(const void*)f555, "figure.js:200 rect"},
{(const void*)w600, "figure.js:211 stick"},
{(const void*)w626, "figure.js:213 trumpet"},
{(const void*)w630, "figure.js:214 spraygun"},
{(const void*)w635, "figure.js:214 plug"},
{(const void*)f782, "stationroom.js:83 empty"},
{(const void*)w786, "stationroom.js:89 function"},
{(const void*)f853, "restplace.js:38 stay"},
{(const void*)w942, "stationlocal.js:71 function"},
{(const void*)w1066, "stationlocal.js:149 function"},
{(const void*)w1106, "stationwild.js:17 function"},
{(const void*)g1146, "stationwild.js:33 function"}, {(const void*)w1146, "stationwild.js:33 function"},
{(const void*)g1160, "stationwild.js:39 function"}, {(const void*)w1160, "stationwild.js:39 function"},
{(const void*)w1184, "stationwild.js:53 function"},
{(const void*)w1254, "stationrest.js:48 when"},
{(const void*)g1321, "stationrest.js:74 function"}, {(const void*)w1321, "stationrest.js:74 function"},
{(const void*)f1482, "stationway.js:58 deepOurs"},
{(const void*)f1495, "roadsky.js:54 X"},
{(const void*)f1499, "africabeasts.js:94 shift"},
{(const void*)f1568, "carart.js:1160 spline"}, {(const void*)w1568, "carart.js:1160 spline"},
{(const void*)f1581, "carart.js:1217 windows"},
{(const void*)w1591, "carart.js:1234 function"},
{(const void*)f1626, "carart.js:1301 of3"},
{(const void*)w1637, "carart.js:1356 function"},
{(const void*)w1834, "groundwork.js:25 function"},
{(const void*)f1966, "lightview.js:30 glint"},
{(const void*)f2136, "roadview.js:600 w2"},
{(const void*)w2158, "roadview.js:632 function"},
{(const void*)w2263, "roadview.js:263 function"},
{(const void*)f2302, "roadview.js:550 top2"},
{(const void*)f2362, "alpsvillage.js:34 e"},
{(const void*)f2388, "alpsland.js:76 h4"},
{(const void*)f2487, "nevadaland.js:90 h4"},
{(const void*)f2505, "nevadaland.js:129 free4"},
{(const void*)w2570, "nevadacity.js:141 function"},
{(const void*)f2635, "africaview.js:95 fronts6"}, {(const void*)w2635, "africaview.js:95 fronts6"},
{(const void*)f2713, "asiaview.js:95 tower3"},
{(const void*)f2757, "asiaview.js:157 over10"}, {(const void*)w2757, "asiaview.js:157 over10"},
{(const void*)f2790, "asiaplaces.js:52 r"}, {(const void*)w2790, "asiaplaces.js:52 r"},
{(const void*)f2817, "asiaplaces.js:110 block4"},
{(const void*)f2901, "floridaview.js:91 ok2"},
{(const void*)w3021, "moonlock.js:80 function"},
{(const void*)f3025, "moonstamp.js:38 make6"},
{(const void*)f3028, "moontown.js:138 id"},
{(const void*)f3061, "mooncity.js:50 avenue2"},
{(const void*)w3113, "mooncity.js:111 function"},
{(const void*)w3116, "mooncity.js:113 function"},
{(const void*)w3168, "mooncity.js:178 function"},
{(const void*)w3359, "dreamview.js:131 function"},
{(const void*)w3360, "dreamview.js:131 function"},
{(const void*)f3381, "japankit.js:128 paint4"},
{(const void*)f3416, "japantokyo.js:12 street5"},
{(const void*)f3633, "japanroad.js:24 H6"},
{(const void*)f3824, "sites.js:300 layout2"},
{(const void*)w3857, "sites.js:338 function"},
{(const void*)w3864, "sites.js:350 function"},
{(const void*)w3921, "form3.js:17 function"},
{(const void*)w3946, "form3.js:69 function"},
{(const void*)f3995, "form3.js:111 cuts2"},
{(const void*)f3996, "form3.js:112 skin3"},
{(const void*)f4032, "form3.js:165 root"},
{(const void*)f4107, "houses.js:51 build6"},
{(const void*)w4164, "meet.js:10 blind"},
{(const void*)w4358, "skin.js:39 function"},
{(const void*)w4485, "solid.js:83 function"},
{(const void*)f4496, "solid.js:95 quad2"},
{(const void*)f4642, "rows.js:8 even"},
{(const void*)f4707, "scene.js:114 stride2"}, {(const void*)w4707, "scene.js:114 stride2"},
{(const void*)w4725, "crash.js:132 function"},
{(const void*)w4743, "carbook.js:20 function"},
{(const void*)w4807, "builder.js:23 function"},
{(const void*)f4824, "builder.js:72 answer3"}, {(const void*)w4824, "builder.js:72 answer3"},
{(const void*)w4865, "builder.js:15 function"},
{(const void*)w4896, "builder.js:51 function"},
{(const void*)w5001, "career.js:290 function"},
{(const void*)w5049, "career.js:425 function"},
{(const void*)f5059, "career.js:467 mk"},
{(const void*)f5061, "career.js:471 tell"},
{(const void*)w5067, "career.js:520 function"},
{(const void*)w5083, "career.js:690 function"},
{(const void*)f5136, "career.js:825 close"},
{(const void*)w5165, "career.js:886 south"},
{(const void*)w5195, "career.js:925 function"},
{(const void*)w5284, "shoprudy.js:41 function"},
{(const void*)f5343, "shopunder.js:35 pipe3"},
{(const void*)w5393, "shopollie.js:72 function"},
{(const void*)w5503, "shophome.js:56 function"},
{(const void*)w5556, "shopshed.js:17 function"},
{(const void*)w5585, "shopshed.js:136 at"},
{(const void*)w5653, "shopshed.js:226 function"},
{(const void*)w5816, "shopacts.js:89 at"},
{(const void*)w6201, "draw.js:184 function"},
{(const void*)w6250, "draw.js:273 constructor"},
{(const void*)w6313, "dials2.js:145 live"},
{(const void*)w6322, "dials2.js:164 back"},
{(const void*)w6378, "dials2.js:316 live"},
{(const void*)w6431, "dials2.js:427 function"},
{(const void*)w6496, "dials.js:98 hand"},
{(const void*)w6505, "dials.js:122 function"},
{(const void*)w6661, "dials.js:413 P"},
{(const void*)w6714, "dials.js:486 constructor"},
{(const void*)w6753, "clocks.js:6 clamp3"},
{(const void*)w6784, "clocks.js:58 on"},
{(const void*)w6887, "report.js:6 now"},
{(const void*)w7013, "motion.js:132 edges"},
{(const void*)w7027, "built.js:21 homeAt"},
{(const void*)w7086, "germanykit.js:68 mirrorPx"},
{(const void*)w7182, "germanyview.js:88 function"},
{(const void*)f7229, "germanchurches.js:62 age2"},
{(const void*)w7298, "alpsview.js:33 function"},
{(const void*)w7417, "germanysights.js:42 containers"},
{(const void*)w7422, "germanysights.js:62 spires"},
{(const void*)w7445, "germanysights.js:99 solarfield"},
{(const void*)w7564, "germanyland.js:169 function"},
{(const void*)w7718, "roadcars.js:23 function"},
{(const void*)w7745, "roadhorn.js:17 wait"},
{(const void*)w7771, "roaddrivers.js:81 at"},
{(const void*)w7884, "roadroom.js:15 brave"},
{(const void*)w7928, "roadhand.js:28 road"},
{(const void*)w8085, "figure.js:55 brow"},
{(const void*)w8128, "figure.js:98 shake"},
{(const void*)w8139, "figure.js:109 jack"},
{(const void*)w8141, "figure.js:111 juggle"},
{(const void*)w8256, "roadside.js:61 rails"},
{(const void*)w8321, "stationroom.js:24 function"},
{(const void*)g8330, "stationroom.js:33 pay"}, {(const void*)w8330, "stationroom.js:33 pay"},
{(const void*)w8373, "roadstop.js:122 function"},
{(const void*)w8388, "roadstop.js:135 function"},
{(const void*)w8429, "stationlocal.js:10 function"},
{(const void*)w8458, "stationwild.js:5 group2"},
{(const void*)f8530, "stationplays.js:99 heard"},
{(const void*)g8540, "stationplays.js:105 function"}, {(const void*)w8540, "stationplays.js:105 function"},
{(const void*)g8632, "stationlife.js:104 car"}, {(const void*)w8632, "stationlife.js:104 car"},
{(const void*)w8662, "stationlife.js:136 function"},
{(const void*)w8665, "stationlife.js:141 trip"},
{(const void*)w8713, "stationlife.js:194 behind"},
{(const void*)w8778, "stationlife.js:261 bench"},
{(const void*)w8832, "roadsky.js:51 pieces"},
{(const void*)w8851, "africabeasts.js:121 tint2"},
{(const void*)w9073, "shopthings.js:1 mouse"},
{(const void*)w9082, "shopthings.js:1 silencer"},
{(const void*)w9099, "roadage.js:47 sanded"},
{(const void*)f9160, "roadage.js:119 share6"},
{(const void*)w9202, "cloudpaint.js:18 read2"},
{(const void*)w9207, "cloudpaint.js:27 join"},
{(const void*)w9311, "weather.js:82 function"},
{(const void*)w9324, "weather.js:167 puddle"},
{(const void*)w9364, "wild.js:67 barrel"},
{(const void*)w9393, "wild.js:107 held"},
{(const void*)w9560, "shopthings.js:117 plate2"},
{(const void*)w9577, "shopthings.js:131 mouse"},
{(const void*)f9627, "shopwrecks.js:85 C5"},
{(const void*)w9631, "shopwrecks.js:88 function"},
{(const void*)w9667, "roaddust.js:32 step"},
{(const void*)w9769, "roadview.js:106 cone2"},
{(const void*)w9847, "alpssights.js:69 newhut"},
{(const void*)w9858, "alpssights.js:89 liftstation"},
{(const void*)w9886, "alpsvillage.js:16 has"},
{(const void*)w9928, "alpsland.js:5 vineyards"},
{(const void*)w9931, "alpsland.js:10 lake2"},
{(const void*)w9945, "alpsland.js:22 over6"},
{(const void*)w10082, "alps.js:80 shop"},
{(const void*)w10102, "nevadaview.js:15 disc"},
{(const void*)w10136, "nevadaview.js:63 add"},
{(const void*)f10191, "nevadaview.js:254 X"},
{(const void*)w10204, "nevadaview.js:268 function"},
{(const void*)w10272, "nevadaland.js:26 function"},
{(const void*)f10490, "nevadasights.js:133 y"},
{(const void*)w10560, "nevadalittles.js:50 ropeteam"},
{(const void*)w10594, "nevadalittles.js:96 hoops"},
{(const void*)f10731, "nevadacity.js:114 raft"},
{(const void*)w10733, "nevadacity.js:115 function"},
{(const void*)w10828, "africahouses.js:39 P25"},
{(const void*)w10942, "africaview.js:6 at5"},
{(const void*)w10971, "africaview.js:32 function"},
{(const void*)w11027, "africaview.js:156 room"},
{(const void*)w11114, "africamarket.js:40 spices"},
{(const void*)w11181, "asiaview.js:53 banana"},
{(const void*)w11211, "asiaview.js:224 stilts"},
{(const void*)w11316, "asiaplaces.js:16 oilpalm"},
{(const void*)w11390, "asiaplaces.js:214 monkeybridge"},
{(const void*)w11496, "africaplaces.js:172 function"},
{(const void*)w11548, "africa.js:8 function"},
{(const void*)w11708, "asia.js:38 bank"},
{(const void*)w11783, "floridaview.js:145 cruiser"},
{(const void*)w11916, "floridaview.js:300 lev_"},
{(const void*)w11918, "floridaview.js:350 function"},
{(const void*)f12086, "floridaplaces.js:272 x"},
{(const void*)w12212, "moonlock.js:19 spot2"},
{(const void*)w12264, "moonstamp.js:29 green"},
{(const void*)w12345, "moontown.js:61 clock"},
{(const void*)w12456, "mooncity.js:196 open5"},
{(const void*)f12548, "moonsights.js:38 hold4"},
{(const void*)w12557, "moonsights.js:62 measures"},
{(const void*)w12643, "dreamview.js:141 stroll"},
{(const void*)w12667, "dreamview.js:196 B7"},
{(const void*)w12765, "japankit.js:121 function"},
{(const void*)w12832, "japantowns.js:37 looksAt"},
{(const void*)f12925, "japanplaces.js:85 g"},
{(const void*)w12989, "japanlittles.js:71 higanbana"},
{(const void*)f12996, "japanlittles.js:79 one8"}, {(const void*)w12996, "japanlittles.js:79 one8"},
{(const void*)w13057, "japanlittles.js:139 nanohana"},
{(const void*)w13064, "japanlittles.js:145 snowman"},
{(const void*)w13234, "rails.js:23 at"},
{(const void*)f13284, "fans.js:25 h4"},
{(const void*)f13378, "sites.js:137 blk"},
{(const void*)w13542, "moon.js:42 leave"},
{(const void*)w13573, "moon.js:74 function"},
{(const void*)w13591, "moon.js:89 function"},
{(const void*)f13634, "moon.js:127 half5"},
{(const void*)w13666, "moon.js:150 height"},
{(const void*)w13705, "moon.js:158 function"},
{(const void*)w13742, "moon.js:179 stale"},
{(const void*)w13749, "moon.js:188 drop"},
{(const void*)f13773, "moon.js:222 v"},
{(const void*)w13809, "form3.js:71 middle2"},
{(const void*)w13863, "lineup.js:5 mix8"},
{(const void*)w13907, "cast.js:44 stride"},
{(const void*)w13917, "tokyo.js:4 sh"},
{(const void*)w13934, "wetland.js:6 function"},
{(const void*)w14006, "scene.js:110 function"},
{(const void*)f14008, "scene.js:112 U2"},
{(const void*)w14083, "scene.js:163 function"},
{(const void*)w14117, "scene.js:190 function"},
{(const void*)w14136, "scene.js:215 function"},
{(const void*)w14152, "scene.js:237 function"},
{(const void*)f14194, "scene.js:295 quad2"},
{(const void*)f14207, "scene.js:317 u"},
{(const void*)w14228, "scene.js:346 greats"},
{(const void*)w14330, "traffic.js:37 below"},
{(const void*)w14342, "traffic.js:82 lid"},
{(const void*)w14372, "traffic.js:138 over"},
{(const void*)w14605, "traffic.js:549 front"},
{(const void*)w14627, "traffic.js:600 back"},
{(const void*)w14669, "traffic.js:653 function"},
{(const void*)w14788, "young.js:12 function"},
{(const void*)w14812, "young.js:35 hat2"},
{(const void*)w14877, "young.js:677 bonnet"},
{(const void*)w14925, "street.js:257 draw"},
{(const void*)w14958, "street.js:542 draw"},
{(const void*)w15024, "icons.js:564 bonnet"},
{(const void*)w15031, "icons.js:638 bonnet"},
{(const void*)w15112, "cars2.js:123 dash"},
{(const void*)w15118, "cars2.js:170 function"},
{(const void*)w15377, "rules.js:47 stopsItself"},
{(const void*)w15519, "fall.js:8 constructor"},
{(const void*)w15532, "rear.js:5 hex9"},
{(const void*)w15542, "rear.js:35 sides"},
{(const void*)w15778, "cars2.js:9 door"},
{(const void*)w15847, "glass.js:5 constructor"},
{(const void*)w15871, "heat.js:8 constructor"},
{(const void*)w15883, "scene.js:87 function"},
{(const void*)w15979, "scene.js:379 function"},
{(const void*)w16003, "scene.js:478 doused"},
{(const void*)w16085, "crash.js:44 step"},
{(const void*)w16151, "ride.js:65 function"},
{(const void*)w16228, "profile.js:11 function"},
{(const void*)f16306, "rival.js:6 m3"},
{(const void*)w16491, "surroundlife.js:82 function"},
{(const void*)w16531, "surroundlife.js:124 function"},
{(const void*)w16628, "surroundlife.js:210 function"},
{(const void*)w16709, "surround.js:100 function"},
{(const void*)w16728, "surround.js:120 function"},
{(const void*)w16796, "surround.js:186 at"},
{(const void*)w16867, "surround.js:293 function"},
{(const void*)w16968, "station.js:213 function"},
{(const void*)w16995, "radio.js:34 function"},
{(const void*)w17072, "announcer.js:85 has"},
{(const void*)w17112, "announcer.js:117 function"},
{(const void*)w17116, "announcer.js:126 function"},
{(const void*)w17202, "venue.js:33 rings"},
{(const void*)w17321, "roaddock.js:14 function"},
{(const void*)w17335, "roaddock.js:54 past"},
{(const void*)w17426, "tour.js:155 thirsty"},
{(const void*)w17449, "tour.js:198 function"},
{(const void*)f17470, "tour.js:232 wide_"},
{(const void*)w17586, "story.js:86 only"},
{(const void*)w17683, "story.js:261 none"},
{(const void*)w17749, "story.js:366 tease"},
{(const void*)w17818, "story.js:497 function"},
{(const void*)w17826, "story.js:509 function"},
{(const void*)w17827, "story.js:509 function"},
{(const void*)w17938, "career.js:274 isRival"},
{(const void*)w18079, "career.js:501 function"},
{(const void*)w18091, "career.js:503 function"},
{(const void*)w18240, "career.js:760 tuneLimits"},
{(const void*)w18295, "career.js:967 function"},
{(const void*)w18325, "career.js:1004 function"},
{(const void*)w18375, "career.js:1024 function"},
{(const void*)w18405, "career.js:1047 function"},
{(const void*)w18446, "careerrun.js:35 land"},
{(const void*)w18486, "careerrun.js:114 function"},
{(const void*)w18504, "shopyard.js:5 dayOf4"},
{(const void*)w18624, "shopollie.js:1 ALWAYS"},
{(const void*)w18793, "shopollie.js:182 function"},
{(const void*)w18891, "shopdrive.js:64 function"},
{(const void*)w18978, "shophome.js:98 function"},
{(const void*)w18986, "shophome.js:105 answer2"},
{(const void*)w19056, "shopshed.js:36 shadesOn"},
{(const void*)w19074, "shopshed.js:55 plan"},
{(const void*)w19229, "shoplife.js:23 at"},
{(const void*)w19274, "shoplife.js:36 function"},
{(const void*)w19275, "shoplife.js:36 at"},
{(const void*)w19376, "shopsound.js:20 constructor"},
{(const void*)w19412, "shopsound.js:66 hold"},
{(const void*)w19447, "shop.js:50 line"},
{(const void*)w19467, "shop.js:63 answer"},
{(const void*)f19512, "shop.js:111 at14"}, {(const void*)w19512, "shop.js:111 at14"},
{(const void*)w19513, "shop.js:112 function"},
{(const void*)w19629, "shopbig.js:8 trophy"},
{(const void*)w19662, "shopfilm.js:30 ends"},
{(const void*)w19676, "shopfilm.js:44 next"},
{(const void*)w19773, "firstplaces.js:155 all"},
{(const void*)w19843, "firstevening.js:138 function"},
{(const void*)w19960, "tin.js:108 function"},
{(const void*)w20100, "weekcard.js:114 live"},
{(const void*)w20421, "storyart.js:131 over"},
{(const void*)w20486, "storyart.js:173 function"},
{(const void*)w20564, "storyart.js:202 gate94"},
{(const void*)w20576, "storyart.js:206 cross"},
{(const void*)w20839, "careerview.js:199 function"},
{(const void*)w20950, "main.js:79 burnHow"},
{(const void*)w21085, "main.js:300 function"},
{(const void*)w21151, "main.js:366 function"},
{(const void*)w21165, "main.js:375 display"},
{(const void*)w21316, "main.js:499 find"},
{(const void*)w21348, "main.js:503 function"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
