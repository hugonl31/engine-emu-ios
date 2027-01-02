#include "game.hpp"
// function 9163
Value w24(const Call& c) { (void)c;   Box* y02_8705 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t386 = listOf(c[0]); Value x_8737 = element(t386, 0.0); Value y_8738 = element(t386, 1.0); 
return listed({Value((num(x_8737) * 0.8)), ({ Value t387 = y02_8705->v; add(t387, Value(((num(y_8738) - num(y02_8705->v)) * 0.72))); })});
}
// r4 10623
double f63(Box* s2_9129) { 
return (num((s2_9129->v = Value(Jmod((num(s2_9129->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w63(const Call& c) { (void)c; Box* s2_9129 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f63(s2_9129)); }
// V5 10813
double f73(Value y_9204) { 
return (((num(y_9204) / 26.0) + 1.0) / 2.0);
}
// line2 16238
Value f149(Value p_9624, Value shut3_9625) { Globals& G = *now_; 
Value n3_9626 = lengthOf(p_9624, SITE(900));

Value o_9630 = glue({TX(89), ({ const Value t2014[] = {get(element(p_9624, 0.0), NM(7), SITE(901))}; call(G.n2_574, undefined, t2014, uint32_t(1)); }), TX(1), ({ const Value t2015[] = {get(element(p_9624, 0.0), NM(8), SITE(902))}; call(G.n2_574, undefined, t2015, uint32_t(1)); })});
{ double i_9643 = 0.0;
for (; ({ double t2017 = i_9643; less(Value(t2017), (truthy(shut3_9625) ? n3_9626 : Value((num(n3_9626) - 1.0))), 0); }); (i_9643 = (i_9643 + 1.0))) {
{
Value a2_9644 = f150(i_9643, shut3_9625, p_9624, n3_9626); Value b_9645 = f150((i_9643 + 1.0), shut3_9625, p_9624, n3_9626); double l_9646 = (f151(a2_9644, b_9645) / 3.0); Value g_9647 = f152(i_9643, undefined, shut3_9625, p_9624, n3_9626); Value h4_9648 = f152((i_9643 + 1.0), undefined, shut3_9625, p_9624, n3_9626);
(void)(o_9630 = ({ Value t2038 = o_9630; add(t2038, ((!truthy(g_9647) && !truthy(h4_9648)) ? glue({TX(69), ({ const Value t2018[] = {get(b_9645, NM(7), SITE(903))}; call(G.n2_574, undefined, t2018, uint32_t(1)); }), TX(1), ({ const Value t2019[] = {get(b_9645, NM(8), SITE(904))}; call(G.n2_574, undefined, t2019, uint32_t(1)); })}) : glue({TX(124), ({ const Value t2020[] = {(truthy(g_9647) ? ({ Value t2021 = get(a2_9644, NM(7), SITE(905)); add(t2021, Value((num(element(g_9647, 0.0)) * l_9646))); }) : ({ Value t2023 = get(a2_9644, NM(7), SITE(906)); add(t2023, Value((({ Value t2022 = get(b_9645, NM(7), SITE(907)); (num(t2022) - num(get(a2_9644, NM(7), SITE(908)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2020, uint32_t(1)); }), TX(1), ({ const Value t2024[] = {(truthy(g_9647) ? ({ Value t2025 = get(a2_9644, NM(8), SITE(909)); add(t2025, Value((num(element(g_9647, 1.0)) * l_9646))); }) : ({ Value t2027 = get(a2_9644, NM(8), SITE(910)); add(t2027, Value((({ Value t2026 = get(b_9645, NM(8), SITE(911)); (num(t2026) - num(get(a2_9644, NM(8), SITE(912)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2024, uint32_t(1)); }), TX(67), ({ const Value t2028[] = {Value((truthy(h4_9648) ? ({ Value t2029 = get(b_9645, NM(7), SITE(913)); (num(t2029) - (num(element(h4_9648, 0.0)) * l_9646)); }) : ({ Value t2031 = get(b_9645, NM(7), SITE(914)); (num(t2031) - (({ Value t2030 = get(b_9645, NM(7), SITE(915)); (num(t2030) - num(get(a2_9644, NM(7), SITE(916)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2028, uint32_t(1)); }), TX(1), ({ const Value t2032[] = {Value((truthy(h4_9648) ? ({ Value t2033 = get(b_9645, NM(8), SITE(917)); (num(t2033) - (num(element(h4_9648, 1.0)) * l_9646)); }) : ({ Value t2035 = get(b_9645, NM(8), SITE(918)); (num(t2035) - (({ Value t2034 = get(b_9645, NM(8), SITE(919)); (num(t2034) - num(get(a2_9644, NM(8), SITE(920)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2032, uint32_t(1)); }), TX(67), ({ const Value t2036[] = {get(b_9645, NM(7), SITE(921))}; call(G.n2_574, undefined, t2036, uint32_t(1)); }), TX(1), ({ const Value t2037[] = {get(b_9645, NM(8), SITE(922))}; call(G.n2_574, undefined, t2037, uint32_t(1)); })}))); }));
}
} }
return ({ Value t2039 = o_9630; add(t2039, (truthy(shut3_9625) ? TX(91) : TX(2))); });
}
// leg3 19729
Value f189(double n3_10045, Value l_10040, Value hips2_10041, Value J4_10037, Value o_10038) { Globals& G = *now_; 
if (!truthy(n3_10045)) {
(void)({ const Value t2710 = l_10040; ({ const Value t2711[] = {made(SHAPE(22), {TX(203), Value(n3_10045), Value(1.0), hips2_10041})}; invoke(t2710, NM(2), SITE(1245), t2711, uint32_t(1)); }); });
}
(void)({ const Value t2712 = l_10040; ({ const Value t2713[] = {made(SHAPE(23), {TX(203), Value(n3_10045), ({ const Value t2714[] = {element(get(J4_10037, NM(258), SITE(1246)), n3_10045)}; call(G.LEG_639, undefined, t2714, uint32_t(1)); })})}; invoke(t2712, NM(2), SITE(1247), t2713, uint32_t(1)); }); });
if (!truthy(get(o_10038, NM(273), SITE(1248)))) {
(void)({ const Value t2715 = l_10040; ({ const Value t2716[] = {made(SHAPE(23), {TX(204), Value(n3_10045), ({ const Value t2717[] = {element(get(J4_10037, NM(258), SITE(1249)), n3_10045)}; call(G.SHAFT_640, undefined, t2717, uint32_t(1)); })})}; invoke(t2715, NM(2), SITE(1250), t2716, uint32_t(1)); }); });
}
(void)({ const Value t2718 = l_10040; ({ const Value t2719[] = {made(SHAPE(24), {TX(204), Value(n3_10045), Value(1.0), ({ const Value t2720[] = {element(get(J4_10037, NM(258), SITE(1251)), n3_10045)}; call(G.FOOT_641, undefined, t2720, uint32_t(1)); })})}; invoke(t2718, NM(2), SITE(1252), t2719, uint32_t(1)); }); });
return undefined;
}
// vent 20113
Value f221(Value c2_10233, Value q2_10234, Value A3_10235, Value sun_10236, bool fine2_10237) { 
const Value t2952 = listOf(get(q2_10234, NM(129), SITE(1392))); Value x02_10238 = element(t2952, 0.0); Value y02_10239 = element(t2952, 1.0); Value x12_10240 = element(t2952, 2.0); Value y12_10241 = element(t2952, 3.0); double w_10242 = (num(x12_10240) - num(x02_10238)); double h4_10243 = (num(y12_10241) - num(y02_10239)); double a2_10244 = ((num(({ const Value t2953 = get(q2_10234, NM(60), SITE(1393)); truthy(t2953) ? t2953 : Value(0.0); })) * M_PI) / 180.0); double ux_10245 = std::cos(a2_10244); double uy_10246 = std::sin(a2_10244); double r4_10247 = (((std::fabs(ux_10245) * w_10242) + (std::fabs(uy_10246) * h4_10243)) / 2.0); double X_10248 = (num(add(x02_10238, x12_10240)) / 2.0); double Y_10249 = (num(add(y02_10239, y12_10241)) / 2.0);
(void)({ const Value t2954 = c2_10233; invoke(t2954, NM(35), SITE(1394), nullptr, uint32_t(0)); });
(void)({ const Value t2955 = A3_10235; set(c2_10233, NM(30), t2955, SITE(1395)); t2955; });
if (equal(get(q2_10234, NM(83), SITE(1396)), TX(212))) {
{
Value g2_10256 = ({ const Value t2956 = c2_10233; ({ const Value t2957[] = {Value((X_10248 - (ux_10245 * r4_10247))), Value((Y_10249 - (uy_10246 * r4_10247))), Value((X_10248 + (ux_10245 * r4_10247))), Value((Y_10249 + (uy_10246 * r4_10247)))}; invoke(t2956, NM(301), SITE(1397), t2957, uint32_t(4)); }); });
(void)({ const Value t2958 = g2_10256; ({ const Value t2959[] = {Value(0.0), f222(Value(0.0))}; invoke(t2958, NM(45), SITE(1398), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = g2_10256; ({ const Value t2961[] = {Value(0.5), f222(Value(0.22))}; invoke(t2960, NM(45), SITE(1399), t2961, uint32_t(2)); }); });
(void)({ const Value t2962 = g2_10256; ({ const Value t2963[] = {Value(1.0), f222(get(q2_10234, NM(152), SITE(1400)))}; invoke(t2962, NM(45), SITE(1401), t2963, uint32_t(2)); }); });
(void)({ const Value t2964 = g2_10256; set(c2_10233, NM(27), t2964, SITE(1402)); t2964; });
(void)({ const Value t2965 = c2_10233; ({ const Value t2966[] = {get(q2_10234, NM(124), SITE(1403))}; invoke(t2965, NM(204), SITE(1404), t2966, uint32_t(1)); }); });
(void)({ const Value t2967 = c2_10233; invoke(t2967, NM(40), SITE(1405), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_10251 = (equal(get(q2_10234, NM(83), SITE(1408)), TX(213)) ? ({ const Value t2968 = c2_10233; ({ const Value t2969[] = {Value((X_10248 - (ux_10245 * r4_10247))), Value((Y_10249 - (uy_10246 * r4_10247))), Value((X_10248 + (ux_10245 * r4_10247))), Value((Y_10249 + (uy_10246 * r4_10247)))}; invoke(t2968, NM(301), SITE(1406), t2969, uint32_t(4)); }); }) : ({ const Value t2970 = c2_10233; ({ const Value t2971[] = {Value(0.0), y12_10241, Value(0.0), y02_10239}; invoke(t2970, NM(301), SITE(1407), t2971, uint32_t(4)); }); }));
if (equal(get(q2_10234, NM(83), SITE(1409)), TX(213))) {
{
Value m3_10257 = get(q2_10234, NM(302), SITE(1410));
(void)({ const Value t2972 = g_10251; ({ const Value t2973[] = {Value(0.0), f222(Value(((fine2_10237 ? 0.1 : 0.3) * num(m3_10257))))}; invoke(t2972, NM(45), SITE(1411), t2973, uint32_t(2)); }); });
(void)({ const Value t2974 = g_10251; ({ const Value t2975[] = {Value((num(get(q2_10234, NM(152), SITE(1412))) * 0.55)), f222(Value(((fine2_10237 ? 0.34 : 0.5) * num(m3_10257))))}; invoke(t2974, NM(45), SITE(1413), t2975, uint32_t(2)); }); });
(void)({ const Value t2976 = g_10251; ({ const Value t2977[] = {Value((num(get(q2_10234, NM(152), SITE(1414))) * 0.9)), f222(Value((0.72 * num(m3_10257))))}; invoke(t2976, NM(45), SITE(1415), t2977, uint32_t(2)); }); });
(void)({ const Value t2978 = g_10251; ({ const Value t2979[] = {({ Value t2980 = get(q2_10234, NM(152), SITE(1416)); add(t2980, Value(((1.0 - num(get(q2_10234, NM(152), SITE(1417)))) * 0.25))); }), f222(Value((0.96 * num(m3_10257))))}; invoke(t2978, NM(45), SITE(1418), t2979, uint32_t(2)); }); });
(void)({ const Value t2981 = g_10251; ({ const Value t2982[] = {Value(1.0), f222(m3_10257)}; invoke(t2981, NM(45), SITE(1419), t2982, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2983 = g_10251; ({ const Value t2984[] = {Value(0.0), f222(Value(1.0))}; invoke(t2983, NM(45), SITE(1420), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = g_10251; ({ const Value t2986[] = {Value(0.6), f222(Value(0.97))}; invoke(t2985, NM(45), SITE(1421), t2986, uint32_t(2)); }); });
(void)({ const Value t2987 = g_10251; ({ const Value t2988[] = {Value(1.0), f222(Value((fine2_10237 ? 0.9 : 0.97)))}; invoke(t2987, NM(45), SITE(1422), t2988, uint32_t(2)); }); });
}
}
(void)({ const Value t2989 = g_10251; set(c2_10233, NM(27), t2989, SITE(1423)); t2989; });
(void)({ const Value t2990 = c2_10233; ({ const Value t2991[] = {get(q2_10234, NM(124), SITE(1424))}; invoke(t2990, NM(204), SITE(1425), t2991, uint32_t(1)); }); });
if (!fine2_10237) {
{
(void)({ const Value t2992 = c2_10233; invoke(t2992, NM(40), SITE(1426), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t2993 = c2_10233; invoke(t2993, NM(35), SITE(1427), nullptr, uint32_t(0)); });
(void)({ const Value t2994 = c2_10233; ({ const Value t2995[] = {get(q2_10234, NM(124), SITE(1428))}; invoke(t2994, NM(121), SITE(1429), t2995, uint32_t(1)); }); });
Value t_10253 = get(q2_10234, NM(174), SITE(1430));
if (equal(get(q2_10234, NM(83), SITE(1431)), TX(214))) {
{
{ double n3_10262 = 0.0;
for (; ({ double t2997 = n3_10262; less(Value(t2997), get(q2_10234, NM(126), SITE(1432)), 0); }); (n3_10262 = (n3_10262 + 1.0))) {
{
Value y_10263 = add(y02_10239, Value(({ double t2998 = (h4_10243 * (n3_10262 + 0.5)); (t2998 / num(get(q2_10234, NM(126), SITE(1433)))); }))); double z_10264 = Jmin(num(t_10253), ((h4_10243 / num(get(q2_10234, NM(126), SITE(1434)))) * 0.5)); Value b_10265 = ({ const Value t2999 = c2_10233; ({ const Value t3000[] = {Value(0.0), add(y_10263, Value((z_10264 / 2.0))), Value(0.0), Value((num(y_10263) - (z_10264 / 2.0)))}; invoke(t2999, NM(301), SITE(1435), t3000, uint32_t(4)); }); });
(void)({ const Value t3001 = b_10265; ({ const Value t3002[] = {Value(0.0), TX(215)}; invoke(t3001, NM(45), SITE(1436), t3002, uint32_t(2)); }); });
(void)({ const Value t3003 = b_10265; ({ const Value t3004[] = {Value(0.3), TX(216)}; invoke(t3003, NM(45), SITE(1437), t3004, uint32_t(2)); }); });
(void)({ const Value t3005 = b_10265; ({ const Value t3006[] = {Value(1.0), TX(217)}; invoke(t3005, NM(45), SITE(1438), t3006, uint32_t(2)); }); });
(void)({ const Value t3007 = b_10265; set(c2_10233, NM(27), t3007, SITE(1439)); t3007; });
(void)({ const Value t3008 = c2_10233; ({ const Value t3009[] = {Value((num(x02_10238) - 1.0)), Value((num(y_10263) - (z_10264 / 2.0))), Value((w_10242 + 2.0)), Value(z_10264)}; invoke(t3008, NM(46), SITE(1440), t3009, uint32_t(4)); }); });
}
} }
(void)({ double t3010 = ((-num(t_10253)) * 0.8); f223(0.0, t3010, f222(Value(0.6)), MISSING, c2_10233, A3_10235, q2_10234); });
}
} else {
if (equal(get(q2_10234, NM(83), SITE(1441)), TX(213))) {
{
(void)({ double t3011 = ((-num(t_10253)) * 1.5); f223(0.0, t3011, f222(Value(0.2)), MISSING, c2_10233, A3_10235, q2_10234); });
(void)({ double t3012 = ((-num(t_10253)) * 0.8); f223(0.0, t3012, f222(Value(0.42)), MISSING, c2_10233, A3_10235, q2_10234); });
Value s2_10266 = ({ const Value t3013 = c2_10233; ({ const Value t3014[] = {Value((X_10248 - (ux_10245 * r4_10247))), Value((Y_10249 - (uy_10246 * r4_10247))), Value((X_10248 + (ux_10245 * r4_10247))), Value((Y_10249 + (uy_10246 * r4_10247)))}; invoke(t3013, NM(301), SITE(1442), t3014, uint32_t(4)); }); });
(void)({ const Value t3015 = s2_10266; ({ const Value t3016[] = {Value(0.0), glue({TX(218), sun_10236, TX(219)})}; invoke(t3015, NM(45), SITE(1443), t3016, uint32_t(2)); }); });
(void)({ const Value t3017 = s2_10266; ({ const Value t3018[] = {Value((num(get(q2_10234, NM(152), SITE(1444))) * 0.7)), glue({TX(218), sun_10236, TX(220)})}; invoke(t3017, NM(45), SITE(1445), t3018, uint32_t(2)); }); });
(void)({ const Value t3019 = s2_10266; ({ const Value t3020[] = {Value(Jmin(1.0, num(add(get(q2_10234, NM(152), SITE(1446)), Value(0.12))))), glue({TX(218), sun_10236, TX(221)})}; invoke(t3019, NM(45), SITE(1447), t3020, uint32_t(2)); }); });
(void)({ const Value t3021 = s2_10266; ({ const Value t3022[] = {Value(1.0), glue({TX(218), sun_10236, TX(222)})}; invoke(t3021, NM(45), SITE(1448), t3022, uint32_t(2)); }); });
(void)f223(0.0, (num(t_10253) * 0.75), s2_10266, MISSING, c2_10233, A3_10235, q2_10234);
}
} else {
{
Value s2_10267 = ({ const Value t3023 = c2_10233; ({ const Value t3024[] = {Value(0.0), y12_10241, Value(0.0), y02_10239}; invoke(t3023, NM(301), SITE(1449), t3024, uint32_t(4)); }); });
(void)({ const Value t3025 = s2_10267; ({ const Value t3026[] = {Value(0.0), TX(223)}; invoke(t3025, NM(45), SITE(1450), t3026, uint32_t(2)); }); });
(void)({ const Value t3027 = s2_10267; ({ const Value t3028[] = {Value(1.0), TX(224)}; invoke(t3027, NM(45), SITE(1451), t3028, uint32_t(2)); }); });
(void)({ double t3029 = (num(t_10253) * 0.8); f223(t3029, (num(t_10253) * 0.55), s2_10267, MISSING, c2_10233, A3_10235, q2_10234); });
(void)({ double t3030 = (num(t_10253) * 0.28); double t3031 = (num(t_10253) * 0.2); f223(t3030, t3031, f222(Value(0.35)), MISSING, c2_10233, A3_10235, q2_10234); });
}
}
}
(void)({ const Value t3032 = c2_10233; invoke(t3032, NM(40), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t3033 = c2_10233; invoke(t3033, NM(35), SITE(1453), nullptr, uint32_t(0)); });
(void)({ const Value t3034 = c2_10233; ({ const Value t3035[] = {get(q2_10234, NM(171), SITE(1454)), TX(194)}; invoke(t3034, NM(121), SITE(1455), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = TX(225); set(c2_10233, NM(303), t3036, SITE(1456)); t3036; });
Value e_10254 = ({ const Value t3037 = c2_10233; ({ const Value t3038[] = {Value(0.0), y12_10241, Value(0.0), y02_10239}; invoke(t3037, NM(301), SITE(1457), t3038, uint32_t(4)); }); });
(void)({ const Value t3039 = e_10254; ({ const Value t3040[] = {Value(0.0), f222(Value(0.55))}; invoke(t3039, NM(45), SITE(1458), t3040, uint32_t(2)); }); });
(void)({ const Value t3041 = e_10254; ({ const Value t3042[] = {Value(0.35), f222(Value(0.22))}; invoke(t3041, NM(45), SITE(1459), t3042, uint32_t(2)); }); });
(void)({ const Value t3043 = e_10254; ({ const Value t3044[] = {Value(0.6), glue({TX(218), sun_10236, TX(221)})}; invoke(t3043, NM(45), SITE(1460), t3044, uint32_t(2)); }); });
(void)({ const Value t3045 = e_10254; ({ const Value t3046[] = {Value(1.0), glue({TX(218), sun_10236, TX(226)})}; invoke(t3045, NM(45), SITE(1461), t3046, uint32_t(2)); }); });
(void)({ const Value t3047 = e_10254; set(c2_10233, NM(289), t3047, SITE(1462)); t3047; });
(void)({ const double t3048 = Jmin(1.1, (0.4 + (num(t_10253) * 0.5))); set(c2_10233, NM(290), Value(t3048), SITE(1463)); t3048; });
(void)({ const Value t3049 = c2_10233; ({ const Value t3050[] = {get(q2_10234, NM(124), SITE(1464))}; invoke(t3049, NM(291), SITE(1465), t3050, uint32_t(1)); }); });
(void)({ const Value t3051 = c2_10233; invoke(t3051, NM(40), SITE(1466), nullptr, uint32_t(0)); });
(void)({ const Value t3052 = c2_10233; invoke(t3052, NM(40), SITE(1467), nullptr, uint32_t(0)); });
return undefined;
}
// function 38361
Value w452(const Call& c) { (void)c;   const Value Y_11755 = c.fn->held_()[0];  Value d_11775 = c[0]; Value i_11776 = c[1]; 
return add(element(Y_11755, i_11776), d_11775);
}
// h4 40170
Value f507(double a2_12330, Value b_12331, Value world_12309, Value dom_12320, Value c2_12317) { Globals& G = *now_; 
return ({ const Value t7592[] = {get(world_12309, NM(516), SITE(4625)), Value((1820.0 + a2_12330)), (truthy(dom_12320) ? add(Value(7000.0), get(c2_12317, NM(580), SITE(4626))) : Value(double(i32((num(get(c2_12317, NM(461), SITE(4627))) / 100.0)) | i32(0.0)))), b_12331}; call(G.hash_268, undefined, t7592, uint32_t(4)); });
}
// of4 41047
Value f525(Value l_12449, double n3_12450, Value r4_12437) { 
return element(l_12449, double(i32(({ Value t7884 = ({ const Value t7883[] = {Value(n3_12450)}; call(r4_12437, undefined, t7883, uint32_t(1)); }); (num(t7884) * num(lengthOf(l_12449, SITE(4811)))); })) | i32(0.0)));
}
// chalet 41723
Value f536(Value K2_12520, Value x_12521, Value y_12522, Value m3_12523, Value o_12524) { Globals& G = *now_; 
const Value t8056 = K2_12520; needObject(t8056); Value c2_12525 = get(t8056, NM(186), SITE(4932)); Value css12_12526 = get(t8056, NM(479), SITE(4933)); Value mixc18_12527 = get(t8056, NM(480), SITE(4934)); Value L5_12528 = get(t8056, NM(207), SITE(4935)); Value mat5_12530 = ({ const Value t8058 = get(o_12524, NM(484), SITE(4936)); truthy(t8058) ? t8058 : ({ const Value t8057[] = {K2_12520}; call(G.near2_1288, undefined, t8057, uint32_t(1)); }); }); Value w_12531 = ({ const Value t8059 = get(o_12524, NM(4), SITE(4937)); truthy(t8059) ? t8059 : Value(10.0); }); Value fl_12532 = ({ const Value t8060 = get(o_12524, NM(503), SITE(4938)); truthy(t8060) ? t8060 : Value(1.0); }); Value front7_12533 = ({ const Value t8061 = get(o_12524, NM(149), SITE(4939)); !t8061.none() ? t8061 : Value(less(f537(1.0, o_12524), Value(0.6), 0)); }); bool all6_12534 = less(m3_12523, Value(3.2), 1); Value wood5_12535 = ({ Value t8062 = G.WOOD_1284; element(t8062, double(i32((num(f537(2.0, o_12524)) * 4.0)) | i32(0.0))); }); Value plaster_12536 = ({ Value t8063 = G.PLASTER2_1285; element(t8063, double(i32((num(f537(3.0, o_12524)) * 4.0)) | i32(0.0))); }); double H1_12537 = ((!truthy(get(o_12524, NM(606), SITE(4940))) && less(f537(4.0, o_12524), Value(0.2), 0)) ? 0.7 : 2.7); double H7_12538 = (H1_12537 + (num(fl_12532) * 2.55)); double ov5_12539 = (truthy(front7_12533) ? 1.15 : 0.9); double rise_12540 = (truthy(front7_12533) ? (num(w_12531) * (0.21 + (0.04 * num(f537(5.0, o_12524))))) : (2.3 + (0.6 * num(f537(5.0, o_12524))))); Value white2_12543 = get(K2_12520, NM(559), SITE(4941)); Value ink2_12544 = ({ const Value t8064 = get(o_12524, NM(190), SITE(4942)); truthy(t8064) ? t8064 : get(K2_12520, NM(190), SITE(4943)); });
(void)({ const Value t8065 = ink2_12544; set(c2_12525, NM(289), t8065, SITE(4944)); t8065; });
(void)({ const double t8066 = (less(m3_12523, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12525, NM(290), Value(t8066), SITE(4945)); t8066; });
(void)({ const Value t8067 = TX(225); set(c2_12525, NM(303), t8067, SITE(4946)); t8067; });
(void)({ Value t8069 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12537)}), listed({w_12531, Value(H1_12537)}), listed({w_12531, Value((-0.3))})}); f540(t8069, ({ const Value t8068[] = {plaster_12536}; call(mat5_12530, undefined, t8068, uint32_t(1)); }), undefined, c2_12525, x_12521, m3_12523, y_12522); });
if (truthy(front7_12533)) {
(void)({ Value t8071 = listed({listed({Value(0.0), Value(H1_12537)}), listed({Value(0.0), Value(H7_12538)}), listed({Value((num(w_12531) / 2.0)), Value((H7_12538 + (rise_12540 * 1.02)))}), listed({w_12531, Value(H7_12538)}), listed({w_12531, Value(H1_12537)})}); f540(t8071, ({ const Value t8070[] = {wood5_12535}; call(mat5_12530, undefined, t8070, uint32_t(1)); }), undefined, c2_12525, x_12521, m3_12523, y_12522); });
} else {
(void)({ Value t8073 = listed({listed({Value(0.0), Value(H1_12537)}), listed({Value(0.0), Value(H7_12538)}), listed({w_12531, Value(H7_12538)}), listed({w_12531, Value(H1_12537)})}); f540(t8073, ({ const Value t8072[] = {wood5_12535}; call(mat5_12530, undefined, t8072, uint32_t(1)); }), undefined, c2_12525, x_12521, m3_12523, y_12522); });
}
if (all6_12534) {
{
(void)({ const Value t8078 = ({ const Value t8074[] = {({ const Value t8075[] = {({ const Value t8076 = L5_12528; ({ const Value t8077[] = {wood5_12535}; invoke(t8076, NM(193), SITE(4947), t8077, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc18_12527, undefined, t8075, uint32_t(3)); }), Value(0.5)}; call(css12_12526, undefined, t8074, uint32_t(2)); }); set(c2_12525, NM(289), t8078, SITE(4948)); t8078; });
(void)({ const double t8079 = 0.6; set(c2_12525, NM(290), Value(t8079), SITE(4949)); t8079; });
(void)({ const Value t8080 = c2_12525; invoke(t8080, NM(119), SITE(4950), nullptr, uint32_t(0)); });
{ double b_12564 = (H1_12537 + 0.42);
for (; (b_12564 < H7_12538); (void)(b_12564 = (b_12564 + 0.42))) {
{
(void)({ const Value t8082 = c2_12525; ({ const Value t8083[] = {f538(Value(0.0), x_12521, m3_12523), Value(f539(Value(b_12564), y_12522, m3_12523))}; invoke(t8082, NM(326), SITE(4951), t8083, uint32_t(2)); }); });
(void)({ const Value t8084 = c2_12525; ({ const Value t8085[] = {f538(w_12531, x_12521, m3_12523), Value(f539(Value(b_12564), y_12522, m3_12523))}; invoke(t8084, NM(276), SITE(4952), t8085, uint32_t(2)); }); });
}
} }
(void)({ const Value t8086 = c2_12525; invoke(t8086, NM(291), SITE(4953), nullptr, uint32_t(0)); });
(void)({ const Value t8087 = ink2_12544; set(c2_12525, NM(289), t8087, SITE(4954)); t8087; });
}
}
double nw_12546 = Jmax(1.0, Jround((num(w_12531) / 2.5))); Value pane10_12547 = ({ const Value t8088[] = {({ const Value t8089 = L5_12528; ({ const Value t8090[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t8089, NM(193), SITE(4955), t8090, uint32_t(1)); }); }), get(L5_12528, NM(104), SITE(4956)), Value(0.3)}; call(mixc18_12527, undefined, t8088, uint32_t(3)); }); Value shut3_12548 = ({ const Value t8091[] = {(less(f537(6.0, o_12524), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_12530, undefined, t8091, uint32_t(1)); }); Value hung3_12549 = Value(array());
if (less(m3_12523, Value(0.9), 1)) {
{ double f3_12565 = 0.0;
for (; less(Value(f3_12565), fl_12532, 2); (f3_12565 = (f3_12565 + 1.0))) {
{
double b_12566 = (truthy(f3_12565) ? ((H1_12537 + ((f3_12565 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_12565) && (H1_12537 < 2.0))) {
continue;
}
{ double e_12567 = 0.0;
for (; (e_12567 < nw_12546); (e_12567 = (e_12567 + 1.0))) {
{
double a2_12568 = (((num(w_12531) * (e_12567 + 0.5)) / nw_12546) - 0.45); Value on14_12569 = ({ const Value t8094 = L5_12528; ({ const Value t8095[] = {({ const Value t8096[] = {get(o_12524, NM(516), SITE(4957)), Value((20.0 + f3_12565)), Value(e_12567)}; call(G.hash_268, undefined, t8096, uint32_t(3)); }), ({ const Value t8097[] = {get(o_12524, NM(516), SITE(4958)), Value((30.0 + f3_12565)), Value(e_12567)}; call(G.hash_268, undefined, t8097, uint32_t(3)); })}; invoke(t8094, NM(154), SITE(4959), t8095, uint32_t(2)); }); });
if ((((f3_12565 == ((H1_12537 < 2.0) ? 1.0 : 0.0)) && (e_12567 == double(i32(nw_12546) >> (u32(1.0) & 31)))) && all6_12534)) {
{
double b1_12570 = ((H1_12537 < 2.0) ? H1_12537 : 0.0);
if (truthy(b1_12570)) {
{
(void)({ const Value t8099 = ({ const Value t8098[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_12530, undefined, t8098, uint32_t(1)); }); set(c2_12525, NM(27), t8099, SITE(4960)); t8099; });
(void)({ const Value t8100 = c2_12525; ({ const Value t8101[] = {f538(Value((a2_12568 - 0.3)), x_12521, m3_12523), Value(f539(Value(0.35), y_12522, m3_12523)), Value((1.55 * num(m3_12523))), Value((0.35 * num(m3_12523)))}; invoke(t8100, NM(46), SITE(4961), t8101, uint32_t(4)); }); });
(void)({ const Value t8102 = c2_12525; ({ const Value t8103[] = {f538(Value((a2_12568 - 0.1)), x_12521, m3_12523), Value(f539(Value(b1_12570), y_12522, m3_12523)), Value((1.15 * num(m3_12523))), Value(((b1_12570 - 0.3) * num(m3_12523)))}; invoke(t8102, NM(46), SITE(4962), t8103, uint32_t(4)); }); });
}
}
(void)({ const Value t8105 = ({ const Value t8104[] = {((H1_12537 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_12530, undefined, t8104, uint32_t(1)); }); set(c2_12525, NM(27), t8105, SITE(4963)); t8105; });
(void)({ const Value t8106 = c2_12525; ({ const Value t8107[] = {f538(Value(a2_12568), x_12521, m3_12523), Value(f539(Value((b1_12570 + 2.0)), y_12522, m3_12523)), Value((0.95 * num(m3_12523))), Value((2.0 * num(m3_12523)))}; invoke(t8106, NM(46), SITE(4964), t8107, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t8110 = ({ const Value t8108[] = {({ const Value t8109[] = {pane10_12547, G.WARM6_1283, Value((0.92 * num(on14_12569)))}; call(mixc18_12527, undefined, t8109, uint32_t(3)); })}; call(css12_12526, undefined, t8108, uint32_t(1)); }); set(c2_12525, NM(27), t8110, SITE(4965)); t8110; });
(void)({ const Value t8111 = c2_12525; ({ const Value t8112[] = {f538(Value(a2_12568), x_12521, m3_12523), Value(f539(Value((b_12566 + 1.05)), y_12522, m3_12523)), Value(Jmax(1.0, (0.9 * num(m3_12523)))), Value(Jmax(1.1, (1.05 * num(m3_12523))))}; invoke(t8111, NM(46), SITE(4966), t8112, uint32_t(4)); }); });
if (all6_12534) {
(void)({ const Value t8113 = hung3_12549; ({ const Value t8114[] = {f538(Value(a2_12568), x_12521, m3_12523), Value(f539(Value((b_12566 + 1.05)), y_12522, m3_12523))}; invoke(t8113, NM(2), SITE(4967), t8114, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_12549, SITE(4968)))) {
{
(void)({ const Value t8115 = c2_12525; invoke(t8115, NM(119), SITE(4969), nullptr, uint32_t(0)); });
{ double e_12571 = 0.0;
for (; ({ double t8117 = e_12571; less(Value(t8117), lengthOf(hung3_12549, SITE(4970)), 0); }); (void)(e_12571 = (e_12571 + 2.0))) {
{
(void)({ const Value t8118 = c2_12525; ({ const Value t8119[] = {Value(({ Value t8120 = element(hung3_12549, e_12571); (num(t8120) - (0.42 * num(m3_12523))); })), element(hung3_12549, (e_12571 + 1.0)), Value((0.36 * num(m3_12523))), Value((1.05 * num(m3_12523)))}; invoke(t8118, NM(120), SITE(4971), t8119, uint32_t(4)); }); });
(void)({ const Value t8121 = c2_12525; ({ const Value t8122[] = {({ Value t8123 = element(hung3_12549, e_12571); add(t8123, Value((0.96 * num(m3_12523)))); }), element(hung3_12549, (e_12571 + 1.0)), Value((0.36 * num(m3_12523))), Value((1.05 * num(m3_12523)))}; invoke(t8121, NM(120), SITE(4972), t8122, uint32_t(4)); }); });
}
} }
(void)({ const Value t8124 = shut3_12548; set(c2_12525, NM(27), t8124, SITE(4973)); t8124; });
(void)({ const Value t8125 = c2_12525; invoke(t8125, NM(204), SITE(4974), nullptr, uint32_t(0)); });
(void)({ const Value t8126 = c2_12525; invoke(t8126, NM(119), SITE(4975), nullptr, uint32_t(0)); });
{ double e_12572 = 0.0;
for (; ({ double t8128 = e_12572; less(Value(t8128), lengthOf(hung3_12549, SITE(4976)), 0); }); (void)(e_12572 = (e_12572 + 2.0))) {
(void)({ const Value t8129 = c2_12525; ({ const Value t8130[] = {element(hung3_12549, e_12572), element(hung3_12549, (e_12572 + 1.0)), Value((0.9 * num(m3_12523))), Value((1.05 * num(m3_12523)))}; invoke(t8129, NM(120), SITE(4977), t8130, uint32_t(4)); }); });
} }
(void)({ const double t8131 = 0.7; set(c2_12525, NM(290), Value(t8131), SITE(4978)); t8131; });
(void)({ const Value t8132 = c2_12525; invoke(t8132, NM(291), SITE(4979), nullptr, uint32_t(0)); });
}
}
if ((all6_12534 || less(m3_12523, Value(1.6), 1))) {
{
{ double f3_12573 = ((H1_12537 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_12573), fl_12532, 2); (f3_12573 = (f3_12573 + 1.0))) {
if (({ Value t8135 = ({ const Value t8134[] = {get(o_12524, NM(516), SITE(4980)), Value(40.0), Value(f3_12573)}; call(G.hash_268, undefined, t8134, uint32_t(3)); }); less(t8135, Value((truthy(front7_12533) ? 0.9 : 0.5)), 0); })) {
{
double b_12574 = ((H1_12537 + ((f3_12573 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t8137 = ({ const Value t8136[] = {listed({Value((num(element(wood5_12535, 0.0)) * 0.8)), Value((num(element(wood5_12535, 1.0)) * 0.78)), Value((num(element(wood5_12535, 2.0)) * 0.76))})}; call(mat5_12530, undefined, t8136, uint32_t(1)); }); set(c2_12525, NM(27), t8137, SITE(4981)); t8137; });
(void)({ const Value t8138 = c2_12525; ({ const Value t8139[] = {f538(Value((-0.35)), x_12521, m3_12523), Value(f539(Value((b_12574 + 0.82)), y_12522, m3_12523)), Value((num(add(w_12531, Value(0.7))) * num(m3_12523))), Value((0.82 * num(m3_12523)))}; invoke(t8138, NM(46), SITE(4982), t8139, uint32_t(4)); }); });
if (all6_12534) {
{
(void)({ const double t8140 = 0.8; set(c2_12525, NM(290), Value(t8140), SITE(4983)); t8140; });
(void)({ const Value t8141 = c2_12525; ({ const Value t8142[] = {f538(Value((-0.35)), x_12521, m3_12523), Value(f539(Value((b_12574 + 0.82)), y_12522, m3_12523)), Value((num(add(w_12531, Value(0.7))) * num(m3_12523))), Value((0.82 * num(m3_12523)))}; invoke(t8141, NM(607), SITE(4984), t8142, uint32_t(4)); }); });
}
}
if ((less(white2_12543, Value(0.3), 0) && less(get(L5_12528, NM(502), SITE(4985)), Value(0.1), 1))) {
{
double s2_12575 = 0.34;
(void)({ const Value t8145 = ({ const Value t8143[] = {({ Value t8144 = G.FLOWER_1287; element(t8144, double(i32((num(f537(7.0, o_12524)) * 3.0)) | i32(0.0))); })}; call(mat5_12530, undefined, t8143, uint32_t(1)); }); set(c2_12525, NM(27), t8145, SITE(4986)); t8145; });
(void)({ const Value t8146 = c2_12525; invoke(t8146, NM(119), SITE(4987), nullptr, uint32_t(0)); });
{ double a2_12576 = (-0.2);
for (; ({ double t8148 = a2_12576; less(Value(t8148), add(w_12531, Value(0.2)), 0); }); (void)(a2_12576 = (a2_12576 + s2_12575))) {
if (less(({ const Value t8149[] = {get(o_12524, NM(516), SITE(4988)), Value(double(i32((a2_12576 * 10.0)) | i32(0.0))), Value(f3_12573)}; call(G.hash_268, undefined, t8149, uint32_t(3)); }), Value(0.8), 0)) {
{
double R6_12577 = Jmax(0.6, (0.16 * num(m3_12523)));
(void)({ const Value t8150 = c2_12525; ({ const Value t8151[] = {add(f538(Value(a2_12576), x_12521, m3_12523), Value(R6_12577)), Value(f539(Value((b_12574 + 0.92)), y_12522, m3_12523))}; invoke(t8150, NM(326), SITE(4989), t8151, uint32_t(2)); }); });
(void)({ const Value t8152 = c2_12525; ({ const Value t8153[] = {f538(Value(a2_12576), x_12521, m3_12523), Value(f539(Value(((b_12574 + 0.92) + (0.1 * num(({ const Value t8154[] = {Value(double(i32((a2_12576 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t8154, uint32_t(2)); }))))), y_12522, m3_12523)), Value(R6_12577), Value(0.0), Value(G.TAU11_1281)}; invoke(t8152, NM(275), SITE(4990), t8153, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t8155 = c2_12525; invoke(t8155, NM(204), SITE(4991), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t8156 = (less(m3_12523, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12525, NM(290), Value(t8156), SITE(4992)); t8156; });
Value roof6_12550 = ({ const Value t8158 = ({ const Value t8157 = get(mat5_12530, NM(501), SITE(4993)); truthy(t8157) ? t8157 : mat5_12530; }); ({ const Value t8159[] = {({ Value t8160 = G.ROOFS_1286; element(t8160, double(i32((num(f537(8.0, o_12524)) * 4.0)) | i32(0.0))); })}; call(t8158, undefined, t8159, uint32_t(1)); }); }); double th2_12551 = 0.34; double k_12552 = (rise_12540 / (num(w_12531) / 2.0));
if (truthy(front7_12533)) {
{
(void)f540(listed({listed({Value((-ov5_12539)), Value((H7_12538 - (ov5_12539 * k_12552)))}), listed({Value((num(w_12531) / 2.0)), Value((H7_12538 + rise_12540))}), listed({add(w_12531, Value(ov5_12539)), Value((H7_12538 - (ov5_12539 * k_12552)))}), listed({add(w_12531, Value(ov5_12539)), Value(((H7_12538 - (ov5_12539 * k_12552)) + th2_12551))}), listed({Value((num(w_12531) / 2.0)), Value(((H7_12538 + rise_12540) + (th2_12551 * 1.2)))}), listed({Value((-ov5_12539)), Value(((H7_12538 - (ov5_12539 * k_12552)) + th2_12551))})}), roof6_12550, undefined, c2_12525, x_12521, m3_12523, y_12522);
if (less(white2_12543, Value(0.25), 1)) {
{
double s2_12578 = (0.62 * num(white2_12543));
(void)({ Value t8164 = listed({listed({Value(((-ov5_12539) - 0.1)), Value(((H7_12538 - (ov5_12539 * k_12552)) + th2_12551))}), listed({Value((num(w_12531) / 2.0)), Value(((H7_12538 + rise_12540) + (th2_12551 * 1.2)))}), listed({add(add(w_12531, Value(ov5_12539)), Value(0.1)), Value(((H7_12538 - (ov5_12539 * k_12552)) + th2_12551))}), listed({add(add(w_12531, Value(ov5_12539)), Value(0.05)), Value((((H7_12538 - (ov5_12539 * k_12552)) + th2_12551) + (s2_12578 * 0.8)))}), listed({Value(((num(w_12531) / 2.0) + 0.5)), Value((((H7_12538 + rise_12540) + th2_12551) + s2_12578))}), listed({Value(((num(w_12531) / 2.0) - 0.5)), Value((((H7_12538 + rise_12540) + th2_12551) + s2_12578))}), listed({Value(((-ov5_12539) - 0.05)), Value((((H7_12538 - (ov5_12539 * k_12552)) + th2_12551) + (s2_12578 * 0.8)))})}); Value t8165 = ({ const Value t8161[] = {({ const Value t8162[] = {get(L5_12528, NM(104), SITE(4994)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8163 = (0.16 + (0.16 * num(get(L5_12528, NM(548), SITE(4995))))); (t8163 + (0.7 * num(get(L5_12528, NM(502), SITE(4996))))); }))}; call(mixc18_12527, undefined, t8162, uint32_t(3)); })}; call(css12_12526, undefined, t8161, uint32_t(1)); }); f540(t8164, t8165, Value(less(m3_12523, Value(2.0), 1)), c2_12525, x_12521, m3_12523, y_12522); });
}
}
}
} else {
{
(void)f540(listed({listed({Value((-ov5_12539)), Value((H7_12538 - 0.25))}), listed({Value(((-ov5_12539) + 0.5)), Value((H7_12538 + rise_12540))}), listed({Value((num(add(w_12531, Value(ov5_12539))) - 0.5)), Value((H7_12538 + rise_12540))}), listed({add(w_12531, Value(ov5_12539)), Value((H7_12538 - 0.25))})}), roof6_12550, undefined, c2_12525, x_12521, m3_12523, y_12522);
if ((all6_12534 && less(white2_12543, Value(0.4), 0))) {
{
(void)({ const Value t8166 = c2_12525; invoke(t8166, NM(119), SITE(4997), nullptr, uint32_t(0)); });
{ double e_12579 = 1.0;
for (; (e_12579 < 5.0); (e_12579 = (e_12579 + 1.0))) {
{
double b_12580 = ((H7_12538 - 0.25) + (((rise_12540 + 0.25) * e_12579) / 5.0));
(void)({ const Value t8168 = c2_12525; ({ const Value t8169[] = {f538(Value(((-ov5_12539) + ((0.5 * e_12579) / 5.0))), x_12521, m3_12523), Value(f539(Value(b_12580), y_12522, m3_12523))}; invoke(t8168, NM(326), SITE(4998), t8169, uint32_t(2)); }); });
(void)({ const Value t8170 = c2_12525; ({ const Value t8171[] = {f538(Value(({ Value t8172 = add(w_12531, Value(ov5_12539)); (num(t8172) - ((0.5 * e_12579) / 5.0)); })), x_12521, m3_12523), Value(f539(Value(b_12580), y_12522, m3_12523))}; invoke(t8170, NM(276), SITE(4999), t8171, uint32_t(2)); }); });
}
} }
(void)({ const Value t8173 = c2_12525; const Value t8175 = get(t8173, NM(30), SITE(5000)); const double t8176 = (num(t8175) * 0.4); set(t8173, NM(30), Value(t8176), SITE(5001)); t8176; });
(void)({ const double t8177 = 0.6; set(c2_12525, NM(290), Value(t8177), SITE(5002)); t8177; });
(void)({ const Value t8178 = c2_12525; invoke(t8178, NM(291), SITE(5003), nullptr, uint32_t(0)); });
(void)({ const Value t8179 = c2_12525; const Value t8181 = get(t8179, NM(30), SITE(5004)); const double t8182 = (num(t8181) / 0.4); set(t8179, NM(30), Value(t8182), SITE(5005)); t8182; });
(void)({ const double t8183 = 1.0; set(c2_12525, NM(290), Value(t8183), SITE(5006)); t8183; });
}
}
if (less(white2_12543, Value(0.25), 1)) {
(void)({ Value t8187 = listed({listed({Value((-ov5_12539)), Value((H7_12538 - 0.1))}), listed({Value(((-ov5_12539) + 0.45)), Value((H7_12538 + rise_12540))}), listed({Value(((-ov5_12539) + 0.8)), Value(((H7_12538 + rise_12540) + (0.5 * num(white2_12543))))}), listed({Value((num(add(w_12531, Value(ov5_12539))) - 0.8)), Value(((H7_12538 + rise_12540) + (0.5 * num(white2_12543))))}), listed({Value((num(add(w_12531, Value(ov5_12539))) - 0.45)), Value((H7_12538 + rise_12540))}), listed({add(w_12531, Value(ov5_12539)), Value((H7_12538 - 0.1))}), listed({Value((num(w_12531) * 0.72)), Value((H7_12538 + 0.25))}), listed({Value((num(w_12531) * 0.4)), Value((H7_12538 - 0.05))})}); Value t8188 = ({ const Value t8184[] = {({ const Value t8185[] = {get(L5_12528, NM(104), SITE(5007)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8186 = (0.16 + (0.16 * num(get(L5_12528, NM(548), SITE(5008))))); (t8186 + (0.7 * num(get(L5_12528, NM(502), SITE(5009))))); }))}; call(mixc18_12527, undefined, t8185, uint32_t(3)); })}; call(css12_12526, undefined, t8184, uint32_t(1)); }); f540(t8187, t8188, Value(less(m3_12523, Value(2.0), 1)), c2_12525, x_12521, m3_12523, y_12522); });
}
}
}
double cx_12553 = (num(w_12531) * (0.62 + (0.2 * num(f537(9.0, o_12524))))); double cb_12554 = (truthy(front7_12533) ? (H7_12538 + (rise_12540 * (1.0 - ({ double t8189 = std::fabs((cx_12553 - (num(w_12531) / 2.0))); (t8189 / (num(w_12531) / 2.0)); })))) : (H7_12538 + (rise_12540 * 0.7)));
if (less(m3_12523, Value(1.2), 1)) {
{
(void)({ const Value t8191 = ({ const Value t8190[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_12530, undefined, t8190, uint32_t(1)); }); set(c2_12525, NM(27), t8191, SITE(5010)); t8191; });
(void)({ const Value t8192 = c2_12525; invoke(t8192, NM(119), SITE(5011), nullptr, uint32_t(0)); });
(void)({ const Value t8193 = c2_12525; ({ const Value t8194[] = {f538(Value(cx_12553), x_12521, m3_12523), Value(f539(Value((cb_12554 + 1.5)), y_12522, m3_12523)), Value((0.7 * num(m3_12523))), Value((1.6 * num(m3_12523)))}; invoke(t8193, NM(120), SITE(5012), t8194, uint32_t(4)); }); });
(void)({ const Value t8195 = c2_12525; invoke(t8195, NM(204), SITE(5013), nullptr, uint32_t(0)); });
(void)({ const Value t8196 = c2_12525; invoke(t8196, NM(291), SITE(5014), nullptr, uint32_t(0)); });
}
}
if ((less(m3_12523, Value(1.0), 1) && ({ Value t8199 = f537(10.0, o_12524); less(t8199, Value((0.6 * ({ Value t8198 = ({ const Value t8197[] = {get(get(K2_12520, NM(504), SITE(5015)), NM(608), SITE(5016)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t8197, uint32_t(3)); }); Jmax(num(t8198), num(get(L5_12528, NM(65), SITE(5017)))); }))), 0); }))) {
(void)({ const Value t8200[] = {K2_12520, f538(Value((cx_12553 + 0.35)), x_12521, m3_12523), Value(f539(Value((cb_12554 + 1.6)), y_12522, m3_12523)), m3_12523, f537(11.0, o_12524)}; call(G.smoke_1292, undefined, t8200, uint32_t(5)); });
}
return undefined;
}
// function 41726
Value w541(const Call& c) { (void)c;   const Value c2_12525 = c.fn->held_()[0]; const Value x_12521 = c.fn->held_()[1]; const Value m3_12523 = c.fn->held_()[2]; const Value y_12522 = c.fn->held_()[3];  const Value t8209 = listOf(c[0]); Value a2_12561 = element(t8209, 0.0); Value b_12562 = element(t8209, 1.0); Value i_12563 = c[1]; 
return ({ const Value t8210 = c2_12525; const Value t8211 = element(t8210, (truthy(i_12563) ? TX(257) : TX(258))); ({ const Value t8212[] = {f538(a2_12561, x_12521, m3_12523), Value(f539(b_12562, y_12522, m3_12523))}; call(t8211, t8210, t8212, uint32_t(2)); }); });
}
// function 47988
Value w676(const Call& c) { (void)c;     Value z_13503 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_13503, 0.0)))), element(z_13503, 2.0)});
}
// every 48337
Value f786(Value w_13904, Value X_13905, Value kind3_13906) { Globals& G = *now_; 
Value p_13907 = ({ const Value t10656 = w_13904; ({ const Value t10657[] = {X_13905, Value(12.0)}; invoke(t10656, NM(81), SITE(6617), t10657, uint32_t(2)); }); }); double r4_13908 = (1.0 / Jmax(0.00001, std::fabs(num(get(p_13907, NM(722), SITE(6618))))));
{ const Value t10658 = kind3_13906; int t10659 = -1; if (t10659 < 0 && equal(t10658, TX(623))) t10659 = 0; if (t10659 < 0 && equal(t10658, TX(624))) t10659 = 1; if (t10659 < 0 && equal(t10658, TX(625))) t10659 = 2; if (t10659 < 0 && equal(t10658, TX(126))) t10659 = 3; if (t10659 < 0 && equal(t10658, TX(25))) t10659 = 4; if (t10659 < 0 && equal(t10658, TX(452))) t10659 = 5; if (t10659 < 0 && equal(t10658, TX(626))) t10659 = 6; if (t10659 < 0) t10659 = 7; switch (t10659) {
case 0: {
return Value(((r4_13908 < 400.0) ? 50.0 : 100.0));
}
case 1: {
return Value(((r4_13908 < 200.0) ? (50.0 / 3.0) : (100.0 / 3.0)));
}
case 2: {
for (Walk t10660(G.TIGHT_1444); t10660.next();) { const Value t10661 = listOf(t10660.now()); Value a2_13909 = element(t10661, 0.0); Value e_13910 = element(t10661, 1.0);
if (less(Value(r4_13908), a2_13909, 2)) {
return e_13910;
}
}
return Value(50.0);
}
case 3: {
return Value((equal(get(p_13907, NM(670), SITE(6619)), TX(593)) ? 50.0 : ((r4_13908 < 200.0) ? 20.0 : (100.0 / 3.0))));
}
case 4: {
return Value(((r4_13908 < 30.0) ? (10.0 / 3.0) : (((r4_13908 < 100.0) || (std::fabs(num(get(p_13907, NM(648), SITE(6620)))) >= 0.03)) ? 5.0 : 10.0)));
}
case 5: {
return Value(((r4_13908 < 700.0) ? 25.0 : 50.0));
}
case 6: {
return Value(((r4_13908 < 260.0) ? 20.0 : 0.0));
}
case 7: {
return Value(((r4_13908 < 200.0) ? 25.0 : 50.0));
}
} }
return undefined;
}
// at19 48364
Value f788(double j_13921, Value w_13911) { 
double s2_13922 = ((j_13921 + 0.5) * 10.0); Value c2_13923 = ({ const Value t10674 = w_13911; ({ const Value t10675[] = {Value(s2_13922)}; invoke(t10674, NM(455), SITE(6629), t10675, uint32_t(1)); }); });
return element(({ const Value t10676 = c2_13923; ({ const Value t10677[] = {Value((s2_13922 - num(get(c2_13923, NM(461), SITE(6630)))))}; invoke(t10676, NM(683), SITE(6631), t10677, uint32_t(1)); }); }), 0.0);
}
// mirrorRow 48743
double f816(Value w_14101, Value l_14102, Value X_14103, Value z_14104, Value moon3_14105) { Globals& G = *now_; 
Value B14_14106 = ({ const Value t10938 = w_14101; ({ const Value t10939[] = {X_14103}; invoke(t10938, NM(658), SITE(6810), t10939, uint32_t(1)); }); }); double z1_14107 = Jmax(53.0, num(z_14104)); double r4_14108 = Jmin((z1_14107 * 0.5), 2600.0); Value base11_14109 = ((z1_14107 < 100.0) ? ({ const Value t10940 = w_14101; ({ const Value t10941[] = {X_14103}; invoke(t10940, NM(42), SITE(6811), t10941, uint32_t(1)); }); }) : Value((num(({ Value t10949 = ({ Value t10946 = ({ const Value t10942 = w_14101; ({ const Value t10943[] = {Value((num(X_14103) - r4_14108))}; invoke(t10942, NM(42), SITE(6812), t10943, uint32_t(1)); }); }); add(t10946, ({ const Value t10944 = w_14101; ({ const Value t10945[] = {add(X_14103, Value(r4_14108))}; invoke(t10944, NM(42), SITE(6813), t10945, uint32_t(1)); }); })); }); add(t10949, Value((2.0 * num(({ const Value t10947 = w_14101; ({ const Value t10948[] = {X_14103}; invoke(t10947, NM(42), SITE(6814), t10948, uint32_t(1)); }); }))))); })) / 4.0))); double k_14110 = ((z1_14107 > 100.0) ? 706.0 : 711.0); Value X2_14111 = (truthy(moon3_14105) ? X_14103 : add(X_14103, Value(40000.0)));
Value h4_14112 = ({ const Value t10950 = l_14102; ({ const Value t10951[] = {element(B14_14106, 0.0), X2_14111, Value(z1_14107), base11_14109, Value(k_14110)}; invoke(t10950, NM(764), SITE(6815), t10951, uint32_t(5)); }); });
if (less(element(B14_14106, 2.0), Value(0.002), 1)) {
(void)(h4_14112 = ({ const Value t10952[] = {h4_14112, ({ const Value t10953 = l_14102; ({ const Value t10954[] = {element(B14_14106, 1.0), X2_14111, Value(z1_14107), base11_14109, Value(k_14110)}; invoke(t10953, NM(764), SITE(6816), t10954, uint32_t(5)); }); }), element(B14_14106, 2.0)}; call(G.mix3_265, undefined, t10952, uint32_t(3)); }));
}
Value R6_14113 = ({ Value t10955 = get(l_14102, NM(619), SITE(6817)); element(t10955, element(B14_14106, 0.0)); }); Value Q6_14114 = ({ Value t10956 = get(l_14102, NM(619), SITE(6818)); element(t10956, element(B14_14106, 1.0)); });
if (truthy(({ const Value t10957 = get(R6_14113, NM(699), SITE(6819)); truthy(t10957) ? t10957 : get(Q6_14114, NM(699), SITE(6820)); }))) {
(void)(h4_14112 = Value(Jmax(num(h4_14112), (1.5 + (z1_14107 * 0.012)))));
}
Value on14_14115 = ({ const Value t10958[] = {w_14101, X_14103, Value(1.0)}; call(G.plateauAt_1487, undefined, t10958, uint32_t(3)); });
if (less(on14_14115, Value(0.0), 1)) {
(void)(h4_14112 = ({ const Value t10959[] = {h4_14112, add(base11_14109, Value((Jmin(26.0, ((0.004 * z1_14107) + (0.05 * (z1_14107 - 53.0)))) * num(({ const Value t10960[] = {get(w_14101, NM(516), SITE(6821)), Value(1732.0), Value(((num(X_14103) / (z1_14107 + 300.0)) + (z1_14107 / 900.0)))}; call(G.noise_269, undefined, t10960, uint32_t(3)); }))))), on14_14115}; call(G.mix3_265, undefined, t10959, uint32_t(3)); }));
}
return ({ double t10966 = ({ Value t10963 = h4_14112; Jmin(num(t10963), num(add(add(({ const Value t10961 = w_14101; ({ const Value t10962[] = {X_14103}; invoke(t10961, NM(42), SITE(6822), t10962, uint32_t(1)); }); }), Value(5.0)), Value(((z1_14107 - 45.0) * 0.85))))); }); (t10966 - num(({ const Value t10964 = l_14102; ({ const Value t10965[] = {X_14103, Value(z1_14107), Value(1.0)}; invoke(t10964, NM(531), SITE(6823), t10965, uint32_t(3)); }); }))); });
}
// often 55022
Value f929(Value k_15077, Value id_15078, Value now5_15079, Value road7_15080) { Globals& G = *now_; 
if (equal(id_15078, TX(191))) {
return Value(1.0);
}
Value kind3_15081 = ({ const Value t12963[] = {k_15077}; call(G.kinOf_1835, undefined, t12963, uint32_t(1)); }); Value what_15082 = ((equal(kind3_15081, TX(259)) && (equal(id_15078, TX(487)) || equal(id_15078, TX(527)))) ? TX(767) : kind3_15081); Value h4_15083 = ({ const Value t12964 = get(now5_15079, NM(633), SITE(8456)); !t12964.none() ? t12964 : Value(12.0); }); Value d_15084 = ({ const Value t12965 = get(now5_15079, NM(869), SITE(8457)); !t12965.none() ? t12965 : Value(2.0); }); bool free4_15085 = less(d_15084, Value(4.0), 1); Value wet7_15086 = ({ const Value t12966 = get(now5_15079, NM(729), SITE(8458)); truthy(t12966) ? t12966 : Value(0.0); }); Value snow2_15087 = ({ const Value t12967 = get(now5_15079, NM(486), SITE(8459)); truthy(t12967) ? t12967 : Value(0.0); }); Value dark5_15088 = ({ const Value t12968 = get(now5_15079, NM(65), SITE(8460)); truthy(t12968) ? t12968 : Value(0.0); }); Value T6_15089 = ({ const Value t12969 = get(now5_15079, NM(608), SITE(8461)); !t12969.none() ? t12969 : Value(18.0); });
if (equal(what_15082, TX(179))) {
return ({ const Value t12970[] = {id_15078, now5_15079}; call(G.fieldwork_1851, undefined, t12970, uint32_t(2)); });
}
if (equal(what_15082, TX(768))) {
return Value((0.35 + (0.65 * num(({ const Value t12971[] = {({ double t12973 = (num(snow2_15087) * 3.0); add(Value(t12973), ({ const Value t12972 = get(now5_15079, NM(559), SITE(8462)); truthy(t12972) ? t12972 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12971, uint32_t(1)); })))));
}
if (equal(what_15082, TX(769))) {
{
Value H7_15094 = element(G.HOLIDAY_1847, id_15078);
return Value((truthy(({ const bool t12977 = free4_15085; t12977 ? Value(t12977) : ({ const Value t12976 = H7_15094; !truthy(t12976) ? t12976 : ({ const Value t12974[] = {({ const Value t12975 = get(now5_15079, NM(560), SITE(8463)); !t12975.none() ? t12975 : Value(100.0); }), H7_15094}; call(G.within2_1850, undefined, t12974, uint32_t(2)); }); }); })) ? 0.0 : (((less(h4_15083, Value(6.4), 1) && less(h4_15083, Value(8.7), 0)) || (less(h4_15083, Value(13.8), 1) && less(h4_15083, Value(16.6), 0))) ? 1.6 : 0.0)));
}
}
double q2_15090 = ({ Value t12979 = ({ const Value t12978[] = {((free4_15085 && !(equal(id_15078, TX(527)) && equal(d_15084, Value(5.0)))) ? G.FREE_1837 : G.CARS2_1836), h4_15083}; call(G.at5_1841, undefined, t12978, uint32_t(2)); }); Jpow(num(t12979), G.KEEP3_1842); });
Value R6_15091 = element(G.REST2_1845, id_15078); Value rest5_15092 = (truthy(({ const Value t12980 = R6_15091; !truthy(t12980) ? t12980 : Value(free4_15085); })) ? element(R6_15091, (num(d_15084) - 5.0)) : Value(1.0));
if (equal(what_15082, TX(770))) {
(void)(q2_15090 = (({ Value t12982 = ({ const Value t12981[] = {G.HAUL_1838, h4_15083}; call(G.at5_1841, undefined, t12981, uint32_t(2)); }); Jpow(num(t12982), (equal(road7_15080, TX(593)) ? G.HAULS_1843 : G.BACKROAD_1844)); }) * num(rest5_15092)));
} else {
if (equal(what_15082, TX(771))) {
(void)(q2_15090 = (((less(h4_15083, Value(19.0), 1) || less(h4_15083, Value(6.0), 0)) ? 1.8 : 0.6) * num(rest5_15092)));
} else {
if (equal(what_15082, TX(772))) {
(void)(q2_15090 = (Jpow(num(({ const Value t12983[] = {G.SHOP_1839, h4_15083}; call(G.at5_1841, undefined, t12983, uint32_t(2)); })), 0.7) * std::sqrt(num(rest5_15092))));
} else {
if (equal(what_15082, TX(773))) {
(void)(q2_15090 = Jpow(num(({ const Value t12984[] = {G.PLAY_1840, h4_15083}; call(G.at5_1841, undefined, t12984, uint32_t(2)); })), 0.5));
} else {
if (equal(what_15082, TX(774))) {
(void)(q2_15090 = Jmax(q2_15090, 0.55));
} else {
if ((equal(what_15082, TX(775)) || equal(what_15082, TX(259)))) {
{
(void)(q2_15090 = (Jpow(num(({ const Value t12985[] = {G.PLAY_1840, h4_15083}; call(G.at5_1841, undefined, t12985, uint32_t(2)); })), 0.7) * (free4_15085 ? 1.5 : 1.0)));
if ((equal(k_15077, TX(265)) || equal(what_15082, TX(259)))) {
(void)(q2_15090 = ({ double t12993 = q2_15090; (t12993 * ({ double t12992 = ({ Value t12988 = ({ const Value t12986[] = {Value(((num(T6_15089) - 2.0) / 12.0)), Value(0.08), Value(1.0)}; call(G.clamp4_264, undefined, t12986, uint32_t(3)); }); (num(t12988) * (1.0 - (0.75 * num(({ const Value t12987[] = {Value((num(wet7_15086) * 2.5))}; call(G.clamp4_264, undefined, t12987, uint32_t(1)); }))))); }); (t12992 * (1.0 - (0.95 * num(({ const Value t12989[] = {({ double t12991 = (num(snow2_15087) * 3.0); add(Value(t12991), ({ const Value t12990 = get(now5_15079, NM(559), SITE(8464)); truthy(t12990) ? t12990 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t12989, uint32_t(1)); }))))); })); }));
}
}
} else {
if (equal(what_15082, TX(767))) {
(void)(q2_15090 = ({ double t12999 = q2_15090; (t12999 * ({ Value t12998 = ({ const Value t12994[] = {Value(1.0), element(({ const Value t12995 = element(G.HARDY_1848, id_15078); truthy(t12995) ? t12995 : listed({Value(0.35)}); }), 0.0), ({ const Value t12996[] = {Value((num(wet7_15086) * 2.5))}; call(G.clamp4_264, undefined, t12996, uint32_t(1)); })}; call(G.mix3_265, undefined, t12994, uint32_t(3)); }); (num(t12998) * num(({ const Value t12997[] = {Value((num(add(T6_15089, Value(2.0))) / 12.0)), Value(0.1), Value(1.0)}; call(G.clamp4_264, undefined, t12997, uint32_t(3)); }))); })); }));
} else {
if (equal(what_15082, TX(776))) {
(void)(q2_15090 = ({ double t13012 = ({ double t13008 = ({ double t13006 = ({ double t13002 = Jpow(num(({ const Value t13000[] = {G.PLAY_1840, h4_15083}; call(G.at5_1841, undefined, t13000, uint32_t(2)); })), 0.6); (t13002 * num(({ const Value t13001[] = {Value(1.0), Value(((equal(id_15078, TX(527)) || equal(id_15078, TX(487))) ? 0.3 : 0.05)), dark5_15088}; call(G.mix3_265, undefined, t13001, uint32_t(3)); }))); }); (t13006 * num(({ const Value t13003[] = {Value(1.0), element(({ const Value t13004 = element(G.HARDY_1848, id_15078); truthy(t13004) ? t13004 : listed({Value(0.0), Value(0.2)}); }), 1.0), ({ const Value t13005[] = {Value((num(wet7_15086) * 2.5))}; call(G.clamp4_264, undefined, t13005, uint32_t(1)); })}; call(G.mix3_265, undefined, t13003, uint32_t(3)); }))); }); (t13008 * num(({ const Value t13007[] = {Value((num(add(T6_15089, Value(1.0))) / 11.0)), Value(0.06), Value(1.0)}; call(G.clamp4_264, undefined, t13007, uint32_t(3)); }))); }); (t13012 * (1.0 - (0.95 * num(({ const Value t13009[] = {({ double t13011 = (num(snow2_15087) * 3.0); add(Value(t13011), ({ const Value t13010 = get(now5_15079, NM(559), SITE(8465)); truthy(t13010) ? t13010 : Value(0.0); })); })}; call(G.clamp4_264, undefined, t13009, uint32_t(1)); }))))); }));
}
}
}
}
}
}
}
}
Value Y_15093 = element(G.YEAR2_1846, id_15078);
if (truthy(Y_15093)) {
(void)(q2_15090 = ({ double t13016 = q2_15090; (t13016 * (1.0 - ({ Value t13015 = element(Y_15093, 1.0); (num(t13015) * (0.5 - (0.5 * std::cos((((({ Value t13014 = ({ const Value t13013 = get(now5_15079, NM(560), SITE(8466)); !t13013.none() ? t13013 : element(Y_15093, 0.0); }); (num(t13014) - num(element(Y_15093, 0.0))); }) / 365.0) * 2.0) * M_PI))))); }))); }));
}
return Value(({ double t13018 = ({ double t13017 = q2_15090; (t13017 * (1.0 - (0.12 * num(wet7_15086)))); }); (t13018 * (1.0 - (0.38 * num(snow2_15087)))); }));
}
// function 57671
Value w960(const Call& c) { (void)c;     Value q2_15467 = c[0]; 
return q2_15467;
}
// body3 58928
Value f1094(Value f3_15813, Box* c2_15674, double tilt2_15724, double drop4_15721, double bob_15719, Value px0_15725, Value py0_15726) { 
(void)({ const Value t15173 = c2_15674->v; invoke(t15173, NM(35), SITE(9666), nullptr, uint32_t(0)); });
if (truthy(({ const double t15175 = ({ const double t15174 = tilt2_15724; truthy(t15174) ? t15174 : drop4_15721; }); truthy(t15175) ? t15175 : bob_15719; }))) {
{
(void)({ const Value t15176 = c2_15674->v; ({ const Value t15177[] = {px0_15725, Value(((num(py0_15726) - drop4_15721) + bob_15719))}; invoke(t15176, NM(187), SITE(9667), t15177, uint32_t(2)); }); });
(void)({ const Value t15178 = c2_15674->v; ({ const Value t15179[] = {Value(tilt2_15724)}; invoke(t15178, NM(279), SITE(9668), t15179, uint32_t(1)); }); });
(void)({ const Value t15180 = c2_15674->v; ({ const Value t15181[] = {Value((-num(px0_15725))), Value((-num(py0_15726)))}; invoke(t15180, NM(187), SITE(9669), t15181, uint32_t(2)); }); });
}
}
(void)call(f3_15813, undefined, nullptr, uint32_t(0));
(void)({ const Value t15182 = c2_15674->v; invoke(t15182, NM(40), SITE(9670), nullptr, uint32_t(0)); });
return undefined;
}
// drawRoom 61985
Value w1194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_16660 = c[0]; Value B14_16661 = c[1]; Value T6_16662 = c[2]; Value R6_16663 = c[3]; const Value t18396 = c[4]; needObject(t18396); Value t18397 = get(t18396, NM(516), SITE(11676)); if (t18397.undef()) t18397 = Value(1.0); Value seed2_16664 = t18397; Value t18398 = get(t18396, NM(780), SITE(11677)); if (t18398.undef()) t18398 = null; Value live3_16665 = t18398; Value t18399 = get(t18396, NM(200), SITE(11678)); if (t18399.undef()) t18399 = Value(array()); Value people9_16666 = t18399; Value box11_16667 = get(t18396, NM(488), SITE(11679)); 
const Value t18400 = K2_16660; needObject(t18400); Value c2_16668 = get(t18400, NM(186), SITE(11680)); Value css12_16669 = get(t18400, NM(479), SITE(11681)); Value mixc18_16670 = get(t18400, NM(480), SITE(11682)); Value L5_16671 = get(t18400, NM(207), SITE(11683)); Value p_16672 = f1187(R6_16663, seed2_16664); Value land3_16673 = get(get(get(K2_16660, NM(515), SITE(11684)), NM(104), SITE(11685)), NM(80), SITE(11686)); Value n3_16674 = ({ const Value t18401[] = {get(L5_16671, NM(65), SITE(11687)), ({ const Value t18402 = get(R6_16663, NM(66), SITE(11688)); truthy(t18402) ? t18402 : Value(0.0); })}; call(G.max7_2072, undefined, t18401, uint32_t(2)); }); Value q2_16675 = ({ const Value t18403[] = {get(B14_16661, NM(302), SITE(11689)), Value(9.0), Value(13.5)}; call(G.ease4_2079, undefined, t18403, uint32_t(3)); }); Value W9_16676 = get(R6_16663, NM(154), SITE(11690)); const Value t18404 = listOf(get(R6_16663, NM(1083), SITE(11691))); Value dx_16677 = element(t18404, 0.0); Value dw_16678 = element(t18404, 1.0); Value dh_16679 = element(t18404, 2.0); Value t18405 = element(t18404, 3.0); if (t18405.undef()) t18405 = TX(1096); Value kind3_16680 = t18405; Value G23_16681 = ({ const Value t18406 = element(G.GOODS_2083, land3_16673); truthy(t18406) ? t18406 : get(G.GOODS_2083, NM(816), SITE(11692)); }); Value r4_16682 = Value(function(w1195, "r4", 0, {seed2_16664}, 2)); Value al_16683 = get(c2_16668, NM(30), SITE(11693));
Value I2_16684 = Value(function(w1196, "I2", 1, {T6_16662, n3_16674}, 2)); Value wall6_16686 = ({ const Value t18407 = get(R6_16663, NM(568), SITE(11694)); truthy(t18407) ? t18407 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood5_16687 = ({ const Value t18408 = get(R6_16663, NM(53), SITE(11695)); truthy(t18408) ? t18408 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_16674, Value(0.03), 1)) {
{
Value S44_16696 = ({ const Value t18409[] = {Value(22.6)}; call(box11_16667, undefined, t18409, uint32_t(1)); });
for (Walk t18410(({ Arr* t18412 = array(2); spread(t18412, W9_16676); t18412->push(listed({dx_16677, Value(0.0), dw_16678})); Value{t18412}; })); t18410.next();) { const Value t18411 = listOf(t18410.now()); Value x_16697 = element(t18411, 0.0); Value w_16698 = element(t18411, 2.0);
{
Value g_16699 = ({ const Value t18413 = c2_16668; ({ const Value t18414[] = {Value(0.0), ({ const Value t18415 = B14_16661; ({ const Value t18416[] = {Value(0.0), x_16697}; invoke(t18415, NM(485), SITE(11696), t18416, uint32_t(2)); }); }), Value(0.0), ({ const Value t18417 = S44_16696; ({ const Value t18418[] = {Value(0.0), x_16697}; invoke(t18417, NM(485), SITE(11697), t18418, uint32_t(2)); }); })}; invoke(t18413, NM(301), SITE(11698), t18414, uint32_t(4)); }); });
(void)({ const Value t18419 = g_16699; ({ const Value t18420[] = {Value(0.0), glue({TX(1097), Value((0.42 * num(n3_16674))), TX(22)})}; invoke(t18419, NM(45), SITE(11699), t18420, uint32_t(2)); }); });
(void)({ const Value t18421 = g_16699; ({ const Value t18422[] = {Value(1.0), TX(1098)}; invoke(t18421, NM(45), SITE(11700), t18422, uint32_t(2)); }); });
(void)({ const Value t18423 = g_16699; set(c2_16668, NM(27), t18423, SITE(11701)); t18423; });
(void)({ const Value t18424 = c2_16668; invoke(t18424, NM(119), SITE(11702), nullptr, uint32_t(0)); });
(void)({ const Value t18425 = c2_16668; ({ const Value t18426[] = {({ const Value t18427 = B14_16661; ({ const Value t18428[] = {x_16697}; invoke(t18427, NM(481), SITE(11703), t18428, uint32_t(1)); }); }), ({ const Value t18429 = B14_16661; ({ const Value t18430[] = {Value(0.0), x_16697}; invoke(t18429, NM(485), SITE(11704), t18430, uint32_t(2)); }); })}; invoke(t18425, NM(326), SITE(11705), t18426, uint32_t(2)); }); });
(void)({ const Value t18431 = c2_16668; ({ const Value t18432[] = {({ const Value t18433 = B14_16661; ({ const Value t18434[] = {add(x_16697, w_16698)}; invoke(t18433, NM(481), SITE(11706), t18434, uint32_t(1)); }); }), ({ const Value t18435 = B14_16661; ({ const Value t18436[] = {Value(0.0), add(x_16697, w_16698)}; invoke(t18435, NM(485), SITE(11707), t18436, uint32_t(2)); }); })}; invoke(t18431, NM(276), SITE(11708), t18432, uint32_t(2)); }); });
(void)({ const Value t18437 = c2_16668; ({ const Value t18438[] = {({ const Value t18439 = S44_16696; ({ const Value t18440[] = {add(add(x_16697, w_16698), Value(0.5))}; invoke(t18439, NM(481), SITE(11709), t18440, uint32_t(1)); }); }), ({ const Value t18441 = S44_16696; ({ const Value t18442[] = {Value(0.0), add(x_16697, w_16698)}; invoke(t18441, NM(485), SITE(11710), t18442, uint32_t(2)); }); })}; invoke(t18437, NM(276), SITE(11711), t18438, uint32_t(2)); }); });
(void)({ const Value t18443 = c2_16668; ({ const Value t18444[] = {({ const Value t18445 = S44_16696; ({ const Value t18446[] = {Value((num(x_16697) - 0.5))}; invoke(t18445, NM(481), SITE(11712), t18446, uint32_t(1)); }); }), ({ const Value t18447 = S44_16696; ({ const Value t18448[] = {Value(0.0), x_16697}; invoke(t18447, NM(485), SITE(11713), t18448, uint32_t(2)); }); })}; invoke(t18443, NM(276), SITE(11714), t18444, uint32_t(2)); }); });
(void)({ const Value t18449 = c2_16668; invoke(t18449, NM(204), SITE(11715), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t18450(({ Arr* t18452 = array(2); spread(t18452, W9_16676); t18452->push(listed({dx_16677, Value(0.0), dw_16678, dh_16679})); Value{t18452}; })); t18450.next();) { const Value t18451 = listOf(t18450.now()); Value x_16700 = element(t18451, 0.0); Value y_16701 = element(t18451, 1.0); Value w_16702 = element(t18451, 2.0); Value h4_16703 = element(t18451, 3.0);
{
(void)({ const Value t18453 = B14_16661; ({ const Value t18454[] = {x_16700, y_16701, w_16702, h4_16703, ({ const Value t18455 = T6_16662; ({ const Value t18456[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t18455, NM(892), SITE(11716), t18456, uint32_t(1)); }); }), Value(false)}; invoke(t18453, NM(120), SITE(11717), t18454, uint32_t(6)); }); });
(void)({ const Value t18457 = B14_16661; ({ const Value t18458[] = {x_16700, y_16701, w_16702, h4_16703, ({ const Value t18459 = T6_16662; ({ const Value t18460[] = {Value(0.95)}; invoke(t18459, NM(470), SITE(11718), t18460, uint32_t(1)); }); }), Value(false)}; invoke(t18457, NM(120), SITE(11719), t18458, uint32_t(6)); }); });
}
}
if (less(q2_16675, Value(0.01), 1)) {
{
(void)({ const Value t18461 = c2_16668; invoke(t18461, NM(35), SITE(11720), nullptr, uint32_t(0)); });
(void)({ const Value t18462 = c2_16668; invoke(t18462, NM(119), SITE(11721), nullptr, uint32_t(0)); });
for (Walk t18463(({ Arr* t18465 = array(2); spread(t18465, W9_16676); t18465->push(listed({dx_16677, Value(0.0), dw_16678, dh_16679})); Value{t18465}; })); t18463.next();) { const Value t18464 = listOf(t18463.now()); Value x_16720 = element(t18464, 0.0); Value y_16721 = element(t18464, 1.0); Value w_16722 = element(t18464, 2.0); Value h4_16723 = element(t18464, 3.0);
(void)({ const Value t18466 = c2_16668; ({ const Value t18467[] = {({ const Value t18468 = B14_16661; ({ const Value t18469[] = {x_16720}; invoke(t18468, NM(481), SITE(11722), t18469, uint32_t(1)); }); }), ({ const Value t18470 = B14_16661; ({ const Value t18471[] = {add(y_16721, h4_16723), x_16720}; invoke(t18470, NM(485), SITE(11723), t18471, uint32_t(2)); }); }), Value((num(w_16722) * num(get(B14_16661, NM(302), SITE(11724))))), Value((num(h4_16723) * num(get(B14_16661, NM(302), SITE(11725)))))}; invoke(t18466, NM(120), SITE(11726), t18467, uint32_t(4)); }); });
}
(void)({ const Value t18472 = c2_16668; invoke(t18472, NM(121), SITE(11727), nullptr, uint32_t(0)); });
(void)({ const double t18473 = (num(al_16683) * num(q2_16675)); set(c2_16668, NM(30), Value(t18473), SITE(11728)); t18473; });
Value Z7_16704 = ({ const Value t18474[] = {get(G.IN_2080, NM(568), SITE(11729))}; call(box11_16667, undefined, t18474, uint32_t(1)); }); Value S44_16705 = ({ const Value t18475[] = {Value((num(get(G.IN_2080, NM(568), SITE(11730))) - 0.25))}; call(box11_16667, undefined, t18475, uint32_t(1)); }); Value H7_16706 = get(R6_16663, NM(140), SITE(11731)); Value a2_16707 = get(R6_16663, NM(60), SITE(11732)); Value b_16708 = get(R6_16663, NM(129), SITE(11733));
(void)({ Value t18476 = listed({listed({Z7_16704, a2_16707, Value(0.0)}), listed({Z7_16704, b_16708, Value(0.0)}), listed({Z7_16704, b_16708, H7_16706}), listed({Z7_16704, a2_16707, H7_16706})}); f1199(t18476, f1198(wall6_16686, undefined, css12_16669, I2_16684, T6_16662, n3_16674), c2_16668); });
(void)({ Value t18478 = listed({listed({B14_16661, a2_16707, Value(0.0)}), listed({B14_16661, b_16708, Value(0.0)}), listed({Z7_16704, b_16708, Value(0.0)}), listed({Z7_16704, a2_16707, Value(0.0)})}); f1199(t18478, f1198(({ const Value t18477 = get(R6_16663, NM(175), SITE(11734)); truthy(t18477) ? t18477 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_16669, I2_16684, T6_16662, n3_16674), c2_16668); });
(void)({ Value t18481 = listed({listed({B14_16661, a2_16707, H7_16706}), listed({B14_16661, b_16708, H7_16706}), listed({Z7_16704, b_16708, H7_16706}), listed({Z7_16704, a2_16707, H7_16706})}); f1199(t18481, f1198(({ const Value t18479 = wall6_16686; ({ const Value t18480[] = {Value(function(w1201, "", 1, {}, 2))}; invoke(t18479, NM(16), SITE(11735), t18480, uint32_t(1)); }); }), undefined, css12_16669, I2_16684, T6_16662, n3_16674), c2_16668); });
(void)({ Value t18484 = listed({listed({B14_16661, a2_16707, Value(0.0)}), listed({Z7_16704, a2_16707, Value(0.0)}), listed({Z7_16704, a2_16707, H7_16706}), listed({B14_16661, a2_16707, H7_16706})}); f1199(t18484, f1198(({ const Value t18482 = wall6_16686; ({ const Value t18483[] = {Value(function(w1202, "", 1, {}, 2))}; invoke(t18482, NM(16), SITE(11736), t18483, uint32_t(1)); }); }), undefined, css12_16669, I2_16684, T6_16662, n3_16674), c2_16668); });
(void)({ Value t18487 = listed({listed({B14_16661, b_16708, Value(0.0)}), listed({Z7_16704, b_16708, Value(0.0)}), listed({Z7_16704, b_16708, H7_16706}), listed({B14_16661, b_16708, H7_16706})}); f1199(t18487, f1198(({ const Value t18485 = wall6_16686; ({ const Value t18486[] = {Value(function(w1203, "", 1, {}, 2))}; invoke(t18485, NM(16), SITE(11737), t18486, uint32_t(1)); }); }), undefined, css12_16669, I2_16684, T6_16662, n3_16674), c2_16668); });
if (equal(get(R6_16663, NM(1088), SITE(11738)), TX(1099))) {
(void)({ const Value t18488 = Z7_16704; ({ const Value t18489[] = {({ const Value t18490 = global(NM(122), SITE(11739)); ({ const Value t18491[] = {made(SHAPE(6), {Value(std::floor(((num(b_16708) - num(a2_16707)) / 1.4)))}), Value(function(w1204, "", 2, {a2_16707, H7_16706}, 2))}; invoke(t18490, NM(123), SITE(11740), t18491, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t18488, NM(210), SITE(11741), t18489, uint32_t(3)); }); });
} else {
if (equal(get(R6_16663, NM(1088), SITE(11742)), TX(25))) {
{
{ Value x_16735 = a2_16707; Box* e_16736 = box(Value(0.0));
for (bool t18492 = false;; t18492 = true) { if (t18492) { e_16736 = box(e_16736->v); (void)(x_16735 = add(x_16735, Value(0.8)));
(e_16736->v = Value((num(e_16736->v) + 1.0)));
 } if (!less(x_16735, b_16708, 0)) break;
(void)({ const Value t18493 = Z7_16704; ({ const Value t18494[] = {x_16735, Value(0.0), Value(0.78), H7_16706, f1198(({ const Value t18495 = wall6_16686; ({ const Value t18496[] = {Value(function(w1205, "", 1, {r4_16682, Value(reinterpret_cast<uint64_t>(e_16736), 0)}, 2))}; invoke(t18495, NM(16), SITE(11743), t18496, uint32_t(1)); }); }), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18493, NM(120), SITE(11744), t18494, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R6_16663, NM(1088), SITE(11745)), TX(57))) {
{ double e_16738 = 0.0;
for (; (e_16738 < 3.0); (e_16738 = (e_16738 + 1.0))) {
{
(void)({ const Value t18498 = c2_16668; invoke(t18498, NM(119), SITE(11746), nullptr, uint32_t(0)); });
{ Value x_16739 = add(a2_16707, Value((e_16738 * 0.13))); double i_16740 = 0.0;
for (; less(x_16739, b_16708, 0); (void)(x_16739 = add(x_16739, Value(0.42))), (i_16740 = (i_16740 + 1.0))) {
{
double g_16741 = ({ double t18501 = (0.12 + (0.1 * num(({ const Value t18500[] = {Value(71.0), Value(i_16740), Value(e_16738)}; call(r4_16682, undefined, t18500, uint32_t(3)); })))); (t18501 * num(get(Z7_16704, NM(302), SITE(11747)))); }); double y_16742 = ({ double t18503 = (num(H7_16706) - 0.1); (t18503 - (0.42 * num(({ const Value t18502[] = {Value(72.0), Value(i_16740), Value(e_16738)}; call(r4_16682, undefined, t18502, uint32_t(3)); })))); });
(void)({ const Value t18504 = c2_16668; ({ const Value t18505[] = {add(({ const Value t18506 = Z7_16704; ({ const Value t18507[] = {x_16739}; invoke(t18506, NM(481), SITE(11748), t18507, uint32_t(1)); }); }), Value(g_16741)), ({ const Value t18508 = Z7_16704; ({ const Value t18509[] = {Value(y_16742), x_16739}; invoke(t18508, NM(485), SITE(11749), t18509, uint32_t(2)); }); })}; invoke(t18504, NM(326), SITE(11750), t18505, uint32_t(2)); }); });
(void)({ const Value t18510 = c2_16668; ({ const Value t18511[] = {({ const Value t18512 = Z7_16704; ({ const Value t18513[] = {x_16739}; invoke(t18512, NM(481), SITE(11751), t18513, uint32_t(1)); }); }), ({ const Value t18514 = Z7_16704; ({ const Value t18515[] = {Value(y_16742), x_16739}; invoke(t18514, NM(485), SITE(11752), t18515, uint32_t(2)); }); }), Value(g_16741), Value(0.0), Value(7.0)}; invoke(t18510, NM(275), SITE(11753), t18511, uint32_t(5)); }); });
}
} }
(void)({ const Value t18517 = f1198(({ Value t18516 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t18516, e_16738); }), undefined, css12_16669, I2_16684, T6_16662, n3_16674); set(c2_16668, NM(27), t18517, SITE(11754)); t18517; });
(void)({ const Value t18518 = c2_16668; invoke(t18518, NM(204), SITE(11755), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_16710 = ({ const Value t18519 = G23_16681; ({ const Value t18520[] = {Value(function(w1206, "", 0, {}, 2))}; invoke(t18519, NM(16), SITE(11756), t18520, uint32_t(1)); }); });

for (Walk t18521(get(p_16672, NM(1087), SITE(11757))); t18521.next();) { Value u_16769 = t18521.now();
{
const Value t18522 = u_16769; needObject(t18522); Value x_16770 = get(t18522, NM(7), SITE(11758)); Value w_16771 = get(t18522, NM(4), SITE(11759)); Value k_16772 = get(t18522, NM(152), SITE(11760));
if (equal(k_16772, TX(1095))) {
{
(void)({ const Value t18523 = S44_16705; ({ const Value t18524[] = {Value((num(add(x_16770, Value((num(w_16771) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1198(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18523, NM(120), SITE(11761), t18524, uint32_t(5)); }); });
(void)({ const Value t18525 = S44_16705; ({ const Value t18526[] = {Value((num(add(x_16770, Value((num(w_16771) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1198(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18525, NM(120), SITE(11762), t18526, uint32_t(6)); }); });
(void)({ const Value t18527 = S44_16705; ({ const Value t18528[] = {add(add(x_16770, Value((num(w_16771) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1198(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18527, NM(349), SITE(11763), t18528, uint32_t(4)); }); });
}
} else {
if (equal(k_16772, TX(77))) {
{
(void)({ const Value t18529 = S44_16705; ({ const Value t18530[] = {x_16770, Value(0.0), w_16771, Value(2.15), f1198(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18529, NM(120), SITE(11764), t18530, uint32_t(5)); }); });
(void)({ const Value t18531 = S44_16705; ({ const Value t18532[] = {add(x_16770, Value(0.05)), Value(0.22), Value((num(w_16771) - 0.1)), Value(1.66), ({ const Value t18533[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_16674))))}; call(css12_16669, undefined, t18533, uint32_t(2)); }), Value(false)}; invoke(t18531, NM(120), SITE(11765), t18532, uint32_t(6)); }); });
(void)({ Value t18534 = add(x_16770, Value(0.05)); double t18535 = (num(w_16771) - 0.1); f1211(S44_16705, t18534, 0.24, t18535, 1.62, 5.0, add(get(u_16769, NM(126), SITE(11766)), Value(40.0)), Value(1.0), r4_16682, heap5_16710); });
(void)f1208(1.12, heap5_16710, c2_16668, G23_16681, css12_16669, I2_16684, T6_16662, n3_16674);
(void)({ const Value t18536 = S44_16705; ({ const Value t18537[] = {x_16770, Value(1.9), w_16771, Value(0.25), f1198(get(T6_16662, NM(1089), SITE(11767)), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18536, NM(120), SITE(11768), t18537, uint32_t(6)); }); });
(void)({ const Value t18538 = S44_16705; ({ const Value t18539[] = {listed({listed({listed({add(x_16770, Value((num(w_16771) / 2.0))), Value(0.2)}), listed({add(x_16770, Value((num(w_16771) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_16770, Value((num(w_16771) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_16770, Value((num(w_16771) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_16770, Value((num(w_16771) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_16770, Value((num(w_16771) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t18538, NM(210), SITE(11769), t18539, uint32_t(3)); }); });
(void)({ const Value t18540 = glue({TX(1100), Value((0.1 + (0.1 * num(n3_16674)))), TX(22)}); set(c2_16668, NM(27), t18540, SITE(11770)); t18540; });
(void)({ const Value t18541 = c2_16668; ({ const Value t18542[] = {({ const Value t18543 = S44_16705; ({ const Value t18544[] = {x_16770}; invoke(t18543, NM(481), SITE(11771), t18544, uint32_t(1)); }); }), ({ const Value t18545 = S44_16705; ({ const Value t18546[] = {Value(2.1), x_16770}; invoke(t18545, NM(485), SITE(11772), t18546, uint32_t(2)); }); }), Value((num(w_16771) * num(get(S44_16705, NM(302), SITE(11773))))), Value((2.1 * num(get(S44_16705, NM(302), SITE(11774)))))}; invoke(t18541, NM(46), SITE(11775), t18542, uint32_t(4)); }); });
}
} else {
if (equal(k_16772, TX(1093))) {
{
(void)({ const Value t18547 = S44_16705; ({ const Value t18548[] = {x_16770, Value(0.0), w_16771, Value(0.9), f1198(wood5_16687, undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18547, NM(120), SITE(11776), t18548, uint32_t(5)); }); });
(void)({ const Value t18549 = S44_16705; ({ const Value t18550[] = {add(x_16770, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1198(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18549, NM(120), SITE(11777), t18550, uint32_t(5)); }); });
(void)({ const Value t18551 = S44_16705; ({ const Value t18552[] = {add(x_16770, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t18553[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_16669, undefined, t18553, uint32_t(2)); }), Value(false)}; invoke(t18551, NM(120), SITE(11778), t18552, uint32_t(6)); }); });
(void)({ const Value t18554 = S44_16705; ({ const Value t18555[] = {add(x_16770, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1198(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18554, NM(120), SITE(11779), t18555, uint32_t(6)); }); });
{ double e_16774 = 0.0;
for (; (e_16774 < 4.0); (e_16774 = (e_16774 + 1.0))) {
(void)({ const Value t18557 = S44_16705; ({ const Value t18558[] = {({ Value t18559 = add(x_16770, Value(0.78)); add(t18559, Value((double(i32(e_16774) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_16774) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1198(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18557, NM(120), SITE(11780), t18558, uint32_t(6)); }); });
} }
(void)({ const Value t18560 = S44_16705; ({ const Value t18561[] = {add(x_16770, Value(0.05)), Value(1.6), Value((num(w_16771) - 0.1)), Value(0.4), f1198(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18560, NM(120), SITE(11781), t18561, uint32_t(5)); }); });
Value drink_16773 = ({ const Value t18563 = ({ const Value t18562[] = {get(K2_16660, NM(515), SITE(11782)), get(K2_16660, NM(103), SITE(11783)), TX(1093)}; call(G.wordAt_1196, undefined, t18562, uint32_t(3)); }); truthy(t18563) ? t18563 : (equal(land3_16673, TX(49)) ? TX(1101) : (equal(land3_16673, TX(531)) ? TX(1102) : TX(1103))); });
(void)({ const Value t18564 = S44_16705; ({ const Value t18565[] = {drink_16773, add(x_16770, Value((num(w_16771) / 2.0))), Value(1.7), ({ const Value t18566[] = {drink_16773, Value((num(w_16771) - 0.15)), Value(0.26)}; call(G.fitOf_1205, undefined, t18566, uint32_t(3)); }), TX(1104), Value(700.0), TX(11)}; invoke(t18564, NM(39), SITE(11784), t18565, uint32_t(7)); }); });
if (less(get(S44_16705, NM(302), SITE(11785)), Value(12.0), 1)) {
{
(void)({ const Value t18567 = c2_16668; invoke(t18567, NM(35), SITE(11786), nullptr, uint32_t(0)); });
{ double e_16775 = 0.0;
for (; (e_16775 < 3.0); (e_16775 = (e_16775 + 1.0))) {
{
Value t_16776 = ({ Value t18569 = get(K2_16660, NM(507), SITE(11787)); f379(t18569, 0.4, e_16775, Value(3.0), undefined); });
(void)({ const double t18571 = ({ double t18570 = ((num(al_16683) * num(q2_16675)) * 0.3); (t18570 * (1.0 - num(t_16776))); }); set(c2_16668, NM(30), Value(t18571), SITE(11788)); t18571; });
(void)({ const Value t18572 = S44_16705; ({ const Value t18573[] = {({ Value t18576 = add(x_16770, Value(0.33)); add(t18576, Value((0.05 * num(({ const Value t18574[] = {Value(({ double t18575 = (num(t_16776) * 7.0); (t18575 + e_16775); }))}; call(G.sin7_2074, undefined, t18574, uint32_t(1)); }))))); }), Value((1.05 + (num(t_16776) * 0.5))), Value((0.05 + (0.06 * num(t_16776)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t18572, NM(349), SITE(11789), t18573, uint32_t(4)); }); });
}
} }
(void)({ const Value t18577 = c2_16668; invoke(t18577, NM(40), SITE(11790), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_16772, TX(1094))) {
{
(void)({ const Value t18578 = S44_16705; ({ const Value t18579[] = {add(x_16770, Value(0.05)), Value(0.0), Value((num(w_16771) - 0.1)), Value(1.75), f1198(wood5_16687, undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18578, NM(120), SITE(11791), t18579, uint32_t(5)); }); });
{ double e_16777 = 0.0;
for (; (e_16777 < 4.0); (e_16777 = (e_16777 + 1.0))) {
{ double g_16778 = 0.0;
for (; (g_16778 < 4.0); (g_16778 = (g_16778 + 1.0))) {
(void)({ const Value t18582 = S44_16705; ({ const Value t18583[] = {({ Value t18585 = add(x_16770, Value(0.1)); add(t18585, Value((({ double t18584 = g_16778; (t18584 * (num(w_16771) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_16777 * 0.38))), Value((((num(w_16771) - 0.2) / 4.0) - 0.03)), Value(0.3), f1198((less(({ const Value t18587[] = {get(u_16769, NM(126), SITE(11793)), Value(e_16777), Value(g_16778)}; call(r4_16682, undefined, t18587, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G23_16681, double(i32((num(({ const Value t18586[] = {Value(e_16777), Value(g_16778), get(u_16769, NM(126), SITE(11792))}; call(r4_16682, undefined, t18586, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18582, NM(120), SITE(11794), t18583, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_16779 = equal(k_16772, TX(1092)); double y02_16780 = (till2_16779 ? 1.05 : 0.08); double h4_16781 = (till2_16779 ? 1.1 : 1.95);
(void)({ const Value t18588 = S44_16705; ({ const Value t18589[] = {x_16770, Value((till2_16779 ? 0.0 : 0.0)), w_16771, Value((till2_16779 ? 0.95 : 2.06)), f1198(wood5_16687, undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18588, NM(120), SITE(11795), t18589, uint32_t(5)); }); });
if (till2_16779) {
(void)({ const Value t18590 = S44_16705; ({ const Value t18591[] = {x_16770, Value(1.0), w_16771, Value(1.2), f1198(({ const Value t18592 = wood5_16687; ({ const Value t18593[] = {Value(function(w1212, "", 1, {}, 2))}; invoke(t18592, NM(16), SITE(11796), t18593, uint32_t(1)); }); }), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18590, NM(120), SITE(11797), t18591, uint32_t(6)); }); });
}
(void)({ Value t18594 = add(x_16770, Value(0.03)); double t18595 = (num(w_16771) - 0.06); f1211(S44_16705, t18594, y02_16780, t18595, h4_16781, (till2_16779 ? 4.0 : 5.0), add(get(u_16769, NM(126), SITE(11798)), Value(20.0)), Value(till2_16779), r4_16682, heap5_16710); });
(void)f1208(MISSING, heap5_16710, c2_16668, G23_16681, css12_16669, I2_16684, T6_16662, n3_16674);
(void)({ const Value t18596 = S44_16705; ({ const Value t18597[] = {({ const Value t18600 = ({ const Value t18598 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t18599[] = {Value(0.0), Value((till2_16779 ? 4.0 : 5.0))}; invoke(t18598, NM(74), SITE(11799), t18599, uint32_t(2)); }); }); ({ const Value t18601[] = {Value(function(w1213, "", 1, {x_16770, Value(y02_16780), Value(h4_16781), Value(till2_16779), w_16771}, 2))}; invoke(t18600, NM(16), SITE(11800), t18601, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18596, NM(210), SITE(11801), t18597, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_16714 = ({ const Value t18602[] = {Value((num(H7_16706) - 0.28)), Value(2.5)}; call(G.min7_2071, undefined, t18602, uint32_t(2)); }); Value cx_16715 = ({ Value t18603 = get(p_16672, NM(1084), SITE(11802)); add(t18603, Value((num(get(p_16672, NM(103), SITE(11803))) * 0.4))); }); Value Q6_16716 = listed({({ const Value t18604 = Z7_16704; ({ const Value t18605[] = {cx_16715}; invoke(t18604, NM(481), SITE(11804), t18605, uint32_t(1)); }); }), ({ const Value t18606 = Z7_16704; ({ const Value t18607[] = {high4_16714, cx_16715}; invoke(t18606, NM(485), SITE(11805), t18607, uint32_t(2)); }); })}); double hr_16717 = Jmod(num(get(get(K2_16660, NM(268), SITE(11806)), NM(174), SITE(11807))), 24.0);
if (less(H7_16706, Value(2.55), 1)) {
{
(void)({ const Value t18608 = Z7_16704; ({ const Value t18609[] = {cx_16715, high4_16714, Value(0.2), f1198(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18608, NM(349), SITE(11808), t18609, uint32_t(4)); }); });
(void)({ const Value t18610 = f1198(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674); set(c2_16668, NM(289), t18610, SITE(11809)); t18610; });
(void)({ const Value t18612 = ({ const Value t18611[] = {Value(0.8), Value((0.035 * num(get(Z7_16704, NM(302), SITE(11810)))))}; call(G.max7_2072, undefined, t18611, uint32_t(2)); }); set(c2_16668, NM(290), t18612, SITE(11811)); t18612; });
(void)({ const Value t18613 = c2_16668; invoke(t18613, NM(119), SITE(11812), nullptr, uint32_t(0)); });
for (Walk t18614(listed({listed({Value((hr_16717 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_16717, 1.0)), Value(0.155)})})); t18614.next();) { const Value t18615 = listOf(t18614.now()); Value ang_16784 = element(t18615, 0.0); Value l_16785 = element(t18615, 1.0);
{
(void)({ const Value t18616 = c2_16668; ({ Arr* t18617 = array(1); spread(t18617, Q6_16716); const Value t18617r = invoke(t18616, NM(326), SITE(11813), t18617->a, uint32_t(t18617->n)); keep(t18617); t18617r; }); });
(void)({ const Value t18618 = c2_16668; ({ const Value t18619[] = {({ Value t18623 = element(Q6_16716, 0.0); add(t18623, Value(({ double t18622 = (num(({ const Value t18620[] = {Value(({ double t18621 = (num(ang_16784) * 2.0); (t18621 * num(G.PI6_2077)); }))}; call(G.sin7_2074, undefined, t18620, uint32_t(1)); })) * num(l_16785)); (t18622 * num(get(Z7_16704, NM(302), SITE(11814)))); }))); }), Value(({ Value t18627 = element(Q6_16716, 1.0); (num(t18627) - ({ double t18626 = (num(({ const Value t18624[] = {Value(({ double t18625 = (num(ang_16784) * 2.0); (t18625 * num(G.PI6_2077)); }))}; call(G.cos6_2075, undefined, t18624, uint32_t(1)); })) * num(l_16785)); (t18626 * num(get(Z7_16704, NM(302), SITE(11815)))); })); }))}; invoke(t18618, NM(276), SITE(11816), t18619, uint32_t(2)); }); });
}
}
(void)({ const Value t18628 = c2_16668; invoke(t18628, NM(291), SITE(11817), nullptr, uint32_t(0)); });
}
}
if (less(H7_16706, Value(2.7), 1)) {
{
Value tx_16786 = ({ Value t18629 = get(p_16672, NM(1086), SITE(11818)); add(t18629, Value((num(get(p_16672, NM(103), SITE(11819))) * 0.2))); }); double f3_16787 = double(i32((num(get(K2_16660, NM(507), SITE(11820))) * 0.7)) | i32(0.0));
(void)({ const Value t18630 = S44_16705; ({ const Value t18631[] = {Value((num(tx_16786) - 0.5)), Value((num(H7_16706) - 0.8)), Value(1.0), Value(0.58), f1198(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18630, NM(120), SITE(11821), t18631, uint32_t(5)); }); });
(void)({ const Value t18632 = S44_16705; ({ const Value t18633[] = {Value((num(tx_16786) - 0.45)), Value((num(H7_16706) - 0.75)), Value(0.9), Value(0.48), ({ const Value t18634[] = {({ const Value t18637 = ({ Value t18636 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t18636, double(i32((num(({ const Value t18635[] = {Value(f3_16787)}; call(G.hash2_2081, undefined, t18635, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t18638[] = {Value(function(w1214, "", 1, {Value(f3_16787)}, 2))}; invoke(t18637, NM(16), SITE(11822), t18638, uint32_t(1)); }); }), Value(1.0)}; call(css12_16669, undefined, t18634, uint32_t(2)); }), Value(false)}; invoke(t18632, NM(120), SITE(11823), t18633, uint32_t(6)); }); });
}
}
for (Walk t18639(listed({Value(26.2), Value(27.7)})); t18639.next();) { Value z_16789 = t18639.now();
{
Value V5_16790 = ({ const Value t18640[] = {z_16789}; call(box11_16667, undefined, t18640, uint32_t(1)); }); Value m3_16791 = ({ const Value t18641[] = {Value(2.0), Value(Jround(((num(b_16708) - num(a2_16707)) / 3.0)))}; call(G.max7_2072, undefined, t18641, uint32_t(2)); });
{ double e_16792 = 0.0;
for (; less(Value(e_16792), m3_16791, 0); (e_16792 = (e_16792 + 1.0))) {
{
Value x_16793 = add(a2_16707, Value((({ double t18643 = (e_16792 + 0.5); (t18643 * (num(b_16708) - num(a2_16707))); }) / num(m3_16791))));
(void)({ const Value t18644 = V5_16790; ({ const Value t18645[] = {Value((num(x_16793) - 0.6)), Value((num(H7_16706) - 0.09)), Value(1.2), Value(0.07), ({ const Value t18646[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_16674))))}; call(css12_16669, undefined, t18646, uint32_t(2)); }), Value(false)}; invoke(t18644, NM(120), SITE(11824), t18645, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t18649 = less(H7_16706, Value(2.6), 1); !t18649 ? Value(t18649) : ({ const Value t18647 = listed({TX(527), TX(487), TX(47), TX(48)}); ({ const Value t18648[] = {land3_16673}; invoke(t18647, NM(443), SITE(11825), t18648, uint32_t(1)); }); }); }))) {
{
Value V5_16794 = ({ const Value t18650[] = {Value(27.1)}; call(box11_16667, undefined, t18650, uint32_t(1)); }); Value x_16795 = (truthy(get(p_16672, NM(678), SITE(11829))) ? Value((num(({ Value t18651 = element(get(p_16672, NM(678), SITE(11826)), 0.0); add(t18651, element(get(p_16672, NM(678), SITE(11827)), 1.0)); })) / 2.0)) : get(p_16672, NM(1084), SITE(11828))); double l_16796 = (0.75 * num(({ const Value t18652[] = {({ const Value t18653[] = {Value((num(get(K2_16660, NM(507), SITE(11830))) * 5.0))}; call(G.cos6_2075, undefined, t18653, uint32_t(1)); })}; call(G.abs6_2073, undefined, t18652, uint32_t(1)); })));
(void)({ const Value t18654 = V5_16794; ({ const Value t18655[] = {Value((num(x_16795) - 0.02)), Value((num(H7_16706) - 0.34)), Value(0.04), Value(0.34), f1198(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18654, NM(120), SITE(11831), t18655, uint32_t(6)); }); });
(void)({ const Value t18656 = V5_16794; ({ const Value t18657[] = {Value((num(x_16795) - l_16796)), Value((num(H7_16706) - 0.38)), Value((2.0 * l_16796)), Value(0.05), f1198(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18656, NM(120), SITE(11832), t18657, uint32_t(6)); }); });
}
}
Value row9_16718 = Value(array());
if (truthy(get(p_16672, NM(678), SITE(11833)))) {
(void)({ const Value t18658 = row9_16718; ({ const Value t18659[] = {listed({get(G.IN_2080, NM(1090), SITE(11834)), Value(function(w1215, "", 0, {box11_16667, p_16672, T6_16662, css12_16669, I2_16684, n3_16674, r4_16682, heap5_16710, c2_16668, G23_16681}, 2))})}; invoke(t18658, NM(2), SITE(11835), t18659, uint32_t(1)); }); });
}
(void)({ const Value t18660 = row9_16718; ({ const Value t18661[] = {listed({add(get(G.IN_2080, NM(1091), SITE(11836)), Value(0.02)), Value(function(w1217, "", 0, {box11_16667, p_16672, wood5_16687, T6_16662, css12_16669, n3_16674, G23_16681, seed2_16664, land3_16673, K2_16660, I2_16684}, 2))})}; invoke(t18660, NM(2), SITE(11837), t18661, uint32_t(1)); }); });
if (!looseEqual(get(p_16672, NM(807), SITE(11838)), null)) {
(void)({ const Value t18662 = row9_16718; ({ const Value t18663[] = {listed({add(get(G.IN_2080, NM(149), SITE(11839)), Value(0.32)), Value(function(w1218, "", 0, {box11_16667, p_16672, css12_16669, I2_16684, T6_16662, n3_16674}, 2))}), listed({add(get(G.IN_2080, NM(149), SITE(11840)), Value(0.28)), Value(function(w1219, "", 0, {box11_16667, p_16672, css12_16669, I2_16684, T6_16662, n3_16674}, 2))})}; invoke(t18662, NM(2), SITE(11841), t18663, uint32_t(2)); }); });
}
Value kit5_16719 = ({ Obj* t18664 = object(2); copyInto(t18664, K2_16660); t18664->put(NM(1092), I2_16684); Value{t18664}; });
for (Walk t18665(people9_16666); t18665.next();) { Value f3_16811 = t18665.now();
{
Value g_16812 = ({ const Value t18666[] = {kit5_16719}; call(f3_16811, undefined, t18666, uint32_t(1)); });
if (truthy(g_16812)) {
(void)({ const Value t18667 = row9_16718; ({ const Value t18668[] = {g_16812}; invoke(t18667, NM(2), SITE(11842), t18668, uint32_t(1)); }); });
}
}
}
(void)({ const Value t18669 = row9_16718; ({ const Value t18670[] = {Value(function(w1220, "", 2, {}, 2))}; invoke(t18669, NM(78), SITE(11843), t18670, uint32_t(1)); }); });
for (Walk t18671(row9_16718); t18671.next();) { Value e_16815 = t18671.now();
(void)({ const Value t18672 = e_16815; const Value t18673 = element(t18672, Value(1.0)); call(t18673, t18672, nullptr, uint32_t(0)); });
}
if (less(n3_16674, Value(0.9), 0)) {
{
(void)({ const double t18675 = (({ double t18674 = (num(al_16683) * num(q2_16675)); (t18674 * (1.0 - num(n3_16674))); }) * 0.13); set(c2_16668, NM(30), Value(t18675), SITE(11844)); t18675; });
(void)({ const Value t18678 = ({ const Value t18676[] = {({ const Value t18677[] = {get(L5_16671, NM(506), SITE(11845)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc18_16670, undefined, t18677, uint32_t(3)); })}; call(css12_16669, undefined, t18676, uint32_t(1)); }); set(c2_16668, NM(27), t18678, SITE(11846)); t18678; });
for (Walk t18679(W9_16676); t18679.next();) { const Value t18680 = listOf(t18679.now()); Value x_16816 = element(t18680, 0.0); Value y_16817 = element(t18680, 1.0); Value w_16818 = element(t18680, 2.0); Value h4_16819 = element(t18680, 3.0);
{
(void)({ const Value t18681 = c2_16668; invoke(t18681, NM(119), SITE(11847), nullptr, uint32_t(0)); });
{ double e_16820 = 0.15;
for (; less(Value(e_16820), w_16818, 0); (void)(e_16820 = (e_16820 + 2.6))) {
{
(void)({ const Value t18683 = c2_16668; ({ const Value t18684[] = {({ const Value t18685 = B14_16661; ({ const Value t18686[] = {add(x_16816, Value(e_16820))}; invoke(t18685, NM(481), SITE(11848), t18686, uint32_t(1)); }); }), ({ const Value t18687 = B14_16661; ({ const Value t18688[] = {y_16817, x_16816}; invoke(t18687, NM(485), SITE(11849), t18688, uint32_t(2)); }); })}; invoke(t18683, NM(326), SITE(11850), t18684, uint32_t(2)); }); });
(void)({ const Value t18689 = c2_16668; ({ const Value t18690[] = {({ const Value t18691 = B14_16661; ({ const Value t18692[] = {add(add(x_16816, Value(e_16820)), Value(0.7))}; invoke(t18691, NM(481), SITE(11851), t18692, uint32_t(1)); }); }), ({ const Value t18693 = B14_16661; ({ const Value t18694[] = {y_16817, x_16816}; invoke(t18693, NM(485), SITE(11852), t18694, uint32_t(2)); }); })}; invoke(t18689, NM(276), SITE(11853), t18690, uint32_t(2)); }); });
(void)({ const Value t18695 = c2_16668; ({ const Value t18696[] = {({ const Value t18697 = B14_16661; ({ const Value t18698[] = {({ Value t18699 = add(add(x_16816, Value(e_16820)), Value(0.7)); add(t18699, Value((num(h4_16819) * 0.4))); })}; invoke(t18697, NM(481), SITE(11854), t18698, uint32_t(1)); }); }), ({ const Value t18700 = B14_16661; ({ const Value t18701[] = {add(y_16817, h4_16819), x_16816}; invoke(t18700, NM(485), SITE(11855), t18701, uint32_t(2)); }); })}; invoke(t18695, NM(276), SITE(11856), t18696, uint32_t(2)); }); });
(void)({ const Value t18702 = c2_16668; ({ const Value t18703[] = {({ const Value t18704 = B14_16661; ({ const Value t18705[] = {({ Value t18706 = add(x_16816, Value(e_16820)); add(t18706, Value((num(h4_16819) * 0.4))); })}; invoke(t18704, NM(481), SITE(11857), t18705, uint32_t(1)); }); }), ({ const Value t18707 = B14_16661; ({ const Value t18708[] = {add(y_16817, h4_16819), x_16816}; invoke(t18707, NM(485), SITE(11858), t18708, uint32_t(2)); }); })}; invoke(t18702, NM(276), SITE(11859), t18703, uint32_t(2)); }); });
}
} }
(void)({ const Value t18709 = c2_16668; invoke(t18709, NM(204), SITE(11860), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18710 = c2_16668; invoke(t18710, NM(40), SITE(11861), nullptr, uint32_t(0)); });
}
}
for (Walk t18711(({ const Value t18716 = W9_16676; invoke(t18716, NM(71), SITE(11862), nullptr, uint32_t(0)); })); t18711.next();) { const Value t18712 = listOf(t18711.now()); Value i_16821 = element(t18712, 0.0); const Value t18713 = listOf(element(t18712, 1.0)); Value x_16822 = element(t18713, 0.0); Value y_16823 = element(t18713, 1.0); Value w_16824 = element(t18713, 2.0); Value h4_16825 = element(t18713, 3.0); Value t18714 = element(t18713, 4.0); if (t18714.undef()) t18714 = ({ const Value t18715[] = {Value(1.0), Value(Jround((num(w_16824) / 2.1)))}; call(G.max7_2072, undefined, t18715, uint32_t(2)); }); Value m3_16826 = t18714;
{
(void)({ const Value t18717 = B14_16661; ({ const Value t18718[] = {x_16822, y_16823, w_16824, h4_16825, null}; invoke(t18717, NM(120), SITE(11863), t18718, uint32_t(5)); }); });
(void)({ const Value t18719 = B14_16661; ({ const Value t18720[] = {({ const Value t18721 = global(NM(122), SITE(11864)); ({ const Value t18722[] = {made(SHAPE(6), {Value((num(m3_16826) - 1.0))}), Value(function(w1221, "", 2, {x_16822, w_16824, m3_16826, y_16823, h4_16825}, 2))}; invoke(t18721, NM(123), SITE(11865), t18722, uint32_t(2)); }); }), ({ const Value t18723[] = {Value(1.0), Value((0.05 * num(get(B14_16661, NM(302), SITE(11866)))))}; call(G.max7_2072, undefined, t18723, uint32_t(2)); }), Value(0.85)}; invoke(t18719, NM(210), SITE(11867), t18720, uint32_t(3)); }); });
if ((less(q2_16675, Value(0.3), 1) && less(({ const Value t18724[] = {i_16821, Value(60.0)}; call(r4_16682, undefined, t18724, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_16829 = add(add(x_16822, Value(((double(i32((num(({ const Value t18725[] = {i_16821, Value(61.0)}; call(r4_16682, undefined, t18725, uint32_t(2)); })) * num(m3_16826))) | i32(0.0)) * num(w_16824)) / num(m3_16826)))), Value(0.1));
(void)({ const Value t18726 = B14_16661; ({ const Value t18727[] = {s2_16829, add(y_16823, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t18728 = T6_16662; ({ const Value t18729[] = {(less(({ const Value t18730[] = {i_16821, Value(62.0)}; call(r4_16682, undefined, t18730, uint32_t(2)); }), Value(0.5), 0) ? get(T6_16662, NM(1089), SITE(11868)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t18728, NM(892), SITE(11869), t18729, uint32_t(1)); }); })}; invoke(t18726, NM(120), SITE(11870), t18727, uint32_t(5)); }); });
(void)({ const Value t18731 = B14_16661; ({ const Value t18732[] = {add(s2_16829, Value(0.08)), add(y_16823, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t18733 = T6_16662; ({ const Value t18734[] = {element(G23_16681, double(i32((num(({ const Value t18735[] = {i_16821, Value(63.0)}; call(r4_16682, undefined, t18735, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t18733, NM(892), SITE(11871), t18734, uint32_t(1)); }); }), Value(false)}; invoke(t18731, NM(120), SITE(11872), t18732, uint32_t(6)); }); });
}
}
}
}
Value o_16688 = ({ const Value t18739 = ({ Value t18737; t18737 = ({ const Value t18738 = live3_16665; if (t18738.none()) goto L18736; get(t18738, NM(137), SITE(11873)); }); L18736: t18737; }); truthy(t18739) ? t18739 : Value(0.0); });
if (equal(kind3_16680, TX(1096))) {
{
double w_16830 = (num(dw_16678) / 2.0);
for (Walk t18740(listed({Value((-1.0)), Value(1.0)})); t18740.next();) { Value s2_16831 = t18740.now();
{
Value x_16832 = ({ Value t18741 = add(dx_16677, Value((less(s2_16831, Value(0.0), 1) ? w_16830 : 0.0))); add(t18741, Value((((num(s2_16831) * num(o_16688)) * w_16830) * 0.86))); });
(void)({ const Value t18742 = B14_16661; ({ const Value t18743[] = {x_16832, Value(0.0), Value(w_16830), dh_16679, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t18742, NM(120), SITE(11874), t18743, uint32_t(7)); }); });
(void)({ const Value t18744 = B14_16661; ({ const Value t18745[] = {listed({listed({listed({add(x_16832, Value((less(s2_16831, Value(0.0), 0) ? (w_16830 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_16832, Value((less(s2_16831, Value(0.0), 0) ? (w_16830 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t18744, NM(210), SITE(11875), t18745, uint32_t(3)); }); });
}
}
(void)({ const Value t18746 = B14_16661; ({ const Value t18747[] = {Value((num(dx_16677) - 0.06)), dh_16679, add(dw_16678, Value(0.12)), Value(0.14), ({ const Value t18748 = T6_16662; ({ const Value t18749[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18748, NM(892), SITE(11876), t18749, uint32_t(1)); }); })}; invoke(t18746, NM(120), SITE(11877), t18747, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16680, TX(1105))) {
{
(void)({ const Value t18750 = c2_16668; invoke(t18750, NM(35), SITE(11878), nullptr, uint32_t(0)); });
(void)({ const Value t18751 = al_16683; set(c2_16668, NM(30), t18751, SITE(11879)); t18751; });
(void)({ const Value t18752 = c2_16668; invoke(t18752, NM(119), SITE(11880), nullptr, uint32_t(0)); });
(void)({ const Value t18753 = c2_16668; ({ const Value t18754[] = {({ const Value t18755 = B14_16661; ({ const Value t18756[] = {dx_16677}; invoke(t18755, NM(481), SITE(11881), t18756, uint32_t(1)); }); }), ({ const Value t18757 = B14_16661; ({ const Value t18758[] = {dh_16679, dx_16677}; invoke(t18757, NM(485), SITE(11882), t18758, uint32_t(2)); }); }), Value((num(dw_16678) * num(get(B14_16661, NM(302), SITE(11883))))), Value((num(dh_16679) * num(get(B14_16661, NM(302), SITE(11884)))))}; invoke(t18753, NM(120), SITE(11885), t18754, uint32_t(4)); }); });
(void)({ const Value t18759 = c2_16668; invoke(t18759, NM(121), SITE(11886), nullptr, uint32_t(0)); });
(void)({ const Value t18760 = B14_16661; ({ const Value t18761[] = {dx_16677, Value(0.0), dw_16678, dh_16679, f1198(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18760, NM(120), SITE(11887), t18761, uint32_t(5)); }); });
(void)({ const Value t18762 = B14_16661; ({ const Value t18763[] = {add(dx_16677, Value(0.3)), Value(0.06), Value((num(dw_16678) - 0.6)), Value((num(dh_16679) - 0.34)), f1198(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674)}; invoke(t18762, NM(120), SITE(11888), t18763, uint32_t(5)); }); });
(void)({ const Value t18764 = B14_16661; ({ const Value t18765[] = {add(dx_16677, Value((num(dw_16678) / 2.0))), Value(1.62), Value(0.2), ({ const Value t18766[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_16669, undefined, t18766, uint32_t(2)); })}; invoke(t18764, NM(349), SITE(11889), t18765, uint32_t(4)); }); });
(void)({ const Value t18767 = B14_16661; ({ const Value t18768[] = {dx_16677, Value(0.0), dw_16678, Value(0.07), f1198(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_16669, I2_16684, T6_16662, n3_16674), Value(false)}; invoke(t18767, NM(120), SITE(11890), t18768, uint32_t(6)); }); });
(void)({ const Value t18769 = B14_16661; ({ const Value t18770[] = {dx_16677, Value((num(dh_16679) - 0.12)), dw_16678, Value(0.08), ({ const Value t18771[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_16669, undefined, t18771, uint32_t(2)); }), Value(false)}; invoke(t18769, NM(120), SITE(11891), t18770, uint32_t(6)); }); });
if (less(o_16688, Value(0.004), 1)) {
for (Walk t18772(({ const Value t18778 = ({ Value t18774; t18774 = ({ const Value t18776 = ({ const Value t18775 = live3_16665; if (t18775.none()) goto L18773; get(t18775, NM(1093), SITE(11892)); }); if (t18776.none()) goto L18773; const Value t18777 = get(t18776, NM(1094), SITE(11893)); if (t18777.none()) goto L18773; call(t18777, t18776, nullptr, uint32_t(0)); }); L18773: t18774; }); truthy(t18778) ? t18778 : Value(array()); })); t18772.next();) { Value f3_16834 = t18772.now();
(void)({ const Value t18781 = ({ const Value t18779[] = {({ Obj* t18780 = object(2); copyInto(t18780, K2_16660); t18780->put(NM(1092), I2_16684); Value{t18780}; })}; call(f3_16834, undefined, t18779, uint32_t(1)); }); const Value t18782 = element(t18781, Value(1.0)); call(t18782, t18781, nullptr, uint32_t(0)); });
}
}
double w_16833 = (num(dw_16678) / 2.0);
for (Walk t18783(listed({Value((-1.0)), Value(1.0)})); t18783.next();) { Value s2_16835 = t18783.now();
{
Value x_16836 = ({ Value t18785 = add(dx_16677, Value((less(s2_16835, Value(0.0), 1) ? w_16833 : 0.0))); add(t18785, Value(((num(s2_16835) * num(({ const Value t18784[] = {o_16688, Value(0.0), Value(1.0)}; call(G.ease4_2079, undefined, t18784, uint32_t(3)); }))) * w_16833))); });
(void)({ const Value t18786 = B14_16661; ({ const Value t18787[] = {x_16836, Value(0.0), Value(w_16833), dh_16679, ({ const Value t18788 = T6_16662; ({ const Value t18789[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t18788, NM(892), SITE(11894), t18789, uint32_t(1)); }); })}; invoke(t18786, NM(120), SITE(11895), t18787, uint32_t(5)); }); });
(void)({ const Value t18790 = B14_16661; ({ const Value t18791[] = {x_16836, Value(1.0), Value(w_16833), Value(0.16), ({ const Value t18792[] = {({ const Value t18793 = T6_16662; ({ const Value t18794[] = {get(T6_16662, NM(1089), SITE(11896))}; invoke(t18793, NM(892), SITE(11897), t18794, uint32_t(1)); }); })}; call(css12_16669, undefined, t18792, uint32_t(1)); }), Value(false)}; invoke(t18790, NM(120), SITE(11898), t18791, uint32_t(6)); }); });
(void)({ const Value t18795 = B14_16661; ({ const Value t18796[] = {listed({listed({listed({add(x_16836, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_16836, Value(w_16833))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_16836, Value(w_16833))) - 0.1)), Value((num(dh_16679) - 0.14))}), listed({add(x_16836, Value(0.1)), Value((num(dh_16679) - 0.14))}), listed({add(x_16836, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t18795, NM(210), SITE(11899), t18796, uint32_t(3)); }); });
(void)({ const Value t18797 = B14_16661; ({ const Value t18798[] = {add(x_16836, Value((w_16833 / 2.0))), Value(1.66), Value(0.21), ({ const Value t18799 = T6_16662; ({ const Value t18800[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t18799, NM(892), SITE(11900), t18800, uint32_t(1)); }); })}; invoke(t18797, NM(349), SITE(11901), t18798, uint32_t(4)); }); });
(void)({ const Value t18801 = B14_16661; ({ const Value t18802[] = {add(x_16836, Value((w_16833 / 2.0))), Value(1.66), Value(0.16), ({ const Value t18803[] = {({ const Value t18804[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_16674}; call(mixc18_16670, undefined, t18804, uint32_t(3)); }), Value(0.95)}; call(css12_16669, undefined, t18803, uint32_t(2)); })}; invoke(t18801, NM(349), SITE(11902), t18802, uint32_t(4)); }); });
}
}
(void)({ const Value t18805 = c2_16668; invoke(t18805, NM(40), SITE(11903), nullptr, uint32_t(0)); });
(void)({ const Value t18806 = B14_16661; ({ const Value t18807[] = {Value((num(dx_16677) - 0.06)), dh_16679, add(dw_16678, Value(0.12)), Value(0.1), ({ const Value t18808 = T6_16662; ({ const Value t18809[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18808, NM(892), SITE(11904), t18809, uint32_t(1)); }); })}; invoke(t18806, NM(120), SITE(11905), t18807, uint32_t(5)); }); });
}
} else {
{
double w_16837 = (num(dw_16678) * (1.0 - (0.8 * num(({ const Value t18810[] = {o_16688, Value(0.0), Value(1.0)}; call(G.ease4_2079, undefined, t18810, uint32_t(3)); }))))); Value D22_16838 = ({ const Value t18811 = get(R6_16663, NM(1082), SITE(11906)); truthy(t18811) ? t18811 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_16839 = ({ const Value t18812 = T6_16662; ({ const Value t18813[] = {D22_16838}; invoke(t18812, NM(892), SITE(11907), t18813, uint32_t(1)); }); });
(void)({ const Value t18814 = B14_16661; ({ const Value t18815[] = {listed({listed({dx_16677, Value(0.0)}), listed({add(dx_16677, Value(w_16837)), Value((0.1 * num(o_16688)))}), listed({add(dx_16677, Value(w_16837)), Value((num(dh_16679) - (0.1 * num(o_16688))))}), listed({dx_16677, dh_16679})}), null}; invoke(t18814, NM(509), SITE(11908), t18815, uint32_t(2)); }); });
(void)({ const Value t18816 = B14_16661; ({ const Value t18817[] = {dx_16677, Value(0.0), Value(w_16837), Value(0.7), f3_16839}; invoke(t18816, NM(120), SITE(11909), t18817, uint32_t(5)); }); });
(void)({ const Value t18818 = B14_16661; ({ const Value t18819[] = {dx_16677, Value((num(dh_16679) - 0.16)), Value(w_16837), Value(0.16), f3_16839, Value(false)}; invoke(t18818, NM(120), SITE(11910), t18819, uint32_t(6)); }); });
(void)({ const Value t18820 = B14_16661; ({ const Value t18821[] = {dx_16677, Value(0.0), Value((w_16837 * 0.13)), dh_16679, f3_16839, Value(false)}; invoke(t18820, NM(120), SITE(11911), t18821, uint32_t(6)); }); });
(void)({ const Value t18822 = B14_16661; ({ const Value t18823[] = {add(dx_16677, Value((w_16837 * 0.87))), Value(0.0), Value((w_16837 * 0.13)), dh_16679, f3_16839, Value(false)}; invoke(t18822, NM(120), SITE(11912), t18823, uint32_t(6)); }); });
(void)({ const Value t18824 = B14_16661; ({ const Value t18825[] = {add(dx_16677, Value((w_16837 * 0.92))), Value(1.02), Value(0.05), ({ const Value t18826 = T6_16662; ({ const Value t18827[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t18826, NM(892), SITE(11913), t18827, uint32_t(1)); }); })}; invoke(t18824, NM(349), SITE(11914), t18825, uint32_t(4)); }); });
(void)({ const Value t18828 = B14_16661; ({ const Value t18829[] = {Value((num(dx_16677) - 0.07)), Value(0.0), Value(0.07), dh_16679, f3_16839, Value(false)}; invoke(t18828, NM(120), SITE(11915), t18829, uint32_t(6)); }); });
(void)({ const Value t18830 = B14_16661; ({ const Value t18831[] = {add(dx_16677, dw_16678), Value(0.0), Value(0.07), dh_16679, f3_16839, Value(false)}; invoke(t18830, NM(120), SITE(11916), t18831, uint32_t(6)); }); });
}
}
}
return undefined;
}
// band7 62687
Value f1228(Value d0_16876, Value d1_16877, Value f3_16878, Value n3_16852, Value N8_16848, Value S44_16842, Value y02_16850, Value c2_16845, Value F6_16849, Value y12_16851, Value M7_16853, Value ym_16854) { 
if (!truthy(n3_16852)) {
{
(void)f1226(listed({listed({({ const Value t19083 = N8_16848; ({ const Value t19084[] = {get(S44_16842, NM(60), SITE(12104))}; invoke(t19083, NM(481), SITE(12105), t19084, uint32_t(1)); }); }), ({ const Value t19085 = N8_16848; ({ const Value t19086[] = {add(y02_16850, d0_16876)}; invoke(t19085, NM(485), SITE(12106), t19086, uint32_t(1)); }); })}), listed({({ const Value t19087 = N8_16848; ({ const Value t19088[] = {get(S44_16842, NM(129), SITE(12107))}; invoke(t19087, NM(481), SITE(12108), t19088, uint32_t(1)); }); }), ({ const Value t19089 = N8_16848; ({ const Value t19090[] = {add(y02_16850, d0_16876)}; invoke(t19089, NM(485), SITE(12109), t19090, uint32_t(1)); }); })}), listed({({ const Value t19091 = N8_16848; ({ const Value t19092[] = {get(S44_16842, NM(129), SITE(12110))}; invoke(t19091, NM(481), SITE(12111), t19092, uint32_t(1)); }); }), ({ const Value t19093 = N8_16848; ({ const Value t19094[] = {add(y02_16850, d1_16877)}; invoke(t19093, NM(485), SITE(12112), t19094, uint32_t(1)); }); })}), listed({({ const Value t19095 = N8_16848; ({ const Value t19096[] = {get(S44_16842, NM(60), SITE(12113))}; invoke(t19095, NM(481), SITE(12114), t19096, uint32_t(1)); }); }), ({ const Value t19097 = N8_16848; ({ const Value t19098[] = {add(y02_16850, d1_16877)}; invoke(t19097, NM(485), SITE(12115), t19098, uint32_t(1)); }); })})}), f3_16878, c2_16845);
return undefined;
}
}
Value p_16879 = f1223(d0_16876, n3_16852, F6_16849, S44_16842, y12_16851, M7_16853, ym_16854, N8_16848, y02_16850); Value q3_16880 = f1223(d1_16877, n3_16852, F6_16849, S44_16842, y12_16851, M7_16853, ym_16854, N8_16848, y02_16850);
(void)f1226(listed({element(p_16879, 1.0), element(p_16879, 2.0), element(p_16879, 3.0), element(p_16879, 4.0), element(q3_16880, 4.0), element(q3_16880, 3.0), element(q3_16880, 2.0), element(q3_16880, 1.0)}), f3_16878, c2_16845);
return undefined;
}
// r 62954
Value w1270(const Call& c) { Globals& G = *now_; (void)c;   const Value i_17105 = c.fn->held_()[0];  Value n3_17126 = c[0]; 
return ({ const Value t19472[] = {({ const Value t19473 = get(i_17105, NM(516), SITE(12365)); truthy(t19473) ? t19473 : Value(1.0); }), n3_17126}; call(G.hash_268, undefined, t19472, uint32_t(2)); });
}
// near14 63601
Value f1285(Value X_17226, Value i_17200) { Globals& G = *now_; 
return ({ const Value t19777[] = {Value((num(X_17226) - num(get(i_17200, NM(103), SITE(12596)))))}; call(G.tarmac_1753, undefined, t19777, uint32_t(1)); });
}
Value w1285(const Call& c) { (void)c; const Value i_17200 = c.fn->held_()[0]; return Value(f1285(c[0], i_17200)); }
// function 64472
Value w1398(const Call& c) { (void)c;     Value a2_17611 = c[0]; 
return Value(({ const double t21182 = 0.0; set(a2_17611, NM(698), Value(t21182), SITE(13376)); t21182; }));
}
// function 64578
Value w1418(const Call& c) { (void)c;   const Value S44_17645 = c.fn->held_()[0];  Value b_17648 = c[0]; Value i_17649 = c[1]; 
return ({ const Value t21423 = b_17648; ({ const Value t21424[] = {({ Value t21425 = add(get(S44_17645, NM(7), SITE(13532)), Value(1.2)); add(t21425, Value((num(i_17649) * 0.7))); }), get(S44_17645, NM(522), SITE(13533)), made(SHAPE(282), {Value(true)})}; invoke(t21423, NM(1136), SITE(13534), t21424, uint32_t(3)); }); });
}
// function 64641
static Sleeper g1426(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17663 = c[0]; 
Value a2_17664 = ({ const Value t21548 = S44_17663; ({ const Value t21549[] = {TX(1135), TX(13)}; invoke(t21548, NM(1138), SITE(13622), t21549, uint32_t(2)); }); });
(void)({ const Value t21550 = TX(1127); set(a2_17664, NM(84), t21550, SITE(13623)); t21550; });
(void)(co_await Each{({ const Value t21551 = a2_17664; ({ const Value t21552[] = {get(S44_17663, NM(7), SITE(13624)), get(S44_17663, NM(522), SITE(13625))}; invoke(t21551, NM(1136), SITE(13626), t21552, uint32_t(2)); }); })});
(void)({ const double t21553 = 1.0; set(a2_17664, NM(370), Value(t21553), SITE(13627)); t21553; });
(void)(co_await Each{({ const Value t21554 = a2_17664; ({ const Value t21555[] = {TX(1126), ({ const Value t21556 = S44_17663; ({ const Value t21557[] = {Value(4.0), Value(7.0)}; invoke(t21556, NM(126), SITE(13628), t21557, uint32_t(2)); }); }), made(SHAPE(182), {TX(1127)})}; invoke(t21554, NM(1140), SITE(13629), t21555, uint32_t(3)); }); })});
Value g_17665 = ({ const Value t21558 = S44_17663; ({ const Value t21559[] = {TX(1455), null, made(SHAPE(291), {add(get(S44_17663, NM(7), SITE(13630)), Value(9.0)), Value((num(get(S44_17663, NM(522), SITE(13631))) - 0.1)), Value(5.5), Value((-1.0)), TX(1456)})}; invoke(t21558, NM(1139), SITE(13632), t21559, uint32_t(3)); }); });
(void)({ const Value t21560 = S44_17663; ({ const Value t21561[] = {(equal(get(get(S44_17663, NM(219), SITE(13633)), NM(104), SITE(13634)), TX(49)) ? TX(1457) : TX(1458)), Value((-12.0)), g_17665}; invoke(t21560, NM(1122), SITE(13635), t21561, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21562 = g_17665; ({ const Value t21563[] = {add(get(S44_17663, NM(7), SITE(13636)), Value(0.3)), Value(1.4), made(SHAPE(292), {Value(true), Value(false), Value(6.0)})}; invoke(t21562, NM(1155), SITE(13637), t21563, uint32_t(3)); }); })});
(void)({ const Value t21564 = ({ 0.0; undefined; }); set(a2_17664, NM(84), t21564, SITE(13638)); t21564; });
(void)({ const Value t21565 = S44_17663; ({ const Value t21566[] = {({ const Value t21567 = a2_17664; ({ const Value t21568[] = {TX(1459), Value(2.2)}; invoke(t21567, NM(1140), SITE(13639), t21568, uint32_t(2)); }); })}; invoke(t21565, NM(453), SITE(13640), t21566, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21569 = g_17665; ({ const Value t21570[] = {Value((num(get(S44_17663, NM(7), SITE(13641))) - 11.0)), Value(7.0), made(SHAPE(292), {Value(true), Value(false), Value(6.5)})}; invoke(t21569, NM(1155), SITE(13642), t21570, uint32_t(3)); }); })});
(void)({ const bool t21571 = true; set(g_17665, NM(1144), Value(t21571), SITE(13643)); t21571; });
(void)(co_await Each{({ const Value t21572 = a2_17664; ({ const Value t21573[] = {TX(1386), Value(1.6)}; invoke(t21572, NM(1140), SITE(13644), t21573, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21574 = a2_17664; ({ const Value t21575[] = {TX(1383), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21574, NM(1140), SITE(13645), t21575, uint32_t(3)); }); })});
if (truthy(({ const Value t21576 = S44_17663; ({ const Value t21577[] = {Value(0.5)}; invoke(t21576, NM(124), SITE(13646), t21577, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21578 = a2_17664; ({ const Value t21579[] = {Value(9.0)}; invoke(t21578, NM(606), SITE(13647), t21579, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t21580 = a2_17664; ({ const Value t21581[] = {Value(1.0)}; invoke(t21580, NM(143), SITE(13648), t21581, uint32_t(1)); }); })});
co_return undefined;
}
Value w1426(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1426(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66244
static Sleeper g1642(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_18145 = c.fn->held_()[0]; const Value S44_18133 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25031 = b_18145; ({ const Value t25032[] = {Value((num(element(get(S44_18133, NM(545), SITE(16010)), 0.0)) - 3.0)), get(b_18145, NM(522), SITE(16011)), made(SHAPE(271), {Value(4.0)})}; invoke(t25031, NM(1136), SITE(16012), t25032, uint32_t(3)); }); })});
(void)({ const bool t25033 = true; set(b_18145, NM(1144), Value(t25033), SITE(16013)); t25033; });
co_return undefined;
}
Value w1642(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1642(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back6 66574
Value f1688(Value S44_18229) { 
return get(S44_18229, NM(158), SITE(16519));
}
Value w1688(const Call& c) { (void)c; const Value S44_18229 = c.fn->held_()[0]; return Value(f1688(S44_18229)); }
// function 66806
static Sleeper g1709(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18301 = c[0]; 
Value a2_18302 = ({ const Value t26060 = S44_18301; ({ const Value t26061[] = {TX(1135), ({ const Value t26062 = S44_18301; ({ const Value t26063[] = {TX(13), TX(9)}; invoke(t26062, NM(1137), SITE(16686), t26063, uint32_t(2)); }); })}; invoke(t26060, NM(1138), SITE(16687), t26061, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26064 = a2_18302; ({ const Value t26065[] = {({ Value t26068 = get(G.WC_2131, NM(1083), SITE(16688)); add(t26068, Value((num(({ const Value t26066 = S44_18301; ({ const Value t26067[] = {Value((-1.0)), Value(1.0)}; invoke(t26066, NM(1137), SITE(16689), t26067, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_2175, NM(568), SITE(16690)), made(SHAPE(282), {({ const Value t26069 = S44_18301; ({ const Value t26070[] = {Value(0.4)}; invoke(t26069, NM(124), SITE(16691), t26070, uint32_t(1)); }); })})}; invoke(t26064, NM(1136), SITE(16692), t26065, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26071[] = {S44_18301, a2_18302}; call(G.toilet_7549, undefined, t26071, uint32_t(2)); })});
if (truthy(({ const Value t26072 = S44_18301; ({ const Value t26073[] = {Value(0.4)}; invoke(t26072, NM(124), SITE(16693), t26073, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26074 = a2_18302; ({ const Value t26075[] = {TX(1182), Value(3.0)}; invoke(t26074, NM(1140), SITE(16694), t26075, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t26076 = a2_18302; invoke(t26076, NM(143), SITE(16695), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1709(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1709(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 67813
static Sleeper g1823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18644 = c[0]; Value a2_18645 = c[1]; Value secs2_18646 = c[2]; 
if (equal(({ Value t28228; t28228 = ({ const Value t28230 = ({ const Value t28229 = get(S44_18644, NM(1093), SITE(18088)); if (t28229.none()) goto L28227; get(t28229, NM(219), SITE(18089)); }); if (t28230.none()) goto L28227; get(t28230, NM(104), SITE(18090)); }); L28227: t28228; }), TX(191))) {
{
(void)(co_await Each{({ const Value t28231 = a2_18645; ({ const Value t28232[] = {TX(1125), secs2_18646, made(SHAPE(182), {TX(1078)})}; invoke(t28231, NM(1140), SITE(18091), t28232, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t28233 = S44_18644; ({ const Value t28234[] = {TX(751), Value((-28.0)), a2_18645}; invoke(t28233, NM(1122), SITE(18092), t28234, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28235 = a2_18645; ({ const Value t28236[] = {TX(1214), secs2_18646, made(SHAPE(182), {TX(1215)})}; invoke(t28235, NM(1140), SITE(18093), t28236, uint32_t(3)); }); })});
if (truthy(({ const Value t28237 = S44_18644; ({ const Value t28238[] = {Value(0.25)}; invoke(t28237, NM(124), SITE(18094), t28238, uint32_t(1)); }); }))) {
{
(void)({ const Value t28239 = S44_18644; ({ const Value t28240[] = {TX(1159), Value((-20.0)), a2_18645}; invoke(t28239, NM(1122), SITE(18095), t28240, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t28241 = a2_18645; ({ const Value t28242[] = {TX(1159), Value(1.6)}; invoke(t28241, NM(1140), SITE(18096), t28242, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t28243 = a2_18645; ({ const Value t28244[] = {TX(1216), Value(0.9)}; invoke(t28243, NM(1140), SITE(18097), t28244, uint32_t(2)); }); })});
co_return undefined;
}
Value w1823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69270
static Sleeper g1865(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18796 = c.fn->held_()[0]; const Value c2_18799 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29178 = S44_18796; ({ const Value t29179[] = {Value(3.0)}; invoke(t29178, NM(859), SITE(18706), t29179, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29180 = c2_18799; ({ const Value t29181[] = {TX(1400), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t29180, NM(1140), SITE(18707), t29181, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29182 = c2_18799; ({ const Value t29183[] = {TX(1418), Value(4.0)}; invoke(t29182, NM(1140), SITE(18708), t29183, uint32_t(2)); }); })});
co_return undefined;
}
Value w1865(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1865(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69453
Value w1895(const Call& c) { (void)c;     Value a2_18879 = c[0]; 
return ({ const Value t29621 = a2_18879; ({ const Value t29622[] = {TX(1239), Value(3.0)}; invoke(t29621, NM(1140), SITE(19003), t29622, uint32_t(2)); }); });
}
// head6 72155
Value f1947(Value f3_19195, Value c2_19138, Value q2_19144, double turn8_19163, double bob_19157) { 
return f1946(Value(function(w1948, "", 0, {c2_19138, q2_19144, Value(turn8_19163), f3_19195}, 2)), c2_19138, bob_19157);
}
// paintMarks 72295
Value f1957(Value where_19241, Value q2_19144, bool big4_19149, Value name_19139, Value c2_19138, Value C7_19147) { 
if ((!truthy(get(q2_19144, NM(1224), SITE(19776))) || ((!big4_19149 && !equal(name_19139, TX(1795))) && !equal(name_19139, TX(1794))))) {
return undefined;
}
(void)({ const Value t30508 = c2_19138; invoke(t30508, NM(35), SITE(19777), nullptr, uint32_t(0)); });
(void)({ const Value t30509 = c2_19138; ({ const Value t30510[] = {(equal(where_19241, TX(74)) ? get(q2_19144, NM(129), SITE(19778)) : get(q2_19144, NM(140), SITE(19779)))}; invoke(t30509, NM(121), SITE(19780), t30510, uint32_t(1)); }); });
for (Walk t30511(get(q2_19144, NM(1224), SITE(19781))); t30511.next();) { const Value t30512 = listOf(t30511.now()); Value W9_19242 = element(t30512, 0.0); Value how_19243 = element(t30512, 1.0); Value p_19244 = element(t30512, 2.0); Value col_19245 = element(t30512, 3.0); Value T6_19246 = element(t30512, 4.0);
if (equal(W9_19242, where_19241)) {
{
if (equal(how_19243, TX(250))) {
{
(void)({ const Value t30513 = element(C7_19147, col_19245); set(c2_19138, NM(27), t30513, SITE(19782)); t30513; });
(void)({ const Value t30514 = c2_19138; ({ const Value t30515[] = {p_19244}; invoke(t30514, NM(204), SITE(19783), t30515, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t30516 = element(C7_19147, col_19245); set(c2_19138, NM(289), t30516, SITE(19784)); t30516; });
(void)({ const Value t30517 = T6_19246; set(c2_19138, NM(290), t30517, SITE(19785)); t30517; });
(void)({ const Value t30518 = c2_19138; ({ const Value t30519[] = {p_19244}; invoke(t30518, NM(291), SITE(19786), t30519, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t30520 = c2_19138; invoke(t30520, NM(40), SITE(19787), nullptr, uint32_t(0)); });
return undefined;
}
// put7 74861
Value f2013(Value r4_20136, Value kind3_20137, Value id_20138, double seed2_20139, Value z_20140, Value m3_20141, Value X_20142, Value ww_20143, Value hh_20144, Value alt_20145, Value come_20146, Value op_20147, Value p_20148, Value plane2_20149, Value t1_20150, Value g_20151, Value f3_20020, Value yh_20019, Value dz_20021, Value box11_20016, double soon2_20040, Value right3_20017, Value here3_20025, double clear2_20032, Value L5_20015, Value H7_20028, Value K2_20013, Value cx_20030, Value stay_20034, Value rain2_20033, Value carX_20027, Box* SPOT2_20056, Box* drawn2_20044, Value time_20024, Value c2_20014) { Globals& G = *now_; 
Value W9_20152 = undefined; Value T6_20153 = undefined; Value y02_20154 = undefined; Value grow3_20155 = Value(1.0);
if (truthy(plane2_20149)) {
{
(void)(W9_20152 = plane2_20149);
(void)(T6_20153 = Value(((num(t1_20150) - num(element(get(r4_20136, NM(174), SITE(20902)), 0.0))) * num(f3_20020))));
(void)(y02_20154 = Value((num(yh_20019) - (num(element(get(r4_20136, NM(174), SITE(20903)), 0.0)) * num(f3_20020)))));
}
} else {
{
(void)(grow3_20155 = (truthy(({ const Value t32365 = get(r4_20136, NM(1309), SITE(20904)); truthy(t32365) ? t32365 : g_20151; })) ? Value(1.0) : ({ const Value t32364[] = {Value(0.62), Value(1.0), come_20146}; call(G.mix3_265, undefined, t32364, uint32_t(3)); })));
(void)(W9_20152 = Value((num(ww_20143) * num(m3_20141))));
(void)(T6_20153 = Value((num(W9_20152) * num(hh_20144))));
(void)(y02_20154 = Value((num(yh_20019) - ({ double t32366 = (num(alt_20145) * num(f3_20020)); (t32366 / num(add(z_20140, dz_20021))); }))));
}
}
double W1_20156 = ({ Value t32367 = W9_20152; (num(t32367) * num(grow3_20155)); }); double T1_20157 = ({ Value t32368 = T6_20153; (num(t32368) * num(grow3_20155)); }); double x02_20158 = (num(X_20142) - (W1_20156 / 2.0)); Value x12_20159 = add(X_20142, Value((W1_20156 / 2.0)));
if ((less(x12_20159, Value((num(get(box11_20016, NM(7), SITE(20905))) - soon2_20040)), 0) || less(Value(x02_20158), add(right3_20017, Value(soon2_20040)), 1))) {
return undefined;
}
if ((less(Value((num(y02_20154) - T1_20157)), yh_20019, 1) || ({ Value t32369 = y02_20154; less(t32369, Value((num(get(box11_20016, NM(8), SITE(20906))) - 4.0)), 0); }))) {
return undefined;
}
bool great3_20160 = (equal(kind3_20137, TX(1800)) || equal(kind3_20137, TX(1804))); Value res_20161 = ({ const Value t32370 = get(r4_20136, NM(1320), SITE(20907)); truthy(t32370) ? t32370 : Value((equal(element(G.KIN3_2345, kind3_20137), TX(1810)) ? 1.7 : (truthy(plane2_20149) ? 0.95 : 1.25))); }); Value cw_20162 = ({ const Value t32371[] = {Value((num(W9_20152) * num(res_20161))), Value((equal(kind3_20137, TX(1811)) ? 1024.0 : (truthy(plane2_20149) ? 576.0 : 512.0)))}; call(G.side4_2347, undefined, t32371, uint32_t(2)); }); Value ch2_20163 = ({ const Value t32372[] = {Value(({ double t32373 = (num(T6_20153) * num(res_20161)); (t32373 * (num(cw_20162) / Jmax(1.0, (num(W9_20152) * num(res_20161))))); })), Value(384.0)}; call(G.side4_2347, undefined, t32372, uint32_t(2)); }); double seen4_20164 = ({ double t32375 = Jmax(0.02, (Jmin(num(x12_20159), num(right3_20017)) - Jmax(x02_20158, num(get(box11_20016, NM(7), SITE(20908)))))); (t32375 * Jmin(T1_20157, ({ Value t32374 = y02_20154; (num(t32374) - num(get(box11_20016, NM(8), SITE(20909)))); }))); });
Value tm_20165 = ({ const Value t32376[] = {Value(({ double t32377 = ((num(y02_20154) - (T1_20157 * 0.5)) - num(yh_20019)); (t32377 / (-num(f3_20020))); })), Value(0.02), Value(0.9)}; call(G.clamp4_264, undefined, t32376, uint32_t(3)); }); double far8_20166 = (1.0 - std::exp(({ double t32379 = (-num(z_20140)); (t32379 / Jmax(3000.0, (num(({ const Value t32378 = get(here3_20025, NM(730), SITE(20910)); truthy(t32378) ? t32378 : Value(40000.0); })) * 1.9))); })));
double al_20167 = ({ double t32388 = ({ double t32385 = ((num(op_20147) * num((truthy(g_20151) ? Value(({ Value t32382 = ({ const Value t32380[] = {get(g_20151, NM(296), SITE(20911)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32380, uint32_t(3)); }); (num(t32382) * num(({ const Value t32381[] = {get(g_20151, NM(116), SITE(20912)), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t32381, uint32_t(3)); }))); })) : (truthy(({ const Value t32384 = plane2_20149; truthy(t32384) ? t32384 : get(r4_20136, NM(1309), SITE(20913)); })) ? come_20146 : ({ const Value t32383[] = {come_20146, Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t32383, uint32_t(3)); }))))) * clear2_20032); (t32385 * (1.0 - ((great3_20160 ? 0.12 : (equal(kind3_20137, TX(1809)) ? 0.0 : (equal(element(G.KIN3_2345, kind3_20137), TX(1812)) ? 0.1 : (equal(element(G.KIN3_2345, kind3_20137), TX(1810)) ? 0.24 : 0.45)))) * far8_20166))); }); (t32388 * (equal(kind3_20137, TX(1809)) ? 1.0 : (truthy(({ const Value t32387 = get(r4_20136, NM(1309), SITE(20916)); !truthy(t32387) ? t32387 : Value(less(get(L5_20015, NM(549), SITE(20917)), Value(0.0), 1)); })) ? (1.0 - ({ double t32386 = (0.45 * num(get(L5_20015, NM(549), SITE(20914)))); (t32386 * (1.0 - num(get(L5_20015, NM(548), SITE(20915))))); })) : 1.0))); });
Value q2_20168 = ({ const Value t32389 = H7_20028; ({ const Value t32390[] = {id_20138, kind3_20137, cw_20162, ch2_20163, Value(seed2_20139), p_20148, Value(((seen4_20164 > 0.0) ? seen4_20164 : 0.01)), made(SHAPE(390), {L5_20015, K2_20013, Value(al_20167), (truthy(g_20151) ? Value(({ Value t32391 = get(g_20151, NM(296), SITE(20918)); (num(t32391) * G.FORMS3_2355); })) : ({ 0.0; undefined; })), (truthy(g_20151) ? ({ const Value t32392[] = {Value(((0.9 - num(get(g_20151, NM(116), SITE(20919)))) * 2.0))}; call(G.clamp4_264, undefined, t32392, uint32_t(1)); }) : Value(0.0)), ({ const Value t32393[] = {Value(((num(X_20142) - num(cx_20030)) / num(f3_20020))), Value((-(truthy(stay_20034) ? 3.0 : 1.2))), Value((truthy(stay_20034) ? 3.0 : 1.2))}; call(G.clamp4_264, undefined, t32393, uint32_t(3)); }), tm_20165, get(r4_20136, NM(1309), SITE(20920)), (truthy(get(r4_20136, NM(1309), SITE(20921))) ? Value(0.0) : ({ const Value t32394[] = {Value(({ double t32396 = (0.9 * num(({ const Value t32395[] = {rain2_20033, Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t32395, uint32_t(3)); }))); (t32396 + (equal(kind3_20137, TX(1800)) ? 0.1 : 0.0)); }))}; call(G.clamp4_264, undefined, t32394, uint32_t(1)); })), ({ const Value t32397[] = {Value(({ double t32398 = ((great3_20160 ? 0.42 : (equal(element(G.KIN3_2345, kind3_20137), TX(1812)) ? 0.34 : (equal(element(G.KIN3_2345, kind3_20137), TX(1810)) ? 0.46 : 0.62))) * far8_20166); (t32398 * (truthy(get(r4_20136, NM(1309), SITE(20922))) ? 0.7 : 1.0)); }))}; call(G.clamp4_264, undefined, t32397, uint32_t(1)); })}), Value(((great3_20160 && ({ Value t32399 = get(H7_20028, NM(126), SITE(20923)); less(t32399, get(H7_20028, NM(1322), SITE(20924)), 0); })) ? 40.0 : 1.0))}; invoke(t32389, NM(75), SITE(20925), t32390, uint32_t(9)); }); });
if (((!truthy(q2_20168) || less(x12_20159, get(box11_20016, NM(7), SITE(20926)), 0)) || less(Value(x02_20158), right3_20017, 1))) {
return undefined;
}
if ((al_20167 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t32403 = ({ Value t32401; t32401 = ({ const Value t32402 = stay_20034; if (t32402.none()) goto L32400; get(t32402, NM(100), SITE(20927)); }); L32400: t32401; }); !truthy(t32403) ? t32403 : Value(!truthy(plane2_20149)); }))) {
{
(void)({ const Value t32404 = get(stay_20034, NM(100), SITE(20928)); ({ const Value t32405[] = {made(SHAPE(391), {id_20138, q2_20168, Value(((num(X_20142) - num(carX_20027)) / num(f3_20020))), add(z_20140, dz_20021), alt_20145, Value((num(ww_20143) * num(grow3_20155))), Value(({ double t32406 = (num(ww_20143) * num(hh_20144)); (t32406 * num(grow3_20155)); })), Value(al_20167), get(SPOT2_20056->v, NM(124), SITE(20929)), get(SPOT2_20056->v, NM(604), SITE(20930)), Value((equal(kind3_20137, TX(1800)) && less(get(g_20151, NM(296), SITE(20931)), Value(0.95), 1))), kind3_20137})}; invoke(t32404, NM(2), SITE(20932), t32405, uint32_t(1)); }); });
(void)({ const Value t32407 = get(H7_20028, NM(446), SITE(20933)); ({ const Value t32408[] = {listed({q2_20168, Value(x02_20158), Value((num(y02_20154) - T1_20157)), Value(W1_20156), Value(T1_20157), Value(al_20167)})}; invoke(t32407, NM(2), SITE(20934), t32408, uint32_t(1)); }); });
if (great3_20160) {
(void)({ const Value t32409 = get(H7_20028, NM(1295), SITE(20935)); ({ const Value t32410[] = {listed({kind3_20137, Value(x02_20158), Value(W1_20156), Value(al_20167), id_20138, Value((T1_20157 * num((truthy(g_20151) ? ({ const Value t32411[] = {Value(0.24), Value(1.0), get(g_20151, NM(296), SITE(20936))}; call(G.mix3_265, undefined, t32411, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32409, NM(2), SITE(20937), t32410, uint32_t(1)); }); });
}
(drawn2_20044->v = Value((num(drawn2_20044->v) + 1.0)));
return undefined;
}
}
Value on14_20169 = ({ const Value t32412[] = {Value(({ double t32413 = (num(time_20024) - num(get(q2_20168, NM(1324), SITE(20938)))); (t32413 / G.VEIL_2354); }))}; call(G.clamp4_264, undefined, t32412, uint32_t(1)); });
if (truthy(({ const Value t32414 = get(q2_20168, NM(1325), SITE(20939)); !truthy(t32414) ? t32414 : Value(less(on14_20169, Value(1.0), 3)); }))) {
{
(void)({ const Value t32415 = H7_20028; ({ const Value t32416[] = {get(q2_20168, NM(1325), SITE(20940))}; invoke(t32415, NM(710), SITE(20941), t32416, uint32_t(1)); }); });
(void)({ const Value t32417 = null; set(q2_20168, NM(1325), t32417, SITE(20942)); t32417; });
}
}
if (truthy(({ Value t32419; t32419 = ({ const Value t32420 = get(q2_20168, NM(1325), SITE(20943)); if (t32420.none()) goto L32418; get(t32420, NM(923), SITE(20944)); }); L32418: t32419; }))) {
{
(void)({ const double t32422 = (al_20167 * (1.0 - num(({ const Value t32421[] = {on14_20169, Value(0.45), Value(1.0)}; call(G.ease_267, undefined, t32421, uint32_t(3)); })))); set(c2_20014, NM(30), Value(t32422), SITE(20945)); t32422; });
double t_20172 = f2014(get(q2_20168, NM(1325), SITE(20946)), plane2_20149, r4_20136, f3_20020, T1_20157);
(void)({ const Value t32423 = c2_20014; ({ const Value t32424[] = {get(get(q2_20168, NM(1325), SITE(20947)), NM(923), SITE(20948)), Value(x02_20158), Value((num(y02_20154) - t_20172)), Value(W1_20156), Value(t_20172)}; invoke(t32423, NM(47), SITE(20949), t32424, uint32_t(5)); }); });
}
}
(void)({ const double t32426 = (al_20167 * num(({ const Value t32425[] = {on14_20169, Value(0.0), Value((truthy(get(q2_20168, NM(1325), SITE(20950))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32425, uint32_t(3)); }))); set(c2_20014, NM(30), Value(t32426), SITE(20951)); t32426; });
{
double t_20173 = f2014(q2_20168, plane2_20149, r4_20136, f3_20020, T1_20157);
(void)({ const Value t32427 = c2_20014; ({ const Value t32428[] = {get(q2_20168, NM(923), SITE(20952)), Value(x02_20158), Value((num(y02_20154) - t_20173)), Value(W1_20156), Value(t_20173)}; invoke(t32427, NM(47), SITE(20953), t32428, uint32_t(5)); }); });
}
(drawn2_20044->v = Value((num(drawn2_20044->v) + 1.0)));
if (!equal(element(G.KIN3_2345, kind3_20137), TX(1813))) {
(void)({ const Value t32429 = get(H7_20028, NM(446), SITE(20954)); ({ const Value t32430[] = {listed({q2_20168, Value(x02_20158), Value(({ Value t32431 = y02_20154; (num(t32431) - f2014(q2_20168, plane2_20149, r4_20136, f3_20020, T1_20157)); })), Value(W1_20156), Value(f2014(q2_20168, plane2_20149, r4_20136, f3_20020, T1_20157)), Value(al_20167)})}; invoke(t32429, NM(2), SITE(20955), t32430, uint32_t(1)); }); });
}
if (great3_20160) {
(void)({ const Value t32432 = get(H7_20028, NM(1295), SITE(20956)); ({ const Value t32433[] = {listed({kind3_20137, Value(x02_20158), Value(W1_20156), Value((al_20167 * num(({ const Value t32434[] = {on14_20169, Value(0.0), Value((truthy(get(q2_20168, NM(1325), SITE(20957))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32434, uint32_t(3)); })))), id_20138, Value((T1_20157 * num((truthy(g_20151) ? ({ const Value t32435[] = {Value(0.24), Value(1.0), get(g_20151, NM(296), SITE(20958))}; call(G.mix3_265, undefined, t32435, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32432, NM(2), SITE(20959), t32433, uint32_t(1)); }); });
}
if ((equal(kind3_20137, TX(1800)) && less(({ Value t32437; t32437 = ({ const Value t32438 = g_20151; if (t32438.none()) goto L32436; get(t32438, NM(296), SITE(20960)); }); L32436: t32437; }), Value(0.95), 1))) {
(void)({ double t32439 = Jmod(num(id_20138), 100000.0); f2020(K2_20013, H7_20028, q2_20168, t32439, x02_20158, (num(y02_20154) - T1_20157), W1_20156, T1_20157, al_20167); });
}
return undefined;
}
// function 81042
Value w2258(const Call& c) { Globals& G = *now_; (void)c;   const Value one11_21716 = c.fn->held_()[0]; const Value own__21714 = c.fn->held_()[1]; const Value sun9_21677 = c.fn->held_()[2]; const Value sun2_21676 = c.fn->held_()[3]; const Value L5_21685 = c.fn->held_()[4]; const Value az_21653 = c.fn->held_()[5]; const Value angle_21647 = c.fn->held_()[6]; const Value el2_21649 = c.fn->held_()[7]; const double fog_21665 = num(c.fn->held_()[8]); const Value deck4_21687 = c.fn->held_()[9]; const Value rain2_21655 = c.fn->held_()[10]; const double low9_21666 = num(c.fn->held_()[11]); const double cw_21719 = num(c.fn->held_()[12]); const Value mood_21694 = c.fn->held_()[13]; const Value half6_21650 = c.fn->held_()[14]; const double D11_21646 = num(c.fn->held_()[15]);  Value x_21900 = c[0]; Value ve_21901 = c[1]; Value lay5_21902 = c[2]; 
(void)f2243(x_21900, one11_21716, 0.0, own__21714, az_21653, angle_21647, D11_21646);
Value s2_21903 = f2244(0.0, ({ const Value t35545[] = {ve_21901, Value(0.5), Value(45.0)}; call(G.clamp4_264, undefined, t35545, uint32_t(3)); }), one11_21716); Value src_21904 = (truthy(lay5_21902) ? sun9_21677 : sun2_21676); Value F6_21905 = element(get(L5_21685, NM(1326), SITE(22650)), lay5_21902);
double da_21906 = ({ double t35547 = std::fabs((num(az_21653) - num(({ const Value t35546[] = {x_21900}; call(angle_21647, undefined, t35546, uint32_t(1)); })))); Jmod(t35547, G.TAU33_2580); });
if ((da_21906 > M_PI)) {
(void)(da_21906 = ({ double t35548 = G.TAU33_2580; (t35548 - da_21906); }));
}
double c2_21907 = (0.5 + (0.5 * std::cos(da_21906))); double k_21908 = (num(F6_21905) * (0.24 + ((0.76 * c2_21907) * c2_21907))); Value day_2_21909 = ({ const Value t35549[] = {el2_21649, Value(1.0), Value(12.0)}; call(G.ease_267, undefined, t35549, uint32_t(3)); }); Value a1_21910 = ({ const Value t35550[] = {element(src_21904, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_264, undefined, t35550, uint32_t(3)); }); Value b1_21911 = ({ const Value t35551[] = {element(src_21904, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_264, undefined, t35551, uint32_t(3)); }); double fl_21912 = (1.0 - fog_21665);
double dusk5_21913 = (1.0 - num(day_2_21909)); Value under13_21914 = listed({Value(({ Value t35556 = ({ Value t35555 = element(s2_21903, 0.0); add(t35555, Value(((({ double t35554 = ({ double t35552 = (0.045 * num(day_2_21909)); (t35552 * (1.0 - (0.9 * num(deck4_21687)))); }); (t35554 - (((0.055 * dusk5_21913) * (1.0 - k_21908)) * num(({ const Value t35553[] = {el2_21649, Value((-7.0)), Value((-2.0))}; call(G.ease_267, undefined, t35553, uint32_t(3)); })))); }) + (0.075 * k_21908)) * fl_21912))); }); (num(t35556) - (0.05 * num(rain2_21655))); })), ({ const Value t35557[] = {Value((num(element(s2_21903, 1.0)) * 0.5)), Value((num(a1_21910) * 0.6)), Value(((0.72 * k_21908) * fl_21912))}; call(G.mix3_265, undefined, t35557, uint32_t(3)); }), ({ const Value t35558[] = {Value(((num(element(s2_21903, 2.0)) * 0.5) - 0.004)), Value((num(b1_21911) * 0.56)), Value(((0.7 * k_21908) * fl_21912))}; call(G.mix3_265, undefined, t35558, uint32_t(3)); })}); Value rim4_21915 = listed({({ Value t35561 = element(s2_21903, 0.0); add(t35561, Value((({ double t35560 = (({ double t35559 = (0.115 * num(day_2_21909)); (t35559 * (1.0 - (0.55 * num(deck4_21687)))); }) + (0.135 * k_21908)); (t35560 + (0.02 * num(get(L5_21685, NM(548), SITE(22651))))); }) * fl_21912))); }), ({ const Value t35562[] = {Value((num(element(s2_21903, 1.0)) * 0.4)), Value((num(a1_21910) * 0.7)), Value((((0.82 * k_21908) * fl_21912) + (((0.25 * num(day_2_21909)) * low9_21666) * fl_21912)))}; call(G.mix3_265, undefined, t35562, uint32_t(3)); }), ({ const Value t35563[] = {Value((num(element(s2_21903, 2.0)) * 0.35)), Value((num(b1_21911) * 0.76)), Value((((0.82 * k_21908) * fl_21912) + (((0.25 * num(day_2_21909)) * low9_21666) * fl_21912)))}; call(G.mix3_265, undefined, t35563, uint32_t(3)); })});
if ((cw_21719 < 0.01)) {
return listed({({ Arr* t35564 = array(1); spread(t35564, under13_21914); const Value t35564r = call(G.rgb7_2590, undefined, t35564->a, uint32_t(t35564->n)); keep(t35564); t35564r; }), ({ Arr* t35565 = array(1); spread(t35565, rim4_21915); const Value t35565r = call(G.rgb7_2590, undefined, t35565->a, uint32_t(t35565->n)); keep(t35565); t35565r; })});
}
double hu_21916 = (({ Value t35570 = ({ Value t35568 = ({ const Value t35566[] = {Value(4.0), Value((truthy(lay5_21902) ? 54.0 : 62.0)), ({ const Value t35567[] = {el2_21649, Value((truthy(lay5_21902) ? (-5.0) : (-3.0))), Value((truthy(lay5_21902) ? 3.0 : 4.0))}; call(G.ease_267, undefined, t35567, uint32_t(3)); })}; call(G.mix3_265, undefined, t35566, uint32_t(3)); }); add(t35568, Value((8.0 * num(mood_21694)))); }); (num(t35570) - (12.0 * num(({ const Value t35569[] = {Value((-num(half6_21650))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t35569, uint32_t(3)); })))); }) * D11_21646); double C7_21917 = ((0.05 + (0.088 * k_21908)) * (truthy(lay5_21902) ? 0.82 : 1.0)); double g_21918 = (cw_21719 * num(({ const Value t35571[] = {Value(k_21908), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35571, uint32_t(3)); }))); double l0_21919 = ((Jmax(num(element(s2_21903, 0.0)), 0.3) - 0.13) + (0.05 * k_21908)); Value l1_21920 = ({ const Value t35572[] = {element(s2_21903, 0.0), Value(Jmin(0.82, ({ Value t35574 = add(element(s2_21903, 0.0), Value(0.2)); Jmax(num(t35574), (0.6 + (0.1 * num(({ const Value t35573[] = {el2_21649, Value((-3.0)), Value(3.0)}; call(G.ease_267, undefined, t35573, uint32_t(3)); }))))); }))), Value(k_21908)}; call(G.mix3_265, undefined, t35572, uint32_t(3)); });
return listed({({ const Value t35575[] = {({ const Value t35576[] = {element(under13_21914, 0.0), Value(l0_21919), Value(g_21918)}; call(G.mix3_265, undefined, t35576, uint32_t(3)); }), ({ const Value t35577[] = {element(under13_21914, 1.0), Value(((num(element(s2_21903, 1.0)) * 0.5) + 0.012)), Value(g_21918)}; call(G.mix3_265, undefined, t35577, uint32_t(3)); }), ({ const Value t35578[] = {element(under13_21914, 2.0), Value(((num(element(s2_21903, 2.0)) * 0.35) - 0.022)), Value(g_21918)}; call(G.mix3_265, undefined, t35578, uint32_t(3)); })}; call(G.rgb7_2590, undefined, t35575, uint32_t(3)); }), ({ const Value t35579[] = {({ const Value t35580[] = {element(rim4_21915, 0.0), l1_21920, Value(g_21918)}; call(G.mix3_265, undefined, t35580, uint32_t(3)); }), ({ const Value t35581[] = {element(rim4_21915, 1.0), Value((C7_21917 * std::cos(hu_21916))), Value(g_21918)}; call(G.mix3_265, undefined, t35581, uint32_t(3)); }), ({ const Value t35582[] = {element(rim4_21915, 2.0), Value((C7_21917 * std::sin(hu_21916))), Value(g_21918)}; call(G.mix3_265, undefined, t35582, uint32_t(3)); })}; call(G.rgb7_2590, undefined, t35579, uint32_t(3)); })});
}
// r4 82608
Value f2287(double q2_22545, Value world_22181, Box* i_22535, Box* j_22536) { Globals& G = *now_; 
return ({ const Value t37528[] = {get(world_22181, NM(516), SITE(24048)), Value((921.0 + q2_22545)), i_22535->v, j_22536->v}; call(G.hash_268, undefined, t37528, uint32_t(4)); });
}
// at19 83859
Value f2366(Value p_23195, Value t_23196, Value E2_23167, Value n3_23158, Box* land3_22197, Value b_23163, double turn9_23171, Box* f3_22200, Box* dz_22192, Box* WX_22238, Value FRONT5_22329) { Globals& G = *now_; 
Value A4_23197 = element(E2_23167, ((num(p_23195) - num(n3_23158)) + 1.0)); Value B15_23198 = element(E2_23167, ((num(p_23195) - num(n3_23158)) + 2.0));
if ((!truthy(A4_23197) || !truthy(B15_23198))) {
return null;
}
Value za_23199 = f2361(p_23195, FRONT5_22329); Value zb_23200 = f2361(add(p_23195, Value(1.0)), FRONT5_22329); Value zz_23201 = ({ const Value t38948[] = {za_23199, zb_23200, t_23196}; call(G.mix3_265, undefined, t38948, uint32_t(3)); });
return listed({({ Value t38954 = ({ Value t38950 = ({ const Value t38949[] = {element(A4_23197, 0.0), element(B15_23198, 0.0), t_23196}; call(G.mix3_265, undefined, t38949, uint32_t(3)); }); add(t38950, Value((((turn9_23171 * std::sin((std::log(num(zz_23201)) * 3.4))) * num(f3_22200->v)) / num(zz_23201)))); }); add(t38954, Value(({ double t38953 = ((less(zz_23201, Value(53.0), 0) ? 0.0 : ({ Value t38952 = f2367(zz_23201, land3_22197, b_23163); (num(t38952) - num(({ const Value t38951[] = {f2367(za_23199, land3_22197, b_23163), f2367(zb_23200, land3_22197, b_23163), t_23196}; call(G.mix3_265, undefined, t38951, uint32_t(3)); }))); })) * num(f3_22200->v)); (t38953 / num(add(zz_23201, dz_22192->v))); }))); }), ({ const Value t38955[] = {element(A4_23197, 1.0), element(B15_23198, 1.0), t_23196}; call(G.mix3_265, undefined, t38955, uint32_t(3)); }), Value(({ double t38956 = ((4.0 * num((truthy(WX_22238->v) ? get(WX_22238->v, NM(1543), SITE(24772)) : Value(1.0)))) * num(f3_22200->v)); (t38956 / num(add(zz_23201, dz_22192->v))); }))});
}
// function 83956
Value w2379(const Call& c) { (void)c;   const Value world_22181 = c.fn->held_()[0]; const Value x12_23268 = c.fn->held_()[1]; const double yj_23271 = num(c.fn->held_()[2]); const double m3_23253 = num(c.fn->held_()[3]); Box* i_23257 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double n3_23246 = num(c.fn->held_()[5]); const Value z_23247 = c.fn->held_()[6]; const double X_23258 = num(c.fn->held_()[7]); const bool awake_23266 = truthy(c.fn->held_()[8]); const double on14_23265 = num(c.fn->held_()[9]); const Value r4_23259 = c.fn->held_()[10]; const double p_23260 = num(c.fn->held_()[11]);  Value K2_23278 = c[0]; 
return ({ const Value t39106 = get(world_22181, NM(104), SITE(24858)); ({ const Value t39107[] = {K2_23278, x12_23268, Value((yj_23271 + 1.5)), Value(m3_23253), made(SHAPE(467), {i_23257->v, Value(n3_23246), z_23247, Value(X_23258), Value((awake_23266 ? on14_23265 : 0.0)), Value(less(r4_23259, Value((p_23260 * 0.5)), 0))})}; invoke(t39106, NM(1545), SITE(24859), t39107, uint32_t(5)); }); });
}
// function 84345
Value w2408(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23475 = c.fn->held_()[0]; Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23476 = c.fn->held_()[2]; Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_23419 = num(c.fn->held_()[4]);  Value i_23504 = c[0]; 
if (truthy(get(element(l_23475, i_23504), NM(53), SITE(25262)))) {
{
if (truthy(WX_22238->v)) {
(void)(G.BEND_2694 = ({ const Value t39731 = WX_22238->v; ({ const Value t39732[] = {element(l_23475, add(i_23504, Value(1.0))), element(l_23475, add(i_23504, Value(4.0))), name_23476}; invoke(t39731, NM(683), SITE(25263), t39732, uint32_t(3)); }); }));
}
for (Walk t39733(get(element(l_23475, i_23504), NM(53), SITE(25264))); t39733.next();) { Value q2_23505 = t39733.now();
(void)({ const Value t39734[] = {c2_22179->v, q2_23505, element(l_23475, add(i_23504, Value(1.0))), element(l_23475, add(i_23504, Value(2.0))), element(l_23475, add(i_23504, Value(3.0))), Value((1.0 + (blur3_23419 / ((num(element(l_23475, add(i_23504, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2696, undefined, t39734, uint32_t(6)); });
}
}
}
return undefined;
}
// function 84408
Value w2416(const Call& c) { (void)c;   const Value l_23520 = c.fn->held_()[0];  Value a2_23545 = c[0]; Value __23546 = c[1]; Value i_23547 = c[2]; 
return ((Jmod(num(i_23547), 5.0) == 3.0) ? Value(Jmax(num(a2_23545), num(element(l_23520, i_23547)))) : a2_23545);
}
// span7 86579
Value f2574(double z2_24643, Box* s2_22202, Box* carX_22210, Value box11_22180, Box* dz_22192, Box* f3_22200, Box* right3_22214) { 
return listed({Value(((num(s2_22202->v) - (({ double t43199 = (num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(27309)))); (t43199 * num(add(Value(z2_24643), dz_22192->v))); }) / num(f3_22200->v))) - 1.0)), add(add(s2_22202->v, Value((({ double t43200 = (num(right3_22214->v) - num(carX_22210->v)); (t43200 * num(add(Value(z2_24643), dz_22192->v))); }) / num(f3_22200->v)))), Value(1.0))});
}
// function 83044
Value w2669(const Call& c) { (void)c;   const Value R6_25060 = c.fn->held_()[0]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_25054 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_25057 = num(c.fn->held_()[4]);  Value k2_25088 = c[0]; 
return ({ Value t43647 = get(R6_25060, NM(699), SITE(27578)); element(t43647, ({ const Value t43645 = land3_22197->v; ({ const Value t43646[] = {n3_25054->v, f3_22200->v, add(Value(i0_25057), k2_25088)}; invoke(t43645, NM(1502), SITE(27579), t43646, uint32_t(3)); }); })); });
}
// function 86428
Value w2700(const Call& c) { (void)c;   const Value laneZ2_22447 = c.fn->held_()[0]; Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22181 = c.fn->held_()[2]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22180 = c.fn->held_()[6]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_22244 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_22243 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_22182 = c.fn->held_()[27]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value o_25255 = c[0]; 
return listed({f2699(o_25255, world_22181), Value(function(w2701, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_22450), 0), o_25255, laneZ2_22447, world_22181, Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(need3_22245), 0), Value(reinterpret_cast<uint64_t>(bore2_22244), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22240), 0), Value(reinterpret_cast<uint64_t>(onGround_22243), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), Value(reinterpret_cast<uint64_t>(eye5_22208), 0), Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(rests_22183), 0), Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(facing_22224), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0)}, 2))});
}
// function 87091
Value w2740(const Call& c) { Globals& G = *now_; (void)c;   const Value p_25473 = c.fn->held_()[0]; const double half6_25476 = num(c.fn->held_()[1]); const Value air_25380 = c.fn->held_()[2];  Value m3_25477 = c[0]; Value o_25478 = c[1]; 
return Value(Jmin(num(m3_25477), num(({ const Value t44172[] = {Value(({ double t44174 = ((({ double t44173 = std::fabs((num(element(o_25478, 0.0)) - num(p_25473))); (t44173 - num(element(o_25478, 1.0))); }) - half6_25476) - 5.0); (t44174 / (truthy(air_25380) ? 2.0 : 8.0)); }))}; call(G.clamp4_264, undefined, t44172, uint32_t(1)); }))));
}
// long4 88597
Value f2761(double a2_25594, double w2_25595, double H7_25596, double R6_25597, Value wall6_25598, Value roof6_25599, Value walls2_25573, Value dim15_25568, Value css12_25562, Value mixc18_25563, Value K2_25556, Value o_25560, Value L5_25564, Value c2_25561, Value X_25570, Value Yb_25571, Value x_25557, Value m3_25559, Value y_25558) { 
(void)({ const Value t44469 = walls2_25573; ({ const Value t44470[] = {listed({Value(a2_25594), Value(w2_25595), Value(H7_25596), Value(0.0)})}; invoke(t44469, NM(2), SITE(28195), t44470, uint32_t(1)); }); });
(void)({ Value t44471 = listed({listed({Value(a2_25594), Value(0.0)}), listed({Value(a2_25594), Value(H7_25596)}), listed({Value((a2_25594 + w2_25595)), Value(H7_25596)}), listed({Value((a2_25594 + w2_25595)), Value(0.0)})}); f2759(t44471, f2755(wall6_25598, css12_25562, mixc18_25563, K2_25556, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
(void)({ Value t44472 = listed({listed({Value((a2_25594 - 0.6)), Value((H7_25596 - 0.1))}), listed({Value((a2_25594 + 1.4)), Value((H7_25596 + R6_25597))}), listed({Value(((a2_25594 + w2_25595) - 1.4)), Value((H7_25596 + R6_25597))}), listed({Value(((a2_25594 + w2_25595) + 0.6)), Value((H7_25596 - 0.1))})}); f2759(t44472, f2756(roof6_25599, K2_25556, dim15_25568, css12_25562, mixc18_25563, o_25560, L5_25564), c2_25561, X_25570, Yb_25571, x_25557, m3_25559, y_25558); });
return undefined;
}
// function 90458
Value w2804(const Call& c) { (void)c;     Value q2_25873 = c[0]; 
return Value((truthy(get(q2_25873, NM(565), SITE(28610))) ? 1.0 : 0.0));
}
// whitering 91975
Value f2847(Value K2_26149) { Globals& G = *now_; 
const Value t45652 = K2_26149; needObject(t45652); Value c2_26150 = get(t45652, NM(186), SITE(28927)); Value css12_26151 = get(t45652, NM(479), SITE(28928)); Value PX_26152 = get(t45652, NM(523), SITE(28929)); Value PY_26153 = get(t45652, NM(524), SITE(28930)); Value W9_26154 = get(K2_26149, NM(515), SITE(28931)); Value top3_26155 = get(G.LEVEL5_2906, NM(1650), SITE(28932)); double st6_26156 = 6.0; Value up6_26157 = Value(array()); Value low9_26158 = Value(array()); Value mid6_26159 = Value(array());

{ Box* x_26169 = box(Value((num(get(get(K2_26149, NM(488), SITE(28933)), NM(7), SITE(28934))) - 20.0)));
for (bool t45653 = false;; t45653 = true) { if (t45653) { x_26169 = box(x_26169->v); (void)(x_26169->v = add(x_26169->v, Value(st6_26156)));
 } if (!({ Value t45654 = x_26169->v; less(t45654, add(get(K2_26149, NM(526), SITE(28935)), Value(20.0)), 2); })) break;
{
Value z_26170 = Value(300.0);

{ double e_26176 = 0.0;
for (; (e_26176 < 3.0); (e_26176 = (e_26176 + 1.0))) {
(void)(z_26170 = ({ const Value t45656[] = {W9_26154, f2851(z_26170, K2_26149, x_26169, PX_26152)}; call(G.far3_1114, undefined, t45656, uint32_t(2)); }));
} }
Value X_26172 = f2851(z_26170, K2_26149, x_26169, PX_26152); Value on14_26173 = ({ const Value t45657 = W9_26154; ({ const Value t45658[] = {X_26172, Value(function(w2852, "", 1, {}, 2))}; invoke(t45657, NM(267), SITE(28936), t45658, uint32_t(2)); }); }); double h4_26174 = ({ double t45671 = ({ double t45667 = ({ double t45665 = ({ double t45663 = (num(({ const Value t45659 = get(K2_26149, NM(104), SITE(28937)); ({ const Value t45660[] = {X_26172, add(z_26170, Value(90.0))}; invoke(t45659, NM(81), SITE(28938), t45660, uint32_t(2)); }); })) - num(top3_26155)); Jmin(Jmin(10.0, t45663), ((num(({ const Value t45661 = get(K2_26149, NM(104), SITE(28939)); ({ const Value t45662[] = {X_26172, add(z_26170, Value(200.0))}; invoke(t45661, NM(81), SITE(28940), t45662, uint32_t(2)); }); })) - num(top3_26155)) + 3.0)); }); (t45665 * num(({ const Value t45664[] = {on14_26173, Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t45664, uint32_t(3)); }))); }); (t45667 * num(({ const Value t45666[] = {z_26170, Value(90.0), Value(160.0)}; call(G.ease_267, undefined, t45666, uint32_t(3)); }))); }); (t45671 * ({ double t45670 = (0.8 + (0.25 * num(({ const Value t45668[] = {get(W9_26154, NM(516), SITE(28941)), Value(1782.0), Value((num(X_26172) / 60.0))}; call(G.noise_269, undefined, t45668, uint32_t(3)); })))); (t45670 + (0.14 * num(({ const Value t45669[] = {get(W9_26154, NM(516), SITE(28942)), Value(1783.0), Value((num(X_26172) / 17.0))}; call(G.noise_269, undefined, t45669, uint32_t(3)); })))); })); });
if ((h4_26174 < 0.4)) {
{
(void)f2848(up6_26157, c2_26150, low9_26158, css12_26151, K2_26149, mid6_26159);
continue;
}
}
(void)({ const Value t45672 = up6_26157; ({ const Value t45673[] = {listed({x_26169->v, ({ const Value t45674[] = {add(top3_26155, Value(h4_26174)), z_26170}; call(PY_26153, undefined, t45674, uint32_t(2)); })})}; invoke(t45672, NM(2), SITE(28943), t45673, uint32_t(1)); }); });
(void)({ const Value t45675 = mid6_26159; ({ const Value t45676[] = {listed({x_26169->v, ({ const Value t45677[] = {add(top3_26155, Value((h4_26174 * 0.5))), z_26170}; call(PY_26153, undefined, t45677, uint32_t(2)); })})}; invoke(t45675, NM(2), SITE(28944), t45676, uint32_t(1)); }); });
(void)({ const Value t45678 = low9_26158; ({ const Value t45679[] = {listed({x_26169->v, ({ const Value t45680[] = {Value((num(top3_26155) - 2.0)), z_26170}; call(PY_26153, undefined, t45680, uint32_t(2)); })})}; invoke(t45678, NM(2), SITE(28945), t45679, uint32_t(1)); }); });
}
} }
(void)f2848(up6_26157, c2_26150, low9_26158, css12_26151, K2_26149, mid6_26159);
return undefined;
}
// bottom 93460
Value f2943(Value K2_26832, Value z_26833, Value i0_26834, Value N8_26835, Value x02_26836, Value dx_26837) { Globals& G = *now_; 
if ((!equal(z_26833, Value(15000.0)) || !(equal(get(({ Value t47008 = get(K2_26832, NM(619), SITE(29685)); element(t47008, get(K2_26832, NM(620), SITE(29686))); }), NM(1641), SITE(29687)), TX(2140)) || equal(get(({ Value t47009 = get(K2_26832, NM(619), SITE(29688)); element(t47009, get(K2_26832, NM(622), SITE(29689))); }), NM(1641), SITE(29690)), TX(2140))))) {
return undefined;
}
const Value t47010 = K2_26832; needObject(t47010); Value c2_26838 = get(t47010, NM(186), SITE(29691)); Value css12_26839 = get(t47010, NM(479), SITE(29692)); Value L5_26840 = get(t47010, NM(207), SITE(29693)); Value on14_26841 = ({ const Value t47011[] = {K2_26832, TX(1975)}; call(G.share4_2983, undefined, t47011, uint32_t(2)); }); Value al_26842 = ({ const Value t47012[] = {get(K2_26832, NM(103), SITE(29694))}; call(on14_26841, undefined, t47012, uint32_t(1)); });
if (less(al_26842, Value(0.02), 0)) {
return undefined;
}
Value y02_26843 = ({ const Value t47013 = K2_26832; ({ const Value t47014[] = {Value(1700.0), z_26833}; invoke(t47013, NM(524), SITE(29695), t47014, uint32_t(2)); }); }); Value y12_26844 = ({ const Value t47015 = K2_26832; ({ const Value t47016[] = {Value(G.RIVER_2974), z_26833}; invoke(t47015, NM(524), SITE(29696), t47016, uint32_t(2)); }); }); Value g_26845 = ({ const Value t47017 = c2_26838; ({ const Value t47018[] = {Value(0.0), y02_26843, Value(0.0), y12_26844}; invoke(t47017, NM(301), SITE(29697), t47018, uint32_t(4)); }); });
(void)({ const Value t47019 = g_26845; ({ const Value t47020[] = {Value(0.0), ({ const Value t47021[] = {get(L5_26840, NM(506), SITE(29698)), Value(0.0)}; call(css12_26839, undefined, t47021, uint32_t(2)); })}; invoke(t47019, NM(45), SITE(29699), t47020, uint32_t(2)); }); });
(void)({ const Value t47022 = g_26845; ({ const Value t47023[] = {Value(1.0), ({ const Value t47024[] = {({ const Value t47025 = K2_26832; ({ const Value t47026[] = {get(L5_26840, NM(506), SITE(29700)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26840, NM(502), SITE(29701)))))}; invoke(t47025, NM(480), SITE(29702), t47026, uint32_t(3)); }); }), Value((0.34 * num(al_26842)))}; call(css12_26839, undefined, t47024, uint32_t(2)); })}; invoke(t47022, NM(45), SITE(29703), t47023, uint32_t(2)); }); });
(void)({ const Value t47027 = g_26845; set(c2_26838, NM(27), t47027, SITE(29704)); t47027; });
(void)({ const Value t47028 = c2_26838; ({ const Value t47029[] = {get(get(K2_26832, NM(488), SITE(29705)), NM(7), SITE(29706)), y02_26843, Value(({ Value t47030 = get(K2_26832, NM(526), SITE(29707)); (num(t47030) - num(get(get(K2_26832, NM(488), SITE(29708)), NM(7), SITE(29709)))); })), Value((num(get(K2_26832, NM(521), SITE(29710))) - num(y02_26843)))}; invoke(t47028, NM(46), SITE(29711), t47029, uint32_t(4)); }); });
double m3_26846 = ({ Value t47031 = get(K2_26832, NM(116), SITE(29712)); (num(t47031) / num(add(z_26833, get(K2_26832, NM(517), SITE(29713))))); }); Value sd_26847 = get(get(K2_26832, NM(515), SITE(29714)), NM(516), SITE(29715)); double G23_26848 = 900.0;
(void)({ const Value t47032 = c2_26838; invoke(t47032, NM(119), SITE(29716), nullptr, uint32_t(0)); });
{ Box* j_26849 = box(Value((std::floor(((num(i0_26834) * num(dx_26837)) / G23_26848)) - 1.0)));
for (bool t47033 = false;; t47033 = true) { if (t47033) { j_26849 = box(j_26849->v); (j_26849->v = Value((num(j_26849->v) + 1.0)));
 } if (!({ Value t47034 = j_26849->v; less(t47034, Value((((num(add(i0_26834, N8_26835)) * num(dx_26837)) / G23_26848) + 1.0)), 2); })) break;
{

if (less(f2944(0.0, sd_26847, j_26849), Value(0.42), 1)) {
continue;
}
double X_26851 = (num(({ Value t47035 = j_26849->v; add(t47035, f2944(1.0, sd_26847, j_26849)); })) * G23_26848); Value x_26852 = ({ const Value t47036 = K2_26832; ({ const Value t47037[] = {Value(X_26851), z_26833}; invoke(t47036, NM(523), SITE(29717), t47037, uint32_t(2)); }); }); double w_26853 = ((200.0 + (500.0 * num(f2944(2.0, sd_26847, j_26849)))) * m3_26846); Value y_26854 = ({ const Value t47038 = K2_26832; ({ const Value t47039[] = {Value(({ double t47040 = (G.RIVER_2974 - 40.0); (t47040 + (90.0 * num(f2944(3.0, sd_26847, j_26849)))); })), z_26833}; invoke(t47038, NM(524), SITE(29718), t47039, uint32_t(2)); }); });
(void)({ const Value t47041 = c2_26838; ({ const Value t47042[] = {Value((num(x_26852) - (w_26853 / 2.0))), y_26854}; invoke(t47041, NM(326), SITE(29719), t47042, uint32_t(2)); }); });
(void)({ const Value t47043 = c2_26838; ({ const Value t47044[] = {x_26852, Value((num(y_26854) - 1.3)), add(x_26852, Value((w_26853 / 2.0))), add(y_26854, Value(0.4))}; invoke(t47043, NM(327), SITE(29720), t47044, uint32_t(4)); }); });
(void)({ const Value t47045 = c2_26838; ({ const Value t47046[] = {x_26852, add(y_26854, Value(1.0)), Value((num(x_26852) - (w_26853 / 2.0))), y_26854}; invoke(t47045, NM(327), SITE(29721), t47046, uint32_t(4)); }); });
}
} }
(void)({ const Value t47050 = ({ const Value t47047[] = {({ const Value t47048 = K2_26832; ({ const Value t47049[] = {get(L5_26840, NM(506), SITE(29722)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26840, NM(502), SITE(29723)))))}; invoke(t47048, NM(480), SITE(29724), t47049, uint32_t(3)); }); }), Value((0.6 * num(al_26842)))}; call(css12_26839, undefined, t47047, uint32_t(2)); }); set(c2_26838, NM(27), t47050, SITE(29725)); t47050; });
(void)({ const Value t47051 = c2_26838; invoke(t47051, NM(204), SITE(29726), nullptr, uint32_t(0)); });
return undefined;
}
// plant3 98160
Value f3001(Value K2_27197, Value name_27198, Value X_27199, Value z_27200, Value h4_27201, Value i_27202, Value mat5_27203, Value wood5_27204, Value y_27205) { Globals& G = *now_; 
Value l_27206 = element(get(K2_27197, NM(508), SITE(30245)), name_27198); Value g_27207 = ({ Value t47880; t47880 = ({ const Value t47881 = l_27206; if (t47881.none()) goto L47879; element(t47881, Jmod(std::floor(num(i_27202)), num(lengthOf(l_27206, SITE(30246))))); }); L47879: t47880; });
if (!truthy(g_27207)) {
return undefined;
}
Value was_27208 = ({ const Value t47882[] = {Value(true)}; call(G.still3_1014, undefined, t47882, uint32_t(1)); }); const Value t47883 = K2_27197; needObject(t47883); Value c2_27209 = get(t47883, NM(186), SITE(30247)); Value x_27210 = ({ const Value t47884 = K2_27197; ({ const Value t47885[] = {X_27199, z_27200}; invoke(t47884, NM(523), SITE(30248), t47885, uint32_t(2)); }); }); double m3_27211 = (({ Value t47886 = get(K2_27197, NM(116), SITE(30249)); (num(t47886) / num(add(z_27200, get(K2_27197, NM(517), SITE(30250))))); }) * num(h4_27201)); Value Y_27212 = ({ const Value t47888 = y_27205; !t47888.none() ? t47888 : ({ const Value t47887[] = {K2_27197, X_27199, z_27200}; call(G.floor5_3114, undefined, t47887, uint32_t(3)); }); });
if (truthy(get(g_27207, NM(53), SITE(30251)))) {
{
(void)({ const Value t47889 = c2_27209; invoke(t47889, NM(119), SITE(30252), nullptr, uint32_t(0)); });
for (Walk t47890(get(g_27207, NM(53), SITE(30253))); t47890.next();) { Value q2_27213 = t47890.now();
(void)({ const Value t47891 = K2_27197; ({ const Value t47892[] = {c2_27209, q2_27213, x_27210, Y_27212, Value(m3_27211)}; invoke(t47891, NM(509), SITE(30254), t47892, uint32_t(5)); }); });
}
(void)({ const Value t47896 = ({ const Value t47893[] = {({ const Value t47895 = ({ const Value t47894 = wood5_27204; truthy(t47894) ? t47894 : element(get(get(get(K2_27197, NM(515), SITE(30255)), NM(104), SITE(30256)), NM(1118), SITE(30257)), name_27198); }); truthy(t47895) ? t47895 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_27203, undefined, t47893, uint32_t(1)); }); set(c2_27209, NM(27), t47896, SITE(30258)); t47896; });
(void)({ const Value t47897 = c2_27209; invoke(t47897, NM(204), SITE(30259), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47898 = c2_27209; invoke(t47898, NM(119), SITE(30260), nullptr, uint32_t(0)); });
(void)({ const Value t47899[] = {c2_27209, x_27210, Y_27212, Value(m3_27211), g_27207}; call(G.grown2_1015, undefined, t47899, uint32_t(5)); });
(void)({ const Value t47900 = K2_27197; ({ const Value t47901[] = {c2_27209, g_27207, x_27210, Y_27212, Value(m3_27211)}; invoke(t47900, NM(509), SITE(30261), t47901, uint32_t(5)); }); });
(void)({ const Value t47902 = get(K2_27197, NM(190), SITE(30262)); set(c2_27209, NM(289), t47902, SITE(30263)); t47902; });
(void)({ const double t47903 = 1.4; set(c2_27209, NM(290), Value(t47903), SITE(30264)); t47903; });
(void)({ const Value t47904 = c2_27209; invoke(t47904, NM(35), SITE(30265), nullptr, uint32_t(0)); });
(void)({ const Value t47905 = c2_27209; const Value t47907 = get(t47905, NM(30), SITE(30266)); const double t47908 = (num(t47907) * 0.5); set(t47905, NM(30), Value(t47908), SITE(30267)); t47908; });
(void)({ const Value t47909 = c2_27209; invoke(t47909, NM(291), SITE(30268), nullptr, uint32_t(0)); });
(void)({ const Value t47910 = c2_27209; invoke(t47910, NM(40), SITE(30269), nullptr, uint32_t(0)); });
(void)({ const Value t47913 = ({ const Value t47911[] = {({ const Value t47912 = element(get(get(get(K2_27197, NM(515), SITE(30270)), NM(104), SITE(30271)), NM(1082), SITE(30272)), name_27198); truthy(t47912) ? t47912 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_27203, undefined, t47911, uint32_t(1)); }); set(c2_27209, NM(27), t47913, SITE(30273)); t47913; });
(void)({ const Value t47914 = c2_27209; invoke(t47914, NM(204), SITE(30274), nullptr, uint32_t(0)); });
if (truthy(({ const Value t47915 = get(g_27207, NM(51), SITE(30275)); !truthy(t47915) ? t47915 : Value((m3_27211 > 12.0)); }))) {
{
(void)({ const Value t47916 = c2_27209; invoke(t47916, NM(119), SITE(30276), nullptr, uint32_t(0)); });
for (Walk t47917(get(g_27207, NM(51), SITE(30277))); t47917.next();) { Value q2_27214 = t47917.now();
if (less(lengthOf(q2_27214, SITE(30278)), Value(14.0), 0)) {
{
const Value t47918 = listOf(element(q2_27214, 0.0)); Value a2_27215 = element(t47918, 0.0); Value b_27216 = element(t47918, 1.0); double n3_27217 = double(i32(num(lengthOf(q2_27214, SITE(30279)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t47919 = element(element(q2_27214, 1.0), 0.0); (num(t47919) - num(element(element(q2_27214, (num(lengthOf(q2_27214, SITE(30280))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t47920 = element(element(q2_27214, 1.0), 1.0); (num(t47920) - num(element(element(q2_27214, (num(lengthOf(q2_27214, SITE(30281))) - 1.0)), 1.0))); })) < 0.02)) && (n3_27217 > 4.0))) {
{
(void)({ const Value t47921 = c2_27209; ({ const Value t47922[] = {add(x_27210, Value((num(a2_27215) * m3_27211))), Value((num(Y_27212) - (num(b_27216) * m3_27211)))}; invoke(t47921, NM(326), SITE(30282), t47922, uint32_t(2)); }); });
{ double e_27218 = 1.0;
for (; (e_27218 <= n3_27217); (e_27218 = (e_27218 + 1.0))) {
(void)({ const Value t47924 = c2_27209; ({ const Value t47925[] = {add(x_27210, Value((num(element(element(q2_27214, e_27218), 0.0)) * m3_27211))), Value((num(Y_27212) - (num(element(element(q2_27214, e_27218), 1.0)) * m3_27211)))}; invoke(t47924, NM(276), SITE(30283), t47925, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t47928 = ({ const Value t47926 = K2_27197; ({ const Value t47927[] = {G.BLACK10_3111, Value(0.22)}; invoke(t47926, NM(479), SITE(30284), t47927, uint32_t(2)); }); }); set(c2_27209, NM(289), t47928, SITE(30285)); t47928; });
(void)({ const double t47929 = 1.0; set(c2_27209, NM(290), Value(t47929), SITE(30286)); t47929; });
(void)({ const Value t47930 = c2_27209; invoke(t47930, NM(291), SITE(30287), nullptr, uint32_t(0)); });
(void)({ const Value t47931 = c2_27209; invoke(t47931, NM(35), SITE(30288), nullptr, uint32_t(0)); });
(void)({ const Value t47932 = c2_27209; invoke(t47932, NM(121), SITE(30289), nullptr, uint32_t(0)); });
(void)({ const Value t47935 = ({ const Value t47933 = K2_27197; ({ const Value t47934[] = {G.BLACK10_3111, Value(0.13)}; invoke(t47933, NM(479), SITE(30290), t47934, uint32_t(2)); }); }); set(c2_27209, NM(27), t47935, SITE(30291)); t47935; });
for (Walk t47936(get(g_27207, NM(51), SITE(30292))); t47936.next();) { Value q2_27219 = t47936.now();
{
double lo_27220 = 9.0; double hi_27221 = (-9.0); double l2_27222 = 9.0; double r4_27223 = (-9.0); double A3_27224 = 0.0;
{ double e_27225 = 0.0;
for (; ({ double t47938 = e_27225; less(Value(t47938), lengthOf(q2_27219, SITE(30293)), 0); }); (e_27225 = (e_27225 + 1.0))) {
{
const Value t47939 = listOf(element(q2_27219, e_27225)); Value a2_27226 = element(t47939, 0.0); Value b_27227 = element(t47939, 1.0); const Value t47941 = listOf(element(q2_27219, ({ double t47940 = (e_27225 + 1.0); Jmod(t47940, num(lengthOf(q2_27219, SITE(30294)))); }))); Value u_27228 = element(t47941, 0.0); Value v_27229 = element(t47941, 1.0);
(void)(A3_27224 = ({ double t47943 = A3_27224; (t47943 + ({ double t47942 = (num(a2_27226) * num(v_27229)); (t47942 - (num(u_27228) * num(b_27227))); })); }));
(void)(lo_27220 = Jmin(lo_27220, num(b_27227)));
(void)(hi_27221 = Jmax(hi_27221, num(b_27227)));
(void)(l2_27222 = Jmin(l2_27222, num(a2_27226)));
(void)(r4_27223 = Jmax(r4_27223, num(a2_27226)));
}
} }
if ((((({ double t47944 = r4_27223; (t47944 - l2_27222); }) < 0.09) || (({ double t47945 = hi_27221; (t47945 - lo_27220); }) < 0.05)) || ({ double t47949 = std::fabs(A3_27224); (t47949 < (({ double t47948 = ({ double t47946 = r4_27223; (t47946 - l2_27222); }); (t47948 * ({ double t47947 = hi_27221; (t47947 - lo_27220); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t47950 = c2_27209; invoke(t47950, NM(119), SITE(30295), nullptr, uint32_t(0)); });
(void)({ const Value t47951 = c2_27209; ({ const Value t47952[] = {add(x_27210, Value(((({ double t47953 = l2_27222; (t47953 + r4_27223); }) / 2.0) * m3_27211))), Value((num(Y_27212) - (({ double t47955 = lo_27220; (t47955 + (({ double t47954 = hi_27221; (t47954 - lo_27220); }) * 0.12)); }) * m3_27211))), Value(((({ double t47956 = r4_27223; (t47956 - l2_27222); }) * 0.5) * m3_27211)), Value(((({ double t47957 = hi_27221; (t47957 - lo_27220); }) * 0.3) * m3_27211)), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t47951, NM(324), SITE(30296), t47952, uint32_t(7)); }); });
(void)({ const Value t47958 = c2_27209; invoke(t47958, NM(204), SITE(30297), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47959 = c2_27209; invoke(t47959, NM(40), SITE(30298), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47960[] = {was_27208}; call(G.still3_1014, undefined, t47960, uint32_t(1)); });
return undefined;
}
// heap3 100304
Value f3066(Value S44_27715, double x_27716, double y_27717, double w_27718, double h4_27719, Value col_27720, double n3_27721, double s2_27722) { if (missing(n3_27721)) n3_27721 = 5.0; if (missing(s2_27722)) s2_27722 = 0.0; 
const Value t48965 = S44_27715; needObject(t48965); Value P15_27723 = get(t48965, NM(892), SITE(30920)); Value mat5_27724 = get(t48965, NM(484), SITE(30921)); Value r4_27725 = get(t48965, NM(61), SITE(30922)); Value l_27726 = listed({listed({Value((x_27716 - (w_27718 / 2.0))), Value(y_27717)})});
{ double e_27727 = 0.0;
for (; (e_27727 <= (n3_27721 * 2.0)); (e_27727 = (e_27727 + 1.0))) {
{
double u_27728 = (e_27727 / (n3_27721 * 2.0)); double a2_27729 = Jpow(std::sin((u_27728 * M_PI)), 0.7);
(void)({ const Value t48967 = l_27726; ({ const Value t48968[] = {listed({Value(((x_27716 - (w_27718 / 2.0)) + (w_27718 * u_27728))), Value(({ double t48970 = (y_27717 + ((h4_27719 * a2_27729) * (0.92 + (0.16 * num(({ const Value t48969[] = {Value(((50.0 + e_27727) + s2_27722))}; call(r4_27725, undefined, t48969, uint32_t(1)); })))))); (t48970 + (truthy(double(i32(e_27727) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t48967, NM(2), SITE(30923), t48968, uint32_t(1)); }); });
}
} }
(void)({ const Value t48971 = l_27726; ({ const Value t48972[] = {listed({Value((x_27716 + (w_27718 / 2.0))), Value(y_27717)})}; invoke(t48971, NM(2), SITE(30924), t48972, uint32_t(1)); }); });
(void)({ const Value t48973 = P15_27723; ({ const Value t48974[] = {l_27726, ({ const Value t48975[] = {col_27720}; call(mat5_27724, undefined, t48975, uint32_t(1)); }), get(S44_27715, NM(34), SITE(30925))}; invoke(t48973, NM(487), SITE(30926), t48974, uint32_t(3)); }); });
if (truthy(get(S44_27715, NM(34), SITE(30927)))) {
{ double e_27730 = 0.0;
for (; (e_27730 < 3.0); (e_27730 = (e_27730 + 1.0))) {
(void)({ const Value t48977 = P15_27723; ({ const Value t48978[] = {Value((x_27716 + (w_27718 * ((0.5 * num(({ const Value t48979[] = {Value(((60.0 + e_27730) + s2_27722))}; call(r4_27725, undefined, t48979, uint32_t(1)); }))) - 0.25)))), Value((y_27717 + (h4_27719 * (0.3 + (0.4 * num(({ const Value t48980[] = {Value(((64.0 + e_27730) + s2_27722))}; call(r4_27725, undefined, t48980, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_27719 * 0.2))), ({ const Value t48981[] = {({ const Value t48982 = col_27720; ({ const Value t48983[] = {Value(function(w3067, "", 1, {}, 2))}; invoke(t48982, NM(16), SITE(30928), t48983, uint32_t(1)); }); })}; call(mat5_27724, undefined, t48981, uint32_t(1)); }), Value(false)}; invoke(t48977, NM(349), SITE(30929), t48978, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 101668
Value w3127(const Call& c) { (void)c;   const Value c2_28160 = c.fn->held_()[0];  const Value t49950 = listOf(c[0]); Value x_28191 = element(t49950, 0.0); Value y_28192 = element(t49950, 1.0); Value e_28193 = c[1]; 
return ({ const Value t49951 = c2_28160; const Value t49952 = element(t49951, (truthy(e_28193) ? TX(257) : TX(258))); ({ const Value t49953[] = {x_28191, y_28192}; call(t49952, t49951, t49953, uint32_t(2)); }); });
}
// b 103739
Value f3177(double y02_28657, double y12_28658, double k_28659, Value P15_28639, double a2_28640, double w_28651, Value h4_28641, Value body3_28650, bool fine2_28646) { 
return ({ const Value t51001 = P15_28639; ({ const Value t51002[] = {listed({listed({Value((a2_28640 - (w_28651 * k_28659))), Value((num(h4_28641) * y02_28657))}), listed({Value((a2_28640 - (w_28651 * k_28659))), Value((num(h4_28641) * y12_28658))}), listed({Value((a2_28640 + (w_28651 * k_28659))), Value((num(h4_28641) * y12_28658))}), listed({Value((a2_28640 + (w_28651 * k_28659))), Value((num(h4_28641) * y02_28657))})}), body3_28650, Value(fine2_28646)}; invoke(t51001, NM(487), SITE(32105), t51002, uint32_t(3)); }); });
}
// function 115481
Value w3400(const Call& c) { (void)c;   const Value q2_30699 = c.fn->held_()[0];  Value o_30752 = c[0]; 
return Value(((!truthy(get(o_30752, NM(757), SITE(34757))) && ({ Value t55776 = get(o_30752, NM(103), SITE(34758)); less(t55776, Value((num(get(q2_30699, NM(60), SITE(34759))) - 260.0)), 1); })) && ({ Value t55777 = get(o_30752, NM(103), SITE(34760)); less(t55777, add(get(q2_30699, NM(129), SITE(34761)), Value(260.0)), 0); })));
}
// function 117217
Value w3449(const Call& c) { (void)c;   const Value c2_31067 = c.fn->held_()[0];   
return ({ const Value t56273 = c2_31067; invoke(t56273, NM(204), SITE(35119), nullptr, uint32_t(0)); });
}
// function 117691
Value w3492(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1]; const Value U2_31323 = c.fn->held_()[2]; const Value it_31403 = c.fn->held_()[3]; const double C7_31401 = num(c.fn->held_()[4]); const double z_31398 = num(c.fn->held_()[5]); const Value r4_31395 = c.fn->held_()[6]; const Value i_31394 = c.fn->held_()[7];   
return f3420(K2_31308, Q6_31309, U2_31323, it_31403, C7_31401, z_31398, r4_31395, i_31394, G.KIOSK_3729);
}
// function 117745
Value w3508(const Call& c) { (void)c;   const Value K2_31308 = c.fn->held_()[0]; const Value Q6_31309 = c.fn->held_()[1];   
return f3430(K2_31308, Q6_31309, 46.3);
}
// function 117855
Value w3531(const Call& c) { (void)c;   const Value K2_31487 = c.fn->held_()[0]; const Value Q6_31488 = c.fn->held_()[1];   
return f3541(K2_31487, Q6_31488, 51.4, (-1.0), 3.6, 96.0);
}
// t 117966
Value f3540(Value q2_31599, Value K2_31583, Value U2_31585) { 
return ({ const Value t57611 = K2_31583; ({ const Value t57612[] = {({ const Value t57613 = U2_31585; ({ const Value t57614[] = {q2_31599}; invoke(t57613, NM(892), SITE(35901), t57614, uint32_t(1)); }); })}; invoke(t57611, NM(479), SITE(35902), t57612, uint32_t(1)); }); });
}
// r4 118162
Value f3554(double n3_31692, Value Q6_31680, double z_31681, Box* i_31686) { Globals& G = *now_; 
return ({ const Value t57808[] = {get(Q6_31680, NM(516), SITE(36015)), Value((7600.0 + n3_31692)), Value(double(i32(z_31681) | i32(0.0))), i_31686->v}; call(G.hash_268, undefined, t57808, uint32_t(4)); });
}
// function 120716
Value w3705(const Call& c) { (void)c;   const double N8_32826 = num(c.fn->held_()[0]); const Value a2_32820 = c.fn->held_()[1]; const Value b_32821 = c.fn->held_()[2]; const double H7_32825 = num(c.fn->held_()[3]);  Value __32829 = c[0]; Value q2_32830 = c[1]; 
double u_32831 = (num(q2_32830) / (N8_32826 - 1.0));
return listed({Value(({ double t60389 = (num(a2_32820) - 0.35); (t60389 + (((num(b_32821) - num(a2_32820)) + 0.7) * u_32831)); })), Value(((H7_32825 - 0.14) - (0.34 * Jpow(std::fabs(((2.0 * u_32831) - 1.0)), 3.0))))});
}
// glassdome 121148
Value f3739(Value K2_33117, Value P15_33118, Value x_33119, Value R6_33120, Value o_33121) { Globals& G = *now_; if (missing(o_33121)) o_33121 = Value(object()); 
const Value t60951 = K2_33117; needObject(t60951); Value c2_33122 = get(t60951, NM(186), SITE(37997)); Value L5_33123 = get(t60951, NM(207), SITE(37998)); Value mat5_33124 = get(o_33121, NM(484), SITE(37999)); Value seed2_33125 = ({ const Value t60952 = get(o_33121, NM(516), SITE(38000)); truthy(t60952) ? t60952 : Value(1.0); }); Value h4_33126 = ({ const Value t60953 = get(o_33121, NM(140), SITE(38001)); truthy(t60953) ? t60953 : Value(0.62); }); Value n3_33127 = get(L5_33123, NM(65), SITE(38002)); Value inside13_33128 = ({ const Value t60954 = K2_33117; ({ const Value t60955[] = {({ const Value t60956 = K2_33117; ({ const Value t60957[] = {({ const Value t60958 = mat5_33124; ({ const Value t60959[] = {({ const Value t60960 = get(o_33121, NM(638), SITE(38003)); truthy(t60960) ? t60960 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t60958, NM(1757), SITE(38004), t60959, uint32_t(1)); }); }), ({ const Value t60961 = get(o_33121, NM(470), SITE(38005)); truthy(t60961) ? t60961 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_33127)))}; invoke(t60956, NM(480), SITE(38006), t60957, uint32_t(3)); }); })}; invoke(t60954, NM(479), SITE(38007), t60955, uint32_t(1)); }); });
if (less(n3_33127, Value(0.02), 1)) {
(void)({ const Value t60962[] = {K2_33117, ({ const Value t60963 = P15_33118; ({ const Value t60964[] = {x_33119}; invoke(t60963, NM(481), SITE(38008), t60964, uint32_t(1)); }); }), ({ const Value t60965 = P15_33118; ({ const Value t60966[] = {Value((num(R6_33120) * 0.2))}; invoke(t60965, NM(485), SITE(38009), t60966, uint32_t(1)); }); }), Value(((num(R6_33120) * num(get(P15_33118, NM(302), SITE(38010)))) * 1.7)), ({ const Value t60967 = get(o_33121, NM(470), SITE(38011)); truthy(t60967) ? t60967 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_33127)))}; call(G.glow3_3199, undefined, t60962, uint32_t(6)); });
}
Value line10_33130 = ({ const Value t60968 = global(NM(122), SITE(38012)); ({ const Value t60969[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3741, "", 2, {x_33119, R6_33120, h4_33126}, 2))}; invoke(t60968, NM(123), SITE(38013), t60969, uint32_t(2)); }); });
(void)({ const Value t60970 = P15_33118; ({ const Value t60971[] = {line10_33130, inside13_33128, Value(false)}; invoke(t60970, NM(487), SITE(38014), t60971, uint32_t(3)); }); });
if (((num(get(P15_33118, NM(302), SITE(38015))) * num(R6_33120)) > 12.0)) {
{
(void)({ const Value t60979 = ({ const Value t60972 = K2_33117; ({ const Value t60973[] = {({ const Value t60974 = K2_33117; ({ const Value t60975[] = {({ const Value t60976 = mat5_33124; ({ const Value t60977[] = {({ const Value t60978 = get(o_33121, NM(1082), SITE(38016)); truthy(t60978) ? t60978 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t60976, NM(1757), SITE(38017), t60977, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_33127)))}; invoke(t60974, NM(480), SITE(38018), t60975, uint32_t(3)); }); })}; invoke(t60972, NM(479), SITE(38019), t60973, uint32_t(1)); }); }); set(c2_33122, NM(27), t60979, SITE(38020)); t60979; });
(void)({ const Value t60980 = c2_33122; invoke(t60980, NM(119), SITE(38021), nullptr, uint32_t(0)); });
{ double i_33136 = 0.0;
for (; (i_33136 < 13.0); (i_33136 = (i_33136 + 1.0))) {
{
double u_33137 = ((((i_33136 + 0.5) / 13.0) * 1.8) - 0.9); double r4_33138 = (num(R6_33120) * (0.07 + (0.1 * num(({ const Value t60982[] = {seed2_33125, Value(i_33136)}; call(G.hash_268, undefined, t60982, uint32_t(2)); }))))); double y_33139 = ({ double t60984 = (f3740(u_33137, R6_33120, h4_33126) - r4_33138); Jmin(t60984, Jmax(r4_33138, (num(R6_33120) * (0.06 + (0.22 * num(({ const Value t60983[] = {seed2_33125, Value(i_33136), Value(2.0)}; call(G.hash_268, undefined, t60983, uint32_t(3)); }))))))); });
if ((y_33139 < (r4_33138 * 0.9))) {
continue;
}
(void)({ const Value t60985 = c2_33122; ({ const Value t60986[] = {({ const Value t60987 = P15_33118; ({ const Value t60988[] = {add(add(x_33119, Value((u_33137 * num(R6_33120)))), Value(r4_33138))}; invoke(t60987, NM(481), SITE(38022), t60988, uint32_t(1)); }); }), ({ const Value t60989 = P15_33118; ({ const Value t60990[] = {Value(y_33139)}; invoke(t60989, NM(485), SITE(38023), t60990, uint32_t(1)); }); })}; invoke(t60985, NM(326), SITE(38024), t60986, uint32_t(2)); }); });
(void)({ const Value t60991 = c2_33122; ({ const Value t60992[] = {({ const Value t60993 = P15_33118; ({ const Value t60994[] = {add(x_33119, Value((u_33137 * num(R6_33120))))}; invoke(t60993, NM(481), SITE(38025), t60994, uint32_t(1)); }); }), ({ const Value t60995 = P15_33118; ({ const Value t60996[] = {Value(y_33139)}; invoke(t60995, NM(485), SITE(38026), t60996, uint32_t(1)); }); }), Value((r4_33138 * num(get(P15_33118, NM(302), SITE(38027))))), Value(0.0), Value(G.TAU53_3850)}; invoke(t60991, NM(275), SITE(38028), t60992, uint32_t(5)); }); });
(void)({ const Value t60997 = c2_33122; ({ const Value t60998[] = {Value((num(({ const Value t60999 = P15_33118; ({ const Value t61000[] = {add(x_33119, Value((u_33137 * num(R6_33120))))}; invoke(t60999, NM(481), SITE(38029), t61000, uint32_t(1)); }); })) - 0.5)), ({ const Value t61001 = P15_33118; ({ const Value t61002[] = {Value(y_33139)}; invoke(t61001, NM(485), SITE(38030), t61002, uint32_t(1)); }); }), Value(1.0), Value((y_33139 * num(get(P15_33118, NM(302), SITE(38031)))))}; invoke(t60997, NM(120), SITE(38032), t60998, uint32_t(4)); }); });
}
} }
(void)({ const Value t61003 = c2_33122; invoke(t61003, NM(204), SITE(38033), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61004 = P15_33118; ({ const Value t61005[] = {listed({line10_33130}), null, Value(1.1)}; invoke(t61004, NM(210), SITE(38034), t61005, uint32_t(3)); }); });
Value ribs3_33131 = Value(array());
for (Walk t61006(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t61006.next();) { Value u_33140 = t61006.now();
(void)({ const Value t61007 = ribs3_33131; ({ const Value t61008[] = {({ const Value t61009 = global(NM(122), SITE(38035)); ({ const Value t61010[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3742, "", 2, {x_33119, u_33140, R6_33120, h4_33126}, 2))}; invoke(t61009, NM(123), SITE(38036), t61010, uint32_t(2)); }); })}; invoke(t61007, NM(2), SITE(38037), t61008, uint32_t(1)); }); });
}
for (Walk t61011(listed({Value(0.36), Value(0.7)})); t61011.next();) { Value v_33144 = t61011.now();
(void)({ const Value t61012 = ribs3_33131; ({ const Value t61013[] = {listed({listed({Value((num(x_33119) - (num(R6_33120) * std::cos((num(v_33144) * 1.2))))), Value(({ double t61014 = (num(R6_33120) * num(h4_33126)); (t61014 * std::sin((num(v_33144) * 1.2))); }))}), listed({add(x_33119, Value((num(R6_33120) * std::cos((num(v_33144) * 1.2))))), Value(({ double t61015 = (num(R6_33120) * num(h4_33126)); (t61015 * std::sin((num(v_33144) * 1.2))); }))})})}; invoke(t61012, NM(2), SITE(38038), t61013, uint32_t(1)); }); });
}
(void)({ const Value t61016 = c2_33122; const Value t61018 = get(t61016, NM(30), SITE(38039)); const double t61019 = (num(t61018) * 0.6); set(t61016, NM(30), Value(t61019), SITE(38040)); t61019; });
(void)({ const Value t61020 = P15_33118; ({ const Value t61021[] = {ribs3_33131, null, Value(0.7)}; invoke(t61020, NM(210), SITE(38041), t61021, uint32_t(3)); }); });
(void)({ const Value t61022 = c2_33122; const Value t61024 = get(t61022, NM(30), SITE(38042)); const double t61025 = (num(t61024) / 0.6); set(t61022, NM(30), Value(t61025), SITE(38043)); t61025; });
(void)({ const Value t61026 = P15_33118; ({ const Value t61027[] = {Value((num(x_33119) - (num(R6_33120) * 1.04))), Value((-0.3)), Value((num(R6_33120) * 2.08)), Value(Jmax(0.6, (num(R6_33120) * 0.06))), ({ const Value t61028[] = {({ const Value t61029 = get(o_33121, NM(191), SITE(38044)); truthy(t61029) ? t61029 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_33124, undefined, t61028, uint32_t(1)); })}; invoke(t61026, NM(488), SITE(38045), t61027, uint32_t(5)); }); });
return undefined;
}
// function 122854
Value w3797(const Call& c) { (void)c;   const Value B14_33531 = c.fn->held_()[0]; const Value z_33501 = c.fn->held_()[1];  Value q2_33553 = c[0]; 
return listed({get(q2_33553, NM(103), SITE(38559)), Value(({ double t61929 = ((num(({ const Value t61928 = ({ Value t61926; t61926 = element(({ const Value t61927 = element(B14_33531, get(q2_33553, NM(603), SITE(38560))); if (t61927.none()) goto L61925; get(t61927, NM(111), SITE(38561)); }), 0.0); L61925: t61926; }); truthy(t61928) ? t61928 : Value(30.0); })) / 2.0) + 8.0); (t61929 + (num(z_33501) * 0.06)); }))});
}
// r4 123178
Value f3818(Value e_33743, Value sd_33691, Value z_33710, Box* i_33714) { Globals& G = *now_; 
return ({ const Value t62159[] = {sd_33691, add(add(Value(4300.0), z_33710), e_33743), i_33714->v}; call(G.hash_268, undefined, t62159, uint32_t(3)); });
}
Value w3818(const Call& c) { (void)c; const Value sd_33691 = c.fn->held_()[0]; const Value z_33710 = c.fn->held_()[1]; Box* i_33714 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3818(c[0], sd_33691, z_33710, i_33714)); }
// function 124346
Value w3944(const Call& c) { (void)c;   const double x_34574 = num(c.fn->held_()[0]); const double w_34575 = num(c.fn->held_()[1]); const double h4_34579 = num(c.fn->held_()[2]);  Value u_34587 = c[0]; 
return listed({listed({Value((x_34574 + (num(u_34587) * w_34575))), Value(0.4)}), listed({Value((x_34574 + (num(u_34587) * w_34575))), Value((0.4 + h4_34579))})});
}
// behindTown 124458
Value f3955(Value K2_34667) { Globals& G = *now_; 
if (truthy(({ const Value t64569[] = {K2_34667, listed({TX(2478)})}; call(G.looksAt_4034, undefined, t64569, uint32_t(2)); }))) {
(void)({ double t64570 = G.FZ_3981; Value t64571 = listed({TX(2478)}); f3808(K2_34667, t64570, 13.0, t64571, Value(function(w3956, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64572[] = {K2_34667, listed({TX(1783)})}; call(G.looksAt_4034, undefined, t64572, uint32_t(2)); }))) {
(void)({ double t64573 = G.FZ_3981; Value t64574 = listed({TX(1783)}); f3808(K2_34667, t64573, 9.4, t64574, Value(function(w3957, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t64575[] = {K2_34667, listed({TX(573)})}; call(G.looksAt_4034, undefined, t64575, uint32_t(2)); }))) {
(void)({ double t64576 = G.FZ_3981; Value t64577 = listed({TX(573)}); f3808(K2_34667, t64576, 15.0, t64577, Value(function(w3959, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// land3 129634
Value f4086(Value a2_35808, Value b_35809, Value sc_35756, Value out10_35758, Value q2_35783, Value v_35794, Value side8_35772, double X_35777) { 
return ({ const Value t67261 = sc_35756; ({ const Value t67262[] = {out10_35758, ({ Value t67265 = ({ Value t67264 = get(q2_35783, NM(7), SITE(41270)); add(t67264, Value(({ Value t67263 = get(q2_35783, NM(186), SITE(41271)); (num(t67263) * num(add(v_35794, Value((num(side8_35772) * num(b_35809)))))); }))); }); add(t67265, Value((num(get(q2_35783, NM(126), SITE(41272))) * num(a2_35808)))); }), Value(({ Value t67268 = ({ Value t67267 = get(q2_35783, NM(522), SITE(41273)); add(t67267, Value(({ Value t67266 = get(q2_35783, NM(126), SITE(41274)); (num(t67266) * num(add(v_35794, Value((num(side8_35772) * num(b_35809)))))); }))); }); (num(t67268) - (num(get(q2_35783, NM(186), SITE(41275))) * num(a2_35808))); })), add(Value(X_35777), a2_35808)}; invoke(t67261, NM(175), SITE(41276), t67262, uint32_t(4)); }); });
}
// function 130199
Value w4180(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0];  Value e_36353 = c[0]; 
return ({ const Value t68263[] = {sc_36278, get(e_36353, NM(1204), SITE(42041))}; call(G.A__4232, undefined, t68263, uint32_t(2)); });
}
// outline3 131495
Value f4357(Value land3_37675, Value i_37676, bool high4_37677, bool gable_37678) { Globals& G = *now_; 
Value k_37679 = ({ const Value t70341[] = {land3_37675, i_37676}; call(G.kindOf2_1242, undefined, t70341, uint32_t(2)); }); Value S44_37680 = element(G.SLABS_1177, k_37679); Value W9_37681 = G.SWEPT_1243; Value A3_37682 = G.PLANE_1244;
if (truthy(S44_37680)) {
return (truthy(get(S44_37680, NM(627), SITE(43473))) ? ({ const Value t70342[] = {Value((num(get(S44_37680, NM(60), SITE(43461))) - 0.3)), add(get(S44_37680, NM(129), SITE(43462)), Value(0.3)), Value((num(get(S44_37680, NM(1095), SITE(43463))) - 0.3)), add(get(S44_37680, NM(1096), SITE(43464)), Value(0.3)), ({ Value t70345 = ({ const Value t70343 = S44_37680; ({ const Value t70344[] = {get(S44_37680, NM(1095), SITE(43465))}; invoke(t70343, NM(140), SITE(43466), t70344, uint32_t(1)); }); }); add(t70345, get(S44_37680, NM(174), SITE(43467))); })}; call(G.around_4317, undefined, t70342, uint32_t(5)); }) : made(SHAPE(43), {({ const Value t70346[] = {S44_37680}; call(G.rimOf_1181, undefined, t70346, uint32_t(1)); }), ({ double t70352 = ({ Value t70351 = ({ const Value t70347 = S44_37680; ({ const Value t70348[] = {get(S44_37680, NM(1095), SITE(43468))}; invoke(t70347, NM(140), SITE(43469), t70348, uint32_t(1)); }); }); Jmax(num(t70351), num(({ const Value t70349 = S44_37680; ({ const Value t70350[] = {get(S44_37680, NM(1096), SITE(43470))}; invoke(t70349, NM(140), SITE(43471), t70350, uint32_t(1)); }); }))); }); add(Value(t70352), get(S44_37680, NM(174), SITE(43472))); })}));
}
if (equal(k_37679, TX(530))) {
{
Value c2_37684 = element(get(W9_37681, NM(1820), SITE(43474)), 3.0); Value p_37685 = listed({listed({get(W9_37681, NM(278), SITE(43475)), ({ const Value t70353 = W9_37681; ({ const Value t70354[] = {get(W9_37681, NM(278), SITE(43476))}; invoke(t70353, NM(450), SITE(43477), t70354, uint32_t(1)); }); })}), listed({get(W9_37681, NM(101), SITE(43478)), ({ const Value t70355 = W9_37681; ({ const Value t70356[] = {get(W9_37681, NM(101), SITE(43479))}; invoke(t70355, NM(450), SITE(43480), t70356, uint32_t(1)); }); })}), listed({get(W9_37681, NM(101), SITE(43481)), ({ const Value t70357 = W9_37681; ({ const Value t70358[] = {get(W9_37681, NM(101), SITE(43482))}; invoke(t70357, NM(57), SITE(43483), t70358, uint32_t(1)); }); })}), listed({c2_37684, ({ const Value t70359 = W9_37681; ({ const Value t70360[] = {c2_37684}; invoke(t70359, NM(57), SITE(43484), t70360, uint32_t(1)); }); })}), listed({get(W9_37681, NM(278), SITE(43485)), ({ const Value t70361 = W9_37681; ({ const Value t70362[] = {get(W9_37681, NM(278), SITE(43486))}; invoke(t70361, NM(57), SITE(43487), t70362, uint32_t(1)); }); })})});
return made(SHAPE(43), {p_37685, ({ Value t70367 = ({ const Value t70363 = global(NM(14), SITE(43488)); ({ Arr* t70364 = array(1); spread(t70364, ({ const Value t70365 = p_37685; ({ const Value t70366[] = {Value(function(w4358, "", 1, {W9_37681}, 2))}; invoke(t70365, NM(16), SITE(43489), t70366, uint32_t(1)); }); })); const Value t70364r = invoke(t70363, NM(130), SITE(43490), t70364->a, uint32_t(t70364->n)); keep(t70364); t70364r; }); }); add(t70367, get(W9_37681, NM(68), SITE(43491))); })});
}
}
if (equal(k_37679, TX(529))) {
return made(SHAPE(43), {listed({listed({Value((-num(get(A3_37682, NM(390), SITE(43492))))), Value(9.2)}), listed({Value(0.0), Value(6.5)}), listed({get(A3_37682, NM(390), SITE(43493)), Value(9.2)}), listed({get(A3_37682, NM(390), SITE(43494)), Value(16.2)}), listed({Value(0.0), Value(18.8)}), listed({Value((-num(get(A3_37682, NM(390), SITE(43495))))), Value(16.2)})}), ({ Value t70368 = get(A3_37682, NM(176), SITE(43496)); add(t70368, get(A3_37682, NM(1821), SITE(43497))); })});
}
if (equal(k_37679, TX(534))) {
return made(SHAPE(43), {listed({listed({Value((-4.4)), Value(7.2)}), listed({Value(4.4), Value(7.2)}), listed({Value(8.0), Value(11.5)}), listed({Value(8.0), Value(18.6)}), listed({Value((-8.0)), Value(18.6)}), listed({Value((-8.0)), Value(11.5)})}), ({ Value t70371 = ({ const Value t70369 = G.FLYING_1227; ({ const Value t70370[] = {Value(7.2)}; invoke(t70369, NM(140), SITE(43498), t70370, uint32_t(1)); }); }); add(t70371, get(G.FLYING_1227, NM(174), SITE(43499))); })});
}
if (equal(k_37679, TX(1106))) {
{
const Value t70372 = listOf(element(get(G.THATCH2_1245, NM(802), SITE(43500)), 0.0)); Value x_37688 = element(t70372, 0.0); Value o_37689 = element(t70372, 1.0); Value y_37690 = element(t70372, 2.0);
return ({ const Value t70373[] = {Value((-num(x_37688))), x_37688, Value((num(get(G.THATCH2_1245, NM(58), SITE(43501))) - num(o_37689))), add(get(G.THATCH2_1245, NM(58), SITE(43502)), o_37689), y_37690}; call(G.around_4317, undefined, t70373, uint32_t(5)); });
}
}
if (equal(k_37679, TX(179))) {
return ({ const Value t70374[] = {Value((-15.5)), Value(15.5), Value(7.0), Value(18.4), Value(4.92)}; call(G.around_4317, undefined, t70374, uint32_t(5)); });
}
if (equal(k_37679, TX(528))) {
return ({ const Value t70375[] = {Value((-14.6)), Value(14.6), Value(7.2), Value(18.2), Value(5.8)}; call(G.around_4317, undefined, t70375, uint32_t(5)); });
}
if (equal(k_37679, TX(524))) {
return ({ const Value t70376[] = {Value((-6.4)), Value(6.4), Value(7.0), Value(17.6), Value(4.97)}; call(G.around_4317, undefined, t70376, uint32_t(5)); });
}
if (equal(k_37679, TX(533))) {
return ({ const Value t70377[] = {get(G.FAMILY_1229, NM(60), SITE(43503)), get(G.FAMILY_1229, NM(129), SITE(43504)), get(G.FAMILY_1229, NM(1095), SITE(43505)), get(G.FAMILY_1229, NM(1096), SITE(43506)), ({ Value t70380 = ({ const Value t70378 = G.FAMILY_1229; ({ const Value t70379[] = {get(G.FAMILY_1229, NM(1095), SITE(43507))}; invoke(t70378, NM(140), SITE(43508), t70379, uint32_t(1)); }); }); add(t70380, get(G.FAMILY_1229, NM(174), SITE(43509))); })}; call(G.around_4317, undefined, t70377, uint32_t(5)); });
}
double e_37683 = (gable_37678 ? 0.5 : 0.0);
return ({ const Value t70381[] = {Value((-num(get(G.PLAIN5_4316, NM(7), SITE(43510))))), get(G.PLAIN5_4316, NM(7), SITE(43511)), Value((num(get(G.PLAIN5_4316, NM(1095), SITE(43512))) - e_37683)), add(get(G.PLAIN5_4316, NM(1096), SITE(43513)), Value(e_37683)), add((high4_37677 ? get(G.PLAIN5_4316, NM(227), SITE(43514)) : get(G.PLAIN5_4316, NM(13), SITE(43515))), Value(0.4))}; call(G.around_4317, undefined, t70381, uint32_t(5)); });
}
// function 135061
Value w4491(const Call& c) { (void)c;   const Value out10_38548 = c.fn->held_()[0]; const Value L5_38549 = c.fn->held_()[1]; const Value R6_38550 = c.fn->held_()[2];  Value i_38795 = c[0]; Value X_38796 = c[1]; Value h4_38797 = c[2]; 
if (less(({ const Value t72106[] = {Value(0.0)}; call(h4_38797, undefined, t72106, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t72107 = out10_38548; ({ const Value t72108[] = {made(SHAPE(684), {listed({listed({X_38796, add(L5_38549, Value(0.5))}), listed({add(X_38796, Value(1.0)), Value((-2.0))}), listed({add(X_38796, Value(0.4)), R6_38550})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t72107, NM(2), SITE(44259), t72108, uint32_t(1)); }); });
}
return undefined;
}
// edge8 135384
double f4529(Value X_39043, Value sd_39035) { Globals& G = *now_; 
return ({ double t72458 = ({ double t72455 = ({ double t72452 = G.OUT3_4435; (t72452 - (230.0 * Jpow(num(({ const Value t72451[] = {sd_39035, Value(2001.0), Value((num(X_39043) / 1150.0))}; call(G.ridge7_4444, undefined, t72451, uint32_t(3)); })), 2.0))); }); (t72455 + (460.0 * num(({ const Value t72453[] = {({ const Value t72454[] = {sd_39035, Value(2003.0), Value((num(X_39043) / 1700.0))}; call(G.noise_269, undefined, t72454, uint32_t(3)); }), Value(0.02), Value(0.62)}; call(G.ease_267, undefined, t72453, uint32_t(3)); })))); }); (t72458 + (380.0 * num(({ const Value t72456[] = {({ const Value t72457[] = {sd_39035, Value(2008.0), Value((num(X_39043) / 5200.0))}; call(G.noise_269, undefined, t72457, uint32_t(3)); }), Value((-0.05)), Value(0.4)}; call(G.ease_267, undefined, t72456, uint32_t(3)); })))); });
}
// function 137484
Value w4579(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39575 = c.fn->held_()[0];  Value s2_39582 = c[0]; 
return Value((((!truthy(get(s2_39582, NM(136), SITE(45183))) && ({ Value t73517 = ({ const Value t73516[] = {get(s2_39582, NM(321), SITE(45184)), get(s2_39582, NM(322), SITE(45185)), get(q2_39575, NM(321), SITE(45186)), get(q2_39575, NM(322), SITE(45187))}; call(G.cross4_4518, undefined, t73516, uint32_t(4)); }); less(t73517, Value((0.3 * num(get(q2_39575, NM(4), SITE(45188))))), 1); })) && ({ Value t73518 = get(s2_39582, NM(368), SITE(45189)); less(t73518, Value((num(get(q2_39575, NM(368), SITE(45190))) - 0.3)), 0); })) && ({ Value t73519 = get(s2_39582, NM(369), SITE(45191)); less(t73519, Value((num(get(q2_39575, NM(368), SITE(45192))) - 0.5)), 1); })));
}
// function 137802
Value w4605(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39698 = c.fn->held_()[0];  Value q2_39700 = c[0]; 
return Value(({ Value t73840 = ({ const Value t73839[] = {get(q2_39700, NM(321), SITE(45612)), get(q2_39700, NM(322), SITE(45613)), get(s2_39698, NM(321), SITE(45614)), get(s2_39698, NM(322), SITE(45615))}; call(G.cross4_4518, undefined, t73839, uint32_t(4)); }); less(t73840, Value((0.6 * num(get(s2_39698, NM(4), SITE(45616))))), 1); }));
}
// function 138133
Value w4671(const Call& c) { (void)c;     Value v_40030 = c[0]; 
return element(v_40030, 2.0);
}
// function 138515
Value w4729(const Call& c) { (void)c;     Value s2_40342 = c[0]; Value i_40343 = c[1]; 
(void)({ const Value t74810 = i_40343; set(s2_40342, NM(1318), t74810, SITE(46379)); t74810; });
return undefined;
}
// across 139834
Value w4825(const Call& c) { (void)c;   const Value WAY7_40946 = c.fn->held_()[0];   
return WAY7_40946;
}
// function 140215
Value w4876(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_41292 = c.fn->held_()[0]; const Value A3_41287 = c.fn->held_()[1]; const Value K2_41289 = c.fn->held_()[2]; const Value tone3_41294 = c.fn->held_()[3]; const Value line10_41293 = c.fn->held_()[4]; const Value st6_41288 = c.fn->held_()[5];  Value q2_41296 = c[0]; 
const Value t76559 = listOf(({ const Value t76558 = ({ Value t76557 = G.SIZES_4610; element(t76557, get(q2_41296, NM(152), SITE(47570))); }); truthy(t76558) ? t76558 : listed({Value(1.6), Value(2.1)}); })); Value w_41297 = element(t76559, 0.0); Value h4_41298 = element(t76559, 1.0); Value X_41299 = ({ Value t76560 = get(m3_41292, NM(103), SITE(47571)); add(t76560, get(q2_41296, NM(481), SITE(47572))); }); Value k_41300 = ({ const Value t76561 = get(q2_41296, NM(111), SITE(47573)); truthy(t76561) ? t76561 : Value(1.0); }); Value H7_41301 = ({ Value t76565 = ({ const Value t76562 = get(A3_41287, NM(4), SITE(47574)); ({ const Value t76563[] = {X_41299}; invoke(t76562, NM(42), SITE(47575), t76563, uint32_t(1)); }); }); add(t76565, ({ const Value t76564 = get(q2_41296, NM(8), SITE(47576)); truthy(t76564) ? t76564 : Value(0.0); })); });
return made(SHAPE(725), {glue({get(q2_41296, NM(152), SITE(47577)), get(q2_41296, NM(80), SITE(47578))}), X_41299, get(q2_41296, NM(171), SITE(47579)), Value(((num(w_41297) * num(k_41300)) * 1.15)), Value(((num(h4_41298) * num(k_41300)) * 1.1)), Value(0.2), H7_41301, Value(({ Value t76566 = get(q2_41296, NM(784), SITE(47580)); equal(t76566, ({ 0.0; undefined; })); })), (equal(get(q2_41296, NM(152), SITE(47583)), TX(2247)) ? Value(0.0) : ({ const Value t76567[] = {(equal(get(q2_41296, NM(152), SITE(47582)), TX(1496)) ? TX(1486) : get(q2_41296, NM(152), SITE(47581))), k_41300}; call(G.fullAt_2049, undefined, t76567, uint32_t(2)); })), X_41299, Value((30.0 - num(get(q2_41296, NM(171), SITE(47584))))), Value(function(w4877, "paint", 0, {q2_41296, K2_41289, X_41299, A3_41287, tone3_41294, line10_41293, st6_41288}, 2))});
}
// chute 140366
Value f4891(Value A3_41396, Value st6_41397, Value lit8_41398) { if (missing(lit8_41398)) lit8_41398 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_41399 = ({ Value t76826; t76826 = ({ const Value t76827 = get(st6_41397, NM(457), SITE(47772)); if (t76827.none()) goto L76825; get(t76827, NM(1930), SITE(47773)); }); L76825: t76826; }); Value me_41400 = get(get(A3_41396, NM(1195), SITE(47774)), NM(1077), SITE(47775));
if (((!truthy(q2_41399) || !less(get(q2_41399, NM(280), SITE(47776)), Value(0.05), 1)) || !truthy(me_41400))) {
return undefined;
}
Value gl_41401 = get(A3_41396, NM(537), SITE(47777)); Value T6_41402 = ({ const Value t76829 = A3_41396; Value t76828 = get(t76829, NM(1782), SITE(47778)); if (!truthy(t76828)) { t76828 = ({ const Value t76830 = Value(function(w4892, "", 0, {gl_41401}, 2)); call(t76830, undefined, nullptr, uint32_t(0)); }); set(t76829, NM(1782), t76828, SITE(47779)); } t76828; }); Value f3_41403 = get(q2_41399, NM(280), SITE(47780)); double r4_41404 = Jmax(0.2, (num(get(q2_41399, NM(61), SITE(47781))) * num(f3_41403))); double s2_41405 = ({ double t76833 = ({ Value t76832 = ({ Value t76831 = get(get(get(A3_41396, NM(4), SITE(47782)), NM(457), SITE(47783)), NM(103), SITE(47784)); add(t76831, get(get(st6_41397, NM(457), SITE(47785)), NM(1912), SITE(47786))); }); (num(t76832) - num(get(st6_41397, NM(85), SITE(47787)))); }); (t76833 - num(get(q2_41399, NM(473), SITE(47788)))); }); Value c2_41406 = ({ const Value t76834 = get(A3_41396, NM(1565), SITE(47789)); ({ const Value t76835[] = {Value(s2_41405), ({ Value t76836 = get(get(A3_41396, NM(1195), SITE(47790)), NM(271), SITE(47791)); add(t76836, Value((std::sin(num(get(q2_41399, NM(60), SITE(47792)))) * 2.0))); }), Value(Jmax((r4_41404 * 0.97), num(({ Value t76837 = add(get(q2_41399, NM(140), SITE(47793)), Value(0.25)); add(t76837, Value((0.35 * num(f3_41403)))); }))))}; invoke(t76834, NM(1059), SITE(47794), t76835, uint32_t(3)); }); }); Value e_41407 = get(A3_41396, NM(287), SITE(47795)); Value X_41408 = get(A3_41396, NM(1600), SITE(47796)); Value b_41409 = Value(array());
Value k_41412 = listed({({ const Value t76838 = get(A3_41396, NM(1565), SITE(47797)); ({ const Value t76839[] = {add(Value(s2_41405), get(q2_41399, NM(473), SITE(47798))), get(get(A3_41396, NM(1195), SITE(47799)), NM(271), SITE(47800)), get(q2_41399, NM(140), SITE(47801))}; invoke(t76838, NM(1059), SITE(47802), t76839, uint32_t(3)); }); })});
{ double i_41428 = 0.0;
for (; (i_41428 < 6.0); (i_41428 = (i_41428 + 1.0))) {
{
double t_41429 = (((i_41428 / 6.0) * M_PI) * 2.0);
(void)f4895(f4894(Value((std::cos(t_41429) * 0.92)), Value((std::sin(t_41429) * 0.92)), c2_41406, X_41408, r4_41404), X_41408, k_41412, b_41409, e_41407);
}
} }
for (Walk t76841(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76841.next();) { const Value t76842 = listOf(t76841.now()); Value x_41430 = element(t76842, 0.0); Value y_41431 = element(t76842, 1.0);
(void)({ Value t76843 = f4894(x_41430, y_41431, c2_41406, X_41408, r4_41404); double t76844 = (0.5 + (num(x_41430) * 0.463)); f4893(t76843, t76844, (0.5 - (num(y_41431) * 0.463)), b_41409, e_41407); });
}
(void)({ const Value t76845 = gl_41401; ({ const Value t76846[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76847 = lit8_41398; ({ const Value t76848[] = {Value(function(w4897, "", 1, {}, 2))}; invoke(t76847, NM(16), SITE(47803), t76848, uint32_t(1)); }); })})}; invoke(t76845, NM(855), SITE(47804), t76846, uint32_t(2)); }); });
(void)({ const Value t76849 = gl_41401; ({ const Value t76850[] = {T6_41402}; invoke(t76849, NM(1137), SITE(47805), t76850, uint32_t(1)); }); });
(void)({ const Value t76851 = get(gl_41401, NM(127), SITE(47806)); ({ const Value t76852[] = {element(get(get(get(get(gl_41401, NM(124), SITE(47807)), NM(778), SITE(47808)), NM(125), SITE(47809)), NM(81), SITE(47810)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76851, NM(1829), SITE(47811), t76852, uint32_t(4)); }); });
(void)({ const Value t76853 = gl_41401; ({ const Value t76854[] = {TX(2618), ({ const Value t76855[] = {b_41409}; construct(global(NM(205), SITE(47812)), t76855, uint32_t(1)); }), lengthOf(b_41409, SITE(47813))}; invoke(t76853, NM(780), SITE(47814), t76854, uint32_t(3)); }); });
return undefined;
}
Value w4891(const Call& c) { (void)c;  return Value(f4891(c[0], c[1], c[2])); }
// crowd4 140414
Value f4899(Value w_41440, Value g_41441, Value ground9_41442) { Globals& G = *now_; 
Value k_41443 = ({ const Value t76881 = G.KEPT5_4658; ({ const Value t76882[] = {g_41441}; invoke(t76881, NM(75), SITE(47825), t76882, uint32_t(1)); }); });
if (truthy(k_41443)) {
return k_41443;
}
(void)(k_41443 = made(SHAPE(729), {Value(array()), Value(array()), Value(array())}));
(void)({ const Value t76883 = G.KEPT5_4658; ({ const Value t76884[] = {g_41441, k_41443}; invoke(t76883, NM(76), SITE(47826), t76884, uint32_t(2)); }); });
for (Walk t76885(listed({listed({get(g_41441, NM(103), SITE(47827)), Value((-46.0)), Value(30.0), Value(0.42), Value(1.0)}), listed({get(g_41441, NM(101), SITE(47828)), Value((-56.0)), Value(40.0), Value(0.6), Value(2.0)})})); t76885.next();) { const Value t76886 = listOf(t76885.now()); Value s0_41444 = element(t76886, 0.0); Value from4_41445 = element(t76886, 1.0); Value to2_41446 = element(t76886, 2.0); Value many4_41447 = element(t76886, 3.0); Value e_41448 = element(t76886, 4.0);
{
if (truthy(({ const Value t76887[] = {w_41440, s0_41444}; call(G.lonely_4657, undefined, t76887, uint32_t(2)); }))) {
continue;
}
Value near14_41449 = ({ const Value t76888 = w_41440; ({ const Value t76889[] = {Value((num(s0_41444) - 200.0)), add(s0_41444, Value(200.0))}; invoke(t76888, NM(100), SITE(47829), t76889, uint32_t(2)); }); });
for (Walk t76890(listed({Value((-1.0)), Value(1.0)})); t76890.next();) { Value side8_41450 = t76890.now();
{ Box* n3_41451 = box(Value(0.0)); Box* X_41452 = box(add(s0_41444, from4_41445));
for (bool t76891 = false;; t76891 = true) { if (t76891) { n3_41451 = box(n3_41451->v); X_41452 = box(X_41452->v); (void)(X_41452->v = add(X_41452->v, Value(2.5)));
(n3_41451->v = Value((num(n3_41451->v) + 1.0)));
 } if (!({ Value t76892 = X_41452->v; less(t76892, add(s0_41444, to2_41446), 0); })) break;
{
if (((std::fabs((num(add(X_41452->v, Value(1.25))) - num(s0_41444))) < 2.2) || ((std::fabs(({ double t76893 = (num(add(X_41452->v, Value(1.25))) - num(s0_41444)); (t76893 - G.AHEAD2_4642); })) < 2.0) && equal(e_41448, Value(1.0))))) {
continue;
}
if (truthy(({ const Value t76894 = near14_41449; ({ const Value t76895[] = {Value(function(w4900, "", 1, {Value(reinterpret_cast<uint64_t>(X_41452), 0)}, 2))}; invoke(t76894, NM(73), SITE(47830), t76895, uint32_t(1)); }); }))) {
continue;
}
Value q2_41453 = f4898(w_41440, g_41441, X_41452->v); Value o_41454 = (less(side8_41450, Value(0.0), 0) ? Value((num(get(q2_41453, NM(207), SITE(47831))) - 0.7)) : add(get(q2_41453, NM(329), SITE(47832)), Value(0.7)));
if (truthy(({ const Value t76896 = get(q2_41453, NM(1931), SITE(47833)); !truthy(t76896) ? t76896 : Value(less(side8_41450, Value(0.0), 0)); }))) {
continue;
}
Value H7_41455 = ({ const Value t76897 = w_41440; ({ const Value t76898[] = {X_41452->v}; invoke(t76897, NM(42), SITE(47834), t76898, uint32_t(1)); }); }); double up6_41456 = (num(({ const Value t76899 = ground9_41442; ({ const Value t76900[] = {add(X_41452->v, Value(1.2)), Value(54.0), side8_41450}; invoke(t76899, NM(611), SITE(47835), t76900, uint32_t(3)); }); })) - num(H7_41455));
if (truthy(({ const Value t76914 = ({ const Value t76913 = ({ const Value t76912 = ({ const Value t76905 = ({ const Value t76901 = ground9_41442; ({ const Value t76902[] = {X_41452->v, side8_41450}; invoke(t76901, NM(729), SITE(47836), t76902, uint32_t(2)); }); }); truthy(t76905) ? t76905 : Value(!truthy(({ const Value t76903 = ground9_41442; ({ const Value t76904[] = {X_41452->v, side8_41450}; invoke(t76903, NM(137), SITE(47837), t76904, uint32_t(2)); }); }))); }); truthy(t76912) ? t76912 : ({ const bool t76911 = less(side8_41450, Value(0.0), 0); !t76911 ? Value(t76911) : ({ Value t76907; t76907 = lengthOf(({ const Value t76908 = get(ground9_41442, NM(104), SITE(47838)); const Value t76909 = get(t76908, NM(1480), SITE(47839)); if (t76909.none()) goto L76906; ({ const Value t76910[] = {Value((num(X_41452->v) - 3.0)), add(X_41452->v, Value(6.0))}; call(t76909, t76908, t76910, uint32_t(2)); }); }), SITE(47840)); L76906: t76907; }); }); }); truthy(t76913) ? t76913 : Value((up6_41456 > 2.4)); }); truthy(t76914) ? t76914 : Value((up6_41456 < (-4.0))); }))) {
continue;
}
if ((Jmod(num(n3_41451->v), 9.0) == 4.0)) {
(void)({ const Value t76915 = get(k_41443, NM(1932), SITE(47841)); ({ const Value t76916[] = {listed({add(X_41452->v, Value(1.2)), add(o_41454, Value((num(side8_41450) * 2.3)))})}; invoke(t76915, NM(2), SITE(47842), t76916, uint32_t(1)); }); });
}
(void)({ const Value t76917 = get(k_41443, NM(342), SITE(47843)); ({ const Value t76918[] = {listed({X_41452->v, add(X_41452->v, Value(2.4)), o_41454})}; invoke(t76917, NM(2), SITE(47844), t76918, uint32_t(1)); }); });
double thick_41457 = (num(many4_41447) * (1.0 - ((0.55 * std::fabs((num(X_41452->v) - num(s0_41444)))) / 56.0)));
{ Box* r4_41459 = box(Value(0.0));
for (bool t76919 = false;; t76919 = true) { if (t76919) { r4_41459 = box(r4_41459->v); (r4_41459->v = Value((num(r4_41459->v) + 1.0)));
 } if (!less(r4_41459->v, Value(2.0), 0)) break;
{ Box* i_41460 = box(Value(0.0));
for (bool t76920 = false;; t76920 = true) { if (t76920) { i_41460 = box(i_41460->v); (i_41460->v = Value((num(i_41460->v) + 1.0)));
 } if (!less(i_41460->v, Value(4.0), 0)) break;
{

if (({ Value t76921 = f4901(1.0, w_41440, e_41448, side8_41450, n3_41451, r4_41459, i_41460); less(t76921, Value((thick_41457 * (truthy(r4_41459->v) ? 0.5 : 1.0))), 1); })) {
continue;
}
(void)({ const Value t76922 = get(k_41443, NM(579), SITE(47845)); ({ const Value t76923[] = {listed({({ Value t76925 = X_41452->v; add(t76925, Value((num(({ Value t76924 = add(i_41460->v, Value(0.2)); add(t76924, Value((0.6 * num(f4901(2.0, w_41440, e_41448, side8_41450, n3_41451, r4_41459, i_41460))))); })) * 0.62))); }), add(o_41454, Value((num(side8_41450) * ({ double t76926 = (0.5 + (num(r4_41459->v) * 0.75)); (t76926 + (0.25 * num(f4901(3.0, w_41440, e_41448, side8_41450, n3_41451, r4_41459, i_41460)))); })))), Value(double(i32(({ Value t76927 = f4901(4.0, w_41440, e_41448, side8_41450, n3_41451, r4_41459, i_41460); (num(t76927) * G.FANS_4370); })) | i32(0.0))), f4901(5.0, w_41440, e_41448, side8_41450, n3_41451, r4_41459, i_41460), f4901(6.0, w_41440, e_41448, side8_41450, n3_41451, r4_41459, i_41460)})}; invoke(t76922, NM(2), SITE(47846), t76923, uint32_t(1)); }); });
}
} }
} }
}
} }
}
}
}
return k_41443;
}
// low9 140799
double f4950(Value X_41823, Value hh_41815, double H7_41799, Value a0_41811, Value b0_41812) { 
return ((f4947(X_41823, H7_41799, a0_41811, b0_41812) < 5.2) ? (-5.0) : (f4947(X_41823, H7_41799, a0_41811, b0_41812) - 1.6));
}
Value w4950(const Call& c) { (void)c; const Value hh_41815 = c.fn->held_()[0]; const double H7_41799 = num(c.fn->held_()[1]); const Value a0_41811 = c.fn->held_()[2]; const Value b0_41812 = c.fn->held_()[3]; return Value(f4950(c[0], hh_41815, H7_41799, a0_41811, b0_41812)); }
// f3 144909
Value w5161(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// out_ 145191
Value w5215(const Call& c) { (void)c;     Value a2_43346 = c[0]; Value b_43347 = c[1]; Value d_43348 = c[2]; Value n4_43349 = c[3]; 
Value e_43350 = ({ const Value t79815 = b_43347; ({ const Value t79816[] = {Value(function(w5216, "", 2, {a2_43346}, 2))}; invoke(t79815, NM(16), SITE(49509), t79816, uint32_t(1)); }); }); Value f3_43351 = ({ const Value t79817 = d_43348; ({ const Value t79818[] = {Value(function(w5217, "", 2, {a2_43346}, 2))}; invoke(t79817, NM(16), SITE(49510), t79818, uint32_t(1)); }); });
return Value((({ double t79832 = ({ double t79827 = ({ double t79822 = ({ double t79821 = ({ Value t79819 = element(e_43350, 1.0); (num(t79819) * num(element(f3_43351, 2.0))); }); (t79821 - ({ Value t79820 = element(e_43350, 2.0); (num(t79820) * num(element(f3_43351, 1.0))); })); }); (t79822 * num(element(n4_43349, 0.0))); }); (t79827 + ({ double t79826 = ({ double t79825 = ({ Value t79823 = element(e_43350, 2.0); (num(t79823) * num(element(f3_43351, 0.0))); }); (t79825 - ({ Value t79824 = element(e_43350, 0.0); (num(t79824) * num(element(f3_43351, 2.0))); })); }); (t79826 * num(element(n4_43349, 1.0))); })); }); (t79832 + ({ double t79831 = ({ double t79830 = ({ Value t79828 = element(e_43350, 0.0); (num(t79828) * num(element(f3_43351, 1.0))); }); (t79830 - ({ Value t79829 = element(e_43350, 1.0); (num(t79829) * num(element(f3_43351, 0.0))); })); }); (t79831 * num(element(n4_43349, 2.0))); })); }) >= 0.0));
}
// traces 147897
Value f5310(Value A3_43844, Value st6_43845, Value s2_43846, Value side8_43847, Value out10_43848) { Globals& G = *now_; 
(void)({ const double t80327 = 0.0; set(out10_43848, NM(82), Value(t80327), SITE(49777)); t80327; });
Value R6_43849 = get(st6_43845, NM(1972), SITE(49778)); Value m3_43850 = ({ Value t80329; t80329 = ({ const Value t80330 = R6_43849; if (t80330.none()) goto L80328; get(t80330, NM(302), SITE(49779)); }); L80328: t80329; });
if ((!truthy(m3_43850) || !truthy(get(m3_43850, NM(1973), SITE(49780))))) {
return out10_43848;
}
Value P15_43851 = get(m3_43850, NM(892), SITE(49781)); Value F6_43852 = ({ const Value t80331[] = {A3_43844, R6_43849}; call(G.feet2_4889, undefined, t80331, uint32_t(2)); }); double pair3_43853 = (truthy(get(R6_43849, NM(764), SITE(49782))) ? 1.0 : 2.0);
{ double i_43854 = 0.0;
for (; ({ double t80333 = i_43854; (t80333 < G.NR2_4873); }); (i_43854 = (i_43854 + 1.0))) {
{
if (!truthy(({ Value t80334 = get(m3_43850, NM(806), SITE(49783)); element(t80334, i_43854); }))) {
continue;
}
double j_43855 = ({ double t80335 = i_43854; (t80335 * G.RP_4874); }); double a2_43856 = ({ double t80336 = (num(s2_43846) - num(element(P15_43851, j_43855))); (t80336 - num(get(R6_43849, NM(103), SITE(49784)))); }); double b_43857 = ({ double t80337 = (num(s2_43846) - num(element(P15_43851, (j_43855 + 3.0)))); (t80337 - num(get(R6_43849, NM(103), SITE(49785)))); });
if (((Jmax(a2_43856, b_43857) < 2.2) || (Jmin(a2_43856, b_43857) > 60.0))) {
continue;
}
double k_43858 = ({ double t80341 = ({ Value t80338 = element(P15_43851, (j_43855 + 2.0)); Jmax(num(t80338), num(element(P15_43851, (j_43855 + 5.0)))); }); (t80341 * num(({ const Value t80339 = m3_43850; ({ const Value t80340[] = {Value(i_43854)}; invoke(t80339, NM(12), SITE(49786), t80340, uint32_t(1)); }); }))); });
if ((k_43858 < 0.06)) {
continue;
}
Value half6_43859 = element(F6_43852, (num(element(P15_43851, (j_43855 + 6.0))) * 2.0)); Value h4_43860 = element(F6_43852, ((num(element(P15_43851, (j_43855 + 6.0))) * 2.0) + 1.0));
{ double t_43861 = 0.0;
for (; (t_43861 < pair3_43853); (t_43861 = (t_43861 + 1.0))) {
{
Value g_43862 = ({ double t80343 = (num(get(R6_43849, NM(171), SITE(49787))) - num(side8_43847)); add(Value(t80343), ((pair3_43853 == 1.0) ? Value(0.0) : (truthy(t_43861) ? half6_43859 : Value((-num(half6_43859)))))); });
(void)({ const Value t80344 = out10_43848; ({ const Value t80345[] = {listed({Value(a2_43856), add(element(P15_43851, (j_43855 + 1.0)), g_43862), Value(b_43857), add(element(P15_43851, (j_43855 + 4.0)), g_43862), h4_43860, Value(k_43858)})}; invoke(t80344, NM(2), SITE(49788), t80345, uint32_t(1)); }); });
}
} }
}
} }
return out10_43848;
}
// function 148644
Value w5327(const Call& c) { (void)c;   const Value k_44058 = c.fn->held_()[0];  Value n4_44061 = c[0]; Value i_44062 = c[1]; 
return Value((num(n4_44061) * num(element(k_44058, i_44062))));
}
// print 163113
Value f5475(Value x_45221, Value X_45222, double y_45223, Value k_45224, Value d_45225, Value wet7_45226, Value col_45227) { if (missing(col_45227)) col_45227 = TX(2895); 
double h4_45228 = Jmax(1.05, (0.026 * num(k_45224)));
(void)({ const Value t83218 = x_45221; invoke(t83218, NM(35), SITE(51840), nullptr, uint32_t(0)); });
(void)({ const Value t83219 = x_45221; ({ const Value t83220[] = {X_45222, Value(y_45223)}; invoke(t83219, NM(187), SITE(51841), t83220, uint32_t(2)); }); });
(void)({ const Value t83221 = x_45221; ({ const Value t83222[] = {Value((num(d_45225) * num(k_45224))), Value(h4_45228)}; invoke(t83221, NM(188), SITE(51842), t83222, uint32_t(2)); }); });
(void)({ const Value t83223 = glue({TX(218), col_45227, TX(1), Value((0.88 * num(wet7_45226))), TX(22)}); set(x_45221, NM(27), t83223, SITE(51843)); t83223; });
(void)({ const Value t83224 = x_45221; invoke(t83224, NM(119), SITE(51844), nullptr, uint32_t(0)); });
(void)({ const Value t83225 = x_45221; ({ const Value t83226[] = {Value((-0.035)), Value((-0.55))}; invoke(t83225, NM(326), SITE(51845), t83226, uint32_t(2)); }); });
(void)({ const Value t83227 = x_45221; ({ const Value t83228[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t83227, NM(338), SITE(51846), t83228, uint32_t(6)); }); });
(void)({ const Value t83229 = x_45221; ({ const Value t83230[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t83229, NM(338), SITE(51847), t83230, uint32_t(6)); }); });
(void)({ const Value t83231 = x_45221; ({ const Value t83232[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t83231, NM(327), SITE(51848), t83232, uint32_t(4)); }); });
(void)({ const Value t83233 = x_45221; invoke(t83233, NM(277), SITE(51849), nullptr, uint32_t(0)); });
(void)({ const Value t83234 = x_45221; ({ const Value t83235[] = {Value((-0.075)), Value((-0.6))}; invoke(t83234, NM(326), SITE(51850), t83235, uint32_t(2)); }); });
(void)({ const Value t83236 = x_45221; ({ const Value t83237[] = {Value((-0.075)), Value(0.6)}; invoke(t83236, NM(276), SITE(51851), t83237, uint32_t(2)); }); });
(void)({ const Value t83238 = x_45221; ({ const Value t83239[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t83238, NM(327), SITE(51852), t83239, uint32_t(4)); }); });
(void)({ const Value t83240 = x_45221; ({ const Value t83241[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t83240, NM(327), SITE(51853), t83241, uint32_t(4)); }); });
(void)({ const Value t83242 = x_45221; invoke(t83242, NM(204), SITE(51854), nullptr, uint32_t(0)); });
(void)({ const Value t83243 = x_45221; invoke(t83243, NM(40), SITE(51855), nullptr, uint32_t(0)); });
return undefined;
}
// two10 165337
Value w5491(const Call& c) { Globals& G = *now_; (void)c;     Value x_45317 = c[0]; Value L5_45318 = c[1]; Value l_45319 = c[2]; Value X_45320 = c[3]; Value e_45321 = c[4]; Value y_45322 = c[5]; Value t83415 = c[6]; if (t83415.undef()) t83415 = Value(object()); const Value t83416 = t83415; needObject(t83416); Value grey2_45323 = get(t83416, NM(1276), SITE(52012)); Value t83417 = get(t83416, NM(2083), SITE(52013)); if (t83417.undef()) t83417 = Value(19.0); Value fz_45324 = t83417; 
(void)({ const Value t83418[] = {x_45317, L5_45318, l_45319, e_45321, Value((num(y_45322) - 37.0)), made(SHAPE(820), {grey2_45323})}; call(G.big3_8270, undefined, t83418, uint32_t(6)); });
(void)({ const Value t83419[] = {x_45317, ({ const Value t83420 = listed({TX(13), TX(2904), TX(2907), TX(2917)}); ({ const Value t83421[] = {Value(function(w5492, "", 1, {L5_45318}, 2))}; invoke(t83420, NM(16), SITE(52014), t83421, uint32_t(1)); }); }), X_45320, e_45321, y_45322, made(SHAPE(821), {grey2_45323, fz_45324, Value(40.0), Value(1.0)})}; call(G.row6_8274, undefined, t83419, uint32_t(6)); });
return undefined;
}
// function 171780
Value w5559(const Call& c) { (void)c;   Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_45761 = c.fn->held_()[1]; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_45776 = c[0]; 
return ({ const bool t84188 = f5619(x2_45776, FAULTS2_45662); t84188 ? Value(t84188) : ({ const Value t84187 = ({ const Value t84186 = get(b_45761, NM(400), SITE(52768)); !truthy(t84186) ? t84186 : Value(!truthy(f5608(b_45761))); }); !truthy(t84187) ? t84187 : Value(equal(get(element(FAULTS2_45662->v, get(x2_45776, NM(116), SITE(52769))), NM(1946), SITE(52770)), TX(178))); }); });
}
// knows 171721
Value f5601(Value s2_45908, Value k_45909, double v_45910) { if (missing(v_45910)) v_45910 = 1.0; 
(void)({ const double t84594 = v_45910; put(({ const Value t84593 = get(s2_45908, NM(2158), SITE(53219)); Value t84592 = get(t84593, NM(833), SITE(53217)); if (!truthy(t84592)) { t84592 = Value(object()); set(t84593, NM(833), t84592, SITE(53218)); } t84592; }), k_45909, Value(t84594)); t84594; });
return undefined;
}
// late3 173205
Value f5680(Value s2_46124, Box* waiting_46082, Box* ctx_46080, Value D11_46078, Box* n3_46079) { Globals& G = *now_; 
if (!truthy(get(s2_46124, NM(2212), SITE(53696)))) {
return undefined;
}
double guard2_46125 = 0.0;
{ Value id_46127 = f5700(s2_46124, n3_46079, ctx_46080, D11_46078);
for (; truthy(({ const Value t85118 = id_46127; !truthy(t85118) ? t85118 : Value((({ const double t85117 = guard2_46125; guard2_46125 = (t85117 + 1.0); t85117; }) < 6.0)); })); (void)(id_46127 = f5700(s2_46124, n3_46079, ctx_46080, D11_46078))) {
{
Value c2_46128 = ({ Value t85119 = G.SCENES_5718; element(t85119, id_46127); }); Value x2_46129 = f5695(s2_46124, n3_46079, D11_46078);
if (truthy(({ const Value t85122 = ({ const Value t85121 = get(c2_46128, NM(1091), SITE(53697)); !truthy(t85121) ? t85121 : Value(({ Value t85120 = get(x2_46129, NM(126), SITE(53698)); less(t85120, get(c2_46128, NM(1091), SITE(53699)), 0); })); }); !truthy(t85122) ? t85122 : Value(!truthy(get(get(s2_46124, NM(2212), SITE(53700)), NM(142), SITE(53701)))); }))) {
{
(void)({ Value t85124 = get(x2_46129, NM(473), SITE(53702)); ({ const double t85123 = 1.0; put(t85124, add(TX(3059), id_46127), Value(t85123)); t85123; }); });
(void)({ const Value t85125 = D11_46078; ({ const Value t85126[] = {s2_46124, ({ const Value t85127 = c2_46128; ({ const Value t85128[] = {x2_46129, D11_46078}; invoke(t85127, NM(1891), SITE(53703), t85128, uint32_t(2)); }); })}; invoke(t85125, NM(717), SITE(53704), t85126, uint32_t(2)); }); });
break;
}
}
(void)({ Value t85130 = get(x2_46129, NM(473), SITE(53705)); ({ const Value t85129 = TX(2); put(t85130, id_46127, t85129); t85129; }); });
if ((equal(id_46127, TX(3247)) || equal(id_46127, TX(773)))) {
(void)({ Value t85132 = get(x2_46129, NM(116), SITE(53706)); ({ const double t85131 = (equal(id_46127, TX(3247)) ? 1.0 : 0.0); set(t85132, NM(154), Value(t85131), SITE(53707)); t85131; }); });
}
Value t_46130 = (truthy(({ Value t85135 = get(x2_46129, NM(473), SITE(53709)); element(t85135, add(TX(3059), id_46127)); })) ? TX(2) : ({ const Value t85133 = c2_46128; ({ const Value t85134[] = {x2_46129, D11_46078}; invoke(t85133, NM(1891), SITE(53708), t85134, uint32_t(2)); }); }));
if (truthy(t_46130)) {
(void)({ const Value t85136 = D11_46078; ({ const Value t85137[] = {s2_46124, t_46130}; invoke(t85136, NM(717), SITE(53710), t85137, uint32_t(2)); }); });
}
}
} }
Value x_46126 = f5695(s2_46124, n3_46079, D11_46078);
if (truthy(({ const bool t85138 = equal(get(x_46126, NM(126), SITE(53711)), Value(5.0)); !t85138 ? Value(t85138) : get(get(x_46126, NM(116), SITE(53712)), NM(2225), SITE(53713)); }))) {
(void)f5681(s2_46124, x_46126, D11_46078);
}
(void)({ const Value t85139 = TX(2); set(get(s2_46124, NM(2212), SITE(53714)), NM(2177), t85139, SITE(53715)); t85139; });
(void)({ const Value t85140 = TX(2); set(get(s2_46124, NM(2212), SITE(53716)), NM(1182), t85140, SITE(53717)); t85140; });
if (less(get(x_46126, NM(126), SITE(53718)), Value(17.0), 3)) {
(void)eraseName(get(s2_46124, NM(2212), SITE(53719)), NM(142));
}
return undefined;
}
Value w5680(const Call& c) { (void)c; Box* waiting_46082 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_46080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46078 = c.fn->held_()[2]; Box* n3_46079 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5680(c[0], waiting_46082, ctx_46080, D11_46078, n3_46079)); }
// function 173122
Value w5698(const Call& c) { (void)c;   const Value s2_46172 = c.fn->held_()[0];  Value i_46181 = c[0]; 
return ({ const Value t85263 = element(get(get(s2_46172, NM(2104), SITE(53859)), NM(2086), SITE(53860)), i_46181); !truthy(t85263) ? t85263 : Value(({ Value t85262 = element(get(get(s2_46172, NM(2104), SITE(53861)), NM(57), SITE(53862)), i_46181); less(t85262, element(get(get(s2_46172, NM(2104), SITE(53863)), NM(2086), SITE(53864)), i_46181), 1); })); });
}
// heard 173261
Value f5706(Value s2_46209) { Globals& G = *now_; 
Value t_46210 = ({ const Value t85310 = ({ Value t85306; t85306 = ({ const Value t85307 = get(s2_46209, NM(2212), SITE(53896)); if (t85307.none()) goto L85305; get(t85307, NM(1182), SITE(53897)); }); L85305: t85306; }); !truthy(t85310) ? t85310 : ({ const Value t85308 = G.TALK2_5725; ({ const Value t85309[] = {Value(function(w5707, "", 1, {s2_46209}, 2))}; invoke(t85308, NM(208), SITE(53898), t85309, uint32_t(1)); }); }); });
return (truthy(t_46210) ? made(SHAPE(886), {element(t_46210, 0.0), element(t_46210, 3.0), element(t_46210, 4.0)}) : null);
}
Value w5706(const Call& c) { (void)c;  return Value(f5706(c[0])); }
// function 174166
Value w5806(const Call& c) { (void)c;   const Value id2_46573 = c.fn->held_()[0];  Value g_46574 = c[0]; 
return Value(equal(get(g_46574, NM(1914), SITE(54773)), id2_46573));
}
// eventsNow 175569
Value f5873(Value s2_46814) { Globals& G = *now_; 
Value out10_46815 = Value(array());
if ((!truthy(get(s2_46814, NM(2284), SITE(55485))) && !truthy(get(s2_46814, NM(2285), SITE(55486))))) {
{
(void)({ const Value t87095 = out10_46815; ({ const Value t87096[] = {TX(3602), TX(3603)}; invoke(t87095, NM(2), SITE(55487), t87096, uint32_t(2)); }); });
(void)({ const Value t87097 = get(s2_46814, NM(2166), SITE(55488)); ({ const Value t87098[] = {Value(function(w5874, "", 2, {out10_46815}, 2))}; invoke(t87097, NM(21), SITE(55489), t87098, uint32_t(1)); }); });
if (truthy(({ const bool t87101 = (Jmod(num(get(s2_46814, NM(2136), SITE(55490))), 2.0) == 0.0); !t87101 ? Value(t87101) : ({ const Value t87099 = G.TALE_6025; ({ const Value t87100[] = {s2_46814}; invoke(t87099, NM(677), SITE(55491), t87100, uint32_t(1)); }); }); }))) {
(void)({ const Value t87102 = out10_46815; ({ const Value t87103[] = {TX(609)}; invoke(t87102, NM(2), SITE(55492), t87103, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_46814, NM(2285), SITE(55493)))) {
return out10_46815;
}
if ((equal(get(s2_46814, NM(2136), SITE(55494)), Value(1.0)) && equal(get(s2_46814, NM(652), SITE(55495)), Value(1.0)))) {
(void)({ const Value t87104 = out10_46815; ({ const Value t87105[] = {TX(3553)}; invoke(t87104, NM(2), SITE(55496), t87105, uint32_t(1)); }); });
}
for (Walk t87106(({ const Value t87107[] = {get(s2_46814, NM(2136), SITE(55497))}; call(G.SATURDAY_5812, undefined, t87107, uint32_t(1)); })); t87106.next();) { Value k_46818 = t87106.now();
{
if (equal(k_46818, TX(985))) {
(void)({ const Value t87108 = out10_46815; ({ Arr* t87109 = array(1); spread(t87109, ({ const Value t87112 = ({ const Value t87110 = global(NM(50), SITE(55498)); ({ const Value t87111[] = {G.CLASSES_5803}; invoke(t87110, NM(112), SITE(55499), t87111, uint32_t(1)); }); }); ({ const Value t87113[] = {Value(function(w5875, "", 1, {}, 2))}; invoke(t87112, NM(16), SITE(55500), t87113, uint32_t(1)); }); })); const Value t87109r = invoke(t87108, NM(2), SITE(55501), t87109->a, uint32_t(t87109->n)); keep(t87109); t87109r; }); });
}
if (equal(k_46818, TX(3492))) {
(void)({ const Value t87114 = out10_46815; ({ Arr* t87115 = array(1); spread(t87115, ({ const Value t87120 = ({ const Value t87118 = ({ const Value t87116 = global(NM(50), SITE(55502)); ({ const Value t87117[] = {G.GROUPS2_5805}; invoke(t87116, NM(112), SITE(55503), t87117, uint32_t(1)); }); }); ({ const Value t87119[] = {Value(function(w5876, "", 1, {s2_46814}, 2))}; invoke(t87118, NM(70), SITE(55504), t87119, uint32_t(1)); }); }); ({ const Value t87121[] = {Value(function(w5878, "", 1, {}, 2))}; invoke(t87120, NM(16), SITE(55505), t87121, uint32_t(1)); }); })); const Value t87115r = invoke(t87114, NM(2), SITE(55506), t87115->a, uint32_t(t87115->n)); keep(t87115); t87115r; }); });
}
if (equal(k_46818, TX(3357))) {
(void)({ const Value t87122 = out10_46815; ({ const Value t87123[] = {TX(3357)}; invoke(t87122, NM(2), SITE(55507), t87123, uint32_t(1)); }); });
}
if (equal(k_46818, TX(3581))) {
(void)({ const Value t87124 = out10_46815; ({ const Value t87125[] = {TX(3581)}; invoke(t87124, NM(2), SITE(55508), t87125, uint32_t(1)); }); });
}
if (truthy(({ const bool t87126 = equal(k_46818, TX(2647)); !t87126 ? Value(t87126) : get(s2_46814, NM(1580), SITE(55509)); }))) {
(void)({ const Value t87127 = out10_46815; ({ const Value t87128[] = {add(TX(3604), get(s2_46814, NM(1580), SITE(55510)))}; invoke(t87127, NM(2), SITE(55511), t87128, uint32_t(1)); }); });
}
if ((equal(k_46818, TX(3605)) && less(get(s2_46814, NM(91), SITE(55512)), Value(45.0), 3))) {
(void)({ const Value t87129 = out10_46815; ({ const Value t87130[] = {TX(3606)}; invoke(t87129, NM(2), SITE(55513), t87130, uint32_t(1)); }); });
}
if (equal(k_46818, TX(3552))) {
(void)({ const Value t87131 = out10_46815; ({ const Value t87132[] = {TX(3607), TX(3608)}; invoke(t87131, NM(2), SITE(55514), t87132, uint32_t(2)); }); });
}
if ((equal(k_46818, TX(771)) && less(get(s2_46814, NM(91), SITE(55515)), Value(50.0), 3))) {
(void)({ const Value t87133 = out10_46815; ({ const Value t87134[] = {add(TX(3609), ({ const Value t87135[] = {s2_46814}; call(G.guestFor_5973, undefined, t87135, uint32_t(1)); }))}; invoke(t87133, NM(2), SITE(55516), t87134, uint32_t(1)); }); });
}
}
}
return out10_46815;
}
// function 176550
Value w5982(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47162 = c.fn->held_()[0]; const Value q2_47184 = c.fn->held_()[1];  Value r4_47196 = c[0]; 
return ({ const Value t88949[] = {s2_47162, q2_47184, made(SHAPE(584), {r4_47196})}; call(G.isThere_5975, undefined, t88949, uint32_t(3)); });
}
// function 177666
Value w6049(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p2_47458 = c[0]; 
(void)({ const Value t89550[] = {p2_47458, listed({listed({TX(4134), Value(0.295), Value(0.052), TX(4135)}), listed({TX(4136), Value(0.242), Value(0.052), TX(4135)}), listed({Value(toStr(({ const Value t89551 = get(s2_47412, NM(2074), SITE(57824)); !t89551.none() ? t89551 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3998)})}), made(SHAPE(997), {Value(0.62), Value(0.36), TX(4137), TX(4138)})}; call(G.plate4_2474, undefined, t89550, uint32_t(3)); });
(void)({ const Value t89552 = p2_47458; ({ const Value t89553[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4139)}; invoke(t89552, NM(124), SITE(57825), t89553, uint32_t(3)); }); });
return undefined;
}
// function 177724
Value w6076(const Call& c) { (void)c;     Value p3_47491 = c[0]; 
return ({ const Value t89633 = p3_47491; ({ const Value t89634[] = {Value(0.0), Value(0.0), Value(0.026), Value((-0.2)), Value(2.9), TX(4166), Value(0.014)}; invoke(t89633, NM(275), SITE(57866), t89634, uint32_t(7)); }); });
}
// function 179222
Value w6197(const Call& c) { (void)c;   const Value n3_47942 = c.fn->held_()[0]; const Value c2_47941 = c.fn->held_()[1]; const Value d_47924 = c.fn->held_()[2];  Value p3_47943 = c[0]; 
return ({ const Value t90669 = p3_47943; ({ const Value t90670[] = {(equal(n3_47942, Value(0.0)) ? TX(4375) : TX(4376)), f6190(c2_47941, d_47924), Value(0.0)}; invoke(t90669, NM(473), SITE(58468), t90670, uint32_t(3)); }); });
}
// function 181089
Value w6345(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p4_48406 = c[0]; 
return ({ const Value t92127[] = {p4_48406, made(SHAPE(929), {t_48384})}; call(G.mouse_2481, undefined, t92127, uint32_t(2)); });
}
// fx 182127
Value w6444(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48702 = c.fn->held_()[0]; const Value t_48710 = c.fn->held_()[1]; const double len3_48705 = num(c.fn->held_()[2]); const double dx_48711 = num(c.fn->held_()[3]);  Value x__48714 = c[0]; Value V5_48715 = c[1]; 
return ({ const Value t92797[] = {x__48714, V5_48715, G23_48702, t_48710, Value((0.6 * (1.0 - (0.5 * num(({ const Value t92798[] = {t_48710, Value(6.0), Value(len3_48705)}; call(G.S37_6242, undefined, t92798, uint32_t(3)); })))))), Value(dx_48711)}; call(G.fumes2_6275, undefined, t92797, uint32_t(6)); });
}
// function 182249
Value w6495(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48859 = c[0]; 
return ({ const Value t93046[] = {p2_48859, Value(0.36)}; call(G.packed_2515, undefined, t93046, uint32_t(2)); });
}
// visit2 183684
Value f6659(Value mem_49498, Value room9_49499, Value q2_49500) { Globals& G = *now_; 
Value n3_49501 = ({ Value t94209 = ({ const Value t94207 = mem_49498; Value t94206 = get(t94207, NM(2494), SITE(60519)); if (!truthy(t94206)) { t94206 = Value(object()); set(t94207, NM(2494), t94206, SITE(60520)); } t94206; }); ({ const Value t94208 = add(({ const Value t94205 = element(get(mem_49498, NM(2494), SITE(60518)), room9_49499); truthy(t94205) ? t94205 : Value(0.0); }), Value(1.0)); put(t94209, room9_49499, t94208); t94208; }); }); Value R6_49502 = ({ const Value t94210[] = {({ Value t94215 = ({ double t94212 = (num(n3_49501) * 7.0); add(Value(t94212), ({ const Value t94211 = element(made(SHAPE(1156), {Value(3.0), Value(5.0), Value(11.0)}), room9_49499); truthy(t94211) ? t94211 : Value(0.0); })); }); add(t94215, Value((num(({ const Value t94214 = mem_49498; Value t94213 = get(t94214, NM(516), SITE(60521)); if (!truthy(t94213)) { t94213 = Value(1.0); set(t94214, NM(516), t94213, SITE(60522)); } t94213; })) * 101.0))); })}; call(G.seeded_6337, undefined, t94210, uint32_t(1)); }); Value told6_49503 = ({ const Value t94217 = mem_49498; Value t94216 = get(t94217, NM(2212), SITE(60523)); if (!truthy(t94216)) { t94216 = Value(object()); set(t94217, NM(2212), t94216, SITE(60524)); } t94216; }); Value rare4_49504 = ({ const Value t94219 = mem_49498; Value t94218 = get(t94219, NM(1563), SITE(60525)); if (!truthy(t94218)) { t94218 = Value(object()); set(t94219, NM(1563), t94218, SITE(60526)); } t94218; }); Value said2_49505 = ({ const Value t94221 = mem_49498; Value t94220 = get(t94221, NM(2253), SITE(60527)); if (!truthy(t94220)) { t94220 = Value(object()); set(t94221, NM(2253), t94220, SITE(60528)); } t94220; }); Value may_49506 = ({ const Value t94222 = element(G.ROOMS3_6332, room9_49499); ({ const Value t94223[] = {Value(function(w6660, "", 1, {n3_49501, told6_49503, q2_49500}, 2))}; invoke(t94222, NM(70), SITE(60529), t94223, uint32_t(1)); }); }); Value stories_49507 = Value(array());
while (truthy(({ const bool t94224 = less(lengthOf(stories_49507, SITE(60530)), Value(2.0), 0); !t94224 ? Value(t94224) : lengthOf(may_49506, SITE(60531)); }))) {
(void)({ const Value t94225 = stories_49507; ({ Arr* t94226 = array(1); spread(t94226, ({ const Value t94227 = may_49506; ({ const Value t94228[] = {Value(double(i32(({ Value t94229 = call(R6_49502, undefined, nullptr, uint32_t(0)); (num(t94229) * num(lengthOf(may_49506, SITE(60532)))); })) | i32(0.0))), Value(1.0)}; invoke(t94227, NM(540), SITE(60533), t94228, uint32_t(2)); }); })); const Value t94226r = invoke(t94225, NM(2), SITE(60534), t94226->a, uint32_t(t94226->n)); keep(t94226); t94226r; }); });
}
for (Walk t94230(stories_49507); t94230.next();) { Value k_49511 = t94230.now();
(void)({ const Value t94231 = n3_49501; put(told6_49503, k_49511, t94231); t94231; });
}
Value found2_49508 = null;
Value at19_49509 = ({ const Value t94234 = ({ const Value t94232 = global(NM(50), SITE(60535)); ({ const Value t94233[] = {G.RARE5_6333}; invoke(t94232, NM(112), SITE(60536), t94233, uint32_t(1)); }); }); ({ const Value t94235[] = {Value(function(w6661, "", 1, {room9_49499}, 2))}; invoke(t94234, NM(70), SITE(60537), t94235, uint32_t(1)); }); });
for (Walk t94236(at19_49509); t94236.next();) { Value k_49513 = t94236.now();
{
Value p_49514 = call(R6_49502, undefined, nullptr, uint32_t(0));
double long4_49515 = (num(n3_49501) - num(({ const Value t94237 = element(rare4_49504, k_49513); !t94237.none() ? t94237 : Value(0.0); })));
if (truthy(({ const bool t94242 = ((!truthy(found2_49508) && less(p_49514, Value((num(element(element(G.RARE5_6333, k_49513), 1.0)) * (1.0 + (Jmax(0.0, (long4_49515 - 90.0)) / 45.0)))), 0)) && ((num(n3_49501) - num(({ const Value t94238 = element(rare4_49504, k_49513); !t94238.none() ? t94238 : Value((-99.0)); }))) >= 40.0)); !t94242 ? Value(t94242) : ({ const Value t94239 = element(G.RARE5_6333, k_49513); const Value t94240 = element(t94239, Value(2.0)); ({ const Value t94241[] = {q2_49500}; call(t94240, t94239, t94241, uint32_t(1)); }); }); }))) {
{
(void)(found2_49508 = k_49513);
(void)({ const Value t94243 = n3_49501; put(rare4_49504, k_49513, t94243); t94243; });
}
}
}
}
return made(SHAPE(1157), {n3_49501, room9_49499, stories_49507, found2_49508, f6655(said2_49505, ({ const Value t94247 = ({ Value t94245; t94245 = ({ const Value t94246 = element(G.OWN9_6281, room9_49499); if (t94246.none()) goto L94244; get(t94246, NM(1481), SITE(60538)); }); L94244: t94245; }); truthy(t94247) ? t94247 : room9_49499; }), TX(4845), n3_49501, R6_49502), R6_49502, Value((truthy(get(q2_49500, NM(2458), SITE(60543))) ? (equal(({ const Value t94248 = get(q2_49500, NM(2458), SITE(60539)); invoke(t94248, NM(2497), SITE(60540), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t94249 = get(q2_49500, NM(2458), SITE(60541)); invoke(t94249, NM(2498), SITE(60542), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t94250 = listed({TX(3637), TX(4735), TX(4730)}); element(t94250, Jmod(num(n3_49501), 3.0)); })});
}
// sold 185475
Value f6701(Value c2_49737, Value d_49738) { Globals& G = *now_; 
const Value t94635 = c2_49737; needObject(t94635); Value P15_49739 = get(t94635, NM(892), SITE(60862)); Value G23_49740 = get(t94635, NM(678), SITE(60863)); Value a2_49741 = ({ const Value t94636[] = {P15_49739}; call(G.spot5_6396, undefined, t94636, uint32_t(1)); }); bool dealer2_49742 = equal(get(d_49738, NM(425), SITE(60864)), TX(4880)); Value b_49743 = (dealer2_49742 ? TX(4880) : (equal(get(d_49738, NM(425), SITE(60865)), TX(1172)) ? TX(4730) : TX(3637))); Value f3_49744 = get(G23_49740, NM(149), SITE(60866)); Value z_49745 = ({ const Value t94637[] = {b_49743, add(a2_49741, Value(0.2))}; construct(G.Way2_6083, t94637, uint32_t(2)); }); Value X_49746 = add(({ Value t94638 = get(f3_49744, NM(7), SITE(60867)); add(t94638, get(f3_49744, NM(61), SITE(60868))); }), Value(0.2));
(void)({ const Value t94645 = ({ const Value t94643 = ({ const Value t94641 = ({ const Value t94639 = z_49745; ({ const Value t94640[] = {Value((-1.0))}; invoke(t94639, NM(169), SITE(60869), t94640, uint32_t(1)); }); }); ({ const Value t94642[] = {TX(1213), Value(0.8)}; invoke(t94641, NM(1140), SITE(60870), t94642, uint32_t(2)); }); }); ({ const Value t94644[] = {X_49746, Value(1.1)}; invoke(t94643, NM(1136), SITE(60871), t94644, uint32_t(2)); }); }); ({ const Value t94646[] = {Value((-1.0))}; invoke(t94645, NM(169), SITE(60872), t94646, uint32_t(1)); }); });
Value kick_49747 = add(get(z_49745, NM(174), SITE(60873)), Value(0.45));
(void)({ const Value t94653 = ({ const Value t94651 = ({ const Value t94649 = ({ const Value t94647 = z_49745; ({ const Value t94648[] = {TX(1216), Value(1.1)}; invoke(t94647, NM(1140), SITE(60874), t94648, uint32_t(2)); }); }); ({ const Value t94650[] = {(dealer2_49742 ? TX(1380) : TX(1239)), Value(2.0), (dealer2_49742 ? made(SHAPE(182), {TX(31)}) : Value(object()))}; invoke(t94649, NM(1140), SITE(60875), t94650, uint32_t(3)); }); }); ({ const Value t94652[] = {a2_49741, Value(1.2)}; invoke(t94651, NM(1136), SITE(60876), t94652, uint32_t(2)); }); }); ({ const Value t94654[] = {Value(1.0)}; invoke(t94653, NM(169), SITE(60877), t94654, uint32_t(1)); }); });
Value t1_49748 = add(get(z_49745, NM(174), SITE(60878)), Value(1.6));
(void)({ const Value t94657 = ({ const Value t94655 = z_49745; ({ const Value t94656[] = {TX(635), Value(1.2)}; invoke(t94655, NM(1140), SITE(60879), t94656, uint32_t(2)); }); }); ({ const Value t94658[] = {TX(509), Value(5.4)}; invoke(t94657, NM(1140), SITE(60880), t94658, uint32_t(2)); }); });
Value t2_49749 = add(t1_49748, Value(3.4)); bool back6_49750 = equal(get(d_49738, NM(425), SITE(60881)), TX(4213)); Value len0_49751 = get(z_49745, NM(174), SITE(60882));
(void)({ const Value t94664 = ({ const Value t94661 = ({ const Value t94659 = z_49745; ({ const Value t94660[] = {Value((-1.0))}; invoke(t94659, NM(169), SITE(60883), t94660, uint32_t(1)); }); }); ({ const Value t94662[] = {(truthy(({ const Value t94663[] = {G23_49740}; call(G.pushed2_6401, undefined, t94663, uint32_t(1)); })) ? Value((num(get(get(G23_49740, NM(149), SITE(60884)), NM(7), SITE(60885))) - 0.25)) : get(G23_49740, NM(186), SITE(60886))), Value(1.6)}; invoke(t94661, NM(1136), SITE(60887), t94662, uint32_t(2)); }); }); ({ const Value t94665[] = {Value(1.0)}; invoke(t94664, NM(101), SITE(60888), t94665, uint32_t(1)); }); });
Value go4_49752 = add(get(z_49745, NM(174), SITE(60889)), Value(0.4)); Value len3_49753 = add(go4_49752, Value(3.4)); Value foot8_49754 = ({ const Value t94666[] = {G23_49740}; call(G.pushed2_6401, undefined, t94666, uint32_t(1)); }); bool girls_49755 = (equal(get(d_49738, NM(425), SITE(60890)), TX(1172)) && !truthy(foot8_49754)); Value line10_49756 = ({ Value t94667 = made(SHAPE(1168), {TX(4881), TX(4882), TX(4883), TX(4884)}); element(t94667, get(d_49738, NM(425), SITE(60891))); });
return made(SHAPE(1166), {len3_49753, ({ const Value t94668[] = {P15_49739, G23_49740}; call(G.look5_6397, undefined, t94668, uint32_t(2)); }), (girls_49755 ? listed({add(kick_49747, Value(2.2))}) : (truthy(foot8_49754) ? null : listed({add(go4_49752, Value(0.1))}))), Value((truthy(foot8_49754) ? 0.0 : (num(len3_49753) - 0.1))), ({ Arr* t94669 = array(2); t94669->push(listed({(back6_49750 ? add(t1_49748, Value(0.9)) : add(kick_49747, Value(0.5))), b_49743, line10_49756})); spread(t94669, (equal(get(d_49738, NM(425), SITE(60892)), TX(1172)) ? listed({listed({add(kick_49747, Value(3.6)), TX(1172), TX(4885)})}) : (dealer2_49742 ? listed({listed({add(t1_49748, Value(1.2)), b_49743, TX(4886)})}) : Value(array())))); Value{t94669}; }), ({ Arr* t94670 = array(4); t94670->push(listed({kick_49747, TX(4723), Value(0.0), Value(0.6)})); t94670->push(listed({t1_49748, TX(1143), Value(2.0), Value(0.7)})); t94670->push(listed({t2_49749, TX(1409), Value(0.0), Value(0.7)})); spread(t94670, (truthy(foot8_49754) ? Value(array()) : listed({listed({get(z_49745, NM(174), SITE(60893)), TX(1523), Value(0.0), Value(0.4)})}))); Value{t94670}; }), Value(function(w6702, "at", 1, {G23_49740, go4_49752, z_49745, a2_49741, t1_49748, kick_49747, t2_49749, Value(back6_49750), Value(dealer2_49742), len0_49751, d_49738, f3_49744, Value(girls_49755), foot8_49754, b_49743, P15_49739}, 0))});
}
// lowAt 195256
Value f6851(Value e_50307) { Globals& G = *now_; 
if (!truthy(call(G.unseen_6872, undefined, nullptr, uint32_t(0)))) {
return null;
}
Value l_50308 = ({ const Value t96085 = ({ const Value t96084[] = {TX(5105)}; call(G.__6783, undefined, t96084, uint32_t(1)); }); invoke(t96085, NM(11), SITE(62177), nullptr, uint32_t(0)); }); Value r4_50309 = ({ const Value t96087 = ({ const Value t96086[] = {TX(5106)}; call(G.__6783, undefined, t96086, uint32_t(1)); }); invoke(t96087, NM(11), SITE(62178), nullptr, uint32_t(0)); }); bool wide4_50310 = ({ Value t96088 = global(NM(9), SITE(62179)); less(t96088, global(NM(10), SITE(62180)), 1); }); bool swap4_50311 = ({ Value t96089 = get(l_50308, NM(12), SITE(62181)); less(t96089, get(r4_50309, NM(12), SITE(62182)), 1); }); Value first4_50312 = (swap4_50311 ? r4_50309 : l_50308); Value last4_50313 = (swap4_50311 ? l_50308 : r4_50309); Value w_50314 = (wide4_50310 ? get(first4_50312, NM(526), SITE(62183)) : Value((num(global(NM(9), SITE(62184))) * 0.38)));
Value at19_50315 = (less(get(e_50307, NM(2570), SITE(62188)), w_50314, 0) ? (swap4_50311 ? ({ const Value t96090[] = {TX(5107)}; call(G.__6783, undefined, t96090, uint32_t(1)); }) : ({ const Value t96091[] = {TX(5108)}; call(G.__6783, undefined, t96091, uint32_t(1)); })) : (({ Value t96094 = get(e_50307, NM(2570), SITE(62185)); less(t96094, (wide4_50310 ? get(last4_50313, NM(12), SITE(62186)) : Value((num(global(NM(9), SITE(62187))) - num(w_50314)))), 1); }) ? (swap4_50311 ? ({ const Value t96092[] = {TX(5108)}; call(G.__6783, undefined, t96092, uint32_t(1)); }) : ({ const Value t96093[] = {TX(5107)}; call(G.__6783, undefined, t96093, uint32_t(1)); })) : null));
if (!truthy(at19_50315)) {
return null;
}
Value q2_50316 = ({ const Value t96095 = at19_50315; invoke(t96095, NM(11), SITE(62189), nullptr, uint32_t(0)); }); bool left_50317 = equal(at19_50315, (swap4_50311 ? ({ const Value t96096[] = {TX(5107)}; call(G.__6783, undefined, t96096, uint32_t(1)); }) : ({ const Value t96097[] = {TX(5108)}; call(G.__6783, undefined, t96097, uint32_t(1)); })));
return ((({ Value t96098 = get(e_50307, NM(2571), SITE(62190)); less(t96098, Value((num(get(first4_50312, NM(2096), SITE(62191))) - 1.0)), 1); }) || (({ Value t96099 = get(e_50307, NM(2571), SITE(62192)); less(t96099, get(q2_50316, NM(13), SITE(62193)), 1); }) && (left_50317 ? ({ Value t96100 = get(e_50307, NM(2570), SITE(62194)); less(t96100, get(q2_50316, NM(526), SITE(62195)), 0); }) : ({ Value t96101 = get(e_50307, NM(2570), SITE(62196)); less(t96101, get(q2_50316, NM(12), SITE(62197)), 1); })))) ? at19_50315 : null);
}
// plan 561
Value w7008(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t98511 = get(self, NM(103), SITE(64801)); needObject(t98511); Value w_50751 = get(t98511, NM(4), SITE(64802)); Value h4_50752 = get(t98511, NM(140), SITE(64803)); double cols3_50753 = Jmax(1.0, Jmin(4.0, std::floor((num(w_50751) / 158.0)))); Value items_50754 = ({ const Value t98512 = get(self, NM(127), SITE(64804)); ({ const Value t98513[] = {Value(function(w7009, "", 1, {}, 2))}; invoke(t98512, NM(206), SITE(64805), t98513, uint32_t(1)); }); });
Value total2_50755 = ({ const Value t98514 = items_50754; ({ const Value t98515[] = {Value(function(w7011, "", 2, {}, 2)), Value(0.0)}; invoke(t98514, NM(132), SITE(64806), t98515, uint32_t(2)); }); });
Box* row9_50756 = box(Value(Jmin(40.0, (num(h4_50752) / (num(total2_50755) / cols3_50753))))); Value out10_50757 = undefined;
{ for (; less(row9_50756->v, Value(22.0), 1); (void)(row9_50756->v = Value((num(row9_50756->v) - 0.5)))) {
{
double fit5_50763 = (num(h4_50752) / num(row9_50756->v));
double col_50764 = 0.0; double y_50765 = 0.0;
(void)(out10_50757 = Value(array()));
for (Walk t98517(items_50754); t98517.next();) { Value it_50766 = t98517.now();
{
double k_50767 = (truthy(get(it_50766, NM(126), SITE(64807))) ? 0.72 : 1.0);
if ((({ double t98518 = (y_50765 + k_50767); (t98518 + (truthy(get(it_50766, NM(126), SITE(64808))) ? 1.0 : 0.0)); }) > (fit5_50763 + 0.02))) {
{
(col_50764 = (col_50764 + 1.0));
(void)(y_50765 = 0.0);
}
}
if ((col_50764 >= cols3_50753)) {
break;
}
(void)({ const Value t98519 = out10_50757; ({ const Value t98520[] = {({ Obj* t98521 = object(3); copyInto(t98521, it_50766); t98521->put(NM(178), Value(col_50764)); t98521->put(NM(8), Value(({ double t98522 = y_50765; (t98522 * num(row9_50756->v)); }))); Value{t98521}; })}; invoke(t98519, NM(2), SITE(64809), t98520, uint32_t(1)); }); });
(void)(y_50765 = (y_50765 + k_50767));
}
}
if (({ Value t98523 = lengthOf(out10_50757, SITE(64810)); equal(t98523, lengthOf(items_50754, SITE(64811))); })) {
break;
}
}
} }
if (({ Value t98527 = ({ Value t98525; t98525 = ({ const Value t98526 = out10_50757; if (t98526.none()) goto L98524; lengthOf(t98526, SITE(64812)); }); L98524: t98525; }); !equal(t98527, lengthOf(items_50754, SITE(64813))); })) {
{
Value l_50768 = ({ const Value t98528 = items_50754; ({ const Value t98529[] = {Value(function(w7012, "", 1, {}, 2))}; invoke(t98528, NM(70), SITE(64814), t98529, uint32_t(1)); }); });
double n3_50769 = Jmax(1.0, std::floor((num(w_50751) / 112.0))); double room9_50770 = (n3_50769 * Jmax(1.0, std::floor((num(h4_50752) / 19.0))));
if (less(lengthOf(l_50768, SITE(64815)), Value(room9_50770), 1)) {
{
Value twice_50773 = ({ const Value t98532 = ({ const Value t98530 = l_50768; ({ const Value t98531[] = {Value(function(w7013, "", 1, {self}, 2))}; invoke(t98530, NM(70), SITE(64816), t98531, uint32_t(1)); }); }); ({ const Value t98533[] = {Value(0.0), Value((num(lengthOf(l_50768, SITE(64817))) - room9_50770))}; invoke(t98532, NM(74), SITE(64818), t98533, uint32_t(2)); }); });
(void)(l_50768 = ({ const Value t98536 = ({ const Value t98534 = l_50768; ({ const Value t98535[] = {Value(function(w7014, "", 1, {twice_50773}, 2))}; invoke(t98534, NM(70), SITE(64819), t98535, uint32_t(1)); }); }); ({ const Value t98537[] = {Value(0.0), Value(room9_50770)}; invoke(t98536, NM(74), SITE(64820), t98537, uint32_t(2)); }); }));
}
}
double rows6_50771 = std::ceil((num(lengthOf(l_50768, SITE(64821))) / n3_50769));
(void)(row9_50756->v = Value((num(h4_50752) / rows6_50771)));
return made(SHAPE(1262), {Value(n3_50769), Value((num(w_50751) / n3_50769)), row9_50756->v, ({ const Value t98538 = l_50768; ({ const Value t98539[] = {Value(function(w7015, "", 2, {Value(rows6_50771), Value(reinterpret_cast<uint64_t>(row9_50756), 0)}, 2))}; invoke(t98538, NM(16), SITE(64822), t98539, uint32_t(1)); }); })});
}
}
return made(SHAPE(1262), {Value(cols3_50753), Value((num(w_50751) / cols3_50753)), row9_50756->v, out10_50757});
}
// back 2286
Value w7226(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51415 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value TAU90_51412 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51851 = c[0]; Value S44_51852 = c[1]; Value D11_51853 = c[2]; 
Value x_51854 = get(p_51851, NM(7), SITE(66698)); Value W9_51855 = TX(5804);
(void)({ const Value t101018 = p_51851; ({ const Value t101019[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t101020 = p_51851; ({ const Value t101021[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5694), TX(5805), TX(5806)}; invoke(t101020, NM(335), SITE(66699), t101021, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101018, NM(509), SITE(66700), t101019, uint32_t(5)); }); });
for (Walk t101022(listed({Value((-70.0)), Value(70.0)})); t101022.next();) { Value X_51856 = t101022.now();
{
(void)({ const Value t101023 = p_51851; ({ const Value t101024[] = {X_51856, Value((-30.0)), Value(68.0), TX(4853)}; invoke(t101023, NM(349), SITE(66701), t101024, uint32_t(4)); }); });
(void)({ const Value t101025 = p_51851; ({ const Value t101026[] = {X_51856, Value((-30.0)), Value(66.6), Value(2.0), TX(5807)}; invoke(t101025, NM(48), SITE(66702), t101026, uint32_t(5)); }); });
(void)({ const Value t101027 = p_51851; ({ const Value t101028[] = {X_51856, Value((-30.0)), Value(63.0), TX(5808), TX(5527)}; invoke(t101027, NM(930), SITE(66703), t101028, uint32_t(5)); }); });
}
}
(void)({ const Value t101029 = p_51851; ({ const Value t101030[] = {S44_51852, Value(59.0), made(SHAPE(1297), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_51855, W9_51855, TX(5809)}), TX(5530)})}; invoke(t101029, NM(2748), SITE(66704), t101030, uint32_t(3)); }); });
(void)({ const Value t101031 = p_51851; ({ const Value t101032[] = {S44_51852, get(S44_51852, NM(24), SITE(66705)), get(S44_51852, NM(130), SITE(66706)), Value(47.5), Value(7.0), TX(5810)}; invoke(t101031, NM(1121), SITE(66707), t101032, uint32_t(6)); }); });
(void)({ const Value t101033 = p_51851; ({ const Value t101034[] = {S44_51852, Value(42.6), Value(9.6), W9_51855, made(SHAPE(1298), {DIN3_51415, TX(5531)})}; invoke(t101033, NM(2749), SITE(66708), t101034, uint32_t(5)); }); });
(void)({ const Value t101035 = p_51851; ({ const Value t101036[] = {add(TX(5781), get(S44_51852, NM(2750), SITE(66709))), Value(70.0), Value((-48.0)), Value(6.6), TX(5533), made(SHAPE(1301), {Value(40.0)})}; invoke(t101035, NM(440), SITE(66710), t101036, uint32_t(6)); }); });
(void)f7172(p_51851, (-70.0), (-30.0), 59.0, f7161(D11_51853, TOP17_51424, bodyOf3_51414), undefined, figured_51432, LEAN0_51422, U2_51413);
(void)({ const Value t101037 = p_51851; ({ const Value t101038[] = {get(U2_51413, NM(126), SITE(66711)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5533)}; invoke(t101037, NM(440), SITE(66712), t101038, uint32_t(5)); }); });
(void)({ const Value t101039 = p_51851; ({ const Value t101040[] = {Value(70.0), Value(6.0), Value(17.5), TX(5699)}; invoke(t101039, NM(349), SITE(66713), t101040, uint32_t(4)); }); });
(void)({ const Value t101041 = p_51851; ({ const Value t101042[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5811)}; invoke(t101041, NM(48), SITE(66714), t101042, uint32_t(5)); }); });
{ double i_51857 = 0.0;
for (; (i_51857 < 12.0); (i_51857 = (i_51857 + 1.0))) {
{
double a2_51858 = ((i_51857 * num(TAU90_51412)) / 12.0); double c2_51859 = std::cos(a2_51858); double t_51860 = std::sin(a2_51858);
(void)({ const Value t101044 = p_51851; ({ const Value t101045[] = {W9_51855, Value((truthy(Jmod(i_51857, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_51859 * 15.6))), Value((6.0 + (t_51860 * 15.6))), Value((70.0 + (c2_51859 * (truthy(Jmod(i_51857, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_51860 * (truthy(Jmod(i_51857, 3.0)) ? 13.0 : 11.6))))}; invoke(t101044, NM(49), SITE(66715), t101045, uint32_t(6)); }); });
}
} }
(void)({ const Value t101046 = p_51851; ({ const Value t101047[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t101048 = p_51851; ({ const Value t101049[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5812), TX(5813), TX(5814)}; invoke(t101048, NM(335), SITE(66716), t101049, uint32_t(7)); }); }), TX(5527), Value(1.2)}; invoke(t101046, NM(488), SITE(66717), t101047, uint32_t(8)); }); });
(void)({ const Value t101050 = x_51854; invoke(t101050, NM(35), SITE(66718), nullptr, uint32_t(0)); });
(void)({ const Value t101051 = x_51854; invoke(t101051, NM(121), SITE(66719), nullptr, uint32_t(0)); });
{ double i_51861 = 0.0;
for (; (i_51861 < 24.0); (i_51861 = (i_51861 + 1.0))) {
(void)({ const Value t101053 = p_51851; ({ const Value t101054[] = {TX(5815), Value(0.8), Value((-146.0)), Value((49.0 + (i_51861 * 2.2))), Value(146.0), Value((49.0 + (i_51861 * 2.2)))}; invoke(t101053, NM(49), SITE(66720), t101054, uint32_t(6)); }); });
} }
{ double i_51862 = 0.0;
for (; (i_51862 < 134.0); (i_51862 = (i_51862 + 1.0))) {
(void)({ const Value t101056 = p_51851; ({ const Value t101057[] = {TX(5816), Value(0.7), Value(((-146.0) + (i_51862 * 2.2))), Value(48.0), Value(((-146.0) + (i_51862 * 2.2))), Value(100.0)}; invoke(t101056, NM(49), SITE(66721), t101057, uint32_t(6)); }); });
} }
(void)({ const Value t101058 = x_51854; invoke(t101058, NM(40), SITE(66722), nullptr, uint32_t(0)); });
for (Walk t101059(get(self, NM(1262), SITE(66723))); t101059.next();) { const Value t101060 = listOf(t101059.now()); Value X_51863 = element(t101060, 0.0); Value y_51864 = element(t101060, 1.0); Value n3_51865 = element(t101060, 2.0);
{
(void)({ const Value t101061 = p_51851; ({ const Value t101062[] = {X_51863, y_51864, Value(22.6), TX(5527)}; invoke(t101061, NM(349), SITE(66724), t101062, uint32_t(4)); }); });
(void)({ const Value t101063 = p_51851; ({ const Value t101064[] = {X_51863, y_51864, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51865, TX(5527), Value(1.6), W9_51855, Value(7.2), Value(0.5), (equal(n3_51865, TX(5495)) ? TX(5530) : null)})}; invoke(t101063, NM(589), SITE(66725), t101064, uint32_t(6)); }); });
}
}
(void)({ const Value t101065 = p_51851; ({ const Value t101066[] = {Value(0.0), Value(72.0), Value(13.0), TX(5773)}; invoke(t101065, NM(349), SITE(66726), t101066, uint32_t(4)); }); });
(void)({ const Value t101067 = p_51851; ({ const Value t101068[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5817)}; invoke(t101067, NM(48), SITE(66727), t101068, uint32_t(5)); }); });
(void)({ const Value t101069 = p_51851; ({ const Value t101070[] = {TX(5818), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t101069, NM(49), SITE(66728), t101070, uint32_t(6)); }); });
return undefined;
}
// back 3205
Value w7303(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52429 = c[0]; Value S44_52430 = c[1]; Value D11_52431 = c[2]; 
Value W9_52432 = TX(6043); Value st6_52433 = made(SHAPE(1271), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t102435 = p_52429; ({ const Value t102436[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t102437 = p_52429; ({ const Value t102438[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(6044), TX(6045), TX(5806)}; invoke(t102437, NM(335), SITE(67519), t102438, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t102435, NM(509), SITE(67520), t102436, uint32_t(5)); }); });
(void)({ const Value t102439 = p_52429; ({ const Value t102440[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4853), TX(5543), Value(1.0)}; invoke(t102439, NM(509), SITE(67521), t102440, uint32_t(5)); }); });
(void)({ const Value t102441 = p_52429; ({ const Value t102442[] = {S44_52430, get(S44_52430, NM(24), SITE(67522)), get(S44_52430, NM(130), SITE(67523)), Value(53.6), Value(3.8), TX(5951)}; invoke(t102441, NM(1121), SITE(67524), t102442, uint32_t(6)); }); });
(void)({ const Value t102443 = p_52429; ({ const Value t102444[] = {S44_52430, Value(56.0), made(SHAPE(1326), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52432, W9_52432, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t102443, NM(2748), SITE(67525), t102444, uint32_t(3)); }); });
(void)({ const Value t102445 = p_52429; ({ const Value t102446[] = {S44_52430, Value(40.6), Value(11.2), W9_52432, made(SHAPE(1298), {st6_52433, TX(5795)})}; invoke(t102445, NM(2749), SITE(67526), t102446, uint32_t(5)); }); });
(void)({ const Value t102447 = p_52429; ({ const Value t102448[] = {add(add(TX(5534), get(S44_52430, NM(2750), SITE(67527))), TX(2829)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t102447, NM(440), SITE(67528), t102448, uint32_t(6)); }); });
(void)({ const Value t102449[] = {p_52429, Value(58.0), Value(6.0), Value(56.0), f7161(D11_52431, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st6_52433, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_51432, undefined, t102449, uint32_t(6)); });
(void)({ const Value t102450 = p_52429; ({ const Value t102451[] = {get(U2_51413, NM(126), SITE(67529)), Value(58.0), Value((-16.0)), Value(6.4), TX(5950)}; invoke(t102450, NM(440), SITE(67530), t102451, uint32_t(5)); }); });
for (Walk t102452(get(self, NM(1262), SITE(67531))); t102452.next();) { const Value t102453 = listOf(t102452.now()); Value X_52434 = element(t102453, 0.0); Value y_52435 = element(t102453, 1.0); Value n3_52436 = element(t102453, 2.0); Value a2_52437 = element(t102453, 3.0); Value b_52438 = element(t102453, 4.0);
{
{ double k_52439 = 0.0;
for (; (k_52439 <= 8.0); (k_52439 = (k_52439 + 1.0))) {
{
Value w_52440 = ({ const Value t102455[] = {Value(((-120.0) + (30.0 * k_52439)))}; call(clk2_51402, undefined, t102455, uint32_t(1)); }); double c2_52441 = std::cos(num(w_52440)); double s2_52442 = std::sin(num(w_52440)); bool q2_52443 = (Jmod(k_52439, 4.0) == 0.0);
(void)({ const Value t102456 = p_52429; ({ const Value t102457[] = {((equal(n3_52436, TX(5492)) ? (k_52439 == 8.0) : (k_52439 == 0.0)) ? TX(5954) : W9_52432), Value((q2_52443 ? 1.9 : 1.0)), add(X_52434, Value((c2_52441 * 26.0))), add(y_52435, Value((s2_52442 * 26.0))), add(X_52434, Value((c2_52441 * (q2_52443 ? 20.0 : 22.6)))), add(y_52435, Value((s2_52442 * (q2_52443 ? 20.0 : 22.6))))}; invoke(t102456, NM(49), SITE(67532), t102457, uint32_t(6)); }); });
}
} }
for (Walk t102458(listed({listed({a2_52437, Value((-14.0))}), listed({b_52438, Value(14.0)})})); t102458.next();) { const Value t102459 = listOf(t102458.now()); Value q2_52444 = element(t102459, 0.0); Value u_52445 = element(t102459, 1.0);
if (truthy(({ const Value t102460[] = {q2_52444}; call(global(NM(344), SITE(67533)), undefined, t102460, uint32_t(1)); }))) {
(void)({ const Value t102461 = p_52429; ({ const Value t102462[] = {q2_52444, add(X_52434, u_52445), add(y_52435, Value(17.0)), Value(7.0), W9_52432, made(SHAPE(186), {Value(5.0)})}; invoke(t102461, NM(440), SITE(67534), t102462, uint32_t(6)); }); });
} else {
(void)({ const Value t102463 = p_52429; ({ const Value t102464[] = {q2_52444, add(X_52434, u_52445), add(y_52435, Value(17.0)), Value(6.4), W9_52432, st6_52433}; invoke(t102463, NM(2747), SITE(67535), t102464, uint32_t(6)); }); });
}
}
(void)({ const Value t102465 = p_52429; ({ const Value t102466[] = {n3_52436, X_52434, add(y_52435, Value(25.0)), Value(5.4), TX(5950), made(SHAPE(1316), {Value(26.0), Value(5.0)})}; invoke(t102465, NM(440), SITE(67536), t102466, uint32_t(6)); }); });
}
}
return undefined;
}
// max 3636
Value w7344(const Call& c) { (void)c;      
return Value(10000.0);
}
// screw 4713
Value w7400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_53052 = c[0]; Value py2_53053 = c[1]; Value r4_53054 = c[2]; Value t103690 = c[3]; if (t103690.undef()) t103690 = Value(0.6); Value a2_53055 = t103690; 
(void)({ const Value t103691 = self; ({ const Value t103692[] = {px3_53052, py2_53053, r4_53054, ({ const Value t103693 = self; ({ const Value t103694[] = {px3_53052, py2_53053, r4_53054}; invoke(t103693, NM(1848), SITE(68302), t103694, uint32_t(3)); }); })}; invoke(t103691, NM(349), SITE(68303), t103692, uint32_t(4)); }); });
(void)({ const Value t103695 = self; ({ const Value t103696[] = {TX(6152), Value((num(r4_53054) * 0.32)), Value((num(px3_53052) - ((std::cos(num(a2_53055)) * num(r4_53054)) * 0.7))), Value((num(py2_53053) - ((std::sin(num(a2_53055)) * num(r4_53054)) * 0.7))), add(px3_53052, Value(((std::cos(num(a2_53055)) * num(r4_53054)) * 0.7))), add(py2_53053, Value(((std::sin(num(a2_53055)) * num(r4_53054)) * 0.7)))}; invoke(t103695, NM(49), SITE(68304), t103696, uint32_t(6)); }); });
return undefined;
}
// function 6594
Value w7592(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53994 = c.fn->held_()[0]; const Value S44_53992 = c.fn->held_()[1]; const Value p_53991 = c.fn->held_()[2];  Value i_53995 = c[0]; Value f3_53996 = c[1]; 
if (truthy(({ const Value t106509 = v_53994; ({ const Value t106510[] = {Value((num(f3_53996) * num(get(S44_53992, NM(130), SITE(70118)))))}; invoke(t106509, NM(66), SITE(70119), t106510, uint32_t(1)); }); }))) {
(void)({ const Value t106511 = self; ({ const Value t106512[] = {p_53991, f3_53996, (({ double t106514 = (num(f3_53996) * num(get(S44_53992, NM(130), SITE(70122)))); less(Value(t106514), get(S44_53992, NM(24), SITE(70123)), 3); }) ? TX(6620) : (({ double t106513 = (num(f3_53996) * num(get(S44_53992, NM(130), SITE(70120)))); (t106513 > (num(get(S44_53992, NM(24), SITE(70121))) * 0.78)); }) ? TX(6615) : TX(6618)))}; invoke(t106511, NM(1734), SITE(70124), t106512, uint32_t(3)); }); });
}
return undefined;
}
// bare 6971
Value w7628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t107023 = ({ const Value t107022 = get(G.EYE_113, NM(654), SITE(70471)); !truthy(t107022) ? t107022 : Value(!truthy(get(self, NM(34), SITE(70472)))); }); !truthy(t107023) ? t107023 : Value(less(global(NM(10), SITE(70473)), Value(520.0), 2)); });
}
// at19 7247
Value f7651(Value r4_54324, Value D11_54314, Value S44_54315, Value rpm_54318, Value p_54313, Value rim4_54320, double size2_54322) { 
if (truthy(get(D11_54314, NM(1912), SITE(71023)))) {
return ({ const Value t107481 = D11_54314; ({ const Value t107482[] = {S44_54315, r4_54324, rpm_54318}; invoke(t107481, NM(1912), SITE(71024), t107482, uint32_t(3)); }); });
}
Value a2_54325 = ({ const Value t107483 = p_54313; ({ const Value t107484[] = {S44_54315, r4_54324}; invoke(t107483, NM(1510), SITE(71025), t107484, uint32_t(2)); }); }); double c2_54326 = std::cos(num(a2_54325)); double s2_54327 = std::sin(num(a2_54325)); Value R6_54328 = (truthy(rim4_54320) ? Value(({ Value t107486 = ({ const Value t107485 = get(D11_54314, NM(1002), SITE(71026)); truthy(t107485) ? t107485 : add(get(S44_54315, NM(61), SITE(71027)), Value(3.0)); }); Jmin(num(t107486), (num(rim4_54320) - (size2_54322 * 1.6))); })) : ({ const Value t107487 = get(D11_54314, NM(1002), SITE(71028)); truthy(t107487) ? t107487 : add(get(S44_54315, NM(61), SITE(71029)), Value(3.0)); }));
return listed({({ Value t107488 = get(S44_54315, NM(7), SITE(71030)); add(t107488, Value((c2_54326 * num(R6_54328)))); }), ({ Value t107489 = get(S44_54315, NM(8), SITE(71031)); add(t107489, Value((s2_54327 * num(R6_54328)))); }), Value(c2_54326), Value(s2_54327)});
}
// parts 7477
Value w7674(const Call& c) { Globals& G = *now_; (void)c;     Value s2_54460 = c[0]; 
Value q2_54461 = ({ const Value t107736 = G.RGBA_194; ({ const Value t107737[] = {s2_54460}; invoke(t107736, NM(75), SITE(71303), t107737, uint32_t(1)); }); });
if (!truthy(q2_54461)) {
{
if (less(get(G.RGBA_194, NM(111), SITE(71304)), Value(4000.0), 1)) {
(void)({ const Value t107738 = G.RGBA_194; invoke(t107738, NM(478), SITE(71305), nullptr, uint32_t(0)); });
}
(void)({ const Value t107739 = G.RGBA_194; ({ const Value t107740[] = {s2_54460, (q2_54461 = (equal(element(s2_54460, 0.0), TX(1791)) ? ({ Arr* t107741 = array(2); spread(t107741, ({ const Value t107742[] = {s2_54460}; call(G.rgb_192, undefined, t107742, uint32_t(1)); })); t107741->push(Value(1.0)); Value{t107741}; }) : ({ const Value t107749 = ({ const Value t107747 = ({ const Value t107743 = s2_54460; ({ const Value t107744[] = {add(({ const Value t107745 = s2_54460; ({ const Value t107746[] = {TX(251)}; invoke(t107745, NM(229), SITE(71306), t107746, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t107743, NM(74), SITE(71307), t107744, uint32_t(2)); }); }); ({ const Value t107748[] = {TX(1)}; invoke(t107747, NM(20), SITE(71308), t107748, uint32_t(1)); }); }); ({ const Value t107750[] = {global(NM(305), SITE(71309))}; invoke(t107749, NM(16), SITE(71310), t107750, uint32_t(1)); }); })))}; invoke(t107739, NM(76), SITE(71311), t107740, uint32_t(2)); }); });
}
}
return q2_54461;
}
// saying 7574
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value i_54541 = c[0]; 
Value L5_54542 = ({ const Value t107834 = ({ Value t107832; t107832 = ({ const Value t107833 = element(G.PANELS_224, i_54541); if (t107833.none()) goto L107831; get(t107833, NM(100), SITE(71371)); }); L107831: t107832; }); truthy(t107834) ? t107834 : Value(array()); });
return made(SHAPE(1387), {({ const Value t107839 = ({ const Value t107835 = G.SAYS_SPEED_220; ({ const Value t107836[] = {i_54541}; invoke(t107835, NM(443), SITE(71372), t107836, uint32_t(1)); }); }); truthy(t107839) ? t107839 : ({ const Value t107837 = L5_54542; ({ const Value t107838[] = {Value(function(w7697, "", 1, {}, 2))}; invoke(t107837, NM(73), SITE(71373), t107838, uint32_t(1)); }); }); }), Value(!truthy(({ const Value t107840 = G.NO_GEAR_221; ({ const Value t107841[] = {i_54541}; invoke(t107840, NM(443), SITE(71374), t107841, uint32_t(1)); }); }))), ({ const Value t107844 = ({ const Value t107842 = L5_54542; ({ const Value t107843[] = {Value(function(w7698, "", 1, {}, 2))}; invoke(t107842, NM(16), SITE(71375), t107843, uint32_t(1)); }); }); ({ const Value t107845[] = {global(NM(332), SITE(71376))}; invoke(t107844, NM(70), SITE(71377), t107845, uint32_t(1)); }); })});
}
// clear 8598
Value w7809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109078 = Value(array()); set(self, NM(1429), t109078, SITE(72571)); t109078; });
(void)({ const Value t109079 = Value(array()); set(self, NM(459), t109079, SITE(72572)); t109079; });
(void)({ const Value t109080 = Value(object()); set(self, NM(815), t109080, SITE(72573)); t109080; });
(void)({ const Value t109081 = Value(array()); set(self, NM(1163), t109081, SITE(72574)); t109081; });
(void)({ const Value t109082 = Value(array()); set(self, NM(2809), t109082, SITE(72575)); t109082; });
(void)({ const double t109083 = 0.0; set(self, NM(1507), Value(t109083), SITE(72576)); t109083; });
(void)({ const double t109084 = 0.0; set(self, NM(1576), Value(t109084), SITE(72577)); t109084; });
(void)({ const double t109085 = 0.0; set(self, NM(145), Value(t109085), SITE(72578)); t109085; });
(void)({ const double t109086 = 0.0; set(self, NM(2810), Value(t109086), SITE(72579)); t109086; });
(void)({ const Value t109087 = call(G.now_242, undefined, nullptr, uint32_t(0)); set(self, NM(123), t109087, SITE(72580)); t109087; });
(void)({ const Value t109088 = null; set(self, NM(2811), t109088, SITE(72581)); t109088; });
return undefined;
}
// function 8799
Value w7839(const Call& c) { (void)c;     Value v_55152 = c[0]; 
return Value(less(v_55152, Value(21.5), 1));
}
// function 8825
Value w7847(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t109451 = false; set(self, NM(1141), Value(t109451), SITE(72930)); t109451; });
return undefined;
}
// soft 9985
Value w7934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_55581 = c[0]; 
double v_55582 = std::fabs(num(get(self, NM(296), SITE(73560))));
return Value((truthy(get(self, NM(1588), SITE(73561))) ? ({ double t110313 = ((v_55582 * 0.017) * num(m3_55581)); (t110313 * num(({ const Value t110312[] = {Value(v_55582), Value(24.0), Value(60.0)}; call(G.ease_267, undefined, t110312, uint32_t(3)); }))); }) : 0.0));
}
// rod 11038
Value w8037(const Call& c) { (void)c;     Value K2_56160 = c[0]; Value a2_56161 = c[1]; Value b_56162 = c[2]; Value r4_56163 = c[3]; Value k_56164 = c[4]; Value t111222 = c[5]; if (t111222.undef()) t111222 = Value(6.0); Value n3_56165 = t111222; 
return ({ const Value t111223 = K2_56160; ({ const Value t111224[] = {listed({listed({element(a2_56161, 0.0), element(a2_56161, 1.0), element(a2_56161, 2.0), r4_56163, r4_56163}), listed({element(b_56162, 0.0), element(b_56162, 1.0), element(b_56162, 2.0), r4_56163, r4_56163})}), k_56164, n3_56165, Value(1.0), Value(0.2)}; invoke(t111223, NM(496), SITE(74111), t111224, uint32_t(5)); }); });
}
// lamps 11069
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56214 = c[0]; Value x_56215 = c[1]; Value y_56216 = c[2]; Value w_56217 = c[3]; Value h4_56218 = c[4]; 
(void)({ const Value t111280 = P15_56214; ({ const Value t111281[] = {({ const Value t111282[] = {Value((num(x_56215) - 1.4)), Value((num(y_56216) - 1.4)), add(add(x_56215, w_56217), Value(1.4)), add(add(y_56216, h4_56218), Value(1.4))}; call(G.bx2_415, undefined, t111282, uint32_t(4)); }), TX(116)}; invoke(t111280, NM(129), SITE(74120), t111281, uint32_t(2)); }); });
(void)({ const Value t111283 = P15_56214; ({ const Value t111284[] = {TX(60), ({ const Value t111285[] = {x_56215, add(y_56216, Value((num(h4_56218) * 0.34))), add(x_56215, w_56217), add(y_56216, h4_56218)}; call(G.bx2_415, undefined, t111285, uint32_t(4)); })}; invoke(t111283, NM(133), SITE(74121), t111284, uint32_t(2)); }); });
(void)({ const Value t111286 = P15_56214; ({ const Value t111287[] = {TX(143), ({ const Value t111288[] = {x_56215, y_56216, add(x_56215, w_56217), add(y_56216, Value((num(h4_56218) * 0.3)))}; call(G.bx2_415, undefined, t111288, uint32_t(4)); })}; invoke(t111286, NM(133), SITE(74122), t111287, uint32_t(2)); }); });
return undefined;
}
// back 12517
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56580 = c[0]; 
(void)({ const Value t112701 = P15_56580; ({ const Value t112702[] = {({ const Value t112703[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx3_445, undefined, t112703, uint32_t(4)); }), TX(70), Value(0.35)}; invoke(t112701, NM(116), SITE(74530), t112702, uint32_t(3)); }); });
(void)({ const Value t112704[] = {P15_56580, ({ const Value t112705[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan_447, undefined, t112705, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one_488, undefined, t112704, uint32_t(5)); });
(void)({ const Value t112706 = P15_56580; ({ const Value t112707[] = {({ const Value t112708[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan_447, undefined, t112708, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t112706, NM(116), SITE(74531), t112707, uint32_t(3)); }); });
(void)({ const Value t112709[] = {P15_56580, ({ const Value t112710[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx3_445, undefined, t112710, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one_488, undefined, t112709, uint32_t(5)); });
(void)({ const Value t112711[] = {P15_56580, ({ const Value t112712[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx3_445, undefined, t112712, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one_488, undefined, t112711, uint32_t(5)); });
(void)({ const Value t112713 = P15_56580; ({ const Value t112714[] = {({ const Value t112715[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx3_445, undefined, t112715, uint32_t(5)); }), Value(0.6), TX(123), Value(0.6)}; invoke(t112713, NM(117), SITE(74532), t112714, uint32_t(4)); }); });
(void)({ const Value t112716 = P15_56580; ({ const Value t112717[] = {({ const Value t112718[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx3_445, undefined, t112718, uint32_t(5)); }), TX(119)}; invoke(t112716, NM(116), SITE(74533), t112717, uint32_t(2)); }); });
(void)({ const Value t112719[] = {P15_56580, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(7014), Value(true), Value(1.4)}; call(G.lam_7283, undefined, t112719, uint32_t(5)); });
(void)({ const Value t112720[] = {P15_56580, Value(34.0), Value(47.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7286, undefined, t112720, uint32_t(6)); });
(void)({ const Value t112721 = P15_56580; ({ const Value t112722[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t112721, NM(136), SITE(74534), t112722, uint32_t(4)); }); });
(void)({ const Value t112723 = P15_56580; ({ const Value t112724[] = {({ const Value t112725[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx3_445, undefined, t112725, uint32_t(5)); }), G.KEI_464}; invoke(t112723, NM(116), SITE(74535), t112724, uint32_t(2)); }); });
(void)({ const Value t112726 = P15_56580; ({ const Value t112727[] = {TX(287), ({ const Value t112728[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx3_445, undefined, t112728, uint32_t(5)); })}; invoke(t112726, NM(133), SITE(74536), t112727, uint32_t(2)); }); });
return undefined;
}
// lid 13155
Value w8219(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56675 = c[0]; 
(void)({ const Value t113502 = P15_56675; ({ const Value t113503[] = {({ const Value t113504[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113504, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113502, NM(116), SITE(74759), t113503, uint32_t(3)); }); });
return undefined;
}
// head 14979
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57033 = c[0]; Value y_57034 = c[1]; Value front7_57035 = c[2]; Value skin4_57036 = c[3]; Value top3_57037 = c[4]; Value brim_57038 = c[5]; 
if (truthy(({ const Value t115339 = P15_57033; invoke(t115339, NM(200), SITE(75328), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115340 = P15_57033; ({ const Value t115341[] = {({ const Value t115342[] = {Value((-5.0)), Value((num(y_57034) - 17.0)), Value(5.0), Value((num(y_57034) - 7.0)), Value(2.0)}; call(G.bx3_445, undefined, t115342, uint32_t(5)); }), skin4_57036}; invoke(t115340, NM(116), SITE(75329), t115341, uint32_t(2)); }); });
(void)({ const Value t115343 = P15_57033; ({ const Value t115344[] = {({ const Value t115345[] = {Value(0.0), y_57034, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115345, uint32_t(4)); }), (truthy(front7_57035) ? skin4_57036 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t115343, NM(116), SITE(75330), t115344, uint32_t(2)); }); });
if (truthy(front7_57035)) {
(void)({ const Value t115346 = P15_57033; ({ const Value t115347[] = {({ const Value t115348[] = {Value(0.0), y_57034, Value(8.2), Value(10.6)}; call(G.ov3_446, undefined, t115348, uint32_t(4)); }), Value((num(y_57034) - 11.0)), add(y_57034, Value(11.0)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t115346, NM(127), SITE(75331), t115347, uint32_t(4)); }); });
}
Value d_57039 = glue({TX(7159), Value((num(y_57034) - (truthy(front7_57035) ? (-2.0) : 3.0))), TX(7160), add(y_57034, Value(15.0)), TX(7161), add(y_57034, Value(15.0)), TX(7162), Value((num(y_57034) - (truthy(front7_57035) ? (-2.0) : 3.0))), TX(125), add(y_57034, Value((truthy(front7_57035) ? 4.0 : (-4.4)))), TX(7163), Value((num(y_57034) - (truthy(front7_57035) ? (-2.0) : 3.0))), TX(91)});
(void)({ const Value t115349 = P15_57033; ({ const Value t115350[] = {d_57039, top3_57037}; invoke(t115349, NM(116), SITE(75332), t115350, uint32_t(2)); }); });
(void)({ const Value t115351 = P15_57033; ({ const Value t115352[] = {d_57039, Value((num(y_57034) - 4.0)), add(y_57034, Value(14.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t115351, NM(127), SITE(75333), t115352, uint32_t(4)); }); });
(void)({ const Value t115353 = P15_57033; ({ const Value t115354[] = {d_57039, Value(0.4), TX(70), Value(0.6)}; invoke(t115353, NM(117), SITE(75334), t115354, uint32_t(4)); }); });
if (truthy(brim_57038)) {
(void)({ const Value t115355 = P15_57033; ({ const Value t115356[] = {({ const Value t115357[] = {Value(0.0), add(y_57034, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov3_446, undefined, t115357, uint32_t(4)); }), top3_57037}; invoke(t115355, NM(116), SITE(75335), t115356, uint32_t(2)); }); });
}
return undefined;
}
// front 17334
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57543 = c[0]; 
(void)({ const Value t119075 = P15_57543; ({ const Value t119076[] = {({ const Value t119077[] = {TX(7771)}; call(G.s_576, undefined, t119077, uint32_t(1)); }), TX(281)}; invoke(t119075, NM(129), SITE(76619), t119076, uint32_t(2)); }); });
(void)({ const Value t119078 = P15_57543; ({ const Value t119079[] = {({ const Value t119080[] = {TX(7772)}; call(G.m_577, undefined, t119080, uint32_t(1)); }), TX(281)}; invoke(t119078, NM(116), SITE(76620), t119079, uint32_t(2)); }); });
Value B14_57544 = ({ const Value t119081[] = {G.S7_587, TX(7773)}; call(G.hull_578, undefined, t119081, uint32_t(2)); });
(void)({ const Value t119082 = P15_57543; ({ const Value t119083[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t119082, NM(150), SITE(76621), t119083, uint32_t(3)); }); });
(void)({ const Value t119084 = P15_57543; ({ const Value t119085[] = {({ const Value t119086[] = {TX(7774)}; call(G.m_577, undefined, t119086, uint32_t(1)); }), TX(70)}; invoke(t119084, NM(116), SITE(76622), t119085, uint32_t(2)); }); });
(void)({ const Value t119087 = P15_57543; ({ const Value t119088[] = {B14_57544}; invoke(t119087, NM(116), SITE(76623), t119088, uint32_t(1)); }); });
(void)({ const Value t119089[] = {P15_57543, B14_57544, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round3_581, undefined, t119089, uint32_t(6)); });
(void)({ const Value t119090 = P15_57543; ({ const Value t119091[] = {({ const Value t119092[] = {TX(7775)}; call(G.m_577, undefined, t119092, uint32_t(1)); }), TX(70)}; invoke(t119090, NM(116), SITE(76624), t119091, uint32_t(2)); }); });
(void)({ const Value t119093 = P15_57543; ({ const Value t119094[] = {({ const Value t119095[] = {TX(7776)}; call(G.m_577, undefined, t119095, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119093, NM(127), SITE(76625), t119094, uint32_t(4)); }); });
(void)({ const Value t119096 = P15_57543; ({ const Value t119097[] = {({ const Value t119098[] = {TX(7777)}; call(G.s_576, undefined, t119098, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t119096, NM(128), SITE(76626), t119097, uint32_t(4)); }); });
(void)({ const Value t119099 = P15_57543; ({ const Value t119100[] = {({ const Value t119101[] = {TX(7778)}; call(G.s_576, undefined, t119101, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t119099, NM(117), SITE(76627), t119100, uint32_t(4)); }); });
(void)({ const Value t119102 = P15_57543; ({ const Value t119103[] = {({ const Value t119104[] = {TX(7779)}; call(G.s_576, undefined, t119104, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t119102, NM(117), SITE(76628), t119103, uint32_t(4)); }); });
Value K2_57545 = ({ const Value t119105[] = {TX(7780)}; call(G.m_577, undefined, t119105, uint32_t(1)); });
(void)({ const Value t119106 = P15_57543; ({ const Value t119107[] = {K2_57545, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.14)}), listed({Value(0.35), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t119106, NM(127), SITE(76629), t119107, uint32_t(4)); }); });
(void)({ const Value t119108 = P15_57543; ({ const Value t119109[] = {({ const Value t119110[] = {TX(7781)}; call(G.s_576, undefined, t119110, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.07)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119108, NM(135), SITE(76630), t119109, uint32_t(4)); }); });
(void)({ const Value t119111 = P15_57543; ({ const Value t119112[] = {({ const Value t119113[] = {TX(7782)}; call(G.s_576, undefined, t119113, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t119111, NM(128), SITE(76631), t119112, uint32_t(4)); }); });
(void)({ const Value t119114 = P15_57543; ({ const Value t119115[] = {TX(7783), Value(0.5), TX(123), Value(0.85)}; invoke(t119114, NM(117), SITE(76632), t119115, uint32_t(4)); }); });
(void)({ const Value t119116 = P15_57543; ({ const Value t119117[] = {({ const Value t119118[] = {TX(7784)}; call(G.s_576, undefined, t119118, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t119116, NM(135), SITE(76633), t119117, uint32_t(4)); }); });
Value L5_57546 = ({ const Value t119119[] = {TX(7785)}; call(G.s_576, undefined, t119119, uint32_t(1)); });
(void)({ const Value t119120 = P15_57543; ({ const Value t119121[] = {L5_57546, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t119120, NM(129), SITE(76634), t119121, uint32_t(2)); }); });
(void)({ const Value t119122 = P15_57543; ({ const Value t119123[] = {L5_57546, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t119122, NM(135), SITE(76635), t119123, uint32_t(4)); }); });
(void)({ const Value t119124 = P15_57543; ({ const Value t119125[] = {L5_57546, Value(0.8), TX(70), Value(0.95)}; invoke(t119124, NM(128), SITE(76636), t119125, uint32_t(4)); }); });
{ double x_57550 = 38.0;
for (; (x_57550 < 64.0); (void)(x_57550 = (x_57550 + 2.2))) {
(void)({ const Value t119127 = P15_57543; ({ const Value t119128[] = {glue({TX(89), Value(x_57550), TX(7786), Value((x_57550 + 0.3)), TX(7787)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t119127, NM(128), SITE(76637), t119128, uint32_t(4)); }); });
} }
(void)({ const Value t119129 = P15_57543; ({ const Value t119130[] = {({ const Value t119131[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring_579, undefined, t119131, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t119129, NM(129), SITE(76638), t119130, uint32_t(2)); }); });
(void)({ const Value t119132 = P15_57543; ({ const Value t119133[] = {({ const Value t119134[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring_579, undefined, t119134, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t119132, NM(128), SITE(76639), t119133, uint32_t(4)); }); });
(void)({ const Value t119135 = P15_57543; ({ const Value t119136[] = {TX(7020), ({ const Value t119137[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring_579, undefined, t119137, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t119135, NM(133), SITE(76640), t119136, uint32_t(3)); }); });
{ double x_57551 = 38.0;
for (; (x_57551 < 49.0); (void)(x_57551 = (x_57551 + 1.6))) {
{
double h4_57552 = std::sqrt((46.0 - Jpow((x_57551 - 43.0), 2.0)));
(void)({ const Value t119139 = P15_57543; ({ const Value t119140[] = {glue({TX(89), Value(x_57551), TX(1), Value((58.8 - h4_57552)), TX(7684), Value((58.8 + h4_57552))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t119139, NM(128), SITE(76641), t119140, uint32_t(4)); }); });
}
} }
(void)({ const Value t119141 = P15_57543; ({ const Value t119142[] = {({ const Value t119143[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring_579, undefined, t119143, uint32_t(3)); }), TX(70)}; invoke(t119141, NM(129), SITE(76642), t119142, uint32_t(2)); }); });
(void)({ const Value t119144 = P15_57543; ({ const Value t119145[] = {TX(117), ({ const Value t119146[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring_579, undefined, t119146, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t119144, NM(133), SITE(76643), t119145, uint32_t(3)); }); });
(void)({ const Value t119147 = P15_57543; ({ const Value t119148[] = {({ const Value t119149[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring_579, undefined, t119149, uint32_t(3)); }), Value(0.5), TX(116), Value(0.7)}; invoke(t119147, NM(128), SITE(76644), t119148, uint32_t(4)); }); });
(void)({ const Value t119150 = P15_57543; ({ const Value t119151[] = {({ const Value t119152[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring_579, undefined, t119152, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t119150, NM(129), SITE(76645), t119151, uint32_t(2)); }); });
(void)({ const Value t119153 = P15_57543; ({ const Value t119154[] = {({ const Value t119155[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring_579, undefined, t119155, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t119153, NM(128), SITE(76646), t119154, uint32_t(4)); }); });
(void)({ const Value t119156 = P15_57543; ({ const Value t119157[] = {TX(117), ({ const Value t119158[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring_579, undefined, t119158, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t119156, NM(133), SITE(76647), t119157, uint32_t(3)); }); });
(void)({ const Value t119159 = P15_57543; ({ const Value t119160[] = {({ const Value t119161[] = {TX(7788)}; call(G.s_576, undefined, t119161, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t119159, NM(128), SITE(76648), t119160, uint32_t(4)); }); });
(void)({ const Value t119162[] = {P15_57543, B14_57544, Value(40.0), Value(51.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t119162, uint32_t(6)); });
Value U2_57547 = ({ const Value t119163[] = {TX(7789)}; call(G.s_576, undefined, t119163, uint32_t(1)); });
(void)({ const Value t119164 = P15_57543; ({ const Value t119165[] = {U2_57547, TX(70)}; invoke(t119164, NM(129), SITE(76649), t119165, uint32_t(2)); }); });
(void)({ const Value t119166 = P15_57543; ({ const Value t119167[] = {U2_57547, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t119166, NM(135), SITE(76650), t119167, uint32_t(4)); }); });
(void)({ const Value t119168 = P15_57543; ({ const Value t119169[] = {U2_57547, Value(0.4), TX(123), Value(0.7)}; invoke(t119168, NM(128), SITE(76651), t119169, uint32_t(4)); }); });
(void)({ const Value t119170 = P15_57543; ({ const Value t119171[] = {({ const Value t119172[] = {TX(7790)}; call(G.s_576, undefined, t119172, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t119170, NM(129), SITE(76652), t119171, uint32_t(2)); }); });
(void)({ const Value t119173 = P15_57543; ({ const Value t119174[] = {TX(143), ({ const Value t119175[] = {TX(7791)}; call(G.s_576, undefined, t119175, uint32_t(1)); })}; invoke(t119173, NM(133), SITE(76653), t119174, uint32_t(2)); }); });
{ double i_57553 = 0.0;
for (; (i_57553 < 5.0); (i_57553 = (i_57553 + 1.0))) {
(void)({ const Value t119177 = P15_57543; ({ const Value t119178[] = {glue({TX(89), Value((62.4 + (i_57553 * 1.5))), TX(7792)}), Value(0.2), TX(70), Value(0.3)}; invoke(t119177, NM(128), SITE(76654), t119178, uint32_t(4)); }); });
} }
(void)({ const Value t119179 = P15_57543; ({ const Value t119180[] = {({ const Value t119181[] = {TX(7790)}; call(G.s_576, undefined, t119181, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119179, NM(128), SITE(76655), t119180, uint32_t(4)); }); });
Value M7_57548 = ({ const Value t119182[] = {TX(7793)}; call(G.m_577, undefined, t119182, uint32_t(1)); });
(void)({ const Value t119183 = P15_57543; ({ const Value t119184[] = {M7_57548, TX(70)}; invoke(t119183, NM(116), SITE(76656), t119184, uint32_t(2)); }); });
(void)({ const Value t119185 = P15_57543; ({ const Value t119186[] = {({ const Value t119187[] = {TX(7794)}; call(G.s_576, undefined, t119187, uint32_t(1)); })}; invoke(t119185, NM(129), SITE(76657), t119186, uint32_t(1)); }); });
(void)({ const Value t119188 = P15_57543; ({ const Value t119189[] = {({ const Value t119190[] = {TX(7794)}; call(G.s_576, undefined, t119190, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t119188, NM(135), SITE(76658), t119189, uint32_t(4)); }); });
(void)({ const Value t119191 = P15_57543; ({ const Value t119192[] = {({ const Value t119193[] = {TX(7795)}; call(G.m_577, undefined, t119193, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t119191, NM(127), SITE(76659), t119192, uint32_t(4)); }); });
{ double y_57554 = 28.2;
for (; (y_57554 < 36.4); (void)(y_57554 = (y_57554 + 1.3))) {
(void)({ const Value t119195 = P15_57543; ({ const Value t119196[] = {glue({TX(7796), Value(y_57554), TX(7797)}), Value(0.25), TX(70), Value(0.7)}; invoke(t119195, NM(117), SITE(76660), t119196, uint32_t(4)); }); });
} }
(void)({ const Value t119197 = P15_57543; ({ const Value t119198[] = {M7_57548, Value(0.4), TX(123), Value(0.8)}; invoke(t119197, NM(117), SITE(76661), t119198, uint32_t(4)); }); });
(void)({ const Value t119199[] = {P15_57543, B14_57544, Value(19.0), Value(25.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t119199, uint32_t(6)); });
(void)({ const Value t119200 = P15_57543; ({ const Value t119201[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t119200, NM(136), SITE(76662), t119201, uint32_t(4)); }); });
Value E2_57549 = ({ const Value t119202[] = {TX(7798)}; call(G.m_577, undefined, t119202, uint32_t(1)); });
(void)({ const Value t119203 = P15_57543; ({ const Value t119204[] = {E2_57549, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t119203, NM(116), SITE(76663), t119204, uint32_t(2)); }); });
(void)({ const Value t119205 = P15_57543; ({ const Value t119206[] = {E2_57549, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t119205, NM(127), SITE(76664), t119206, uint32_t(4)); }); });
(void)({ const Value t119207 = P15_57543; ({ const Value t119208[] = {({ const Value t119209[] = {TX(7799)}; call(G.s_576, undefined, t119209, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119207, NM(117), SITE(76665), t119208, uint32_t(4)); }); });
return undefined;
}
// draw 18120
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57742 = c[0]; 
(void)({ const Value t120640 = P15_57742; ({ const Value t120641[] = {({ const Value t120642[] = {TX(8043)}; call(G.s_576, undefined, t120642, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t120640, NM(116), SITE(77178), t120641, uint32_t(2)); }); });
(void)({ const Value t120643 = P15_57742; ({ const Value t120644[] = {({ const Value t120645[] = {TX(8043)}; call(G.s_576, undefined, t120645, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t120643, NM(127), SITE(77179), t120644, uint32_t(4)); }); });
(void)({ const Value t120646 = P15_57742; ({ const Value t120647[] = {({ const Value t120648[] = {TX(8044)}; call(G.s_576, undefined, t120648, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t120646, NM(117), SITE(77180), t120647, uint32_t(4)); }); });
(void)({ const Value t120649 = P15_57742; ({ const Value t120650[] = {TX(8045), Value(0.4), TX(70), Value(0.7)}; invoke(t120649, NM(128), SITE(77181), t120650, uint32_t(4)); }); });
(void)({ const Value t120651 = P15_57742; ({ const Value t120652[] = {TX(8046), Value(0.4), TX(70), Value(0.7)}; invoke(t120651, NM(117), SITE(77182), t120652, uint32_t(4)); }); });
(void)({ const Value t120653 = P15_57742; ({ const Value t120654[] = {({ const Value t120655[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t120655, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120653, NM(116), SITE(77183), t120654, uint32_t(2)); }); });
(void)({ const Value t120656 = P15_57742; ({ const Value t120657[] = {({ const Value t120658[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring_579, undefined, t120658, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t120656, NM(117), SITE(77184), t120657, uint32_t(4)); }); });
(void)({ const Value t120659 = P15_57742; ({ const Value t120660[] = {({ const Value t120661[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring_579, undefined, t120661, uint32_t(3)); }), TX(70)}; invoke(t120659, NM(116), SITE(77185), t120660, uint32_t(2)); }); });
(void)({ const Value t120662 = P15_57742; ({ const Value t120663[] = {({ const Value t120664[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring_579, undefined, t120664, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t120662, NM(127), SITE(77186), t120663, uint32_t(4)); }); });
{ double q2_57744 = 0.0;
for (; (q2_57744 < 6.0); (q2_57744 = (q2_57744 + 1.0))) {
{
double a2_57745 = ((((q2_57744 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t120666 = P15_57742; ({ const Value t120667[] = {({ const Value t120668[] = {Value((std::cos(a2_57745) * 4.5)), Value((std::sin(a2_57745) * 4.5)), Value(0.36)}; call(G.ring_579, undefined, t120668, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t120666, NM(116), SITE(77187), t120667, uint32_t(3)); }); });
}
} }
Value R6_57743 = ({ const Value t120669[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t120669, uint32_t(3)); });
(void)({ const Value t120670 = P15_57742; ({ const Value t120671[] = {R6_57743, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t120670, NM(117), SITE(77188), t120671, uint32_t(4)); }); });
(void)({ const Value t120672 = P15_57742; ({ const Value t120673[] = {({ const Value t120674[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring_579, undefined, t120674, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t120672, NM(117), SITE(77189), t120673, uint32_t(4)); }); });
(void)({ const Value t120675 = P15_57742; ({ const Value t120676[] = {({ const Value t120677[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t120677, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t120675, NM(117), SITE(77190), t120676, uint32_t(4)); }); });
return undefined;
}
// vent6 18301
Value f8531(double x_57794, double y_57795, double r4_57796, Value P15_57785) { Globals& G = *now_; 
(void)({ const Value t121121 = P15_57785; ({ const Value t121122[] = {({ const Value t121123[] = {Value(x_57794), Value(y_57795), Value((r4_57796 + 1.2))}; call(G.ring_579, undefined, t121123, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t121121, NM(116), SITE(77341), t121122, uint32_t(2)); }); });
(void)({ const Value t121124 = P15_57785; ({ const Value t121125[] = {({ const Value t121126[] = {Value(x_57794), Value(y_57795), Value((r4_57796 + 0.9))}; call(G.ring_579, undefined, t121126, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t121124, NM(117), SITE(77342), t121125, uint32_t(4)); }); });
(void)({ const Value t121127 = P15_57785; ({ const Value t121128[] = {({ const Value t121129[] = {Value(x_57794), Value(y_57795), Value((r4_57796 + 0.1))}; call(G.ring_579, undefined, t121129, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t121127, NM(116), SITE(77343), t121128, uint32_t(2)); }); });
(void)({ const Value t121130 = P15_57785; ({ const Value t121131[] = {({ const Value t121132[] = {Value(x_57794), Value(y_57795), Value((r4_57796 - 0.7))}; call(G.ring_579, undefined, t121132, uint32_t(3)); }), TX(152)}; invoke(t121130, NM(116), SITE(77344), t121131, uint32_t(2)); }); });
(void)({ const Value t121133 = P15_57785; ({ const Value t121134[] = {({ const Value t121135[] = {Value(x_57794), Value(y_57795), Value((r4_57796 - 1.4))}; call(G.ring_579, undefined, t121135, uint32_t(3)); }), TX(70)}; invoke(t121133, NM(116), SITE(77345), t121134, uint32_t(2)); }); });
{ double q2_57797 = 0.0;
for (; (q2_57797 < 5.0); (q2_57797 = (q2_57797 + 1.0))) {
{
double a2_57798 = (((q2_57797 * M_PI) * 0.4) + 0.3);
(void)({ const Value t121137 = P15_57785; ({ const Value t121138[] = {glue({TX(89), Value(x_57794), TX(1), Value(y_57795), TX(69), Value((x_57794 + (std::cos(a2_57798) * (r4_57796 - 1.6)))), TX(1), Value((y_57795 + (std::sin(a2_57798) * (r4_57796 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t121137, NM(117), SITE(77346), t121138, uint32_t(4)); }); });
}
} }
return undefined;
}
// face2 19995
Value w8600(const Call& c) { Globals& G = *now_; (void)c;     Value x_58022 = c[0]; Value y_58023 = c[1]; 
return listed({listed({({ const Value t121591[] = {Value((num(x_58022) - 2.6)), add(y_58023, Value(2.4)), Value(8.7)}; call(G.st2_657, undefined, t121591, uint32_t(3)); }), ({ const Value t121592[] = {add(x_58022, Value(0.7)), add(y_58023, Value(3.0)), Value(8.3)}; call(G.st2_657, undefined, t121592, uint32_t(3)); })}), listed({({ const Value t121593[] = {add(x_58022, Value(1.0)), Value((num(y_58023) - 1.4)), Value(7.6)}; call(G.st2_657, undefined, t121593, uint32_t(3)); }), ({ const Value t121594[] = {add(x_58022, Value(4.4)), Value((num(y_58023) - 7.4)), Value(4.1)}; call(G.st2_657, undefined, t121594, uint32_t(3)); })}), listed({({ const Value t121595[] = {Value((num(x_58022) - 3.0)), Value((num(y_58023) - 2.0)), Value(7.0)}; call(G.st2_657, undefined, t121595, uint32_t(3)); }), ({ const Value t121596[] = {Value((num(x_58022) - 2.6)), Value((num(y_58023) - 8.0)), Value(5.4)}; call(G.st2_657, undefined, t121596, uint32_t(3)); })}), listed({({ const Value t121597[] = {add(x_58022, Value(6.6)), add(y_58023, Value(0.6)), Value(2.4)}; call(G.st2_657, undefined, t121597, uint32_t(3)); }), ({ const Value t121598[] = {add(x_58022, Value(9.4)), Value((num(y_58023) - 2.0)), Value(1.5)}; call(G.st2_657, undefined, t121598, uint32_t(3)); })})});
}
// end 20013
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58048 = c[0]; Value bare6_58049 = c[1]; Value at19_58050 = c[2]; Value front7_58051 = c[3]; 
Value J4_58052 = ({ const Value t121638[] = {S44_58048}; call(G.sitting_656, undefined, t121638, uint32_t(1)); }); Value C7_58053 = element(get(J4_58052, NM(254), SITE(77635)), 1.0); Value H7_58054 = get(J4_58052, NM(255), SITE(77636)); Value l_58055 = ({ const Value t121641 = ({ const Value t121639 = f188(J4_58052, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121640[] = {Value(function(w8610, "", 1, {}, 2))}; invoke(t121639, NM(70), SITE(77637), t121640, uint32_t(1)); }); }); ({ const Value t121642[] = {Value(function(w8611, "", 1, {at19_58050}, 2))}; invoke(t121641, NM(16), SITE(77638), t121642, uint32_t(1)); }); });
(void)({ const Value t121643 = l_58055; ({ const Value t121644[] = {({ const Value t121645[] = {at19_58050, element(H7_58054, 1.0)}; call(G.skull_659, undefined, t121645, uint32_t(2)); })}; invoke(t121643, NM(2), SITE(77639), t121644, uint32_t(1)); }); });
(void)f8613(at19_58050, l_58055, C7_58053, bare6_58049, H7_58054);
if ((std::fabs(num(at19_58050)) > 20.0)) {
(void)f8613(Value((-num(at19_58050))), l_58055, C7_58053, bare6_58049, H7_58054);
}
if (truthy(({ const Value t121646 = front7_58051; !truthy(t121646) ? t121646 : element(S44_58048, 3.0); }))) {
(void)({ const Value t121647 = l_58055; ({ const Value t121648[] = {({ const Value t121652 = ({ Arr* t121649 = array(1); spread(t121649, ({ const Value t121651 = ({ const Value t121650[] = {Value(9.0)}; call(global(NM(122), SITE(77640)), undefined, t121650, uint32_t(1)); }); invoke(t121651, NM(112), SITE(77641), nullptr, uint32_t(0)); })); Value{t121649}; }); ({ const Value t121653[] = {Value(function(w8615, "", 1, {at19_58050, S44_58048}, 2))}; invoke(t121652, NM(16), SITE(77642), t121653, uint32_t(1)); }); })}; invoke(t121647, NM(2), SITE(77643), t121648, uint32_t(1)); }); });
}
return l_58055;
}
// function 23995
Value w8668(const Call& c) { (void)c;     Value a2_58233 = c[0]; 
return element(a2_58233, 0.0);
}
// rear 28067
Value w8843(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58930 = c[0]; 
(void)({ const Value t126731[] = {P15_58930, glue({TX(8960)})}; call(G.draw_786, undefined, t126731, uint32_t(2)); });
{ double y_58931 = 47.0;
for (; (y_58931 < 64.0); (void)(y_58931 = (y_58931 + 1.9))) {
(void)({ const Value t126733 = P15_58930; ({ const Value t126734[] = {glue({TX(8961), ({ const Value t126735[] = {Value(y_58931)}; call(G.R2_778, undefined, t126735, uint32_t(1)); }), TX(8962), ({ const Value t126736[] = {Value((y_58931 + 0.9))}; call(G.R2_778, undefined, t126736, uint32_t(1)); })}), Value(0.7), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.9)}; invoke(t126733, NM(128), SITE(79479), t126734, uint32_t(4)); }); });
} }
for (Walk t126737(listed({listed({Value(16.4), Value(41.6)}), listed({Value(20.4), Value(34.0)}), listed({Value(15.4), Value(26.6)})})); t126737.next();) { const Value t126738 = listOf(t126737.now()); Value x_58932 = element(t126738, 0.0); Value y_58933 = element(t126738, 1.0);
{
(void)({ const Value t126739 = P15_58930; ({ const Value t126740[] = {({ const Value t126741[] = {x_58932, y_58933, Value(3.5)}; call(G.ov4_741, undefined, t126741, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126739, NM(129), SITE(79480), t126740, uint32_t(2)); }); });
(void)({ const Value t126742 = P15_58930; ({ const Value t126743[] = {({ const Value t126744[] = {x_58932, y_58933, Value(3.5)}; call(G.ov4_741, undefined, t126744, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126742, NM(128), SITE(79481), t126743, uint32_t(4)); }); });
(void)({ const Value t126745 = P15_58930; ({ const Value t126746[] = {({ const Value t126747[] = {x_58932, y_58933, Value(3.1)}; call(G.ov4_741, undefined, t126747, uint32_t(3)); }), Value(0.35), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.7)}; invoke(t126745, NM(128), SITE(79482), t126746, uint32_t(4)); }); });
(void)({ const Value t126748 = P15_58930; ({ const Value t126749[] = {({ const Value t126750[] = {x_58932, y_58933, Value(2.7)}; call(G.ov4_741, undefined, t126750, uint32_t(3)); }), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t126748, NM(129), SITE(79483), t126749, uint32_t(2)); }); });
}
}
(void)({ const Value t126751[] = {P15_58930, Value(32.6), Value(9.0), Value(2.0)}; call(G.tyre2_788, undefined, t126751, uint32_t(4)); });
(void)({ const Value t126752[] = {P15_58930, glue({TX(8963)})}; call(G.draw_786, undefined, t126752, uint32_t(2)); });
(void)({ const Value t126753 = P15_58930; ({ const Value t126754[] = {TX(8964), Value(0.8), TX(92), Value(0.12)}; invoke(t126753, NM(128), SITE(79484), t126754, uint32_t(4)); }); });
(void)({ const Value t126755[] = {P15_58930, TX(60), Value(0.0), Value(71.8), Value(2.3)}; call(G.race_793, undefined, t126755, uint32_t(5)); });
return undefined;
}
// bonnet 31729
Value w9019(const Call& c) { (void)c;     Value P15_59908 = c[0]; 
Value N8_59909 = TX(10179);
(void)({ const Value t132779 = P15_59908; ({ const Value t132780[] = {N8_59909, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132779, NM(127), SITE(81849), t132780, uint32_t(4)); }); });
(void)({ const Value t132781 = P15_59908; ({ const Value t132782[] = {TX(10180), Value(0.4), TX(123), Value(0.6)}; invoke(t132781, NM(117), SITE(81850), t132782, uint32_t(4)); }); });
(void)({ const Value t132783 = P15_59908; ({ const Value t132784[] = {TX(10181), Value(0.9), TX(281), Value(0.3)}; invoke(t132783, NM(117), SITE(81851), t132784, uint32_t(4)); }); });
(void)({ const Value t132785 = P15_59908; ({ const Value t132786[] = {TX(10182), Value(0.4), TX(123), Value(0.4)}; invoke(t132785, NM(117), SITE(81852), t132786, uint32_t(4)); }); });
for (Walk t132787(listed({Value(6.0), Value(46.0)})); t132787.next();) { Value x_59910 = t132787.now();
(void)({ const Value t132788 = P15_59908; ({ const Value t132789[] = {glue({TX(89), Value((num(x_59910) - 6.0)), TX(10183), add(x_59910, Value(6.0)), TX(10183), add(x_59910, Value(7.0)), TX(10184), Value((num(x_59910) - 7.0)), TX(10185)}), TX(70), Value(0.55)}; invoke(t132788, NM(116), SITE(81853), t132789, uint32_t(3)); }); });
}
return undefined;
}
// function 33532
Value w9075(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60374 = c.fn->held_()[0];   
(void)({ const Value t136054[] = {P15_60374, G.T55r_898, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t136054, uint32_t(6)); });
(void)({ const Value t136055[] = {P15_60374, ({ const Value t136056[] = {TX(10817)}; call(G.half_737, undefined, t136056, uint32_t(1)); }), ({ const Value t136057[] = {TX(10818)}; call(G.half_737, undefined, t136057, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane2_746, undefined, t136055, uint32_t(5)); });
for (Walk t136058(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t136058.next();) { Value y_60376 = t136058.now();
(void)({ const Value t136059 = P15_60374; ({ const Value t136060[] = {({ const Value t136061[] = {glue({TX(8485), add(y_60376, Value(0.4)), TX(67), Value((56.0 - ((num(y_60376) - 95.0) * 0.44))), TX(1), y_60376})}; call(G.arch_738, undefined, t136061, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t136059, NM(117), SITE(83100), t136060, uint32_t(4)); }); });
}
(void)({ const Value t136062 = P15_60374; ({ const Value t136063[] = {({ const Value t136064[] = {TX(10819)}; call(G.half_737, undefined, t136064, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t136062, NM(117), SITE(83101), t136063, uint32_t(4)); }); });
(void)({ const Value t136065 = P15_60374; ({ const Value t136066[] = {({ const Value t136067[] = {TX(10820)}; call(G.run2_740, undefined, t136067, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t136065, NM(117), SITE(83102), t136066, uint32_t(4)); }); });
(void)({ const Value t136068 = P15_60374; ({ const Value t136069[] = {({ const Value t136070[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t136070, uint32_t(4)); }), TX(70)}; invoke(t136068, NM(116), SITE(83103), t136069, uint32_t(2)); }); });
(void)({ const Value t136071 = P15_60374; ({ const Value t136072[] = {({ const Value t136073[] = {TX(10821)}; call(G.half_737, undefined, t136073, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t136071, NM(127), SITE(83104), t136072, uint32_t(4)); }); });
(void)({ const Value t136074 = P15_60374; ({ const Value t136075[] = {({ const Value t136076[] = {TX(10822)}; call(G.half_737, undefined, t136076, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136074, NM(127), SITE(83105), t136075, uint32_t(4)); }); });
(void)({ const Value t136077 = P15_60374; ({ const Value t136078[] = {({ const Value t136079[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_741, undefined, t136079, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t136077, NM(116), SITE(83106), t136078, uint32_t(3)); }); });
(void)({ const Value t136080 = P15_60374; ({ const Value t136081[] = {({ const Value t136082[] = {TX(10823)}; call(G.run2_740, undefined, t136082, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t136080, NM(128), SITE(83107), t136081, uint32_t(4)); }); });
return undefined;
}
// function 33596
Value w9079(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60379 = c.fn->held_()[0];   
return ({ const Value t136201 = P15_60379; ({ const Value t136202[] = {({ const Value t136203[] = {TX(10848)}; call(G.shut_739, undefined, t136203, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t136201, NM(135), SITE(83155), t136202, uint32_t(4)); }); });
}
// dim2 35058
Value w9136(const Call& c) { (void)c;     Value P15_60753 = c[0]; Value d_60754 = c[1]; Value w_60755 = c[2]; Value a2_60756 = c[3]; 
if (!truthy(get(get(P15_60753, NM(171), SITE(84096)), NM(628), SITE(84097)))) {
(void)({ const Value t138906 = P15_60753; ({ const Value t138907[] = {d_60754, w_60755, TX(70), a2_60756}; invoke(t138906, NM(128), SITE(84098), t138907, uint32_t(4)); }); });
}
return undefined;
}
// function 35598
Value w9214(const Call& c) { (void)c;   const Value s2_61181 = c.fn->held_()[0];  Value i_61182 = c[0]; 
return ({ const Value t139858[] = {({ const Value t139859 = s2_61181; ({ const Value t139860[] = {i_61182, add(i_61182, Value(2.0))}; invoke(t139859, NM(74), SITE(84263), t139860, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(84262)), undefined, t139858, uint32_t(2)); });
}
// second2 35599
Value w9215(const Call& c) { (void)c;     Value p_61183 = c[0]; Value flat12_61184 = c[1]; 
return ({ const Value t139864 = ({ const Value t139863 = ({ const Value t139861 = get(p_61183, NM(13), SITE(84264)); truthy(t139861) ? t139861 : get(p_61183, NM(736), SITE(84265)); }); truthy(t139863) ? t139863 : (truthy(flat12_61184) ? ({ const Value t139862 = get(p_61183, NM(433), SITE(84266)); truthy(t139862) ? t139862 : get(p_61183, NM(328), SITE(84267)); }) : Value(0.0)); }); truthy(t139864) ? t139864 : null; });
}
// high 35667
Value w9232(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61249 = c[0]; Value o_61250 = c[1]; 
Value y_61251 = ({ const Value t139978 = (equal(Value(kindOf(t_61249)), TX(495)) ? ({ const Value t139977[] = {t_61249}; call(G.list2_948, undefined, t139977, uint32_t(1)); }) : t_61249); ({ const Value t139979[] = {Value(function(w9233, "", 1, {o_61250, self}, 2))}; invoke(t139978, NM(16), SITE(84312), t139979, uint32_t(1)); }); });
return listed({({ const Value t139980 = global(NM(14), SITE(84313)); ({ Arr* t139981 = array(1); spread(t139981, y_61251); const Value t139981r = invoke(t139980, NM(134), SITE(84314), t139981->a, uint32_t(t139981->n)); keep(t139981); t139981r; }); }), ({ const Value t139982 = global(NM(14), SITE(84315)); ({ Arr* t139983 = array(1); spread(t139983, y_61251); const Value t139983r = invoke(t139982, NM(130), SITE(84316), t139983->a, uint32_t(t139983->n)); keep(t139983); t139983r; }); })});
}
// function 35737
Value w9250(const Call& c) { (void)c;   const Value w_61330 = c.fn->held_()[0];  const Value t140129 = listOf(c[0]); Value u_61337 = element(t140129, 0.0); Value v_61338 = element(t140129, 1.0); Value c2_61339 = element(t140129, 2.0); 
return listed({add(u_61337, Value((num(w_61330) * 0.85))), Value((num(v_61338) - 0.3)), c2_61339});
}
// door 36460
Value w9304(const Call& c) { (void)c;     Value D11_61558 = c[0]; 
Value T6_61559 = TX(11451);
(void)({ const Value t141082 = D11_61558; ({ const Value t141083[] = {T6_61559, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t141082, NM(116), SITE(84876), t141083, uint32_t(2)); }); });
(void)({ const Value t141084 = D11_61558; ({ const Value t141085[] = {T6_61559, listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.55), TX(70), Value(0.42)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141084, NM(127), SITE(84877), t141085, uint32_t(2)); }); });
(void)({ const Value t141086 = D11_61558; ({ const Value t141087[] = {TX(11452), Value(0.45), TX(70), Value(0.8)}; invoke(t141086, NM(117), SITE(84878), t141087, uint32_t(4)); }); });
(void)({ const Value t141088 = D11_61558; ({ const Value t141089[] = {TX(11432), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t141088, NM(117), SITE(84879), t141089, uint32_t(4)); }); });
(void)({ const Value t141090 = D11_61558; ({ const Value t141091[] = {({ const Value t141092 = D11_61558; ({ const Value t141093[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t141092, NM(488), SITE(84880), t141093, uint32_t(5)); }); }), TX(70)}; invoke(t141090, NM(116), SITE(84881), t141091, uint32_t(2)); }); });
(void)({ const Value t141094 = D11_61558; ({ const Value t141095[] = {TX(11453), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t141094, NM(127), SITE(84882), t141095, uint32_t(3)); }); });
(void)({ const Value t141096 = D11_61558; ({ const Value t141097[] = {TX(11454), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t141096, NM(116), SITE(84883), t141097, uint32_t(4)); }); });
(void)({ const Value t141098 = D11_61558; ({ const Value t141099[] = {TX(11455), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t141098, NM(117), SITE(84884), t141099, uint32_t(5)); }); });
return undefined;
}
// door 36523
Value w9307(const Call& c) { (void)c;     Value D11_61564 = c[0]; 
(void)({ const Value t141154 = D11_61564; ({ const Value t141155[] = {({ const Value t141156 = D11_61564; ({ const Value t141157[] = {Value(0.0), Value(60.0)}; invoke(t141156, NM(1274), SITE(84912), t141157, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t141154, NM(127), SITE(84913), t141155, uint32_t(2)); }); });
(void)({ const Value t141158 = D11_61564; ({ const Value t141159[] = {TX(11463), Value(0.4), TX(70), Value(0.7)}; invoke(t141158, NM(117), SITE(84914), t141159, uint32_t(4)); }); });
(void)({ const Value t141160 = D11_61564; ({ const Value t141161[] = {TX(11464), Value(0.4), TX(70), Value(0.7)}; invoke(t141160, NM(117), SITE(84915), t141161, uint32_t(4)); }); });
(void)({ const Value t141162 = D11_61564; ({ const Value t141163[] = {TX(11465), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t141162, NM(117), SITE(84916), t141163, uint32_t(4)); }); });
{ double b_61565 = 2.0;
for (; (b_61565 < 60.0); (void)(b_61565 = (b_61565 + 5.0))) {
(void)({ const Value t141165 = D11_61564; ({ const Value t141166[] = {({ const Value t141167 = D11_61564; ({ const Value t141168[] = {Value(b_61565), Value(1.5), Value(0.5)}; invoke(t141167, NM(15), SITE(84917), t141168, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141165, NM(116), SITE(84918), t141166, uint32_t(2)); }); });
} }
{ double h4_61566 = 6.0;
for (; (h4_61566 < 44.0); (void)(h4_61566 = (h4_61566 + 5.0))) {
{
(void)({ const Value t141170 = D11_61564; ({ const Value t141171[] = {({ const Value t141172 = D11_61564; ({ const Value t141173[] = {Value(22.4), Value(h4_61566), Value(0.5)}; invoke(t141172, NM(15), SITE(84919), t141173, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141170, NM(116), SITE(84920), t141171, uint32_t(2)); }); });
(void)({ const Value t141174 = D11_61564; ({ const Value t141175[] = {({ const Value t141176 = D11_61564; ({ const Value t141177[] = {Value(2.0), Value(h4_61566), Value(0.5)}; invoke(t141176, NM(15), SITE(84921), t141177, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t141174, NM(116), SITE(84922), t141175, uint32_t(2)); }); });
}
} }
(void)({ const Value t141178 = D11_61564; ({ const Value t141179[] = {({ const Value t141180 = D11_61564; ({ const Value t141181[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t141180, NM(488), SITE(84923), t141181, uint32_t(5)); }); }), TX(70)}; invoke(t141178, NM(116), SITE(84924), t141179, uint32_t(2)); }); });
(void)({ const Value t141182 = D11_61564; ({ const Value t141183[] = {TX(11466), Value(1.1), TX(59), Value(0.9), Value(2.0)}; invoke(t141182, NM(117), SITE(84925), t141183, uint32_t(5)); }); });
return undefined;
}
// townAt 37609
Value w9377(const Call& c) { (void)c;     Value K2_61841 = c[0]; Value X_61842 = c[1]; 
return ({ const Value t142361 = get(K2_61841, NM(450), SITE(85518)); ({ const Value t142362[] = {Value(function(w9378, "", 1, {X_61842}, 2))}; invoke(t142361, NM(208), SITE(85519), t142362, uint32_t(1)); }); });
}
// function 39724
Value w9518(const Call& c) { (void)c;   const Value c2_62468 = c.fn->held_()[0];  const Value t143851 = listOf(c[0]); Value x_62551 = element(t143851, 0.0); Value y_62552 = element(t143851, 1.0); Value e_62553 = c[1]; 
return ({ const Value t143852 = c2_62468; const Value t143853 = element(t143852, (truthy(e_62553) ? TX(257) : TX(258))); ({ const Value t143854[] = {x_62551, y_62552}; call(t143853, t143852, t143854, uint32_t(2)); }); });
}
// gr 40953
Value w9635(const Call& c) { (void)c;     Value p_63129 = c[0]; 
return ({ const Value t145313 = Value((num(p_63129) * 1.1)); ({ const Value t145314[] = {Value(2.0)}; invoke(t145313, NM(437), SITE(87545), t145314, uint32_t(1)); }); });
}
// wearAt 41039
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value w_63155 = c[0]; Value X_63156 = c[1]; 
Value t_63157 = ({ const Value t145343[] = {w_63155, X_63156}; call(G.typeAt_1188, undefined, t145343, uint32_t(2)); }); Value k_63158 = ({ const Value t145344[] = {get(get(w_63155, NM(104), SITE(87552)), NM(80), SITE(87553)), t_63157}; call(G.peopleOf_1184, undefined, t145344, uint32_t(2)); }); Value c2_63159 = element(G.CITY2_1210, t_63157);
Value n3_63160 = (truthy(({ const Value t145347 = c2_63159; !truthy(t145347) ? t145347 : ({ const Value t145345 = c2_63159; ({ const Value t145346[] = {k_63158}; invoke(t145345, NM(201), SITE(87554), t145346, uint32_t(1)); }); }); })) ? c2_63159 : k_63158);
return (truthy(element(G.WEAR_1208, n3_63160)) ? n3_63160 : TX(2));
}
// function 41358
Value w9709(const Call& c) { (void)c;     const Value t145866 = listOf(c[0]); Value x_63367 = element(t145866, 0.0); Value o_63368 = element(t145866, 1.0); 
return listed({Value((-num(x_63367))), o_63368});
}
// lit8 41485
Value f9728(Value n3_63463, Value K2_63451, Value P15_63455, Value L5_63456) { Globals& G = *now_; 
return ({ const Value t146193 = K2_63451; ({ const Value t146194[] = {({ const Value t146195 = K2_63451; ({ const Value t146196[] = {({ const Value t146197[] = {G.GLASS3_1265}; call(P15_63455, undefined, t146197, uint32_t(1)); }), G.WARM5_1266, Value((0.85 * num(({ const Value t146198 = L5_63456; ({ const Value t146199[] = {Value((0.2 + (0.25 * num(n3_63463)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t146198, NM(220), SITE(88067), t146199, uint32_t(4)); }); }))))}; invoke(t146195, NM(480), SITE(88068), t146196, uint32_t(3)); }); })}; invoke(t146193, NM(479), SITE(88069), t146194, uint32_t(1)); }); });
}
// function 42003
Value w9777(const Call& c) { (void)c;   const Value c2_63643 = c.fn->held_()[0]; const Value X_63645 = c.fn->held_()[1]; const Value m3_63644 = c.fn->held_()[2]; const Value y_63646 = c.fn->held_()[3];  const Value t146635 = listOf(c[0]); Value a2_63652 = element(t146635, 0.0); Value b_63653 = element(t146635, 1.0); Value e_63654 = c[1]; 
return ({ const Value t146636 = c2_63643; const Value t146637 = element(t146636, (truthy(e_63654) ? TX(257) : TX(258))); ({ const Value t146638[] = {add(X_63645, Value((num(a2_63652) * num(m3_63644)))), Value((num(y_63646) - (num(b_63653) * num(m3_63644))))}; call(t146637, t146636, t146638, uint32_t(2)); }); });
}
// football 42834
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64074 = c[0]; Value q2_64075 = c[1]; Value T6_64076 = c[2]; 
const Value t147813 = K2_64074; needObject(t147813); Value c2_64077 = get(t147813, NM(186), SITE(89213));
{ double j_64081 = 0.0;
for (; (j_64081 < 7.0); (j_64081 = (j_64081 + 1.0))) {
{
Value a2_64082 = ({ const Value t147815[] = {K2_64074, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t147816 = T6_64076; ({ const Value t147817[] = {Value(j_64081)}; invoke(t147816, NM(61), SITE(89214), t147817, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t147818 = T6_64076; ({ const Value t147819[] = {Value((j_64081 + 9.0))}; invoke(t147818, NM(61), SITE(89215), t147819, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147815, uint32_t(5)); });
(void)({ const Value t147820 = K2_64074; ({ const Value t147821[] = {({ Value t147823 = ({ Value t147822 = get(q2_64075, NM(103), SITE(89216)); add(t147822, Value(((j_64081 - 3.0) * 5.0))); }); add(t147823, get(a2_64082, NM(7), SITE(89217))); }), get(q2_64075, NM(522), SITE(89218)), ({ const Value t147824[] = {K2_64074, ({ Value t147825 = get(q2_64075, NM(532), SITE(89219)); add(t147825, Value(j_64081)); }), made(SHAPE(1542), {Value((num(get(a2_64082, NM(762), SITE(89220))) * 6.0)), get(a2_64082, NM(370), SITE(89221)), (truthy(double(i32(j_64081) & i32(1.0))) ? TX(11694) : TX(11695)), Value(0.72)})}; call(G.kid_1299, undefined, t147824, uint32_t(3)); })}; invoke(t147820, NM(579), SITE(89222), t147821, uint32_t(3)); }); });
}
} }
double u_64078 = Jmod((num(get(K2_64074, NM(507), SITE(89223))) * 0.35), 1.0); const Value t147829 = listOf(({ const Value t147826 = T6_64076; ({ const Value t147827[] = {({ Value t147828 = get(q2_64075, NM(103), SITE(89224)); add(t147828, Value((std::sin((num(get(K2_64074, NM(507), SITE(89225))) * 0.5)) * 13.0))); })}; invoke(t147826, NM(81), SITE(89226), t147827, uint32_t(1)); }); })); Value x_64079 = element(t147829, 0.0); Value y_64080 = element(t147829, 1.0);
(void)({ const Value t147832 = ({ const Value t147830 = T6_64076; ({ const Value t147831[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t147830, NM(204), SITE(89227), t147831, uint32_t(1)); }); }); set(c2_64077, NM(27), t147832, SITE(89228)); t147832; });
(void)({ const Value t147833 = c2_64077; invoke(t147833, NM(119), SITE(89229), nullptr, uint32_t(0)); });
(void)({ const Value t147834 = c2_64077; ({ const Value t147835[] = {x_64079, Value((num(y_64080) - ((0.12 + ((2.2 * u_64078) * (1.0 - u_64078))) * num(get(T6_64076, NM(302), SITE(89230)))))), Value(Jmax(1.0, (0.13 * num(get(T6_64076, NM(302), SITE(89231)))))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147834, NM(275), SITE(89232), t147835, uint32_t(5)); }); });
(void)({ const Value t147836 = c2_64077; invoke(t147836, NM(204), SITE(89233), nullptr, uint32_t(0)); });
for (Walk t147837(listed({Value((-20.0)), Value(20.0)})); t147837.next();) { Value e_64083 = t147837.now();
{
const Value t147840 = listOf(({ const Value t147838 = T6_64076; ({ const Value t147839[] = {add(get(q2_64075, NM(103), SITE(89234)), e_64083)}; invoke(t147838, NM(81), SITE(89235), t147839, uint32_t(1)); }); })); Value gx_64084 = element(t147840, 0.0); Value gy_64085 = element(t147840, 1.0);
(void)({ const Value t147843 = ({ const Value t147841 = T6_64076; ({ const Value t147842[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t147841, NM(204), SITE(89236), t147842, uint32_t(1)); }); }); set(c2_64077, NM(289), t147843, SITE(89237)); t147843; });
(void)({ const double t147844 = 1.0; set(c2_64077, NM(290), Value(t147844), SITE(89238)); t147844; });
(void)({ const Value t147845 = c2_64077; invoke(t147845, NM(119), SITE(89239), nullptr, uint32_t(0)); });
(void)({ const Value t147846 = c2_64077; ({ const Value t147847[] = {gx_64084, gy_64085}; invoke(t147846, NM(326), SITE(89240), t147847, uint32_t(2)); }); });
(void)({ const Value t147848 = c2_64077; ({ const Value t147849[] = {gx_64084, Value((num(gy_64085) - (2.0 * num(get(T6_64076, NM(302), SITE(89241))))))}; invoke(t147848, NM(276), SITE(89242), t147849, uint32_t(2)); }); });
(void)({ const Value t147850 = c2_64077; ({ const Value t147851[] = {add(gx_64084, Value(((Jsign(num(e_64083)) * 1.2) * num(get(T6_64076, NM(302), SITE(89243)))))), gy_64085}; invoke(t147850, NM(276), SITE(89244), t147851, uint32_t(2)); }); });
(void)({ const Value t147852 = c2_64077; invoke(t147852, NM(291), SITE(89245), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mesa 44942
Value w9970(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65132 = c[0]; Value X_65133 = c[1]; Value z_65134 = c[2]; 
return ({ const Value t151279[] = {({ Value t151282 = ({ const Value t151280[] = {sd_65132, Value((1660.0 + double(i32((num(z_65134) / 700.0)) | i32(0.0)))), Value((num(X_65133) / ((num(z_65134) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t151280, uint32_t(3)); }); add(t151282, Value((0.12 * num(({ const Value t151281[] = {sd_65132, Value(1661.0), Value((num(X_65133) / ((num(z_65134) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t151281, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_267, undefined, t151279, uint32_t(3)); });
}
// fruit 45006
Value w9981(const Call& c) { (void)c;     Value kind3_65210 = c[0]; 
return Value(function(w9982, "", 3, {kind3_65210}, 2));
}
// church2 45628
Value w10029(const Call& c) { Globals& G = *now_; (void)c;     Value world_65510 = c[0]; Value t_65511 = c[1]; 
double G23_65512 = 60.0; double g_65513 = Jround(((num(({ Value t151984 = get(t_65511, NM(103), SITE(91884)); add(t151984, get(t_65511, NM(101), SITE(91885))); })) / 2.0) / G23_65512)); double A3_65514 = (g_65513 * G23_65512); Value look7_65515 = ({ const Value t151985[] = {world_65510, Value((A3_65514 + (G23_65512 / 2.0))), Value(g_65513)}; call(G.lookOf2_1351, undefined, t151985, uint32_t(3)); });
if (truthy(({ const Value t151987 = ({ const Value t151986 = get(t_65511, NM(459), SITE(91886)); truthy(t151986) ? t151986 : Value(equal(look7_65515, TX(572))); }); truthy(t151987) ? t151987 : Value(equal(look7_65515, TX(511))); }))) {
return null;
}
const Value t151988 = listOf(f377(world_65510, t_65511)); Value a2_65516 = element(t151988, 0.0); Value b_65517 = element(t151988, 1.0);
if (((less(Value(A3_65514), a2_65516, 2) || less(Value((A3_65514 + G23_65512)), b_65517, 3)) || !truthy(({ const Value t151989[] = {({ const Value t151990 = world_65510; ({ const Value t151991[] = {Value((A3_65514 - 3000.0)), Value((A3_65514 + 3000.0))}; invoke(t151990, NM(100), SITE(91887), t151991, uint32_t(2)); }); }), Value((A3_65514 + (G23_65512 / 2.0))), Value(46.0)}; call(G.clear_999, undefined, t151989, uint32_t(3)); })))) {
return null;
}
Value kind3_65518 = ({ const Value t151992[] = {world_65510, Value(function(w10030, "", 1, {world_65510}, 2)), Value(A3_65514)}; call(G.heartOf_1146, undefined, t151992, uint32_t(3)); });
return made(SHAPE(1571), {TX(11731), kind3_65518, Value(g_65513), Value((A3_65514 + 30.0)), Value((truthy(({ const Value t151993 = listed({TX(11732), TX(11733), TX(11734), TX(779), TX(11735)}); ({ const Value t151994[] = {kind3_65518}; invoke(t151993, NM(443), SITE(91888), t151994, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_65513) & i32(1023.0)))});
}
// ropes 46615
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65825 = c[0]; Value q2_65826 = c[1]; Value T6_65827 = c[2]; 
if (!truthy(({ const Value t152714[] = {K2_65825}; call(G.out_1386, undefined, t152714, uint32_t(1)); }))) {
return undefined;
}
Value g_65828 = ({ const Value t152715[] = {K2_65825, Value(70.0), Value(1.15), Value((num(({ const Value t152716 = T6_65827; ({ const Value t152717[] = {Value(1.0)}; invoke(t152716, NM(61), SITE(92376), t152717, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152715, uint32_t(4)); });
{ double e_65829 = 0.0;
for (; (e_65829 < 2.0); (e_65829 = (e_65829 + 1.0))) {
(void)({ const Value t152719 = K2_65825; ({ const Value t152720[] = {Value(({ Value t152723 = ({ Value t152721 = get(q2_65826, NM(103), SITE(92377)); add(t152721, get(g_65828, NM(7), SITE(92378))); }); (num(t152723) - (({ Value t152722 = get(g_65828, NM(370), SITE(92379)); (num(t152722) * e_65829); }) * 1.4)); })), get(q2_65826, NM(522), SITE(92380)), ({ Obj* t152724 = object(7); copyInto(t152724, ({ const Value t152725 = K2_65825; ({ const Value t152726[] = {({ Value t152727 = get(q2_65826, NM(532), SITE(92381)); add(t152727, Value(e_65829)); })}; invoke(t152725, NM(578), SITE(92382), t152726, uint32_t(1)); }); })); t152724->put(NM(784), Value(({ double t152728 = (num(get(g_65828, NM(762), SITE(92383))) * 4.4); (t152728 + e_65829); }))); t152724->put(NM(370), get(g_65828, NM(370), SITE(92384))); t152724->put(NM(84), TX(510)); t152724->put(NM(790), ({ Value t152729 = listed({TX(11715), TX(1419)}); element(t152729, e_65829); })); t152724->put(NM(297), Value(4.0)); t152724->put(NM(597), ({ Value t152730 = listed({TX(11761), TX(11694)}); element(t152730, e_65829); })); Value{t152724}; })}; invoke(t152719, NM(579), SITE(92385), t152720, uint32_t(3)); }); });
} }
return undefined;
}
// function 48985
Value w10255(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_66473 = c.fn->held_()[0]; const Value side8_66474 = c.fn->held_()[1];   
return ({ const Value t154192 = self; ({ const Value t154193[] = {Value(((std::floor((num(s2_66473) / 10.0)) * 10.0) + 5.0)), side8_66474}; invoke(t154192, NM(2942), SITE(93331), t154193, uint32_t(2)); }); });
}
// rows2 50605
Value w10394(const Call& c) { Globals& G = *now_; (void)c;     Value key7_67182 = c[0]; 
Value q2_67183 = element(G.BENCH_1651, key7_67182);
return ({ const Value t155383 = q2_67183; !truthy(t155383) ? t155383 : ({ const Value t155380 = q2_67183; Value t155379 = get(t155380, NM(244), SITE(94117)); if (t155379.none()) { t155379 = ({ const Value t155381 = get(q2_67183, NM(81), SITE(94119)); ({ const Value t155382[] = {Value(function(w10395, "", 2, {}, 2))}; invoke(t155381, NM(16), SITE(94120), t155382, uint32_t(1)); }); }); set(t155380, NM(244), t155379, SITE(94118)); } t155379; }); });
}
// function 51892
Value w10484(const Call& c) { (void)c;     Value __67436 = c[0]; Value i_67437 = c[1]; 
return add(i_67437, Value(5.0));
}
// function 52290
Value w10543(const Call& c) { Globals& G = *now_; (void)c;   const Value i_67673 = c.fn->held_()[0];  Value q2_67674 = c[0]; 
bool fuel2_67675 = equal(get(i_67673, NM(83), SITE(95305)), TX(54));
return made(SHAPE(1636), {q2_67674, Value(({ double t156688 = ({ Value t156686 = ({ const Value t156683[] = {q2_67674}; call(G.verge_1754, undefined, t156683, uint32_t(1)); }); (num(t156686) - (fuel2_67675 ? (5.4 * num(({ const Value t156684[] = {Value((66.0 - num(({ const Value t156685[] = {q2_67674}; call(G.abs_1735, undefined, t156685, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t156684, uint32_t(3)); }))) : 0.0)); }); (t156688 - ((fuel2_67675 && less(({ const Value t156687[] = {q2_67674}; call(G.abs_1735, undefined, t156687, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8)); }))});
}
// constructor 52514
Value w10567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67763 = c[0]; 
(void)({ const Value t156873 = T6_67763; set(self, NM(807), t156873, SITE(95469)); t156873; });
(void)({ const Value t156874 = made(SHAPE(1640), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t156874, SITE(95470)); t156874; });
(void)({ const Value t156875 = self; invoke(t156875, NM(1398), SITE(95471), nullptr, uint32_t(0)); });
(void)({ const Value t156876 = null; set(self, NM(113), t156876, SITE(95472)); t156876; });
(void)({ const Value t156877 = null; set(self, NM(1563), t156877, SITE(95473)); t156877; });
return self;
}
// soonAt 54519
Value w10728(const Call& c) { Globals& G = *now_; (void)c;     Value y_68770 = c[0]; Value u_68771 = c[1]; Value to2_68772 = c[2]; Value rate_68773 = c[3]; Value t_68774 = c[4]; 
double a2_68775 = Jmin(num(t_68774), 0.3); Value x_68776 = add(y_68770, Value((num(u_68771) * a2_68775))); double r4_68777 = (num(rate_68773) * (num(t_68774) - a2_68775));
return add(x_68776, ({ const Value t159585[] = {Value((num(to2_68772) - num(x_68776))), Value((-r4_68777)), Value(r4_68777)}; call(G.clamp4_264, undefined, t159585, uint32_t(3)); }));
}
// constructor 55079
Value w10776(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69007 = c[0]; 
(void)({ const Value t160269 = w_69007; set(self, NM(4), t160269, SITE(99000)); t160269; });
(void)({ const Value t160270 = f911(get(w_69007, NM(104), SITE(99001))); set(self, NM(807), t160270, SITE(99002)); t160270; });
(void)({ const Value t160272 = ({ const Value t160271[] = {w_69007}; construct(G.Way_1729, t160271, uint32_t(1)); }); set(self, NM(762), t160272, SITE(99003)); t160272; });
(void)({ const Value t160273 = Value(array()); set(self, NM(117), t160273, SITE(99004)); t160273; });
(void)({ const Value t160274 = Value(array()); set(self, NM(1144), t160274, SITE(99005)); t160274; });
(void)({ const Value t160275 = null; set(self, NM(507), t160275, SITE(99006)); t160275; });
(void)({ const double t160276 = 0.0; set(self, NM(103), Value(t160276), SITE(99007)); t160276; });
(void)({ const double t160277 = 0.0; set(self, NM(296), Value(t160277), SITE(99008)); t160277; });
(void)({ const double t160278 = 0.0; set(self, NM(143), Value(t160278), SITE(99009)); t160278; });
(void)({ const double t160279 = 0.0; set(self, NM(809), Value(t160279), SITE(99010)); t160279; });
(void)({ const bool t160280 = false; set(self, NM(3045), Value(t160280), SITE(99011)); t160280; });
(void)({ const double t160281 = 99.0; set(self, NM(1322), Value(t160281), SITE(99012)); t160281; });
(void)({ const double t160282 = 0.0; set(self, NM(126), Value(t160282), SITE(99013)); t160282; });
(void)({ const Value t160283 = Value(array()); set(self, NM(1457), t160283, SITE(99014)); t160283; });
(void)({ const Value t160284 = Value(array()); set(self, NM(450), t160284, SITE(99015)); t160284; });
(void)({ const double t160285 = 0.0; set(self, NM(429), Value(t160285), SITE(99016)); t160285; });
(void)({ const double t160286 = 4.6; set(self, NM(85), Value(t160286), SITE(99017)); t160286; });
(void)({ const bool t160288 = ({ const bool t160287 = false; set(self, NM(2373), Value(t160287), SITE(99018)); t160287; }); set(self, NM(393), Value(t160288), SITE(99019)); t160288; });
(void)({ const double t160289 = 0.0; set(self, NM(1931), Value(t160289), SITE(99020)); t160289; });
(void)({ const Value t160290 = null; set(self, NM(1642), t160290, SITE(99021)); t160290; });
(void)({ const double t160291 = 0.0; set(self, NM(227), Value(t160291), SITE(99022)); t160291; });
(void)({ const double t160292 = 0.0; set(self, NM(2025), Value(t160292), SITE(99023)); t160292; });
(void)({ const bool t160293 = false; set(self, NM(12), Value(t160293), SITE(99024)); t160293; });
(void)({ const double t160294 = 260.0; set(self, NM(57), Value(t160294), SITE(99025)); t160294; });
(void)({ const double t160295 = 0.0; set(self, NM(224), Value(t160295), SITE(99026)); t160295; });
(void)({ const Value t160296 = Value(array()); set(self, NM(3008), t160296, SITE(99027)); t160296; });
(void)({ const Value t160298 = ({ const Value t160297[] = {self}; construct(G.Honking_1715, t160297, uint32_t(1)); }); set(self, NM(1454), t160298, SITE(99028)); t160298; });
(void)({ const Value t160300 = ({ const Value t160299[] = {self}; construct(G.Fast_1734, t160299, uint32_t(1)); }); set(self, NM(765), t160300, SITE(99029)); t160300; });
(void)({ const Value t160302 = ({ const Value t160301[] = {self}; construct(G.Close_1783, t160301, uint32_t(1)); }); set(self, NM(1064), t160302, SITE(99030)); t160302; });
(void)({ const Value t160304 = ({ const Value t160303[] = {self}; construct(G.Known_1788, t160303, uint32_t(1)); }); set(self, NM(833), t160304, SITE(99031)); t160304; });
(void)({ const Value t160306 = ({ const Value t160305[] = {self}; construct(G.Lights_1784, t160305, uint32_t(1)); }); set(self, NM(98), t160306, SITE(99032)); t160306; });
(void)({ const Value t160307 = G.nearOf_298; set(self, NM(3014), t160307, SITE(99033)); t160307; });
(void)({ const Value t160308 = G.farOf_299; set(self, NM(3015), t160308, SITE(99034)); t160308; });
(void)({ const double t160309 = 0.0; set(self, NM(1592), Value(t160309), SITE(99035)); t160309; });
(void)({ const double t160310 = 0.0; set(self, NM(3033), Value(t160310), SITE(99036)); t160310; });
(void)({ const double t160311 = 0.0; set(self, NM(3091), Value(t160311), SITE(99037)); t160311; });
(void)({ const bool t160312 = false; set(self, NM(1892), Value(t160312), SITE(99038)); t160312; });
(void)({ const Value t160313 = Value(function(w10777, "", 0, {self}, 2)); set(self, NM(374), t160313, SITE(99039)); t160313; });
(void)({ const Value t160315 = ({ const Value t160314[] = {self}; construct(G.Hand_1816, t160314, uint32_t(1)); }); set(self, NM(1520), t160315, SITE(99040)); t160315; });
(void)({ const Value t160317 = ({ const Value t160316[] = {self}; construct(G.Solid_1801, t160316, uint32_t(1)); }); set(self, NM(1194), t160317, SITE(99041)); t160317; });
(void)({ const Value t160319 = ({ const Value t160318[] = {self}; construct(G.Round_1824, t160318, uint32_t(1)); }); set(self, NM(15), t160319, SITE(99042)); t160319; });
(void)({ const Value t160321 = ({ const Value t160320[] = {self}; construct(G.Past_1832, t160320, uint32_t(1)); }); set(self, NM(3036), t160321, SITE(99043)); t160321; });
(void)({ const double t160322 = 0.0; set(self, NM(3057), Value(t160322), SITE(99044)); t160322; });
(void)({ const Value t160323 = Value(array()); set(self, NM(642), t160323, SITE(99045)); t160323; });
(void)({ const Value t160324 = made(SHAPE(1674), {null, Value((-99.0)), Value(1.0)}); set(self, NM(280), t160324, SITE(99046)); t160324; });
(void)({ const Value t160325 = listed({Value((-G.FAR2_1860)), Value((-G.FAR2_1860))}); set(self, NM(1567), t160325, SITE(99047)); t160325; });
return self;
}
// function 56321
Value w10852(const Call& c) { (void)c;   const Value o_69496 = c.fn->held_()[0];  Value x_69522 = c[0]; 
return Value(((((less(get(x_69522, NM(370), SITE(101425)), Value(0.0), 1) && !truthy(get(x_69522, NM(757), SITE(101426)))) && less(get(x_69522, NM(81), SITE(101427)), Value(0.4), 1)) && (({ Value t162228 = get(o_69496, NM(103), SITE(101428)); (num(t162228) - num(get(x_69522, NM(103), SITE(101429)))); }) > (-8.0))) && ({ double t162231 = ({ Value t162229 = get(o_69496, NM(103), SITE(101430)); (num(t162229) - num(get(x_69522, NM(103), SITE(101431)))); }); (t162231 < (60.0 + (num(({ Value t162230 = get(o_69496, NM(296), SITE(101432)); add(t162230, get(x_69522, NM(296), SITE(101433))); })) * 5.0))); })));
}
// gaps 57353
Value w10968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_70106 = c[0]; Value k_70107 = c[1]; 
return ({ const Value t163337 = self; ({ const Value t163338[] = {get(self, NM(892), SITE(102014)), add(Value((num(j_70106) * 16.0)), k_70107), Value(function(w10969, "", 0, {j_70106, k_70107, self}, 2)), Value(700.0)}; invoke(t163337, NM(400), SITE(102015), t163338, uint32_t(4)); }); });
}
// mid2 57425
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70176 = c[0]; Value b_70177 = c[1]; Value u_70178 = c[2]; 
return listed({({ const Value t163451[] = {element(a2_70176, 0.0), element(b_70177, 0.0), u_70178}; call(G.mix6_1941, undefined, t163451, uint32_t(3)); }), ({ const Value t163452[] = {element(a2_70176, 1.0), element(b_70177, 1.0), u_70178}; call(G.mix6_1941, undefined, t163452, uint32_t(3)); })});
}
// wait 57430
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value t_70180 = c[0]; 
return made(SHAPE(1705), {Value((0.03 * num(({ const Value t163454[] = {Value((num(t_70180) * 0.5))}; call(G.sin4_1932, undefined, t163454, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163455[] = {Value((num(t_70180) * 0.35))}; call(G.sin4_1932, undefined, t163455, uint32_t(1)); })))), listed({Value(0.02), Value((-0.5))}), G.E_1946, Value((0.12 * num(({ const Value t163456[] = {Value((num(t_70180) * 0.4))}; call(G.sin4_1932, undefined, t163456, uint32_t(1)); }))))});
}
// over 57637
Value w11104(const Call& c) { Globals& G = *now_; (void)c;     Value t_70320 = c[0]; 
return made(SHAPE(1706), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t163704[] = {Value((num(t_70320) * 6.0))}; call(G.sin4_1932, undefined, t163704, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// listen 57653
Value w11114(const Call& c) { Globals& G = *now_; (void)c;     Value t_70332 = c[0]; 
return made(SHAPE(1714), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t163712[] = {Value((num(t_70332) * 2.0))}; call(G.sin4_1932, undefined, t163712, uint32_t(1)); })))))});
}
// function 58769
Value w11136(const Call& c) { Globals& G = *now_; (void)c;     Value __70435 = c[0]; Value i_70436 = c[1]; 
double x_70437 = ((-0.8) + (1.45 * num(({ const Value t163893[] = {Value(5.0), i_70436}; call(G.hash_268, undefined, t163893, uint32_t(2)); })))); double y_70438 = (0.42 + (0.58 * num(({ const Value t163894[] = {Value(6.0), i_70436}; call(G.hash_268, undefined, t163894, uint32_t(2)); })))); double r4_70439 = (0.016 + (0.05 * Jpow(num(({ const Value t163895[] = {Value(7.0), i_70436}; call(G.hash_268, undefined, t163895, uint32_t(2)); })), 2.0)));
return glue({TX(89), Value((x_70437 - r4_70439)), TX(67), Value(y_70438), TX(72), Value(r4_70439), TX(67), Value(r4_70439), TX(2758), Value((2.0 * r4_70439)), TX(11869), Value(r4_70439), TX(67), Value(r4_70439), TX(2758), Value(((-2.0) * r4_70439)), TX(11870)});
}
// function 60910
Value w11153(const Call& c) { (void)c;     Value u_70535 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_70535)), 1.1)) + 0.009));
}
// function 62786
Value w11266(const Call& c) { (void)c;   const Value s2_71017 = c.fn->held_()[0];  Value i_71018 = c[0]; 
return ({ const Value t165520[] = {({ const Value t165521 = s2_71017; ({ const Value t165522[] = {i_71018, add(i_71018, Value(2.0))}; invoke(t165521, NM(74), SITE(103115), t165522, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(103114)), undefined, t165520, uint32_t(2)); });
}
// roofTop 63102
Value w11277(const Call& c) { Globals& G = *now_; (void)c;     Value id_71066 = c[0]; Value i_71067 = c[1]; Value front7_71068 = c[2]; 
Value known5_71069 = (truthy(front7_71068) ? ({ const Value t165685[] = {id_71066, i_71067}; call(G.topAhead_1255, undefined, t165685, uint32_t(2)); }) : ({ const Value t165686[] = {id_71066, i_71067}; call(G.topSide_1256, undefined, t165686, uint32_t(2)); }));
return ({ const Value t165687 = known5_71069; truthy(t165687) ? t165687 : Value(function(w11278, "", 1, {front7_71068, id_71066, i_71067}, 2)); });
}
// function 63402
Value w11319(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_71198 = c.fn->held_()[0]; const Value i_71199 = c.fn->held_()[1]; Box* r4_71249 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_71251 = c[0]; 
return ({ const Value t166475 = ({ const Value t166471 = ({ const Value t166470 = ({ const bool t166469 = ((!equal(q3_71251, g_71198) && !truthy(get(q3_71251, NM(1594), SITE(104003)))) && !truthy(get(q3_71251, NM(610), SITE(104004)))); !t166469 ? Value(t166469) : ({ const bool t166468 = less(get(q3_71251, NM(174), SITE(104005)), Value(0.0), 0); t166468 ? Value(t166468) : get(q3_71251, NM(1144), SITE(104006)); }); }); !truthy(t166470) ? t166470 : Value((std::fabs(num(get(q3_71251, NM(296), SITE(104007)))) < 0.1)); }); !truthy(t166471) ? t166471 : Value(!less(get(q3_71251, NM(158), SITE(104008)), Value(0.0), 1)); }); !truthy(t166475) ? t166475 : Value(({ Value t166474 = get(q3_71251, NM(488), SITE(104009)); f918(t166474, ({ const Value t166472 = self; ({ const Value t166473[] = {g_71198, i_71199, add(r4_71249->v, Value(0.5))}; invoke(t166472, NM(148), SITE(104010), t166473, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 66615
Value w11388(const Call& c) { (void)c;   const Value S44_71465 = c.fn->held_()[0]; const Value o_71464 = c.fn->held_()[1]; const Value from4_71468 = c.fn->held_()[2];  Value __71474 = c[0]; Value i_71475 = c[1]; 
Value a2_71476 = ({ const Value t167319 = S44_71465; ({ const Value t167320[] = {({ const Value t167321 = S44_71465; ({ const Value t167322[] = {({ const Value t167323 = get(o_71464, NM(425), SITE(104659)); truthy(t167323) ? t167323 : listed({TX(1123), TX(1346), TX(1403), TX(1172), TX(53), TX(1122), TX(1169)}); })}; invoke(t167321, NM(1137), SITE(104660), t167322, uint32_t(1)); }); }), from4_71468}; invoke(t167319, NM(1138), SITE(104661), t167320, uint32_t(2)); }); });
(void)({ const Value t167324 = a2_71476; const Value t167326 = get(t167324, NM(7), SITE(104662)); const double t167327 = (num(t167326) - ((num(get(a2_71476, NM(370), SITE(104663))) * num(i_71475)) * 0.9)); set(t167324, NM(7), Value(t167327), SITE(104664)); t167327; });
return a2_71476;
}
// function 66650
Value w11393(const Call& c) { (void)c;     Value q2_71485 = c[0]; 
return Value(({ const bool t167347 = true; set(q2_71485, NM(1144), Value(t167347), SITE(104676)); t167347; }));
}
// bark 67731
Value w11405(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71509 = c[0]; Value d_71510 = c[1]; Value t167383 = c[2]; if (t167383.undef()) t167383 = Value((-16.0)); Value dB_71511 = t167383; 
return ({ const Value t167384 = S44_71509; ({ const Value t167385[] = {(truthy(({ const Value t167388 = G.SMALL3_2177; ({ const Value t167389[] = {get(d_71510, NM(1161), SITE(104715))}; invoke(t167388, NM(84), SITE(104716), t167389, uint32_t(1)); }); })) ? TX(11917) : ({ const Value t167386 = S44_71509; ({ const Value t167387[] = {TX(11918), TX(4685), TX(11919)}; invoke(t167386, NM(1137), SITE(104714), t167387, uint32_t(3)); }); })), dB_71511, d_71510}; invoke(t167384, NM(1122), SITE(104717), t167385, uint32_t(3)); }); });
}
// function 70283
Value w11576(const Call& c) { (void)c;     Value q2_72028 = c[0]; 
return Value(!truthy(get(q2_72028, NM(862), SITE(106829))));
}
// covered 70680
Value w11638(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72230 = c[0]; Value z_72231 = c[1]; Value half6_72232 = c[2]; 
Value E2_72233 = get(self, NM(287), SITE(107518));
if ((!truthy(E2_72233) || equal(get(get(self, NM(1145), SITE(107519)), NM(83), SITE(107520)), TX(55)))) {
return Value((truthy(({ const Value t170880 = ({ const Value t170879 = get(self, NM(1077), SITE(107528)); !truthy(t170879) ? t170879 : E2_72233; }); !truthy(t170880) ? t170880 : Value(less(z_72231, get(get(self, NM(1077), SITE(107529)), NM(522), SITE(107530)), 1)); })) ? (num(({ const Value t170877 = self; ({ const Value t170878[] = {x_72230, z_72231, half6_72232, get(get(self, NM(1077), SITE(107521)), NM(7), SITE(107522)), get(get(self, NM(1077), SITE(107523)), NM(522), SITE(107524)), Value((num(get(get(self, NM(1077), SITE(107525)), NM(85), SITE(107526))) / 2.0))}; invoke(t170877, NM(1507), SITE(107527), t170878, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_72234 = Value(0.0);
if (less(z_72231, Value(18.2), 1)) {
{ double q2_72235 = (-2.0);
for (; (q2_72235 < 3.0); (q2_72235 = (q2_72235 + 1.0))) {
(void)(c2_72234 = ({ const Value t170882[] = {c2_72234, ({ const Value t170883 = self; ({ const Value t170884[] = {x_72230, z_72231, half6_72232, Value((q2_72235 * 6.6)), Value(18.2), Value(0.5)}; invoke(t170883, NM(1507), SITE(107531), t170884, uint32_t(6)); }); })}; call(G.max9_2213, undefined, t170882, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t170885 = get(self, NM(1077), SITE(107532)); !truthy(t170885) ? t170885 : Value(less(z_72231, get(get(self, NM(1077), SITE(107533)), NM(522), SITE(107534)), 1)); }))) {
(void)(c2_72234 = ({ const Value t170886[] = {c2_72234, Value((0.6 * num(({ const Value t170887 = self; ({ const Value t170888[] = {x_72230, z_72231, half6_72232, get(get(self, NM(1077), SITE(107535)), NM(7), SITE(107536)), get(get(self, NM(1077), SITE(107537)), NM(522), SITE(107538)), Value(((num(get(get(self, NM(1077), SITE(107539)), NM(85), SITE(107540))) / 2.0) - 0.3))}; invoke(t170887, NM(1507), SITE(107541), t170888, uint32_t(6)); }); }))))}; call(G.max9_2213, undefined, t170886, uint32_t(2)); }));
}
return c2_72234;
}
// function 70774
Value w11653(const Call& c) { (void)c;   Box* z0_72288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_72290 = c.fn->held_()[1];  const Value t171068 = listOf(c[0]); Value z2_72319 = element(t171068, 0.0); 
return Value((({ double t171069 = (num(z2_72319) - num(z0_72288->v)); (t171069 * (num(z2_72319) - num(z1_72290))); }) < 0.0));
}
// stream 71010
Value w11697(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72494 = c[0]; Value a2_72495 = c[1]; Value x_72496 = c[2]; Value y_72497 = c[3]; Value m3_72498 = c[4]; Value t_72499 = c[5]; 
Value P15_72500 = ({ const Value t171377[] = {K2_72494, a2_72495, x_72496, y_72497, m3_72498}; call(G.pen2_2236, undefined, t171377, uint32_t(5)); });
(void)({ const Value t171378 = P15_72500; ({ const Value t171379[] = {listed({listed({Value(0.0), ({ const Value t171380 = get(a2_72495, NM(140), SITE(107873)); truthy(t171380) ? t171380 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t171381 = get(a2_72495, NM(140), SITE(107874)); truthy(t171381) ? t171381 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t171382 = K2_72494; ({ const Value t171383[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t171382, NM(479), SITE(107875), t171383, uint32_t(2)); }); }), Value(0.012)}; invoke(t171378, NM(49), SITE(107876), t171379, uint32_t(3)); }); });
return undefined;
}
// constructor 71358
Value w11751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_72932 = c[0]; 
(void)({ const Value t171964 = w_72932; set(self, NM(4), t171964, SITE(108165)); t171964; });
(void)({ const Value t171965 = Value(array()); set(self, NM(117), t171965, SITE(108166)); t171965; });
(void)({ const double t171966 = 0.0; set(self, NM(126), Value(t171966), SITE(108167)); t171966; });
(void)({ const Value t171967 = Value(array()); set(self, NM(1294), t171967, SITE(108168)); t171967; });
(void)({ const double t171968 = 2.0; set(self, NM(859), Value(t171968), SITE(108169)); t171968; });
(void)({ const Value t171969 = Value(array()); set(self, NM(1457), t171969, SITE(108170)); t171969; });
return self;
}
// skin2 73189
Value w11893(const Call& c) { Globals& G = *now_; (void)c;     const Value t172977 = c[0]; needObject(t172977); Value S44_73289 = get(t172977, NM(863), SITE(109030)); Value Z7_73290 = get(t172977, NM(883), SITE(109031)); Value C7_73291 = get(t172977, NM(811), SITE(109032)); Value seed2_73292 = c[1]; Value ph_73293 = c[2]; const Value t172978 = c[3]; needObject(t172978); Value t172979 = get(t172978, NM(191), SITE(109033)); if (t172979.undef()) t172979 = Value(0.06); Value foot8_73294 = t172979; Value t172980 = get(t172978, NM(1406), SITE(109034)); if (t172980.undef()) t172980 = Value(1.0); Value crisp_73295 = t172980; Value t172981 = get(t172978, NM(2053), SITE(109035)); if (t172981.undef()) t172981 = Value(0.0); Value torn_73296 = t172981; Value t172982 = get(t172978, NM(65), SITE(109036)); if (t172982.undef()) t172982 = Value(0.5); Value dark5_73297 = t172982; Value t172983 = get(t172978, NM(227), SITE(109037)); if (t172983.undef()) t172983 = Value(0.5); Value high4_73298 = t172983; Value t172984 = get(t172978, NM(456), SITE(109038)); if (t172984.undef()) t172984 = Value(0.024); Value base11_73299 = t172984; Value t172985 = get(t172978, NM(731), SITE(109039)); if (t172985.undef()) t172985 = Value(0.0); Value hazy2_73300 = t172985; Value t172986 = get(t172978, NM(519), SITE(109040)); if (t172986.undef()) t172986 = Value(0.0); Value airy2_73301 = t172986; 
Value ox_73302 = ({ const Value t172987[] = {seed2_73292, Value(1.0)}; call(G.hash_268, undefined, t172987, uint32_t(2)); }); Value oy_73303 = ({ Value t172989 = ({ const Value t172988[] = {seed2_73292, Value(2.0)}; call(G.hash_268, undefined, t172988, uint32_t(2)); }); add(t172989, Value((num(ph_73293) * 0.012))); });
return Value(function(w11894, "", 3, {S44_73289, ox_73302, oy_73303, foot8_73294, torn_73296, crisp_73295, base11_73299, hazy2_73300, airy2_73301, Z7_73290, dark5_73297, high4_73298, C7_73291}, 2));
}
// size 73762
Value w11947(const Call& c) { (void)c;     Value q2_73879 = c[0]; 
return Value(({ Value t173806 = get(get(q2_73879, NM(923), SITE(109066)), NM(29), SITE(109067)); (num(t173806) * num(get(get(q2_73879, NM(923), SITE(109068)), NM(42), SITE(109069)))); }));
}
// DOM8 74235
Value w11963(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(109108)), NM(41), SITE(109109)))), TX(505))));
}
// ask 74452
Value w11977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_74013 = c[0]; Value seen4_74014 = c[1]; Value light5_74015 = c[2]; Value order3_74016 = c[3]; 
(void)({ const Value t174173 = get(self, NM(126), SITE(109433)); set(q2_74013, NM(3184), t174173, SITE(109434)); t174173; });
(void)({ const Value t174174 = light5_74015; set(q2_74013, NM(189), t174174, SITE(109435)); t174174; });
(void)({ const Value t174176 = ({ const Value t174175 = get(light5_74015, NM(428), SITE(109436)); !t174175.none() ? t174175 : Value(G.FORMS3_2355); }); set(q2_74013, NM(428), t174176, SITE(109437)); t174176; });
(void)({ const Value t174178 = ({ const Value t174177 = get(light5_74015, NM(584), SITE(109438)); truthy(t174177) ? t174177 : Value(0.0); }); set(q2_74013, NM(584), t174178, SITE(109439)); t174178; });
(void)({ const Value t174179 = seen4_74014; set(q2_74013, NM(1328), t174179, SITE(109440)); t174179; });
if (!truthy(get(q2_74013, NM(60), SITE(109441)))) {
{
double v_74019 = ((num(seen4_74014) * num(({ const Value t174180 = order3_74016; !t174180.none() ? t174180 : Value(1.0); }))) + 0.001);
if ((!truthy(get(self, NM(2148), SITE(109442))) && less(Value(v_74019), get(self, NM(2537), SITE(109443)), 1))) {
{
(void)({ const double t174181 = v_74019; set(self, NM(2537), Value(t174181), SITE(109444)); t174181; });
(void)({ const Value t174182 = q2_74013; set(self, NM(3178), t174182, SITE(109445)); t174182; });
}
}
return null;
}
}
double wait_74017 = ({ Value t174183 = get(self, NM(126), SITE(109446)); (num(t174183) - num(get(q2_74013, NM(81), SITE(109447)))); }); Value due2_74018 = (truthy(({ const Value t174190 = get(q2_74013, NM(923), SITE(109456)); !truthy(t174190) ? t174190 : Value(!truthy(get(q2_74013, NM(1398), SITE(109457)))); })) ? Value(({ double t174189 = (({ Value t174184 = get(q2_74013, NM(126), SITE(109448)); !equal(t174184, get(get(light5_74015, NM(207), SITE(109449)), NM(126), SITE(109450))); }) ? (wait_74017 / 14.0) : 0.0); (t174189 + ({ double t174188 = ({ double t174187 = ({ Value t174185 = get(self, NM(507), SITE(109451)); (num(t174185) - num(get(q2_74013, NM(3185), SITE(109452)))); }); (t174187 / (({ Value t174186 = get(q2_74013, NM(3183), SITE(109453)); !equal(t174186, get(q2_74013, NM(628), SITE(109454))); }) ? 1.1 : 2.2)); }); (t174188 * (truthy(get(q2_74013, NM(129), SITE(109455))) ? 1.0 : 0.2)); })); })) : add(Value(1000000.0), seen4_74014));
if (((less(due2_74018, Value(1.0), 1) && less(due2_74018, get(self, NM(1245), SITE(109458)), 1)) && !equal(({ Value t174192; t174192 = ({ const Value t174193 = get(self, NM(3177), SITE(109459)); if (t174193.none()) goto L174191; get(t174193, NM(779), SITE(109460)); }); L174191: t174192; }), q2_74013))) {
{
(void)({ const Value t174194 = due2_74018; set(self, NM(1245), t174194, SITE(109461)); t174194; });
(void)({ const Value t174195 = q2_74013; set(self, NM(584), t174195, SITE(109462)); t174195; });
}
}
return (truthy(({ const Value t174196 = get(q2_74013, NM(923), SITE(109463)); !truthy(t174196) ? t174196 : Value(!truthy(get(q2_74013, NM(1398), SITE(109464)))); })) ? q2_74013 : null);
}
// eye 75442
Value w12020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(110248)), TX(12039)) ? ({ Value t174964 = ({ const Value t174962[] = {get(self, NM(1245), SITE(110246)), Value(G.EYE3_2389), Value((G.EYE3_2389 + 20.0))}; call(G.ease_267, undefined, t174962, uint32_t(3)); }); (num(t174964) * (1.0 - num(({ const Value t174963[] = {get(self, NM(1245), SITE(110247)), Value((G.EYE3_2389 + 170.0)), Value((G.EYE3_2389 + 185.0))}; call(G.ease_267, undefined, t174963, uint32_t(3)); })))); }) : 0.0));
}
// between 77071
Value w12147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74933 = c[0]; Value was_74934 = c[1]; Value z_74935 = c[2]; 
if (less(get(get(K2_74933, NM(504), SITE(112167)), NM(730), SITE(112168)), Value(1800.0), 0)) {
{
for (Walk t177279(listed({Value(700.0), Value(150.0)})); t177279.next();) { Value q2_74937 = t177279.now();
if ((less(was_74934, q2_74937, 3) && less(z_74935, q2_74937, 0))) {
(void)({ const Value t177280 = self; ({ const Value t177281[] = {K2_74933, q2_74937}; invoke(t177280, NM(3244), SITE(112169), t177281, uint32_t(2)); }); });
}
}
}
}
Value t_74936 = get(get(self, NM(1013), SITE(112170)), NM(3201), SITE(112171));
if (truthy(({ const Value t177283 = ({ const Value t177282 = t_74936; !truthy(t177282) ? t177282 : Value(less(was_74934, get(t_74936, NM(522), SITE(112172)), 3)); }); !truthy(t177283) ? t177283 : Value(less(z_74935, get(t_74936, NM(522), SITE(112173)), 0)); }))) {
(void)({ const Value t177284 = get(self, NM(110), SITE(112174)); ({ const Value t177285[] = {K2_74933}; invoke(t177284, NM(3198), SITE(112175), t177285, uint32_t(1)); }); });
}
(void)f2021(K2_74933, was_74934, z_74935);
return undefined;
}
// sign 77453
Value w12181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75285 = c[0]; Value X_75286 = c[1]; 
const Value t177927 = K2_75285; needObject(t177927); Value c2_75287 = get(t177927, NM(186), SITE(112739)); Value css12_75288 = get(t177927, NM(479), SITE(112740)); Value PX_75289 = get(t177927, NM(523), SITE(112741)); Value PY_75290 = get(t177927, NM(524), SITE(112742)); Value world_75291 = get(t177927, NM(515), SITE(112743)); Value f3_75292 = get(t177927, NM(116), SITE(112744)); Value dz_75293 = get(t177927, NM(517), SITE(112745)); Value L5_75294 = get(t177927, NM(207), SITE(112746)); Value WHITE36_75295 = get(t177927, NM(1234), SITE(112747)); Value BLACK23_75296 = get(t177927, NM(1235), SITE(112748)); double z_75297 = 26.6; double m3_75298 = (num(f3_75292) / num(add(Value(z_75297), dz_75293))); Value x_75299 = ({ const Value t177928[] = {X_75286, Value(z_75297)}; call(PX_75289, undefined, t177928, uint32_t(2)); }); Value y_75300 = ({ const Value t177929[] = {({ const Value t177930 = world_75291; ({ const Value t177931[] = {X_75286}; invoke(t177930, NM(42), SITE(112749), t177931, uint32_t(1)); }); }), Value(z_75297)}; call(PY_75290, undefined, t177929, uint32_t(2)); });
if ((less(x_75299, Value((num(get(get(K2_75285, NM(488), SITE(112750)), NM(7), SITE(112751))) - 30.0)), 0) || less(x_75299, add(get(K2_75285, NM(526), SITE(112752)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t177933 = ({ const Value t177932[] = {get(K2_75285, NM(49), SITE(112753)), Value(0.9)}; call(css12_75288, undefined, t177932, uint32_t(2)); }); set(c2_75287, NM(289), t177933, SITE(112754)); t177933; });
(void)({ const double t177934 = 1.5; set(c2_75287, NM(290), Value(t177934), SITE(112755)); t177934; });
(void)({ const Value t177935 = c2_75287; invoke(t177935, NM(119), SITE(112756), nullptr, uint32_t(0)); });
(void)({ const Value t177936 = c2_75287; ({ const Value t177937[] = {x_75299, y_75300}; invoke(t177936, NM(326), SITE(112757), t177937, uint32_t(2)); }); });
(void)({ const Value t177938 = c2_75287; ({ const Value t177939[] = {x_75299, Value((num(y_75300) - (1.3 * m3_75298)))}; invoke(t177938, NM(276), SITE(112758), t177939, uint32_t(2)); }); });
(void)({ const Value t177940 = c2_75287; invoke(t177940, NM(291), SITE(112759), nullptr, uint32_t(0)); });
double r4_75301 = (0.62 * m3_75298); double Y_75302 = (num(y_75300) - (1.75 * m3_75298)); double lum2_75303 = (0.45 + (0.55 * ({ Value t177941 = get(L5_75294, NM(502), SITE(112760)); Jmax(num(t177941), (truthy(get(K2_75285, NM(197), SITE(112761))) ? 0.7 : 0.0)); })));
(void)({ const Value t177942 = TX(225); set(c2_75287, NM(303), t177942, SITE(112762)); t177942; });
(void)({ const Value t177943 = c2_75287; invoke(t177943, NM(119), SITE(112763), nullptr, uint32_t(0)); });
{ double i_75304 = 0.0;
for (; (i_75304 < 3.0); (i_75304 = (i_75304 + 1.0))) {
{
double a2_75305 = (((-M_PI) / 2.0) + (({ double t177945 = i_75304; (t177945 * G.TAU28_2413); }) / 3.0));
(void)({ const Value t177946 = c2_75287; const Value t177947 = element(t177946, (truthy(i_75304) ? TX(257) : TX(258))); ({ const Value t177948[] = {add(x_75299, Value((std::cos(a2_75305) * r4_75301))), Value((Y_75302 + (std::sin(a2_75305) * r4_75301)))}; call(t177947, t177946, t177948, uint32_t(2)); }); });
}
} }
(void)({ const Value t177949 = c2_75287; invoke(t177949, NM(277), SITE(112764), nullptr, uint32_t(0)); });
(void)({ const Value t177951 = ({ const Value t177950[] = {listed({Value((238.0 * lum2_75303)), Value((238.0 * lum2_75303)), Value((232.0 * lum2_75303))})}; call(css12_75288, undefined, t177950, uint32_t(1)); }); set(c2_75287, NM(27), t177951, SITE(112765)); t177951; });
(void)({ const Value t177952 = c2_75287; invoke(t177952, NM(204), SITE(112766), nullptr, uint32_t(0)); });
(void)({ const Value t177954 = ({ const Value t177953[] = {listed({Value((206.0 * lum2_75303)), Value((44.0 * lum2_75303)), Value((38.0 * lum2_75303))})}; call(css12_75288, undefined, t177953, uint32_t(1)); }); set(c2_75287, NM(289), t177954, SITE(112767)); t177954; });
(void)({ const double t177955 = (0.15 * m3_75298); set(c2_75287, NM(290), Value(t177955), SITE(112768)); t177955; });
(void)({ const Value t177956 = c2_75287; invoke(t177956, NM(291), SITE(112769), nullptr, uint32_t(0)); });
(void)({ const Value t177958 = ({ const Value t177957[] = {BLACK23_75296, Value(0.9)}; call(css12_75288, undefined, t177957, uint32_t(2)); }); set(c2_75287, NM(289), t177958, SITE(112770)); t177958; });
(void)({ const double t177959 = Jmax(1.0, (0.07 * m3_75298)); set(c2_75287, NM(290), Value(t177959), SITE(112771)); t177959; });
(void)({ const Value t177960 = c2_75287; invoke(t177960, NM(119), SITE(112772), nullptr, uint32_t(0)); });
for (Walk t177961(listed({Value(0.02), Value(0.2)})); t177961.next();) { Value e_75306 = t177961.now();
{
(void)({ const Value t177962 = c2_75287; ({ const Value t177963[] = {Value((num(x_75299) - (r4_75301 * 0.42))), Value((Y_75302 + (r4_75301 * num(e_75306))))}; invoke(t177962, NM(326), SITE(112773), t177963, uint32_t(2)); }); });
(void)({ const Value t177964 = c2_75287; ({ const Value t177965[] = {Value((num(x_75299) - (r4_75301 * 0.2))), Value((Y_75302 + (r4_75301 * (num(e_75306) - 0.14)))), x_75299, Value((Y_75302 + (r4_75301 * num(e_75306))))}; invoke(t177964, NM(327), SITE(112774), t177965, uint32_t(4)); }); });
(void)({ const Value t177966 = c2_75287; ({ const Value t177967[] = {add(x_75299, Value((r4_75301 * 0.2))), Value((Y_75302 + (r4_75301 * num(add(e_75306, Value(0.14)))))), add(x_75299, Value((r4_75301 * 0.42))), Value((Y_75302 + (r4_75301 * num(e_75306))))}; invoke(t177966, NM(327), SITE(112775), t177967, uint32_t(4)); }); });
}
}
(void)({ const Value t177968 = c2_75287; invoke(t177968, NM(291), SITE(112776), nullptr, uint32_t(0)); });
return undefined;
}
// e 77970
Value w12216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75783 = c[0]; Value b_75784 = c[1]; Value r4_75785 = c[2]; Value q2_75786 = c[3]; Value f3_75787 = c[4]; Value t178707 = c[5]; if (t178707.undef()) t178707 = Value(1.0); Value s2_75788 = t178707; Value lw_75789 = c[6]; 
Value x_75790 = get(self, NM(7), SITE(113372));
(void)({ const Value t178708 = x_75790; invoke(t178708, NM(119), SITE(113373), nullptr, uint32_t(0)); });
(void)({ const Value t178709 = x_75790; ({ const Value t178710[] = {a2_75783, b_75784, r4_75785, q2_75786, Value(0.0), Value(0.0), Value(G.TAU29_2421)}; invoke(t178709, NM(324), SITE(113374), t178710, uint32_t(7)); }); });
if (truthy(f3_75787)) {
{
(void)({ const Value t178711 = f3_75787; set(x_75790, NM(27), t178711, SITE(113375)); t178711; });
(void)({ const Value t178712 = x_75790; invoke(t178712, NM(204), SITE(113376), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178713 = self; ({ const Value t178714[] = {s2_75788, lw_75789}; invoke(t178713, NM(190), SITE(113377), t178714, uint32_t(2)); }); });
return undefined;
}
// function 78703
Value w12314(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76115 = c.fn->held_()[0]; const Value r4_76112 = c.fn->held_()[1];  Value p2_76116 = c[0]; 
if (equal(n3_76115, Value(0.0))) {
(void)({ const Value t179671 = p2_76116; ({ const Value t179672[] = {({ const Value t179673[] = {r4_76112}; call(G.hex4_2501, undefined, t179673, uint32_t(1)); }), TX(1867), G.INK5_2494, Value(0.003)}; invoke(t179671, NM(124), SITE(113911), t179672, uint32_t(4)); }); });
}
if (equal(n3_76115, Value(1.0))) {
{
(void)({ const Value t179674 = p2_76116; ({ const Value t179675[] = {Value(0.0), Value(0.0), r4_76112, TX(1842), G.INK5_2494, Value(0.003)}; invoke(t179674, NM(171), SITE(113912), t179675, uint32_t(6)); }); });
(void)({ const Value t179676 = p2_76116; ({ const Value t179677[] = {({ const Value t179678[] = {Value((num(r4_76112) * 0.48))}; call(G.hex4_2501, undefined, t179678, uint32_t(1)); }), TX(4655), Value(0.0)}; invoke(t179676, NM(124), SITE(113913), t179677, uint32_t(3)); }); });
}
}
if (equal(n3_76115, Value(2.0))) {
{
(void)({ const Value t179679 = p2_76116; ({ const Value t179680[] = {Value(0.0), Value(0.0), r4_76112, TX(1866), G.INK5_2494, Value(0.003)}; invoke(t179679, NM(171), SITE(113914), t179680, uint32_t(6)); }); });
(void)({ const Value t179681 = p2_76116; ({ const Value t179682[] = {listed({listed({Value(((-num(r4_76112)) * 0.7)), Value(((-num(r4_76112)) * 0.3))}), listed({Value((num(r4_76112) * 0.7)), Value((num(r4_76112) * 0.3))})}), TX(4658), Value((num(r4_76112) * 0.34))}; invoke(t179681, NM(117), SITE(113915), t179682, uint32_t(3)); }); });
}
}
if (equal(n3_76115, Value(3.0))) {
{
(void)({ const Value t179683 = p2_76116; ({ const Value t179684[] = {Value(0.0), Value(0.0), Value((num(r4_76112) * 0.6)), TX(4656), G.INK5_2494, Value(0.003)}; invoke(t179683, NM(171), SITE(113916), t179684, uint32_t(6)); }); });
for (Walk t179685(listed({Value((-1.0)), Value(1.0)})); t179685.next();) { Value d_76117 = t179685.now();
(void)({ const Value t179686 = p2_76116; ({ const Value t179687[] = {Value(((num(d_76117) * num(r4_76112)) * 1.12)), Value((num(r4_76112) * 0.3)), Value((num(r4_76112) * 0.7)), Value((num(r4_76112) * 0.45)), TX(4657), G.INK5_2494, Value(0.003)}; invoke(t179686, NM(472), SITE(113917), t179687, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 79805
Value w12407(const Call& c) { (void)c;     Value v_76478 = c[0]; 
return Value((num(v_76478) * 1.08));
}
// scrub 82059
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77288 = c[0]; 
Value l_77289 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_77290 = 0.0;
for (; (i_77290 <= 34.0); (i_77290 = (i_77290 + 1.0))) {
{
double a2_77291 = ({ double t181947 = ((-1.3) + ((2.6 * i_77290) / 34.0)); (t181947 + (0.05 * (num(({ const Value t181946[] = {s2_77288, Value(i_77290), Value(2.0)}; call(G.hash_268, undefined, t181946, uint32_t(3)); })) - 0.5))); }); double r4_77292 = (truthy(double(i32(i_77290) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t181948[] = {s2_77288, Value(i_77290)}; call(G.hash_268, undefined, t181948, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t181949[] = {s2_77288, Value(i_77290)}; call(G.hash_268, undefined, t181949, uint32_t(2)); })))));
(void)({ const Value t181950 = l_77289; ({ const Value t181951[] = {listed({Value(((std::sin(a2_77291) * r4_77292) * 1.05)), Value(Jmax(0.02, (std::cos(a2_77291) * r4_77292)))})}; invoke(t181950, NM(2), SITE(115333), t181951, uint32_t(1)); }); });
}
} }
(void)({ const Value t181952 = l_77289; ({ const Value t181953[] = {listed({Value(0.1), Value(0.0)})}; invoke(t181952, NM(2), SITE(115334), t181953, uint32_t(1)); }); });
return l_77289;
}
// function 82150
Value w12555(const Call& c) { (void)c;   Box* l_77357 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_77361 = c[0]; Value b_77362 = c[1]; 
return Value(less(lengthOf(({ const Value t182120 = l_77357->v; ({ const Value t182121[] = {a3_77361, b_77362}; invoke(t182120, NM(1480), SITE(115419), t182121, uint32_t(2)); }); }), SITE(115420)), Value(0.0), 1));
}
// paddle 87991
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77974 = c[0]; Value i_77975 = c[1]; Value T6_77976 = c[2]; 
for (Walk t183781(listed({Value(0.0), Value(1.0)})); t183781.next();) { Value e_77977 = t183781.now();
{
(void)({ const Value t183782 = get(K2_77974, NM(186), SITE(116411)); invoke(t183782, NM(35), SITE(116412), nullptr, uint32_t(0)); });
(void)({ const Value t183783 = G.sights3_1321; ({ const Value t183784[] = {K2_77974, i_77975, ({ Obj* t183785 = object(2); copyInto(t183785, T6_77976); t183785->put(NM(61), Value(function(w12632, "r", 1, {T6_77976, e_77977}, 2))); Value{t183785}; })}; invoke(t183783, NM(3286), SITE(116413), t183784, uint32_t(3)); }); });
(void)({ const Value t183786 = get(K2_77974, NM(186), SITE(116414)); invoke(t183786, NM(40), SITE(116415), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// snowbar 89500
Value w12817(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78782 = c[0]; Value q2_78783 = c[1]; Value T6_78784 = c[2]; 
Value P15_78785 = f419(K2_78782, T6_78784, undefined);
(void)({ const Value t185489 = P15_78785; ({ const Value t185490[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t185489, NM(487), SITE(117495), t185490, uint32_t(2)); }); });
(void)({ const Value t185491 = P15_78785; ({ const Value t185492[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_78785, NM(190), SITE(117496)), Value(1.2)}; invoke(t185491, NM(210), SITE(117497), t185492, uint32_t(3)); }); });
(void)({ const Value t185493 = P15_78785; ({ const Value t185494[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t185493, NM(488), SITE(117498), t185494, uint32_t(5)); }); });
if ((less(get(get(K2_78782, NM(504), SITE(117499)), NM(542), SITE(117500)), Value(0.4), 0) && less(get(get(K2_78782, NM(207), SITE(117501)), NM(577), SITE(117502)), Value((-16.0)), 1))) {
{ double e_78786 = 0.0;
for (; (e_78786 < 7.0); (e_78786 = (e_78786 + 1.0))) {
(void)({ const Value t185496[] = {K2_78782, q2_78783, Value(((-5.0) + (e_78786 * 1.6))), made(SHAPE(1918), {Value((truthy(double(i32(e_78786) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t185497 = (num(get(K2_78782, NM(507), SITE(117503))) * 3.0); (t185497 + (e_78786 * 2.0)); })) > 0.7) ? TX(1417) : TX(509)), (truthy(double(i32(e_78786) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; })), Value((truthy(({ const Value t185498[] = {K2_78782}; call(G.snowy3_2815, undefined, t185498, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t185499 = listed({TX(11737), TX(12462), TX(11777)}); element(t185499, Jmod(e_78786, 3.0)); })}), Value(e_78786)}; call(G.one6_2816, undefined, t185496, uint32_t(5)); });
} }
}
{ double e_78787 = 0.0;
for (; (e_78787 <= 8.0); (e_78787 = (e_78787 + 1.0))) {
(void)({ const Value t185501 = P15_78785; ({ const Value t185502[] = {Value(((-4.0) + e_78787)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t185501, NM(133), SITE(117504), t185502, uint32_t(6)); }); });
} }
(void)({ const Value t185503 = P15_78785; ({ const Value t185504[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_1031, Value(0.25), Value(0.5)}; invoke(t185503, NM(498), SITE(117505), t185504, uint32_t(6)); }); });
return undefined;
}
// larch 89820
Value w12841(const Call& c) { (void)c;     Value set8_78850 = c[0]; Value h4_78851 = c[1]; Value S44_78852 = c[2]; 
return get(S44_78852, NM(616), SITE(117548));
}
// function 90699
Value w12917(const Call& c) { (void)c;   const Value r4_79179 = c.fn->held_()[0];  Value q2_79191 = c[0]; Value e_79192 = c[1]; 
return Value(less(({ const Value t186314[] = {add(Value(30.0), e_79192)}; call(r4_79179, undefined, t186314, uint32_t(1)); }), Value(0.75), 0));
}
// function 91114
Value w12947(const Call& c) { (void)c;   const Value K2_79417 = c.fn->held_()[0]; const Value i_79418 = c.fn->held_()[1]; Box* e_79429 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value r4_79420 = c.fn->held_()[3];   
return ({ const Value t187285 = K2_79417; ({ const Value t187286[] = {TX(1688), Value(({ double t187289 = ({ double t187287 = (num(get(i_79418, NM(103), SITE(118495))) - 26.0); (t187287 + (num(e_79429->v) * 3.0)); }); (t187289 + (1.4 * std::sin(num(({ double t187288 = (num(get(K2_79417, NM(507), SITE(118496))) * 0.07); add(Value(t187288), e_79429->v); }))))); })), Value(({ double t187290 = (num(get(i_79418, NM(522), SITE(118497))) - 2.0); (t187290 + double(i32(num(e_79429->v)) & i32(1.0))); })), made(SHAPE(1929), {Value((less(({ const Value t187291[] = {add(Value(20.0), e_79429->v)}; call(r4_79420, undefined, t187291, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0), TX(12520), TX(12521), get(K2_79417, NM(507), SITE(118498))})}; invoke(t187285, NM(1161), SITE(118499), t187286, uint32_t(4)); }); });
}
// bigboards 91122
Value w12949(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79435 = c[0]; Value i_79436 = c[1]; Value T6_79437 = c[2]; 
const Value t187298 = T6_79437; needObject(t187298); Value r4_79438 = get(t187298, NM(61), SITE(118507)); Value P15_79439 = ({ const Value t187299[] = {K2_79435, get(T6_79437, NM(481), SITE(118508)), add(get(T6_79437, NM(8), SITE(118509)), Value(1.0)), get(T6_79437, NM(302), SITE(118510)), get(T6_79437, NM(49), SITE(118511))}; call(G.pen4_2849, undefined, t187299, uint32_t(5)); }); Value mat5_79440 = ({ const Value t187300[] = {K2_79435}; call(G.near5_2847, undefined, t187300, uint32_t(1)); }); Value l_79441 = get(get(get(get(K2_79435, NM(515), SITE(118512)), NM(104), SITE(118513)), NM(1568), SITE(118514)), NM(3299), SITE(118515));
(void)({ const double t187301 = 1.0; set(get(K2_79435, NM(186), SITE(118516)), NM(290), Value(t187301), SITE(118517)); t187301; });
{ double j_79442 = 0.0;
for (; (j_79442 < 3.0); (j_79442 = (j_79442 + 1.0))) {
{
double a2_79443 = ((-30.0) + (j_79442 * 28.0)); Value col_79444 = ({ Value t187304 = listed({listed({Value(44.0), Value(74.0), Value(108.0)}), listed({Value(168.0), Value(56.0), Value(44.0)}), listed({Value(214.0), Value(168.0), Value(70.0)}), listed({Value(52.0), Value(96.0), Value(78.0)}), listed({Value(212.0), Value(206.0), Value(190.0)})}); element(t187304, double(i32((num(({ const Value t187303[] = {Value(j_79442)}; call(r4_79438, undefined, t187303, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); bool lightc_79445 = less(({ Value t187305 = element(col_79444, 0.0); add(t187305, element(col_79444, 1.0)); }), Value(330.0), 1); Value t_79446 = element(l_79441, ({ Value t187307 = ({ Value t187306 = get(i_79436, NM(516), SITE(118518)); add(t187306, Value((j_79442 * 3.0))); }); Jmod(num(t187307), num(lengthOf(l_79441, SITE(118519)))); })); bool old3_79447 = less(({ const Value t187308[] = {Value((10.0 + j_79442))}; call(r4_79438, undefined, t187308, uint32_t(1)); }), Value(0.2), 0);
(void)({ const Value t187309 = P15_79439; ({ const Value t187310[] = {listed({listed({listed({Value((a2_79443 - 4.0)), Value(0.0)}), listed({Value((a2_79443 - 4.0)), Value(3.0)})}), listed({listed({Value((a2_79443 + 4.0)), Value(0.0)}), listed({Value((a2_79443 + 4.0)), Value(3.0)})})}), ({ const Value t187311[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_79440, undefined, t187311, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(T6_79437, NM(302), SITE(118520))))))}; invoke(t187309, NM(210), SITE(118521), t187310, uint32_t(3)); }); });
(void)({ const Value t187312 = P15_79439; ({ const Value t187313[] = {Value((a2_79443 - 8.0)), Value(3.0), Value(16.0), Value(5.4), ({ const Value t187314[] = {(old3_79447 ? listed({Value(186.0), Value(178.0), Value(160.0)}) : col_79444)}; call(mat5_79440, undefined, t187314, uint32_t(1)); })}; invoke(t187312, NM(488), SITE(118522), t187313, uint32_t(5)); }); });
if (old3_79447) {
{
(void)({ const Value t187315 = P15_79439; ({ const Value t187316[] = {listed({listed({Value((a2_79443 - 8.0)), Value(3.0)}), listed({Value((a2_79443 - 8.0)), Value(6.0)}), listed({Value((a2_79443 - 5.0)), Value(5.2)}), listed({Value((a2_79443 - 4.4)), Value(3.0)})}), ({ const Value t187317[] = {listed({Value(126.0), Value(104.0), Value(84.0)})}; call(mat5_79440, undefined, t187317, uint32_t(1)); }), Value(false)}; invoke(t187315, NM(487), SITE(118523), t187316, uint32_t(3)); }); });
(void)({ const Value t187318 = P15_79439; ({ const Value t187319[] = {TX(12522), Value(a2_79443), Value(5.1), Value(1.3), ({ const Value t187320 = K2_79435; ({ const Value t187321[] = {G.BLACK9_2844, Value(0.4)}; invoke(t187320, NM(479), SITE(118524), t187321, uint32_t(2)); }); })}; invoke(t187318, NM(39), SITE(118525), t187319, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187322 = P15_79439; ({ const Value t187323[] = {t_79446, Value(a2_79443), Value(4.8), Value(Jmin(2.6, (21.0 / num(lengthOf(t_79446, SITE(118526)))))), ({ const Value t187324 = K2_79435; ({ const Value t187325[] = {(lightc_79445 ? G.BLACK9_2844 : G.WHITE11_2842), Value(0.9)}; invoke(t187324, NM(479), SITE(118527), t187325, uint32_t(2)); }); })}; invoke(t187322, NM(39), SITE(118528), t187323, uint32_t(5)); }); });
if (less(({ const Value t187326[] = {Value((20.0 + j_79442))}; call(r4_79438, undefined, t187326, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t187327 = P15_79439; ({ const Value t187328[] = {({ Value t187330 = listed({TX(12523), TX(12524), TX(2040)}); element(t187330, double(i32((num(({ const Value t187329[] = {Value((30.0 + j_79442))}; call(r4_79438, undefined, t187329, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(a2_79443), Value(3.6), Value(0.85), ({ const Value t187331 = K2_79435; ({ const Value t187332[] = {(lightc_79445 ? G.BLACK9_2844 : G.WHITE11_2842), Value(0.7)}; invoke(t187331, NM(479), SITE(118529), t187332, uint32_t(2)); }); })}; invoke(t187327, NM(39), SITE(118530), t187328, uint32_t(5)); }); });
}
}
}
if (less(get(get(K2_79435, NM(207), SITE(118531)), NM(65), SITE(118532)), Value(0.01), 1)) {
for (Walk t187333(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t187333.next();) { Value e_79448 = t187333.now();
{
(void)({ Value t187337 = get(K2_79435, NM(186), SITE(118536)); ({ const Value t187336 = ({ const Value t187334 = K2_79435; ({ const Value t187335[] = {G.WARM12_2843, get(get(K2_79435, NM(207), SITE(118533)), NM(65), SITE(118534))}; invoke(t187334, NM(479), SITE(118535), t187335, uint32_t(2)); }); }); set(t187337, NM(27), t187336, SITE(118537)); t187336; }); });
(void)({ const Value t187338 = get(K2_79435, NM(186), SITE(118538)); ({ const Value t187339[] = {({ const Value t187340 = P15_79439; ({ const Value t187341[] = {add(Value(a2_79443), e_79448)}; invoke(t187340, NM(481), SITE(118539), t187341, uint32_t(1)); }); }), ({ const Value t187342 = P15_79439; ({ const Value t187343[] = {Value(2.7)}; invoke(t187342, NM(485), SITE(118540), t187343, uint32_t(1)); }); }), Value(2.0), Value(1.4)}; invoke(t187338, NM(46), SITE(118541), t187339, uint32_t(4)); }); });
(void)({ const Value t187344[] = {K2_79435, ({ const Value t187345 = P15_79439; ({ const Value t187346[] = {add(Value(a2_79443), e_79448)}; invoke(t187345, NM(481), SITE(118542), t187346, uint32_t(1)); }); }), ({ const Value t187347 = P15_79439; ({ const Value t187348[] = {Value(3.6)}; invoke(t187347, NM(485), SITE(118543), t187348, uint32_t(1)); }); }), Value((3.4 * num(get(T6_79437, NM(302), SITE(118544))))), G.WARM12_2843, Value((0.3 * num(get(get(K2_79435, NM(207), SITE(118545)), NM(65), SITE(118546)))))}; call(G.glow2_2850, undefined, t187344, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 91746
Value w13015(const Call& c) { (void)c;   const Value g_79813 = c.fn->held_()[0];  Value q2_79814 = c[0]; Value h4_79815 = c[1]; Value S44_79816 = c[2]; 
return ({ const Value t188363[] = {q2_79814, h4_79815, S44_79816}; call(g_79813, undefined, t188363, uint32_t(3)); });
}
// palmtree 91920
Value w13059(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188646[] = {Value(6.0), Value(function(w13060, "", 1, {}, 2))}; call(G.set5_2918, undefined, t188646, uint32_t(2)); });
}
// rooms 92282
Value w13071(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80053 = c[0]; Value P15_80054 = c[1]; Value a2_80055 = c[2]; Value b_80056 = c[3]; Value w_80057 = c[4]; Value h4_80058 = c[5]; Value s2_80059 = c[6]; 
if (less(get(get(K2_80053, NM(207), SITE(119434)), NM(65), SITE(119435)), Value(0.02), 0)) {
return undefined;
}
Value nx_80060 = ({ const Value t188758[] = {Value(Jround((num(w_80057) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp4_264, undefined, t188758, uint32_t(3)); }); Value ny_80061 = ({ const Value t188759[] = {Value(Jround((num(h4_80058) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp4_264, undefined, t188759, uint32_t(3)); });
(void)({ const Value t188760 = P15_80054; ({ const Value t188761[] = {add(a2_80055, Value(1.4)), add(b_80056, Value(2.0)), nx_80060, ny_80061, Value(((num(w_80057) - 2.0) / num(nx_80060))), Value(((num(h4_80058) - 2.0) / num(ny_80061))), Value(Jmax(1.4, ((num(w_80057) / num(nx_80060)) * 0.5))), Value(Jmax(1.4, ((num(h4_80058) / num(ny_80061)) * 0.4))), s2_80059, made(SHAPE(1520), {Value(0.6)})}; invoke(t188760, NM(495), SITE(119436), t188761, uint32_t(10)); }); });
return undefined;
}
// only2 92702
Value w13106(const Call& c) { (void)c;     Value l_80160 = c[0]; Value k_80161 = restArgs(c, 1); 
return ({ const Value t188937 = l_80160; ({ const Value t188938[] = {Value(function(w13107, "", 1, {k_80161}, 2))}; invoke(t188937, NM(70), SITE(119605), t188938, uint32_t(1)); }); });
}
// hoodoos 94075
Value w13192(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80538 = c[0]; Value i_80539 = c[1]; Value T6_80540 = c[2]; 
Value P15_80541 = ({ const Value t189681[] = {K2_80538, T6_80540}; call(G.kit3_3002, undefined, t189681, uint32_t(2)); }); Value s2_80542 = get(i_80539, NM(516), SITE(119990)); double n3_80543 = 11.0;
(void)({ const Value t189682 = P15_80541; ({ const Value t189683[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t189684 = K2_80538; ({ const Value t189685[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t189684, NM(512), SITE(119991), t189685, uint32_t(2)); }); })}; invoke(t189682, NM(487), SITE(119992), t189683, uint32_t(2)); }); });
Value l_80544 = ({ const Value t189688 = ({ const Value t189686 = global(NM(122), SITE(119993)); ({ const Value t189687[] = {made(SHAPE(6), {Value(n3_80543)}), Value(function(w13193, "", 2, {s2_80542}, 2))}; invoke(t189686, NM(123), SITE(119994), t189687, uint32_t(2)); }); }); ({ const Value t189689[] = {Value(function(w13194, "", 2, {}, 2))}; invoke(t189688, NM(78), SITE(119995), t189689, uint32_t(1)); }); });
for (Walk t189690(l_80544); t189690.next();) { const Value t189691 = listOf(t189690.now()); Value a2_80549 = element(t189691, 0.0); Value h4_80550 = element(t189691, 1.0); Value w_80551 = element(t189691, 2.0); Value e_80552 = element(t189691, 3.0);
{
Value L5_80553 = Value(array()); Value R6_80554 = Value(array()); double k_80555 = 6.0;
{ double q2_80556 = 0.0;
for (; (q2_80556 <= k_80555); (q2_80556 = (q2_80556 + 1.0))) {
{
double u_80557 = (q2_80556 / k_80555); double t_80558 = (num(w_80551) * ((0.62 - (0.26 * u_80557)) + (0.16 * std::sin(num(add(Value((q2_80556 * 2.3)), e_80552))))));
(void)({ const Value t189693 = L5_80553; ({ const Value t189694[] = {listed({Value((num(a2_80549) - t_80558)), Value((num(h4_80550) * u_80557))})}; invoke(t189693, NM(2), SITE(119996), t189694, uint32_t(1)); }); });
(void)({ const Value t189695 = R6_80554; ({ const Value t189696[] = {listed({add(a2_80549, Value(t_80558)), Value((num(h4_80550) * u_80557))})}; invoke(t189695, NM(2), SITE(119997), t189696, uint32_t(1)); }); });
}
} }
(void)({ const Value t189697[] = {K2_80538, P15_80541, ({ Arr* t189698 = array(2); spread(t189698, L5_80553); spread(t189698, ({ const Value t189699 = R6_80554; invoke(t189699, NM(59), SITE(119998), nullptr, uint32_t(0)); })); Value{t189698}; }), ({ Value t189700 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t189700, Jmod(num(e_80552), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_3014, undefined, t189697, uint32_t(6)); });
(void)({ const Value t189701 = P15_80541; ({ const Value t189702[] = {listed({listed({add(a2_80549, Value((num(w_80551) * 0.1))), Value(0.0)}), listed({add(a2_80549, Value((num(w_80551) * 0.1))), h4_80550}), listed({add(a2_80549, Value((num(w_80551) * 0.36))), h4_80550}), listed({add(a2_80549, Value((num(w_80551) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t189701, NM(215), SITE(119999), t189702, uint32_t(2)); }); });
(void)({ const Value t189703 = P15_80541; ({ const Value t189704[] = {listed({listed({Value((num(a2_80549) - (num(w_80551) * 0.7))), h4_80550}), listed({Value((num(a2_80549) - (num(w_80551) * 0.6))), add(h4_80550, Value((num(w_80551) * 0.5)))}), listed({a2_80549, add(h4_80550, Value((num(w_80551) * 0.74)))}), listed({add(a2_80549, Value((num(w_80551) * 0.66))), add(h4_80550, Value((num(w_80551) * 0.46)))}), listed({add(a2_80549, Value((num(w_80551) * 0.74))), h4_80550})}), ({ const Value t189705 = K2_80538; ({ const Value t189706[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t189705, NM(512), SITE(120000), t189706, uint32_t(2)); }); })}; invoke(t189703, NM(487), SITE(120001), t189704, uint32_t(2)); }); });
}
}
return undefined;
}
// function 95159
Value w13294(const Call& c) { (void)c;     Value a2_81194 = c[0]; 
return listed({listed({a2_81194, Value(0.0)}), listed({a2_81194, Value(2.7)})});
}
// swather 96280
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81921 = c[0]; Value q2_81922 = c[1]; Value T6_81923 = c[2]; 
Value g_81924 = ({ const Value t193332[] = {K2_81921, Value(150.0), Value(1.9), Value((num(({ const Value t193333 = T6_81923; ({ const Value t193334[] = {Value(1.0)}; invoke(t193333, NM(61), SITE(122261), t193334, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t193332, uint32_t(4)); }); Value d_81925 = ({ const Value t193335 = get(g_81924, NM(370), SITE(122262)); truthy(t193335) ? t193335 : Value(1.0); }); Value X_81926 = ({ Value t193336 = get(q2_81922, NM(103), SITE(122263)); add(t193336, get(g_81924, NM(7), SITE(122264))); }); const Value t193339 = listOf(({ const Value t193337 = T6_81923; ({ const Value t193338[] = {X_81926}; invoke(t193337, NM(81), SITE(122265), t193338, uint32_t(1)); }); })); Value x_81927 = element(t193339, 0.0); Value y_81928 = element(t193339, 1.0); Value P15_81929 = ({ Value t193341 = ({ Obj* t193340 = object(3); copyInto(t193340, T6_81923); t193340->put(NM(7), x_81927); t193340->put(NM(8), y_81928); Value{t193340}; }); f419(K2_81921, t193341, made(SHAPE(273), {d_81925})); });
(void)({ const Value t193342 = T6_81923; ({ const Value t193343[] = {x_81927, y_81928, Value(3.0)}; invoke(t193342, NM(239), SITE(122266), t193343, uint32_t(3)); }); });
(void)({ const Value t193344 = P15_81929; ({ const Value t193345[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193344, NM(488), SITE(122267), t193345, uint32_t(5)); }); });
(void)({ const Value t193346 = P15_81929; ({ const Value t193347[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t193346, NM(488), SITE(122268), t193347, uint32_t(5)); }); });
(void)({ const Value t193348 = P15_81929; ({ const Value t193349[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t193348, NM(488), SITE(122269), t193349, uint32_t(5)); }); });
(void)({ const Value t193350 = P15_81929; ({ const Value t193351[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193350, NM(349), SITE(122270), t193351, uint32_t(4)); }); });
(void)({ const Value t193352 = P15_81929; ({ const Value t193353[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t193352, NM(349), SITE(122271), t193353, uint32_t(4)); }); });
(void)({ const Value t193354 = P15_81929; ({ const Value t193355[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t193354, NM(488), SITE(122272), t193355, uint32_t(5)); }); });
double w_81930 = (num(get(K2_81921, NM(507), SITE(122273))) * 3.0);
(void)({ const Value t193356 = P15_81929; ({ const Value t193357[] = {({ const Value t193358 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t193359[] = {Value(function(w13430, "", 1, {Value(w_81930)}, 2))}; invoke(t193358, NM(16), SITE(122274), t193359, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t193356, NM(210), SITE(122275), t193357, uint32_t(3)); }); });
return undefined;
}
// h4 97930
Value f13560(Value n4_82709, Value s2_82697, Box* i_82700) { Globals& G = *now_; 
return ({ const Value t195157[] = {({ double t195158 = (num(s2_82697) * 13.0); add(Value(t195158), i_82700->v); }), n4_82709}; call(G.hash_268, undefined, t195157, uint32_t(2)); });
}
// grow3 98003
Value f13571(double x_82784, double y_82785, double a2_82786, double r4_82787, double deep4_82788, Value W9_82781, Value L5_82780, Value s2_82778) { Globals& G = *now_; 
double X_82789 = (x_82784 + (std::sin(a2_82786) * r4_82787)); double Y_82790 = (y_82785 + (std::cos(a2_82786) * r4_82787));
(void)({ const Value t195218 = W9_82781; ({ const Value t195219[] = {({ const Value t195220[] = {Value(x_82784), Value(y_82785), Value(X_82789), Value(Y_82790), Value((0.012 + (0.009 * deep4_82788))), Value((0.009 + (0.007 * deep4_82788)))}; call(G.stick2_3079, undefined, t195220, uint32_t(6)); })}; invoke(t195218, NM(2), SITE(123318), t195219, uint32_t(1)); }); });
if (truthy(deep4_82788)) {
for (Walk t195221(listed({Value((-1.0)), Value(1.0)})); t195221.next();) { Value d_82791 = t195221.now();
(void)f13571(X_82789, Y_82790, ((a2_82786 * 0.8) + (num(d_82791) * (0.34 + (0.12 * num(f13570(lengthOf(W9_82781, SITE(123319)), s2_82778)))))), (r4_82787 * 0.74), (deep4_82788 - 1.0), W9_82781, L5_82780, s2_82778);
}
} else {
{ double e_82792 = 0.0;
for (; (e_82792 < 7.0); (e_82792 = (e_82792 + 1.0))) {
{
double q2_82793 = ((-1.6) + ((3.2 * e_82792) / 6.0));
(void)({ const Value t195223 = L5_82780; ({ const Value t195224[] = {listed({listed({Value((X_82789 - 0.012)), Value(Y_82790)}), listed({Value((X_82789 + (std::sin(q2_82793) * 0.1))), Value((Y_82790 + (std::cos(q2_82793) * 0.09)))}), listed({Value((X_82789 + 0.012)), Value(Y_82790)})})}; invoke(t195223, NM(2), SITE(123320), t195224, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// P25 98215
Value w13607(const Call& c) { (void)c;     Value t_82849 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_82849 : ({ const Value t195319[] = {t_82849}; construct(global(NM(274), SITE(123358)), t195319, uint32_t(1)); }));
}
// sees 98308
Value w13616(const Call& c) { (void)c;     Value K2_82901 = c[0]; Value X_82902 = c[1]; Value z_82903 = c[2]; 
Value x_82904 = ({ const Value t195410 = K2_82901; ({ const Value t195411[] = {X_82902, z_82903}; invoke(t195410, NM(523), SITE(123394), t195411, uint32_t(2)); }); });
return Value((less(x_82904, Value((num(get(get(K2_82901, NM(488), SITE(123395)), NM(7), SITE(123396))) - 60.0)), 1) && less(x_82904, add(get(K2_82901, NM(526), SITE(123397)), Value(60.0)), 0)));
}
// zebras 98373
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82957 = c[0]; Value q2_82958 = c[1]; Value T6_82959 = c[2]; 
(void)f3002(K2_82957, q2_82958, T6_82959, TX(1795), ({ const Value t195463[] = {T6_82959, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_3122, undefined, t195463, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// function 98484
Value w13661(const Call& c) { (void)c;   const Value T6_83070 = c.fn->held_()[0];  Value o_83073 = c[0]; 
return ({ const Value t195656 = T6_83070; ({ const Value t195657[] = {o_83073}; invoke(t195656, NM(204), SITE(123549), t195657, uint32_t(1)); }); });
}
// function 98564
Value w13675(const Call& c) { (void)c;     Value y_83152 = c[0]; 
return listed({listed({Value((-1.5)), y_83152}), listed({Value(0.1), add(y_83152, Value(0.03))})});
}
// dam 98965
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83412 = c[0]; Value P15_83413 = c[1]; Value mat5_83414 = c[2]; Value x_83415 = c[3]; Value w_83416 = c[4]; 
(void)({ const Value t196681 = P15_83413; ({ const Value t196682[] = {x_83415, Value(0.0), w_83416, Value(1.3), ({ const Value t196683[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_83414, undefined, t196683, uint32_t(1)); })}; invoke(t196681, NM(488), SITE(124198), t196682, uint32_t(5)); }); });
if (less(get(P15_83413, NM(302), SITE(124199)), Value(3.0), 1)) {
(void)({ const Value t196684 = P15_83413; ({ const Value t196685[] = {listed({listed({listed({x_83415, Value(0.65)}), listed({add(x_83415, w_83416), Value(0.65)})})}), ({ const Value t196686 = K2_83412; ({ const Value t196687[] = {G.BLACK10_3111, Value(0.2)}; invoke(t196686, NM(479), SITE(124200), t196687, uint32_t(2)); }); }), Value(0.7)}; invoke(t196684, NM(210), SITE(124201), t196685, uint32_t(3)); }); });
}
(void)({ const Value t196688 = get(K2_83412, NM(186), SITE(124202)); invoke(t196688, NM(119), SITE(124203), nullptr, uint32_t(0)); });
(void)({ const Value t196689 = get(K2_83412, NM(186), SITE(124204)); ({ const Value t196690[] = {({ const Value t196691 = P15_83413; ({ const Value t196692[] = {add(x_83415, Value((num(w_83416) / 2.0)))}; invoke(t196691, NM(481), SITE(124205), t196692, uint32_t(1)); }); }), ({ const Value t196693 = P15_83413; ({ const Value t196694[] = {Value(1.3)}; invoke(t196693, NM(485), SITE(124206), t196694, uint32_t(1)); }); }), Value(({ double t196695 = (num(w_83416) / 2.0); (t196695 * num(get(P15_83413, NM(302), SITE(124207)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_83413, NM(302), SITE(124208)))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196689, NM(324), SITE(124209), t196690, uint32_t(7)); }); });
(void)({ Value t196701 = get(K2_83412, NM(186), SITE(124216)); ({ const Value t196700 = ({ const Value t196696 = K2_83412; ({ const Value t196697[] = {({ const Value t196698 = K2_83412; ({ const Value t196699[] = {get(get(K2_83412, NM(207), SITE(124210)), NM(506), SITE(124211)), get(get(K2_83412, NM(207), SITE(124212)), NM(13), SITE(124213)), Value(0.4)}; invoke(t196698, NM(480), SITE(124214), t196699, uint32_t(3)); }); })}; invoke(t196696, NM(479), SITE(124215), t196697, uint32_t(1)); }); }); set(t196701, NM(27), t196700, SITE(124217)); t196700; }); });
(void)({ const Value t196702 = get(K2_83412, NM(186), SITE(124218)); invoke(t196702, NM(204), SITE(124219), nullptr, uint32_t(0)); });
(void)({ const Value t196703 = get(K2_83412, NM(186), SITE(124220)); invoke(t196703, NM(291), SITE(124221), nullptr, uint32_t(0)); });
return undefined;
}
// function 99076
Value w13739(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83492 = c.fn->held_()[0]; const Value i_83493 = c.fn->held_()[1]; const Value T6_83494 = c.fn->held_()[2]; const double n3_83495 = num(c.fn->held_()[3]);   
Value F6_83511 = ({ const Value t196924[] = {K2_83492, i_83493, T6_83494, Value((f13737(1.0, n3_83495, T6_83494) + 3.6))}; call(G.at9_3141, undefined, t196924, uint32_t(4)); });
(void)f3000(K2_83492, F6_83511, 0.0, 0.9);
(void)({ const Value t196925 = K2_83492; ({ const Value t196926[] = {add(({ Value t196927 = get(i_83493, NM(103), SITE(124351)); add(t196927, Value(f13737(1.0, n3_83495, T6_83494))); }), Value(5.0)), Value((num(get(i_83493, NM(522), SITE(124352))) - 1.0)), ({ Obj* t196928 = object(4); copyInto(t196928, ({ const Value t196929 = K2_83492; ({ const Value t196930[] = {Value(Jmod(num(get(i_83493, NM(516), SITE(124353))), 83.0))}; invoke(t196929, NM(578), SITE(124354), t196930, uint32_t(1)); }); })); t196928->put(NM(361), TX(1324)); t196928->put(NM(818), TX(2173)); t196928->put(NM(370), Value((-1.0))); Value{t196928}; })}; invoke(t196925, NM(579), SITE(124355), t196926, uint32_t(3)); }); });
(void)({ const Value t196931 = K2_83492; ({ const Value t196932[] = {add(({ Value t196933 = get(i_83493, NM(103), SITE(124356)); add(t196933, Value(f13737(1.0, n3_83495, T6_83494))); }), Value(2.2)), Value((num(get(i_83493, NM(522), SITE(124357))) - 1.0)), ({ Obj* t196934 = object(3); copyInto(t196934, ({ const Value t196935 = K2_83492; ({ const Value t196936[] = {Value(Jmod(num(get(i_83493, NM(516), SITE(124358))), 79.0))}; invoke(t196935, NM(578), SITE(124359), t196936, uint32_t(1)); }); })); t196934->put(NM(361), TX(1324)); t196934->put(NM(818), TX(2173)); Value{t196934}; })}; invoke(t196931, NM(579), SITE(124360), t196932, uint32_t(3)); }); });
(void)({ const Value t196937[] = {K2_83492, F6_83511, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_3117, undefined, t196937, uint32_t(6)); });
return undefined;
}
// q2 99693
Value f13802(double a2_83905, double h4_83906, double x_83899, double d_83901, double k_83903, double b_83900) { 
return listed({Value((x_83899 + ((a2_83905 * d_83901) * k_83903))), Value((b_83900 + (h4_83906 * k_83903)))});
}
// function 100601
Value w13889(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84192 = c.fn->held_()[0]; const Value P15_84193 = c.fn->held_()[1]; const Value mat5_84194 = c.fn->held_()[2];   
{ double e_84196 = 0.0;
for (; (e_84196 < 5.0); (e_84196 = (e_84196 + 1.0))) {
{
double x_84197 = ((-1.7) + (e_84196 * 0.82)); Value q2_84198 = ({ Value t199152 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t199152, Jmod(double(i32(num(({ double t199151 = e_84196; add(Value(t199151), get(S44_84192, NM(532), SITE(125837))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t199153 = P15_84193; ({ const Value t199154[] = {Value(x_84197), Value(1.68), Value(0.32), ({ const Value t199155[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84194, undefined, t199155, uint32_t(1)); })}; invoke(t199153, NM(349), SITE(125838), t199154, uint32_t(4)); }); });
(void)({ const Value t199156 = P15_84193; ({ const Value t199157[] = {Value(x_84197), Value(1.68), Value(0.2), ({ const Value t199158[] = {q2_84198}; call(mat5_84194, undefined, t199158, uint32_t(1)); }), Value(false)}; invoke(t199156, NM(349), SITE(125839), t199157, uint32_t(5)); }); });
(void)({ const Value t199159 = P15_84193; ({ const Value t199160[] = {Value(x_84197), Value(1.68), Value(0.09), ({ const Value t199161[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_84194, undefined, t199161, uint32_t(1)); }), Value(false)}; invoke(t199159, NM(349), SITE(125840), t199160, uint32_t(5)); }); });
}
} }
(void)({ const Value t199162[] = {S44_84192, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_3167, undefined, t199162, uint32_t(4)); });
{ double e_84199 = 0.0;
for (; (e_84199 < 6.0); (e_84199 = (e_84199 + 1.0))) {
{
double x_84200 = ((-1.6) + (e_84199 * 0.62)); double k_84201 = Jmod(num(({ double t199164 = e_84199; add(Value(t199164), get(S44_84192, NM(532), SITE(125841))); })), 3.0);
if ((k_84201 == 0.0)) { (void)({ const Value t199165 = P15_84193; ({ const Value t199166[] = {listed({listed({Value((x_84200 - 0.14)), Value(0.7)}), listed({Value((x_84200 - 0.1)), Value(1.16)}), listed({Value((x_84200 + 0.1)), Value(1.16)}), listed({Value((x_84200 + 0.14)), Value(0.7)})}), ({ const Value t199167[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_84194, undefined, t199167, uint32_t(1)); })}; invoke(t199165, NM(487), SITE(125842), t199166, uint32_t(2)); }); });
 } else { if ((k_84201 == 1.0)) { (void)({ const Value t199168 = P15_84193; ({ const Value t199169[] = {listed({listed({listed({Value((x_84200 - 0.14)), Value(0.7)}), listed({Value((x_84200 - 0.12)), Value(0.94)}), listed({Value((x_84200 + 0.1)), Value(0.96)}), listed({Value((x_84200 + 0.1)), Value(0.7)})}), listed({listed({Value((x_84200 + 0.08)), Value(0.95)}), listed({Value((x_84200 + 0.16)), Value(1.24)})})}), ({ const Value t199170[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_84194, undefined, t199170, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S44_84192, NM(302), SITE(125843))))))}; invoke(t199168, NM(210), SITE(125844), t199169, uint32_t(3)); }); });
 } else { (void)f3068(S44_84192, x_84200, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f3068(S44_84192, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f3068(S44_84192, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
}
// oranges 100669
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84220 = c[0]; 
const Value t199231 = S44_84220; needObject(t199231); Value P15_84221 = get(t199231, NM(892), SITE(125873)); Value mat5_84222 = get(t199231, NM(484), SITE(125874));
(void)({ const Value t199232 = P15_84221; ({ const Value t199233[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t199234[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_84222, undefined, t199234, uint32_t(1)); })}; invoke(t199232, NM(488), SITE(125875), t199233, uint32_t(5)); }); });
for (Walk t199235(listed({Value((-1.1)), Value(0.9)})); t199235.next();) { Value a2_84223 = t199235.now();
{
(void)({ const Value t199236 = P15_84221; ({ const Value t199237[] = {a2_84223, Value(0.36), Value(0.36), get(S44_84220, NM(190), SITE(125876)), Value(false)}; invoke(t199236, NM(349), SITE(125877), t199237, uint32_t(5)); }); });
(void)({ const Value t199238 = P15_84221; ({ const Value t199239[] = {a2_84223, Value(0.36), Value(0.28), ({ const Value t199240[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_84222, undefined, t199240, uint32_t(1)); }), Value(false)}; invoke(t199238, NM(349), SITE(125878), t199239, uint32_t(5)); }); });
}
}
(void)({ const Value t199241 = P15_84221; ({ const Value t199242[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S44_84220, NM(53), SITE(125879)), get(S44_84220, NM(407), SITE(125880))}; invoke(t199241, NM(210), SITE(125881), t199242, uint32_t(3)); }); });
(void)({ const Value t199243 = S44_84220; ({ const Value t199244[] = {Value(function(w13897, "", 0, {S44_84220}, 2))}; invoke(t199243, NM(233), SITE(125882), t199244, uint32_t(1)); }); });
(void)({ const Value t199245[] = {S44_84220, listed({Value((-0.6))})}; call(G.buyers_3177, undefined, t199245, uint32_t(2)); });
(void)({ const Value t199246[] = {S44_84220, Value(0.0), ({ const Value t199247 = S44_84220; ({ const Value t199248[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199247, NM(1137), SITE(125883), t199248, uint32_t(2)); }); }), made(SHAPE(304), {Value(2.5)})}; call(G.sunshade_7732, undefined, t199246, uint32_t(4)); });
(void)({ const Value t199249 = S44_84220; ({ const Value t199250[] = {Value(0.0), Value(2.0)}; invoke(t199249, NM(1672), SITE(125884), t199250, uint32_t(2)); }); });
return undefined;
}
// at19 101115
Value f13954(Value y_84504, Value x_84492, Value lean6_84495) { 
return add(x_84492, Value(((num(lean6_84495) * num(y_84504)) * num(y_84504))));
}
// taro 101187
Value w13963(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84559 = c[0]; 
Value m3_84560 = Value(array()); double n3_84561 = 5.0;
{ double i_84562 = 0.0;
for (; (i_84562 < n3_84561); (i_84562 = (i_84562 + 1.0))) {
{
double u_84563 = (((i_84562 / (n3_84561 - 1.0)) * 2.0) - 1.0); double y_84564 = (0.5 + ((0.42 * num(({ const Value t199904[] = {s2_84559, Value(i_84562)}; call(G.hash_268, undefined, t199904, uint32_t(2)); }))) * (1.0 - (0.3 * std::fabs(u_84563))))); double x_84565 = (u_84563 * 0.52); double d_84566 = ((u_84563 < 0.0) ? (-1.0) : 1.0);
(void)({ const Value t199905 = m3_84560; ({ const Value t199906[] = {({ const Value t199907[] = {Value(0.0), Value(0.0), Value((x_84565 * 0.9)), Value(y_84564), Value(0.014), Value(0.01)}; call(G.stick3_3208, undefined, t199907, uint32_t(6)); })}; invoke(t199905, NM(2), SITE(126204), t199906, uint32_t(1)); }); });
(void)({ const Value t199908 = m3_84560; ({ const Value t199909[] = {listed({listed({Value((x_84565 - (0.02 * d_84566))), Value((y_84564 + 0.1))}), listed({Value((x_84565 + (0.13 * d_84566))), Value((y_84564 + 0.11))}), listed({Value((x_84565 + (0.27 * d_84566))), Value((y_84564 - 0.04))}), listed({Value((x_84565 + (0.33 * d_84566))), Value((y_84564 - 0.24))}), listed({Value((x_84565 + (0.16 * d_84566))), Value((y_84564 - 0.14))}), listed({Value((x_84565 - (0.02 * d_84566))), Value((y_84564 - 0.1))}), listed({Value((x_84565 + (0.01 * d_84566))), Value(y_84564)})})}; invoke(t199908, NM(2), SITE(126205), t199909, uint32_t(1)); }); });
}
} }
return ({ const Value t199910[] = {m3_84560}; call(G.many3_3207, undefined, t199910, uint32_t(1)); });
}
// buffalo 102921
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85408 = c[0]; Value q2_85409 = c[1]; Value T6_85410 = c[2]; 
const Value t202322 = T6_85410; needObject(t202322); Value r4_85411 = get(t202322, NM(61), SITE(127747)); double n3_85412 = (1.0 + double(i32((num(({ const Value t202323[] = {Value(1.0)}; call(r4_85411, undefined, t202323, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_85413 = 0.0;
for (; (j_85413 < 3.0); (j_85413 = (j_85413 + 1.0))) {
if (less(({ const Value t202325[] = {Value((12.0 + j_85413))}; call(r4_85411, undefined, t202325, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t202326 = K2_85408; ({ const Value t202327[] = {TX(13142), ({ double t202330 = ({ double t202328 = (num(get(q2_85409, NM(103), SITE(127748))) - 6.0); (t202328 + (j_85413 * 4.0)); }); add(Value(t202330), ({ const Value t202329[] = {Value((15.0 + j_85413))}; call(r4_85411, undefined, t202329, uint32_t(1)); })); }), add(get(q2_85409, NM(522), SITE(127749)), Value(1.0)), made(SHAPE(1933), {Value((truthy(double(i32(j_85413) & i32(1.0))) ? 1.0 : (-1.0))), TX(13143)})}; invoke(t202326, NM(1161), SITE(127750), t202327, uint32_t(4)); }); });
}
} }
{ double j_85414 = 0.0;
for (; (j_85414 < n3_85412); (j_85414 = (j_85414 + 1.0))) {
{
Value X_85415 = ({ Value t202334 = ({ Value t202332 = get(q2_85409, NM(103), SITE(127751)); add(t202332, Value(((j_85414 - (n3_85412 / 2.0)) * 4.4))); }); add(t202334, Value((2.0 * num(({ const Value t202333[] = {Value((3.0 + j_85414))}; call(r4_85411, undefined, t202333, uint32_t(1)); }))))); }); double dir_85416 = (less(({ const Value t202335[] = {Value((6.0 + j_85414))}; call(r4_85411, undefined, t202335, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t202336 = K2_85408; ({ const Value t202337[] = {TX(1563), X_85415, get(q2_85409, NM(522), SITE(127752)), made(SHAPE(2083), {Value(dir_85416), ({ const Value t202338[] = {Value(std::sin(({ double t202341 = ({ double t202339 = (num(get(K2_85408, NM(507), SITE(127753))) * 0.13); (t202339 + (j_85414 * 2.0)); }); (t202341 + (num(({ const Value t202340[] = {Value(2.0)}; call(r4_85411, undefined, t202340, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_267, undefined, t202338, uint32_t(3)); }), ((Jmod(j_85414, 3.0) == 2.0) ? TX(13144) : TX(12548)), Value(({ double t202342 = (num(get(K2_85408, NM(507), SITE(127754))) * 1.4); (t202342 + j_85414); })), TX(13145)})}; invoke(t202336, NM(1161), SITE(127755), t202337, uint32_t(4)); }); });
if ((!truthy(j_85414) && less(({ const Value t202343[] = {Value(9.0)}; call(r4_85411, undefined, t202343, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t202345 = listOf(({ const Value t202344[] = {K2_85408, X_85415, get(q2_85409, NM(522), SITE(127756))}; call(G.foot4_3249, undefined, t202344, uint32_t(3)); })); Value x_85417 = element(t202345, 0.0); Value y_85418 = element(t202345, 1.0); Value m3_85419 = element(t202345, 2.0); Value P15_85420 = ({ const Value t202346[] = {K2_85408, x_85417, y_85418, m3_85419, get(T6_85410, NM(190), SITE(127757)), Value(dir_85416)}; call(G.pen5_3198, undefined, t202346, uint32_t(6)); });
if (less(m3_85419, Value(3.0), 1)) {
{
(void)({ const Value t202347 = P15_85420; ({ const Value t202348[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t202349 = T6_85410; ({ const Value t202350[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t202349, NM(204), SITE(127758), t202350, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_85419))))}; invoke(t202347, NM(210), SITE(127759), t202348, uint32_t(3)); }); });
(void)({ const Value t202351 = P15_85420; ({ const Value t202352[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t202353 = T6_85410; ({ const Value t202354[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t202353, NM(204), SITE(127760), t202354, uint32_t(1)); }); })}; invoke(t202351, NM(487), SITE(127761), t202352, uint32_t(2)); }); });
(void)({ const Value t202355 = P15_85420; ({ const Value t202356[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t202357 = T6_85410; ({ const Value t202358[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t202357, NM(204), SITE(127762), t202358, uint32_t(1)); }); })}; invoke(t202355, NM(349), SITE(127763), t202356, uint32_t(4)); }); });
(void)({ const Value t202359[] = {K2_85408, ({ const Value t202360 = P15_85420; ({ const Value t202361[] = {Value((-0.1))}; invoke(t202360, NM(481), SITE(127764), t202361, uint32_t(1)); }); }), y_85418, m3_85419, Value(2.2), Value(0.24), get(q2_85409, NM(522), SITE(127765))}; call(G.cone4_3247, undefined, t202359, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// room 103523
Value w14110(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(1096)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// function 104543
Value w14160(const Call& c) { (void)c;     Value a2_86005 = c[0]; 
return listed({a2_86005, Value(4.4)});
}
// boma 106150
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86926 = c[0]; Value i_86927 = c[1]; Value T6_86928 = c[2]; 
const Value t206584 = T6_86928; needObject(t206584); Value r4_86929 = get(t206584, NM(61), SITE(130380)); Value P15_86930 = ({ const Value t206585[] = {K2_86926, T6_86928}; call(G.P02_3314, undefined, t206585, uint32_t(2)); }); Value mud_86931 = ({ const Value t206586 = T6_86928; ({ const Value t206587[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t206586, NM(484), SITE(130381), t206587, uint32_t(1)); }); });
{ double e_86934 = 0.0;
for (; (e_86934 < 5.0); (e_86934 = (e_86934 + 1.0))) {
{
double a2_86935 = ({ double t206590 = ((-24.0) + (e_86934 * 11.0)); (t206590 + (2.0 * num(({ const Value t206589[] = {Value(e_86934)}; call(r4_86929, undefined, t206589, uint32_t(1)); })))); });
(void)({ const Value t206591 = P15_86930; ({ const Value t206592[] = {listed({listed({Value(a2_86935), Value(0.0)}), listed({Value(a2_86935), Value(1.2), Value((a2_86935 + 0.8)), Value(1.5)}), listed({Value((a2_86935 + 3.0)), Value(1.9), Value((a2_86935 + 5.6)), Value(1.5)}), listed({Value((a2_86935 + 6.4)), Value(1.2), Value((a2_86935 + 6.4)), Value(0.0)})}), mud_86931}; invoke(t206591, NM(722), SITE(130382), t206592, uint32_t(2)); }); });
(void)({ const Value t206593 = P15_86930; ({ const Value t206594[] = {listed({listed({Value((a2_86935 + 2.4)), Value(0.0)}), listed({Value((a2_86935 + 2.4)), Value(1.1)}), listed({Value((a2_86935 + 3.2)), Value(1.1)}), listed({Value((a2_86935 + 3.2)), Value(0.0)})}), ({ const Value t206595[] = {K2_86926, Value(0.6)}; call(G.shade8_3316, undefined, t206595, uint32_t(2)); })}; invoke(t206593, NM(487), SITE(130383), t206594, uint32_t(2)); }); });
if (less(get(T6_86928, NM(302), SITE(130384)), Value(3.0), 1)) {
(void)({ const Value t206596 = P15_86930; ({ const Value t206597[] = {listed({listed({listed({Value((a2_86935 + 0.4)), Value(0.7)}), listed({Value((a2_86935 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_86935 + 1.0)), Value(1.2)}), listed({Value((a2_86935 + 5.6)), Value(1.2)})})}), ({ const Value t206598[] = {K2_86926, Value(0.12)}; call(G.shade8_3316, undefined, t206598, uint32_t(2)); }), Value(0.7)}; invoke(t206596, NM(210), SITE(130385), t206597, uint32_t(3)); }); });
}
}
} }
Value d_86932 = ({ const Value t206599[] = {K2_86926, get(i_86927, NM(516), SITE(130386))}; call(G.day10_3104, undefined, t206599, uint32_t(2)); }); Value l_86933 = Value(array());
{ double e_86936 = 0.0;
for (; (e_86936 < 5.0); (e_86936 = (e_86936 + 1.0))) {
(void)({ const Value t206601 = K2_86926; ({ const Value t206602[] = {((e_86936 == 3.0) ? TX(1146) : TX(1614)), Value(({ double t206603 = (num(get(i_86927, NM(103), SITE(130387))) - 14.0); (t206603 + (e_86936 * 6.4)); })), Value((num(get(i_86927, NM(522), SITE(130388))) - 1.0)), made(SHAPE(2099), {Value((truthy(double(i32(e_86936) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_86936) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t206604 = get(K2_86926, NM(507), SITE(130389)); add(t206604, Value(e_86936)); }), TX(12520), Value(double(i32(e_86936) & i32(3.0)))})}; invoke(t206601, NM(1161), SITE(130390), t206602, uint32_t(4)); }); });
} }
{ double e_86937 = 0.0;
for (; (e_86937 < 40.0); (e_86937 = (e_86937 + 1.0))) {
{
double a2_86938 = ((-31.0) + (e_86937 * 1.6));
(void)({ const Value t206606 = l_86933; ({ const Value t206607[] = {listed({listed({Value(a2_86938), Value(0.0)}), listed({Value((a2_86938 + (1.3 * (num(({ const Value t206608[] = {get(i_86927, NM(516), SITE(130391)), Value(e_86937)}; call(G.hash_268, undefined, t206608, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t206609[] = {Value(e_86937), get(i_86927, NM(516), SITE(130392))}; call(G.hash_268, undefined, t206609, uint32_t(2)); })))))})}), listed({listed({Value((a2_86938 + 0.6)), Value(0.0)}), listed({Value((a2_86938 - 0.5)), Value(0.9)})})}; invoke(t206606, NM(2), SITE(130393), t206607, uint32_t(2)); }); });
}
} }
(void)({ const Value t206610 = P15_86930; ({ const Value t206611[] = {l_86933, ({ const Value t206612 = T6_86928; ({ const Value t206613[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t206612, NM(484), SITE(130394), t206613, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86928, NM(302), SITE(130395))))))}; invoke(t206610, NM(210), SITE(130396), t206611, uint32_t(3)); }); });
(void)({ const Value t206614[] = {K2_86926, d_86932, Value(function(w14284, "", 0, {K2_86926, i_86927}, 2))}; call(G.show_3106, undefined, t206614, uint32_t(3)); });
if (less(get(get(K2_86926, NM(207), SITE(130397)), NM(65), SITE(130398)), Value(0.01), 1)) {
(void)({ const Value t206615[] = {K2_86926, Value((1.0 - num(d_86932))), Value(function(w14285, "", 0, {K2_86926, P15_86930}, 2))}; call(G.show_3106, undefined, t206615, uint32_t(3)); });
}
return undefined;
}
// bread 108319
Value w14448(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87693 = c[0]; 
const Value t208597 = S44_87693; needObject(t208597); Value P15_87694 = get(t208597, NM(892), SITE(131556)); Value mat5_87695 = get(t208597, NM(484), SITE(131557)); Value K2_87696 = get(t208597, NM(1204), SITE(131558)); Value q2_87697 = ({ Value t208598 = listed({listed({Value(214.0), Value(164.0), Value(60.0)}), listed({Value(196.0), Value(62.0), Value(54.0)}), listed({Value(62.0), Value(120.0), Value(150.0)})}); element(t208598, Jmod(num(get(S44_87693, NM(532), SITE(131559))), 3.0)); });
(void)({ const Value t208599[] = {S44_87693, Value(0.0), Value(1.7), q2_87697}; call(G.cart_3385, undefined, t208599, uint32_t(4)); });
(void)({ const Value t208600 = P15_87694; ({ const Value t208601[] = {Value((-0.8)), Value(1.12), Value(1.6), Value(0.7), ({ const Value t208602 = K2_87696; ({ const Value t208603[] = {({ const Value t208604 = K2_87696; ({ const Value t208605[] = {({ const Value t208606 = get(K2_87696, NM(207), SITE(131560)); ({ const Value t208607[] = {listed({Value(166.0), Value(184.0), Value(186.0)})}; invoke(t208606, NM(193), SITE(131561), t208607, uint32_t(1)); }); }), G.WARM14_3158, Value(({ double t208608 = (0.75 * num(get(S44_87693, NM(66), SITE(131562)))); (t208608 * num(get(S44_87693, NM(143), SITE(131563)))); }))}; invoke(t208604, NM(480), SITE(131564), t208605, uint32_t(3)); }); }), Value(0.75)}; invoke(t208602, NM(479), SITE(131565), t208603, uint32_t(2)); }); })}; invoke(t208600, NM(488), SITE(131566), t208601, uint32_t(5)); }); });
(void)({ const Value t208609 = P15_87694; ({ const Value t208610[] = {Value((-0.95)), Value(1.82), Value(1.9), Value(0.42), ({ const Value t208611[] = {q2_87697}; call(mat5_87695, undefined, t208611, uint32_t(1)); })}; invoke(t208609, NM(488), SITE(131567), t208610, uint32_t(5)); }); });
(void)({ const Value t208612 = P15_87694; ({ const Value t208613[] = {(truthy(get(S44_87693, NM(3340), SITE(131568))) ? TX(13214) : TX(13215)), Value(0.0), Value(1.91), Value(0.27), ({ const Value t208614 = K2_87696; ({ const Value t208615[] = {G.WHITE13_3159, Value(0.95)}; invoke(t208614, NM(479), SITE(131569), t208615, uint32_t(2)); }); })}; invoke(t208612, NM(39), SITE(131570), t208613, uint32_t(5)); }); });
(void)({ const Value t208616 = S44_87693; ({ const Value t208617[] = {Value(function(w14449, "", 0, {P15_87694, mat5_87695, S44_87693}, 2))}; invoke(t208616, NM(233), SITE(131571), t208617, uint32_t(1)); }); });
(void)({ const Value t208618[] = {S44_87693, listed({Value(0.9), Value(1.8)})}; call(G.buyers2_3383, undefined, t208618, uint32_t(2)); });
(void)({ const Value t208619 = S44_87693; ({ const Value t208620[] = {Value(0.0), Value(1.7), Value(2.4)}; invoke(t208619, NM(1672), SITE(131572), t208620, uint32_t(3)); }); });
return undefined;
}
// iguana 111249
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89017 = c[0]; Value q2_89018 = c[1]; Value T6_89019 = c[2]; 
Value P15_89020 = ({ const Value t212245[] = {K2_89017, T6_89019}; call(G.small6_3446, undefined, t212245, uint32_t(2)); });
(void)({ const Value t212246 = P15_89020; ({ const Value t212247[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t212248 = T6_89019; ({ const Value t212249[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t212248, NM(204), SITE(133707), t212249, uint32_t(1)); }); })}; invoke(t212246, NM(488), SITE(133708), t212247, uint32_t(5)); }); });
(void)({ const Value t212250 = K2_89017; ({ const Value t212251[] = {TX(1055), get(q2_89018, NM(103), SITE(133709)), get(q2_89018, NM(522), SITE(133710)), made(SHAPE(2125), {({ const Value t212252 = P15_89020; ({ const Value t212253[] = {Value(0.5)}; invoke(t212252, NM(485), SITE(133711), t212253, uint32_t(1)); }); }), Value((less(({ const Value t212254 = T6_89019; ({ const Value t212255[] = {Value(1.0)}; invoke(t212254, NM(61), SITE(133712), t212255, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t212256 = get(q2_89018, NM(532), SITE(133713)); truthy(t212256) ? t212256 : Value(1.0); }), (less(({ const Value t212257 = T6_89019; ({ const Value t212258[] = {Value(2.0)}; invoke(t212257, NM(61), SITE(133714), t212258, uint32_t(1)); }); }), Value(0.5), 0) ? TX(13415) : TX(13416))})}; invoke(t212250, NM(1161), SITE(133715), t212251, uint32_t(4)); }); });
return undefined;
}
// function 111514
Value w14729(const Call& c) { (void)c;   const double k_89243 = num(c.fn->held_()[0]);  Value v_89248 = c[0]; 
return Value((num(v_89248) * k_89243));
}
// function 113124
Value w14822(const Call& c) { (void)c;   const Value d_89835 = c.fn->held_()[0];  Value __89836 = c[0]; Value e_89837 = c[1]; 
return listed({listed({Value((num(d_89835) * (1.3 + (num(e_89837) * 0.5)))), Value(0.4)}), listed({Value((num(d_89835) * (1.3 + (num(e_89837) * 0.5)))), Value((2.94 - (num(e_89837) * 0.06)))})});
}
// function 113284
Value w14847(const Call& c) { (void)c;   const double x02_89961 = num(c.fn->held_()[0]);  Value __89983 = c[0]; Value e_89984 = c[1]; 
return Value((num(add(Value(std::ceil((x02_89961 / 45.0))), e_89984)) * 45.0));
}
// blackbear 114001
Value w14920(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90495 = c[0]; Value q2_90496 = c[1]; Value T6_90497 = c[2]; 
double dir_90498 = (less(({ const Value t216747 = T6_90497; ({ const Value t216748[] = {Value(1.0)}; invoke(t216747, NM(61), SITE(136253), t216748, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216750 = listOf(({ const Value t216749[] = {K2_90495, T6_90497, Value(0.7), Value(26.0)}; call(G.pace3_3551, undefined, t216749, uint32_t(4)); })); Value u_90499 = element(t216750, 0.0); Value a2_90500 = element(t216750, 1.0); Value f3_90501 = get(T6_90497, NM(204), SITE(136254));
(void)({ const Value t216751[] = {K2_90495, a2_90500, Value(function(w14921, "", 0, {K2_90495, q2_90496, Value(dir_90498), u_90499, T6_90497, f3_90501}, 2))}; call(G.faded2_3552, undefined, t216751, uint32_t(3)); });
return undefined;
}
// hx5 117089
Value w15218(const Call& c) { (void)c;     Value s2_91682 = c[0]; 
return ({ const Value t219163 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t219164[] = {Value(function(w15219, "", 1, {s2_91682}, 2))}; invoke(t219163, NM(16), SITE(137635), t219164, uint32_t(1)); }); });
}
// top 117126
Value w15232(const Call& c) { (void)c;   const Value h4_91722 = c.fn->held_()[0];  Value z_91729 = c[0]; 
return Value(({ Value t219220 = get(h4_91722, NM(227), SITE(137677)); (num(t219220) * (1.0 - (0.28 * Jpow((num(z_91729) / num(get(h4_91722, NM(64), SITE(137678)))), 2.0)))); }));
}
// function 118758
Value w15289(const Call& c) { (void)c;      
return undefined;
}
// get 118759
Value w15290(const Call& c) { Globals& G = *now_; (void)c;     Value t_91869 = c[0]; Value k_91870 = c[1]; 
return (equal(k_91870, get(global(NM(2530), SITE(137875)), NM(3351), SITE(137876))) ? Value(function(w15291, "", 0, {}, 2)) : G.NOTHING_3748);
}
// x 120113
double f15365(double q2_92220, double d_92211) { 
return (q2_92220 * d_92211);
}
// function 122238
Value w15540(const Call& c) { (void)c;     Value s2_93141 = c[0]; Value q3_93142 = c[1]; 
return add(s2_93141, Value((less(({ const Value t222706 = q3_93142; ({ const Value t222707[] = {Value(0.0)}; invoke(t222706, NM(738), SITE(139736), t222707, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// signOn 123018
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93512 = c[0]; 
Value t_93513 = ({ const Value t223374[] = {K2_93512}; call(G.hourOf_3917, undefined, t223374, uint32_t(1)); });
return Value(((less(t_93513, Value(5.0), 1) && less(t_93513, Value(15.5), 0)) ? 0.35 : ((less(t_93513, Value(2.0), 0) || less(t_93513, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// bays 124260
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93764 = c[0]; Value P15_93765 = c[1]; Value x_93766 = c[2]; Value w_93767 = c[3]; Value b_93768 = c[4]; Value h4_93769 = c[5]; Value n3_93770 = c[6]; Value red_93771 = c[7]; Value s2_93772 = c[8]; Value t223701 = c[9]; if (t223701.undef()) t223701 = Value(1.0); Value open11_93773 = t223701; 
Value f3_93774 = ({ const Value t223702[] = {K2_93764}; call(G.near6_3195, undefined, t223702, uint32_t(1)); }); Value wood5_93775 = ({ const Value t223703[] = {(truthy(red_93771) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_93774, undefined, t223703, uint32_t(1)); }); double W9_93776 = (num(w_93767) / num(n3_93770));
(void)({ const Value t223704 = P15_93765; ({ const Value t223705[] = {Value((num(x_93766) - (num(w_93767) / 2.0))), b_93768, w_93767, h4_93769, ({ const Value t223706[] = {G.PLASTER4_4026}; call(f3_93774, undefined, t223706, uint32_t(1)); })}; invoke(t223704, NM(488), SITE(140175), t223705, uint32_t(5)); }); });
{ double e_93777 = 0.0;
for (; less(Value(e_93777), n3_93770, 0); (e_93777 = (e_93777 + 1.0))) {
{
double a2_93778 = ({ double t223708 = (num(x_93766) - (num(w_93767) / 2.0)); (t223708 + (e_93777 * W9_93776)); }); bool mid6_93779 = less(Value(std::fabs(({ double t223709 = e_93777; (t223709 - ((num(n3_93770) - 1.0) / 2.0)); }))), open11_93773, 2);
if (mid6_93779) {
(void)({ const Value t223710[] = {K2_93764, P15_93765, Value((a2_93778 + 0.1)), b_93768, Value((W9_93776 - 0.2)), Value((num(h4_93769) * 0.72)), Value(4.0), s2_93772, wood5_93775}; call(G.shoji_4028, undefined, t223710, uint32_t(9)); });
} else {
{
(void)({ const Value t223711 = P15_93765; ({ const Value t223712[] = {Value((a2_93778 + 0.1)), b_93768, Value((W9_93776 - 0.2)), Value((num(h4_93769) * 0.34)), ({ const Value t223713[] = {(truthy(red_93771) ? listed({Value(176.0), Value(60.0), Value(42.0)}) : listed({Value(120.0), Value(94.0), Value(70.0)}))}; call(f3_93774, undefined, t223713, uint32_t(1)); })}; invoke(t223711, NM(488), SITE(140176), t223712, uint32_t(5)); }); });
if (less(get(P15_93765, NM(302), SITE(140177)), Value(3.0), 1)) {
(void)({ const Value t223714 = P15_93765; ({ const Value t223715[] = {({ const Value t223716 = global(NM(122), SITE(140178)); ({ const Value t223717[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w15654, "", 2, {Value(a2_93778), Value(W9_93776), b_93768, h4_93769}, 2))}; invoke(t223716, NM(123), SITE(140179), t223717, uint32_t(2)); }); }), ({ const Value t223718[] = {(truthy(red_93771) ? listed({Value(85.0), Value(107.0), Value(76.0)}) : listed({Value(92.0), Value(76.0), Value(60.0)}))}; call(f3_93774, undefined, t223718, uint32_t(1)); }), Value(1.0)}; invoke(t223714, NM(210), SITE(140180), t223715, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t223719 = P15_93765; ({ const Value t223720[] = {({ const Value t223721 = global(NM(122), SITE(140181)); ({ const Value t223722[] = {made(SHAPE(6), {add(n3_93770, Value(1.0))}), Value(function(w15655, "", 2, {x_93766, w_93767, Value(W9_93776), b_93768, h4_93769}, 2))}; invoke(t223721, NM(123), SITE(140182), t223722, uint32_t(2)); }); }), wood5_93775, Value(Jmax(1.2, (0.34 * num(get(P15_93765, NM(302), SITE(140183))))))}; invoke(t223719, NM(210), SITE(140184), t223720, uint32_t(3)); }); });
(void)({ const Value t223723 = P15_93765; ({ const Value t223724[] = {Value(((num(x_93766) - (num(w_93767) / 2.0)) - 0.2)), add(b_93768, Value((num(h4_93769) * 0.74))), add(w_93767, Value(0.4)), Value(0.26), wood5_93775, Value(false)}; invoke(t223723, NM(488), SITE(140185), t223724, uint32_t(6)); }); });
(void)({ const Value t223725 = P15_93765; ({ const Value t223726[] = {Value(((num(x_93766) - (num(w_93767) / 2.0)) - 0.2)), Value((num(add(b_93768, h4_93769)) - 0.3)), add(w_93767, Value(0.4)), Value(0.3), wood5_93775, Value(false)}; invoke(t223725, NM(488), SITE(140186), t223726, uint32_t(6)); }); });
return undefined;
}
// neon 126470
Value w15788(const Call& c) { Globals& G = *now_; (void)c;     Value t_94738 = c[0]; 
return Value(Jmin(1.0, ({ double t226288 = (0.1 + (0.5 * num(({ const Value t226286[] = {t_94738, Value(13.0), Value(3.0)}; call(G.bump2_4092, undefined, t226286, uint32_t(3)); })))); (t226288 + (0.95 * num(({ const Value t226287[] = {t_94738, Value(20.5), Value(2.6)}; call(G.bump2_4092, undefined, t226287, uint32_t(3)); })))); })));
}
// towers 126470
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value t_94739 = c[0]; 
return Value(Jmin(1.0, ({ double t226295 = ({ double t226293 = ({ double t226291 = (0.05 + (0.8 * num(({ const Value t226289[] = {t_94739, Value(8.4), Value(0.9)}; call(G.bump2_4092, undefined, t226289, uint32_t(3)); })))); (t226291 + (0.8 * num(({ const Value t226290[] = {t_94739, Value(12.4), Value(0.8)}; call(G.bump2_4092, undefined, t226290, uint32_t(3)); })))); }); (t226293 + (0.9 * num(({ const Value t226292[] = {t_94739, Value(18.4), Value(1.3)}; call(G.bump2_4092, undefined, t226292, uint32_t(3)); })))); }); (t226295 + (0.3 * num(({ const Value t226294[] = {t_94739, Value(15.0), Value(3.0)}; call(G.bump2_4092, undefined, t226294, uint32_t(3)); })))); })));
}
// function 126608
Value w15803(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94811 = c.fn->held_()[0]; const Value q2_94812 = c.fn->held_()[1]; const Value T6_94813 = c.fn->held_()[2];  Value X_94814 = c[0]; Value d_94815 = c[1]; Value u_94816 = c[2]; 
(void)({ const Value t226556 = K2_94811; ({ const Value t226557[] = {X_94814, get(q2_94812, NM(522), SITE(141644)), ({ Obj* t226558 = object(3); copyInto(t226558, ({ const Value t226559 = K2_94811; ({ const Value t226560[] = {get(q2_94812, NM(532), SITE(141645))}; invoke(t226559, NM(578), SITE(141646), t226560, uint32_t(1)); }); })); t226558->put(NM(370), d_94815); t226558->put(NM(784), ({ const Value t226561[] = {u_94816}; call(G.step3_4080, undefined, t226561, uint32_t(1)); })); Value{t226558}; })}; invoke(t226556, NM(579), SITE(141647), t226557, uint32_t(3)); }); });
(void)({ const Value t226562 = K2_94811; ({ const Value t226563[] = {TX(13737), add(X_94814, Value((num(d_94815) * 1.3))), get(q2_94812, NM(522), SITE(141648)), made(SHAPE(1916), {d_94815, Value((num(u_94816) * 7.0)), (less(({ const Value t226564 = T6_94813; ({ const Value t226565[] = {Value(4.0)}; invoke(t226564, NM(61), SITE(141649), t226565, uint32_t(1)); }); }), Value(0.75), 0) ? TX(13738) : TX(2025))})}; invoke(t226562, NM(1161), SITE(141650), t226563, uint32_t(4)); }); });
const Value t226572 = listOf(listed({({ const Value t226566 = K2_94811; ({ const Value t226567[] = {X_94814, get(q2_94812, NM(522), SITE(141651))}; invoke(t226566, NM(523), SITE(141652), t226567, uint32_t(2)); }); }), ({ const Value t226568 = K2_94811; ({ const Value t226569[] = {({ const Value t226570 = get(K2_94811, NM(515), SITE(141653)); ({ const Value t226571[] = {X_94814}; invoke(t226570, NM(42), SITE(141654), t226571, uint32_t(1)); }); }), get(q2_94812, NM(522), SITE(141655))}; invoke(t226568, NM(524), SITE(141656), t226569, uint32_t(2)); }); }), get(T6_94813, NM(302), SITE(141657))})); Value x_94817 = element(t226572, 0.0); Value y_94818 = element(t226572, 1.0); Value m3_94819 = element(t226572, 2.0);
(void)({ const Value t226573 = get(K2_94811, NM(186), SITE(141658)); invoke(t226573, NM(119), SITE(141659), nullptr, uint32_t(0)); });
(void)({ const Value t226574 = get(K2_94811, NM(186), SITE(141660)); ({ const Value t226575[] = {add(x_94817, Value(((num(d_94815) * 0.3) * num(m3_94819)))), Value((num(y_94818) - (0.85 * num(m3_94819))))}; invoke(t226574, NM(326), SITE(141661), t226575, uint32_t(2)); }); });
(void)({ const Value t226576 = get(K2_94811, NM(186), SITE(141662)); ({ const Value t226577[] = {add(x_94817, Value(((num(d_94815) * 0.8) * num(m3_94819)))), Value((num(y_94818) - (0.4 * num(m3_94819)))), add(x_94817, Value(((num(d_94815) * 1.5) * num(m3_94819)))), Value((num(y_94818) - (0.5 * num(m3_94819))))}; invoke(t226576, NM(327), SITE(141663), t226577, uint32_t(4)); }); });
(void)({ Value t226582 = get(K2_94811, NM(186), SITE(141664)); ({ const Value t226581 = ({ const Value t226579 = ({ const Value t226578[] = {K2_94811}; call(G.near6_3195, undefined, t226578, uint32_t(1)); }); ({ const Value t226580[] = {listed({Value(190.0), Value(60.0), Value(60.0)})}; call(t226579, undefined, t226580, uint32_t(1)); }); }); set(t226582, NM(289), t226581, SITE(141665)); t226581; }); });
(void)({ const double t226583 = 0.9; set(get(K2_94811, NM(186), SITE(141666)), NM(290), Value(t226583), SITE(141667)); t226583; });
(void)({ const Value t226584 = get(K2_94811, NM(186), SITE(141668)); invoke(t226584, NM(291), SITE(141669), nullptr, uint32_t(0)); });
return undefined;
}
// salarymen 126858
Value w15828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95005 = c[0]; Value q2_95006 = c[1]; Value T6_95007 = c[2]; 
bool eve6_95008 = less(({ const Value t227133[] = {K2_95005}; call(G.hourOf_3917, undefined, t227133, uint32_t(1)); }), Value(18.0), 1); double n3_95009 = 3.0;
{ double j_95010 = 0.0;
for (; (j_95010 < n3_95009); (j_95010 = (j_95010 + 1.0))) {
{
double s2_95011 = ({ double t227135 = (num(get(q2_95006, NM(532), SITE(141990))) * 5.0); (t227135 + j_95010); }); double dir_95012 = (less(({ const Value t227136 = T6_95007; ({ const Value t227137[] = {Value(1.0)}; invoke(t227136, NM(61), SITE(141991), t227137, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t227142 = listOf(({ const Value t227138[] = {get(K2_95005, NM(507), SITE(141992)), Value((eve6_95008 ? 1.0 : 1.5)), Value(50.0), Value(({ double t227141 = (num(({ const Value t227139 = T6_95007; ({ const Value t227140[] = {Value(2.0)}; invoke(t227139, NM(61), SITE(141993), t227140, uint32_t(1)); }); })) * 50.0); (t227141 + (j_95010 * (eve6_95008 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3979, undefined, t227138, uint32_t(5)); })); Value u_95013 = element(t227142, 0.0); Value a2_95014 = element(t227142, 1.0); Value g_95015 = get(get(K2_95005, NM(186), SITE(141994)), NM(30), SITE(141995));
if (less(a2_95014, Value(0.02), 0)) {
continue;
}
(void)({ Value t227144 = get(K2_95005, NM(186), SITE(141996)); ({ const double t227143 = (num(g_95015) * num(a2_95014)); set(t227144, NM(30), Value(t227143), SITE(141997)); t227143; }); });
Value X_95016 = ({ Value t227145 = get(q2_95006, NM(103), SITE(141998)); add(t227145, Value((dir_95012 * num(u_95013)))); });
(void)({ const Value t227146 = K2_95005; ({ const Value t227147[] = {X_95016, ({ Value t227148 = get(q2_95006, NM(522), SITE(141999)); add(t227148, Value((0.2 * j_95010))); }), ({ Obj* t227149 = object(5); copyInto(t227149, ({ const Value t227150 = K2_95005; ({ const Value t227151[] = {Value(s2_95011)}; invoke(t227150, NM(578), SITE(142000), t227151, uint32_t(1)); }); })); t227149->put(NM(588), ({ Value t227152 = listed({TX(13762), TX(13763), TX(13764)}); element(t227152, j_95010); })); t227149->put(NM(258), ({ Value t227153 = listed({TX(13762), TX(13763), TX(13764)}); element(t227153, j_95010); })); t227149->put(NM(370), Value(dir_95012)); t227149->put(NM(784), ({ Value t227155 = ({ const Value t227154[] = {u_95013}; call(G.step3_4080, undefined, t227154, uint32_t(1)); }); add(t227155, Value(j_95010)); })); Value{t227149}; })}; invoke(t227146, NM(579), SITE(142001), t227147, uint32_t(3)); }); });
Value P15_95017 = ({ const Value t227156[] = {K2_95005, ({ const Value t227157 = K2_95005; ({ const Value t227158[] = {X_95016, get(q2_95006, NM(522), SITE(142002))}; invoke(t227157, NM(523), SITE(142003), t227158, uint32_t(2)); }); }), ({ const Value t227159 = K2_95005; ({ const Value t227160[] = {({ const Value t227161 = get(K2_95005, NM(515), SITE(142004)); ({ const Value t227162[] = {X_95016}; invoke(t227161, NM(42), SITE(142005), t227162, uint32_t(1)); }); }), get(q2_95006, NM(522), SITE(142006))}; invoke(t227159, NM(524), SITE(142007), t227160, uint32_t(2)); }); }), get(T6_95007, NM(302), SITE(142008)), null, Value(dir_95012)}; call(G.pen6_3919, undefined, t227156, uint32_t(6)); });
(void)({ const Value t227163 = P15_95017; ({ const Value t227164[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t227166 = ({ const Value t227165[] = {K2_95005}; call(G.near6_3195, undefined, t227165, uint32_t(1)); }); ({ const Value t227167[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t227166, undefined, t227167, uint32_t(1)); }); }), Value(false)}; invoke(t227163, NM(488), SITE(142009), t227164, uint32_t(6)); }); });
(void)({ const Value t227168 = g_95015; set(get(K2_95005, NM(186), SITE(142010)), NM(30), t227168, SITE(142011)); t227168; });
}
} }
return undefined;
}
// B8 127704
Value w15921(const Call& c) { (void)c;     Value w_95572 = c[0]; Value d_95573 = c[1]; Value h4_95574 = c[2]; Value m3_95575 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_95572, d_95573, h4_95574}), m3_95575});
}
// function 127917
Value w15944(const Call& c) { (void)c;     Value i_95639 = c[0]; 
return get(i_95639, NM(103), SITE(142932));
}
// draw5 129023
Value w16022(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value at19_95953 = c.fn->held_()[0]; const Value draw__95966 = c.fn->held_()[1];  Value K2_95997 = c[0]; 
if (truthy(({ const Value t229478 = get(at19_95953, NM(3397), SITE(143349)); !truthy(t229478) ? t229478 : Value((less(get(get(K2_95997, NM(207), SITE(143350)), NM(65), SITE(143351)), Value(0.01), 1) || equal(get(get(get(self, NM(4), SITE(143352)), NM(104), SITE(143353)), NM(80), SITE(143354)), TX(191)))); }))) {
(void)({ Value t229479 = get(K2_95997, NM(186), SITE(143355)); f384(t229479, Value(function(w16023, "", 0, {draw__95966, K2_95997}, 2))); });
} else {
(void)({ const Value t229480[] = {K2_95997}; call(draw__95966, undefined, t229480, uint32_t(1)); });
}
return undefined;
}
// function 129041
Value w16028(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at19_95953 = c.fn->held_()[0]; const Value c3_96015 = c.fn->held_()[1]; const Value k2_96021 = c.fn->held_()[2]; const Value k22_96022 = c.fn->held_()[3]; const Value ox2_96019 = c.fn->held_()[4]; const Value oy2_96020 = c.fn->held_()[5]; const Value see3_96023 = c.fn->held_()[6]; Box* leaf4_95964 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_95963 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_95962 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw5_95954 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_96018 = c.fn->held_()[11]; Box* notes_95961 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_96026 = c[0]; 
(void)({ const Value t229503 = self; ({ const Value t229504[] = {Value(false)}; invoke(t229503, NM(121), SITE(143369), t229504, uint32_t(1)); }); });
(void)({ const bool t229505 = (less(get(get(K2_96026, NM(207), SITE(143370)), NM(65), SITE(143371)), Value(0.1), 1) || equal(get(get(get(K2_96026, NM(515), SITE(143372)), NM(104), SITE(143373)), NM(80), SITE(143374)), TX(191))); set(self, NM(549), Value(t229505), SITE(143375)); t229505; });
Value x_96027 = ({ const Value t229506 = K2_96026; ({ const Value t229507[] = {get(at19_95953, NM(103), SITE(143376)), get(at19_95953, NM(522), SITE(143377))}; invoke(t229506, NM(523), SITE(143378), t229507, uint32_t(2)); }); }); Value y_96028 = ({ const Value t229508 = K2_96026; ({ const Value t229509[] = {get(at19_95953, NM(552), SITE(143379)), get(at19_95953, NM(522), SITE(143380))}; invoke(t229508, NM(524), SITE(143381), t229509, uint32_t(2)); }); });
(void)({ const Value t229510 = c3_96015; ({ const Value t229511[] = {k2_96021, Value(0.0), Value(0.0), k22_96022, Value(((num(ox2_96019) - num(x_96027)) * num(k2_96021))), Value(((num(oy2_96020) - num(y_96028)) * num(k22_96022)))}; invoke(t229510, NM(118), SITE(143382), t229511, uint32_t(6)); }); });
(void)({ const Value t229512 = c3_96015; invoke(t229512, NM(119), SITE(143383), nullptr, uint32_t(0)); });
if (truthy(see3_96023)) {
{
(void)(leaf4_95964->v = ({ const Value t229513 = get(K2_96026, NM(207), SITE(143384)); ({ const Value t229514[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t229513, NM(193), SITE(143385), t229514, uint32_t(1)); }); }));
(void)(hue3_95963->v = Value(function(w16029, "hue3", 1, {K2_96026, at19_95953}, 2)));
(void)(tone3_95962->v = made(SHAPE(2240), {Value(less(get(get(K2_96026, NM(207), SITE(143386)), NM(65), SITE(143387)), Value(0.3), 1)), ({ const Value t229515[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_95963->v, undefined, t229515, uint32_t(1)); }), ({ const Value t229516[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_95963->v, undefined, t229516, uint32_t(1)); }), ({ const Value t229517[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_95963->v, undefined, t229517, uint32_t(1)); }), ({ const Value t229518[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_95963->v, undefined, t229518, uint32_t(1)); }), listed({({ const Value t229519[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_95963->v, undefined, t229519, uint32_t(1)); }), ({ const Value t229520[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_95963->v, undefined, t229520, uint32_t(1)); })}), ({ const Value t229522 = get(K2_96026, NM(611), SITE(143388)); truthy(t229522) ? t229522 : ({ const Value t229521[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_95963->v, undefined, t229521, uint32_t(1)); }); }), (less(get(K2_96026, NM(559), SITE(143394)), Value(0.4), 1) ? ({ const Value t229523 = K2_96026; ({ const Value t229524[] = {get(get(K2_96026, NM(207), SITE(143389)), NM(104), SITE(143390)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_96026, NM(207), SITE(143391)), NM(502), SITE(143392))))))}; invoke(t229523, NM(480), SITE(143393), t229524, uint32_t(3)); }); }) : null)}));
if (truthy(get(at19_95953, NM(833), SITE(143395)))) {
(void)({ const Value t229525[] = {K2_96026}; call(draw5_95954->v, undefined, t229525, uint32_t(1)); });
} else {
(void)(notes_95961->v = ({ Value t229526 = Value(function(w16030, "", 0, {Value(reinterpret_cast<uint64_t>(draw5_95954), 0), K2_96026}, 2)); Value t229527 = Value(function(w16031, "", 1, {k2_96021, ox2_96019, m4_96018}, 2)); f392(t229526, t229527, Value(function(w16032, "", 1, {oy2_96020, k22_96022, m4_96018}, 2)), c3_96015); }));
}
}
} else {
(void)({ const Value t229528[] = {K2_96026}; call(draw5_95954->v, undefined, t229528, uint32_t(1)); });
}
return Value(1.0);
}
// put7 129091
Value f16036(Value n3_96044, Box* text2_95986, bool left_96042, Value own9_96041, Value out10_95982) { 
return Value(function(w16037, "", 3, {Value(reinterpret_cast<uint64_t>(text2_95986), 0), Value(left_96042), own9_96041, n3_96044, out10_95982}, 2));
}
// peak3 131175
Value f16139(Value p_96500, Value q2_96501, Value r4_96502, Value c2_96503, Value L5_96481) { 
return ({ const Value t230195 = L5_96481; ({ const Value t230196[] = {p_96500, q2_96501, r4_96502, r4_96502, c2_96503, Value(3.0)}; invoke(t230195, NM(767), SITE(143860), t230196, uint32_t(6)); }); });
}
// flanks2 131471
Value w16185(const Call& c) { Globals& G = *now_; (void)c;     Value land3_96791 = c[0]; Value i_96792 = c[1]; Value mid6_96793 = c[2]; Value front7_96794 = c[3]; 
Value l_96795 = Value(array());
(void)({ Value t230645; t230645 = ({ const Value t230646 = G.ENDS2_4313; const Value t230647 = element(t230646, ({ const Value t230648[] = {land3_96791, i_96792}; call(G.kindOf2_1242, undefined, t230648, uint32_t(2)); })); if (t230647.none()) goto L230644; ({ const Value t230649[] = {l_96795, i_96792}; call(t230647, t230646, t230649, uint32_t(2)); }); }); L230644: t230645; });
return (truthy(lengthOf(l_96795, SITE(144103))) ? ({ const Value t230650 = l_96795; ({ const Value t230651[] = {Value(function(w16186, "", 1, {mid6_96793, i_96792, front7_96794}, 2))}; invoke(t230650, NM(16), SITE(144102), t230651, uint32_t(1)); }); }) : null);
}
// constructor 131731
Value w16194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_96821 = c[0]; 
(void)({ const Value t230686 = scene3_96821; set(self, NM(186), t230686, SITE(144122)); t230686; });
(void)({ const Value t230687 = construct(global(NM(653), SITE(144123)), nullptr, uint32_t(0)); set(self, NM(302), t230687, SITE(144124)); t230687; });
return self;
}
// ground 131797
Value w16206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96877 = c[0]; Value lat2_96878 = c[1]; 
Value c2_96879 = get(self, NM(186), SITE(144204)); Value p_96880 = ({ Obj* t230794 = object(4); t230794->put(NM(103), X_96877); t230794->put(NM(552), ({ const Value t230795 = get(c2_96879, NM(4), SITE(144205)); ({ const Value t230796[] = {X_96877}; invoke(t230795, NM(42), SITE(144206), t230796, uint32_t(1)); }); })); t230794->put(NM(768), Value((num(({ const Value t230797[] = {({ const Value t230798 = get(c2_96879, NM(4), SITE(144207)); ({ const Value t230799[] = {X_96877}; invoke(t230798, NM(661), SITE(144208), t230799, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t230797, uint32_t(1)); })) - 30.0))); copyInto(t230794, ({ const Value t230800 = get(c2_96879, NM(174), SITE(144209)); ({ const Value t230801[] = {X_96877, Value(object())}; invoke(t230800, NM(1197), SITE(144210), t230801, uint32_t(2)); }); })); Value{t230794}; }); Value h4_96881 = ({ const Value t230802 = c2_96879; ({ const Value t230803[] = {p_96880, Value((-1.0)), Value((-num(lat2_96878))), X_96877}; invoke(t230802, NM(775), SITE(144211), t230803, uint32_t(4)); }); }); Value w_96882 = ({ const Value t230804 = c2_96879; ({ const Value t230805[] = {X_96877, ({ const Value t230806 = c2_96879; ({ const Value t230807[] = {p_96880, lat2_96878}; invoke(t230806, NM(776), SITE(144212), t230807, uint32_t(2)); }); }), h4_96881}; invoke(t230804, NM(777), SITE(144213), t230805, uint32_t(3)); }); });
return (equal(w_96882, null) ? h4_96881 : Value(Jmax(num(h4_96881), num(w_96882))));
}
// hut 133321
Value w16311(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97563 = c[0]; Value d_97564 = c[1]; Value w_97565 = c[2]; Value h4_97566 = c[3]; Value c2_97567 = c[4]; Value trim2_97568 = c[5]; Value t231782 = c[6]; if (t231782.undef()) t231782 = Value(object()); const Value t231783 = t231782; needObject(t231783); Value t231784 = get(t231783, NM(64), SITE(144774)); if (t231784.undef()) t231784 = Value(5.0); Value deep4_97569 = t231784; Value t231785 = get(t231783, NM(1083), SITE(144775)); if (t231785.undef()) t231785 = Value(0.24); Value door5_97570 = t231785; Value t231786 = get(t231783, NM(1692), SITE(144776)); if (t231786.undef()) t231786 = Value(0.0); Value porch_97571 = t231786; Value t231787 = get(t231783, NM(49), SITE(144777)); if (t231787.undef()) t231787 = Value(0.0); Value line10_97572 = t231787; Value t231788 = get(t231783, NM(752), SITE(144778)); if (t231788.undef()) t231788 = Value(0.0); Value tank4_97573 = t231788; 
(void)({ const Value t231789 = self; ({ const Value t231790[] = {add(X_97563, Value((num(w_97565) / 2.0))), d_97564}; invoke(t231789, NM(81), SITE(144779), t231790, uint32_t(2)); }); });
Value D11_97574 = add(d_97564, deep4_97569);
(void)({ const Value t231791 = self; ({ const Value t231792[] = {X_97563, add(X_97563, w_97565), d_97564, D11_97574, Value(0.0), h4_97566, c2_97567}; invoke(t231791, NM(488), SITE(144780), t231792, uint32_t(7)); }); });
(void)({ const Value t231793 = self; ({ const Value t231794[] = {X_97563, add(X_97563, w_97565), Value(0.0), Value(0.72), Value((num(d_97564) - 0.02)), ({ const Value t231795[] = {trim2_97568, Value(0.82)}; call(G.dim10_4391, undefined, t231795, uint32_t(2)); })}; invoke(t231793, NM(568), SITE(144781), t231794, uint32_t(6)); }); });
(void)({ const Value t231796 = self; ({ const Value t231797[] = {Value((num(X_97563) - 0.02)), d_97564, D11_97574, Value(0.0), Value(0.72), ({ const Value t231798[] = {trim2_97568, Value(0.68)}; call(G.dim10_4391, undefined, t231798, uint32_t(2)); })}; invoke(t231796, NM(271), SITE(144782), t231797, uint32_t(6)); }); });
Value q2_97575 = add(X_97563, Value((num(w_97565) * num(door5_97570))));
(void)({ const Value t231799 = self; ({ const Value t231800[] = {Value((num(q2_97575) - 0.5)), add(q2_97575, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_97564) - 0.04)), ({ const Value t231801[] = {trim2_97568, Value(1.1)}; call(G.dim10_4391, undefined, t231801, uint32_t(2)); })}; invoke(t231799, NM(568), SITE(144783), t231800, uint32_t(6)); }); });
(void)({ const Value t231802 = self; ({ const Value t231803[] = {Value((num(q2_97575) - 0.42)), add(q2_97575, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_97564) - 0.05)), ({ const Value t231804[] = {get(G.C2_4392, NM(53), SITE(144784)), Value(0.7)}; call(G.dim10_4391, undefined, t231804, uint32_t(2)); })}; invoke(t231802, NM(568), SITE(144785), t231803, uint32_t(6)); }); });
for (Walk t231805((less(w_97565, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t231805.next();) { Value u_97577 = t231805.now();
{
Value x_97578 = add(X_97563, Value((num(w_97565) * num(u_97577))));
(void)({ const Value t231806 = self; ({ const Value t231807[] = {Value((num(x_97578) - 0.52)), add(x_97578, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_97564) - 0.04)), ({ const Value t231808[] = {trim2_97568, Value(1.1)}; call(G.dim10_4391, undefined, t231808, uint32_t(2)); })}; invoke(t231806, NM(568), SITE(144786), t231807, uint32_t(6)); }); });
(void)({ const Value t231809 = self; ({ const Value t231810[] = {Value((num(x_97578) - 0.42)), add(x_97578, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_97564) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t231809, NM(568), SITE(144787), t231810, uint32_t(6)); }); });
{ double i_97579 = 1.0;
for (; (i_97579 < 4.0); (i_97579 = (i_97579 + 1.0))) {
(void)({ const Value t231812 = self; ({ const Value t231813[] = {Value((({ double t231814 = (num(x_97578) - 0.42); (t231814 + (i_97579 * 0.21)); }) - 0.012)), Value((({ double t231815 = (num(x_97578) - 0.42); (t231815 + (i_97579 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_97564) - 0.06)), get(G.C2_4392, NM(1848), SITE(144788))}; invoke(t231812, NM(568), SITE(144789), t231813, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231816 = self; ({ const Value t231817[] = {Value((num(X_97563) - 0.03)), add(d_97564, Value((num(deep4_97569) * 0.4))), add(add(d_97564, Value((num(deep4_97569) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t231816, NM(271), SITE(144790), t231817, uint32_t(6)); }); });
double R6_97576 = 0.46;
(void)({ const Value t231818 = self; ({ const Value t231819[] = {X_97563, add(X_97563, w_97565), h4_97566, add(h4_97566, Value(R6_97576)), d_97564, ({ const Value t231820[] = {c2_97567, Value(0.98)}; call(G.dim10_4391, undefined, t231820, uint32_t(2)); })}; invoke(t231818, NM(568), SITE(144791), t231819, uint32_t(6)); }); });
(void)({ const Value t231821 = self; ({ const Value t231822[] = {X_97563, add(X_97563, w_97565), h4_97566, add(h4_97566, Value(R6_97576)), D11_97574, ({ const Value t231823[] = {c2_97567, Value(0.7)}; call(G.dim10_4391, undefined, t231823, uint32_t(2)); })}; invoke(t231821, NM(568), SITE(144792), t231822, uint32_t(6)); }); });
(void)({ const Value t231824 = self; ({ const Value t231825[] = {X_97563, d_97564, D11_97574, h4_97566, add(h4_97566, Value(R6_97576)), ({ const Value t231826[] = {c2_97567, Value(0.76)}; call(G.dim10_4391, undefined, t231826, uint32_t(2)); })}; invoke(t231824, NM(271), SITE(144793), t231825, uint32_t(6)); }); });
(void)({ const Value t231827 = self; ({ const Value t231828[] = {add(X_97563, w_97565), d_97564, D11_97574, h4_97566, add(h4_97566, Value(R6_97576)), ({ const Value t231829[] = {c2_97567, Value(0.82)}; call(G.dim10_4391, undefined, t231829, uint32_t(2)); })}; invoke(t231827, NM(271), SITE(144794), t231828, uint32_t(6)); }); });
(void)({ const Value t231830 = self; ({ const Value t231831[] = {Value((num(X_97563) - 0.04)), add(add(X_97563, w_97565), Value(0.04)), Value((num(h4_97566) - 0.1)), add(h4_97566, Value(0.02)), Value((num(d_97564) - 0.05)), ({ const Value t231832[] = {trim2_97568, Value(0.95)}; call(G.dim10_4391, undefined, t231832, uint32_t(2)); })}; invoke(t231830, NM(568), SITE(144795), t231831, uint32_t(6)); }); });
{
Value x_97580 = add(X_97563, Value((num(w_97565) * 0.38))); double y_97581 = ((2.42 < (num(h4_97566) - 0.3)) ? 2.42 : 1.6);
{ double i_97582 = 0.0;
for (; (i_97582 < 5.0); (i_97582 = (i_97582 + 1.0))) {
{
double a2_97583 = (i_97582 * 1.2566);
(void)({ const Value t231834 = self; ({ const Value t231835[] = {add(x_97580, Value((std::cos(a2_97583) * 0.17))), Value((y_97581 + (std::sin(a2_97583) * 0.17))), Value(0.1), Value((num(d_97564) - 0.03)), ({ const Value t231836[] = {trim2_97568, Value(1.15)}; call(G.dim10_4391, undefined, t231836, uint32_t(2)); })}; invoke(t231834, NM(349), SITE(144796), t231835, uint32_t(5)); }); });
}
} }
(void)({ const Value t231837 = self; ({ const Value t231838[] = {x_97580, Value(y_97581), Value(0.09), Value((num(d_97564) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t231837, NM(349), SITE(144797), t231838, uint32_t(5)); }); });
}
if (truthy(porch_97571)) {
{
for (Walk t231839(listed({Value(0.05), Value(0.5), Value(0.95)})); t231839.next();) { Value e_97584 = t231839.now();
(void)({ const Value t231840 = self; ({ const Value t231841[] = {add(X_97563, Value((num(w_97565) * num(e_97584)))), Value((num(d_97564) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t231842[] = {get(G.C2_4392, NM(53), SITE(144798)), Value(0.9)}; call(G.dim10_4391, undefined, t231842, uint32_t(2)); })}; invoke(t231840, NM(700), SITE(144799), t231841, uint32_t(6)); }); });
}
(void)({ const Value t231843 = self; ({ const Value t231844[] = {Value((num(X_97563) - 0.2)), add(add(X_97563, w_97565), Value(0.2)), Value((num(d_97564) - 2.2)), d_97564, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t231843, NM(675), SITE(144800), t231844, uint32_t(7)); }); });
{ double i_97585 = 0.0;
for (; ({ double t231846 = i_97585; (t231846 < (num(w_97565) / 0.5)); }); (i_97585 = (i_97585 + 1.0))) {
(void)({ const Value t231847 = self; ({ const Value t231848[] = {Value(({ double t231849 = (num(X_97563) - 0.15); (t231849 + (i_97585 * 0.5)); })), ({ Value t231850 = add(X_97563, Value(0.1)); add(t231850, Value((i_97585 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_97564) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t231847, NM(568), SITE(144801), t231848, uint32_t(6)); }); });
} }
(void)({ const Value t231851 = self; ({ const Value t231852[] = {add(X_97563, Value(0.2)), Value((num(add(X_97563, w_97565)) - 0.2)), Value((num(d_97564) - 1.6)), d_97564, Value(0.0), Value(0.3), ({ const Value t231853[] = {c2_97567, Value(0.8)}; call(G.dim10_4391, undefined, t231853, uint32_t(2)); })}; invoke(t231851, NM(488), SITE(144802), t231852, uint32_t(7)); }); });
}
}
if (truthy(tank4_97573)) {
{
(void)({ const Value t231854 = self; ({ const Value t231855[] = {Value((num(add(X_97563, w_97565)) - 1.5)), Value((num(add(X_97563, w_97565)) - 0.5)), add(d_97564, Value(2.0)), add(d_97564, Value(3.0)), h4_97566, add(h4_97566, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t231854, NM(488), SITE(144803), t231855, uint32_t(7)); }); });
}
}
if (truthy(line10_97572)) {
(void)({ const Value t231856 = self; ({ const Value t231857[] = {add(X_97563, Value(0.3)), Value((num(add(X_97563, w_97565)) - 1.9)), add(d_97564, Value(1.6)), add(h4_97566, Value(1.5)), h4_97566}; invoke(t231856, NM(3409), SITE(144804), t231857, uint32_t(5)); }); });
}
return undefined;
}
// build 133972
Value w16379(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98050 = c[0]; Value X_98051 = c[1]; Value near14_98052 = c[2]; Value s2_98053 = c[3]; 
Value n3_98054 = get(K2_98050, NM(126), SITE(145211));
if (equal(n3_98054, Value((less(s2_98053, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t232790 = K2_98050; ({ const Value t232791[] = {add(X_98051, Value(8.0)), Value(7.0)}; invoke(t232790, NM(81), SITE(145212), t232791, uint32_t(2)); }); });
(void)({ const Value t232792 = K2_98050; ({ const Value t232793[] = {add(X_98051, Value(2.0)), add(X_98051, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_4392, NM(53), SITE(145213)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t232792, NM(494), SITE(145214), t232793, uint32_t(10)); }); });
(void)({ const Value t232794 = K2_98050; ({ const Value t232795[] = {add(X_98051, Value(2.0)), add(X_98051, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t232796[] = {get(G.C2_4392, NM(3410), SITE(145215)), Value(0.84)}; call(G.dim10_4391, undefined, t232796, uint32_t(2)); })}; invoke(t232794, NM(568), SITE(145216), t232795, uint32_t(6)); }); });
{ double i_98055 = 0.0;
for (; (i_98055 < 3.0); (i_98055 = (i_98055 + 1.0))) {
{
(void)({ const Value t232798 = K2_98050; ({ const Value t232799[] = {({ Value t232800 = add(X_98051, Value(3.0)); add(t232800, Value((i_98055 * 4.0))); }), ({ Value t232801 = add(X_98051, Value(4.3)); add(t232801, Value((i_98055 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_4392, NM(228), SITE(145217))}; invoke(t232798, NM(568), SITE(145218), t232799, uint32_t(6)); }); });
(void)({ const Value t232802 = K2_98050; ({ const Value t232803[] = {({ Value t232804 = add(X_98051, Value(2.9)); add(t232804, Value((i_98055 * 4.0))); }), ({ Value t232805 = add(X_98051, Value(4.4)); add(t232805, Value((i_98055 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t232802, NM(568), SITE(145219), t232803, uint32_t(6)); }); });
for (Walk t232806(listed({Value((-0.5)), Value(1.35)})); t232806.next();) { Value e_98056 = t232806.now();
(void)({ const Value t232807 = K2_98050; ({ const Value t232808[] = {add(({ Value t232809 = add(X_98051, Value(3.0)); add(t232809, Value((i_98055 * 4.0))); }), e_98056), add(({ Value t232810 = add(X_98051, Value(3.45)); add(t232810, Value((i_98055 * 4.0))); }), e_98056), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t232807, NM(568), SITE(145220), t232808, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t232811 = K2_98050; ({ const Value t232812[] = {add(X_98051, Value(5.2)), add(X_98051, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t232813[] = {get(G.C2_4392, NM(53), SITE(145221)), Value(0.6)}; call(G.dim10_4391, undefined, t232813, uint32_t(2)); })}; invoke(t232811, NM(568), SITE(145222), t232812, uint32_t(6)); }); });
(void)({ const Value t232814 = K2_98050; ({ const Value t232815[] = {add(X_98051, Value(2.2)), add(X_98051, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_4392, NM(133), SITE(145223)), Value(2.0)}; invoke(t232814, NM(568), SITE(145224), t232815, uint32_t(7)); }); });
(void)({ const Value t232816 = get(K2_98050, NM(197), SITE(145225)); ({ const Value t232817[] = {made(SHAPE(2253), {add(X_98051, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t232816, NM(2), SITE(145226), t232817, uint32_t(1)); }); });
{ double i_98057 = 0.0;
for (; (i_98057 < 3.0); (i_98057 = (i_98057 + 1.0))) {
{
(void)({ const Value t232819 = K2_98050; ({ const Value t232820[] = {({ Value t232821 = add(X_98051, Value(4.0)); add(t232821, Value((i_98057 * 4.0))); }), Value(4.4)}; invoke(t232819, NM(81), SITE(145227), t232820, uint32_t(2)); }); });
(void)({ const Value t232822 = K2_98050; ({ const Value t232823[] = {({ Value t232824 = add(X_98051, Value(3.0)); add(t232824, Value((i_98057 * 4.0))); }), ({ Value t232825 = add(X_98051, Value(5.2)); add(t232825, Value((i_98057 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_4392, NM(53), SITE(145228))}; invoke(t232822, NM(488), SITE(145229), t232823, uint32_t(7)); }); });
(void)({ const Value t232826 = K2_98050; ({ const Value t232827[] = {({ Value t232828 = add(X_98051, Value(3.3)); add(t232828, Value((i_98057 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(145230))}; invoke(t232826, NM(700), SITE(145231), t232827, uint32_t(6)); }); });
(void)({ const Value t232829 = K2_98050; ({ const Value t232830[] = {({ Value t232831 = add(X_98051, Value(4.9)); add(t232831, Value((i_98057 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4392, NM(53), SITE(145232))}; invoke(t232829, NM(700), SITE(145233), t232830, uint32_t(6)); }); });
(void)({ const Value t232832 = K2_98050; ({ const Value t232833[] = {({ Value t232834 = add(X_98051, Value(3.5)); add(t232834, Value((i_98057 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232832, NM(1785), SITE(145234), t232833, uint32_t(4)); }); });
(void)({ const Value t232835 = K2_98050; ({ const Value t232836[] = {({ Value t232837 = add(X_98051, Value(4.5)); add(t232837, Value((i_98057 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t232835, NM(1785), SITE(145235), t232836, uint32_t(4)); }); });
}
} }
(void)({ const Value t232838 = K2_98050; ({ const Value t232839[] = {X_98051, add(X_98051, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232838, NM(1838), SITE(145236), t232839, uint32_t(4)); }); });
}
} else {
if (equal(n3_98054, Value((less(s2_98053, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t232840 = K2_98050; ({ const Value t232841[] = {add(X_98051, Value(10.0)), Value(16.0)}; invoke(t232840, NM(81), SITE(145237), t232841, uint32_t(2)); }); });
(void)({ const Value t232842 = K2_98050; ({ const Value t232843[] = {X_98051, add(X_98051, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t232842, NM(494), SITE(145238), t232843, uint32_t(10)); }); });
(void)({ const Value t232844 = K2_98050; ({ const Value t232845[] = {add(X_98051, Value(2.0)), add(X_98051, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t232844, NM(568), SITE(145239), t232845, uint32_t(6)); }); });
{ double i_98058 = 0.0;
for (; (i_98058 < 4.0); (i_98058 = (i_98058 + 1.0))) {
(void)({ const Value t232847 = K2_98050; ({ const Value t232848[] = {({ Value t232849 = add(X_98051, Value(2.0)); add(t232849, Value((i_98058 * 1.4))); }), ({ Value t232850 = add(X_98051, Value(3.3)); add(t232850, Value((i_98058 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t232847, NM(568), SITE(145240), t232848, uint32_t(6)); }); });
} }
(void)f4447(K2_98050, add(X_98051, Value(1.0)), 9.0);
(void)({ const Value t232851 = K2_98050; ({ const Value t232852[] = {X_98051, add(X_98051, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t232851, NM(1838), SITE(145241), t232852, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232853[] = {K2_98050, X_98051, near14_98052, s2_98053, made(SHAPE(2259), {Value(1.0), Value(1.0)})}; call(G.fields_8106, undefined, t232853, uint32_t(5)); });
}
}
if (((Jmod(num(n3_98054), 4.0) == 2.0) && less(near14_98052, Value(0.6), 0))) {
(void)f4447(K2_98050, add(X_98051, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_98054), 2.0) == 0.0)) {
(void)({ const Value t232854 = K2_98050; ({ const Value t232855[] = {Value((num(X_98051) - 2.6)), Value(3.0)}; invoke(t232854, NM(3415), SITE(145242), t232855, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98054), 3.0) == 0.0)) {
(void)({ const Value t232856 = K2_98050; ({ const Value t232857[] = {add(X_98051, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232858 = K2_98050; ({ const Value t232859[] = {listed({get(G.C2_4392, NM(24), SITE(145243)), get(G.C2_4392, NM(559), SITE(145244)), get(G.C2_4392, NM(1664), SITE(145245))})}; invoke(t232858, NM(1137), SITE(145246), t232859, uint32_t(1)); }); }), get(G.C2_4392, NM(559), SITE(145247))}; invoke(t232856, NM(3416), SITE(145248), t232857, uint32_t(5)); }); });
}
return undefined;
}
// zone 134543
Value f16413(Value q2_98231, Value ZONES_98227) { 
return element(ZONES_98227, std::floor(Jmod((Jmod((num(q2_98231) / 64.0), 4.0) + 4.0), 4.0)));
}
// function 136206
Value w16509(const Call& c) { (void)c;     Value q2_98677 = c[0]; 
return made(SHAPE(539), {get(q2_98677, NM(60), SITE(146335)), get(q2_98677, NM(129), SITE(146336))});
}
// V5 136377
Value f16549(Value f3_98877, Value u_98878, Value d_98879, Value pt_98860, Value A3_98870) { 
return ({ Arr* t234999 = array(2); t234999->push(f3_98877); spread(t234999, ({ const Value t235000[] = {f3_98877, u_98878, d_98879}; call(A3_98870, undefined, t235000, uint32_t(3)); })); const Value t234999r = call(pt_98860, undefined, t234999->a, uint32_t(t234999->n)); keep(t234999); t234999r; });
}
// function 136481
Value w16578(const Call& c) { Globals& G = *now_; (void)c;   const Value R6_98989 = c.fn->held_()[0]; const Value i_98994 = c.fn->held_()[1]; const Value lats_98980 = c.fn->held_()[2]; const Value l_98978 = c.fn->held_()[3]; const Value h4_98962 = c.fn->held_()[4]; const Value s2_98993 = c.fn->held_()[5]; const Value side8_98988 = c.fn->held_()[6]; const Value base11_98976 = c.fn->held_()[7];  Value v_98995 = c[0]; Value j_98996 = c[1]; 
Value p_98997 = element(R6_98989, i_98994); double up6_98998 = (truthy(j_98996) ? std::fabs(({ double t235277 = ({ Value t235274 = element(p_98997, ({ Value t235273 = add(j_98996, Value(1.0)); Jmin(num(t235273), (num(lengthOf(lats_98980, SITE(146692))) - 1.0)); })); (num(t235274) - num(element(p_98997, (num(j_98996) - 1.0)))); }); (t235277 / ({ Value t235276 = element(lats_98980, ({ Value t235275 = add(j_98996, Value(1.0)); Jmin(num(t235275), (num(lengthOf(lats_98980, SITE(146693))) - 1.0)); })); (num(t235276) - num(element(lats_98980, (num(j_98996) - 1.0)))); })); })) : 0.1); double i0_98999 = Jmax(0.0, (num(i_98994) - 1.0)); double i1_99000 = ({ double t235278 = (num(lengthOf(l_98978, SITE(146694))) - 1.0); Jmin(t235278, num(add(i_98994, Value(1.0)))); }); double al_99001 = ({ double t235281 = ({ Value t235279 = element(element(R6_98989, i1_99000), j_98996); (num(t235279) - num(element(element(R6_98989, i0_98999), j_98996))); }); (t235281 / Jmax(0.5, ({ Value t235280 = element(l_98978, i1_99000); (num(t235280) - num(element(l_98978, i0_98999))); }))); }); Value sh4_99002 = ({ const Value t235282[] = {Value((({ double t235287 = (((0.96 - (0.2 * up6_98998)) - ((0.16 * al_99001) * ((al_99001 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t235283[] = {get(h4_98962, NM(516), SITE(146695)), Value(72.0), Value((({ double t235284 = (num(s2_98993) / 70.0); (t235284 + ((num(side8_98988) * num(v_98995)) / 40.0)); }) + 90.0))}; call(G.noise_269, undefined, t235283, uint32_t(3)); })))); (t235287 + (0.1 * num(({ const Value t235285[] = {get(h4_98962, NM(516), SITE(146696)), Value(74.0), Value((({ double t235286 = (num(s2_98993) / 19.0); (t235286 + ((num(side8_98988) * num(v_98995)) / 13.0)); }) + 400.0))}; call(G.noise_269, undefined, t235285, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_264, undefined, t235282, uint32_t(3)); });
return ({ const Value t235288[] = {base11_98976, sh4_99002}; call(G.dim12_4489, undefined, t235288, uint32_t(2)); });
}
// function 136947
Value w16712(const Call& c) { (void)c;   const Value h4_99695 = c.fn->held_()[0];  Value s2_99717 = c[0]; 
return Value((less(s2_99717, add(get(h4_99695, NM(60), SITE(147180)), Value(18.0)), 1) && less(s2_99717, Value((num(get(h4_99695, NM(129), SITE(147181))) - 18.0)), 0)));
}
// mesh 137329
Value w16764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_99973 = c[0]; Value out10_99974 = c[1]; Value i_99975 = c[2]; 
Value V5_99976 = Value(array()); Value q2_99977 = get(self, NM(779), SITE(147652)); double a2_99978 = ({ Value t236513 = get(i_99975, NM(152), SITE(147653)); (num(t236513) * G.CHUNK_4486); }); double b_99979 = (a2_99978 + G.CHUNK_4486); Value D11_99980 = get(self, NM(1084), SITE(147654)); Value put7_99983 = Value(function(w16767, "put7", 5, {D11_99980, V5_99976, self}, 2)); double H7_99984 = 6.2;
for (Walk t236514(({ const Value t236516 = ({ Arr* t236515 = array(1); spread(t236515, get(self, NM(3459), SITE(147655))); Value{t236515}; }); invoke(t236516, NM(59), SITE(147656), nullptr, uint32_t(0)); })); t236514.next();) { Value e_100009 = t236514.now();
if (f16769(get(e_100009, NM(481), SITE(147657)), a2_99978, b_99979)) {
{
Value f3_100010 = f16765(Value(({ Value t236517 = get(e_100009, NM(481), SITE(147658)); (num(t236517) - (num(get(e_100009, NM(1013), SITE(147659))) / 2.0)); })), sc_99973, out10_99974); Value g_100011 = f16765(({ Value t236518 = get(e_100009, NM(481), SITE(147660)); add(t236518, Value((num(get(e_100009, NM(1013), SITE(147661))) / 2.0))); }), sc_99973, out10_99974);
for (Walk t236519(listed({listed({Value(function(w16770, "", 0, {}, 2)), f3_100010, g_100011, Value((-1.0)), Value(1.0)}), listed({Value(function(w16771, "", 1, {}, 2)), g_100011, f3_100010, Value((-1.0)), Value(1.0)})})); t236519.next();) { const Value t236520 = listOf(t236519.now()); Value o_100013 = element(t236520, 0.0); Value x_100014 = element(t236520, 1.0); Value y_100015 = element(t236520, 2.0); Value m0_100016 = element(t236520, 3.0); Value m1_100017 = element(t236520, 4.0);
(void)({ const Value t236521[] = {get(e_100009, NM(221), SITE(147662)), f16766(x_100014, ({ const Value t236522[] = {x_100014}; call(o_100013, undefined, t236522, uint32_t(1)); }), Value(0.0), out10_99974), f16766(y_100015, ({ const Value t236523[] = {y_100015}; call(o_100013, undefined, t236523, uint32_t(1)); }), Value(0.0), out10_99974), f16766(y_100015, ({ const Value t236524[] = {y_100015}; call(o_100013, undefined, t236524, uint32_t(1)); }), Value(H7_99984), out10_99974), f16766(x_100014, ({ const Value t236525[] = {x_100014}; call(o_100013, undefined, t236525, uint32_t(1)); }), Value(H7_99984), out10_99974), Value(0.92), m0_100016, m1_100017}; call(put7_99983, undefined, t236521, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_99977, NM(83), SITE(147663)), TX(273))) {
{ double x_100018 = (std::floor((num(get(q2_99977, NM(129), SITE(147664))) / 12.0)) - 1.0);
for (; ({ double t236527 = (x_100018 * 12.0); less(Value(t236527), get(q2_99977, NM(60), SITE(147665)), 3); }); (x_100018 = (x_100018 - 1.0))) {
{
double s2_100019 = (x_100018 * 12.0);
if (!f16769(Value(s2_100019), a2_99978, b_99979)) {
continue;
}
Value f3_100020 = f16765(Value(s2_100019), sc_99973, out10_99974); Value g_100021 = f16765(Value((s2_100019 + 12.0)), sc_99973, out10_99974); Value key7_100022 = add(TX(13890), Value(Jmod((Jmod(x_100018, 6.0) + 6.0), 6.0))); Value d_100023 = ({ const Value t236528 = D11_99980; ({ const Value t236529[] = {key7_100022}; invoke(t236528, NM(75), SITE(147666), t236529, uint32_t(1)); }); });
if (({ Value t236533 = ({ Value t236531; t236531 = ({ const Value t236532 = d_100023; if (t236532.none()) goto L236530; get(t236532, NM(7), SITE(147667)); }); L236530: t236531; }); equal(t236533, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t236534(listed({Value((-8.62)), add(get(f3_100020, NM(770), SITE(147668)), Value(1.62))})); t236534.next();) { Value o_100024 = t236534.now();
(void)({ const Value t236535[] = {key7_100022, f16766(f3_100020, o_100024, add(Value(H7_99984), element(get(d_100023, NM(488), SITE(147669)), 1.0)), out10_99974), f16766(g_100021, o_100024, add(Value(H7_99984), element(get(d_100023, NM(488), SITE(147670)), 1.0)), out10_99974), f16766(g_100021, o_100024, add(Value(H7_99984), element(get(d_100023, NM(488), SITE(147671)), 3.0)), out10_99974), f16766(f3_100020, o_100024, add(Value(H7_99984), element(get(d_100023, NM(488), SITE(147672)), 3.0)), out10_99974)}; call(put7_99983, undefined, t236535, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t236536 = get(q2_99977, NM(1718), SITE(147673)); ({ const Value t236537[] = {Value(function(w16772, "", 2, {put7_99983, q2_99977, sc_99973, out10_99974, Value(a2_99978), Value(b_99979)}, 2))}; invoke(t236536, NM(21), SITE(147674), t236537, uint32_t(1)); }); });
if (equal(get(q2_99977, NM(83), SITE(147675)), TX(1969))) {
{
Value s2_100035 = (less(get(q2_99977, NM(271), SITE(147678)), Value(0.0), 1) ? Value((num(get(q2_99977, NM(60), SITE(147676))) - 9.3)) : add(get(q2_99977, NM(129), SITE(147677)), Value(9.3)));
if ((f16769(s2_100035, a2_99978, b_99979) && less(get(q2_99977, NM(271), SITE(147679)), Value(0.0), 1))) {
{
Value f3_100036 = f16765(s2_100035, sc_99973, out10_99974); double y_100037 = 7.35;
(void)({ const Value t236538[] = {TX(13891), f16766(f3_100036, Value((-6.5)), Value(y_100037), out10_99974), f16766(f3_100036, Value(1.6), Value(y_100037), out10_99974), f16766(f3_100036, Value(1.6), Value((y_100037 + 1.33)), out10_99974), f16766(f3_100036, Value((-6.5)), Value((y_100037 + 1.33)), out10_99974)}; call(put7_99983, undefined, t236538, uint32_t(5)); });
}
}
}
}
for (Walk t236539(get(self, NM(2426), SITE(147680))); t236539.next();) { Value w_100038 = t236539.now();
if (f16769(get(w_100038, NM(481), SITE(147681)), a2_99978, b_99979)) {
{
Value f3_100039 = f16765(get(w_100038, NM(481), SITE(147682)), sc_99973, out10_99974); Value d_100040 = ({ const Value t236540 = D11_99980; ({ const Value t236541[] = {get(w_100038, NM(221), SITE(147683))}; invoke(t236540, NM(75), SITE(147684), t236541, uint32_t(1)); }); });
if (({ Value t236545 = ({ Value t236543; t236543 = ({ const Value t236544 = d_100040; if (t236544.none()) goto L236542; get(t236544, NM(7), SITE(147685)); }); L236542: t236543; }); equal(t236545, ({ 0.0; undefined; })); })) {
continue;
}
const Value t236546 = listOf(f16766(f3_100039, Value((30.0 - num(get(w_100038, NM(522), SITE(147686))))), Value(0.0), out10_99974)); Value x_100041 = element(t236546, 0.0); Value z_100042 = element(t236546, 2.0); double y_100043 = ({ Value t236547 = get(f3_100039, NM(552), SITE(147687)); (num(t236547) - num(get(out10_99974, NM(8), SITE(147688)))); }); Value u_100044 = Value(function(w16774, "u", 1, {d_100040, self}, 2)); Value v_100045 = Value(function(w16775, "v", 1, {d_100040, self}, 2)); const Value t236548 = listOf(get(d_100040, NM(488), SITE(147689))); Value m0_100046 = element(t236548, 0.0); Value h0_100047 = element(t236548, 1.0); Value m1_100048 = element(t236548, 2.0); Value h1_100049 = element(t236548, 3.0);
for (Walk t236549(listed({listed({m0_100046, h0_100047}), listed({m1_100048, h0_100047}), listed({m1_100048, h1_100049}), listed({m0_100046, h0_100047}), listed({m1_100048, h1_100049}), listed({m0_100046, h1_100049})})); t236549.next();) { const Value t236550 = listOf(t236549.now()); Value m3_100052 = element(t236550, 0.0); Value h4_100053 = element(t236550, 1.0);
(void)({ const Value t236551 = V5_99976; ({ const Value t236552[] = {x_100041, add(Value(y_100043), h4_100053), z_100042, ({ const Value t236553[] = {m3_100052}; call(u_100044, undefined, t236553, uint32_t(1)); }), ({ const Value t236554[] = {h4_100053}; call(v_100045, undefined, t236554, uint32_t(1)); }), ({ const Value t236555 = m3_100052; truthy(t236555) ? t236555 : Value(0.001); }), Value(1.0)}; invoke(t236551, NM(2), SITE(147690), t236552, uint32_t(7)); }); });
}
}
}
}
return V5_99976;
}
// LANE 138796
Value w16826(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANE5_4617;
}
// rnd2 139093
Value w16861(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4575 = ({ double t236960 = G.seed_4575; double(i32(t236960) ^ i32(double(int32_t(u32(G.seed_4575) << (u32(13.0) & 31))))); }));
(void)(G.seed_4575 = ({ double t236961 = G.seed_4575; double(i32(t236961) ^ i32(double(u32(G.seed_4575) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4575 = ({ double t236962 = G.seed_4575; double(i32(t236962) ^ i32(double(int32_t(u32(G.seed_4575) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4575) >> (u32(0.0) & 31)) / 4294967296.0));
}
// near10 139851
Value w16893(const Call& c) { (void)c;     Value w_100435 = c[0]; Value X_100436 = c[1]; 
return Value((less(X_100436, Value((num(get(get(w_100435, NM(457), SITE(148321)), NM(103), SITE(148322))) - 420.0)), 1) && less(X_100436, add(({ Value t237482 = get(get(w_100435, NM(457), SITE(148323)), NM(103), SITE(148324)); add(t237482, get(get(w_100435, NM(457), SITE(148325)), NM(101), SITE(148326))); }), Value(500.0)), 0)));
}
// quad 140643
Value w16902(const Call& c) { (void)c;     Value V5_100460 = c[0]; Value a2_100461 = c[1]; Value b_100462 = c[2]; Value c2_100463 = c[3]; Value d_100464 = c[4]; Value u0_100465 = c[5]; Value v0_100466 = c[6]; Value u1_100467 = c[7]; Value v1_100468 = c[8]; 
return ({ const Value t237543 = V5_100460; ({ Arr* t237544 = array(18); spread(t237544, a2_100461); t237544->push(u0_100465); t237544->push(v1_100468); spread(t237544, b_100462); t237544->push(u1_100467); t237544->push(v1_100468); spread(t237544, c2_100463); t237544->push(u1_100467); t237544->push(v0_100466); spread(t237544, a2_100461); t237544->push(u0_100465); t237544->push(v1_100468); spread(t237544, c2_100463); t237544->push(u1_100467); t237544->push(v0_100466); spread(t237544, d_100464); t237544->push(u0_100465); t237544->push(v0_100466); const Value t237544r = invoke(t237543, NM(2), SITE(148380), t237544->a, uint32_t(t237544->n)); keep(t237544); t237544r; }); });
}
// inBri 141819
Value f17030(double s2_101148, Value bri_101122) { 
return ({ const Value t239271 = bri_101122; ({ const Value t239272[] = {Value(function(w17031, "", 1, {Value(s2_101148)}, 2))}; invoke(t239271, NM(208), SITE(149797), t239272, uint32_t(1)); }); });
}
// function 142120
Value w17088(const Call& c) { (void)c;   const Value X2_101386 = c.fn->held_()[0]; const Value r4_101387 = c.fn->held_()[1];  Value q2_101388 = c[0]; 
return Value((less(X2_101386, Value(((num(get(q2_101388, NM(103), SITE(150043))) - num(r4_101387)) - 20.0)), 1) && less(X2_101386, add(add(get(q2_101388, NM(101), SITE(150044)), r4_101387), Value(20.0)), 0)));
}
// S44 142493
Value f17163(double h0_101734, double h1_101735, Value col_101736, double off3_101737, double off1_101738, Value L5_101666, Value A3_101731, Value B14_101732, Value C7_101675, Value at19_101667, Value o_101708, Value side8_101687, Box* gb_101703, Value g_101701, Box* ga_101702, Value to2_101704) { if (missing(off3_101737)) off3_101737 = 0.0; if (missing(off1_101738)) off1_101738 = off3_101737; 
return ({ const Value t240230 = L5_101666; ({ const Value t240231[] = {f17160(A3_101731, off3_101737, Value(h0_101734), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17160(B14_101732, off3_101737, Value(h0_101734), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17160(B14_101732, off1_101738, Value(h1_101735), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), f17160(A3_101731, off1_101738, Value(h1_101735), C7_101675, at19_101667, o_101708, side8_101687, gb_101703, g_101701, ga_101702, to2_101704), col_101736, Value(3.0)}; invoke(t240230, NM(767), SITE(150641), t240231, uint32_t(6)); }); });
}
// pt 143200
Value w17251(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_102368 = c.fn->held_()[0];  Value X_102390 = c[0]; Value o_102391 = c[1]; Value h4_102392 = c[2]; 
Value p_102393 = ({ const Value t241576 = self; ({ const Value t241577[] = {X_102390, out10_102368}; invoke(t241576, NM(178), SITE(152182), t241577, uint32_t(2)); }); }); Value l_102394 = ({ const Value t241578[] = {p_102393, o_102391}; call(G.lay3_4171, undefined, t241578, uint32_t(2)); });
return listed({({ Value t241579 = get(p_102393, NM(7), SITE(152183)); add(t241579, element(l_102394, 0.0)); }), Value((num(h4_102392) - num(get(out10_102368, NM(8), SITE(152184))))), ({ Value t241580 = get(p_102393, NM(522), SITE(152185)); add(t241580, element(l_102394, 1.0)); })});
}
// pt 143317
Value f17271(Value p_102572, Value y_102573, Value out10_102549, Value i_102548, Value off3_102555) { Globals& G = *now_; 
Value v_102574 = ({ const Value t241860[] = {p_102572, f17269(p_102572, i_102548, off3_102555)}; call(G.aside_4172, undefined, t241860, uint32_t(2)); });
return listed({({ Value t241861 = get(p_102572, NM(7), SITE(152421)); add(t241861, element(v_102574, 0.0)); }), add(Value(({ Value t241862 = get(p_102572, NM(552), SITE(152422)); (num(t241862) - num(get(out10_102549, NM(8), SITE(152423)))); })), y_102573), ({ Value t241863 = get(p_102572, NM(522), SITE(152424)); add(t241863, element(v_102574, 1.0)); })});
}
// function 144043
Value w17349(const Call& c) { (void)c;     Value __102953 = c[0]; Value i_102954 = c[1]; 
return Value(double(i32(num(i_102954)) & i32(1.0)));
}
// line6 144368
Value w17366(const Call& c) { Globals& G = *now_; (void)c;     Value l_103011 = c[0]; Value x_103012 = c[1]; 
if (less(x_103012, element(element(l_103011, 0.0), 0.0), 2)) {
return element(element(l_103011, 0.0), 1.0);
}
{ double i_103013 = 1.0;
for (; ({ double t243048 = i_103013; less(Value(t243048), lengthOf(l_103011, SITE(153592)), 0); }); (i_103013 = (i_103013 + 1.0))) {
if (less(x_103012, element(element(l_103011, i_103013), 0.0), 2)) {
return ({ const Value t243049[] = {element(element(l_103011, (i_103013 - 1.0)), 1.0), element(element(l_103011, i_103013), 1.0), Value(({ double t243051 = (num(x_103012) - num(element(element(l_103011, (i_103013 - 1.0)), 0.0))); (t243051 / Jmax(0.000001, ({ Value t243050 = element(element(l_103011, i_103013), 0.0); (num(t243050) - num(element(element(l_103011, (i_103013 - 1.0)), 0.0))); }))); }))}; call(G.mix3_265, undefined, t243049, uint32_t(3)); });
}
} }
return element(({ const Value t243052 = l_103011; ({ const Value t243053[] = {Value((-1.0))}; invoke(t243052, NM(81), SITE(153593), t243053, uint32_t(1)); }); }), 1.0);
}
// cross5 145384
Value w17379(const Call& c) { (void)c;     Value a2_103058 = c[0]; Value b_103059 = c[1]; 
return listed({Value(({ double t243095 = ({ Value t243093 = element(a2_103058, 1.0); (num(t243093) * num(element(b_103059, 2.0))); }); (t243095 - ({ Value t243094 = element(a2_103058, 2.0); (num(t243094) * num(element(b_103059, 1.0))); })); })), Value(({ double t243098 = ({ Value t243096 = element(a2_103058, 2.0); (num(t243096) * num(element(b_103059, 0.0))); }); (t243098 - ({ Value t243097 = element(a2_103058, 0.0); (num(t243097) * num(element(b_103059, 2.0))); })); })), Value(({ double t243101 = ({ Value t243099 = element(a2_103058, 0.0); (num(t243099) * num(element(b_103059, 1.0))); }); (t243101 - ({ Value t243100 = element(a2_103058, 1.0); (num(t243100) * num(element(b_103059, 0.0))); })); }))});
}
// function 145490
Value w17414(const Call& c) { (void)c;   const Value z0_103185 = c.fn->held_()[0]; const Value z1_103186 = c.fn->held_()[1]; const double n3_103187 = num(c.fn->held_()[2]);  Value __103189 = c[0]; Value i_103190 = c[1]; 
return add(z0_103185, Value((((num(z1_103186) - num(z0_103185)) * num(i_103190)) / n3_103187)));
}
// skyJob 145878
Value w17462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103377 = c[0]; 
(void)({ const Value t243732 = made(SHAPE(2381), {get(q2_103377, NM(126), SITE(154161)), ({ const Value t243730 = get(self, NM(544), SITE(154162)); ({ const Value t243731[] = {q2_103377}; invoke(t243730, NM(3533), SITE(154163), t243731, uint32_t(1)); }); })}); set(self, NM(2148), t243732, SITE(154164)); t243732; });
return undefined;
}
// function 146446
Value w17531(const Call& c) { (void)c;     Value a2_103593 = c[0]; Value b_103594 = c[1]; 
return Value(({ Value t244438 = get(b_103594, NM(57), SITE(154846)); (num(t244438) - num(get(a2_103593, NM(57), SITE(154847)))); }));
}
// P15 146858
Value w17580(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_103922 = num(c.fn->held_()[0]); const double jr_103921 = num(c.fn->held_()[1]);  Value x_103932 = c[0]; 
return listed({({ const Value t245086 = self; ({ const Value t245087[] = {x_103932, Value(jl_103922), Value(0.24)}; invoke(t245086, NM(81), SITE(155324), t245087, uint32_t(3)); }); }), ({ const Value t245088 = self; ({ const Value t245089[] = {x_103932, Value(jl_103922), Value(6.14)}; invoke(t245088, NM(81), SITE(155325), t245089, uint32_t(3)); }); }), ({ const Value t245090 = self; ({ const Value t245091[] = {x_103932, Value(jr_103921), Value(6.14)}; invoke(t245090, NM(81), SITE(155326), t245091, uint32_t(3)); }); }), ({ const Value t245092 = self; ({ const Value t245093[] = {x_103932, Value(jr_103921), Value(0.24)}; invoke(t245092, NM(81), SITE(155327), t245093, uint32_t(3)); }); })});
}
// list 147205
Value w17606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104142 = c[0]; Value K2_104143 = c[1]; Value st6_104144 = c[2]; Value s2_104145 = c[3]; 
Value at19_104146 = get(self, NM(81), SITE(155768)); Value out10_104147 = Value(array()); Value time_104148 = ({ const Value t245615 = get(st6_104144, NM(507), SITE(155769)); truthy(t245615) ? t245615 : Value(0.0); }); Value dt_104149 = ({ const Value t245616[] = {Value(0.1), ({ const Value t245617[] = {Value(0.0), Value((num(time_104148) - num(get(self, NM(507), SITE(155770)))))}; call(G.max11_4847, undefined, t245617, uint32_t(2)); })}; call(G.min11_4846, undefined, t245616, uint32_t(2)); });
(void)({ const Value t245618 = time_104148; set(self, NM(507), t245618, SITE(155771)); t245618; });
if (!truthy(at19_104146)) {
{
(void)({ const Value t245619 = get(self, NM(117), SITE(155772)); invoke(t245619, NM(478), SITE(155773), nullptr, uint32_t(0)); });
return out10_104147;
}
}
if (({ Value t245620 = get(self, NM(103), SITE(155774)); !equal(t245620, get(at19_104146, NM(103), SITE(155775))); })) {
{
(void)({ const Value t245621 = get(self, NM(117), SITE(155776)); invoke(t245621, NM(478), SITE(155777), nullptr, uint32_t(0)); });
(void)({ const Value t245622 = get(at19_104146, NM(103), SITE(155778)); set(self, NM(103), t245622, SITE(155779)); t245622; });
}
}
Value life_104150 = get(get(K2_104143, NM(104), SITE(155780)), NM(1093), SITE(155781)); const Value t245623 = A3_104142; needObject(t245623); Value T6_104151 = get(t245623, NM(1565), SITE(155782)); Value eye5_104152 = get(t245623, NM(287), SITE(155783)); Value w_104153 = get(t245623, NM(4), SITE(155784)); Value all6_104154 = ({ Arr* t245624 = array(2); spread(t245624, get(life_104150, NM(12), SITE(155785))); spread(t245624, ({ const Value t245625 = life_104150; invoke(t245625, NM(292), SITE(155786), nullptr, uint32_t(0)); })); Value{t245624}; }); Value seen4_104155 = construct(global(NM(306), SITE(155787)), nullptr, uint32_t(0));
for (Walk t245626(all6_104154); t245626.next();) { Value a2_104156 = t245626.now();
{
Value q2_104157 = ({ const Value t245627 = get(self, NM(117), SITE(155788)); ({ const Value t245628[] = {get(a2_104156, NM(80), SITE(155789))}; invoke(t245627, NM(75), SITE(155790), t245628, uint32_t(1)); }); }); Value inside13_104158 = ({ const Value t245631 = ({ const Value t245630 = ({ const Value t245629 = get(a2_104156, NM(638), SITE(155791)); truthy(t245629) ? t245629 : get(a2_104156, NM(1167), SITE(155792)); }); truthy(t245630) ? t245630 : get(a2_104156, NM(1144), SITE(155793)); }); truthy(t245631) ? t245631 : get(a2_104156, NM(1193), SITE(155794)); });
(void)({ const Value t245632 = seen4_104155; ({ const Value t245633[] = {get(a2_104156, NM(80), SITE(155795))}; invoke(t245632, NM(307), SITE(155796), t245633, uint32_t(1)); }); });
if (!truthy(q2_104157)) {
{
if (truthy(inside13_104158)) {
continue;
}
const Value t245636 = listOf(({ const Value t245634 = self; ({ const Value t245635[] = {a2_104156}; invoke(t245634, NM(3391), SITE(155797), t245635, uint32_t(1)); }); })); Value x_104159 = element(t245636, 0.0); Value o_104160 = element(t245636, 1.0);
(void)({ const Value t245637 = get(self, NM(117), SITE(155798)); ({ const Value t245638[] = {get(a2_104156, NM(80), SITE(155799)), (q2_104157 = made(SHAPE(2395), {a2_104156, x_104159, o_104160, x_104159, o_104160, Value(0.0), ({ const Value t245639 = get(a2_104156, NM(370), SITE(155800)); truthy(t245639) ? t245639 : Value(1.0); })}))}; invoke(t245637, NM(76), SITE(155801), t245638, uint32_t(2)); }); });
}
}
(void)({ const Value t245640 = a2_104156; set(q2_104157, NM(60), t245640, SITE(155802)); t245640; });
(void)({ const Value t245641 = inside13_104158; set(q2_104157, NM(1197), t245641, SITE(155803)); t245641; });
if (!truthy(inside13_104158)) {
(void)({ const Value t245642 = ({ const Value t245646 = self; ({ const Value t245647[] = {a2_104156}; invoke(t245646, NM(3391), SITE(155806), t245647, uint32_t(1)); }); }); const Value t245643 = listOf(t245642); ({ const Value t245644 = element(t245643, 0.0); set(q2_104157, NM(2791), t245644, SITE(155804)); t245644; }); ({ const Value t245645 = element(t245643, 1.0); set(q2_104157, NM(428), t245645, SITE(155805)); t245645; }); t245642; });
}
}
}
for (Walk t245648(get(self, NM(117), SITE(155807))); t245648.next();) { const Value t245649 = listOf(t245648.now()); Value id_104161 = element(t245649, 0.0); Value q2_104162 = element(t245649, 1.0);
{
Value a2_104163 = get(q2_104162, NM(60), SITE(155808));
if (!truthy(({ const Value t245650 = seen4_104155; ({ const Value t245651[] = {id_104161}; invoke(t245650, NM(84), SITE(155809), t245651, uint32_t(1)); }); }))) {
(void)({ const bool t245652 = true; set(q2_104162, NM(1197), Value(t245652), SITE(155810)); t245652; });
}
const Value t245661 = listOf((truthy(({ const Value t245660 = ({ const Value t245659 = get(a2_104163, NM(1152), SITE(155814)); truthy(t245659) ? t245659 : Value(equal(get(a2_104163, NM(83), SITE(155815)), TX(1087))); }); truthy(t245660) ? t245660 : Value(less(get(a2_104163, NM(145), SITE(155816)), Value(0.4), 1)); })) ? ({ const Value t245653 = self; ({ const Value t245654[] = {q2_104162}; invoke(t245653, NM(15), SITE(155811), t245654, uint32_t(1)); }); }) : ({ const Value t245655 = self; ({ const Value t245656[] = {q2_104162, ({ const Value t245657 = self; ({ const Value t245658[] = {q2_104162}; invoke(t245657, NM(15), SITE(155812), t245658, uint32_t(1)); }); }), st6_104144, s2_104145}; invoke(t245655, NM(3036), SITE(155813), t245656, uint32_t(4)); }); }))); Value gx_104164 = element(t245661, 0.0); Value go__104165 = element(t245661, 1.0); double dx_104166 = (num(gx_104164) - num(get(q2_104162, NM(7), SITE(155817)))); double dz_104167 = (num(go__104165) - num(get(q2_104162, NM(171), SITE(155818)))); Value d_104168 = ({ const Value t245662[] = {Value(dx_104166), Value(dz_104167)}; call(G.hypot6_4845, undefined, t245662, uint32_t(2)); }); double pace5_104169 = (truthy(({ const Value t245665 = get(a2_104163, NM(1152), SITE(155820)); truthy(t245665) ? t245665 : ({ const Value t245664 = get(a2_104163, NM(145), SITE(155821)); !truthy(t245664) ? t245664 : get(a2_104163, NM(1161), SITE(155822)); }); })) ? 1000.0 : ({ double t245663 = (truthy(get(a2_104163, NM(563), SITE(155819))) ? 3.8 : 1.5); (t245663 * (less(d_104168, Value(7.0), 1) ? 1.7 : (less(d_104168, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_104170 = (truthy(({ const Value t245669 = ({ const Value t245668 = get(a2_104163, NM(1152), SITE(155824)); truthy(t245668) ? t245668 : Value(equal(get(a2_104163, NM(83), SITE(155825)), TX(1087))); }); truthy(t245669) ? t245669 : Value(less(get(a2_104163, NM(145), SITE(155826)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t245666 = self; ({ const Value t245667[] = {q2_104162, st6_104144, s2_104145, Value((less(d_104168, Value(0.0001), 1) ? (dx_104166 / num(d_104168)) : 0.0)), Value((less(d_104168, Value(0.0001), 1) ? (dz_104167 / num(d_104168)) : 0.0))}; invoke(t245666, NM(783), SITE(155823), t245667, uint32_t(5)); }); })); Value go4_104171 = (less(ours3_104170, Value(0.0), 0) ? Value(0.0) : ({ const Value t245670[] = {d_104168, Value((pace5_104169 * num(dt_104149)))}; call(G.min11_4846, undefined, t245670, uint32_t(2)); }));
if (less(ours3_104170, Value(0.0), 1)) {
(void)({ const Value t245671 = q2_104162; const Value t245673 = get(t245671, NM(171), SITE(155827)); const Value t245674 = add(t245673, Value((((({ Value t245675 = get(q2_104162, NM(171), SITE(155828)); less(t245675, get(self, NM(753), SITE(155829)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_104149)))); set(t245671, NM(171), t245674, SITE(155830)); t245674; });
} else {
if (less(d_104168, Value(0.0001), 1)) {
{
(void)({ const Value t245676 = q2_104162; const Value t245678 = get(t245676, NM(7), SITE(155831)); const Value t245679 = add(t245678, Value(((dx_104166 / num(d_104168)) * num(go4_104171)))); set(t245676, NM(7), t245679, SITE(155832)); t245679; });
(void)({ const Value t245680 = q2_104162; const Value t245682 = get(t245680, NM(171), SITE(155833)); const Value t245683 = add(t245682, Value(((dz_104167 / num(d_104168)) * num(go4_104171)))); set(t245680, NM(171), t245683, SITE(155834)); t245683; });
}
}
}
(void)({ const Value t245684 = q2_104162; const Value t245686 = get(t245684, NM(762), SITE(155835)); const Value t245687 = add(t245686, (truthy(get(a2_104163, NM(1152), SITE(155836))) ? Value(0.0) : go4_104171)); set(t245684, NM(762), t245687, SITE(155837)); t245687; });
Value moves_104172 = (less(dt_104149, Value(0.0), 1) ? Value(((num(go4_104171) / num(dt_104149)) > 0.25)) : get(q2_104162, NM(2254), SITE(155838)));
(void)({ const Value t245688 = moves_104172; set(q2_104162, NM(2254), t245688, SITE(155839)); t245688; });
if (truthy(({ const Value t245689 = get(q2_104162, NM(1197), SITE(155840)); !truthy(t245689) ? t245689 : Value(((num(d_104168) - num(go4_104171)) < 0.05)); }))) {
{
(void)({ const Value t245690 = get(self, NM(117), SITE(155841)); ({ const Value t245691[] = {id_104161}; invoke(t245690, NM(115), SITE(155842), t245691, uint32_t(1)); }); });
continue;
}
}
Value X_104173 = ({ Value t245692 = get(at19_104146, NM(103), SITE(155843)); add(t245692, get(q2_104162, NM(7), SITE(155844))); }); Value lay5_104174 = (truthy(({ const Value t245693[] = {get(q2_104162, NM(7), SITE(155847)), Value(1.0)}; call(G.lat_1751, undefined, t245693, uint32_t(2)); })) ? get(q2_104162, NM(171), SITE(155845)) : get(q2_104162, NM(171), SITE(155846))); Value p_104175 = ({ const Value t245694 = T6_104151; ({ const Value t245695[] = {X_104173, Value(object())}; invoke(t245694, NM(81), SITE(155848), t245695, uint32_t(2)); }); }); double c2_104176 = std::cos(num(get(p_104175, NM(60), SITE(155849)))); double n3_104177 = std::sin(num(get(p_104175, NM(60), SITE(155850)))); double ex_104178 = ({ Value t245697 = ({ Value t245696 = get(p_104175, NM(7), SITE(155851)); add(t245696, Value((c2_104176 * num(lay5_104174)))); }); (num(t245697) - num(element(eye5_104152, 0.0))); }); double ez_104179 = ({ Value t245699 = ({ Value t245698 = get(p_104175, NM(522), SITE(155852)); add(t245698, Value((n3_104177 * num(lay5_104174)))); }); (num(t245699) - num(element(eye5_104152, 2.0))); }); Value r4_104180 = ({ const Value t245701 = ({ const Value t245700[] = {Value(ex_104178), Value(ez_104179)}; call(G.hypot6_4845, undefined, t245700, uint32_t(2)); }); truthy(t245701) ? t245701 : Value(1.0); });
Value mx_104181 = (truthy(moves_104172) ? Value(dx_104166) : ({ const Value t245702 = get(a2_104163, NM(370), SITE(155853)); truthy(t245702) ? t245702 : Value(1.0); })); double mo_104182 = (truthy(moves_104172) ? dz_104167 : 0.0); double wx_104183 = ((n3_104177 * num(mx_104181)) + (c2_104176 * mo_104182)); double wz_104184 = (((-c2_104176) * num(mx_104181)) + (n3_104177 * mo_104182)); double see3_104185 = (((wx_104183 * (-ez_104179)) + (wz_104184 * ex_104178)) / num(r4_104180));
if (({ Value t245705 = ({ const Value t245703[] = {Value(see3_104185)}; call(G.abs11_4844, undefined, t245703, uint32_t(1)); }); less(t245705, Value((0.12 * num(({ const Value t245704[] = {mx_104181, Value(mo_104182)}; call(G.hypot6_4845, undefined, t245704, uint32_t(2)); })))), 1); })) {
(void)({ const Value t245707 = ({ const Value t245706[] = {Value(see3_104185)}; call(G.sign3_4848, undefined, t245706, uint32_t(1)); }); set(q2_104162, NM(370), t245707, SITE(155854)); t245707; });
}
Value walk6_104186 = (!truthy(moves_104172) ? ({ 0.0; undefined; }) : (truthy(get(a2_104163, NM(1161), SITE(155859))) ? get(q2_104162, NM(762), SITE(155855)) : Value(({ double t245711 = ({ double t245709 = ({ Value t245708 = get(q2_104162, NM(762), SITE(155856)); (num(t245708) / (truthy(get(a2_104163, NM(563), SITE(155857))) ? 1.05 : 0.72)); }); (t245709 * num(G.PI9_4849)); }); (t245711 / num(({ const Value t245710 = get(a2_104163, NM(152), SITE(155858)); truthy(t245710) ? t245710 : Value(1.0); }))); })))); Value pose4_104187 = ((less(d_104168, Value(0.6), 1) && !truthy(get(a2_104163, NM(1161), SITE(155861)))) ? TX(509) : get(a2_104163, NM(361), SITE(155860)));
Value B14_104188 = ({ const Value t245713 = get(a2_104163, NM(1161), SITE(155862)); !truthy(t245713) ? t245713 : ({ Value t245712 = G.BEASTS_2038; element(t245712, get(a2_104163, NM(1161), SITE(155863))); }); }); Value k_104189 = ({ const Value t245714 = get(a2_104163, NM(152), SITE(155864)); truthy(t245714) ? t245714 : Value(1.0); }); Value air_104190 = (truthy(({ const Value t245715 = B14_104188; !truthy(t245715) ? t245715 : get(a2_104163, NM(145), SITE(155866)); })) ? get(a2_104163, NM(145), SITE(155865)) : Value(0.0)); double span7_104191 = (less(get(a2_104163, NM(390), SITE(155869)), Value(0.02), 1) ? (num(({ const Value t245720 = ({ Value t245717; t245717 = ({ const Value t245719 = ({ Value t245718 = G.FOWL_2003; element(t245718, get(a2_104163, NM(1161), SITE(155867))); }); if (t245719.none()) goto L245716; get(t245719, NM(604), SITE(155868)); }); L245716: t245717; }); truthy(t245720) ? t245720 : Value(0.0); })) * num(k_104189)) : 0.0); Value up6_104192 = (truthy(span7_104191) ? Value((((num(get(B14_104188, NM(227), SITE(155870))) * num(k_104189)) + (span7_104191 * 0.55)) + 0.1)) : (truthy(get(a2_104163, NM(1152), SITE(155875))) ? ({ const Value t245721[] = {Value(2.4), Value((num(({ const Value t245722 = get(a2_104163, NM(62), SITE(155871)); truthy(t245722) ? t245722 : Value(0.0); })) * 0.8))}; call(G.max11_4847, undefined, t245721, uint32_t(2)); }) : (truthy(B14_104188) ? Value(((num(({ const Value t245723[] = {({ const Value t245724 = get(B14_104188, NM(226), SITE(155872)); truthy(t245724) ? t245724 : Value(0.0); }), Value((num(get(B14_104188, NM(227), SITE(155873))) * 1.35))}; call(G.max11_4847, undefined, t245723, uint32_t(2)); })) * num(k_104189)) + 0.3)) : ({ double t245726 = (2.55 * num(k_104189)); add(Value(t245726), ({ const Value t245725 = get(a2_104163, NM(145), SITE(155874)); truthy(t245725) ? t245725 : Value(0.0); })); })))); Value wide4_104193 = (truthy(span7_104191) ? ({ const Value t245727[] = {Value(((num(get(B14_104188, NM(227), SITE(155876))) * 2.4) * num(k_104189))), Value((span7_104191 * 1.2))}; call(G.max11_4847, undefined, t245727, uint32_t(2)); }) : (truthy(get(a2_104163, NM(1152), SITE(155882))) ? ({ const Value t245728[] = {Value(3.0), Value((num(({ const Value t245729 = get(a2_104163, NM(62), SITE(155877)); truthy(t245729) ? t245729 : Value(0.0); })) * 1.2))}; call(G.max11_4847, undefined, t245728, uint32_t(2)); }) : Value((truthy(B14_104188) ? ((num(({ const Value t245730[] = {({ const Value t245731 = get(B14_104188, NM(62), SITE(155878)); truthy(t245731) ? t245731 : Value(0.0); }), get(B14_104188, NM(227), SITE(155879)), Value(0.5)}; call(G.max11_4847, undefined, t245730, uint32_t(3)); })) * 2.4) * num(k_104189)) : (truthy(({ const bool t245732 = equal(get(a2_104163, NM(84), SITE(155880)), TX(647)); t245732 ? Value(t245732) : get(a2_104163, NM(220), SITE(155881)); })) ? 3.0 : 2.3)))));
Value dir_104194 = get(q2_104162, NM(370), SITE(155883));
(void)({ const Value t245733 = out10_104147; ({ const Value t245734[] = {made(SHAPE(2396), {add(TX(3123), id_104161), X_104173, lay5_104174, ({ Value t245735 = get(at19_104146, NM(103), SITE(155884)); add(t245735, get(a2_104163, NM(7), SITE(155885))); }), get(a2_104163, NM(522), SITE(155886)), wide4_104193, up6_104192, Value((truthy(span7_104191) ? (0.25 + (span7_104191 * 0.3)) : 0.25)), ({ Value t245741 = ({ const Value t245736 = w_104153; ({ const Value t245737[] = {X_104173}; invoke(t245736, NM(42), SITE(155887), t245737, uint32_t(1)); }); }); add(t245741, ({ const Value t245740 = air_104190; truthy(t245740) ? t245740 : ({ const Value t245738 = self; ({ const Value t245739[] = {get(q2_104162, NM(7), SITE(155888)), lay5_104174}; invoke(t245738, NM(898), SITE(155889), t245739, uint32_t(2)); }); }); })); }), (truthy(get(a2_104163, NM(1152), SITE(155891))) ? Value(0.0) : ({ const Value t245742[] = {get(a2_104163, NM(1161), SITE(155890)), k_104189}; call(G.fullAt_2049, undefined, t245742, uint32_t(2)); })), Value(function(w17607, "paint", 0, {life_104150, K2_104143, a2_104163, dir_104194, air_104190, walk6_104186, pose4_104187, q2_104162, lay5_104174, self}, 2))})}; invoke(t245733, NM(2), SITE(155892), t245734, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t245743 = get(st6_104144, NM(685), SITE(155893)); !truthy(t245743) ? t245743 : Value(!equal(get(at19_104146, NM(83), SITE(155894)), TX(55))); }))) {
{
Value len3_104195 = ({ const Value t245744 = get(st6_104144, NM(85), SITE(155895)); truthy(t245744) ? t245744 : Value(4.5); }); Value f3_104196 = f1280(K2_104143, at19_104146, get(st6_104144, NM(685), SITE(155896)), s2_104145, len3_104195, Value(true));
if (truthy(f3_104196)) {
{
Value off3_104197 = (truthy(({ const Value t245746[] = {Value((num(s2_104145) - num(get(at19_104146, NM(103), SITE(155899))))), get(self, NM(1892), SITE(155900))}; call(G.inYard_1747, undefined, t245746, uint32_t(2)); })) ? get(self, NM(1892), SITE(155897)) : ({ const Value t245745 = get(st6_104144, NM(442), SITE(155898)); truthy(t245745) ? t245745 : Value(9.0); })); const Value t245748 = listOf(({ const Value t245747[] = {len3_104195}; call(G.capOf_2127, undefined, t245747, uint32_t(1)); })); Value cap5_104198 = element(t245748, 0.0); Value near14_104199 = element(t245748, 1.0);
(void)({ const Value t245749 = out10_104147; ({ const Value t245750[] = {made(SHAPE(2397), {TX(13959), ({ Value t245751 = add(s2_104145, cap5_104198); add(t245751, Value((0.55 * (truthy(near14_104199) ? 0.0 : 1.0)))); }), add(off3_104197, Value(({ Value t245753 = ({ const Value t245752[] = {Value((11.8 - num(off3_104197)))}; call(G.sign3_4848, undefined, t245752, uint32_t(1)); }); (num(t245753) * (1.45 - num(near14_104199))); }))), add(add(s2_104145, cap5_104198), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), ({ const Value t245754[] = {TX(1123)}; call(G.fullAt_2049, undefined, t245754, uint32_t(1)); }), element(f3_104196, 1.0)})}; invoke(t245749, NM(2), SITE(155901), t245750, uint32_t(1)); }); });
}
}
}
}
return out10_104147;
}
// function 148572
Value w17691(const Call& c) { (void)c;   const double X_104713 = num(c.fn->held_()[0]);  Value t_104714 = c[0]; 
return Value(((X_104713 > (num(get(t_104714, NM(60), SITE(157166))) - 8.0)) && less(Value(X_104713), add(get(t_104714, NM(129), SITE(157167)), Value(8.0)), 0)));
}
// function 149013
Value w17704(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4963;
}
// draw 151499
Value w17939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106235 = c[0]; Value px3_106236 = c[1]; Value py2_106237 = c[2]; Value k_106238 = c[3]; Value span7_106239 = c[4]; Value t251155 = c[5]; if (t251155.undef()) t251155 = null; Value from4_106240 = t251155; 
if ((((!G.DOM10_5022 || !truthy(lengthOf(get(self, NM(117), SITE(160689)), SITE(160690)))) || less(get(self, NM(585), SITE(160691)), Value(0.05), 0)) || less(k_106238, Value(9.0), 0))) {
return undefined;
}
double calm2_106241 = (1.0 - num(({ const Value t251156[] = {get(self, NM(505), SITE(160692)), Value(3.0), Value(9.0)}; call(G.ease9_5024, undefined, t251156, uint32_t(3)); })));
if ((calm2_106241 <= 0.02)) {
return undefined;
}
Value M7_106242 = ({ const Value t251157 = x_106235; invoke(t251157, NM(471), SITE(160693), nullptr, uint32_t(0)); }); Value D11_106243 = get(M7_106242, NM(60), SITE(160694)); Value cv_106244 = get(x_106235, NM(1626), SITE(160695));
if ((!less(D11_106243, Value(0.0), 1) || (std::fabs(num(get(M7_106242, NM(129), SITE(160696)))) > 0.01))) {
return undefined;
}
double L5_106245 = (num(add(span7_106239, Value(0.75))) * num(k_106238)); double T6_106246 = (1.5 * num(k_106238)); double X0_106247 = Jmax(0.0, std::floor(num(({ double t251158 = ((num(px3_106236) - L5_106245) * num(D11_106243)); add(Value(t251158), get(M7_106242, NM(472), SITE(160697))); })))); double Y0_106248 = Jmax(0.0, std::floor(num(({ double t251159 = ((num(py2_106237) - T6_106246) * num(D11_106243)); add(Value(t251159), get(M7_106242, NM(116), SITE(160698))); })))); double W9_106249 = (({ Value t251161 = get(cv_106244, NM(29), SITE(160699)); Jmin(num(t251161), std::ceil(num(({ double t251160 = (num(add(px3_106236, Value(L5_106245))) * num(D11_106243)); add(Value(t251160), get(M7_106242, NM(472), SITE(160700))); })))); }) - X0_106247); double H7_106250 = (({ Value t251163 = get(cv_106244, NM(42), SITE(160701)); Jmin(num(t251163), std::ceil(num(({ double t251162 = (num(py2_106237) * num(D11_106243)); add(Value(t251162), get(M7_106242, NM(116), SITE(160702))); })))); }) - Y0_106248);
if (((W9_106249 < 8.0) || (H7_106250 < 8.0))) {
return undefined;
}
if (equal(get(x_106235, NM(537), SITE(160703)), Value(true))) {
return ({ const Value t251164 = self; ({ const Value t251165[] = {x_106235, from4_106240, made(SHAPE(2450), {px3_106236, py2_106237, k_106238, span7_106239, D11_106243, Value(X0_106247), Value(Y0_106248), Value(W9_106249), Value(H7_106250), Value(calm2_106241), get(M7_106242, NM(472), SITE(160704)), get(M7_106242, NM(116), SITE(160705))})}; invoke(t251164, NM(2650), SITE(160706), t251165, uint32_t(3)); }); });
}
if (truthy(get(x_106235, NM(780), SITE(160707)))) {
return undefined;
}
double ox_106251 = X0_106247; double oy_106252 = Y0_106248; Value src_106253 = from4_106240;
if (!truthy(src_106253)) {
{
(void)(ox_106251 = (oy_106252 = 0.0));
(void)(src_106253 = (G.shot_5028 = ({ const Value t251166[] = {G.shot_5028, Value(W9_106249), Value(H7_106250)}; call(G.paper_5030, undefined, t251166, uint32_t(3)); })));
Value g_106254 = ({ const Value t251167 = G.shot_5028; ({ const Value t251168[] = {TX(20)}; invoke(t251167, NM(43), SITE(160708), t251168, uint32_t(1)); }); });
(void)({ const Value t251169 = TX(2616); set(g_106254, NM(468), t251169, SITE(160709)); t251169; });
(void)({ const Value t251170 = g_106254; ({ const Value t251171[] = {cv_106244, Value(X0_106247), Value(Y0_106248), Value(W9_106249), Value(H7_106250), Value(0.0), Value(0.0), Value(W9_106249), Value(H7_106250)}; invoke(t251170, NM(47), SITE(160710), t251171, uint32_t(9)); }); });
}
}
for (Walk t251172(get(self, NM(117), SITE(160711))); t251172.next();) { Value q2_106255 = t251172.now();
{
double u_106256 = ({ Value t251173 = get(q2_106255, NM(1245), SITE(160712)); (num(t251173) / num(get(q2_106255, NM(1093), SITE(160713)))); }); double a2_106257 = (({ double t251174 = (std::sin((M_PI * Jmin(1.0, (((u_106256 * 1.6) > 1.0) ? (0.5 + ((u_106256 - 0.625) / 0.75)) : (u_106256 * 0.8))))) * num(get(q2_106255, NM(449), SITE(160714)))); (t251174 * num(get(self, NM(585), SITE(160715)))); }) * calm2_106241); double up6_106258 = ({ Value t251175 = get(q2_106255, NM(1245), SITE(160716)); (num(t251175) * num(get(q2_106255, NM(627), SITE(160717)))); }); double tall2_106259 = (Jmin(num(get(q2_106255, NM(226), SITE(160718))), (0.12 + (up6_106258 * 1.25))) * num(k_106238));
if (((a2_106257 < 0.03) || (tall2_106259 < 5.0))) {
continue;
}
double lean6_106260 = ((-(0.05 + (0.09 * num(get(self, NM(505), SITE(160719)))))) * num(k_106238)); Value base11_106261 = add(px3_106236, Value(((num(get(q2_106255, NM(81), SITE(160720))) * num(span7_106239)) * num(k_106238))));
double w_106262 = std::ceil((((num(get(q2_106255, NM(62), SITE(160721))) * 3.4) * num(k_106238)) * num(D11_106243))); double h4_106263 = std::ceil((tall2_106259 * num(D11_106243))); double x02_106264 = Jround(((num(({ double t251176 = (num(base11_106261) * num(D11_106243)); add(Value(t251176), get(M7_106242, NM(472), SITE(160722))); })) - X0_106247) - (w_106262 / 2.0))); double y02_106265 = Jround(((num(({ double t251177 = (num(py2_106237) * num(D11_106243)); add(Value(t251177), get(M7_106242, NM(116), SITE(160723))); })) - Y0_106248) - h4_106263)); double sl_106266 = Jmax(1.0, Jround(num(D11_106243)));
(void)(G.cell_5029 = ({ const Value t251178[] = {G.cell_5029, Value(w_106262), Value(h4_106263)}; call(G.paper_5030, undefined, t251178, uint32_t(3)); }));
Value c2_106267 = ({ const Value t251179 = G.cell_5029; ({ const Value t251180[] = {TX(20)}; invoke(t251179, NM(43), SITE(160724), t251180, uint32_t(1)); }); });
(void)({ const Value t251181 = TX(493); set(c2_106267, NM(468), t251181, SITE(160725)); t251181; });
(void)({ const Value t251182 = c2_106267; ({ const Value t251183[] = {Value(0.0), Value(0.0), Value(w_106262), Value(h4_106263)}; invoke(t251182, NM(1928), SITE(160726), t251183, uint32_t(4)); }); });
{ double j_106269 = 0.0;
for (; (j_106269 < h4_106263); (void)(j_106269 = (j_106269 + sl_106266))) {
{
double m3_106270 = (((h4_106263 - j_106269) / num(D11_106243)) / num(k_106238)); double f3_106271 = (1.0 - (j_106269 / h4_106263)); double amp_106272 = ((((num(D11_106243) * num(k_106238)) * 0.034) * a2_106257) * (1.0 - (0.45 * f3_106271))); double dx_106273 = (amp_106272 * num(({ Value t251187 = ({ const Value t251185[] = {Value(((m3_106270 * 6.0) - (up6_106258 * 6.0))), get(q2_106255, NM(103), SITE(160727))}; call(G.noise3_5026, undefined, t251185, uint32_t(2)); }); add(t251187, Value((0.3 * num(({ const Value t251186[] = {Value(((m3_106270 * 13.0) - (up6_106258 * 12.0))), add(get(q2_106255, NM(103), SITE(160728)), Value(3.0))}; call(G.noise3_5026, undefined, t251186, uint32_t(2)); }))))); }))); double dy_106274 = ((amp_106272 * 0.4) * num(({ const Value t251188[] = {Value(((m3_106270 * 7.0) - (up6_106258 * 8.0))), add(get(q2_106255, NM(103), SITE(160729)), Value(5.0))}; call(G.noise3_5026, undefined, t251188, uint32_t(2)); }))); Value sx_106275 = ({ const Value t251189[] = {Value((x02_106264 + dx_106273)), Value(0.0), Value((W9_106249 - 1.0))}; call(G.clamp20_5023, undefined, t251189, uint32_t(3)); }); Value sy_106276 = ({ const Value t251190[] = {Value(((y02_106265 + j_106269) + dy_106274)), Value(0.0), Value((H7_106250 - sl_106266))}; call(G.clamp20_5023, undefined, t251190, uint32_t(3)); }); double sw_106277 = Jmin(w_106262, (W9_106249 - num(sx_106275)));
if ((sw_106277 > 1.0)) {
(void)({ const Value t251191 = c2_106267; ({ const Value t251192[] = {src_106253, add(Value(ox_106251), sx_106275), add(Value(oy_106252), sy_106276), Value(sw_106277), Value(sl_106266), Value(0.0), Value(j_106269), Value(sw_106277), Value(sl_106266)}; invoke(t251191, NM(47), SITE(160730), t251192, uint32_t(9)); }); });
}
}
} }
{
double b_106278 = (((0.02 * num(k_106238)) * num(D11_106243)) * a2_106257);
(void)({ const double t251193 = 0.5; set(c2_106267, NM(30), Value(t251193), SITE(160731)); t251193; });
(void)({ const Value t251194 = c2_106267; ({ const Value t251195[] = {G.cell_5029, Value(0.0), Value(0.0), Value(w_106262), Value(h4_106263), Value(b_106278), Value(((-b_106278) * 0.6)), Value(w_106262), Value(h4_106263)}; invoke(t251194, NM(47), SITE(160732), t251195, uint32_t(9)); }); });
(void)({ const double t251196 = 0.33; set(c2_106267, NM(30), Value(t251196), SITE(160733)); t251196; });
(void)({ const Value t251197 = c2_106267; ({ const Value t251198[] = {G.cell_5029, Value(0.0), Value(0.0), Value(w_106262), Value(h4_106263), Value((-b_106278)), Value((b_106278 * 0.6)), Value(w_106262), Value(h4_106263)}; invoke(t251197, NM(47), SITE(160734), t251198, uint32_t(9)); }); });
(void)({ const double t251199 = 1.0; set(c2_106267, NM(30), Value(t251199), SITE(160735)); t251199; });
}
(void)({ const Value t251200 = TX(2071); set(c2_106267, NM(468), t251200, SITE(160736)); t251200; });
Value G23_106268 = ({ const Value t251201 = c2_106267; ({ const Value t251202[] = {Value(0.0), Value(0.0), Value(w_106262), Value(0.0)}; invoke(t251201, NM(301), SITE(160737), t251202, uint32_t(4)); }); });
(void)({ const Value t251203 = G23_106268; ({ const Value t251204[] = {Value(0.0), TX(308)}; invoke(t251203, NM(45), SITE(160738), t251204, uint32_t(2)); }); });
(void)({ const Value t251205 = G23_106268; ({ const Value t251206[] = {Value(0.3), TX(14028)}; invoke(t251205, NM(45), SITE(160739), t251206, uint32_t(2)); }); });
(void)({ const Value t251207 = G23_106268; ({ const Value t251208[] = {Value(0.7), TX(14028)}; invoke(t251207, NM(45), SITE(160740), t251208, uint32_t(2)); }); });
(void)({ const Value t251209 = G23_106268; ({ const Value t251210[] = {Value(1.0), TX(308)}; invoke(t251209, NM(45), SITE(160741), t251210, uint32_t(2)); }); });
(void)({ const Value t251211 = G23_106268; set(c2_106267, NM(27), t251211, SITE(160742)); t251211; });
(void)({ const Value t251212 = c2_106267; ({ const Value t251213[] = {Value(0.0), Value(0.0), Value(w_106262), Value(h4_106263)}; invoke(t251212, NM(46), SITE(160743), t251213, uint32_t(4)); }); });
(void)(G23_106268 = ({ const Value t251214 = c2_106267; ({ const Value t251215[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_106263)}; invoke(t251214, NM(301), SITE(160744), t251215, uint32_t(4)); }); }));
(void)({ const Value t251216 = G23_106268; ({ const Value t251217[] = {Value(0.0), TX(308)}; invoke(t251216, NM(45), SITE(160745), t251217, uint32_t(2)); }); });
(void)({ const Value t251218 = G23_106268; ({ const Value t251219[] = {Value(0.35), TX(2875)}; invoke(t251218, NM(45), SITE(160746), t251219, uint32_t(2)); }); });
(void)({ const Value t251220 = G23_106268; ({ const Value t251221[] = {Value(0.9), TX(15)}; invoke(t251220, NM(45), SITE(160747), t251221, uint32_t(2)); }); });
(void)({ const Value t251222 = G23_106268; ({ const Value t251223[] = {Value(1.0), TX(308)}; invoke(t251222, NM(45), SITE(160748), t251223, uint32_t(2)); }); });
(void)({ const Value t251224 = G23_106268; set(c2_106267, NM(27), t251224, SITE(160749)); t251224; });
(void)({ const Value t251225 = c2_106267; ({ const Value t251226[] = {Value(0.0), Value(0.0), Value(w_106262), Value(h4_106263)}; invoke(t251225, NM(46), SITE(160750), t251226, uint32_t(4)); }); });
(void)({ const Value t251227 = x_106235; ({ const Value t251228[] = {G.cell_5029, Value(0.0), Value(0.0), Value(w_106262), Value(h4_106263), Value((((X0_106247 + x02_106264) - num(get(M7_106242, NM(472), SITE(160751)))) / num(D11_106243))), Value((((Y0_106248 + y02_106265) - num(get(M7_106242, NM(116), SITE(160752)))) / num(D11_106243))), Value((w_106262 / num(D11_106243))), Value((h4_106263 / num(D11_106243)))}; invoke(t251227, NM(47), SITE(160753), t251228, uint32_t(9)); }); });
}
}
return undefined;
}
// chip 151557
Value w17940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106279 = c[0]; Value from4_106280 = c[1]; const Value t251229 = c[2]; needObject(t251229); Value px3_106281 = get(t251229, NM(185), SITE(160754)); Value py2_106282 = get(t251229, NM(881), SITE(160755)); Value k_106283 = get(t251229, NM(152), SITE(160756)); Value span7_106284 = get(t251229, NM(604), SITE(160757)); Value D11_106285 = get(t251229, NM(1084), SITE(160758)); Value X0_106286 = get(t251229, NM(613), SITE(160759)); Value Y0_106287 = get(t251229, NM(3750), SITE(160760)); Value W9_106288 = get(t251229, NM(1013), SITE(160761)); Value H7_106289 = get(t251229, NM(552), SITE(160762)); Value calm2_106290 = get(t251229, NM(1005), SITE(160763)); Value ex_106291 = get(t251229, NM(1880), SITE(160764)); Value ey_106292 = get(t251229, NM(3751), SITE(160765)); 
Value F6_106293 = get(x_106279, NM(514), SITE(160766));
Value t_106294 = null;
for (Walk t251230(get(self, NM(117), SITE(160767))); t251230.next();) { Value q2_106295 = t251230.now();
{
double u_106296 = ({ Value t251231 = get(q2_106295, NM(1245), SITE(160768)); (num(t251231) / num(get(q2_106295, NM(1093), SITE(160769)))); }); double a2_106297 = (({ double t251232 = (std::sin((M_PI * Jmin(1.0, (((u_106296 * 1.6) > 1.0) ? (0.5 + ((u_106296 - 0.625) / 0.75)) : (u_106296 * 0.8))))) * num(get(q2_106295, NM(449), SITE(160770)))); (t251232 * num(get(self, NM(585), SITE(160771)))); }) * num(calm2_106290)); double up6_106298 = ({ Value t251233 = get(q2_106295, NM(1245), SITE(160772)); (num(t251233) * num(get(q2_106295, NM(627), SITE(160773)))); }); double tall2_106299 = (Jmin(num(get(q2_106295, NM(226), SITE(160774))), (0.12 + (up6_106298 * 1.25))) * num(k_106283));
if (((a2_106297 < 0.03) || (tall2_106299 < 5.0))) {
continue;
}
double lean6_106300 = ((-(0.05 + (0.09 * num(get(self, NM(505), SITE(160775)))))) * num(k_106283)); Value base11_106301 = add(px3_106281, Value(((num(get(q2_106295, NM(81), SITE(160776))) * num(span7_106284)) * num(k_106283))));
(void)({ lean6_106300; undefined; });
double w_106302 = std::ceil((((num(get(q2_106295, NM(62), SITE(160777))) * 3.4) * num(k_106283)) * num(D11_106285))); double h4_106303 = std::ceil((tall2_106299 * num(D11_106285))); double x02_106304 = Jround((num(add(Value((num(base11_106301) * num(D11_106285))), ex_106291)) - (w_106302 / 2.0))); double y02_106305 = Jround((num(add(Value((num(py2_106282) * num(D11_106285))), ey_106292)) - h4_106303)); double sl_106306 = Jmax(2.0, (2.0 * num(D11_106285))); double n3_106307 = (std::ceil((h4_106303 / sl_106306)) + 1.0); Value R6_106308 = ({ const Value t251235 = self; Value t251234 = get(t251235, NM(871), SITE(160778)); if (!truthy(t251234)) { t251234 = Value(array()); set(t251235, NM(871), t251234, SITE(160779)); } t251234; });
(void)({ Value t251236 = t_106294; if (!truthy(t251236)) { t251236 = (truthy(from4_106280) ? ({ const Value t251237 = F6_106293; ({ const Value t251238[] = {from4_106280}; invoke(t251237, NM(3752), SITE(160780), t251238, uint32_t(1)); }); }) : ({ const Value t251239 = F6_106293; ({ const Value t251240[] = {x_106279, X0_106286, Y0_106287, W9_106288, H7_106289}; invoke(t251239, NM(3753), SITE(160781), t251240, uint32_t(5)); }); })); t_106294 = t251236; } t251236; });
(void)({ const double t251241 = (n3_106307 * 3.0); set(R6_106308, NM(82), Value(t251241), SITE(160782)); t251241; });
{ double i_106309 = 0.0;
for (; (i_106309 < n3_106307); (i_106309 = (i_106309 + 1.0))) {
{
double j_106310 = Jmin(h4_106303, (i_106309 * sl_106306)); double m3_106311 = (((h4_106303 - j_106310) / num(D11_106285)) / num(k_106283)); double f3_106312 = (1.0 - (j_106310 / h4_106303)); double amp_106313 = ((((num(D11_106285) * num(k_106283)) * 0.034) * a2_106297) * (1.0 - (0.45 * f3_106312)));
(void)({ const double t251243 = j_106310; put(R6_106308, Value((i_106309 * 3.0)), Value(t251243)); t251243; });
(void)({ double t251248 = ((i_106309 * 3.0) + 1.0); ({ const double t251247 = (amp_106313 * num(({ Value t251246 = ({ const Value t251244[] = {Value(((m3_106311 * 6.0) - (up6_106298 * 6.0))), get(q2_106295, NM(103), SITE(160783))}; call(G.noise3_5026, undefined, t251244, uint32_t(2)); }); add(t251246, Value((0.3 * num(({ const Value t251245[] = {Value(((m3_106311 * 13.0) - (up6_106298 * 12.0))), add(get(q2_106295, NM(103), SITE(160784)), Value(3.0))}; call(G.noise3_5026, undefined, t251245, uint32_t(2)); }))))); }))); put(R6_106308, Value(t251248), Value(t251247)); t251247; }); });
(void)({ double t251251 = ((i_106309 * 3.0) + 2.0); ({ const double t251250 = ((amp_106313 * 0.4) * num(({ const Value t251249[] = {Value(((m3_106311 * 7.0) - (up6_106298 * 8.0))), add(get(q2_106295, NM(103), SITE(160785)), Value(5.0))}; call(G.noise3_5026, undefined, t251249, uint32_t(2)); }))); put(R6_106308, Value(t251251), Value(t251250)); t251250; }); });
}
} }
(void)({ const Value t251252 = F6_106293; ({ const Value t251253[] = {x_106279, t_106294, (truthy(from4_106280) ? Value(0.0) : X0_106286), (truthy(from4_106280) ? Value(0.0) : Y0_106287), Value(x02_106304), Value(y02_106305), Value(w_106302), R6_106308, Value((((0.02 * num(k_106283)) * num(D11_106285)) * a2_106297)), G.SOFT6_5027}; invoke(t251252, NM(683), SITE(160786), t251253, uint32_t(10)); }); });
}
}
return undefined;
}
// place 152554
Value w18018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106564 = c[0]; Value y_106565 = c[1]; 
Value g_106566 = get(self, NM(3464), SITE(161227)); double a2_106567 = ({ Value t251923 = get(g_106566, NM(244), SITE(161228)); (num(t251923) * (1.0 - num(get(self, NM(381), SITE(161229))))); });
if (!truthy(a2_106567)) {
{
(void)({ const Value t251924 = x_106564; set(self, NM(185), t251924, SITE(161230)); t251924; });
(void)({ const Value t251925 = y_106565; set(self, NM(881), t251925, SITE(161231)); t251925; });
return undefined;
}
}
double C1_106568 = std::cos(a2_106567); double S110_106569 = std::sin(a2_106567);
(void)({ const double t251927 = ({ double t251926 = (num(x_106564) * C1_106568); (t251926 - ((num(y_106565) - num(get(g_106566, NM(61), SITE(161232)))) * S110_106569)); }); set(self, NM(185), Value(t251927), SITE(161233)); t251927; });
(void)({ const Value t251930 = ({ Value t251929 = ({ Value t251928 = get(g_106566, NM(61), SITE(161234)); add(t251928, Value(((num(y_106565) - num(get(g_106566, NM(61), SITE(161235)))) * C1_106568))); }); add(t251929, Value((num(x_106564) * S110_106569))); }); set(self, NM(881), t251930, SITE(161236)); t251930; });
return undefined;
}
// above 155806
Value w18245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_108283 = c[0]; Value e_108284 = c[1]; Value y_108285 = c[2]; 
Value cab3_108286 = ({ const Value t257336 = ({ const Value t257331 = get(get(global(NM(5), SITE(166162)), NM(6), SITE(166163)), NM(18), SITE(166164)); ({ const Value t257332[] = {TX(5117)}; invoke(t257331, NM(2097), SITE(166165), t257332, uint32_t(1)); }); }); !truthy(t257336) ? t257336 : ({ Value t257334; t257334 = ({ const Value t257335 = get(self, NM(1603), SITE(166166)); if (t257335.none()) goto L257333; get(t257335, NM(2642), SITE(166167)); }); L257333: t257334; }); });
if (!truthy(cab3_108286)) {
return made(SHAPE(2515), {l_108283, Value((num(e_108284) - num(l_108283))), y_108285, Value((num(e_108284) - num(l_108283)))});
}
Value near14_108287 = ({ const Value t257337 = get(self, NM(1603), SITE(166168)); ({ const Value t257338[] = {l_108283, Value((num(y_108285) - 38.0)), e_108284, y_108285, Value(1.0)}; invoke(t257337, NM(710), SITE(166169), t257338, uint32_t(5)); }); }); Value x_108288 = (less(near14_108287, l_108283, 1) ? add(near14_108287, Value(6.0)) : l_108283);
if (((num(e_108284) - num(x_108288)) >= 200.0)) {
return made(SHAPE(2515), {x_108288, Value((num(e_108284) - num(x_108288))), y_108285, Value((num(e_108284) - num(x_108288)))});
}
return made(SHAPE(2515), {l_108283, Value((num(e_108284) - num(l_108283))), Value(Jmin(num(y_108285), (num(({ const Value t257339[] = {get(self, NM(1603), SITE(166170)), l_108283, e_108284}; call(G.crest_47, undefined, t257339, uint32_t(3)); })) - 8.0))), Value((num(e_108284) - num(l_108283)))});
}
// all5 156225
Value w18304(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t257774 = G.store4_5170; ({ const Value t257775[] = {TX(2866), Value(object())}; invoke(t257774, NM(75), SITE(166573), t257775, uint32_t(2)); }); });
}
// end2 156389
Value w18322(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_108463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on14_108469 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way4_108471 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_108466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_108470 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_108467 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside8_108475 = c.fn->held_()[6]; const Value settle5_108479 = c.fn->held_()[7]; Box* land3_108472 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_108473 = c.fn->held_()[9]; const Value side8_108474 = c.fn->held_()[10];  Value keep4_108493 = c[0]; 
(void)(id_108463->v = null);
if (!truthy(on14_108469->v)) {
return undefined;
}
(void)(on14_108469->v = Value(false));
double d_108494 = num((truthy(({ const Value t257886 = ({ const Value t257883 = keep4_108493; !truthy(t257883) ? t257883 : way4_108471->v; }); !truthy(t257886) ? t257886 : Value((({ double t257884 = std::fabs(num(dx_108466->v)); (t257884 > (num(W9_108470->v) * 0.28)); }) || ((std::fabs(num(vx_108467->v)) > 0.35) && (({ Value t257885 = vx_108467->v; (num(t257885) * num(dx_108466->v)); }) > 0.0)))); })) ? way4_108471->v : Value(0.0))); Value to2_108495 = (truthy(d_108494) ? ({ const Value t257887[] = {Value(d_108494)}; call(beside8_108475, undefined, t257887, uint32_t(1)); }) : Value((-1.0))); double ms_108496 = (equal(({ Value t257889; t257889 = ({ const Value t257890 = get(self, NM(3876), SITE(166704)); const Value t257891 = get(t257890, NM(2584), SITE(166705)); if (t257891.none()) goto L257888; call(t257891, t257890, nullptr, uint32_t(0)); }); L257888: t257889; }), Value(false)) ? 0.0 : 200.0);
(void)f18319((((-d_108494) * num(W9_108470->v)) * 1.08), ms_108496, at19_108473);
Value f3_108497 = Value(function(w18323, "f3", 0, {Value(d_108494), to2_108495, side8_108474, at19_108473, self}, 2));
(void)(land3_108472->v = made(SHAPE(2528), {f3_108497, ({ const Value t257892[] = {settle5_108479, Value(ms_108496)}; call(global(NM(223), SITE(166706)), undefined, t257892, uint32_t(2)); })}));
return undefined;
}
// function 156475
Value w18341(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_108539 = c.fn->held_()[0]; Box* was_108540 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now5_108541 = ({ Value t258100 = add(get(t2_108539, NM(3865), SITE(166917)), TX(2687)); add(t258100, get(t2_108539, NM(3907), SITE(166918))); });
if (truthy(({ const bool t258101 = !equal(now5_108541, was_108540->v); !t258101 ? Value(t258101) : get(t2_108539, NM(3865), SITE(166919)); }))) {
{
(void)(was_108540->v = now5_108541);
(void)({ const Value t258102 = self; invoke(t258102, NM(271), SITE(166920), nullptr, uint32_t(0)); });
(void)({ Value t258104; t258104 = ({ const Value t258107 = ({ const Value t258105 = get(self, NM(100), SITE(166921)); ({ const Value t258106[] = {TX(14158)}; invoke(t258105, NM(2586), SITE(166922), t258106, uint32_t(1)); }); }); if (t258107.none()) goto L258103; ({ const Value t258108[] = {made(SHAPE(2529), {TX(14159), TX(11)})}; invoke(t258107, NM(3902), SITE(166923), t258108, uint32_t(1)); }); }); L258103: t258104; });
}
}
return undefined;
}
// recent 156950
Value w18390(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108671 = c[0]; Value b_108672 = c[1]; 
return Value(((equal(get(a2_108671, NM(2041), SITE(167266)), b_108672) && ({ double t258456 = ({ Value t258455 = G.T4_5224; (num(t258455) - num(get(a2_108671, NM(2042), SITE(167267)))); }); (t258456 < G.AGAIN_5212); })) || (equal(get(b_108672, NM(2041), SITE(167268)), a2_108671) && ({ double t258458 = ({ Value t258457 = G.T4_5224; (num(t258457) - num(get(b_108672, NM(2042), SITE(167269)))); }); (t258458 < G.AGAIN_5212); }))));
}
// mark2 156951
Value w18391(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108673 = c[0]; Value b_108674 = c[1]; 
(void)({ const Value t258459 = b_108674; set(a2_108673, NM(2041), t258459, SITE(167270)); t258459; });
(void)({ const Value t258460 = a2_108673; set(b_108674, NM(2041), t258460, SITE(167271)); t258460; });
(void)({ const Value t258462 = ({ const Value t258461 = G.T4_5224; set(b_108674, NM(2042), t258461, SITE(167272)); t258461; }); set(a2_108673, NM(2042), t258462, SITE(167273)); t258462; });
return undefined;
}
// function 159277
Value w18581(const Call& c) { (void)c;     Value p2_109509 = c[0]; 
return get(get(p2_109509, NM(186), SITE(169878)), NM(425), SITE(169879));
}
// function 159927
Value w18642(const Call& c) { (void)c;     Value r4_109701 = c[0]; 
return ({ const Value t261899 = r4_109701; invoke(t261899, NM(1337), SITE(170713), nullptr, uint32_t(0)); });
}
// function 160276
Value w18735(const Call& c) { Globals& G = *now_; (void)c;     Value e_109876 = c[0]; 
return Value((({ double t262780 = ({ double t262777 = ({ Value t262774 = ({ const Value t262771 = e_109876; ({ const Value t262772[] = {TX(2240), TX(486), TX(14457)}; invoke(t262771, NM(81), SITE(171359), t262772, uint32_t(3)); }); }); (num(t262774) * (truthy(({ const Value t262773[] = {e_109876, TX(2248), TX(14459), TX(488)}; call(G.at16_5367, undefined, t262773, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t262777 * num(({ const Value t262775 = e_109876; ({ const Value t262776[] = {Value((-3.0)), Value(2.0)}; invoke(t262775, NM(624), SITE(171360), t262776, uint32_t(2)); }); }))); }); (t262780 * (0.5 + (0.5 * num(({ const Value t262778 = e_109876; ({ const Value t262779[] = {Value(40.0), Value(230.0)}; invoke(t262778, NM(652), SITE(171361), t262779, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 160309
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value e_109907 = c[0]; 
return Value(({ double t262966 = ({ double t262963 = ({ Value t262961 = ({ const Value t262959[] = {e_109907, TX(14462), TX(2103), TX(13074), TX(14463), TX(14467)}; call(G.at16_5367, undefined, t262959, uint32_t(6)); }); (num(t262961) * (truthy(({ const Value t262960 = get(e_109907, NM(1449), SITE(171444)); truthy(t262960) ? t262960 : Value(less(get(e_109907, NM(542), SITE(171445)), Value(0.1), 1)); })) ? 1.4 : 0.25)); }); (t262963 * num(({ Value t262962 = get(e_109907, NM(549), SITE(171446)); add(t262962, Value((0.9 * num(get(e_109907, NM(426), SITE(171447)))))); }))); }); (t262966 * num((equal(get(e_109907, NM(623), SITE(171449)), TX(14463)) ? Value(1.0) : ({ const Value t262964 = e_109907; ({ const Value t262965[] = {Value(270.0), Value(95.0)}; invoke(t262964, NM(652), SITE(171448), t262965, uint32_t(2)); }); })))); }));
}
// function 160333
Value w18788(const Call& c) { Globals& G = *now_; (void)c;     Value e_109929 = c[0]; 
return Value(({ double t263095 = ({ Value t263092 = ({ const Value t263089[] = {e_109929, TX(2215), TX(2539), TX(594), TX(14473), TX(13663)}; call(G.at16_5367, undefined, t263089, uint32_t(6)); }); (num(t263092) * num(({ const Value t263090 = e_109929; ({ const Value t263091[] = {Value((-5.0)), Value(1.0)}; invoke(t263090, NM(624), SITE(171514), t263091, uint32_t(2)); }); }))); }); (t263095 * num(({ const Value t263093 = e_109929; ({ const Value t263094[] = {Value(130.0), Value(196.0), Value(7.0)}; invoke(t263093, NM(652), SITE(171515), t263094, uint32_t(3)); }); }))); }));
}
// function 160349
Value w18802(const Call& c) { Globals& G = *now_; (void)c;     Value e_109943 = c[0]; 
return Value(({ double t263209 = (({ double t263208 = (truthy(({ const Value t263206 = ({ const Value t263203 = e_109943; ({ const Value t263204[] = {TX(2057)}; invoke(t263203, NM(81), SITE(171563), t263204, uint32_t(1)); }); }); truthy(t263206) ? t263206 : ({ const Value t263205[] = {e_109943, TX(2107), TX(2108), TX(14448), TX(14449)}; call(G.at16_5367, undefined, t263205, uint32_t(5)); }); })) ? 1.0 : 0.0); (t263208 * num(({ const Value t263207[] = {e_109943, Value(1.8), Value(4.0)}; call(G.airy_5372, undefined, t263207, uint32_t(3)); }))); }) * 0.7); (t263209 * double(less(get(e_109943, NM(140), SITE(171564)), Value(2000.0), 0))); }));
}
// wet4 160405
Value w18854(const Call& c) { (void)c;     Value e_109995 = c[0]; 
return Value((truthy(get(e_109995, NM(1449), SITE(171747))) ? 1.0 : 0.0));
}
// function 160447
Value w18888(const Call& c) { (void)c;     Value e_110032 = c[0]; 
return Value(1.0);
}
// function 160519
Value w18911(const Call& c) { (void)c;     Value e_110060 = c[0]; 
return Value(({ double t263856 = ({ Value t263853 = ({ const Value t263850 = e_110060; ({ const Value t263851[] = {TX(14445), TX(14449)}; invoke(t263850, NM(81), SITE(171852), t263851, uint32_t(2)); }); }); (num(t263853) * num(({ double t263852 = (num(get(e_110060, NM(549), SITE(171853))) * 1.6); add(Value(t263852), get(e_110060, NM(426), SITE(171854))); }))); }); (t263856 * num(({ const Value t263854 = e_110060; ({ const Value t263855[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t263854, NM(652), SITE(171855), t263855, uint32_t(3)); }); }))); }));
}
// function 160522
Value w18914(const Call& c) { (void)c;     Value e_110063 = c[0]; 
return Value((({ double t263881 = ({ Value t263878 = ({ const Value t263874 = e_110063; ({ const Value t263875[] = {TX(265), TX(179), TX(2057)}; invoke(t263874, NM(81), SITE(171863), t263875, uint32_t(3)); }); }); (num(t263878) * num(({ const Value t263876 = e_110063; ({ const Value t263877[] = {Value(8.0), Value(18.0)}; invoke(t263876, NM(624), SITE(171864), t263877, uint32_t(2)); }); }))); }); (t263881 * num(({ const Value t263879 = e_110063; ({ const Value t263880[] = {Value(50.0), Value(270.0)}; invoke(t263879, NM(652), SITE(171865), t263880, uint32_t(2)); }); }))); }) * 0.45));
}
// function 160638
Value w19026(const Call& c) { Globals& G = *now_; (void)c;     Value e_110175 = c[0]; 
return Value(({ double t264667 = ({ double t264664 = ({ Value t264661 = ({ const Value t264658 = e_110175; ({ const Value t264659[] = {Value(150.0), Value(262.0)}; invoke(t264658, NM(652), SITE(172299), t264659, uint32_t(2)); }); }); (num(t264661) * num(({ const Value t264660[] = {get(e_110175, NM(608), SITE(172300)), Value(26.0), Value(32.0)}; call(G.up4_5387, undefined, t264660, uint32_t(3)); }))); }); (t264664 * num(({ const Value t264662 = e_110175; ({ const Value t264663[] = {Value(12.0), Value(25.0)}; invoke(t264662, NM(624), SITE(172301), t264663, uint32_t(2)); }); }))); }); (t264667 * num(({ const Value t264665 = e_110175; ({ const Value t264666[] = {TX(14451), TX(608)}; invoke(t264665, NM(81), SITE(172302), t264666, uint32_t(2)); }); }))); }));
}
// home 160753
Value w19060(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_110236 = c[0]; 
return ({ const Value t264976 = get(self, NM(454), SITE(172518)); ({ const Value t264977[] = {Value(function(w19061, "", 1, {r4_110236, self}, 2))}; invoke(t264976, NM(208), SITE(172519), t264977, uint32_t(1)); }); });
}
// mix 162363
Value w19237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110977 = c[0]; 
Value f3_110978 = get(self, NM(266), SITE(175036)); Value W9_110979 = Value(object()); bool cabin2_110980 = equal(get(self, NM(972), SITE(175037)), Value(2.0)); bool moon3_110981 = equal(get(self, NM(104), SITE(175038)), TX(452));
double ear_110982 = (8.0 * num(get(get(self, NM(4128), SITE(175039)), NM(144), SITE(175040)))); Value level2_110983 = Value(function(w19238, "level2", 1, {Value(ear_110982), self}, 2));
if ((less(get(self, NM(515), SITE(175041)), Value(0.004), 1) && less(get(self, NM(1078), SITE(175042)), Value(0.02), 1))) {
{
for (Walk t267608(get(get(self, NM(4128), SITE(175043)), NM(4090), SITE(175044))); t267608.next();) { const Value t267609 = listOf(t267608.now()); Value k_110991 = element(t267609, 0.0); Value spl_110992 = element(t267609, 1.0);
(void)({ const Value t267611 = ({ const Value t267610[] = {spl_110992}; call(level2_110983, undefined, t267610, uint32_t(1)); }); put(W9_110979, k_110991, t267611); t267611; });
}
for (Walk t267612(({ const Value t267613 = get(get(self, NM(4128), SITE(175045)), NM(4089), SITE(175046)); invoke(t267613, NM(1419), SITE(175047), nullptr, uint32_t(0)); })); t267612.next();) { Value d_110993 = t267612.now();
(void)({ Value t267619 = get(d_110993, NM(80), SITE(175052)); ({ const Value t267618 = ({ const Value t267614 = global(NM(50), SITE(175048)); ({ const Value t267615[] = {({ const Value t267616[] = {({ const Value t267617[] = {get(d_110993, NM(4110), SITE(175049))}; call(level2_110983, undefined, t267617, uint32_t(1)); })}; construct(global(NM(305), SITE(175050)), t267616, uint32_t(1)); }), made(SHAPE(1661), {d_110993})}; invoke(t267614, NM(55), SITE(175051), t267615, uint32_t(2)); }); }); put(W9_110979, t267619, t267618); t267618; }); });
}
}
}
if (((less(get(self, NM(542), SITE(175053)), Value(0.01), 1) && !moon3_110981) && !truthy(get(self, NM(1893), SITE(175054))))) {
{
double r4_110994 = Jpow(num(get(self, NM(542), SITE(175055))), 0.7);
if (cabin2_110980) {
{
(void)({ const double t267621 = (num(({ const Value t267620[] = {Value((-4.0))}; call(G.db2_5400, undefined, t267620, uint32_t(1)); })) * r4_110994); set(W9_110979, NM(491), Value(t267621), SITE(175056)); t267621; });
(void)({ const double t267623 = (num(({ const Value t267622[] = {Value((-14.0))}; call(G.db2_5400, undefined, t267622, uint32_t(1)); })) * r4_110994); set(W9_110979, NM(542), Value(t267623), SITE(175057)); t267623; });
}
} else {
(void)({ const double t267625 = (num(({ const Value t267624[] = {Value((-8.0))}; call(G.db2_5400, undefined, t267624, uint32_t(1)); })) * r4_110994); set(W9_110979, NM(542), Value(t267625), SITE(175058)); t267625; });
}
}
}
if (truthy(({ Value t267627; t267627 = ({ const Value t267628 = f3_110978; if (t267628.none()) goto L267626; get(t267628, NM(220), SITE(175059)); }); L267626: t267627; }))) {
(void)({ const double t267633 = ({ Value t267632 = ({ const Value t267629[] = {Value((truthy(get(f3_110978, NM(757), SITE(175060))) ? (-11.0) : (-17.0)))}; call(G.db2_5400, undefined, t267629, uint32_t(1)); }); (num(t267632) * num(({ const Value t267630[] = {Value(((({ Value t267631 = get(self, NM(174), SITE(175061)); (num(t267631) - num(get(f3_110978, NM(643), SITE(175062)))); }) - 0.4) / 1.2))}; call(G.lim5_5399, undefined, t267630, uint32_t(1)); }))); }); set(W9_110979, NM(821), Value(t267633), SITE(175063)); t267633; });
}
(void)({ const Value t267634 = W9_110979; set(self, NM(1530), t267634, SITE(175064)); t267634; });
if (!truthy(({ const Value t267635 = self; invoke(t267635, NM(780), SITE(175065), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t267636 = self; invoke(t267636, NM(3792), SITE(175066), nullptr, uint32_t(0)); });
if (less(({ const Value t267638 = add(({ const Value t267637 = get(self, NM(625), SITE(175067)); truthy(t267637) ? t267637 : Value(0.0); }), dt_110977); set(self, NM(625), t267638, SITE(175068)); t267638; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t267639 = 0.0; set(self, NM(625), Value(t267639), SITE(175069)); t267639; });
Value a2_110984 = get(get(self, NM(2220), SITE(175070)), NM(4048), SITE(175071));
Value q2_110985 = ({ const Value t267640 = get(get(self, NM(140), SITE(175072)), NM(219), SITE(175073)); truthy(t267640) ? t267640 : Value(object()); }); bool run9_110986 = (less(get(q2_110985, NM(2543), SITE(175074)), Value(0.0), 1) || equal(get(q2_110985, NM(2543), SITE(175075)), Value(true))); double loud_110987 = (run9_110986 ? ({ Value t267647 = ({ const Value t267641[] = {Value(({ Value t267644 = ({ const Value t267642 = get(q2_110985, NM(0), SITE(175076)); truthy(t267642) ? t267642 : Value(0.0); }); (num(t267644) / num(({ const Value t267643 = get(q2_110985, NM(2006), SITE(175077)); truthy(t267643) ? t267643 : Value(7000.0); }))); }))}; call(G.lim5_5399, undefined, t267641, uint32_t(1)); }); (num(t267647) * (0.25 + (0.75 * num(({ const Value t267645[] = {({ const Value t267646 = get(q2_110985, NM(2876), SITE(175078)); truthy(t267646) ? t267646 : Value(0.0); })}; call(G.lim5_5399, undefined, t267645, uint32_t(1)); }))))); }) : 0.0); double in__110988 = (equal(get(self, NM(972), SITE(175079)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t267648 = get(get(self, NM(143), SITE(175080)), NM(886), SITE(175081)); ({ const Value t267649[] = {Value(({ double t267652 = ({ double t267651 = (num(get(self, NM(2550), SITE(175082))) * in__110988); (t267651 * num(({ const Value t267650[] = {Value((-5.0))}; call(G.db2_5400, undefined, t267650, uint32_t(1)); }))); }); (t267652 * ((less(get(self, NM(162), SITE(175084)), Value(0.0), 1) && less(get(self, NM(162), SITE(175085)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(162), SITE(175083))), 0.7))) : 1.0)); })), a2_110984, Value(0.1)}; invoke(t267648, NM(4050), SITE(175086), t267649, uint32_t(3)); }); });
(void)({ const Value t267653 = get(get(self, NM(372), SITE(175087)), NM(4068), SITE(175088)); ({ const Value t267654[] = {Value((equal(get(self, NM(972), SITE(175089)), Value(2.0)) ? 1150.0 : 15500.0)), a2_110984, Value(0.12)}; invoke(t267653, NM(4050), SITE(175090), t267654, uint32_t(3)); }); });
(void)({ const Value t267655 = get(get(self, NM(2393), SITE(175091)), NM(886), SITE(175092)); ({ const Value t267656[] = {Value((({ Value t267658 = get(self, NM(515), SITE(175093)); (num(t267658) * num(({ const Value t267657[] = {Value((-4.0))}; call(G.db2_5400, undefined, t267657, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_110987)))), a2_110984, Value(0.15)}; invoke(t267655, NM(4050), SITE(175094), t267656, uint32_t(3)); }); });
for (Walk t267659(get(self, NM(1482), SITE(175095))); t267659.next();) { Value v_110995 = t267659.now();
if (truthy(({ const Value t267663 = ({ const Value t267662 = ({ const Value t267660 = get(v_110995, NM(4161), SITE(175096)); !truthy(t267660) ? t267660 : get(v_110995, NM(886), SITE(175097)); }); !truthy(t267662) ? t267662 : Value(({ Value t267661 = get(self, NM(174), SITE(175098)); less(t267661, get(v_110995, NM(2113), SITE(175099)), 1); })); }); !truthy(t267663) ? t267663 : Value(!truthy(get(v_110995, NM(2373), SITE(175100)))); }))) {
{
Value q3_110996 = ({ const Value t267664 = self; ({ const Value t267665[] = {v_110995}; invoke(t267664, NM(4158), SITE(175101), t267665, uint32_t(1)); }); }); Value N8_110997 = get(v_110995, NM(4161), SITE(175102));
if (truthy(({ const Value t267666 = get(v_110995, NM(4159), SITE(175103)); !truthy(t267666) ? t267666 : Value(less(a2_110984, Value((num(get(v_110995, NM(4159), SITE(175104))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t267667 = get(get(v_110995, NM(886), SITE(175105)), NM(886), SITE(175106)); ({ const Value t267668[] = {Value(({ Value t267670 = ({ const Value t267669[] = {get(q3_110996, NM(1123), SITE(175107))}; call(G.db2_5400, undefined, t267669, uint32_t(1)); }); (num(t267670) * num(get(self, NM(1078), SITE(175108)))); })), a2_110984, Value(0.09)}; invoke(t267667, NM(4050), SITE(175109), t267668, uint32_t(3)); }); });
(void)({ const Value t267671 = get(get(N8_110997, NM(116), SITE(175110)), NM(4068), SITE(175111)); ({ const Value t267672[] = {get(q3_110996, NM(116), SITE(175112)), a2_110984, Value(0.2)}; invoke(t267671, NM(4050), SITE(175113), t267672, uint32_t(3)); }); });
(void)({ const Value t267673 = get(get(N8_110997, NM(4160), SITE(175114)), NM(4068), SITE(175115)); ({ const Value t267674[] = {get(q3_110996, NM(116), SITE(175116)), a2_110984, Value(0.2)}; invoke(t267673, NM(4050), SITE(175117), t267674, uint32_t(3)); }); });
(void)({ Value t267676; t267676 = ({ const Value t267678 = ({ const Value t267677 = get(N8_110997, NM(126), SITE(175118)); if (t267677.none()) goto L267675; get(t267677, NM(987), SITE(175119)); }); ({ const Value t267679[] = {get(q3_110996, NM(987), SITE(175120)), a2_110984, Value(0.12)}; invoke(t267678, NM(4050), SITE(175121), t267679, uint32_t(3)); }); }); L267675: t267676; });
if (truthy(get(get(v_110995, NM(124), SITE(175122)), NM(2877), SITE(175123)))) {
(void)({ const Value t267680 = get(get(v_110995, NM(1076), SITE(175124)), NM(4072), SITE(175125)); ({ const Value t267681[] = {get(q3_110996, NM(1723), SITE(175126)), a2_110984, Value(0.1)}; invoke(t267680, NM(4050), SITE(175127), t267681, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t267682 = self; ({ const Value t267683[] = {a2_110984}; invoke(t267682, NM(4170), SITE(175128), t267683, uint32_t(1)); }); });
Value n3_110989 = get(self, NM(450), SITE(175129));
(void)({ const Value t267684 = get(get(self, NM(137), SITE(175130)), NM(886), SITE(175131)); ({ const Value t267685[] = {Value((({ double t267690 = ({ Value t267689 = (truthy(get(self, NM(2552), SITE(175134))) ? ({ const Value t267686[] = {Value(({ double t267688 = ({ double t267687 = G.LOUD2_5403; (t267687 + (truthy(get(self, NM(2643), SITE(175132))) ? 6.0 : 0.0)); }); (t267688 + (33.2 * std::log10(num(get(self, NM(2552), SITE(175133)))))); }))}; call(G.db2_5400, undefined, t267686, uint32_t(1)); }) : Value(0.0)); (num(t267689) * Jpow(num(n3_110989), 1.2)); }); (t267690 * (truthy(get(self, NM(4137), SITE(175135))) ? 0.18 : 1.0)); }) / (1.0 + (run9_110986 ? (0.45 + (6.0 * loud_110987)) : 0.0)))), a2_110984, Value((run9_110986 ? 0.2 : 0.7))}; invoke(t267684, NM(4050), SITE(175136), t267685, uint32_t(3)); }); });
(void)({ const Value t267691 = get(get(self, NM(4154), SITE(175137)), NM(4068), SITE(175138)); ({ const Value t267692[] = {Value(({ Value t267694 = get(({ Value t267693 = G.HORN_5407; element(t267693, get(self, NM(104), SITE(175139))); }), NM(320), SITE(175140)); (num(t267694) * (0.3 + (0.85 * num(n3_110989)))); })), a2_110984, Value(0.3)}; invoke(t267691, NM(4050), SITE(175141), t267692, uint32_t(3)); }); });
for (Keys t267695(W9_110979); t267695.next();) { Value k_110998 = t267695.now();
if ((!truthy(element(get(self, NM(518), SITE(175142)), k_110998)) || ({ Value t267696 = get(element(get(self, NM(518), SITE(175143)), k_110998), NM(1691), SITE(175144)); less(t267696, get(self, NM(174), SITE(175145)), 0); }))) {
(void)({ const Value t267697 = self; ({ const Value t267698[] = {k_110998}; invoke(t267697, NM(4171), SITE(175146), t267698, uint32_t(1)); }); });
}
}
for (Keys t267699(get(self, NM(518), SITE(175147))); t267699.next();) { Value k_110999 = t267699.now();
{
Value b_111000 = element(get(self, NM(518), SITE(175148)), k_110999); double w_111001 = num(({ const Value t267700 = element(W9_110979, k_110999); truthy(t267700) ? t267700 : Value(0.0); })); Value dr_111002 = ({ Value t267702; t267702 = ({ const Value t267703 = element(W9_110979, k_110999); if (t267703.none()) goto L267701; get(t267703, NM(473), SITE(175149)); }); L267701: t267702; });
if (truthy(({ const Value t267704 = dr_111002; !truthy(t267704) ? t267704 : get(b_111000, NM(4161), SITE(175150)); }))) {
{
double dx_111003 = ({ Value t267705 = get(dr_111002, NM(7), SITE(175151)); (num(t267705) - num(get(get(self, NM(4128), SITE(175152)), NM(1912), SITE(175153)))); }); double d_111004 = Jmax(8.0, Jhypot(dx_111003, num(get(dr_111002, NM(522), SITE(175154))))); double q3_111005 = ({ double t267710 = ({ Value t267707 = get(get(get(self, NM(4128), SITE(175155)), NM(472), SITE(175156)), NM(608), SITE(175157)); f5460(Value(d_111004), t267707, ({ Value t267706 = G.HUMID_5410; element(t267706, get(self, NM(104), SITE(175158))); })); }); (t267710 * num(({ const Value t267708 = self; ({ const Value t267709[] = {Value(d_111004), Value(Jmod(num(get(dr_111002, NM(522), SITE(175159))), 7.0))}; invoke(t267708, NM(4157), SITE(175160), t267709, uint32_t(2)); }); }))); });
(void)({ const Value t267711 = get(get(get(b_111000, NM(4161), SITE(175161)), NM(116), SITE(175162)), NM(4068), SITE(175163)); ({ const Value t267712[] = {Value(q3_111005), a2_110984, Value(0.3)}; invoke(t267711, NM(4050), SITE(175164), t267712, uint32_t(3)); }); });
(void)({ const Value t267713 = get(get(get(b_111000, NM(4161), SITE(175165)), NM(4160), SITE(175166)), NM(4068), SITE(175167)); ({ const Value t267714[] = {Value(q3_111005), a2_110984, Value(0.3)}; invoke(t267713, NM(4050), SITE(175168), t267714, uint32_t(3)); }); });
(void)({ Value t267716; t267716 = ({ const Value t267718 = ({ const Value t267717 = get(get(b_111000, NM(4161), SITE(175169)), NM(126), SITE(175170)); if (t267717.none()) goto L267715; get(t267717, NM(987), SITE(175171)); }); ({ const Value t267719[] = {({ const Value t267720[] = {Value(({ double t267724 = (num(({ const Value t267721 = self; ({ const Value t267722[] = {Value(dx_111003), get(dr_111002, NM(522), SITE(175172))}; invoke(t267721, NM(4156), SITE(175173), t267722, uint32_t(2)); }); })) * 0.85); (t267724 * (1.0 - ({ Value t267723 = get(dr_111002, NM(62), SITE(175174)); (num(t267723) / num(add(add(Value(d_111004), get(dr_111002, NM(62), SITE(175175))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5399, undefined, t267720, uint32_t(3)); }), a2_110984, Value(0.2)}; invoke(t267718, NM(4050), SITE(175176), t267719, uint32_t(3)); }); }); L267715: t267716; });
if (truthy(get(dr_111002, NM(2877), SITE(175177)))) {
(void)({ const Value t267725 = get(get(get(b_111000, NM(4161), SITE(175178)), NM(103), SITE(175179)), NM(4072), SITE(175180)); ({ const Value t267726[] = {Value(({ double t267729 = ({ Value t267727 = get(dr_111002, NM(1723), SITE(175181)); (num(t267727) * G.SOUND_5402); }); (t267729 / ({ double t267728 = G.SOUND_5402; (t267728 + ((dx_111003 * num(get(dr_111002, NM(2877), SITE(175182)))) / d_111004)); })); })), a2_110984, Value(0.2)}; invoke(t267725, NM(4050), SITE(175183), t267726, uint32_t(3)); }); });
}
}
}
if ((w_111001 > 0.0)) {
(void)({ const double t267730 = 0.0; set(b_111000, NM(2025), Value(t267730), SITE(175184)); t267730; });
} else {
if (less(({ const Value t267732 = add(({ const Value t267731 = get(b_111000, NM(2025), SITE(175185)); truthy(t267731) ? t267731 : Value(0.0); }), Value(0.04)); set(b_111000, NM(2025), t267732, SITE(175186)); t267732; }), Value(2.0), 1)) {
{
(void)({ const Value t267733 = self; ({ const Value t267734[] = {k_110999, Value(0.4)}; invoke(t267733, NM(4142), SITE(175187), t267734, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t267736; t267736 = ({ const Value t267738 = ({ const Value t267737 = get(b_111000, NM(886), SITE(175188)); if (t267737.none()) goto L267735; get(t267737, NM(886), SITE(175189)); }); ({ const Value t267739[] = {Value(w_111001), a2_110984, Value((equal(k_110999, TX(622)) ? 0.12 : 0.8))}; invoke(t267738, NM(4050), SITE(175190), t267739, uint32_t(3)); }); }); L267735: t267736; });
if (truthy(get(b_111000, NM(1543), SITE(175191)))) {
(void)({ const Value t267740 = get(b_111000, NM(1543), SITE(175192)); ({ const Value t267741[] = {Value(function(w19239, "", 2, {k_110999, b_111000, a2_110984, self}, 2))}; invoke(t267740, NM(21), SITE(175193), t267741, uint32_t(1)); }); });
}
}
}
return undefined;
}
// constructor 162658
Value w19264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_111084 = c[0]; Value t267968 = c[1]; if (t267968.undef()) t267968 = get(global(NM(14), SITE(175414)), NM(1392), SITE(175415)); Value rnd5_111085 = t267968; 
(void)({ const Value t267969 = host5_111084; set(self, NM(140), t267969, SITE(175416)); t267969; });
(void)({ const Value t267970 = rnd5_111085; set(self, NM(1391), t267970, SITE(175417)); t267970; });
(void)({ const Value t267971 = made(SHAPE(2652), {Value(0.0), Value(2.0), Value(1.0)}); set(self, NM(76), t267971, SITE(175418)); t267971; });
(void)({ const Value t267972 = Value(array()); set(self, NM(1195), t267972, SITE(175419)); t267972; });
(void)({ const Value t267973 = Value(object()); set(self, NM(296), t267973, SITE(175420)); t267973; });
(void)({ const Value t267974 = self; invoke(t267974, NM(4175), SITE(175421), nullptr, uint32_t(0)); });
(void)({ const double t267975 = 0.0; set(self, NM(1151), Value(t267975), SITE(175422)); t267975; });
(void)({ const Value t267977 = ({ const Value t267976 = global(NM(218), SITE(175423)); invoke(t267976, NM(219), SITE(175424), nullptr, uint32_t(0)); }); set(self, NM(2349), t267977, SITE(175425)); t267977; });
(void)({ const Value t267978 = Value(array()); set(self, NM(2104), t267978, SITE(175426)); t267978; });
return self;
}
// constructor 163134
Value w19380(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_111386 = c[0]; 
(void)({ const Value t268831 = (truthy(el2_111386) ? ({ const Value t268830[] = {el2_111386, null, null}; construct(G.Surface_53, t268830, uint32_t(3)); }) : null); set(self, NM(103), t268831, SITE(176053)); t268831; });
(void)({ const Value t268832 = construct(G.Scene3_5109, nullptr, uint32_t(0)); set(self, NM(2217), t268832, SITE(176054)); t268832; });
(void)({ Value t268835 = get(self, NM(2217), SITE(176057)); ({ const bool t268834 = ({ const bool t268833 = true; set(get(self, NM(2217), SITE(176055)), NM(1311), Value(t268833), SITE(176056)); t268833; }); set(t268835, NM(1092), Value(t268834), SITE(176058)); t268834; }); });
(void)({ const Value t268836 = made(SHAPE(2500), {Value(function(w19381, "X", 1, {self}, 2)), Value(0.0), Value(14.0), Value(0.0), Value(0.0)}); set(self, NM(296), t268836, SITE(176059)); t268836; });
(void)({ const double t268837 = 0.0; set(self, NM(331), Value(t268837), SITE(176060)); t268837; });
(void)({ const double t268846 = ({ const double t268845 = ({ const double t268844 = ({ const double t268843 = ({ const double t268842 = ({ const double t268841 = ({ const double t268840 = ({ const double t268839 = ({ const double t268838 = 0.0; set(self, NM(4102), Value(t268838), SITE(176061)); t268838; }); set(self, NM(834), Value(t268839), SITE(176062)); t268839; }); set(self, NM(470), Value(t268840), SITE(176063)); t268840; }); set(self, NM(1799), Value(t268841), SITE(176064)); t268841; }); set(self, NM(732), Value(t268842), SITE(176065)); t268842; }); set(self, NM(762), Value(t268843), SITE(176066)); t268843; }); set(self, NM(507), Value(t268844), SITE(176067)); t268844; }); set(self, NM(803), Value(t268845), SITE(176068)); t268845; }); set(self, NM(81), Value(t268846), SITE(176069)); t268846; });
(void)({ const Value t268847 = Value(array()); set(self, NM(2052), t268847, SITE(176070)); t268847; });
(void)({ const Value t268848 = Value(array()); set(self, NM(1294), t268848, SITE(176071)); t268848; });
(void)({ const Value t268850 = ({ const Value t268849[] = {Value(0.6), Value(5.0), Value(140.0)}; construct(G.Calm_59, t268849, uint32_t(3)); }); set(self, NM(1005), t268850, SITE(176072)); t268850; });
(void)({ const Value t268851 = made(SHAPE(2661), {TX(1400), Value(0.0), null, Value(array()), TX(2), Value(0.0), Value(0.0)}); set(self, NM(1785), t268851, SITE(176073)); t268851; });
return self;
}
// line10 163716
Value f19419(Value l_111641, Value n3_111642, Value c2_111643, double lw_111644, Value x_111609, Value P15_111624) { 
(void)({ const Value t269670 = c2_111643; set(x_111609, NM(289), t269670, SITE(176800)); t269670; });
(void)({ const double t269671 = lw_111644; set(x_111609, NM(290), Value(t269671), SITE(176801)); t269671; });
(void)({ const Value t269672 = TX(225); set(x_111609, NM(303), t269672, SITE(176802)); t269672; });
(void)({ const Value t269673 = x_111609; invoke(t269673, NM(119), SITE(176803), nullptr, uint32_t(0)); });
bool on14_111645 = false;
for (Walk t269674(l_111641); t269674.next();) { const Value t269675 = listOf(t269674.now()); Value r4_111646 = element(t269675, 0.0); Value q2_111647 = element(t269675, 1.0);
{
Value p_111648 = ({ const Value t269676[] = {r4_111646, (truthy(n3_111642) ? Value(f19418(q2_111647, r4_111646)) : q2_111647), n3_111642}; call(P15_111624, undefined, t269676, uint32_t(3)); });
if (on14_111645) { (void)({ const Value t269677 = x_111609; ({ Arr* t269678 = array(1); spread(t269678, p_111648); const Value t269678r = invoke(t269677, NM(276), SITE(176804), t269678->a, uint32_t(t269678->n)); keep(t269678); t269678r; }); });
 } else { (void)({ const Value t269679 = x_111609; ({ Arr* t269680 = array(1); spread(t269680, p_111648); const Value t269680r = invoke(t269679, NM(326), SITE(176805), t269680->a, uint32_t(t269680->n)); keep(t269680); t269680r; }); });
 }
(void)(on14_111645 = true);
}
}
(void)({ const Value t269681 = x_111609; invoke(t269681, NM(291), SITE(176806), nullptr, uint32_t(0)); });
return undefined;
}
// sweep 165273
Value w19594(const Call& c) { Globals& G = *now_; (void)c;     Value x_112599 = c[0]; Value q2_112600 = c[1]; Value X_112601 = c[2]; Value y_112602 = c[3]; Value z_112603 = c[4]; Value grey2_112604 = c[5]; Value t271973 = c[6]; if (t271973.undef()) t271973 = Value(1.0); Value draw5_112605 = t271973; 
double u_112606 = (num(z_112603) * 0.62); double a2_112608 = (num(z_112603) * 1.12); double gap3_112609 = Jmax(6.0, (num(z_112603) * 0.28)); Value n3_112610 = f19595(get(q2_112600, NM(4), SITE(178707)), z_112603, 600.0, x_112599); Value nu_112611 = f19595((truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(2922) : TX(627)), Value(u_112606), 500.0, x_112599); Value n22_112612 = (truthy(get(q2_112600, NM(736), SITE(178708))) ? f19595(TX(2915), z_112603, 600.0, x_112599) : Value(0.0)); Value W9_112613 = ({ Value t271975 = add(add(add(Value((a2_112608 + gap3_112609)), n3_112610), Value(3.0)), nu_112611); add(t271975, (truthy(get(q2_112600, NM(736), SITE(178710))) ? ({ Value t271974 = add(add(Value((num(z_112603) * 0.5)), n22_112612), Value(3.0)); add(t271974, f19595(get(q2_112600, NM(2079), SITE(178709)), Value(u_112606), 500.0, x_112599)); }) : Value(0.0))); });
if (!truthy(draw5_112605)) {
return W9_112613;
}
Value c2_112614 = ({ const Value t271976 = get(q2_112600, NM(186), SITE(178711)); truthy(t271976) ? t271976 : get(G.C_30, NM(39), SITE(178712)); }); Value g_112615 = ({ const Value t271977 = get(q2_112600, NM(186), SITE(178713)); truthy(t271977) ? t271977 : grey2_112604; });
if (!truthy(get(q2_112600, NM(271), SITE(178714)))) {
{
(void)({ Value t271979 = get(q2_112600, NM(174), SITE(178715)); Value t271980 = ({ const Value t271978[] = {Value((num(z_112603) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t271978, uint32_t(2)); }); f4(x_112599, t271979, X_112601, y_112602, t271980, get(G.C_30, NM(39), SITE(178716)), TX(13)); });
(void)({ const Value t271981[] = {x_112599, get(q2_112600, NM(125), SITE(178717)), add(add(X_112601, ({ Value t271982 = get(q2_112600, NM(174), SITE(178718)); f19595(t271982, Value((num(z_112603) * 0.8)), 600.0, x_112599); })), Value(3.0)), y_112602, Value(u_112606), grey2_112604}; call(G.label_60, undefined, t271981, uint32_t(6)); });
return W9_112613;
}
}
(void)({ const Value t271983[] = {x_112599, X_112601, add(y_112602, Value(1.0)), Value(a2_112608), get(q2_112600, NM(271), SITE(178719)), get(q2_112600, NM(2076), SITE(178720)), c2_112614}; call(G.turn6_5488, undefined, t271983, uint32_t(7)); });
Value p_112616 = add(add(X_112601, Value(a2_112608)), Value(gap3_112609));
if (truthy(get(q2_112600, NM(125), SITE(178721)))) {
{
(void)({ Value t271985 = get(q2_112600, NM(174), SITE(178722)); Value t271986 = add(p_112616, n3_112610); f4(x_112599, t271985, t271986, y_112602, ({ const Value t271984[] = {z_112603, Value(600.0)}; call(G.F_31, undefined, t271984, uint32_t(2)); }), c2_112614, undefined); });
(void)({ const Value t271987[] = {x_112599, get(q2_112600, NM(125), SITE(178723)), add(add(p_112616, n3_112610), Value(3.0)), y_112602, Value(u_112606), g_112615}; call(G.label_60, undefined, t271987, uint32_t(6)); });
}
} else {
(void)({ Value t271989 = get(q2_112600, NM(174), SITE(178724)); Value t271990 = p_112616; f4(x_112599, t271989, t271990, y_112602, ({ const Value t271988[] = {z_112603, Value(600.0)}; call(G.F_31, undefined, t271988, uint32_t(2)); }), c2_112614, TX(13)); });
}
if (truthy(get(q2_112600, NM(2078), SITE(178725)))) {
{
(void)(p_112616 = ({ Value t271992 = p_112616; add(t271992, ({ Value t271991 = add(add(n3_112610, Value(3.0)), nu_112611); add(t271991, Value((num(z_112603) * 0.5))); })); }));
(void)({ Value t271994 = get(q2_112600, NM(2078), SITE(178726)); Value t271995 = add(p_112616, n22_112612); f4(x_112599, t271994, t271995, y_112602, ({ const Value t271993[] = {z_112603, Value(600.0)}; call(G.F_31, undefined, t271993, uint32_t(2)); }), c2_112614, undefined); });
(void)({ const Value t271996[] = {x_112599, get(q2_112600, NM(2079), SITE(178727)), add(add(p_112616, n22_112612), Value(3.0)), y_112602, Value(u_112606), g_112615}; call(G.label_60, undefined, t271996, uint32_t(6)); });
}
}
return W9_112613;
}
// along 165758
Value w19623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(({ const Value t272249 = ({ const Value t272248 = get(self, NM(638), SITE(179035)); !truthy(t272248) ? t272248 : Value(equal(({ Value t272246; t272246 = ({ const Value t272247 = get(self, NM(81), SITE(179036)); if (t272247.none()) goto L272245; get(t272247, NM(83), SITE(179037)); }); L272245: t272246; }), TX(54))); }); !truthy(t272249) ? t272249 : Value(less(get(self, NM(442), SITE(179038)), Value(11.8), 0)); })) ? 1.2 : 0.0));
}
// function 165917
Value w19637(const Call& c) { (void)c;   const Value e_112776 = c.fn->held_()[0];  Value t_112777 = c[0]; 
return ({ Obj* t272468 = object(2); copyInto(t272468, t_112777); t272468->put(NM(488), ({ Obj* t272469 = object(3); copyInto(t272469, get(t_112777, NM(488), SITE(179285))); t272469->put(NM(60), add(get(get(t_112777, NM(488), SITE(179286)), NM(60), SITE(179287)), e_112776)); t272469->put(NM(129), add(get(get(t_112777, NM(488), SITE(179288)), NM(129), SITE(179289)), e_112776)); Value{t272469}; })); Value{t272468}; });
}
// constructor 166695
Value w19689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_113077 = c[0]; 
(void)({ const Value t273467 = construct(G.Keys_5259, nullptr, uint32_t(0)); set(self, NM(112), t273467, SITE(180230)); t273467; });
(void)({ const Value t273468 = tour2_113077; set(self, NM(3870), t273468, SITE(180231)); t273468; });
(void)({ const Value t273469 = construct(G.Wheel_5277, nullptr, uint32_t(0)); set(self, NM(150), t273469, SITE(180232)); t273469; });
(void)({ const Value t273470 = construct(G.Bend_5546, nullptr, uint32_t(0)); set(self, NM(683), t273470, SITE(180233)); t273470; });
(void)({ const Value t273471 = Value(object()); set(self, NM(2537), t273471, SITE(180234)); t273471; });
(void)({ const Value t273472 = Value(object()); set(self, NM(2253), t273472, SITE(180235)); t273472; });
(void)({ const Value t273473 = construct(global(NM(653), SITE(180236)), nullptr, uint32_t(0)); set(self, NM(2953), t273473, SITE(180237)); t273473; });
(void)({ const Value t273474 = null; set(self, NM(1146), t273474, SITE(180238)); t273474; });
(void)({ const Value t273475 = null; set(self, NM(807), t273475, SITE(180239)); t273475; });
(void)({ const Value t273477 = ({ const Value t273476 = null; set(self, NM(626), t273476, SITE(180240)); t273476; }); set(self, NM(1583), t273477, SITE(180241)); t273477; });
(void)({ const double t273478 = 9.0; set(self, NM(117), Value(t273478), SITE(180242)); t273478; });
(void)({ const double t273479 = (-9.0); set(self, NM(61), Value(t273479), SITE(180243)); t273479; });
(void)({ const double t273480 = 0.0; set(self, NM(808), Value(t273480), SITE(180244)); t273480; });
(void)({ const Value t273481 = null; set(self, NM(1313), t273481, SITE(180245)); t273481; });
(void)({ const double t273482 = 0.0; set(self, NM(2270), Value(t273482), SITE(180246)); t273482; });
(void)({ const Value t273483 = made(SHAPE(2715), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(4.5), Value(1.9), Value(1400.0)}); set(self, NM(1077), t273483, SITE(180247)); t273483; });
(void)({ const Value t273485 = ({ const Value t273484[] = {Value(function(w19690, "", 2, {tour2_113077}, 2))}; construct(G.Heard_5543, t273484, uint32_t(1)); }); set(self, NM(2131), t273485, SITE(180248)); t273485; });
return self;
}
// leave 166901
Value w19713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113158 = get(self, NM(807), SITE(180508));
if (!truthy(T6_113158)) {
return undefined;
}
(void)eraseName(T6_113158, NM(2537));
(void)eraseName(T6_113158, NM(655));
Value H7_113159 = get(T6_113158, NM(1520), SITE(180509)); Value far8_113160 = ({ const Value t273714 = ({ const Value t273712 = ({ const Value t273711 = get(get(self, NM(150), SITE(180510)), NM(710), SITE(180511)); !truthy(t273711) ? t273711 : Value(!truthy(get(get(self, NM(3870), SITE(180512)), NM(2540), SITE(180513)))); }); !truthy(t273712) ? t273712 : get(T6_113158, NM(707), SITE(180514)); }); !truthy(t273714) ? t273714 : Value(({ Value t273713 = get(T6_113158, NM(143), SITE(180515)); less(t273713, Value((num(get(get(T6_113158, NM(707), SITE(180516)), NM(126), SITE(180517))) - 0.45)), 1); })); });
(void)({ const Value t273715 = null; set(T6_113158, NM(732), t273715, SITE(180518)); t273715; });
if (truthy(get(get(self, NM(3870), SITE(180519)), NM(2217), SITE(180520)))) {
(void)({ const double t273716 = 0.0; set(get(get(self, NM(3870), SITE(180521)), NM(2217), SITE(180522)), NM(1184), Value(t273716), SITE(180523)); t273716; });
}
(void)({ Value t273718; t273718 = ({ const Value t273719 = get(self, NM(234), SITE(180524)); if (t273719.none()) goto L273717; invoke(t273719, NM(1149), SITE(180525), nullptr, uint32_t(0)); }); L273717: t273718; });
(void)({ const Value t273720 = null; set(self, NM(234), t273720, SITE(180526)); t273720; });
(void)({ const double t273722 = (truthy(get(get(self, NM(150), SITE(180529)), NM(710), SITE(180530))) ? ({ Value t273721 = get(get(self, NM(150), SITE(180527)), NM(866), SITE(180528)); (num(t273721) / G.LANE_288); }) : 0.0); set(T6_113158, NM(1592), Value(t273722), SITE(180531)); t273722; });
(void)({ const double t273723 = 0.0; set(T6_113158, NM(3033), Value(t273723), SITE(180532)); t273723; });
(void)({ const bool t273726 = ({ const bool t273725 = ({ const bool t273724 = false; set(H7_113159, NM(1892), Value(t273724), SITE(180533)); t273724; }); set(H7_113159, NM(3030), Value(t273725), SITE(180534)); t273725; }); set(H7_113159, NM(2077), Value(t273726), SITE(180535)); t273726; });
(void)({ const Value t273727 = null; set(self, NM(807), t273727, SITE(180536)); t273727; });
(void)({ const Value t273730 = (truthy(far8_113160) ? Value(Jround(Jmax(0.0, ({ double t273729 = (num(get(get(T6_113158, NM(707), SITE(180537)), NM(302), SITE(180538))) - 1.0); Jmin(t273729, ({ Value t273728 = get(T6_113158, NM(143), SITE(180539)); (num(t273728) - num(get(get(T6_113158, NM(707), SITE(180540)), NM(126), SITE(180541)))); })); })))) : null); set(H7_113159, NM(152), t273730, SITE(180542)); t273730; });
(void)({ Value t273734 = get(T6_113158, NM(1520), SITE(180545)); ({ const double t273733 = Jmax(0.0, ({ double t273732 = (num(({ const Value t273731 = get(T6_113158, NM(1517), SITE(180543)); truthy(t273731) ? t273731 : Value(1.0); })) - 1.0); Jmin(t273732, Jround(num(get(T6_113158, NM(143), SITE(180544))))); })); set(t273734, NM(117), Value(t273733), SITE(180546)); t273733; }); });
(void)({ const double t273735 = (less(get(T6_113158, NM(143), SITE(180547)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_113158, NM(1931), Value(t273735), SITE(180548)); t273735; });
(void)({ const bool t273736 = less(get(T6_113158, NM(143), SITE(180549)), Value(0.5), 1); set(T6_113158, NM(12), Value(t273736), SITE(180550)); t273736; });
if (truthy(far8_113160)) {
(void)({ const bool t273737 = true; set(T6_113158, NM(1892), Value(t273737), SITE(180551)); t273737; });
}
return undefined;
}
// put7 167060
Value f19721(double s0_113228, Value s1_113229, Value o_113230, Value half6_113231, Value a2_113223, Value b_113224, Value l_113225) { 
if ((less(s1_113229, a2_113223, 1) && less(Value(s0_113228), b_113224, 0))) {
(void)({ const Value t273908 = l_113225; ({ const Value t273909[] = {listed({Value(s0_113228), s1_113229, Value(((-num(o_113230)) - num(half6_113231))), add(Value((-num(o_113230))), half6_113231), Value(0.0)})}; invoke(t273908, NM(2), SITE(180705), t273909, uint32_t(1)); }); });
}
return undefined;
}
// hit 167478
Value w19744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113422 = c[0]; 
double r4_113423 = (std::fabs(num(a2_113422)) / G.TOP12_5576); Value most2_113424 = ({ const Value t274650[] = {Value(r4_113423), ({ const Value t274651[] = {get(self, NM(522), SITE(181337)), get(self, NM(129), SITE(181338))}; call(G.hypot7_5570, undefined, t274651, uint32_t(2)); })}; call(G.max12_5568, undefined, t274650, uint32_t(2)); });
(void)({ const Value t274652 = self; const Value t274654 = get(t274652, NM(129), SITE(181339)); const Value t274655 = add(t274654, Value((Jsign(num(a2_113422)) * r4_113423))); set(t274652, NM(129), t274655, SITE(181340)); t274655; });
if (less(({ const Value t274656[] = {get(self, NM(522), SITE(181341)), get(self, NM(129), SITE(181342))}; call(G.hypot7_5570, undefined, t274656, uint32_t(2)); }), most2_113424, 1)) {
(void)({ const double t274662 = ({ double t274661 = Jsign(num(get(self, NM(129), SITE(181343)))); (t274661 * num(({ const Value t274657[] = {({ const Value t274658[] = {Value(0.0), Value(({ double t274660 = (num(most2_113424) * num(most2_113424)); (t274660 - ({ Value t274659 = get(self, NM(522), SITE(181344)); (num(t274659) * num(get(self, NM(522), SITE(181345)))); })); }))}; call(G.max12_5568, undefined, t274658, uint32_t(2)); })}; call(G.sqrt5_5564, undefined, t274657, uint32_t(1)); }))); }); set(self, NM(129), Value(t274662), SITE(181346)); t274662; });
}
return undefined;
}
// function 167688
Value w19760(const Call& c) { (void)c;     Value n3_113504 = c[0]; 
return (equal(n3_113504, TX(12036)) ? TX(14682) : n3_113504);
}
// blind 167997
Value w19791(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_113572 = ({ Value t275299; t275299 = ({ const Value t275301 = ({ const Value t275300 = get(self, NM(2540), SITE(182088)); if (t275300.none()) goto L275298; get(t275300, NM(219), SITE(182089)); }); if (t275301.none()) goto L275298; get(t275301, NM(1913), SITE(182090)); }); L275298: t275299; });
return Value(((equal(p_113572, TX(2897)) || equal(p_113572, TX(2896))) && !truthy(({ const Value t275309 = ({ Value t275303; t275303 = ({ const Value t275305 = ({ const Value t275304 = self; invoke(t275304, NM(1721), SITE(182091), nullptr, uint32_t(0)); }); if (t275305.none()) goto L275302; get(t275305, NM(220), SITE(182092)); }); L275302: t275303; }); !truthy(t275309) ? t275309 : Value(!less(({ Value t275307; t275307 = ({ const Value t275308 = get(self, NM(1078), SITE(182093)); if (t275308.none()) goto L275306; get(t275308, NM(152), SITE(182094)); }); L275306: t275307; }), Value(0.05), 1)); }))));
}
// word 168445
Value w19834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113736 = c[0]; 
(void)({ const Value t276087 = get(t_113736, NM(1992), SITE(182981)); set(self, NM(4261), t276087, SITE(182982)); t276087; });
if (truthy(({ const Value t276090 = get(self, NM(2540), SITE(182983)); !truthy(t276090) ? t276090 : ({ const Value t276088 = self; ({ const Value t276089[] = {t_113736}; invoke(t276088, NM(4262), SITE(182984), t276089, uint32_t(1)); }); }); }))) {
return listed({TX(14722), TX(2)});
}
if (truthy(get(self, NM(2540), SITE(182985)))) {
return (truthy(({ Value t276094; t276094 = get(({ const Value t276095 = get(self, NM(2653), SITE(182988)); if (t276095.none()) goto L276093; get(t276095, NM(150), SITE(182989)); }), NM(610), SITE(182990)); L276093: t276094; })) ? ({ const Value t276091 = get(self, NM(2653), SITE(182986)); ({ const Value t276092[] = {G.U_21}; invoke(t276091, NM(1642), SITE(182987), t276092, uint32_t(1)); }); }) : null);
}
Value g_113737 = ({ const Value t276096 = self; ({ const Value t276097[] = {Value(function(w19835, "", 1, {}, 2))}; invoke(t276096, NM(1584), SITE(182991), t276097, uint32_t(1)); }); });
return (truthy(({ Value t276102; t276102 = ({ const Value t276103 = g_113737; if (t276103.none()) goto L276101; get(t276103, NM(177), SITE(182993)); }); L276101: t276102; })) ? g_113737 : ({ const Value t276100 = ({ const Value t276098 = self; ({ const Value t276099[] = {t_113736}; invoke(t276098, NM(4263), SITE(182992), t276099, uint32_t(1)); }); }); truthy(t276100) ? t276100 : g_113737; }));
}
// function 168977
Value w19897(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0];  Value s2_114086 = c[0]; Value q3_114087 = c[1]; 
return add(s2_114086, f19891(q3_114087, x_113866));
}
// clamp39 169485
Value w19936(const Call& c) { (void)c;     Value v_114294 = c[0]; Value t277715 = c[1]; if (t277715.undef()) t277715 = Value(0.0); Value a2_114295 = t277715; Value t277716 = c[2]; if (t277716.undef()) t277716 = Value(1.0); Value b_114296 = t277716; 
return (less(v_114294, a2_114295, 0) ? a2_114295 : (less(v_114294, b_114296, 1) ? b_114296 : v_114294));
}
// function 169540
Value w19946(const Call& c) { Globals& G = *now_; (void)c;   const Value o_114311 = c.fn->held_()[0];  Value n3_114323 = c[0]; 
return ({ const Value t277834[] = {n3_114323, ({ Value t277837 = get(o_114311, NM(1120), SITE(184948)); element(t277837, ({ const Value t277835 = G.INDEX_5619; ({ const Value t277836[] = {n3_114323}; invoke(t277835, NM(229), SITE(184949), t277836, uint32_t(1)); }); })); })}; call(G.pic2_5624, undefined, t277834, uint32_t(2)); });
}
// rgb10 171158
Value w20092(const Call& c) { (void)c;     Value c2_114919 = c[0]; 
Value n3_114920 = ({ const Value t279660[] = {({ const Value t279661 = c2_114919; ({ const Value t279662[] = {Value(1.0)}; invoke(t279661, NM(74), SITE(186733), t279662, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(186732)), undefined, t279660, uint32_t(2)); });
return listed({Value(double(i32(num(n3_114920)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_114920)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_114920)) & i32(255.0)))});
}
// lines 172364
Value w20193(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15114)}), listed({TX(3493), TX(15115), TX(15069)}), listed({TX(3493), TX(15116), TX(15069)}), listed({TX(2), TX(15117)})});
}
// then 172758
Value w20316(const Call& c) { (void)c;     Value x_115270 = c[0]; Value k_115271 = c[1]; 
return (equal(k_115271, TX(265)) ? listed({listed({TX(248), TX(15609)}), listed({TX(2), TX(15610)}), listed({TX(2650), TX(15611), TX(15612)})}) : (equal(k_115271, TX(3143)) ? listed({listed({TX(2), TX(15613)})}) : listed({listed({TX(2), TX(15614)})})));
}
// known3 173867
Value w20493(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115501 = c[0]; Value d_115502 = c[1]; 
(void)({ const Value t280683 = ({ const Value t280682[] = {add(get(s2_115501, NM(91), SITE(188019)), d_115502), Value(0.0), Value(100.0)}; call(G.clamp43_5752, undefined, t280682, uint32_t(3)); }); set(s2_115501, NM(91), t280683, SITE(188020)); t280683; });
return undefined;
}
// bodyBill 173926
Value w20507(const Call& c) { Globals& G = *now_; (void)c;     Value i_115535 = c[0]; Value points_115536 = c[1]; 
return Value(Jmax(120.0, (((num(points_115536) * ({ Value t280729 = get(element(G.CARS6_5767, i_115535), NM(2261), SITE(188058)); (num(t280729) - num(get(element(G.CARS6_5767, i_115535), NM(2262), SITE(188059)))); })) / 55.0) * 1.9)));
}
// shiftPay 173980
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115590 = c[0]; 
return Value(({ double t280837 = G.SHIFT_5815; (t280837 + (5.0 * Jround((num(get(s2_115590, NM(91), SITE(188140))) * 0.3)))); }));
}
// text 174536
Value w20666(const Call& c) { (void)c;      
return TX(16008);
}
// haggle 174709
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115819 = c[0]; Value id_115820 = c[1]; 
(void)({ const Value t281293[] = {s2_115819}; call(G.free2_5944, undefined, t281293, uint32_t(1)); });
Value l_115821 = ({ const Value t281294 = get(s2_115819, NM(1318), SITE(188485)); ({ const Value t281295[] = {Value(function(w20717, "", 1, {id_115820}, 2))}; invoke(t281294, NM(208), SITE(188486), t281295, uint32_t(1)); }); });
(void)({ const Value t281296[] = {({ const Value t281297 = l_115821; !truthy(t281297) ? t281297 : Value(!truthy(get(l_115821, NM(2332), SITE(188487)))); }), TX(16028)}; call(G.need2_5943, undefined, t281296, uint32_t(2)); });
(void)({ const bool t281298 = true; set(l_115821, NM(2332), Value(t281298), SITE(188488)); t281298; });
Value b_115822 = ({ const Value t281299[] = {get(get(l_115821, NM(1146), SITE(188489)), NM(532), SITE(188490))}; call(G.baseOf2_5840, undefined, t281299, uint32_t(1)); }); Value seen4_115823 = ({ Arr* t281300 = array(1); spread(t281300, ({ const Value t281301[] = {({ Arr* t281302 = array(2); spread(t281302, get(l_115821, NM(2131), SITE(188491))); spread(t281302, ({ const Value t281306 = ({ Value t281304; t281304 = ({ const Value t281305 = get(l_115821, NM(2331), SITE(188492)); if (t281305.none()) goto L281303; get(t281305, NM(4364), SITE(188493)); }); L281303: t281304; }); truthy(t281306) ? t281306 : Value(array()); })); Value{t281302}; })}; construct(global(NM(306), SITE(188494)), t281301, uint32_t(1)); })); Value{t281300}; }); Value arg_115824 = ({ const Value t281307[] = {({ const Value t281308 = seen4_115823; ({ const Value t281309[] = {Value(function(w20718, "", 1, {b_115822}, 2))}; invoke(t281308, NM(16), SITE(188495), t281309, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t281307, uint32_t(1)); }); double room9_115825 = (equal(get(l_115821, NM(2297), SITE(188497)), TX(3489)) ? 0.02 : (equal(get(l_115821, NM(2297), SITE(188496)), TX(265)) ? 0.08 : 0.01));
double floor9_115826 = (f5778(get(l_115821, NM(1146), SITE(188498))) * 0.96); Value to2_115827 = ({ const Value t281310[] = {Value(Jmax(floor9_115826, ({ double t281313 = ({ Value t281312 = get(l_115821, NM(751), SITE(188499)); (num(t281312) * (1.0 - (room9_115825 * num(({ const Value t281311[] = {s2_115819, Value(0.6), Value(1.2)}; call(G.between5_5762, undefined, t281311, uint32_t(3)); }))))); }); (t281313 - (num(arg_115824) * (equal(get(l_115821, NM(2297), SITE(188500)), TX(3489)) ? 0.5 : 0.9))); })))}; call(G.round52_5757, undefined, t281310, uint32_t(1)); });
if (truthy(({ const Value t281316 = ({ const bool t281315 = equal(get(l_115821, NM(2297), SITE(188501)), TX(3489)); !t281315 ? Value(t281315) : ({ const Value t281314[] = {s2_115819, Value(0.25)}; call(G.hit_5763, undefined, t281314, uint32_t(2)); }); }); !truthy(t281316) ? t281316 : Value(!truthy(arg_115824)); }))) {
{
(void)({ const double t281317 = 0.0; set(l_115821, NM(1091), Value(t281317), SITE(188502)); t281317; });
(void)({ const bool t281318 = true; set(l_115821, NM(1144), Value(t281318), SITE(188503)); t281318; });
(void)({ const Value t281321 = ({ const Value t281319 = get(s2_115819, NM(1318), SITE(188504)); ({ const Value t281320[] = {Value(function(w20719, "", 1, {l_115821}, 2))}; invoke(t281319, NM(70), SITE(188505), t281320, uint32_t(1)); }); }); set(s2_115819, NM(1318), t281321, SITE(188506)); t281321; });
(void)({ const Value t281322[] = {s2_115819, glue({TX(16029), ({ const Value t281323[] = {get(get(l_115821, NM(1146), SITE(188507)), NM(532), SITE(188508))}; call(G.a_5785, undefined, t281323, uint32_t(1)); }), TX(16030)})}; call(G.note_5833, undefined, t281322, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t281325 = equal(get(l_115821, NM(2297), SITE(188509)), TX(265)); !t281325 ? Value(t281325) : ({ const Value t281324[] = {s2_115819, Value(0.12)}; call(G.hit_5763, undefined, t281324, uint32_t(2)); }); }))) {
{
(void)({ const Value t281328 = ({ const Value t281326 = get(s2_115819, NM(1318), SITE(188510)); ({ const Value t281327[] = {Value(function(w20720, "", 1, {l_115821}, 2))}; invoke(t281326, NM(70), SITE(188511), t281327, uint32_t(1)); }); }); set(s2_115819, NM(1318), t281328, SITE(188512)); t281328; });
(void)({ const Value t281329[] = {s2_115819, glue({TX(16031), ({ const Value t281330[] = {get(get(l_115821, NM(1146), SITE(188513)), NM(532), SITE(188514))}; call(G.a_5785, undefined, t281330, uint32_t(1)); }), TX(16032)})}; call(G.note_5833, undefined, t281329, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t281331 = get(l_115821, NM(751), SITE(188515)); set(l_115821, NM(1313), t281331, SITE(188516)); t281331; });
(void)({ const double t281332 = Jmin(num(get(l_115821, NM(751), SITE(188517))), num(to2_115827)); set(l_115821, NM(751), Value(t281332), SITE(188518)); t281332; });
return undefined;
}
// broke 175075
Value w20757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115968 = c[0]; 
(void)({ const Value t281899[] = {s2_115968}; call(G.free2_5944, undefined, t281899, uint32_t(1)); });
(void)({ const Value t281900[] = {({ const Value t281901[] = {s2_115968}; call(G.hopeless_5954, undefined, t281901, uint32_t(1)); }), TX(16125)}; call(G.need2_5943, undefined, t281900, uint32_t(2)); });
Value keep4_115969 = element(({ const Value t281904 = ({ const Value t281902 = get(s2_115968, NM(1516), SITE(188894)); ({ const Value t281903[] = {Value(function(w20758, "", 1, {}, 2))}; invoke(t281902, NM(70), SITE(188895), t281903, uint32_t(1)); }); }); ({ const Value t281905[] = {Value(function(w20759, "", 2, {}, 2))}; invoke(t281904, NM(78), SITE(188896), t281905, uint32_t(1)); }); }), 0.0);
(void)({ const Value t281908 = ({ const Value t281906 = get(s2_115968, NM(1516), SITE(188897)); ({ const Value t281907[] = {Value(function(w20760, "", 1, {keep4_115969}, 2))}; invoke(t281906, NM(70), SITE(188898), t281907, uint32_t(1)); }); }); set(s2_115968, NM(1516), t281908, SITE(188899)); t281908; });
(void)({ const Value t281909 = null; set(s2_115968, NM(2190), t281909, SITE(188900)); t281909; });
if (truthy(get(s2_115968, NM(364), SITE(188901)))) {
(void)({ Value t281911 = get(s2_115968, NM(364), SITE(188902)); ({ const Value t281910 = Value(array()); set(t281911, NM(2199), t281910, SITE(188903)); t281910; }); });
}
if (less(get(s2_115968, NM(2121), SITE(188904)), Value(0.0), 0)) {
(void)f5774(s2_115968, Value((-num(get(s2_115968, NM(2121), SITE(188905))))), TX(3354));
}
(void)({ const Value t281912[] = {s2_115968, Value((-20.0))}; call(G.known3_5837, undefined, t281912, uint32_t(2)); });
(void)({ Value t281915 = get(s2_115968, NM(2158), SITE(188906)); ({ const Value t281914 = add(({ const Value t281913[] = {s2_115968}; call(G.stamp2_5870, undefined, t281913, uint32_t(1)); }), Value(40.0)); set(t281915, NM(4365), t281914, SITE(188907)); t281914; }); });
(void)({ Value t281918 = get(s2_115968, NM(2158), SITE(188910)); ({ const Value t281917 = add(({ const Value t281916 = get(get(s2_115968, NM(2158), SITE(188908)), NM(2162), SITE(188909)); truthy(t281916) ? t281916 : Value(0.0); }), Value(1.0)); set(t281918, NM(2162), t281917, SITE(188911)); t281917; }); });
(void)({ const Value t281919[] = {s2_115968, TX(16126), TX(3031)}; call(G.note_5833, undefined, t281919, uint32_t(3)); });
return undefined;
}
// function 175311
Value w20780(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116020 = c[0]; 
return Value((!truthy(get(c3_116020, NM(2148), SITE(189165))) && ({ Value t282234 = get(c3_116020, NM(143), SITE(189166)); less(t282234, ({ const Value t282233[] = {s2_115986}; call(G.stamp2_5870, undefined, t282233, uint32_t(1)); }), 2); })));
}
// function 176759
Value w20973(const Call& c) { (void)c;   const Value s2_116377 = c.fn->held_()[0]; const Value c2_116380 = c.fn->held_()[1];  Value m3_116425 = c[0]; 
return ({ const Value t283767 = listed({TX(3155), TX(3159), TX(3161)}); ({ const Value t283768[] = {Value(function(w20974, "", 1, {s2_116377, c2_116380, m3_116425}, 2))}; invoke(t283767, NM(16), SITE(190693), t283768, uint32_t(1)); }); });
}
// title 177212
Value w21098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_116708 = get(get(get(self, NM(3876), SITE(191746)), NM(863), SITE(191747)), NM(654), SITE(191748));
return (truthy(get(r4_116708, NM(762), SITE(191771))) ? get(r4_116708, NM(91), SITE(191749)) : (truthy(get(r4_116708, NM(670), SITE(191770))) ? (truthy(({ Value t284640; t284640 = ({ const Value t284641 = get(r4_116708, NM(147), SITE(191752)); if (t284641.none()) goto L284639; get(t284641, NM(107), SITE(191753)); }); L284639: t284640; })) ? get(get(r4_116708, NM(147), SITE(191750)), NM(107), SITE(191751)) : TX(16759)) : (truthy(get(get(r4_116708, NM(563), SITE(191768)), NM(2211), SITE(191769))) ? glue({TX(16760), get(get(get(r4_116708, NM(563), SITE(191754)), NM(2211), SITE(191755)), NM(91), SITE(191756)), (truthy(get(get(r4_116708, NM(563), SITE(191764)), NM(211), SITE(191765))) ? ({ const Value t284642 = self; ({ const Value t284643[] = {get(r4_116708, NM(563), SITE(191757))}; invoke(t284642, NM(177), SITE(191758), t284643, uint32_t(1)); }); }) : (truthy(get(get(r4_116708, NM(563), SITE(191762)), NM(2306), SITE(191763))) ? glue({TX(16761), ({ const Value t284644 = get(get(r4_116708, NM(563), SITE(191759)), NM(2306), SITE(191760)); ({ const Value t284645[] = {Value(2.0)}; invoke(t284644, NM(437), SITE(191761), t284645, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r4_116708, NM(563), SITE(191766)), NM(502), SITE(191767)), TX(16762)))));
}
// function 177468
Value w21122(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116746 = c.fn->held_()[0]; const Value u_116747 = c.fn->held_()[1];  Value q2_116748 = c[0]; Value i_116749 = c[1]; 
return Value(double(i32(num(({ const Value t284778[] = {q2_116748, element(b_116746, i_116749), u_116747}; call(G.mix7_2423, undefined, t284778, uint32_t(3)); }))) | i32(0.0)));
}
// backs2 178441
Value w21228(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117029 = c[0]; Value b_117030 = c[1]; 
Value l_117031 = Value(array());
{ Value q2_117032 = a2_117029;
for (; less(add(q2_117032, Value(0.3)), b_117030, 2); (void)(q2_117032 = ({ Value t285481 = q2_117032; add(t285481, Value(G.TICK2_6076)); }))) {
(void)({ const Value t285483 = l_117031; ({ const Value t285484[] = {q2_117032}; invoke(t285483, NM(2), SITE(192660), t285484, uint32_t(1)); }); });
} }
return l_117031;
}
// cat2 178858
Value w21309(const Call& c) { (void)c;     Value p_117159 = c[0]; Value t_117160 = c[1]; Value t285808 = c[2]; if (t285808.undef()) t285808 = Value(object()); Value s2_117161 = t285808; 
Value f3_117162 = TX(16876); Value d_117163 = TX(16877); double br_117164 = (std::sin((num(t_117160) * 1.7)) * 0.006); double ear_117165 = ((Jmod(num(t_117160), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_117161, NM(244), SITE(192852)))) {
{
(void)({ const Value t285809 = p_117159; ({ const Value t285810[] = {glue({TX(16878), Value((0.06 + (0.03 * std::sin((num(t_117160) * 1.6)))))}), Value(0.0), f3_117162, Value(0.035)}; invoke(t285809, NM(473), SITE(192853), t285810, uint32_t(4)); }); });
(void)({ const Value t285811 = p_117159; ({ const Value t285812[] = {TX(16879), f3_117162}; invoke(t285811, NM(473), SITE(192854), t285812, uint32_t(2)); }); });
(void)({ const Value t285813 = p_117159; ({ const Value t285814[] = {Value((-0.03)), Value(0.34), Value(function(w21310, "", 1, {t_117160, f3_117162, d_117163, Value(ear_117165)}, 2))}; invoke(t285813, NM(638), SITE(192855), t285814, uint32_t(3)); }); });
(void)({ const Value t285815 = p_117159; ({ const Value t285816[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16880), Value(0.0)}; invoke(t285815, NM(61), SITE(192856), t285816, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t285817 = p_117159; ({ const Value t285818[] = {glue({TX(16881), Value((0.2 + br_117164)), TX(4045), Value((0.25 + br_117164)), TX(16882)}), f3_117162}; invoke(t285817, NM(473), SITE(192857), t285818, uint32_t(2)); }); });
for (Walk t285819(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t285819.next();) { const Value t285820 = listOf(t285819.now()); Value a2_117167 = element(t285820, 0.0); Value b_117168 = element(t285820, 1.0);
(void)({ const Value t285821 = p_117159; ({ const Value t285822[] = {listed({listed({a2_117167, add(b_117168, Value(br_117164))}), listed({add(a2_117167, Value(0.015)), Value((num(b_117168) - 0.07))})}), d_117163, Value(0.014)}; invoke(t285821, NM(117), SITE(192858), t285822, uint32_t(3)); }); });
}
(void)({ const Value t285823 = p_117159; ({ const Value t285824[] = {glue({TX(16883), Value(((-0.02) + (truthy(get(s2_117161, NM(2447), SITE(192859))) ? (0.02 * std::sin((num(t_117160) * 9.0))) : 0.0))), TX(16884)}), Value(0.0), f3_117162, Value(0.045)}; invoke(t285823, NM(473), SITE(192860), t285824, uint32_t(4)); }); });
(void)({ const Value t285825 = p_117159; ({ const Value t285826[] = {TX(16885), Value(0.0), TX(16880), Value(0.045)}; invoke(t285825, NM(473), SITE(192861), t285826, uint32_t(4)); }); });
(void)({ const Value t285827 = p_117159; ({ const Value t285828[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_117161, NM(145), SITE(192862))) ? 0.07 : 0.0))), Value(function(w21311, "", 1, {t_117160, f3_117162, d_117163, s2_117161, Value(ear_117165)}, 2))}; invoke(t285827, NM(638), SITE(192863), t285828, uint32_t(3)); }); });
return undefined;
}
// function 179292
Value w21341(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117265 = c.fn->held_()[0];  Value m3_117266 = c[0]; Value n3_117267 = c[1]; 
Value o_117268 = ({ const Value t286085 = ({ Value t286084 = get(c2_117265, NM(103), SITE(193028)); element(t286084, add(TX(1784), n3_117267)); }); !t286085.none() ? t286085 : Value(1.0); }); double a2_117269 = ({ double t286090 = (0.012 * std::sin(({ double t286086 = (num(get(c2_117265, NM(174), SITE(193029))) * 0.9); (t286086 + (num(n3_117267) * 2.0)); }))); (t286090 + (({ Value t286089 = ({ const Value t286088 = ({ Value t286087 = get(c2_117265, NM(103), SITE(193030)); element(t286087, add(TX(3357), n3_117267)); }); truthy(t286088) ? t286088 : Value(0.0); }); (num(t286089) * std::sin((num(get(c2_117265, NM(174), SITE(193031))) * 5.0))); }) * 0.3)); });
(void)({ const Value t286091 = get(c2_117265, NM(124), SITE(193032)); ({ const Value t286092[] = {({ const Value t286093 = c2_117265; ({ const Value t286094[] = {m3_117266}; invoke(t286093, NM(481), SITE(193033), t286094, uint32_t(1)); }); }), Value(({ Value t286096 = get(get(c2_117265, NM(806), SITE(193034)), NM(456), SITE(193035)); (num(t286096) - ({ double t286095 = (G.HIGH8_6108 - 0.1); (t286095 * num(get(get(c2_117265, NM(806), SITE(193036)), NM(152), SITE(193037)))); })); })), Value(function(w21342, "", 1, {o_117268, Value(a2_117269)}, 2))}; invoke(t286091, NM(81), SITE(193038), t286092, uint32_t(3)); }); });
return undefined;
}
// function 179599
Value w21399(const Call& c) { (void)c;   const double x_117426 = num(c.fn->held_()[0]);  Value p_117430 = c[0]; 
return ({ const Value t286410 = p_117430; ({ const Value t286411[] = {Value((x_117426 + 0.22)), Value(1.24), Value(function(w21400, "", 1, {}, 2))}; invoke(t286410, NM(638), SITE(193311), t286411, uint32_t(3)); }); });
}
// function 180173
Value w21504(const Call& c) { Globals& G = *now_; (void)c;   const Value u_117557 = c.fn->held_()[0]; Box* n3_117556 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_117559 = c[0]; 
(void)({ const Value t286817 = get(p_117559, NM(7), SITE(193621)); invoke(t286817, NM(35), SITE(193622), nullptr, uint32_t(0)); });
(void)({ const Value t286818 = get(p_117559, NM(7), SITE(193623)); invoke(t286818, NM(119), SITE(193624), nullptr, uint32_t(0)); });
(void)({ const Value t286819 = get(p_117559, NM(7), SITE(193625)); ({ const Value t286820[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_117557)))), Value(0.6), Value(1.0)}; invoke(t286819, NM(120), SITE(193626), t286820, uint32_t(4)); }); });
(void)({ const Value t286821 = get(p_117559, NM(7), SITE(193627)); invoke(t286821, NM(121), SITE(193628), nullptr, uint32_t(0)); });
(void)({ const Value t286822 = p_117559; ({ const Value t286823[] = {TX(16983), ({ Value t286824 = listed({TX(16984), TX(4162), TX(4449)}); element(t286824, n3_117556->v); }), G.INK12_6171, Value(0.01)}; invoke(t286822, NM(473), SITE(193629), t286823, uint32_t(4)); }); });
(void)({ const Value t286825 = p_117559; ({ const Value t286826[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t286827 = listed({TX(16985), TX(4451), TX(4144)}); element(t286827, n3_117556->v); }), G.INK12_6171, Value(0.01)}; invoke(t286825, NM(171), SITE(193630), t286826, uint32_t(6)); }); });
(void)({ const Value t286828 = p_117559; ({ const Value t286829[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t286830 = listed({TX(16986), TX(16987), TX(4777)}); element(t286830, n3_117556->v); }), Value(0.05)}; invoke(t286828, NM(275), SITE(193631), t286829, uint32_t(7)); }); });
(void)({ const Value t286831 = get(p_117559, NM(7), SITE(193632)); invoke(t286831, NM(40), SITE(193633), nullptr, uint32_t(0)); });
return undefined;
}
// helmet 180501
Value w21557(const Call& c) { (void)c;     Value p_117704 = c[0]; Value t287285 = c[1]; if (t287285.undef()) t287285 = TX(17065); Value c2_117705 = t287285; 
(void)({ const Value t287286 = p_117704; ({ const Value t287287[] = {TX(17066), ({ const Value t287288 = p_117704; ({ const Value t287289[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4354)}), listed({Value(1.0), c2_117705})}; invoke(t287288, NM(127), SITE(193949), t287289, uint32_t(6)); }); })}; invoke(t287286, NM(473), SITE(193950), t287287, uint32_t(2)); }); });
(void)({ const Value t287290 = p_117704; ({ const Value t287291[] = {TX(17067), TX(17013)}; invoke(t287290, NM(473), SITE(193951), t287291, uint32_t(2)); }); });
(void)({ const Value t287292 = p_117704; ({ const Value t287293[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4206), Value(0.014)}; invoke(t287292, NM(117), SITE(193952), t287293, uint32_t(3)); }); });
return undefined;
}
// at 181095
Value w21611(const Call& c) { (void)c;   const Value a2_117835 = c.fn->held_()[0];  Value t_117839 = c[0]; 
Value q2_117840 = ({ const Value t287633 = a2_117835; ({ const Value t287634[] = {t_117839}; invoke(t287633, NM(81), SITE(194242), t287634, uint32_t(1)); }); });
for (Walk t287635(({ const Value t287636 = get(q2_117840, NM(2426), SITE(194243)); truthy(t287636) ? t287636 : Value(array()); })); t287635.next();) { Value m3_117841 = t287635.now();
{
if ((equal(get(m3_117841, NM(425), SITE(194244)), TX(3637)) || equal(get(m3_117841, NM(425), SITE(194245)), TX(1403)))) {
(void)({ const Value t287637 = TX(4645); set(m3_117841, NM(425), t287637, SITE(194246)); t287637; });
}
}
}
return q2_117840;
}
// function 181180
Value w21633(const Call& c) { (void)c;   const Value x_117896 = c.fn->held_()[0];  Value p_117900 = c[0]; 
return ({ const Value t287813 = p_117900; ({ const Value t287814[] = {Value((num(x_117896) - 0.56)), Value(0.0), Value(function(w21634, "", 1, {}, 2))}; invoke(t287813, NM(638), SITE(194361), t287814, uint32_t(3)); }); });
}
// function 181232
Value w21650(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117944 = c[0]; 
const Value t287979 = c2_117944; needObject(t287979); Value P15_117945 = get(t287979, NM(892), SITE(194467)); Value w_117946 = ({ const Value t287980[] = {TX(3155), get(P15_117945, NM(690), SITE(194468))}; construct(G.Way2_6083, t287980, uint32_t(2)); });
(void)({ const Value t287991 = ({ const Value t287989 = ({ const Value t287987 = ({ const Value t287985 = ({ const Value t287983 = ({ const Value t287981 = w_117946; ({ const Value t287982[] = {Value(1.0)}; invoke(t287981, NM(169), SITE(194469), t287982, uint32_t(1)); }); }); ({ const Value t287984[] = {TX(1182), Value(3.0)}; invoke(t287983, NM(1140), SITE(194470), t287984, uint32_t(2)); }); }); ({ const Value t287986[] = {TX(1673), Value(3.0)}; invoke(t287985, NM(1140), SITE(194471), t287986, uint32_t(2)); }); }); ({ const Value t287988[] = {TX(1408), Value(1.6)}; invoke(t287987, NM(1140), SITE(194472), t287988, uint32_t(2)); }); }); ({ const Value t287990[] = {TX(1511), Value(2.6)}; invoke(t287989, NM(1140), SITE(194473), t287990, uint32_t(2)); }); }); invoke(t287991, NM(101), SITE(194474), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117946, NM(174), SITE(194475)), Value(array()), Value(array()), Value(function(w21651, "at", 1, {w_117946}, 2))});
}
// function 183333
Value w21844(const Call& c) { (void)c;   const Value P15_118449 = c.fn->held_()[0]; const Value c2_118448 = c.fn->held_()[1];  Value p_118456 = c[0]; 
return ({ const Value t289116 = p_118456; ({ const Value t289117[] = {Value((num(get(P15_118449, NM(186), SITE(195147))) - 0.02)), add(({ Value t289119 = get(get(c2_118448, NM(678), SITE(195148)), NM(227), SITE(195149)); add(t289119, ({ const Value t289118 = get(c2_118448, NM(145), SITE(195150)); truthy(t289118) ? t289118 : Value(0.0); })); }), Value(0.008)), Value(function(w21845, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t289116, NM(638), SITE(195151), t289117, uint32_t(4)); }); });
}
// function 183429
Value w21879(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118548 = c[0]; 
const Value t289322 = c2_118548; needObject(t289322); Value P15_118549 = get(t289322, NM(892), SITE(195331)); Value a2_118550 = get(P15_118549, NM(690), SITE(195332)); Value h4_118551 = ({ const Value t289323[] = {TX(3159), a2_118550}; construct(G.Way2_6083, t289323, uint32_t(2)); });
(void)({ const Value t289326 = ({ const Value t289324 = h4_118551; ({ const Value t289325[] = {add(a2_118550, Value(0.5)), Value(1.0), made(SHAPE(182), {TX(1081)})}; invoke(t289324, NM(1136), SITE(195333), t289325, uint32_t(3)); }); }); ({ const Value t289327[] = {Value((-1.0))}; invoke(t289326, NM(169), SITE(195334), t289327, uint32_t(1)); }); });
Value t0_118552 = get(h4_118551, NM(174), SITE(195335));
(void)({ const Value t289334 = ({ const Value t289332 = ({ const Value t289330 = ({ const Value t289328 = h4_118551; ({ const Value t289329[] = {TX(588), Value(4.4), made(SHAPE(182), {TX(1081)})}; invoke(t289328, NM(1140), SITE(195336), t289329, uint32_t(3)); }); }); ({ const Value t289331[] = {TX(1213), Value(2.0)}; invoke(t289330, NM(1140), SITE(195337), t289331, uint32_t(2)); }); }); ({ const Value t289333[] = {a2_118550}; invoke(t289332, NM(1136), SITE(195338), t289333, uint32_t(1)); }); }); invoke(t289334, NM(101), SITE(195339), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(h4_118551, NM(174), SITE(195340)), listed({listed({Value(5.4), TX(3159), TX(17266)})}), ({ const Value t289335 = listed({Value(1.57), Value(3.67)}); ({ const Value t289336[] = {Value(function(w21880, "", 1, {t0_118552}, 2))}; invoke(t289335, NM(16), SITE(195341), t289336, uint32_t(1)); }); }), Value(function(w21881, "at", 1, {h4_118551, a2_118550, P15_118549}, 2))});
}
// function 183595
Value w21926(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118693 = c.fn->held_()[0]; const Value t0_118691 = c.fn->held_()[1]; const bool shut3_118695 = truthy(c.fn->held_()[2]);  Value p2_118697 = c[0]; 
return ({ const Value t289731[] = {p2_118697, made(SHAPE(3009), {Value((less(t_118693, Value((num(t0_118691) - 0.5)), 1) && !shut3_118695)), Value((less(t_118693, add(t0_118691, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_2484, undefined, t289731, uint32_t(2)); });
}
// db4 183990
Value w21991(const Call& c) { (void)c;     Value v_118842 = c[0]; 
return Value(Jpow(10.0, (num(v_118842) / 20.0)));
}
// fire4 184538
Value w22058(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_119030 = c[0]; Value a2_119031 = c[1]; Value b_119032 = c[2]; 
for (Walk t290929(get(o_119030, NM(210), SITE(196792))); t290929.next();) { Value l_119033 = t290929.now();
if ((less(element(l_119033, 0.0), a2_119031, 1) && less(element(l_119033, 0.0), b_119032, 2))) {
(void)({ const Value t290930 = self; ({ const Value t290931[] = {element(l_119033, 1.0), element(l_119033, 2.0)}; invoke(t290930, NM(49), SITE(196793), t290931, uint32_t(2)); }); });
}
}
return undefined;
}
// h 184637
Value w22074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t291038 = ({ const Value t291037 = ({ Value t291032; t291032 = ({ const Value t291033 = get(self, NM(103), SITE(196889)); if (t291033.none()) goto L291031; get(t291033, NM(140), SITE(196890)); }); L291031: t291032; }); truthy(t291037) ? t291037 : ({ Value t291035; t291035 = ({ const Value t291036 = get(self, NM(111), SITE(196891)); if (t291036.none()) goto L291034; element(t291036, 1.0); }); L291034: t291035; }); }); truthy(t291038) ? t291038 : Value(0.0); });
}
// function 184802
Value w22105(const Call& c) { (void)c;   const Value P15_119132 = c.fn->held_()[0];  Value p2_119174 = c[0]; 
return f6090(p2_119174, P15_119132, Value(true));
}
// prepare 187045
Value w22449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value all6_120274 = c[0]; 
for (Walk t294392((truthy(all6_120274) ? listed({TX(1535), TX(1113), get(get(self, NM(446), SITE(199626)), NM(1145), SITE(199627))}) : listed({TX(1535), TX(1113), TX(17610), TX(3346), TX(3344), TX(3345)}))); t294392.next();) { Value k_120275 = t294392.now();
if (!truthy(element(get(self, NM(4464), SITE(199628)), k_120275))) {
{
(void)({ const Value t294393 = self; ({ const Value t294394[] = {k_120275}; invoke(t294393, NM(4471), SITE(199629), t294394, uint32_t(1)); }); });
if (!truthy(all6_120274)) {
return undefined;
}
}
}
}
return undefined;
}
// outside 187231
Value w22459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120361 = c[0]; Value V5_120362 = c[1]; Value t_120363 = c[2]; 
const Value t294688 = self; needObject(t294688); Value x_120364 = get(t294688, NM(7), SITE(199925)); Value L5_120365 = get(t294688, NM(207), SITE(199926)); Value d_120366 = get(t294688, NM(473), SITE(199927)); Value q2_120367 = element(G.PLACES8_6489, id_120361); Value b_120368 = ({ const Value t294689 = self; ({ const Value t294690[] = {id_120361}; invoke(t294689, NM(4471), SITE(199928), t294690, uint32_t(1)); }); }); Value ran3_120369 = (equal(id_120361, TX(3346)) ? get(self, NM(2377), SITE(199929)) : Value(0.0)); Value c2_120370 = made(SHAPE(3078), {t_120363, get(self, NM(807), SITE(199930)), get(L5_120365, NM(296), SITE(199931)), get(self, NM(433), SITE(199932)), d_120366, ({ const bool t294691 = equal(id_120361, get(self, NM(220), SITE(199933))); !t294691 ? Value(t294691) : get(self, NM(3867), SITE(199934)); }), ({ const bool t294692 = (equal(id_120361, TX(3346)) && less(t_120363, Value(G.START5_6466), 1)); !t294692 ? Value(t294692) : get(self, NM(563), SITE(199935)); }), ran3_120369, ((equal(id_120361, TX(3346)) && less(t_120363, Value(G.START5_6466), 1)) ? get(self, NM(4463), SITE(199936)) : null)});
(void)({ const Value t294694 = ({ const Value t294693 = get(c2_120370, NM(563), SITE(199937)); !truthy(t294693) ? t294693 : Value(less(ran3_120369, Value(0.8), 1)); }); set(c2_120370, NM(220), t294694, SITE(199938)); t294694; });
if (equal(id_120361, TX(3346))) {
{
(void)({ const Value t294695 = get(self, NM(1146), SITE(199939)); set(c2_120370, NM(1146), t294695, SITE(199940)); t294695; });
}
}
if (equal(id_120361, get(self, NM(220), SITE(199941)))) {
(void)({ const Value t294696 = t_120363; set(self, NM(4465), t294696, SITE(199942)); t294696; });
}
Value cam_120371 = ({ const Value t294697 = q2_120367; ({ const Value t294698[] = {c2_120370}; invoke(t294697, NM(1464), SITE(199943), t294698, uint32_t(1)); }); }); double k_120372 = ({ double t294701 = ({ Value t294699 = get(L5_120365, NM(4470), SITE(199944)); (num(t294699) * num(get(cam_120371, NM(522), SITE(199945)))); }); (t294701 * num(({ const Value t294700[] = {get(L5_120365, NM(57), SITE(199946)), Value(1.0), get(get(self, NM(1464), SITE(199947)), NM(125), SITE(199948))}; call(G.mix34_6496, undefined, t294700, uint32_t(3)); }))); }); double X0_120373 = ({ Value t294703 = ({ Value t294702 = get(V5_120362, NM(7), SITE(199949)); add(t294702, Value((num(get(V5_120362, NM(4), SITE(199950))) / 2.0))); }); (num(t294703) - (num(get(cam_120371, NM(7), SITE(199951))) * k_120372)); }); double Y0_120374 = ({ Value t294707 = ({ Value t294704 = get(V5_120362, NM(8), SITE(199952)); add(t294704, get(V5_120362, NM(140), SITE(199953))); }); (num(t294707) - ({ Value t294706 = (truthy(get(self, NM(433), SITE(199958))) ? get(L5_120365, NM(1795), SITE(199954)) : ({ const Value t294705[] = {Value(1.0), get(L5_120365, NM(1795), SITE(199955)), get(get(self, NM(1464), SITE(199956)), NM(125), SITE(199957))}; call(G.mix34_6496, undefined, t294705, uint32_t(3)); })); (num(t294706) * num(get(L5_120365, NM(4470), SITE(199959)))); })); }); double vis_120375 = (num(get(V5_120362, NM(4), SITE(199960))) / k_120372);
(void)({ const Value t294708 = add(get(cam_120371, NM(7), SITE(199961)), Value((vis_120375 / 2.0))); set(c2_120370, NM(452), t294708, SITE(199962)); t294708; });
Value p_120376 = ({ const Value t294709[] = {x_120364, Value(k_120372)}; construct(G.Pen5_6492, t294709, uint32_t(2)); });
(void)({ const Value t294710 = TX(17430); set(x_120364, NM(27), t294710, SITE(199963)); t294710; });
(void)({ const Value t294711 = x_120364; ({ const Value t294712[] = {get(V5_120362, NM(7), SITE(199964)), get(V5_120362, NM(8), SITE(199965)), get(V5_120362, NM(4), SITE(199966)), get(V5_120362, NM(140), SITE(199967))}; invoke(t294711, NM(46), SITE(199968), t294712, uint32_t(4)); }); });
(void)({ const Value t294713 = x_120364; ({ const Value t294714[] = {get(b_120368, NM(186), SITE(199969)), Value((X0_120373 + (num(element(get(b_120368, NM(129), SITE(199970)), 0.0)) * k_120372))), Value((Y0_120374 - (num(get(b_120368, NM(320), SITE(199971))) * k_120372))), Value((({ Value t294715 = element(get(b_120368, NM(129), SITE(199972)), 1.0); (num(t294715) - num(element(get(b_120368, NM(129), SITE(199973)), 0.0))); }) * k_120372)), Value((({ Value t294716 = get(b_120368, NM(320), SITE(199974)); (num(t294716) - num(get(b_120368, NM(319), SITE(199975)))); }) * k_120372))}; invoke(t294713, NM(47), SITE(199976), t294714, uint32_t(5)); }); });
(void)({ const Value t294717 = p_120376; ({ const Value t294718[] = {Value(X0_120373), Value(Y0_120374), Value(function(w22460, "", 1, {q2_120367, c2_120370}, 2))}; invoke(t294717, NM(81), SITE(199977), t294718, uint32_t(3)); }); });
if (truthy(get(c2_120370, NM(1146), SITE(199978)))) {
(void)({ const Value t294719 = get(c2_120370, NM(1146), SITE(199979)); set(self, NM(1146), t294719, SITE(199980)); t294719; });
}
double n3_120377 = 6.0; double W9_120378 = (std::ceil((num(get(V5_120362, NM(4), SITE(199981))) / n3_120377)) + 3.0); double H7_120379 = (std::ceil((num(get(V5_120362, NM(140), SITE(199982))) / n3_120377)) + 3.0); Value m3_120380 = ({ const Value t294721 = self; Value t294720 = get(t294721, NM(65), SITE(199983)); if (!truthy(t294720)) { t294720 = ({ const Value t294722 = self; ({ const Value t294723[] = {Value(8.0), Value(8.0)}; invoke(t294722, NM(1626), SITE(199985), t294723, uint32_t(2)); }); }); set(t294721, NM(65), t294720, SITE(199984)); } t294720; });
if ((less(get(m3_120380, NM(29), SITE(199986)), Value(W9_120378), 0) || less(get(m3_120380, NM(42), SITE(199987)), Value(H7_120379), 0))) {
{
(void)({ const double t294724 = (W9_120378 + 8.0); set(m3_120380, NM(29), Value(t294724), SITE(199988)); t294724; });
(void)({ const double t294725 = (H7_120379 + 8.0); set(m3_120380, NM(42), Value(t294725), SITE(199989)); t294725; });
}
}
Value y_120381 = ({ const Value t294726 = m3_120380; ({ const Value t294727[] = {TX(20)}; invoke(t294726, NM(43), SITE(199990), t294727, uint32_t(1)); }); });
(void)({ const Value t294728 = TX(493); set(y_120381, NM(468), t294728, SITE(199991)); t294728; });
(void)({ const double t294729 = 1.0; set(y_120381, NM(30), Value(t294729), SITE(199992)); t294729; });
(void)({ const Value t294730 = glue({TX(470), G.NIGHT4_6444, TX(22)}); set(y_120381, NM(27), t294730, SITE(199993)); t294730; });
(void)({ const Value t294731 = y_120381; ({ const Value t294732[] = {Value(0.0), Value(0.0), Value(W9_120378), Value(H7_120379)}; invoke(t294731, NM(46), SITE(199994), t294732, uint32_t(4)); }); });
(void)({ const Value t294733 = TX(751); set(y_120381, NM(468), t294733, SITE(199995)); t294733; });
for (Walk t294734(({ const Value t294736 = q2_120367; ({ const Value t294737[] = {c2_120370}; invoke(t294736, NM(197), SITE(199996), t294737, uint32_t(1)); }); })); t294734.next();) { const Value t294735 = listOf(t294734.now()); Value a2_120385 = element(t294735, 0.0); Value e_120386 = element(t294735, 1.0); Value rx_120387 = element(t294735, 2.0); Value ry_120388 = element(t294735, 3.0); Value col_120389 = element(t294735, 4.0); Value al_120390 = element(t294735, 5.0);
{ Value i_120391 = al_120390;
for (; less(i_120391, Value(0.005), 1); (void)(i_120391 = Value((num(i_120391) - 1.0)))) {
(void)({ double t294741 = ((({ double t294739 = (X0_120373 + (num(a2_120385) * k_120372)); (t294739 - num(get(V5_120362, NM(7), SITE(199997)))); }) / n3_120377) + 1.0); double t294742 = ((({ double t294740 = (Y0_120374 - (num(e_120386) * k_120372)); (t294740 - num(get(V5_120362, NM(8), SITE(199998)))); }) / n3_120377) + 1.0); double t294743 = ((num(rx_120387) * k_120372) / n3_120377); double t294744 = ((num(ry_120388) * k_120372) / n3_120377); f2046(y_120381, Value(t294741), Value(t294742), Value(t294743), Value(t294744), col_120389, Value(Jmin(1.0, num(i_120391)))); });
} }
}
(void)({ const Value t294745 = TX(2070); set(x_120364, NM(468), t294745, SITE(199999)); t294745; });
(void)({ const Value t294746 = x_120364; ({ const Value t294747[] = {m3_120380, Value(0.0), Value(0.0), Value(W9_120378), Value(H7_120379), Value((num(get(V5_120362, NM(7), SITE(200000))) - n3_120377)), Value((num(get(V5_120362, NM(8), SITE(200001))) - n3_120377)), Value((W9_120378 * n3_120377)), Value((H7_120379 * n3_120377))}; invoke(t294746, NM(47), SITE(200002), t294747, uint32_t(9)); }); });
(void)({ const Value t294748 = TX(493); set(x_120364, NM(468), t294748, SITE(200003)); t294748; });
(void)({ const Value t294749 = p_120376; ({ const Value t294750[] = {Value(X0_120373), Value(Y0_120374), Value(function(w22461, "", 1, {q2_120367, c2_120370}, 2))}; invoke(t294749, NM(81), SITE(200004), t294750, uint32_t(3)); }); });
Value T6_120382 = get(self, NM(807), SITE(200005)); double many4_120383 = Jmin(150.0, (({ Value t294751 = get(V5_120362, NM(4), SITE(200006)); (num(t294751) * num(get(V5_120362, NM(140), SITE(200007)))); }) / 1500.0));
(void)({ const Value t294752 = TX(241); set(x_120364, NM(325), t294752, SITE(200008)); t294752; });
for (Walk t294753(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t294753.next();) { const Value t294754 = listOf(t294753.now()); Value near14_120393 = element(t294754, 0.0); Value a2_120394 = element(t294754, 1.0);
{
(void)({ const Value t294755 = glue({TX(17652), a2_120394, TX(22)}); set(x_120364, NM(289), t294755, SITE(200009)); t294755; });
(void)({ const double t294756 = (truthy(near14_120393) ? 1.1 : 0.8); set(x_120364, NM(290), Value(t294756), SITE(200010)); t294756; });
(void)({ const Value t294757 = x_120364; invoke(t294757, NM(119), SITE(200011), nullptr, uint32_t(0)); });
{ double j_120395 = 0.0;
for (; (j_120395 < (many4_120383 / 2.0)); (j_120395 = (j_120395 + 1.0))) {
{
const Value t294761 = listOf(({ double t294759 = (truthy(near14_120393) ? 1.15 : 0.8); double t294760 = j_120395; f380(T6_120382, Value(t294759), Value(t294760), add(Value(21.0), near14_120393)); })); Value u_120396 = element(t294761, 0.0); Value r4_120397 = element(t294761, 1.0); double g_120398 = ({ double t294763 = (truthy(near14_120393) ? 26.0 : 15.0); (t294763 * (0.7 + (0.6 * num(({ const Value t294762[] = {Value(2.0)}; call(r4_120397, undefined, t294762, uint32_t(1)); }))))); }); double X_120399 = ({ Value t294767 = ({ Value t294766 = get(V5_120362, NM(7), SITE(200012)); add(t294766, Value(({ double t294765 = ((num(({ const Value t294764[] = {Value(1.0)}; call(r4_120397, undefined, t294764, uint32_t(1)); })) * 1.1) - 0.02); (t294765 * num(get(V5_120362, NM(4), SITE(200013)))); }))); }); (num(t294767) - (num(u_120396) * 9.0)); }); double Y_120400 = (num(({ Value t294768 = get(V5_120362, NM(8), SITE(200014)); add(t294768, Value((num(u_120396) * num(add(get(V5_120362, NM(140), SITE(200015)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t294769 = x_120364; ({ const Value t294770[] = {Value(X_120399), Value(Y_120400)}; invoke(t294769, NM(326), SITE(200016), t294770, uint32_t(2)); }); });
(void)({ const Value t294771 = x_120364; ({ const Value t294772[] = {Value((X_120399 + (g_120398 * 0.09))), Value((Y_120400 - g_120398))}; invoke(t294771, NM(276), SITE(200017), t294772, uint32_t(2)); }); });
}
} }
(void)({ const Value t294773 = x_120364; invoke(t294773, NM(291), SITE(200018), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t294774 = TX(17653); set(x_120364, NM(289), t294774, SITE(200019)); t294774; });
(void)({ const double t294775 = 0.8; set(x_120364, NM(290), Value(t294775), SITE(200020)); t294775; });
{ double j_120401 = 0.0;
for (; ({ double t294777 = j_120401; (t294777 < (truthy(get(self, NM(433), SITE(200021))) ? 26.0 : 16.0)); }); (j_120401 = (j_120401 + 1.0))) {
{
const Value t294778 = listOf(f380(T6_120382, Value(1.5), Value(j_120401), Value(60.0))); Value u_120402 = element(t294778, 0.0); Value r4_120403 = element(t294778, 1.0);
(void)({ const double t294779 = (0.8 * (1.0 - num(u_120402))); set(x_120364, NM(30), Value(t294779), SITE(200022)); t294779; });
(void)({ const Value t294780 = x_120364; invoke(t294780, NM(119), SITE(200023), nullptr, uint32_t(0)); });
double Y_120404 = (Y0_120374 + ({ double t294783 = (0.25 + ({ Value t294782 = ({ const Value t294781[] = {Value(2.0)}; call(r4_120403, undefined, t294781, uint32_t(1)); }); (num(t294782) * (num(get(L5_120365, NM(1795), SITE(200024))) - 0.3)); })); (t294783 * num(get(L5_120365, NM(4470), SITE(200025)))); })); double z_120405 = (0.5 + (((Y_120404 - Y0_120374) / num(get(L5_120365, NM(4470), SITE(200026)))) * 0.5));
(void)({ const Value t294784 = x_120364; ({ const Value t294785[] = {({ Value t294788 = get(V5_120362, NM(7), SITE(200027)); add(t294788, Value(({ Value t294787 = ({ const Value t294786[] = {Value(1.0)}; call(r4_120403, undefined, t294786, uint32_t(1)); }); (num(t294787) * num(get(V5_120362, NM(4), SITE(200028)))); }))); }), Value(Y_120404), Value(((1.0 + (7.0 * num(u_120402))) * z_120405)), Value(((0.4 + (2.0 * num(u_120402))) * z_120405)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294784, NM(324), SITE(200029), t294785, uint32_t(7)); }); });
(void)({ const Value t294789 = x_120364; invoke(t294789, NM(291), SITE(200030), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t294790 = 1.0; set(x_120364, NM(30), Value(t294790), SITE(200031)); t294790; });
return undefined;
}
// function 187474
Value w22487(const Call& c) { Globals& G = *now_; (void)c;     Value p_120560 = c[0]; 
(void)({ const Value t295121 = p_120560; ({ const Value t295122[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6493, G.INK18_6494, Value(0.0052)}; invoke(t295121, NM(275), SITE(200287), t295122, uint32_t(7)); }); });
(void)({ const Value t295123 = p_120560; ({ const Value t295124[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU84_6493, TX(2780), Value(0.003)}; invoke(t295123, NM(275), SITE(200288), t295124, uint32_t(7)); }); });
(void)({ const Value t295125 = p_120560; ({ const Value t295126[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(12100), Value(0.005)}; invoke(t295125, NM(117), SITE(200289), t295126, uint32_t(3)); }); });
return undefined;
}
// busy 187734
Value w22538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(892), SITE(200425))) && ({ Value t295405 = get(self, NM(174), SITE(200426)); less(t295405, get(get(self, NM(892), SITE(200427)), NM(101), SITE(200428)), 0); })));
}
// frame 187757
Value w22543(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120723 = c[0]; 
if (truthy(({ const Value t295429 = ({ const Value t295428 = ({ const bool t295423 = !truthy(get(get(self, NM(488), SITE(200449)), NM(2017), SITE(200450))); t295423 ? Value(t295423) : get(global(NM(5), SITE(200451)), NM(1167), SITE(200452)); }); truthy(t295428) ? t295428 : ({ Value t295425; t295425 = ({ const Value t295426 = get(self, NM(3876), SITE(200453)); const Value t295427 = get(t295426, NM(3171), SITE(200454)); if (t295427.none()) goto L295424; call(t295427, t295426, nullptr, uint32_t(0)); }); L295424: t295425; }); }); truthy(t295429) ? t295429 : Value(!truthy(get(self, NM(473), SITE(200455)))); }))) {
return undefined;
}
Value w_120724 = get(get(self, NM(186), SITE(200456)), NM(3865), SITE(200457));
if (!truthy(w_120724)) {
return undefined;
}
if ((!equal(w_120724, get(self, NM(4), SITE(200458))) || ({ Value t295430 = get(self, NM(2825), SITE(200459)); !equal(t295430, global(NM(422), SITE(200460))); }))) {
{
(void)({ const Value t295431 = w_120724; set(self, NM(4), t295431, SITE(200461)); t295431; });
(void)({ const Value t295432 = global(NM(422), SITE(200462)); set(self, NM(2825), t295432, SITE(200463)); t295432; });
(void)({ const Value t295433 = null; set(self, NM(456), t295433, SITE(200464)); t295433; });
(void)({ const bool t295434 = true; set(self, NM(1398), Value(t295434), SITE(200465)); t295434; });
}
}
if (truthy(({ const Value t295435 = get(self, NM(1141), SITE(200466)); !truthy(t295435) ? t295435 : get(self, NM(757), SITE(200467)); }))) {
(void)({ const Value t295436 = self; invoke(t295436, NM(1764), SITE(200468), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1141), SITE(200469)))) {
{
if (truthy(get(self, NM(1398), SITE(200470)))) {
{
(void)({ const bool t295437 = false; set(self, NM(1398), Value(t295437), SITE(200471)); t295437; });
(void)({ const Value t295438 = self; invoke(t295438, NM(451), SITE(200472), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(200473)), Value(0.0), 1)) {
{
(void)({ const Value t295439 = self; const Value t295441 = get(t295439, NM(48), SITE(200474)); const double t295442 = (num(t295441) - num(dt_120723)); set(t295439, NM(48), Value(t295442), SITE(200475)); t295442; });
(void)({ Value t295444; t295444 = ({ const Value t295445 = get(get(self, NM(3876), SITE(200476)), NM(1122), SITE(200477)); if (t295445.none()) goto L295443; ({ const Value t295446[] = {Value(array())}; invoke(t295445, NM(1315), SITE(200478), t295446, uint32_t(1)); }); }); L295443: t295444; });
}
}
return undefined;
}
}
Value wait_120725 = ({ const Value t295448 = add(({ const Value t295447 = get(self, NM(859), SITE(200479)); truthy(t295447) ? t295447 : Value(0.0); }), dt_120723); set(self, NM(859), t295448, SITE(200480)); t295448; });
if (less(wait_120725, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t295449 = 0.0; set(self, NM(859), Value(t295449), SITE(200481)); t295449; });
Value snd_120726 = get(get(self, NM(3876), SITE(200482)), NM(1122), SITE(200483));
(void)({ Value t295451; t295451 = ({ const Value t295452 = snd_120726; if (t295452.none()) goto L295450; ({ const Value t295453[] = {TX(4396), get(self, NM(2131), SITE(200484))}; invoke(t295452, NM(137), SITE(200485), t295453, uint32_t(2)); }); }); L295450: t295451; });
(void)({ const Value t295454 = self; const Value t295456 = get(t295454, NM(174), SITE(200486)); const Value t295457 = add(t295456, Value(Jmin(num(wait_120725), 0.1))); set(t295454, NM(174), t295457, SITE(200487)); t295457; });
(void)({ const bool t295458 = true; set(self, NM(1398), Value(t295458), SITE(200488)); t295458; });
(void)({ const double t295459 = 2.0; set(self, NM(48), Value(t295459), SITE(200489)); t295459; });
while ((({ Value t295460 = get(self, NM(4045), SITE(200490)); less(t295460, lengthOf(get(get(self, NM(892), SITE(200491)), NM(2358), SITE(200492)), SITE(200493)), 0); }) && ({ Value t295463 = element(({ Value t295461 = get(get(self, NM(892), SITE(200494)), NM(2358), SITE(200495)); element(t295461, get(self, NM(4045), SITE(200496))); }), 0.0); less(t295463, ({ Value t295462 = get(self, NM(174), SITE(200497)); add(t295462, Value(G.AHEAD4_6355)); }), 2); }))) {
{
const Value t295469 = listOf(({ Value t295468 = get(get(self, NM(892), SITE(200498)), NM(2358), SITE(200499)); element(t295468, ({ const Value t295464 = self; const double t295466 = num(get(t295464, NM(4045), SITE(200500))); const double t295467 = (t295466 + 1.0); set(t295464, NM(4045), Value(t295467), SITE(200501)); t295466; })); })); Value at19_120727 = element(t295469, 0.0); Value k_120728 = element(t295469, 1.0); Value dB_120729 = element(t295469, 2.0); Value side8_120730 = element(t295469, 3.0); Value t295470 = element(t295469, 4.0); if (t295470.undef()) t295470 = Value(0.0); Value behind6_120731 = t295470; Value till2_120732 = element(t295469, 5.0);
if (truthy(snd_120726)) {
{
(void)({ const Value t295471 = (truthy(behind6_120731) ? TX(3123) : TX(4396)); set(snd_120726, NM(647), t295471, SITE(200502)); t295471; });
(void)({ const Value t295472 = snd_120726; ({ const Value t295473[] = {k_120728, dB_120729, side8_120730, Value(function(w22544, "", 0, {at19_120727, self}, 2)), (truthy(till2_120732) ? Value(function(w22545, "", 0, {till2_120732, self}, 2)) : null), made(SHAPE(3072), {behind6_120731})}; invoke(t295472, NM(1112), SITE(200503), t295473, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t295475; t295475 = ({ const Value t295476 = snd_120726; if (t295476.none()) goto L295474; ({ const Value t295477[] = {Value(array())}; invoke(t295476, NM(1315), SITE(200504), t295477, uint32_t(1)); }); }); L295474: t295475; });
(void)({ const Value t295478 = self; invoke(t295478, NM(1973), SITE(200505), nullptr, uint32_t(0)); });
(void)({ const Value t295479 = self; invoke(t295479, NM(451), SITE(200506), nullptr, uint32_t(0)); });
return undefined;
}
// arm 187835
Value w22550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H7_120750 = get(get(self, NM(892), SITE(200543)), NM(1520), SITE(200544)); Value t_120751 = get(self, NM(174), SITE(200545));
if (((!truthy(lengthOf(H7_120750, SITE(200546))) || less(t_120751, element(({ const Value t295520 = H7_120750; ({ const Value t295521[] = {Value((-1.0))}; invoke(t295520, NM(81), SITE(200547), t295521, uint32_t(1)); }); }), 0.0), 3)) || less(t_120751, element(element(H7_120750, 0.0), 0.0), 0))) {
return null;
}
double i_120752 = 0.0;
while ((({ double t295522 = i_120752; (t295522 < (num(lengthOf(H7_120750, SITE(200548))) - 2.0)); }) && less(element(element(H7_120750, (i_120752 + 1.0)), 0.0), t_120751, 2))) {
(i_120752 = (i_120752 + 1.0));
}
Value a2_120753 = element(H7_120750, i_120752); Value b_120754 = element(H7_120750, (i_120752 + 1.0)); Value u_120755 = ({ const Value t295523[] = {Value(({ double t295525 = (num(t_120751) - num(element(a2_120753, 0.0))); (t295525 / Jmax(0.001, ({ Value t295524 = element(b_120754, 0.0); (num(t295524) - num(element(a2_120753, 0.0))); }))); }))}; call(G.ease30_6523, undefined, t295523, uint32_t(1)); }); Value x_120756 = ({ const Value t295526[] = {element(a2_120753, 1.0), element(b_120754, 1.0), u_120755}; call(G.mix35_6522, undefined, t295526, uint32_t(3)); }); double arc2_120757 = ((((std::fabs(({ Value t295527 = element(a2_120753, 1.0); (num(t295527) - num(element(b_120754, 1.0))); })) > 0.1) && less(element(a2_120753, 1.0), Value(1.0), 0)) && less(element(b_120754, 1.0), Value(1.0), 0)) ? (0.1 * std::sin((num(u_120755) * M_PI))) : 0.0);
return made(SHAPE(3081), {x_120756, add(({ const Value t295528[] = {element(a2_120753, 2.0), element(b_120754, 2.0), u_120755}; call(G.mix35_6522, undefined, t295528, uint32_t(3)); }), Value(arc2_120757)), element(a2_120753, 3.0), element(({ const Value t295529[] = {get(get(self, NM(892), SITE(200549)), NM(425), SITE(200550)), t_120751}; call(G.last2_6540, undefined, t295529, uint32_t(2)); }), 1.0)});
}
// burst 188362
Value w22619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_121052 = c[0]; Value u_121053 = c[1]; const Value t296340 = listOf(c[2]); Value at19_121054 = element(t296340, 0.0); Value a2_121055 = element(t296340, 1.0); Value b_121056 = element(t296340, 2.0); Value r4_121057 = element(t296340, 3.0); Value col_121058 = element(t296340, 4.0); 
double n3_121059 = 38.0; Value c2_121060 = glue({TX(470), col_121058, TX(22)});
if (less(u_121053, Value(0.5), 0)) {
(void)({ const Value t296341 = p_121052; ({ const Value t296342[] = {a2_121055, b_121056, Value(({ double t296343 = (num(r4_121057) * 0.7); (t296343 * num(add(Value(0.4), u_121053))); })), col_121058, Value((0.5 * (1.0 - (num(u_121053) / 0.5))))}; invoke(t296341, NM(470), SITE(201095), t296342, uint32_t(5)); }); });
}
{ double i_121061 = 0.0;
for (; (i_121061 < n3_121059); (i_121061 = (i_121061 + 1.0))) {
{
double e_121062 = ({ double t296347 = ({ double t296345 = (i_121061 / n3_121059); (t296345 * num(G.TAU86_6544)); }); (t296347 + (num(({ const Value t296346[] = {Value(double(i32((num(at19_121054) * 10.0)) | i32(0.0))), Value(i_121061)}; call(G.hash_268, undefined, t296346, uint32_t(2)); })) * 0.2)); }); double v_121063 = (num(r4_121057) * (0.62 + (0.42 * num(({ const Value t296348[] = {Value(51.0), Value(i_121061), Value(double(i32((num(at19_121054) * 10.0)) | i32(0.0)))}; call(G.hash_268, undefined, t296348, uint32_t(3)); }))))); double life_121064 = (1.35 + (0.7 * num(({ const Value t296349[] = {Value(52.0), Value(i_121061)}; call(G.hash_268, undefined, t296349, uint32_t(2)); })))); double q2_121065 = (num(u_121053) / life_121064);
if ((q2_121065 >= 1.0)) {
continue;
}

(void)({ const Value t296350 = p_121052; ({ const Value t296351[] = {Value(Jpow((1.0 - q2_121065), 0.8)), Value(function(w22621, "", 1, {u_121053, c2_121060, a2_121055, Value(e_121062), Value(v_121063), b_121056}, 2))}; invoke(t296350, NM(1200), SITE(201096), t296351, uint32_t(2)); }); });
}
} }
return undefined;
}
// phorn 189161
Value w22737(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121486 = c[0]; 
return (truthy(get(q2_121486, NM(2320), SITE(201566))) ? made(SHAPE(3099), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(11885), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(1392), Value((-13.0)), Value(0.5)})}), Value(function(w22738, "back", 1, {}, 2)), Value(function(w22739, "live", 2, {}, 2))}) : made(SHAPE(3102), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6594, listed({listed({Value(0.4), TX(14543), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(14544), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(14545), Value((-7.0)), Value(0.6)})}), Value(function(w22741, "back", 3, {}, 2)), Value(function(w22742, "live", 2, {}, 2))}));
}
// back 190396
Value w22916(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_122046 = c.fn->held_()[0];  Value p_122047 = c[0]; Value w_122048 = c[1]; Value h4_122049 = c[2]; 
return ({ const Value t298767[] = {p_122047, w_122048, h4_122049, wet7_122046}; call(G.shed3_6653, undefined, t298767, uint32_t(4)); });
}
// function 191332
Value w23076(const Call& c) { (void)c;   const Value q3_122430 = c.fn->held_()[0];  Value b_122434 = c[0]; 
return ({ const Value t300076 = q3_122430; ({ const Value t300077[] = {b_122434}; invoke(t300076, NM(84), SITE(202786), t300077, uint32_t(1)); }); });
}
// back 191581
Value w23122(const Call& c) { Globals& G = *now_; (void)c;     Value p_122582 = c[0]; Value w_122583 = c[1]; Value h4_122584 = c[2]; 
(void)({ const Value t300352[] = {p_122582, w_122583, h4_122584, made(SHAPE(3195), {Value(0.34), listed({TX(18458), TX(18459)}), listed({TX(18460), TX(18461)}), TX(18462), TX(18463), Value(0.0), Value(16.0)})}; call(G.FAR15_6674, undefined, t300352, uint32_t(4)); });
(void)({ const Value t300353[] = {p_122582, w_122583, TX(18389), Value((num(h4_122584) * 0.3))}; call(G.tarmac2_6588, undefined, t300353, uint32_t(4)); });
(void)({ const Value t300354 = p_122582; ({ const Value t300355[] = {Value((-0.1)), Value((-0.12)), add(w_122583, Value(0.2)), Value(0.05), TX(18464), Value(0.0)}; invoke(t300354, NM(61), SITE(202925), t300355, uint32_t(6)); }); });
return undefined;
}
// function 191743
Value w23153(const Call& c) { (void)c;     Value p_122684 = c[0]; Value w_122685 = c[1]; Value h4_122686 = c[2]; 
(void)({ const Value t300652 = p_122684; ({ const Value t300653[] = {Value((-0.1)), Value((-0.1)), add(w_122685, Value(0.2)), add(h4_122686, Value(0.2)), TX(18518), Value(0.0)}; invoke(t300652, NM(61), SITE(203060), t300653, uint32_t(6)); }); });
(void)({ const Value t300654 = p_122684; ({ const Value t300655[] = {Value(0.78), Value((num(h4_122686) * 0.3)), Value(0.86), Value((num(h4_122686) * 0.56)), ({ const Value t300656 = p_122684; ({ const Value t300657[] = {Value(0.0), Value((num(h4_122686) * 0.3)), Value(0.0), Value((num(h4_122686) * 0.86)), listed({Value(0.0), TX(18304)}), listed({Value(0.35), TX(18305)}), listed({Value(1.0), TX(18306)})}; invoke(t300656, NM(127), SITE(203061), t300657, uint32_t(7)); }); }), TX(18300), Value(0.08), Value(0.04)}; invoke(t300654, NM(61), SITE(203062), t300655, uint32_t(8)); }); });
(void)({ const Value t300658 = p_122684; ({ const Value t300659[] = {listed({listed({Value(0.76), Value((num(h4_122686) * 0.88))}), listed({Value(1.0), Value((num(h4_122686) * 0.88))}), listed({Value(0.86), Value((num(h4_122686) * 0.28))}), listed({Value(0.76), Value((num(h4_122686) * 0.28))})}), TX(18519)}; invoke(t300658, NM(124), SITE(203063), t300659, uint32_t(2)); }); });
(void)({ const Value t300660 = p_122684; ({ const Value t300661[] = {Value((-0.1)), Value((num(h4_122686) * 0.14)), add(w_122685, Value(0.2)), Value(0.03), TX(17879)}; invoke(t300660, NM(61), SITE(203064), t300661, uint32_t(5)); }); });
return undefined;
}
// function 191993
Value w23214(const Call& c) { Globals& G = *now_; (void)c;   const Value q3_122867 = c.fn->held_()[0];  Value p2_122868 = c[0]; 
(void)({ const Value t301048 = p2_122868; ({ const Value t301049[] = {Value((-0.17)), Value((-0.215)), Value(0.34), Value(0.43), TX(18142), G.INK22_6622, Value(0.003), Value(0.002)}; invoke(t301048, NM(61), SITE(203252), t301049, uint32_t(8)); }); });
if (equal(get(q3_122867, NM(1137), SITE(203253)), TX(3059))) {
{
(void)({ const Value t301050 = p2_122868; ({ const Value t301051[] = {TX(18570), Value(0.0), Value(0.15), Value(0.044), TX(4133)}; invoke(t301050, NM(174), SITE(203254), t301051, uint32_t(5)); }); });
for (Walk t301052(listed({listed({Value(0.0), TX(18571)}), listed({Value(1.0), TX(18572)}), listed({Value(2.0), TX(18573)}), listed({Value(3.0), TX(18267)})})); t301052.next();) { const Value t301053 = listOf(t301052.now()); Value i_122869 = element(t301053, 0.0); Value s2_122870 = element(t301053, 1.0);
{
(void)({ const Value t301054 = p2_122868; ({ const Value t301055[] = {s2_122870, Value((-0.13)), Value((0.09 - (num(i_122869) * 0.05))), Value(0.03), TX(17752), TX(13)}; invoke(t301054, NM(174), SITE(203255), t301055, uint32_t(6)); }); });
(void)({ const Value t301056 = p2_122868; ({ const Value t301057[] = {TX(18574), Value(0.13), Value((0.09 - (num(i_122869) * 0.05))), Value(0.03), TX(17752), TX(9)}; invoke(t301056, NM(174), SITE(203256), t301057, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t301058 = p2_122868; ({ const Value t301059[] = {listed({listed({Value((-0.15)), Value(0.02)}), listed({Value(0.15), Value(0.02)})}), TX(17752), Value(0.003)}; invoke(t301058, NM(117), SITE(203257), t301059, uint32_t(3)); }); });
(void)({ const Value t301060 = p2_122868; ({ const Value t301061[] = {listed({listed({Value((-0.15)), Value((-0.05))}), listed({Value(0.15), Value((-0.05))})}), TX(17752), Value(0.003)}; invoke(t301060, NM(117), SITE(203258), t301061, uint32_t(3)); }); });
for (Walk t301062(listed({listed({Value((-0.02)), TX(18244), TX(17752)}), listed({Value(0.09), TX(18575), TX(4133)})})); t301062.next();) { const Value t301063 = listOf(t301062.now()); Value a2_122871 = element(t301063, 0.0); Value s2_122872 = element(t301063, 1.0); Value c2_122873 = element(t301063, 2.0);
{
(void)({ const Value t301064 = p2_122868; ({ const Value t301065[] = {listed({listed({a2_122871, Value(0.06)}), listed({a2_122871, Value((-0.09))})}), c2_122873, Value(0.004)}; invoke(t301064, NM(117), SITE(203259), t301065, uint32_t(3)); }); });
(void)({ const Value t301066[] = {p2_122868, s2_122872, Value((num(a2_122871) - 0.022)), Value(0.075), Value(0.026), c2_122873}; call(G.hand5_6666, undefined, t301066, uint32_t(6)); });
}
}
(void)({ const Value t301067 = p2_122868; ({ const Value t301068[] = {listed({listed({Value((-0.015)), Value((-0.075))}), listed({Value(0.085), Value((-0.075))})}), TX(4133), Value(0.0025)}; invoke(t301067, NM(117), SITE(203260), t301068, uint32_t(3)); }); });
(void)({ const Value t301069 = p2_122868; ({ const Value t301070[] = {listed({listed({Value(0.075), Value((-0.069))}), listed({Value(0.085), Value((-0.075))}), listed({Value(0.075), Value((-0.081))})}), TX(4133), Value(0.0025)}; invoke(t301069, NM(117), SITE(203261), t301070, uint32_t(3)); }); });
(void)({ const Value t301071[] = {p2_122868, TX(18576), Value((-0.14)), Value((-0.13)), Value(0.026), TX(18214)}; call(G.hand5_6666, undefined, t301071, uint32_t(6)); });
(void)({ const Value t301072[] = {p2_122868, TX(18577), Value(0.03), Value((-0.13)), Value(0.026), TX(18214)}; call(G.hand5_6666, undefined, t301072, uint32_t(6)); });
(void)({ const Value t301073 = p2_122868; ({ const Value t301074[] = {Value((-0.09)), Value(0.13), Value(function(w23215, "", 1, {}, 2))}; invoke(t301073, NM(638), SITE(203262), t301074, uint32_t(3)); }); });
if (equal(get(q3_122867, NM(1137), SITE(203263)), TX(3239))) {
{
(void)({ const Value t301075 = p2_122868; ({ const Value t301076[] = {Value(0.09), Value(0.16), Value(0.028), Value(1.2), Value(5.2), TX(18214), Value(0.003)}; invoke(t301075, NM(275), SITE(203264), t301076, uint32_t(7)); }); });
{ double i_122875 = 0.0;
for (; (i_122875 < 5.0); (i_122875 = (i_122875 + 1.0))) {
(void)({ const Value t301078 = p2_122868; ({ const Value t301079[] = {listed({listed({Value((0.04 + (i_122875 * 0.024))), Value(0.125)}), listed({Value((0.034 + (i_122875 * 0.024))), Value(0.105)})}), TX(18214), Value(0.0025)}; invoke(t301078, NM(117), SITE(203265), t301079, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122867, NM(1137), SITE(203266)), TX(3238))) {
{
(void)({ const Value t301080 = p2_122868; ({ const Value t301081[] = {Value(0.09), Value(0.15), Value(0.022), Value(0.0), TX(18226), Value(0.003)}; invoke(t301080, NM(171), SITE(203267), t301081, uint32_t(6)); }); });
{ double i_122876 = 0.0;
for (; (i_122876 < 8.0); (i_122876 = (i_122876 + 1.0))) {
(void)({ const Value t301083 = p2_122868; ({ const Value t301084[] = {listed({listed({Value((0.09 + (0.03 * num(({ const Value t301085[] = {Value((i_122876 * 0.785))}; call(G.cos11_6626, undefined, t301085, uint32_t(1)); }))))), Value((0.15 + (0.03 * num(({ const Value t301086[] = {Value((i_122876 * 0.785))}; call(G.sin12_6625, undefined, t301086, uint32_t(1)); })))))}), listed({Value((0.09 + (0.042 * num(({ const Value t301087[] = {Value((i_122876 * 0.785))}; call(G.cos11_6626, undefined, t301087, uint32_t(1)); }))))), Value((0.15 + (0.042 * num(({ const Value t301088[] = {Value((i_122876 * 0.785))}; call(G.sin12_6625, undefined, t301088, uint32_t(1)); })))))})}), TX(18226), Value(0.003)}; invoke(t301083, NM(117), SITE(203268), t301084, uint32_t(3)); }); });
} }
}
}
if (equal(get(q3_122867, NM(1137), SITE(203269)), TX(2595))) {
{
(void)({ const Value t301089[] = {p2_122868, TX(15363), Value(0.03), Value(0.14), Value(0.034), TX(18226)}; call(G.hand5_6666, undefined, t301089, uint32_t(6)); });
(void)({ const Value t301090 = p2_122868; ({ const Value t301091[] = {listed({listed({Value(0.03), Value(0.128)}), listed({Value(0.13), Value(0.132)})}), TX(18226), Value(0.003)}; invoke(t301090, NM(117), SITE(203270), t301091, uint32_t(3)); }); });
}
}
return undefined;
}
// live 192048
Value w23219(const Call& c) { Globals& G = *now_; (void)c;     Value p_122889 = c[0]; Value t_122890 = c[1]; Value q3_122891 = c[2]; 
Value h4_122892 = get(q3_122891, NM(552), SITE(203291)); bool later_122893 = less(({ Value t301132; t301132 = ({ const Value t301133 = get(q3_122891, NM(473), SITE(203292)); if (t301133.none()) goto L301131; get(t301133, NM(126), SITE(203293)); }); L301131: t301132; }), Value(20.0), 1);
(void)({ const Value t301134 = p_122889; ({ const Value t301135[] = {Value(0.42), Value((num(h4_122892) * 0.13)), Value(0.34), Value((num(h4_122892) * 0.42)), ({ const Value t301136 = p_122889; ({ const Value t301137[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(1867)}), listed({Value(1.0), TX(4471)})}; invoke(t301136, NM(127), SITE(203294), t301137, uint32_t(7)); }); }), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t301134, NM(61), SITE(203295), t301135, uint32_t(8)); }); });
(void)({ const Value t301138 = p_122889; ({ const Value t301139[] = {Value(0.53), Value((num(h4_122892) * 0.24)), Value(0.12), Value((num(h4_122892) * 0.2)), TX(4786), G.INK22_6622, Value(0.01), Value(0.003)}; invoke(t301138, NM(61), SITE(203296), t301139, uint32_t(8)); }); });
(void)({ const Value t301140 = p_122889; ({ const Value t301141[] = {Value(0.59), Value((num(h4_122892) * 0.34)), Value(0.028), TX(4133), G.INK22_6622, Value(0.003)}; invoke(t301140, NM(171), SITE(203297), t301141, uint32_t(6)); }); });
(void)({ const Value t301142 = p_122889; ({ const Value t301143[] = {Value(0.582), Value(((num(h4_122892) * 0.34) + 0.008)), Value(0.008), TX(18582), Value(0.0)}; invoke(t301142, NM(171), SITE(203298), t301143, uint32_t(5)); }); });
for (Walk t301144(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t301144.next();) { const Value t301145 = listOf(t301144.now()); Value a2_122895 = element(t301145, 0.0); Value b_122896 = element(t301145, 1.0);
(void)({ const Value t301146[] = {p_122889, a2_122895, Value((num(h4_122892) * num(b_122896))), Value(0.015)}; call(G.bolt_6680, undefined, t301146, uint32_t(4)); });
}
if (later_122893) {
{
if (!equal(get(q3_122891, NM(1137), SITE(203299)), TX(2681))) {
for (Walk t301147(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t301147.next();) { const Value t301148 = listOf(t301147.now()); Value a2_122897 = element(t301148, 0.0); Value s2_122898 = element(t301148, 1.0);
(void)({ const Value t301149 = p_122889; ({ const Value t301150[] = {add(a2_122897, Value(0.02)), Value((num(h4_122892) * 0.82)), Value(function(w23220, "", 1, {}, 2)), Value(0.0), s2_122898}; invoke(t301149, NM(638), SITE(203300), t301150, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r4_122894 = (truthy(get(q3_122891, NM(757), SITE(203301))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t301151[] = {Value((num(t_122890) * 2.4))}; call(G.sin12_6625, undefined, t301151, uint32_t(1)); })))));
(void)({ const Value t301152 = p_122889; ({ const Value t301153[] = {Value(0.725), Value((num(h4_122892) * 0.49)), Value(function(w23221, "", 1, {}, 2)), Value(((-0.2) + r4_122894))}; invoke(t301152, NM(638), SITE(203302), t301153, uint32_t(4)); }); });
(void)({ const Value t301154 = p_122889; ({ const Value t301155[] = {Value(0.42), Value((num(h4_122892) * 0.6)), Value(0.26), Value(0.035), TX(4162), G.INK22_6622, Value(0.004), Value(0.0025)}; invoke(t301154, NM(61), SITE(203303), t301155, uint32_t(8)); }); });
(void)({ const Value t301156 = p_122889; ({ const Value t301157[] = {Value(0.52), Value(((num(h4_122892) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18583), G.INK22_6622, Value(0.008), Value(0.002)}; invoke(t301156, NM(61), SITE(203304), t301157, uint32_t(8)); }); });
(void)({ const Value t301158 = p_122889; ({ const Value t301159[] = {Value((0.55 + (0.006 * num(({ const Value t301160[] = {Value((num(t_122890) * 0.8))}; call(G.sin12_6625, undefined, t301160, uint32_t(1)); }))))), Value(((num(h4_122892) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17342), TX(18584), Value(0.0014)}; invoke(t301158, NM(472), SITE(203305), t301159, uint32_t(7)); }); });
(void)({ const Value t301161[] = {p_122889, t_122890, Value(0.9), h4_122892, Value(34.0)}; call(G.drops2_6644, undefined, t301161, uint32_t(5)); });
return undefined;
}
// function 192263
Value w23270(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123044 = c[0]; 
(void)({ const Value t301454 = p2_123044; ({ const Value t301455[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1867), Value(0.005)}; invoke(t301454, NM(171), SITE(203445), t301455, uint32_t(6)); }); });
(void)({ const Value t301456 = p2_123044; ({ const Value t301457[] = {Value(0.0), Value((-0.04)), Value(function(w23271, "", 1, {}, 2)), Value(0.25)}; invoke(t301456, NM(638), SITE(203446), t301457, uint32_t(4)); }); });
(void)({ const Value t301458 = p2_123044; ({ const Value t301459[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17879), Value(0.005)}; invoke(t301458, NM(117), SITE(203447), t301459, uint32_t(3)); }); });
(void)({ const Value t301460 = p2_123044; ({ const Value t301461[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18486), G.INK22_6622, Value(0.006), Value(0.002)}; invoke(t301460, NM(61), SITE(203448), t301461, uint32_t(8)); }); });
(void)({ const Value t301462 = p2_123044; ({ const Value t301463[] = {TX(4905), Value((-0.031)), Value((-0.136)), Value(0.034), TX(18166)}; invoke(t301462, NM(174), SITE(203449), t301463, uint32_t(5)); }); });
return undefined;
}
// busy 192306
Value w23276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(473), SITE(203466))) && !truthy(get(self, NM(778), SITE(203467)))) && !truthy(get(self, NM(757), SITE(203468)))) && less(get(self, NM(2025), SITE(203469)), Value(45.0), 0)));
}
// count 192647
Value w23321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123184 = c[0]; 
Value l_123185 = ({ const Value t302015 = get(self, NM(3876), SITE(204008)); ({ const Value t302016[] = {get(self, NM(80), SITE(204009)), k_123184}; invoke(t302015, NM(1449), SITE(204010), t302016, uint32_t(2)); }); });
(void)({ const bool t302017 = true; set(self, NM(2251), Value(t302017), SITE(204011)); t302017; });
(void)({ const bool t302018 = true; set(get(self, NM(7), SITE(204012)), NM(1167), Value(t302018), SITE(204013)); t302018; });
(void)({ const Value t302019 = get(self, NM(210), SITE(204014)); ({ Arr* t302020 = array(1); spread(t302020, l_123185); const Value t302020r = invoke(t302019, NM(2), SITE(204015), t302020->a, uint32_t(t302020->n)); keep(t302020); t302020r; }); });
(void)({ const Value t302021 = l_123185; set(self, NM(147), t302021, SITE(204016)); t302021; });
(void)({ const Value t302022 = get(self, NM(76), SITE(204017)); set(self, NM(81), t302022, SITE(204018)); t302022; });
for (Walk t302023(({ const Value t302024 = self; ({ const Value t302025[] = {made(SHAPE(3227), {Value(array())}), get(self, NM(76), SITE(204019)), l_123185, get(self, NM(76), SITE(204020))}; invoke(t302024, NM(425), SITE(204021), t302025, uint32_t(4)); }); })); t302023.next();) { Value q2_123186 = t302023.now();
(void)({ const Value t302026 = get(get(self, NM(1518), SITE(204022)), NM(234), SITE(204023)); ({ const Value t302027[] = {q2_123186}; invoke(t302026, NM(307), SITE(204024), t302027, uint32_t(1)); }); });
}
(void)({ const Value t302028 = get(self, NM(3876), SITE(204025)); ({ const Value t302029[] = {get(self, NM(80), SITE(204026)), k_123184}; invoke(t302028, NM(862), SITE(204027), t302029, uint32_t(2)); }); });
return undefined;
}
// palm6 192888
Value w23378(const Call& c) { Globals& G = *now_; (void)c;     Value p_123373 = c[0]; Value a2_123374 = c[1]; Value y_123375 = c[2]; Value s2_123376 = c[3]; Value t302483 = c[4]; if (t302483.undef()) t302483 = Value(0.0); Value t_123377 = t302483; 
(void)({ const Value t302484 = p_123373; ({ const Value t302485[] = {listed({listed({a2_123374, y_123375}), listed({add(a2_123374, Value((0.05 * num(s2_123376)))), add(y_123375, Value((0.9 * num(s2_123376))))}), listed({add(a2_123374, Value((0.16 * num(s2_123376)))), add(y_123375, Value((1.9 * num(s2_123376))))})}), TX(18174), Value((0.075 * num(s2_123376)))}; invoke(t302484, NM(496), SITE(204460), t302485, uint32_t(3)); }); });
{ double i_123378 = 0.0;
for (; (i_123378 < 8.0); (i_123378 = (i_123378 + 1.0))) {
{
double q2_123379 = ((-0.5) + (i_123378 * 0.58)); double l_123380 = (0.78 * num(s2_123376)); Value x_123381 = add(a2_123374, Value((0.16 * num(s2_123376)))); Value b_123382 = add(y_123375, Value((1.9 * num(s2_123376)))); double dx_123383 = (num(({ const Value t302487[] = {Value(q2_123379)}; call(G.cos12_6709, undefined, t302487, uint32_t(1)); })) * l_123380); double up6_123384 = ((num(({ const Value t302488[] = {Value(q2_123379)}; call(G.sin13_6708, undefined, t302488, uint32_t(1)); })) * l_123380) * 0.5);
(void)({ const Value t302489 = p_123373; ({ const Value t302490[] = {listed({listed({x_123381, b_123382}), listed({add(x_123381, Value((dx_123383 * 0.5))), ({ Value t302491 = add(b_123382, Value((up6_123384 * 0.9))); add(t302491, Value((0.16 * num(s2_123376)))); })}), listed({add(x_123381, Value(dx_123383)), Value(({ double t302494 = ({ Value t302492 = add(b_123382, Value((up6_123384 * 0.5))); (num(t302492) - (0.2 * num(s2_123376))); }); (t302494 + (0.02 * num(({ const Value t302493[] = {add(t_123377, Value(i_123378))}; call(G.sin13_6708, undefined, t302493, uint32_t(1)); })))); }))}), listed({add(x_123381, Value((dx_123383 * 0.5))), ({ Value t302495 = add(b_123382, Value((up6_123384 * 0.9))); add(t302495, Value((0.02 * num(s2_123376)))); })})}), (truthy(Jmod(i_123378, 2.0)) ? TX(18751) : TX(18752)), TX(18753), Value(0.008)}; invoke(t302489, NM(124), SITE(204461), t302490, uint32_t(4)); }); });
}
} }
(void)({ const Value t302496 = p_123373; ({ const Value t302497[] = {add(a2_123374, Value((0.16 * num(s2_123376)))), add(y_123375, Value((1.86 * num(s2_123376)))), Value((0.05 * num(s2_123376))), TX(18754), Value(0.0)}; invoke(t302496, NM(171), SITE(204462), t302497, uint32_t(5)); }); });
return undefined;
}
// steeple 192909
Value w23380(const Call& c) { (void)c;     Value p_123396 = c[0]; Value a2_123397 = c[1]; Value y_123398 = c[2]; Value s2_123399 = c[3]; Value t302516 = c[4]; if (t302516.undef()) t302516 = Value(object()); Value o_123400 = t302516; 
(void)({ const Value t302517 = p_123396; ({ const Value t302518[] = {Value((num(a2_123397) - (0.17 * num(s2_123399)))), y_123398, Value((0.34 * num(s2_123399))), Value((1.0 * num(s2_123399))), ({ const Value t302519 = get(o_123400, NM(568), SITE(204472)); truthy(t302519) ? t302519 : TX(16995); }), TX(18758), Value(0.01)}; invoke(t302517, NM(61), SITE(204473), t302518, uint32_t(7)); }); });
(void)({ const Value t302520 = p_123396; ({ const Value t302521[] = {listed({listed({Value((num(a2_123397) - (0.22 * num(s2_123399)))), add(y_123398, Value((1.0 * num(s2_123399))))}), listed({add(a2_123397, Value((0.22 * num(s2_123399)))), add(y_123398, Value((1.0 * num(s2_123399))))}), listed({a2_123397, add(y_123398, Value((1.75 * num(s2_123399))))})}), ({ const Value t302522 = get(o_123400, NM(491), SITE(204474)); truthy(t302522) ? t302522 : TX(18764); }), TX(18765), Value(0.01)}; invoke(t302520, NM(124), SITE(204475), t302521, uint32_t(4)); }); });
(void)({ const Value t302523 = p_123396; ({ const Value t302524[] = {Value((num(a2_123397) - (0.07 * num(s2_123399)))), add(y_123398, Value((0.68 * num(s2_123399)))), Value((0.14 * num(s2_123399))), Value((0.2 * num(s2_123399))), TX(18766), Value(0.0)}; invoke(t302523, NM(61), SITE(204476), t302524, uint32_t(6)); }); });
(void)({ const Value t302525 = p_123396; ({ const Value t302526[] = {listed({listed({a2_123397, add(y_123398, Value((1.75 * num(s2_123399))))}), listed({a2_123397, add(y_123398, Value((1.95 * num(s2_123399))))})}), TX(4162), Value((0.02 * num(s2_123399)))}; invoke(t302525, NM(117), SITE(204477), t302526, uint32_t(3)); }); });
(void)({ const Value t302527 = p_123396; ({ const Value t302528[] = {listed({listed({Value((num(a2_123397) - (0.05 * num(s2_123399)))), add(y_123398, Value((1.87 * num(s2_123399))))}), listed({add(a2_123397, Value((0.05 * num(s2_123399)))), add(y_123398, Value((1.87 * num(s2_123399))))})}), TX(4162), Value((0.02 * num(s2_123399)))}; invoke(t302527, NM(117), SITE(204478), t302528, uint32_t(3)); }); });
return undefined;
}
// function 193322
Value w23461(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_123650 = c.fn->held_()[0]; const Value t_123654 = c.fn->held_()[1]; const Value q2_123645 = c.fn->held_()[2]; const Value p_123653 = c.fn->held_()[3]; const double s2_123655 = num(c.fn->held_()[4]);  Value p2_123669 = c[0]; 
if (equal(pull2_123650, TX(180))) {
{
(void)({ const Value t303084 = p2_123669; ({ const Value t303085[] = {Value(0.35), Value(0.75), Value(2.2), Value(0.5), TX(18857), G.INK23_6705, Value(0.016), Value(0.05)}; invoke(t303084, NM(61), SITE(204694), t303085, uint32_t(8)); }); });
(void)({ const Value t303086 = p2_123669; ({ const Value t303087[] = {Value(1.5), Value(0.78), Value(1.2), Value(0.62), TX(18857), G.INK23_6705, Value(0.016), Value(0.06)}; invoke(t303086, NM(61), SITE(204695), t303087, uint32_t(8)); }); });
{ double i_123670 = 0.0;
for (; (i_123670 < 5.0); (i_123670 = (i_123670 + 1.0))) {
(void)({ const Value t303089 = p2_123669; ({ const Value t303090[] = {Value((1.9 + (i_123670 * 0.13))), Value(0.86), Value(0.05), Value(0.4), TX(18858), Value(0.0)}; invoke(t303089, NM(61), SITE(204696), t303090, uint32_t(6)); }); });
} }
(void)({ const Value t303091 = p2_123669; ({ const Value t303092[] = {listed({listed({Value(1.85), Value(1.38)}), listed({Value(1.85), Value(2.05)})}), TX(5932), Value(0.07)}; invoke(t303091, NM(496), SITE(204697), t303092, uint32_t(3)); }); });
(void)({ const Value t303093[] = {p2_123669, t_123654, Value(1.85), Value(2.1), Value(4.0), Value(0.7), Value(0.12), listed({Value(90.0), Value(94.0), Value(96.0)}), Value(0.35), Value((-1.1)), Value(0.5)}; call(G.smoke5_6584, undefined, t303093, uint32_t(11)); });
(void)({ const Value t303094[] = {p2_123669, Value(0.85), TX(3637), ({ Obj* t303095 = object(5); copyInto(t303095, get(G.HOST2_6729, NM(1808), SITE(204698))); t303095->put(NM(818), Value(1.0)); t303095->put(NM(361), TX(2387)); t303095->put(NM(174), t_123654); t303095->put(NM(239), Value(0.0)); Value{t303095}; }), Value(0.8)}; call(G.man2_6577, undefined, t303094, uint32_t(5)); });
(void)({ const Value t303096 = p2_123669; ({ const Value t303097[] = {listed({listed({Value(0.35), Value(1.25)}), listed({Value(0.4), Value(2.42)})}), TX(18858), Value(0.05)}; invoke(t303096, NM(496), SITE(204699), t303097, uint32_t(3)); }); });
(void)({ const Value t303098 = p2_123669; ({ const Value t303099[] = {listed({listed({Value(1.5), Value(1.4)}), listed({Value(1.45), Value(2.42)})}), TX(18858), Value(0.05)}; invoke(t303098, NM(496), SITE(204700), t303099, uint32_t(3)); }); });
(void)({ const Value t303100 = p2_123669; ({ const Value t303101[] = {Value(0.2), Value(2.42), Value(1.45), Value(0.08), TX(1944), G.INK23_6705, Value(0.012)}; invoke(t303100, NM(61), SITE(204701), t303101, uint32_t(7)); }); });
(void)f23459(Value(0.75), 0.62, TX(18859), p_123653, s2_123655);
(void)f23459(Value(2.35), 0.36, TX(18859), p_123653, s2_123655);
}
} else {
if (equal(pull2_123650, TX(772))) {
{
Value c2_123671 = (truthy(get(q2_123645, NM(2234), SITE(204702))) ? TX(4906) : TX(18166)); Value d_123672 = (truthy(get(q2_123645, NM(2234), SITE(204703))) ? TX(18166) : TX(18834));
(void)({ const Value t303102 = p2_123669; ({ const Value t303103[] = {TX(18860), c2_123671, G.INK23_6705, Value(0.018)}; invoke(t303102, NM(473), SITE(204704), t303103, uint32_t(4)); }); });
(void)({ const Value t303104 = p2_123669; ({ const Value t303105[] = {TX(18861), d_123672, Value(0.0)}; invoke(t303104, NM(473), SITE(204705), t303105, uint32_t(3)); }); });
(void)({ const Value t303106 = p2_123669; ({ const Value t303107[] = {TX(18862), TX(18140), G.INK23_6705, Value(0.012)}; invoke(t303106, NM(473), SITE(204706), t303107, uint32_t(4)); }); });
if (truthy(get(q2_123645, NM(2234), SITE(204707)))) {
{
(void)({ const Value t303108 = p2_123669; ({ const Value t303109[] = {Value(0.35), Value(1.25), Value(0.75), Value(0.5), TX(18140), G.INK23_6705, Value(0.012)}; invoke(t303108, NM(61), SITE(204708), t303109, uint32_t(7)); }); });
(void)({ const Value t303110 = p2_123669; ({ const Value t303111[] = {Value(1.25), Value(1.25), Value(0.75), Value(0.5), TX(18140), G.INK23_6705, Value(0.012)}; invoke(t303110, NM(61), SITE(204709), t303111, uint32_t(7)); }); });
(void)({ const Value t303112 = p2_123669; ({ const Value t303113[] = {TX(18863), TX(17870), G.INK23_6705, Value(0.012)}; invoke(t303112, NM(473), SITE(204710), t303113, uint32_t(4)); }); });
(void)({ const Value t303114 = p2_123669; ({ const Value t303115[] = {Value(0.6), Value(2.03), Value(0.05), Value(0.12), TX(5932), Value(0.0)}; invoke(t303114, NM(61), SITE(204711), t303115, uint32_t(6)); }); });
(void)({ const Value t303116 = p2_123669; ({ const Value t303117[] = {Value(2.3), Value(2.03), Value(0.05), Value(0.15), TX(5932), Value(0.0)}; invoke(t303116, NM(61), SITE(204712), t303117, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t303118 = p2_123669; ({ const Value t303119[] = {TX(17026), Value(1.2), Value(1.36), Value(0.4), TX(18864)}; invoke(t303118, NM(174), SITE(204713), t303119, uint32_t(5)); }); });
}
}
(void)({ const Value t303120[] = {p2_123669, Value(2.48), (truthy(get(q2_123645, NM(2234), SITE(204714))) ? TX(3071) : TX(3637)), ({ Obj* t303121 = object(6); copyInto(t303121, (truthy(get(q2_123645, NM(2234), SITE(204716))) ? Value(0.0) : ({ Value t303122 = G.HOST2_6729; element(t303122, get(q2_123645, NM(104), SITE(204715))); }))); t303121->put(NM(361), TX(2387)); t303121->put(NM(818), Value(1.0)); t303121->put(NM(239), Value(0.0)); t303121->put(NM(174), t_123654); t303121->put(NM(892), made(SHAPE(1042), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})); Value{t303121}; }), Value(0.38)}; call(G.man2_6577, undefined, t303120, uint32_t(5)); });
(void)({ const Value t303123 = p2_123669; ({ const Value t303124[] = {TX(18865), c2_123671, Value(0.0)}; invoke(t303123, NM(473), SITE(204717), t303124, uint32_t(3)); }); });
(void)({ const Value t303125 = p2_123669; ({ const Value t303126[] = {TX(18866), d_123672, Value(0.0)}; invoke(t303125, NM(473), SITE(204718), t303126, uint32_t(3)); }); });
(void)({ const Value t303127 = p2_123669; ({ const Value t303128[] = {listed({listed({Value(2.2), Value(0.45)}), listed({Value(2.2), Value(1.9)})}), TX(18765), Value(0.012)}; invoke(t303127, NM(117), SITE(204719), t303128, uint32_t(3)); }); });
(void)({ const Value t303129 = p2_123669; ({ const Value t303130[] = {Value(2.35), Value(1.0), Value(0.16), Value(0.04), TX(5932), Value(0.0)}; invoke(t303129, NM(61), SITE(204720), t303130, uint32_t(6)); }); });
(void)f23459(Value(0.75), 0.33, undefined, p_123653, s2_123655);
(void)f23459(Value(2.85), 0.33, undefined, p_123653, s2_123655);
(void)({ const Value t303131 = p2_123669; ({ const Value t303132[] = {Value(3.53), Value(0.68), Value(0.07), TX(18867), G.INK23_6705, Value(0.01)}; invoke(t303131, NM(171), SITE(204721), t303132, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t303133 = p2_123669; ({ const Value t303134[] = {Value(0.1), Value(0.5), Value(2.2), Value(0.2), TX(5932), G.INK23_6705, Value(0.014)}; invoke(t303133, NM(61), SITE(204722), t303134, uint32_t(7)); }); });
(void)({ const Value t303135 = p2_123669; ({ const Value t303136[] = {Value(0.15), Value(0.7), Value(1.35), Value(0.3), TX(18855), G.INK23_6705, Value(0.014)}; invoke(t303135, NM(61), SITE(204723), t303136, uint32_t(7)); }); });
(void)({ const Value t303137 = p2_123669; ({ const Value t303138[] = {listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.95), Value(1.75)})}), TX(18855), Value(0.09)}; invoke(t303137, NM(496), SITE(204724), t303138, uint32_t(3)); }); });
(void)({ const Value t303139 = p2_123669; ({ const Value t303140[] = {Value(0.25), Value(1.0), Value(0.5), Value(0.25), TX(1843), G.INK23_6705, Value(0.012)}; invoke(t303139, NM(61), SITE(204725), t303140, uint32_t(7)); }); });
(void)({ const Value t303141 = p2_123669; ({ const Value t303142[] = {TX(18868), TX(18855), G.INK23_6705, Value(0.018)}; invoke(t303141, NM(473), SITE(204726), t303142, uint32_t(4)); }); });
(void)({ const Value t303143 = p2_123669; ({ const Value t303144[] = {TX(18869), TX(18140), G.INK23_6705, Value(0.012)}; invoke(t303143, NM(473), SITE(204727), t303144, uint32_t(4)); }); });
(void)({ const Value t303145 = p2_123669; ({ const Value t303146[] = {Value(2.05), Value(1.3), Value(0.8), Value(0.58), Value(function(w23462, "", 1, {t_123654}, 2))}; invoke(t303145, NM(121), SITE(204728), t303146, uint32_t(5)); }); });
(void)({ const Value t303147 = p2_123669; ({ const Value t303148[] = {Value(3.5), Value(0.6), Value(0.1), Value(0.2), TX(5932), Value(0.0)}; invoke(t303147, NM(61), SITE(204729), t303148, uint32_t(6)); }); });
(void)({ const Value t303149 = p2_123669; ({ const Value t303150[] = {Value(1.9), Value(2.0), Value(0.5), Value(0.1), TX(18870), G.INK23_6705, Value(0.01)}; invoke(t303149, NM(61), SITE(204730), t303150, uint32_t(7)); }); });
(void)f23459(Value(0.8), 0.42, undefined, p_123653, s2_123655);
(void)f23459(Value(2.95), 0.42, undefined, p_123653, s2_123655);
(void)({ const Value t303151 = p2_123669; ({ const Value t303152[] = {Value(3.5), Value(0.92), Value(0.075), TX(18867), G.INK23_6705, Value(0.01)}; invoke(t303151, NM(171), SITE(204731), t303152, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 193505
Value w23490(const Call& c) { (void)c;   const Value E2_123734 = c.fn->held_()[0]; const Value W9_123735 = c.fn->held_()[1]; const double h4_123739 = num(c.fn->held_()[2]);  Value p_123741 = c[0]; 
return ({ const Value t303317 = E2_123734; ({ const Value t303318[] = {p_123741, W9_123735, Value(h4_123739)}; invoke(t303317, NM(158), SITE(204821), t303318, uint32_t(3)); }); });
}
// seen 193781
Value w23540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_123817 = c[0]; Value was_123818 = c[1]; Value next3_123819 = c[2]; Value show4_123820 = c[3]; 
Value l_123821 = f6764(a2_123817, was_123818, next3_123819, show4_123820);
for (Walk t303665(l_123821); t303665.next();) { Value f3_123822 = t303665.now();
(void)f6770(get(get(self, NM(3876), SITE(205159)), NM(1645), SITE(205160)), next3_123819, f3_123822);
}
if (truthy(lengthOf(l_123821, SITE(205161)))) {
(void)({ const Value t303666 = l_123821; set(self, NM(113), t303666, SITE(205162)); t303666; });
}
return l_123821;
}
// function 193871
Value w23550(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123835 = c[0]; 
return Value(({ Value t303813 = get(c2_123835, NM(80), SITE(205335)); equal(t303813, get(self, NM(220), SITE(205336))); }));
}
// plain 194284
Value w23709(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124184 = c[0]; 
Value s2_124185 = get(self, NM(103), SITE(206576)); Value out10_124186 = listed({({ const Value t304973 = self; invoke(t304973, NM(2323), SITE(206577), nullptr, uint32_t(0)); })}); Value main_124187 = ({ const Value t304976 = ({ const Value t304974 = get(v_124184, NM(2186), SITE(206578)); ({ const Value t304975[] = {Value(function(w23710, "", 1, {}, 2))}; invoke(t304974, NM(206), SITE(206579), t304975, uint32_t(1)); }); }); ({ const Value t304977[] = {Value(function(w23711, "", 1, {}, 2))}; invoke(t304976, NM(208), SITE(206580), t304977, uint32_t(1)); }); });
Value shop2_124188 = ({ const Value t304982 = ({ const Value t304978 = G.ShopView_6380; ({ const Value t304979[] = {v_124184}; invoke(t304978, NM(4513), SITE(206581), t304979, uint32_t(1)); }); }); !truthy(t304982) ? t304982 : ({ const Value t304980 = get(self, NM(606), SITE(206582)); ({ const Value t304981[] = {s2_124185, element(get(self, NM(81), SITE(206583)), 1.0), get(get(get(self, NM(606), SITE(206584)), NM(488), SITE(206585)), NM(2017), SITE(206586))}; invoke(t304980, NM(691), SITE(206587), t304981, uint32_t(3)); }); }); });
if (truthy(shop2_124188)) {
{
(void)({ const Value t304983 = out10_124186; ({ const Value t304984[] = {({ const Value t304985 = get(self, NM(606), SITE(206588)); invoke(t304985, NM(1719), SITE(206589), nullptr, uint32_t(0)); })}; invoke(t304983, NM(2), SITE(206590), t304984, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(606), SITE(206591)), NM(1193), SITE(206592)))) {
(void)({ const Value t304986 = out10_124186; ({ const Value t304987[] = {({ const Value t304988 = self; ({ const Value t304989[] = {v_124184}; invoke(t304988, NM(504), SITE(206593), t304989, uint32_t(1)); }); })}; invoke(t304986, NM(2), SITE(206594), t304987, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_124184, NM(532), SITE(206595)), null)) {
(void)({ const Value t304990 = out10_124186; ({ const Value t304991[] = {glue({TX(19151), ({ const Value t304992[] = {v_124184}; call(G.pic3_6762, undefined, t304992, uint32_t(1)); }), TX(2849)})}; invoke(t304990, NM(2), SITE(206596), t304991, uint32_t(1)); }); });
}
}
if (equal(get(v_124184, NM(2185), SITE(206597)), TX(3354))) {
(void)({ const Value t304993 = out10_124186; ({ const Value t304994[] = {({ const Value t304995 = self; ({ const Value t304996[] = {glue({TX(19152), get(s2_124185, NM(2121), SITE(206598)), TX(67), ({ Value t304998; t304998 = ({ const Value t304999 = get(s2_124185, NM(2190), SITE(206599)); if (t304999.none()) goto L304997; get(t304999, NM(12), SITE(206600)); }); L304997: t304998; })}), Value(array())}; invoke(t304995, NM(1090), SITE(206601), t304996, uint32_t(2)); }); })}; invoke(t304993, NM(2), SITE(206602), t304994, uint32_t(1)); }); });
}
if (truthy(({ const Value t305000 = get(v_124184, NM(39), SITE(206603)); !truthy(t305000) ? t305000 : Value(!equal(get(v_124184, NM(2185), SITE(206604)), TX(3063))); }))) {
(void)({ const Value t305001 = out10_124186; ({ const Value t305002[] = {glue({TX(18693), ({ const Value t305003[] = {get(v_124184, NM(39), SITE(206605))}; call(G.h3_6769, undefined, t305003, uint32_t(1)); }), TX(2804)})}; invoke(t305001, NM(2), SITE(206606), t305002, uint32_t(1)); }); });
}
if (truthy(({ const Value t305004 = get(v_124184, NM(2201), SITE(206607)); !truthy(t305004) ? t305004 : Value(equal(get(v_124184, NM(2185), SITE(206608)), TX(3063))); }))) {
(void)({ const Value t305005 = out10_124186; ({ const Value t305006[] = {({ const Value t305007 = self; ({ const Value t305008[] = {get(v_124184, NM(2201), SITE(206609))}; invoke(t305007, NM(2201), SITE(206610), t305008, uint32_t(1)); }); })}; invoke(t305005, NM(2), SITE(206611), t305006, uint32_t(1)); }); });
}
if (truthy(({ const Value t305012 = ({ Value t305010; t305010 = ({ const Value t305011 = get(v_124184, NM(1998), SITE(206612)); if (t305011.none()) goto L305009; lengthOf(t305011, SITE(206613)); }); L305009: t305010; }); !truthy(t305012) ? t305012 : Value(!truthy(get(v_124184, NM(4369), SITE(206614)))); }))) {
(void)({ const Value t305013 = out10_124186; ({ const Value t305014[] = {({ const Value t305015 = self; ({ const Value t305016[] = {({ const Value t305017 = get(v_124184, NM(1998), SITE(206615)); ({ const Value t305018[] = {Value(function(w23712, "", 1, {}, 2))}; invoke(t305017, NM(70), SITE(206616), t305018, uint32_t(1)); }); })}; invoke(t305015, NM(1998), SITE(206617), t305016, uint32_t(1)); }); })}; invoke(t305013, NM(2), SITE(206618), t305014, uint32_t(1)); }); });
}
if (truthy(({ const Value t305019 = get(v_124184, NM(2194), SITE(206619)); !truthy(t305019) ? t305019 : Value(!looseEqual(get(v_124184, NM(2195), SITE(206620)), null)); }))) {
(void)({ const Value t305020 = out10_124186; ({ const Value t305021[] = {(({ Value t305026 = get(self, NM(220), SITE(206626)); equal(t305026, get(v_124184, NM(2195), SITE(206627))); }) ? glue({TX(19153), ({ const Value t305022 = global(NM(2616), SITE(206621)); ({ const Value t305023[] = {get(self, NM(81), SITE(206622))}; invoke(t305022, NM(2617), SITE(206623), t305023, uint32_t(1)); }); }), TX(19154)}) : glue({TX(19155), get(v_124184, NM(2195), SITE(206624)), TX(19156), ({ const Value t305024[] = {({ const Value t305025 = get(v_124184, NM(2196), SITE(206625)); truthy(t305025) ? t305025 : TX(2); })}; call(G.h3_6769, undefined, t305024, uint32_t(1)); }), TX(19157)}))}; invoke(t305020, NM(2), SITE(206628), t305021, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_124184, NM(2195), SITE(206629)), null) && !equal(({ Value t305028; t305028 = ({ const Value t305029 = get(self, NM(3876), SITE(206630)); const Value t305030 = get(t305029, NM(2584), SITE(206631)); if (t305030.none()) goto L305027; call(t305030, t305029, nullptr, uint32_t(0)); }); L305027: t305028; }), Value(0.0)))) {
(void)({ const Value t305031 = out10_124186; ({ const Value t305032[] = {TX(19158)}; invoke(t305031, NM(2), SITE(206632), t305032, uint32_t(1)); }); });
}
(void)({ const Value t305033 = get(v_124184, NM(2186), SITE(206633)); ({ const Value t305034[] = {Value(function(w23713, "", 2, {out10_124186, main_124187, v_124184, self}, 2))}; invoke(t305033, NM(21), SITE(206634), t305034, uint32_t(1)); }); });
if (truthy(({ const bool t305035 = equal(get(v_124184, NM(2185), SITE(206635)), TX(3063)); !t305035 ? Value(t305035) : lengthOf(get(v_124184, NM(2138), SITE(206636)), SITE(206637)); }))) {
(void)({ const Value t305036 = out10_124186; ({ const Value t305037[] = {glue({TX(19159), ({ const Value t305038 = self; ({ const Value t305039[] = {get(v_124184, NM(2138), SITE(206638))}; invoke(t305038, NM(2818), SITE(206639), t305039, uint32_t(1)); }); })})}; invoke(t305036, NM(2), SITE(206640), t305037, uint32_t(1)); }); });
}
if (equal(get(v_124184, NM(2185), SITE(206641)), TX(3354))) {
(void)({ const Value t305040 = out10_124186; ({ const Value t305041[] = {glue({TX(19160), (equal(get(self, NM(527), SITE(206642)), TX(5259)) ? TX(15061) : TX(2)), TX(19161), (equal(get(self, NM(527), SITE(206643)), TX(5259)) ? TX(18955) : TX(19162)), TX(19163)})}; invoke(t305040, NM(2), SITE(206644), t305041, uint32_t(1)); }); });
}
return made(SHAPE(3278), {get(v_124184, NM(107), SITE(206645)), get(v_124184, NM(1643), SITE(206646)), get(v_124184, NM(1459), SITE(206647)), ({ const Value t305042 = get(v_124184, NM(158), SITE(206648)); truthy(t305042) ? t305042 : listed({TX(3167)}); }), ({ const Value t305043 = out10_124186; ({ const Value t305044[] = {TX(2)}; invoke(t305043, NM(17), SITE(206649), t305044, uint32_t(1)); }); }), shop2_124188, (truthy(main_124187) ? ({ const Value t305045 = self; ({ const Value t305046[] = {main_124187, get(main_124187, NM(717), SITE(206650))}; invoke(t305045, NM(2191), SITE(206651), t305046, uint32_t(2)); }); }) : TX(2))});
}
// under12 194510
Value w23744(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6810, NM(654), SITE(206796))) ? TX(2) : ({ const Value t305225 = ({ Value t305223; t305223 = get(({ const Value t305224 = G.place8_6813; if (t305224.none()) goto L305222; get(t305224, NM(611), SITE(206794)); }), NM(221), SITE(206795)); L305222: t305223; }); truthy(t305225) ? t305225 : TX(2); }));
}
// function 194553
Value w23756(const Call& c) { Globals& G = *now_; (void)c;     Value c2_124269 = c[0]; 
return Value(({ Value t305305 = get(c2_124269, NM(532), SITE(206893)); equal(t305305, get(G.S43_6810, NM(532), SITE(206894))); }));
}
// rivalData 194793
Value w23778(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(2562), SITE(206987));
}
// function 195254
Value w23803(const Call& c) { (void)c;     Value p_124337 = c[0]; 
return Value(({ Value t305774 = global(NM(10), SITE(207318)); (num(t305774) - num(get(({ const Value t305773 = p_124337; invoke(t305773, NM(11), SITE(207319), nullptr, uint32_t(0)); }), NM(13), SITE(207320)))); }));
}
// function 195780
Value w23871(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6957 = Value(0.0));
(void)({ const Value t306191[] = {Value(true)}; call(G.crank7_6971, undefined, t306191, uint32_t(1)); });
return undefined;
}
// ears3 195975
Value w23923(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19274), (truthy(({ const Value t306350 = G.BIKE_6906; ({ const Value t306351[] = {get(G.S43_6810, NM(532), SITE(207882))}; invoke(t306350, NM(443), SITE(207883), t306351, uint32_t(1)); }); })) ? TX(2814) : TX(19275)), (truthy(({ Value t306353; t306353 = ({ const Value t306355 = ({ Value t306354 = G.ART2_708; element(t306354, get(G.S43_6810, NM(532), SITE(207884))); }); if (t306355.none()) goto L306352; get(t306355, NM(137), SITE(207885)); }); L306352: t306353; })) ? TX(19276) : TX(19277))});
}
// function 196501
Value w24035(const Call& c) { (void)c;     Value a2_124625 = c[0]; 
return element(a2_124625, 1.0);
}
// function 196651
Value w24086(const Call& c) { Globals& G = *now_; (void)c;   const Value l_124694 = c.fn->held_()[0];  Value k_124695 = c[0]; 
return Value(({ Value t307323 = element(get(G.S43_6810, NM(2548), SITE(208727)), k_124695); equal(t307323, element(l_124694, k_124695)); }));
}
// function 196652
Value w24095(const Call& c) { Globals& G = *now_; (void)c;     Value k_124700 = c[0]; 
return Value(({ Value t307361 = element(get(G.S43_6810, NM(2577), SITE(208783)), k_124700); equal(t307361, element(G.CONTROLS_6808, k_124700)); }));
}
// menuNow 196657
Value w24101(const Call& c) { Globals& G = *now_; (void)c;      
return f6869((truthy(({ const Value t307383 = G.sheet9_7036; !truthy(t307383) ? t307383 : Value(!equal(G.sheet9_7036, TX(3249))); })) ? G.sheet9_7036 : TX(5093)), undefined);
}
// damage 197275
Value w24158(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t307844 = G.DAMAGE_4804; element(t307844, get(get(G.S43_6810, NM(2548), SITE(209176)), NM(2001), SITE(209177))); });
}
// function 197346
Value w24201(const Call& c) { (void)c;     Value l_124810 = c[0]; Value n3_124811 = c[1]; 
return listed({n3_124811, get(l_124810, NM(91), SITE(209330))});
}
// inMenu 197637
Value w24229(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308128 = ({ const Value t308127 = ({ const bool t308126 = (!!truthy(G.hello_7031) || !truthy(get(G.S43_6810, NM(2558), SITE(209448)))); t308126 ? Value(t308126) : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }); truthy(t308127) ? t308127 : Value(!!truthy(G.sheet9_7036)); }); truthy(t308128) ? t308128 : call(G.open9_7168, undefined, nullptr, uint32_t(0)); });
}
// typing 197643
Value w24233(const Call& c) { (void)c;     Value e_124843 = c[0]; 
return ({ Value t308150; t308150 = ({ const Value t308151 = e_124843; if (t308151.none()) goto L308149; ({ const Value t308152[] = {TX(19808)}; invoke(t308151, NM(2579), SITE(209460), t308152, uint32_t(1)); }); }); L308149: t308150; });
}
// function 197794
Value w24276(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6984, undefined, nullptr, uint32_t(0));
}
// ask2 198833
Value f24340(Box* t0_124978, Box* every2_124980, Box* id_124979, Box* ask2_124981) { Globals& G = *now_; 
Value n3_124982 = ({ const Value t308744 = global(NM(218), SITE(209949)); invoke(t308744, NM(219), SITE(209950), nullptr, uint32_t(0)); }); double dt_124983 = Jmin(0.1, ((num(n3_124982) - num(t0_124978->v)) / 1000.0));
(void)(t0_124978->v = n3_124982);
if (truthy(({ const Value t308745 = get(G.S43_6810, NM(1146), SITE(209951)); !truthy(t308745) ? t308745 : Value(!truthy(get(global(NM(5), SITE(209952)), NM(1167), SITE(209953)))); }))) {
{
(void)({ const Value t308746 = G.pad2_7200; ({ const Value t308747[] = {Value(dt_124983)}; invoke(t308746, NM(4551), SITE(209954), t308747, uint32_t(1)); }); });
if (truthy(get(G.pad2_7200, NM(220), SITE(209955)))) {
{
(void)call(G.footwork_7101, undefined, nullptr, uint32_t(0));
(void)({ Value t308751 = G.rum_7199; ({ const Value t308750 = ({ const Value t308749 = ({ Value t308748 = G.POWER3_5645; element(t308748, get(get(G.S43_6810, NM(2577), SITE(209956)), NM(3626), SITE(209957))); }); !t308749.none() ? t308749 : Value(1.0); }); set(t308751, NM(449), t308750, SITE(209958)); t308750; }); });
bool road7_124985 = equal(get(G.S43_6810, NM(1230), SITE(209959)), TX(3063));
(void)({ const Value t308752 = G.rum_7199; ({ const Value t308753[] = {get(G.host4_6791, NM(219), SITE(209960)), Value(dt_124983), made(SHAPE(3308), {({ const Value t308756 = get(G.S43_6810, NM(2558), SITE(209961)); !truthy(t308756) ? t308756 : ({ const Value t308754 = listed({TX(3063), TX(52), TX(2387)}); ({ const Value t308755[] = {get(G.S43_6810, NM(545), SITE(209962))}; invoke(t308754, NM(443), SITE(209963), t308755, uint32_t(1)); }); }); }), (road7_124985 ? get(G.tour_7129, NM(2201), SITE(209964)) : null)})}; invoke(t308752, NM(655), SITE(209965), t308753, uint32_t(3)); }); });
if (truthy(({ const bool t308757 = road7_124985; !t308757 ? Value(t308757) : get(G.tour_7129, NM(2201), SITE(209966)); }))) {
(void)({ const bool t308758 = false; set(get(G.tour_7129, NM(2201), SITE(209967)), NM(520), Value(t308758), SITE(209968)); t308758; });
}
}
}
}
}
double e_124984 = (truthy(({ const Value t308759 = get(G.pad2_7200, NM(220), SITE(209969)); !truthy(t308759) ? t308759 : Value(!truthy(get(global(NM(5), SITE(209970)), NM(1167), SITE(209971)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_124984), every2_124980->v)) {
{
(void)({ const Value t308760[] = {id_124979->v}; call(global(NM(2556), SITE(209972)), undefined, t308760, uint32_t(1)); });
(void)(id_124979->v = ({ const Value t308761[] = {ask2_124981->v, (every2_124980->v = Value(e_124984))}; call(global(NM(2559), SITE(209973)), undefined, t308761, uint32_t(2)); }));
}
}
return undefined;
}
Value w24340(const Call& c) { (void)c; Box* t0_124978 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every2_124980 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_124979 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_124981 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f24340(t0_124978, every2_124980, id_124979, ask2_124981)); }
// speed 198962
Value w24362(const Call& c) { Globals& G = *now_; (void)c;     Value v_124996 = c[0]; 
return glue({({ const Value t308800 = G.U_21; ({ const Value t308801[] = {v_124996, Value(1.0)}; invoke(t308800, NM(296), SITE(210019), t308801, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(210020))});
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w24, "leafwork.js:31 function"},
{(const void*)f63, "paint.js:109 r4"}, {(const void*)w63, "paint.js:109 r4"},
{(const void*)f73, "loads.js:46 V5"},
{(const void*)f149, "eight.js:5 line2"},
{(const void*)f189, "bones.js:25 leg3"},
{(const void*)f221, "carvents.js:44 vent"},
{(const void*)w452, "germanykit.js:50 function"},
{(const void*)f507, "germanchurches.js:49 h4"},
{(const void*)f525, "peoples.js:73 of4"},
{(const void*)f536, "alpsview.js:13 chalet"},
{(const void*)w541, "alpsview.js:14 function"},
{(const void*)w676, "road.js:161 function"},
{(const void*)f786, "roadkit.js:38 every"},
{(const void*)f788, "roadkit.js:46 at19"},
{(const void*)f816, "roadside.js:22 mirrorRow"},
{(const void*)f929, "roadcount.js:33 often"},
{(const void*)w960, "figure.js:146 function"},
{(const void*)f1094, "fauna.js:155 body3"},
{(const void*)w1194, "stationroom.js:70 drawRoom"},
{(const void*)f1228, "stationkinds.js:141 band7"},
{(const void*)w1270, "roadstop.js:52 r"},
{(const void*)f1285, "restplace.js:23 near14"}, {(const void*)w1285, "restplace.js:23 near14"},
{(const void*)w1398, "stationlocal.js:81 function"},
{(const void*)w1418, "stationlocal.js:95 function"},
{(const void*)g1426, "stationlocal.js:101 function"}, {(const void*)w1426, "stationlocal.js:101 function"},
{(const void*)g1642, "stationwild.js:55 function"}, {(const void*)w1642, "stationwild.js:55 function"},
{(const void*)f1688, "stationrest.js:14 back6"}, {(const void*)w1688, "stationrest.js:14 back6"},
{(const void*)g1709, "stationrest.js:52 function"}, {(const void*)w1709, "stationrest.js:52 function"},
{(const void*)g1823, "stationplays.js:27 smoker"}, {(const void*)w1823, "stationplays.js:27 smoker"},
{(const void*)g1865, "stationmoon.js:21 function"}, {(const void*)w1865, "stationmoon.js:21 function"},
{(const void*)w1895, "stationmoon.js:33 function"},
{(const void*)f1947, "africabeasts.js:95 head6"},
{(const void*)f1957, "africabeasts.js:105 paintMarks"},
{(const void*)f2013, "clouds.js:247 put7"},
{(const void*)w2258, "light.js:134 function"},
{(const void*)f2287, "roadview.js:262 r4"},
{(const void*)f2366, "roadview.js:478 at19"},
{(const void*)w2379, "roadview.js:497 function"},
{(const void*)w2408, "roadview.js:556 function"},
{(const void*)w2416, "roadview.js:569 function"},
{(const void*)f2574, "roadview.js:879 span7"},
{(const void*)w2669, "roadview.js:341 function"},
{(const void*)w2700, "roadview.js:838 function"},
{(const void*)w2740, "roadview.js:965 function"},
{(const void*)f2761, "alpsland.js:51 long4"},
{(const void*)w2804, "nevadaview.js:118 function"},
{(const void*)f2847, "nevadaland.js:44 whitering"},
{(const void*)f2943, "nevadacanyon.js:57 bottom"},
{(const void*)f3001, "africahouses.js:36 plant3"},
{(const void*)f3066, "stalls.js:40 heap3"},
{(const void*)w3127, "asiaview.js:163 function"},
{(const void*)f3177, "asiaplaces.js:39 b"},
{(const void*)w3400, "moonlock.js:46 function"},
{(const void*)w3449, "mooncity.js:42 function"},
{(const void*)w3492, "mooncity.js:107 function"},
{(const void*)w3508, "mooncity.js:112 function"},
{(const void*)w3531, "mooncity.js:129 function"},
{(const void*)f3540, "mooncity.js:142 t"},
{(const void*)f3554, "mooncity.js:172 r4"},
{(const void*)w3705, "moonrest.js:16 function"},
{(const void*)f3739, "dreamview.js:88 glassdome"},
{(const void*)w3797, "japankit.js:170 function"},
{(const void*)f3818, "japantokyo.js:51 r4"}, {(const void*)w3818, "japantokyo.js:51 r4"},
{(const void*)w3944, "japantowns.js:23 function"},
{(const void*)f3955, "japantowns.js:38 behindTown"},
{(const void*)f4086, "coarse.js:95 land3"},
{(const void*)w4180, "earth.js:85 function"},
{(const void*)f4357, "roofs.js:137 outline3"},
{(const void*)w4491, "sites.js:348 function"},
{(const void*)f4529, "canyon.js:23 edge8"},
{(const void*)w4579, "form3.js:24 function"},
{(const void*)w4605, "form3.js:84 function"},
{(const void*)w4671, "form3.js:133 function"},
{(const void*)w4729, "houses.js:13 function"},
{(const void*)w4825, "meet.js:10 across"},
{(const void*)w4876, "meet.js:99 function"},
{(const void*)f4891, "meet.js:126 chute"}, {(const void*)w4891, "meet.js:126 chute"},
{(const void*)f4899, "gate.js:16 crowd4"},
{(const void*)f4950, "tokyo.js:34 low9"}, {(const void*)w4950, "tokyo.js:34 low9"},
{(const void*)w5161, "solid.js:80 f3"},
{(const void*)w5215, "solid.js:134 out_"},
{(const void*)f5310, "marks.js:23 traces"},
{(const void*)w5327, "rear.js:31 function"},
{(const void*)f5475, "stage.js:18 print"},
{(const void*)w5491, "board.js:57 two10"},
{(const void*)w5559, "builder.js:31 function"},
{(const void*)f5601, "builder.js:14 knows"},
{(const void*)f5680, "story.js:557 late3"}, {(const void*)w5680, "story.js:557 late3"},
{(const void*)w5698, "story.js:532 function"},
{(const void*)f5706, "story.js:570 heard"}, {(const void*)w5706, "story.js:570 heard"},
{(const void*)w5806, "career.js:361 function"},
{(const void*)f5873, "career.js:693 eventsNow"},
{(const void*)w5982, "career.js:929 function"},
{(const void*)w6049, "shoprudy.js:32 function"},
{(const void*)w6076, "shoprudy.js:40 function"},
{(const void*)w6197, "shopollie.js:92 function"},
{(const void*)w6345, "shophome.js:116 function"},
{(const void*)w6444, "shopshed.js:226 fx"},
{(const void*)w6495, "shopshed.js:272 function"},
{(const void*)f6659, "shoplife.js:71 visit2"},
{(const void*)f6701, "shopdeal.js:95 sold"},
{(const void*)f6851, "main.js:216 lowAt"},
{(const void*)w7008, "draw.js:123 plan"},
{(const void*)w7226, "dials2.js:164 back"},
{(const void*)w7303, "dials2.js:358 back"},
{(const void*)w7344, "dials2.js:453 max"},
{(const void*)w7400, "dials.js:89 screw"},
{(const void*)w7592, "dials.js:428 function"},
{(const void*)w7628, "dials.js:496 bare"},
{(const void*)f7651, "dials.js:567 at19"},
{(const void*)w7674, "clocks.js:8 parts"},
{(const void*)w7696, "clocks.js:47 saying"},
{(const void*)w7809, "report.js:10 clear"},
{(const void*)w7839, "report.js:42 function"},
{(const void*)w7847, "report.js:47 function"},
{(const void*)w7934, "motion.js:105 soft"},
{(const void*)w8037, "threewheel.js:14 rod"},
{(const void*)w8046, "threewheel.js:23 lamps"},
{(const void*)w8175, "traffic.js:222 back"},
{(const void*)w8219, "traffic.js:288 lid"},
{(const void*)w8363, "traffic.js:544 head"},
{(const void*)w8504, "eight.js:407 front"},
{(const void*)w8526, "eight.js:650 draw"},
{(const void*)f8531, "v12.js:70 vent6"},
{(const void*)w8600, "dusk.js:21 face2"},
{(const void*)w8609, "dusk.js:31 end"},
{(const void*)w8668, "carart.js:1482 function"},
{(const void*)w8843, "bikes.js:496 rear"},
{(const void*)w9019, "cars3.js:82 bonnet"},
{(const void*)w9075, "cars2.js:149 function"},
{(const void*)w9079, "cars2.js:176 function"},
{(const void*)w9136, "hoods.js:7 dim2"},
{(const void*)w9214, "ends.js:4 function"},
{(const void*)w9215, "ends.js:6 second2"},
{(const void*)w9232, "room.js:27 high"},
{(const void*)w9250, "room.js:45 function"},
{(const void*)w9304, "eight.js:48 door"},
{(const void*)w9307, "eight.js:73 door"},
{(const void*)w9377, "many.js:27 townAt"},
{(const void*)w9518, "germanyview.js:100 function"},
{(const void*)w9635, "peoples.js:21 gr"},
{(const void*)w9644, "peoples.js:70 wearAt"},
{(const void*)w9709, "germanystation.js:37 function"},
{(const void*)f9728, "germanystation.js:71 lit8"},
{(const void*)w9777, "alpsview.js:41 function"},
{(const void*)w9844, "alpsview.js:142 football"},
{(const void*)w9970, "germanyland.js:8 mesa"},
{(const void*)w9981, "germanyland.js:26 fruit"},
{(const void*)w10029, "germanyland.js:139 church2"},
{(const void*)w10108, "germanylittles.js:61 ropes"},
{(const void*)w10255, "roadside.js:102 function"},
{(const void*)w10394, "roadfine.js:45 rows2"},
{(const void*)w10484, "roadfast.js:9 function"},
{(const void*)w10543, "roadyard.js:24 function"},
{(const void*)w10567, "roadclose.js:9 constructor"},
{(const void*)w10728, "roadhand.js:198 soonAt"},
{(const void*)w10776, "traffic.js:19 constructor"},
{(const void*)w10852, "traffic.js:252 function"},
{(const void*)w10968, "roadage.js:166 gaps"},
{(const void*)w10988, "figure.js:6 mid2"},
{(const void*)w10990, "figure.js:11 wait"},
{(const void*)w11104, "figure.js:128 over"},
{(const void*)w11114, "figure.js:138 listen"},
{(const void*)w11136, "fauna.js:118 function"},
{(const void*)w11153, "wildkin.js:92 function"},
{(const void*)w11266, "roadstop.js:11 function"},
{(const void*)w11277, "roadstop.js:92 roofTop"},
{(const void*)w11319, "roadstop.js:165 function"},
{(const void*)w11388, "stationrest.js:29 function"},
{(const void*)w11393, "stationrest.js:32 function"},
{(const void*)w11405, "stationplays.js:15 bark"},
{(const void*)w11576, "stationlife.js:112 function"},
{(const void*)w11638, "stationlife.js:192 covered"},
{(const void*)w11653, "stationlife.js:213 function"},
{(const void*)w11697, "stationlife.js:259 stream"},
{(const void*)w11751, "roadsky.js:31 constructor"},
{(const void*)w11893, "cloudpaint.js:63 skin2"},
{(const void*)w11947, "leaf.js:5 size"},
{(const void*)w11963, "clouds.js:123 DOM8"},
{(const void*)w11977, "clouds.js:164 ask"},
{(const void*)w12020, "weather.js:130 eye"},
{(const void*)w12147, "weatherview.js:60 between"},
{(const void*)w12181, "weatherview.js:123 sign"},
{(const void*)w12216, "shopthings.js:30 e"},
{(const void*)w12314, "shopwrecks.js:8 function"},
{(const void*)w12407, "roaddust.js:49 function"},
{(const void*)w12537, "roadview.js:149 scrub"},
{(const void*)w12555, "roadview.js:166 function"},
{(const void*)w12631, "alpssights.js:105 paddle"},
{(const void*)w12817, "alpslittles.js:81 snowbar"},
{(const void*)w12841, "alps.js:65 larch"},
{(const void*)w12917, "nevadaview.js:172 function"},
{(const void*)w12947, "nevadaview.js:235 function"},
{(const void*)w12949, "nevadaview.js:239 bigboards"},
{(const void*)w13015, "nevadaview.js:347 function"},
{(const void*)w13059, "nevadaland.js:30 palmtree"},
{(const void*)w13071, "nevadaland.js:103 rooms"},
{(const void*)w13106, "nevadaregions.js:8 only2"},
{(const void*)w13192, "nevadasights.js:49 hoodoos"},
{(const void*)w13294, "nevadasights.js:161 function"},
{(const void*)w13429, "nevadalittles.js:162 swather"},
{(const void*)f13560, "africaplants.js:23 h4"},
{(const void*)f13571, "africaplants.js:32 grow3"},
{(const void*)w13607, "africahouses.js:39 P25"},
{(const void*)w13616, "africalittles.js:11 sees"},
{(const void*)w13627, "africalittles.js:31 zebras"},
{(const void*)w13661, "africalittles.js:48 function"},
{(const void*)w13675, "africalittles.js:60 function"},
{(const void*)w13725, "africaview.js:10 dam"},
{(const void*)w13739, "africaview.js:27 function"},
{(const void*)f13802, "africaview.js:81 q2"},
{(const void*)w13889, "africamarket.js:35 function"},
{(const void*)w13896, "africamarket.js:41 oranges"},
{(const void*)f13954, "asiaview.js:48 at19"},
{(const void*)w13963, "asiaview.js:54 taro"},
{(const void*)w14077, "asiaview.js:368 buffalo"},
{(const void*)w14110, "asiaview.js:460 room"},
{(const void*)w14160, "asiaplaces.js:170 function"},
{(const void*)w14283, "africaplaces.js:146 boma"},
{(const void*)w14448, "asiabazaar.js:25 bread"},
{(const void*)w14693, "floridaview.js:253 iguana"},
{(const void*)w14729, "floridaview.js:292 function"},
{(const void*)w14822, "floridaplaces.js:192 function"},
{(const void*)w14847, "floridaplaces.js:209 function"},
{(const void*)w14920, "floridaplaces.js:290 blackbear"},
{(const void*)w15218, "mooncity.js:5 hx5"},
{(const void*)w15232, "mooncity.js:15 top"},
{(const void*)w15289, "mooncity.js:244 function"},
{(const void*)w15290, "mooncity.js:244 get"},
{(const void*)f15365, "moonsights.js:25 x"},
{(const void*)w15540, "japankit.js:51 function"},
{(const void*)w15597, "japantokyo.js:7 signOn"},
{(const void*)w15653, "japantowns.js:12 bays"},
{(const void*)w15788, "japanlittles.js:40 neon"},
{(const void*)w15789, "japanlittles.js:40 towers"},
{(const void*)w15803, "japanlittles.js:60 function"},
{(const void*)w15828, "japanlittles.js:84 salarymen"},
{(const void*)w15921, "japanview.js:24 B8"},
{(const void*)w15944, "japan.js:18 function"},
{(const void*)w16022, "stamps.js:22 draw5"},
{(const void*)w16028, "stamps.js:24 function"},
{(const void*)f16036, "stamps.js:30 put7"},
{(const void*)f16139, "roofs.js:38 peak3"},
{(const void*)w16185, "roofs.js:127 flanks2"},
{(const void*)w16194, "rails.js:9 constructor"},
{(const void*)w16206, "rails.js:22 ground"},
{(const void*)w16311, "sites.js:83 hut"},
{(const void*)w16379, "sites.js:178 build"},
{(const void*)f16413, "sites.js:252 zone"},
{(const void*)w16509, "moon.js:25 function"},
{(const void*)f16549, "moon.js:69 V5"},
{(const void*)w16578, "moon.js:91 function"},
{(const void*)w16712, "moon.js:167 function"},
{(const void*)w16764, "moon.js:237 mesh"},
{(const void*)w16826, "meet.js:1 LANE"},
{(const void*)w16861, "loose.js:5 rnd2"},
{(const void*)w16893, "meet.js:14 near10"},
{(const void*)w16902, "lines.js:15 quad"},
{(const void*)f17030, "scene.js:191 inBri"},
{(const void*)w17088, "scene.js:232 function"},
{(const void*)f17163, "scene.js:298 S44"},
{(const void*)w17251, "scene.js:427 pt"},
{(const void*)f17271, "scene.js:456 pt"},
{(const void*)w17349, "pen.js:42 function"},
{(const void*)w17366, "solid.js:5 line6"},
{(const void*)w17379, "out.js:6 cross5"},
{(const void*)w17414, "out.js:43 function"},
{(const void*)w17462, "maker.js:39 skyJob"},
{(const void*)w17531, "herd.js:30 function"},
{(const void*)w17580, "moonview.js:90 P15"},
{(const void*)w17606, "yard.js:33 list"},
{(const void*)w17691, "rear.js:15 function"},
{(const void*)w17704, "hall.js:9 function"},
{(const void*)w17939, "heat.js:17 draw"},
{(const void*)w17940, "heat.js:35 chip"},
{(const void*)w18018, "scene.js:290 place"},
{(const void*)w18245, "strip.js:92 above"},
{(const void*)w18304, "names.js:4 all5"},
{(const void*)w18322, "garage.js:36 end2"},
{(const void*)w18341, "garage.js:63 function"},
{(const void*)w18390, "body.js:19 recent"},
{(const void*)w18391, "body.js:19 mark2"},
{(const void*)w18581, "crowd.js:67 function"},
{(const void*)w18642, "crowd.js:256 function"},
{(const void*)w18735, "surroundlife.js:69 function"},
{(const void*)w18766, "surroundlife.js:101 function"},
{(const void*)w18788, "surroundlife.js:125 function"},
{(const void*)w18802, "surroundlife.js:140 function"},
{(const void*)w18854, "surroundlife.js:197 wet4"},
{(const void*)w18888, "surroundlife.js:210 function"},
{(const void*)w18911, "surround.js:44 function"},
{(const void*)w18914, "surround.js:47 function"},
{(const void*)w19026, "surround.js:162 function"},
{(const void*)w19060, "surround.js:190 home"},
{(const void*)w19237, "station.js:232 mix"},
{(const void*)w19264, "announcer.js:21 constructor"},
{(const void*)w19380, "stage.js:21 constructor"},
{(const void*)f19419, "stage.js:119 line10"},
{(const void*)w19594, "board.js:43 sweep"},
{(const void*)w19623, "roaddock.js:27 along"},
{(const void*)w19637, "roaddock.js:62 function"},
{(const void*)w19689, "reins.js:10 constructor"},
{(const void*)w19713, "reins.js:47 leave"},
{(const void*)f19721, "reins.js:68 put7"},
{(const void*)w19744, "jolt.js:13 hit"},
{(const void*)w19760, "tour.js:17 function"},
{(const void*)w19791, "tour.js:72 blind"},
{(const void*)w19834, "tour.js:169 word"},
{(const void*)w19897, "tour.js:300 function"},
{(const void*)w19936, "hello.js:7 clamp39"},
{(const void*)w19946, "hello.js:26 function"},
{(const void*)w20092, "heat.js:25 rgb10"},
{(const void*)w20193, "story.js:116 lines"},
{(const void*)w20316, "story.js:333 then"},
{(const void*)w20493, "career.js:194 known3"},
{(const void*)w20507, "career.js:223 bodyBill"},
{(const void*)w20532, "career.js:250 shiftPay"},
{(const void*)w20666, "career.js:499 text"},
{(const void*)w20716, "career.js:557 haggle"},
{(const void*)w20757, "career.js:593 broke"},
{(const void*)w20780, "career.js:620 function"},
{(const void*)w20973, "career.js:1029 function"},
{(const void*)w21098, "careerrun.js:110 title"},
{(const void*)w21122, "shopyard.js:4 function"},
{(const void*)w21228, "shopway.js:11 backs2"},
{(const void*)w21309, "shopollie.js:41 cat2"},
{(const void*)w21341, "shopollie.js:103 function"},
{(const void*)w21399, "shopollie.js:178 function"},
{(const void*)w21504, "shopdrive.js:61 function"},
{(const void*)w21557, "shophome.js:37 helmet"},
{(const void*)w21611, "shophome.js:122 at"},
{(const void*)w21633, "shophome.js:135 function"},
{(const void*)w21650, "shophome.js:141 function"},
{(const void*)w21844, "shoplife.js:21 function"},
{(const void*)w21879, "shoplife.js:31 function"},
{(const void*)w21926, "shoplife.js:45 function"},
{(const void*)w21991, "shopsound.js:5 db4"},
{(const void*)w22058, "shop.js:38 fire4"},
{(const void*)w22074, "shop.js:56 h"},
{(const void*)w22105, "shop.js:86 function"},
{(const void*)w22449, "firstevening.js:94 prepare"},
{(const void*)w22459, "firstevening.js:126 outside"},
{(const void*)w22487, "firstevening.js:169 function"},
{(const void*)w22538, "tin.js:43 busy"},
{(const void*)w22543, "tin.js:47 frame"},
{(const void*)w22550, "tin.js:58 arm"},
{(const void*)w22619, "lastweek.js:77 burst"},
{(const void*)w22737, "weekcard.js:126 phorn"},
{(const void*)w22916, "storyart.js:63 back"},
{(const void*)w23076, "storyart.js:146 function"},
{(const void*)w23122, "storyart.js:181 back"},
{(const void*)w23153, "storyart.js:191 function"},
{(const void*)w23214, "storyart.js:212 function"},
{(const void*)w23219, "storyart.js:214 live"},
{(const void*)w23270, "storyart.js:231 function"},
{(const void*)w23276, "storyart.js:245 busy"},
{(const void*)w23321, "storyview.js:64 count"},
{(const void*)w23378, "roadcards.js:27 palm6"},
{(const void*)w23380, "roadcards.js:29 steeple"},
{(const void*)w23461, "roadcards.js:91 function"},
{(const void*)w23490, "roadcards.js:115 function"},
{(const void*)w23540, "careerview.js:103 seen"},
{(const void*)w23550, "careerview.js:115 function"},
{(const void*)w23709, "careerview.js:275 plain"},
{(const void*)w23744, "main.js:39 under12"},
{(const void*)w23756, "main.js:58 function"},
{(const void*)w23778, "main.js:114 rivalData"},
{(const void*)w23803, "main.js:216 function"},
{(const void*)w23871, "main.js:296 function"},
{(const void*)w23923, "main.js:318 ears3"},
{(const void*)w24035, "main.js:435 function"},
{(const void*)w24086, "main.js:474 function"},
{(const void*)w24095, "main.js:474 function"},
{(const void*)w24101, "main.js:477 menuNow"},
{(const void*)w24158, "main.js:548 damage"},
{(const void*)w24201, "main.js:559 function"},
{(const void*)w24229, "main.js:603 inMenu"},
{(const void*)w24233, "main.js:606 typing"},
{(const void*)w24276, "main.js:634 function"},
{(const void*)f24340, "main.js:820 ask2"}, {(const void*)w24340, "main.js:820 ask2"},
{(const void*)w24362, "main.js:831 speed"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
