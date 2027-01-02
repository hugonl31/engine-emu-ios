#include "game.hpp"
// sweep2 9107
Value f11(Value l_8664) { 
double a2_8665 = 0.0;
{ double i_8666 = 0.0; double j_8667 = (num(lengthOf(l_8664, SITE(94))) - 1.0);
for (; ({ double t147 = i_8666; less(Value(t147), lengthOf(l_8664, SITE(95)), 0); }); (void)(j_8667 = ({ const double t145 = i_8666; i_8666 = (t145 + 1.0); t145; }))) {
(void)(a2_8665 = ({ double t151 = a2_8665; (t151 + ({ double t150 = ({ Value t148 = element(element(l_8664, j_8667), 0.0); (num(t148) * num(element(element(l_8664, i_8666), 1.0))); }); (t150 - ({ Value t149 = element(element(l_8664, i_8666), 0.0); (num(t149) * num(element(element(l_8664, j_8667), 1.0))); })); })); }));
} }
return ((a2_8665 < 0.0) ? ({ const Value t152 = l_8664; invoke(t152, NM(59), SITE(96), nullptr, uint32_t(0)); }) : l_8664);
}
// function 9260
Value w27(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8808 = c.fn->held_()[0]; Box* nx_8815 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8809 = c.fn->held_()[2]; Box* ny_8816 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8819 = c[0]; 
return ({ const Value t413[] = {t2_8819, Value((num(x_8808) - (num(nx_8815->v) * 0.02))), Value((num(y_8809) - (num(ny_8816->v) * 0.02)))}; call(G.inside_277, undefined, t413, uint32_t(3)); });
}
// at19 11384
Value f92(double u_9333, double v_9334, Value a2_9316, Value b_9317, Value d_9319, Value c2_9318) { Globals& G = *now_; 
return listed({({ const Value t987[] = {({ const Value t988[] = {element(a2_9316, 0.0), element(b_9317, 0.0), Value(u_9333)}; call(G.I_443, undefined, t988, uint32_t(3)); }), ({ const Value t989[] = {element(d_9319, 0.0), element(c2_9318, 0.0), Value(u_9333)}; call(G.I_443, undefined, t989, uint32_t(3)); }), Value(v_9334)}; call(G.I_443, undefined, t987, uint32_t(3)); }), ({ const Value t990[] = {({ const Value t991[] = {element(a2_9316, 1.0), element(b_9317, 1.0), Value(u_9333)}; call(G.I_443, undefined, t991, uint32_t(3)); }), ({ const Value t992[] = {element(d_9319, 1.0), element(c2_9318, 1.0), Value(u_9333)}; call(G.I_443, undefined, t992, uint32_t(3)); }), Value(v_9334)}; call(G.I_443, undefined, t990, uint32_t(3)); })});
}
// function 12094
Value w112(const Call& c) { (void)c;   const Value q2_9415 = c.fn->held_()[0]; const Value P15_9421 = c.fn->held_()[1];   
return ({ Value t1295; t1295 = ({ const Value t1296 = q2_9415; const Value t1297 = get(t1296, NM(160), SITE(615)); if (t1297.none()) goto L1294; ({ const Value t1298[] = {P15_9421}; call(t1297, t1296, t1298, uint32_t(1)); }); }); L1294: t1295; });
}
// function 18551
Value w156(const Call& c) { (void)c;   const Value f3_9666 = c.fn->held_()[0];  Value L5_9667 = c[0]; 
return made(SHAPE(12), {(({ Value t2136 = element(element(L5_9667, 0.0), 0.0); less(t2136, element(element(L5_9667, (num(lengthOf(L5_9667, SITE(971))) - 1.0)), 0.0), 1); }) ? ({ const Value t2135 = ({ Arr* t2134 = array(1); spread(t2134, L5_9667); Value{t2134}; }); invoke(t2135, NM(59), SITE(970), nullptr, uint32_t(0)); }) : L5_9667), get(f3_9666, NM(152), SITE(972)), get(f3_9666, NM(209), SITE(973))});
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
// V5 37325
Value f376(Value a2_11296, Value b_11297, double s2_11293, double y_11294) { 
return glue({TX(89), Value((num(a2_11296) * s2_11293)), TX(1), Value((y_11294 + 2.4)), TX(481), Value(((less(b_11297, a2_11296, 1) ? 2.4 : (-2.4)) * s2_11293)), TX(482), Value(((num(b_11297) - (less(b_11297, a2_11296, 1) ? 2.4 : (-2.4))) * s2_11293)), TX(1), Value(y_11294), TX(483), Value(((less(b_11297, a2_11296, 1) ? 2.4 : (-2.4)) * s2_11293)), TX(484), Value(((less(b_11297, a2_11296, 1) ? 2.4 : (-2.4)) * s2_11293)), TX(485), Value(((num(b_11297) - 1.0) * s2_11293)), TX(1), Value((y_11294 + 14.0)), TX(69), Value((num(add(a2_11296, Value(1.0))) * s2_11293)), TX(1), Value((y_11294 + 14.0)), TX(91)});
}
// streets 37641
Value f378(Value w_11306, Value a2_11307, Value b_11308) { Globals& G = *now_; 
Value out10_11309 = Value(array());
if (truthy(get(w_11306, NM(457), SITE(3512)))) {
return out10_11309;
}
if (!truthy(get(get(w_11306, NM(104), SITE(3513)), NM(458), SITE(3514)))) {
{
for (Walk t5823(({ const Value t5824 = w_11306; ({ const Value t5825[] = {a2_11307, b_11308, TX(486)}; invoke(t5824, NM(100), SITE(3515), t5825, uint32_t(3)); }); })); t5823.next();) { Value t_11310 = t5823.now();
if (!truthy(get(t_11310, NM(459), SITE(3516)))) {
{
const Value t5826 = listOf(f377(w_11306, t_11310)); Value p_11311 = element(t5826, 0.0); Value q2_11312 = element(t5826, 1.0);
if ((less(q2_11312, a2_11307, 1) && less(p_11311, b_11308, 0))) {
(void)({ const Value t5827 = out10_11309; ({ const Value t5828[] = {made(SHAPE(54), {p_11311, q2_11312, get(get(({ const Value t5829 = w_11306; ({ const Value t5830[] = {Value((num(add(p_11311, q2_11312)) / 2.0))}; invoke(t5829, NM(455), SITE(3517), t5830, uint32_t(1)); }); }), NM(329), SITE(3518)), NM(256), SITE(3519)), listed({Value(false), Value(false)})})}; invoke(t5827, NM(2), SITE(3520), t5828, uint32_t(1)); }); });
}
}
}
}
return out10_11309;
}
}
{ Value X_11313 = a2_11307; double n3_11314 = 0.0;
for (; (less(X_11313, b_11308, 0) && (n3_11314 < 20.0)); (n3_11314 = (n3_11314 + 1.0))) {
{
Value c2_11315 = ({ const Value t5832 = w_11306; ({ const Value t5833[] = {X_11313}; invoke(t5832, NM(455), SITE(3521), t5833, uint32_t(1)); }); }); Value m3_11316 = (truthy(({ const Value t5836 = get(get(c2_11315, NM(329), SITE(3524)), NM(462), SITE(3525)); !truthy(t5836) ? t5836 : get(get(c2_11315, NM(329), SITE(3526)), NM(256), SITE(3527)); })) ? ({ const Value t5834[] = {w_11306, Value((num(({ Value t5835 = get(c2_11315, NM(461), SITE(3522)); add(t5835, get(c2_11315, NM(101), SITE(3523))); })) / 2.0))}; call(G.lookOf_995, undefined, t5834, uint32_t(2)); }) : null);
if (truthy(m3_11316)) {
{
Value G23_11317 = ({ const Value t5837[] = {get(m3_11316, NM(256), SITE(3528))}; call(G.lotOf_994, undefined, t5837, uint32_t(1)); }); Value p_11318 = (truthy(get(m3_11316, NM(123), SITE(3531))) ? Value((num(G23_11317) * Jround((num(get(m3_11316, NM(60), SITE(3529))) / num(G23_11317))))) : get(m3_11316, NM(60), SITE(3530))); Value q2_11319 = (truthy(get(m3_11316, NM(220), SITE(3534))) ? Value((num(G23_11317) * Jround((num(get(m3_11316, NM(129), SITE(3532))) / num(G23_11317))))) : get(m3_11316, NM(129), SITE(3533)));
if ((less(q2_11319, a2_11307, 1) && less(p_11318, b_11308, 0))) {
(void)({ const Value t5838 = out10_11309; ({ const Value t5839[] = {made(SHAPE(54), {p_11318, q2_11319, get(m3_11316, NM(256), SITE(3535)), listed({get(m3_11316, NM(123), SITE(3536)), get(m3_11316, NM(220), SITE(3537))})})}; invoke(t5838, NM(2), SITE(3538), t5839, uint32_t(1)); }); });
}
}
}
(void)(X_11313 = add(get(c2_11315, NM(101), SITE(3539)), Value(0.5)));
}
} }
return out10_11309;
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
// P15 42490
Value f548(double t_12636, Value X_12619, double d_12622, double W9_12624, Value m3_12618, Value y_12620, double H7_12625) { 
return listed({add(X_12619, Value((((d_12622 * W9_12624) * t_12636) * num(m3_12618)))), Value((num(y_12620) - ((9.0 + (H7_12625 * Jpow(t_12636, 1.15))) * num(m3_12618))))});
}
// function 45585
Value w594(const Call& c) { (void)c;     Value v_13020 = c[0]; 
return Value((num(v_13020) * 0.85));
}
// again4 47896
Value f660(Value what_13454, Value x2_13455, Value put__13277) { 
return ({ const Value t10161 = put__13277; ({ const Value t10162[] = {Value(function(w661, "", 1, {what_13454, x2_13455}, 2))}; invoke(t10161, NM(73), SITE(6204), t10162, uint32_t(1)); }); });
}
// blind 48129
Value f750(Value s2_13735, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; 
Value c2_13736 = f736(s2_13735, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double k_13737 = std::floor(((num(s2_13735) - num(get(c2_13736, NM(461), SITE(6525)))) / 20.0)); Value m3_13738 = ({ const Value t10509 = c2_13736; Value t10508 = get(t10509, NM(662), SITE(6526)); if (!truthy(t10508)) { t10508 = construct(global(NM(653), SITE(6528)), nullptr, uint32_t(0)); set(t10509, NM(662), t10508, SITE(6527)); } t10508; });
Value v_13739 = ({ const Value t10510 = m3_13738; ({ const Value t10511[] = {Value(k_13737)}; invoke(t10510, NM(75), SITE(6529), t10511, uint32_t(1)); }); });
if (({ Value t10512 = v_13739; equal(t10512, ({ 0.0; undefined; })); })) {
{
Value x_13740 = ({ const Value t10513[] = {Value(((k_13737 * 20.0) + 10.0)), Value(0.0), get(c2_13736, NM(207), SITE(6530))}; call(G.clamp4_264, undefined, t10513, uint32_t(3)); });
(void)({ const Value t10514 = m3_13738; ({ const Value t10515[] = {Value(k_13737), (v_13739 = Value(((std::fabs(num(element(({ const Value t10516 = c2_13736; ({ const Value t10517[] = {x_13740}; invoke(t10516, NM(683), SITE(6531), t10517, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t10518 = c2_13736; ({ const Value t10519[] = {x_13740}; invoke(t10518, NM(227), SITE(6532), t10519, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t10514, NM(76), SITE(6533), t10515, uint32_t(2)); }); });
}
}
return v_13739;
}
Value w750(const Call& c) { (void)c; Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f750(c[0], find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// function 48216
Value w767(const Call& c) { (void)c;   const Value b_13787 = c.fn->held_()[0]; const Value a2_13786 = c.fn->held_()[1]; const Value kind4_13788 = c.fn->held_()[2]; const Value out10_13789 = c.fn->held_()[3];  Value c2_13790 = c[0]; 
for (Walk t10575(get(c2_13790, NM(637), SITE(6561))); t10575.next();) { Value i_13791 = t10575.now();
if (((less(get(i_13791, NM(103), SITE(6562)), b_13787, 0) && less(({ const Value t10576 = get(i_13791, NM(101), SITE(6563)); !t10576.none() ? t10576 : get(i_13791, NM(103), SITE(6564)); }), a2_13786, 3)) && (!truthy(kind4_13788) || equal(get(i_13791, NM(83), SITE(6565)), kind4_13788)))) {
(void)({ const Value t10577 = out10_13789; ({ const Value t10578[] = {i_13791}; invoke(t10577, NM(2), SITE(6566), t10578, uint32_t(1)); }); });
}
}
return undefined;
}
// function 48597
Value w812(const Call& c) { (void)c;   const Value out10_13987 = c.fn->held_()[0];  Value p2_14045 = c[0]; Value o_14046 = c[1]; Value y2_14047 = c[2]; 
return f800(p2_14045, o_14046, (num(y2_14047) - num(get(p2_14045, NM(552), SITE(6747)))), out10_13987);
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
// belt2 56523
Value f941(Value h4_15187, double rag_15188, double id_15189, Value col_15190, double holes2_15191, Value bot_15143, Value K2_15134, Value c2_15144, double N8_15139, double i0_15138, Value sd_15152, double n3_15135, Value Y_15142, double SP_15141, Value css12_15145, double g_15151, Value x02_15140) { Globals& G = *now_; if (missing(holes2_15191)) holes2_15191 = 0.0; 
double top3_15192 = f936(add(h4_15187, Value(rag_15188)), K2_15134, g_15151);
if (less(Value(top3_15192), bot_15143, 3)) {
return undefined;
}
double big4_15193 = Jmax(1.0, (num(get(K2_15134, NM(116), SITE(8736))) / 900.0));
Value was_15194 = null;
(void)({ const Value t13324 = c2_15144; invoke(t13324, NM(119), SITE(8737), nullptr, uint32_t(0)); });
(void)({ const Value t13325 = c2_15144; ({ const Value t13326[] = {f937(0.0, x02_15140, SP_15141), bot_15143}; invoke(t13325, NM(326), SITE(8738), t13326, uint32_t(2)); }); });
{ double i_15195 = 0.0;
for (; (i_15195 < N8_15139); (i_15195 = (i_15195 + 1.0))) {
{
double j_15196 = (i0_15138 + i_15195); double l_15197 = f936(Value(({ Value t13334 = ({ Value t13330 = add(h4_15187, Value((rag_15188 * num(({ const Value t13328[] = {sd_15152, Value((id_15189 + n3_15135)), Value((j_15196 / 6.3))}; call(G.noise_269, undefined, t13328, uint32_t(3)); }))))); add(t13330, Value(((rag_15188 * 0.45) * (num(({ const Value t13329[] = {sd_15152, Value(((id_15189 + n3_15135) + 20.0)), Value(j_15196)}; call(G.hash_268, undefined, t13329, uint32_t(3)); })) - 0.5)))); }); (num(t13334) - (truthy(holes2_15191) ? ({ double t13333 = ((1.9 * rag_15188) * (0.6 - num(({ const Value t13331[] = {sd_15152, Value(((id_15189 + n3_15135) + 110.0)), Value((j_15196 / 11.0))}; call(G.noise_269, undefined, t13331, uint32_t(3)); })))); (t13333 + ((0.5 * rag_15188) * num(({ const Value t13332[] = {sd_15152, Value(((id_15189 + n3_15135) + 120.0)), Value(std::floor((j_15196 / 1.7)))}; call(G.hash_268, undefined, t13332, uint32_t(3)); })))); }) : 0.0)); })), K2_15134, g_15151); Value gap3_15198 = (truthy(holes2_15191) ? ({ const Value t13335[] = {({ Value t13340 = ({ Value t13338 = ({ const Value t13336[] = {sd_15152, Value(((id_15189 + n3_15135) + 40.0)), Value((j_15196 / 14.0))}; call(G.noise_269, undefined, t13336, uint32_t(3)); }); add(t13338, Value((0.26 * num(({ const Value t13337[] = {sd_15152, Value(((id_15189 + n3_15135) + 60.0)), Value((j_15196 / 2.1))}; call(G.noise_269, undefined, t13337, uint32_t(3)); }))))); }); add(t13340, Value((0.22 * (num(({ const Value t13339[] = {sd_15152, Value(((id_15189 + n3_15135) + 80.0)), Value(j_15196)}; call(G.hash_268, undefined, t13339, uint32_t(3)); })) - 0.5)))); }), Value((holes2_15191 - 0.55)), Value((holes2_15191 + 0.75))}; call(G.ease_267, undefined, t13335, uint32_t(3)); }) : Value(0.0));
double yy_15199 = ({ double t13343 = ({ double t13341 = Jmax(num(element(Y_15142, i_15195)), l_15197); (t13341 + (((num(gap3_15198) * num(gap3_15198)) * 46.0) * big4_15193)); }); (t13343 + ((less(gap3_15198, Value(0.03), 1) && less(gap3_15198, Value(0.8), 0)) ? (5.0 * num(({ const Value t13342[] = {sd_15152, Value(((id_15189 + n3_15135) + 90.0)), Value(j_15196)}; call(G.hash_268, undefined, t13342, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t13345 = ({ const double t13344 = holes2_15191; !truthy(t13344) ? Value(t13344) : Value(!equal(was_15194, null)); }); !truthy(t13345) ? t13345 : Value(less(Value(yy_15199), bot_15143, 0)); }))) {
{
double T6_15200 = Jmax(2.0, Jmin(9.0, Jround((SP_15141 / 2.6))));
{ double k_15201 = 1.0;
for (; (k_15201 < T6_15200); (k_15201 = (k_15201 + 1.0))) {
(void)({ const Value t13347 = c2_15144; ({ const Value t13348[] = {({ Value t13349 = f937((i_15195 - 1.0), x02_15140, SP_15141); add(t13349, Value(((SP_15141 * k_15201) / T6_15200))); }), ({ Value t13353 = ({ const Value t13350[] = {was_15194, Value(yy_15199), Value((k_15201 / T6_15200))}; call(G.mix3_265, undefined, t13350, uint32_t(3)); }); add(t13353, Value(({ double t13352 = ((truthy(double(i32(k_15201) & i32(1.0))) ? (-1.0) : 0.7) * big4_15193); (t13352 * (0.5 + (1.5 * num(({ const Value t13351[] = {sd_15152, Value(((id_15189 + n3_15135) + 130.0)), Value(j_15196), Value(k_15201)}; call(G.hash_268, undefined, t13351, uint32_t(4)); }))))); }))); })}; invoke(t13347, NM(276), SITE(8739), t13348, uint32_t(2)); }); });
} }
}
}
(void)(was_15194 = Value(yy_15199));
(void)({ const Value t13354 = c2_15144; ({ const Value t13355[] = {f937(i_15195, x02_15140, SP_15141), Value(yy_15199)}; invoke(t13354, NM(276), SITE(8740), t13355, uint32_t(2)); }); });
}
} }
(void)({ const Value t13356 = c2_15144; ({ const Value t13357[] = {f937((N8_15139 - 1.0), x02_15140, SP_15141), bot_15143}; invoke(t13356, NM(276), SITE(8741), t13357, uint32_t(2)); }); });
(void)({ const Value t13359 = ({ const Value t13358[] = {col_15190}; call(css12_15145, undefined, t13358, uint32_t(1)); }); set(c2_15144, NM(27), t13359, SITE(8742)); t13359; });
(void)({ const Value t13360 = c2_15144; invoke(t13360, NM(204), SITE(8743), nullptr, uint32_t(0)); });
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
// drumPump 62772
Value f1238(Value K2_16940, Value B14_16941, Value T6_16942, double x_16943, double n3_16944, Value filling_16945) { 
Value P15_16946 = get(T6_16942, NM(892), SITE(12143));
(void)({ const Value t19158 = listed({Value((-0.42)), Value(0.42)}); ({ const Value t19159[] = {Value(function(w1239, "", 2, {P15_16946, filling_16945, K2_16940, Value(n3_16944), B14_16941, Value(x_16943)}, 2))}; invoke(t19158, NM(21), SITE(12144), t19159, uint32_t(1)); }); });
return undefined;
}
// function 64336
Value w1367(const Call& c) { (void)c;   const Value S44_17547 = c.fn->held_()[0];  Value a2_17551 = c[0]; Value i_17552 = c[1]; 
return ({ const Value t20913 = a2_17551; ({ const Value t20914[] = {Value(({ double t20915 = (num(get(S44_17547, NM(7), SITE(13201))) - 3.0); (t20915 + (num(i_17552) * 3.0)); })), get(S44_17547, NM(522), SITE(13202))}; invoke(t20913, NM(1136), SITE(13203), t20914, uint32_t(2)); }); });
}
// function 64375
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17567 = c.fn->held_()[0]; const Value S44_17561 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20959 = a2_17567; ({ const Value t20960[] = {TX(1413), ({ const Value t20961 = S44_17561; ({ const Value t20962[] = {Value(8.0), Value(14.0)}; invoke(t20961, NM(126), SITE(13234), t20962, uint32_t(2)); }); })}; invoke(t20959, NM(1140), SITE(13235), t20960, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20963 = a2_17567; ({ const Value t20964[] = {Value(1.0)}; invoke(t20963, NM(143), SITE(13236), t20964, uint32_t(1)); }); })});
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64841
Value w1458(const Call& c) { (void)c;   const Value S44_17726 = c.fn->held_()[0]; const Value T6_17728 = c.fn->held_()[1];  Value i_17732 = c[0]; 
return ({ const Value t21981 = S44_17726; ({ const Value t21982[] = {element(T6_17728, 0.0), null, made(SHAPE(288), {({ Value t21983 = add(get(S44_17726, NM(7), SITE(13944)), Value(1.2)); add(t21983, Value((num(i_17732) * 0.3))); }), Value((num(get(S44_17726, NM(522), SITE(13945))) - 0.06))})}; invoke(t21981, NM(1139), SITE(13946), t21982, uint32_t(3)); }); });
}
// function 65210
Value w1521(const Call& c) { (void)c;   const Value S44_17862 = c.fn->held_()[0];  Value a2_17864 = c[0]; Value i_17865 = c[1]; 
return ({ const Value t22790 = a2_17864; ({ const Value t22791[] = {({ Value t22792 = get(S44_17862, NM(7), SITE(14495)); add(t22792, Value((1.4 * (num(i_17865) - 1.0)))); }), ({ Value t22793 = get(S44_17862, NM(522), SITE(14496)); add(t22793, Value((0.06 * Jmod(num(i_17865), 2.0)))); })}; invoke(t22790, NM(1136), SITE(14497), t22791, uint32_t(2)); }); });
}
// function 65817
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_18041 = c.fn->held_()[0]; const Value i_18066 = c.fn->held_()[1]; const Value a2_18065 = c.fn->held_()[2]; const Value D11_18043 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24259 = S44_18041; ({ const Value t24260[] = {Value((num(i_18066) * 0.5))}; invoke(t24259, NM(859), SITE(15465), t24260, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24261 = a2_18065; ({ const Value t24262[] = {Value((num(D11_18043) - (num(i_18066) * 0.6))), get(G.Z_2175, NM(784), SITE(15466)), made(SHAPE(282), {Value(true)})}; invoke(t24261, NM(1136), SITE(15467), t24262, uint32_t(3)); }); })});
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66243
Value w1640(const Call& c) { (void)c;     Value b_18144 = c[0]; 
return ({ const Value t25029 = TX(1606); set(b_18144, NM(1161), t25029, SITE(16009)); t25029; });
}
// function 66271
static Sleeper g1647(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_18148 = c.fn->held_()[0]; const Value S44_18146 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25086 = k_18148; ({ const Value t25087[] = {add(element(get(S44_18146, NM(545), SITE(16053)), 1.0), Value(8.0)), get(k_18148, NM(522), SITE(16054)), made(SHAPE(271), {Value(1.35)})}; invoke(t25086, NM(1136), SITE(16055), t25087, uint32_t(3)); }); })});
(void)({ const bool t25088 = true; set(k_18148, NM(1144), Value(t25088), SITE(16056)); t25088; });
co_return undefined;
}
Value w1647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67633
static Sleeper g1814(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18603 = c[0]; 
Value a2_18604 = ({ const Value t27966 = S44_18603; ({ const Value t27967[] = {({ const Value t27968 = S44_18603; ({ const Value t27969[] = {TX(53), TX(1172), TX(1346)}; invoke(t27968, NM(1137), SITE(17898), t27969, uint32_t(3)); }); }), TX(13)}; invoke(t27966, NM(1138), SITE(17899), t27967, uint32_t(2)); }); });
(void)({ const Value t27970 = TX(1440); set(a2_18604, NM(84), t27970, SITE(17900)); t27970; });
(void)(co_await Each{({ const Value t27971 = a2_18604; ({ const Value t27972[] = {Value((num(get(S44_18603, NM(7), SITE(17901))) - 1.4)), get(S44_18603, NM(522), SITE(17902)), G.slow2_2169}; invoke(t27971, NM(1136), SITE(17903), t27972, uint32_t(3)); }); })});
{ double i_18606 = 0.0;
for (; (i_18606 < 3.0); (i_18606 = (i_18606 + 1.0))) {
{
(void)(co_await Each{({ const Value t27974 = a2_18604; ({ const Value t27975[] = {TX(1239), ({ const Value t27976 = S44_18603; ({ const Value t27977[] = {Value(3.0), Value(5.0)}; invoke(t27976, NM(126), SITE(17904), t27977, uint32_t(2)); }); })}; invoke(t27974, NM(1140), SITE(17905), t27975, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27978 = a2_18604; ({ const Value t27979[] = {TX(1133), Value(2.4)}; invoke(t27978, NM(1140), SITE(17906), t27979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27980 = a2_18604; ({ const Value t27981[] = {({ Value t27984 = get(a2_18604, NM(7), SITE(17907)); add(t27984, ({ const Value t27982 = S44_18603; ({ const Value t27983[] = {Value(0.7), Value(1.2)}; invoke(t27982, NM(126), SITE(17908), t27983, uint32_t(2)); }); })); }), get(S44_18603, NM(522), SITE(17909)), G.slow2_2169}; invoke(t27980, NM(1136), SITE(17910), t27981, uint32_t(3)); }); })});
}
} }
Value b_18605 = ({ const Value t27985 = S44_18603; ({ const Value t27986[] = {TX(1403), TX(9)}; invoke(t27985, NM(1138), SITE(17911), t27986, uint32_t(2)); }); });
(void)({ const Value t27987 = ({ 0.0; undefined; }); set(b_18605, NM(84), t27987, SITE(17912)); t27987; });
(void)(co_await Each{({ const Value t27988 = b_18605; ({ const Value t27989[] = {add(get(a2_18604, NM(7), SITE(17913)), Value(1.1)), get(S44_18603, NM(522), SITE(17914)), G.slow2_2169}; invoke(t27988, NM(1136), SITE(17915), t27989, uint32_t(3)); }); })});
(void)({ const double t27990 = (-1.0); set(b_18605, NM(370), Value(t27990), SITE(17916)); t27990; });
(void)({ const double t27991 = 1.0; set(a2_18604, NM(370), Value(t27991), SITE(17917)); t27991; });
(void)(co_await Each{({ const Value t27992 = S44_18603; ({ const Value t27993[] = {({ const Value t27994 = a2_18604; ({ const Value t27995[] = {TX(1379), Value(4.0)}; invoke(t27994, NM(1140), SITE(17918), t27995, uint32_t(2)); }); }), ({ const Value t27996 = b_18605; ({ const Value t27997[] = {TX(117), Value(4.0)}; invoke(t27996, NM(1140), SITE(17919), t27997, uint32_t(2)); }); })}; invoke(t27992, NM(292), SITE(17920), t27993, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27998 = b_18605; ({ const Value t27999[] = {TX(1240), Value(1.6)}; invoke(t27998, NM(1140), SITE(17921), t27999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28000 = S44_18603; ({ const Value t28001[] = {({ const Value t28002 = a2_18604; ({ const Value t28003[] = {Value(1.0), G.slow2_2169}; invoke(t28002, NM(143), SITE(17922), t28003, uint32_t(2)); }); }), ({ const Value t28004 = b_18605; ({ const Value t28005[] = {Value(1.0), G.slow2_2169}; invoke(t28004, NM(143), SITE(17923), t28005, uint32_t(2)); }); })}; invoke(t28000, NM(292), SITE(17924), t28001, uint32_t(2)); }); })});
co_return undefined;
}
Value w1814(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1814(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69311
static Sleeper g1874(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18816 = c[0]; 
Value a2_18817 = ({ const Value t29259 = S44_18816; ({ const Value t29260[] = {TX(1367), TX(13)}; invoke(t29259, NM(1138), SITE(18755), t29260, uint32_t(2)); }); }); Value b_18818 = ({ const Value t29261 = S44_18816; ({ const Value t29262[] = {TX(1570), add(get(S44_18816, NM(7), SITE(18756)), Value(0.5)), get(S44_18816, NM(522), SITE(18757)), made(SHAPE(280), {({ const Value t29263 = S44_18816; ({ const Value t29264[] = {TX(1775), TX(1287), TX(1776)}; invoke(t29263, NM(1137), SITE(18758), t29264, uint32_t(3)); }); })})}; invoke(t29261, NM(411), SITE(18759), t29262, uint32_t(4)); }); }); Value k_18819 = ({ const Value t29265 = S44_18816; ({ const Value t29266[] = {TX(1440), Value((num(get(S44_18816, NM(7), SITE(18760))) - 0.5)), add(get(S44_18816, NM(522), SITE(18761)), Value(0.03))}; invoke(t29265, NM(411), SITE(18762), t29266, uint32_t(3)); }); });
(void)({ const Value t29267 = TX(1777); set(a2_18817, NM(907), t29267, SITE(18763)); t29267; });
(void)(co_await Each{({ const Value t29268 = a2_18817; ({ const Value t29269[] = {get(S44_18816, NM(7), SITE(18764)), get(S44_18816, NM(522), SITE(18765))}; invoke(t29268, NM(1136), SITE(18766), t29269, uint32_t(2)); }); })});
(void)({ const double t29270 = 1.0; set(a2_18817, NM(370), Value(t29270), SITE(18767)); t29270; });
(void)(co_await Each{({ const Value t29271 = a2_18817; ({ const Value t29272[] = {TX(808), ({ const Value t29273 = S44_18816; ({ const Value t29274[] = {Value(4.0), Value(7.0)}; invoke(t29273, NM(126), SITE(18768), t29274, uint32_t(2)); }); })}; invoke(t29271, NM(1140), SITE(18769), t29272, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29275 = a2_18817; ({ const Value t29276[] = {TX(1239), ({ const Value t29277 = S44_18816; ({ const Value t29278[] = {Value(5.0), Value(9.0)}; invoke(t29277, NM(126), SITE(18770), t29278, uint32_t(2)); }); })}; invoke(t29275, NM(1140), SITE(18771), t29276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29279 = a2_18817; ({ const Value t29280[] = {TX(117), ({ const Value t29281 = S44_18816; ({ const Value t29282[] = {Value(3.0), Value(6.0)}; invoke(t29281, NM(126), SITE(18772), t29282, uint32_t(2)); }); })}; invoke(t29279, NM(1140), SITE(18773), t29280, uint32_t(2)); }); })});
if (truthy(({ const Value t29283 = S44_18816; ({ const Value t29284[] = {Value(0.6)}; invoke(t29283, NM(124), SITE(18774), t29284, uint32_t(1)); }); }))) {
{
Value c2_18820 = ({ const Value t29285 = S44_18816; ({ const Value t29286[] = {TX(1403), TX(9)}; invoke(t29285, NM(1138), SITE(18775), t29286, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t29287 = c2_18820; ({ const Value t29288[] = {add(get(S44_18816, NM(7), SITE(18776)), Value(1.3)), get(S44_18816, NM(522), SITE(18777))}; invoke(t29287, NM(1136), SITE(18778), t29288, uint32_t(2)); }); })});
(void)({ const double t29289 = (-1.0); set(c2_18820, NM(370), Value(t29289), SITE(18779)); t29289; });
(void)(co_await Each{({ const Value t29290 = S44_18816; ({ const Value t29291[] = {({ const Value t29292 = c2_18820; ({ const Value t29293[] = {TX(929), Value(2.0)}; invoke(t29292, NM(1140), SITE(18780), t29293, uint32_t(2)); }); }), ({ const Value t29294 = a2_18817; ({ const Value t29295[] = {TX(635), Value(3.0)}; invoke(t29294, NM(1140), SITE(18781), t29295, uint32_t(2)); }); })}; invoke(t29290, NM(292), SITE(18782), t29291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29296 = S44_18816; ({ const Value t29297[] = {({ const Value t29298 = c2_18820; ({ const Value t29299[] = {TX(117), Value(4.0)}; invoke(t29298, NM(1140), SITE(18783), t29299, uint32_t(2)); }); }), ({ const Value t29300 = a2_18817; ({ const Value t29301[] = {TX(1213), Value(4.0)}; invoke(t29300, NM(1140), SITE(18784), t29301, uint32_t(2)); }); })}; invoke(t29296, NM(292), SITE(18785), t29297, uint32_t(2)); }); })});
(void)({ const Value t29302 = S44_18816; ({ const Value t29303[] = {({ const Value t29304 = c2_18820; ({ const Value t29305[] = {Value(1.0)}; invoke(t29304, NM(143), SITE(18786), t29305, uint32_t(1)); }); })}; invoke(t29302, NM(453), SITE(18787), t29303, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t29306 = a2_18817; ({ const Value t29307[] = {TX(1133), Value(2.0)}; invoke(t29306, NM(1140), SITE(18788), t29307, uint32_t(2)); }); })});
(void)({ const bool t29308 = true; set(k_18819, NM(1144), Value(t29308), SITE(18789)); t29308; });
(void)({ const double t29309 = 1.0; set(b_18818, NM(1151), Value(t29309), SITE(18790)); t29309; });
(void)({ const bool t29310 = true; set(b_18818, NM(1144), Value(t29310), SITE(18791)); t29310; });
(void)(co_await Each{({ const Value t29311 = a2_18817; ({ const Value t29312[] = {Value((-1.0))}; invoke(t29311, NM(143), SITE(18792), t29312, uint32_t(1)); }); })});
co_return undefined;
}
Value w1874(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1874(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69424
static Sleeper g1892(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18862 = c[0]; 
const Value t29540 = listOf(({ const Value t29539[] = {S44_18862, TX(1169), Value(2.0)}; call(G.group5_2188, undefined, t29539, uint32_t(3)); })); Value a2_18863 = element(t29540, 0.0); Value b_18864 = element(t29540, 1.0);
(void)(co_await Each{({ const Value t29541 = S44_18862; ({ const Value t29542[] = {({ const Value t29543 = a2_18863; ({ const Value t29544[] = {Value((num(get(S44_18862, NM(7), SITE(18949))) - 1.2)), get(S44_18862, NM(522), SITE(18950))}; invoke(t29543, NM(1136), SITE(18951), t29544, uint32_t(2)); }); }), ({ const Value t29545 = b_18864; ({ const Value t29546[] = {add(get(S44_18862, NM(7), SITE(18952)), Value(1.2)), get(S44_18862, NM(522), SITE(18953))}; invoke(t29545, NM(1136), SITE(18954), t29546, uint32_t(2)); }); })}; invoke(t29541, NM(292), SITE(18955), t29542, uint32_t(2)); }); })});
(void)({ const double t29547 = 1.0; set(a2_18863, NM(370), Value(t29547), SITE(18956)); t29547; });
(void)({ const double t29548 = (-1.0); set(b_18864, NM(370), Value(t29548), SITE(18957)); t29548; });
Value q2_18865 = ({ const Value t29549 = S44_18862; ({ const Value t29550[] = {TX(1404), add(get(a2_18863, NM(7), SITE(18958)), Value(0.3)), get(S44_18862, NM(522), SITE(18959)), made(SHAPE(8), {Value(1.0)})}; invoke(t29549, NM(411), SITE(18960), t29550, uint32_t(4)); }); });
Value from4_18866 = a2_18863; Value to2_18867 = b_18864;
{ double i_18868 = 0.0;
for (; ({ double t29554 = i_18868; less(Value(t29554), ({ const Value t29552 = S44_18862; ({ const Value t29553[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t29552, NM(1137), SITE(18961), t29553, uint32_t(3)); }); }), 0); }); (i_18868 = (i_18868 + 1.0))) {
{
(void)(co_await Each{({ const Value t29555 = from4_18866; ({ const Value t29556[] = {TX(1394), Value(0.5)}; invoke(t29555, NM(1140), SITE(18962), t29556, uint32_t(2)); }); })});
Value x02_18869 = get(q2_18865, NM(7), SITE(18963)); double x12_18870 = ({ Value t29557 = get(to2_18867, NM(7), SITE(18964)); (num(t29557) - (0.3 * num(get(from4_18866, NM(370), SITE(18965))))); }); double T6_18871 = 5.4;
double t_18872 = 0.0;
(void)({ const Value t29558 = S44_18862; ({ const Value t29559[] = {({ const Value t29560 = to2_18867; ({ const Value t29561[] = {TX(1133), Value((T6_18871 - 0.5))}; invoke(t29560, NM(1140), SITE(18966), t29561, uint32_t(2)); }); })}; invoke(t29558, NM(453), SITE(18967), t29559, uint32_t(1)); }); });
while ((t_18872 < 1.0)) {
{
(void)(t_18872 = Jmin(1.0, ({ double t29562 = t_18872; (t29562 + (num((co_await Rest{undefined})) / T6_18871)); })));
(void)({ const Value t29564 = add(x02_18869, Value(({ double t29563 = (x12_18870 - num(x02_18869)); (t29563 * t_18872); }))); set(q2_18865, NM(7), t29564, SITE(18968)); t29564; });
(void)({ const double t29566 = (1.0 + ({ double t29565 = ((((1.62 / 2.0) * T6_18871) * T6_18871) * t_18872); (t29565 * (1.0 - t_18872)); })); set(q2_18865, NM(145), Value(t29566), SITE(18969)); t29566; });
}
}
(void)(co_await Each{({ const Value t29567 = to2_18867; ({ const Value t29568[] = {TX(1490), Value(0.6)}; invoke(t29567, NM(1140), SITE(18970), t29568, uint32_t(2)); }); })});
(void)({ const Value t29569 = listed({to2_18867, from4_18866}); const Value t29570 = listOf(t29569); from4_18866 = element(t29570, 0.0); to2_18867 = element(t29570, 1.0); t29569; });
}
} }
(void)({ const bool t29571 = true; set(q2_18865, NM(1144), Value(t29571), SITE(18971)); t29571; });
(void)(co_await Each{({ const Value t29572 = S44_18862; ({ const Value t29573[] = {({ const Value t29574 = a2_18863; ({ const Value t29575[] = {Value(1.0)}; invoke(t29574, NM(143), SITE(18972), t29575, uint32_t(1)); }); }), ({ const Value t29576 = b_18864; ({ const Value t29577[] = {Value(1.0)}; invoke(t29576, NM(143), SITE(18973), t29577, uint32_t(1)); }); })}; invoke(t29572, NM(292), SITE(18974), t29573, uint32_t(2)); }); })});
co_return undefined;
}
Value w1892(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1892(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stone2 72874
Value f1972(Value K2_19363, Value x_19364, double y_19365, double m3_19366, Value n3_19367, Value a2_19368, Value txt_19369) { 
const Value t30918 = K2_19363; needObject(t30918); Value c2_19370 = get(t30918, NM(186), SITE(20184)); Value css12_19371 = get(t30918, NM(479), SITE(20185)); Value mixc18_19372 = get(t30918, NM(480), SITE(20186)); Value L5_19373 = get(t30918, NM(207), SITE(20187)); double k_19374 = (m3_19366 * 1.5); double w_19375 = (0.44 * k_19374); double b_19376 = (0.5 * k_19374); double R6_19377 = (w_19375 / 2.0); Value pale2_19378 = ({ const Value t30919[] = {({ const Value t30920[] = {get(L5_19373, NM(104), SITE(20188)), listed({Value(236.0), Value(236.0), Value(230.0)}), Value((0.2 + (0.8 * num(a2_19368))))}; call(mixc18_19372, undefined, t30920, uint32_t(3)); })}; call(css12_19371, undefined, t30919, uint32_t(1)); }); Value red_19379 = ({ const Value t30921[] = {({ const Value t30922[] = {get(L5_19373, NM(104), SITE(20189)), listed({Value(196.0), Value(44.0), Value(36.0)}), Value((0.2 + (0.8 * num(a2_19368))))}; call(mixc18_19372, undefined, t30922, uint32_t(3)); })}; call(css12_19371, undefined, t30921, uint32_t(1)); }); Value rim4_19380 = ({ const Value t30923[] = {({ const Value t30924[] = {get(L5_19373, NM(104), SITE(20190)), listed({Value(70.0), Value(72.0), Value(70.0)}), Value(0.6)}; call(mixc18_19372, undefined, t30924, uint32_t(3)); }), Value(0.8)}; call(css12_19371, undefined, t30923, uint32_t(2)); });
(void)({ const Value t30925 = pale2_19378; set(c2_19370, NM(27), t30925, SITE(20191)); t30925; });
(void)({ const Value t30926 = c2_19370; ({ const Value t30927[] = {Value((num(x_19364) - R6_19377)), Value((y_19365 - b_19376)), Value(w_19375), Value((b_19376 + 1.0))}; invoke(t30926, NM(46), SITE(20192), t30927, uint32_t(4)); }); });
(void)({ const Value t30928 = red_19379; set(c2_19370, NM(27), t30928, SITE(20193)); t30928; });
(void)({ const Value t30929 = c2_19370; invoke(t30929, NM(119), SITE(20194), nullptr, uint32_t(0)); });
(void)({ const Value t30930 = c2_19370; ({ const Value t30931[] = {x_19364, Value((y_19365 - b_19376)), Value(R6_19377), Value(M_PI), Value(0.0)}; invoke(t30930, NM(275), SITE(20195), t30931, uint32_t(5)); }); });
(void)({ const Value t30932 = c2_19370; invoke(t30932, NM(277), SITE(20196), nullptr, uint32_t(0)); });
(void)({ const Value t30933 = c2_19370; invoke(t30933, NM(204), SITE(20197), nullptr, uint32_t(0)); });
(void)({ const Value t30934 = rim4_19380; set(c2_19370, NM(289), t30934, SITE(20198)); t30934; });
(void)({ const double t30935 = 0.8; set(c2_19370, NM(290), Value(t30935), SITE(20199)); t30935; });
(void)({ const Value t30936 = c2_19370; invoke(t30936, NM(119), SITE(20200), nullptr, uint32_t(0)); });
(void)({ const Value t30937 = c2_19370; ({ const Value t30938[] = {Value((num(x_19364) - R6_19377)), Value(y_19365)}; invoke(t30937, NM(326), SITE(20201), t30938, uint32_t(2)); }); });
(void)({ const Value t30939 = c2_19370; ({ const Value t30940[] = {Value((num(x_19364) - R6_19377)), Value((y_19365 - b_19376))}; invoke(t30939, NM(276), SITE(20202), t30940, uint32_t(2)); }); });
(void)({ const Value t30941 = c2_19370; ({ const Value t30942[] = {x_19364, Value((y_19365 - b_19376)), Value(R6_19377), Value(M_PI), Value(0.0)}; invoke(t30941, NM(275), SITE(20203), t30942, uint32_t(5)); }); });
(void)({ const Value t30943 = c2_19370; ({ const Value t30944[] = {add(x_19364, Value(R6_19377)), Value(y_19365)}; invoke(t30943, NM(276), SITE(20204), t30944, uint32_t(2)); }); });
(void)({ const Value t30945 = c2_19370; invoke(t30945, NM(291), SITE(20205), nullptr, uint32_t(0)); });
(void)({ const Value t30946[] = {n3_19367, x_19364, Value((y_19365 - (b_19376 * 0.36))), ({ const Value t30947[] = {listed({Value(20.0), Value(22.0), Value(24.0)}), Value((0.4 + (0.6 * num(a2_19368))))}; call(css12_19371, undefined, t30947, uint32_t(2)); }), Value(Jmin((w_19375 / (0.58 * num(lengthOf(Value(toStr(n3_19367)), SITE(20206))))), (b_19376 * 0.62))), Value(700.0)}; call(txt_19369, undefined, t30946, uint32_t(6)); });
(void)({ const Value t30948[] = {TX(627), x_19364, Value(((y_19365 - b_19376) - (R6_19377 * 0.18))), ({ const Value t30949[] = {listed({Value(246.0), Value(246.0), Value(242.0)}), Value((0.4 + (0.6 * num(a2_19368))))}; call(css12_19371, undefined, t30949, uint32_t(2)); }), Value((R6_19377 * 0.8)), Value(700.0)}; call(txt_19369, undefined, t30948, uint32_t(6)); });
return undefined;
}
// f3 73697
Value w1987(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19663 = c.fn->held_()[0]; const double W9_19634 = num(c.fn->held_()[1]); const double e_19664 = num(c.fn->held_()[2]); const Value kind3_19627 = c.fn->held_()[3];  Value x_19665 = c[0]; Value y_19666 = c[1]; 
(void)({ const Value t31391[] = {x_19665, y_19666}; call(q2_19663, undefined, t31391, uint32_t(2)); });
(void)(G.A_2290 = Value(({ Value t31397 = G.A_2290; (num(t31397) * ({ double t31396 = ({ Value t31394 = ({ const Value t31392[] = {Value(Jmin(num(x_19665), (W9_19634 - num(x_19665)))), Value(0.0), Value((e_19664 * W9_19634))}; call(G.ease_267, undefined, t31392, uint32_t(3)); }); (num(t31394) * (1.0 - num(({ const Value t31393[] = {y_19666, Value(0.9), Value(0.995)}; call(G.ease_267, undefined, t31393, uint32_t(3)); })))); }); (t31396 * num((((equal(kind3_19627, TX(1800)) || equal(kind3_19627, TX(1801))) || equal(kind3_19627, TX(808))) ? Value(1.0) : ({ const Value t31395[] = {y_19666, Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t31395, uint32_t(3)); })))); })); })));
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
// function 76940
Value w2050(const Call& c) { (void)c;   const double top3_20510 = num(c.fn->held_()[0]);  Value p_20515 = c[0]; 
return Value(less(element(p_20515, 1.0), Value((top3_20510 - 0.14)), 1));
}
// Y0 79278
Value f2083(Value X_20736, Value PY_20704, Value world_20705, Value z_20709) { 
return ({ const Value t33657[] = {({ const Value t33658 = world_20705; ({ const Value t33659[] = {X_20736}; invoke(t33658, NM(42), SITE(21650), t33659, uint32_t(1)); }); }), z_20709}; call(PY_20704, undefined, t33657, uint32_t(2)); });
}
// h4 80251
Value f2165(double e_21303, Value hash3_21254, Value sd_21259, Box* i_21297) { 
return ({ const Value t34438[] = {sd_21259, Value((1762.0 + e_21303)), i_21297->v}; call(hash3_21254, undefined, t34438, uint32_t(3)); });
}
// dashes 80308
Value f2174(Value z_21383, Value k_21384, double a2_21385, Value on14_21386, double w_21387, double lag_21388, Value kinds4_21338, Value parts5_21334, Value smear_21315, Value v_21317, Value c2_21306, Value at19_21331, Value X0_21320, Value dX_21322, Value M7_21319, Value bare6_21332, Value world_21309, Value PX_21307, Value PY_21308, Value H7_21324, Value css12_21310, Value A_3_21333, Value Q6_21318, Value mixc18_21311, Value WHITE36_21313, Value L5_21312, Value BLACK23_21314, Value white2_21329) { Globals& G = *now_; if (missing(w_21387)) w_21387 = 1.0; if (missing(lag_21388)) lag_21388 = 0.0; 
for (Walk t34580(kinds4_21338); t34580.next();) { Value kind3_21389 = t34580.now();
for (Walk t34581(parts5_21334); t34581.next();) { Value u_21390 = t34581.now();
{
if (truthy(({ const bool t34583 = equal(get(get(u_21390, NM(152), SITE(22269)), NM(83), SITE(22270)), TX(42)); t34583 ? Value(t34583) : ({ const double t34582 = lag_21388; !truthy(t34582) ? Value(t34582) : Value(!equal(get(get(u_21390, NM(152), SITE(22271)), NM(83), SITE(22272)), TX(46))); }); }))) {
continue;
}
const Value t34584 = listOf(((w_21387 == 1.0) ? get(kind3_21389, NM(58), SITE(22273)) : get(kind3_21389, NM(753), SITE(22274)))); Value on__21391 = element(t34584, 0.0); Value off__21392 = element(t34584, 1.0); Value per_21393 = add(on__21391, off__21392); double soft9_21394 = (num(smear_21315) * 0.8); double thin4_21395 = ({ double t34586 = (num(on__21391) / num(add(on__21391, Value((soft9_21394 * 1.4))))); (t34586 * (1.0 - (0.45 * num(({ const Value t34585[] = {Value((num(v_21317) / 95.0))}; call(G.clamp12_2559, undefined, t34585, uint32_t(1)); }))))); }); Value l_21396 = ({ double t34587 = (num(get(u_21390, NM(60), SITE(22275))) - num(on__21391)); f2171(w_21387, Value(t34587), add(get(u_21390, NM(129), SITE(22276)), on__21391), smear_21315, A_3_21333); });
bool any2_21397 = false;
(void)({ const Value t34588 = c2_21306; invoke(t34588, NM(119), SITE(22277), nullptr, uint32_t(0)); });
{ double j_21398 = std::floor((num(get(u_21390, NM(60), SITE(22278))) / num(per_21393)));
for (; ({ double t34590 = (j_21398 * num(per_21393)); less(Value(t34590), get(u_21390, NM(129), SITE(22279)), 0); }); (j_21398 = (j_21398 + 1.0))) {
{
Value X_21399 = add(Value((j_21398 * num(per_21393))), (truthy(lag_21388) ? on__21391 : Value(0.0))); Value mid__21400 = add(X_21399, Value((num(on__21391) / 2.0)));
if ((less(mid__21400, get(u_21390, NM(60), SITE(22280)), 0) || less(mid__21400, get(u_21390, NM(129), SITE(22281)), 3))) {
continue;
}
Value A3_21401 = f2169(mid__21400, Q6_21318, X0_21320, dX_21322, M7_21319); Value i_21402 = ({ const Value t34591[] = {Value(Jround(((num(mid__21400) - num(X0_21320)) / num(dX_21322)))), Value(0.0), M7_21319}; call(G.clamp12_2559, undefined, t34591, uint32_t(3)); });
if (truthy(({ const Value t34594 = ({ const Value t34592 = element(bare6_21332, i_21402); truthy(t34592) ? t34592 : Value((less(lengthOf(kinds4_21338, SITE(22282)), Value(1.0), 1) && !equal(f785(world_21309, mid__21400), kind3_21389))); }); truthy(t34594) ? t34594 : Value(!truthy(({ const Value t34593[] = {A3_21401, i_21402}; call(on14_21386, undefined, t34593, uint32_t(2)); }))); }))) {
continue;
}
Value Z7_21403 = ({ const Value t34595[] = {A3_21401}; call(z_21383, undefined, t34595, uint32_t(1)); });
double from4_21404 = (num(X_21399) - soft9_21394);
for (Walk t34596(({ Arr* t34598 = array(2); spread(t34598, l_21396); t34598->push(listed({add(add(X_21399, on__21391), Value(soft9_21394)), Value(1000000000000.0)})); Value{t34598}; })); t34596.next();) { const Value t34597 = listOf(t34596.now()); Value g0_21405 = element(t34597, 0.0); Value g1_21406 = element(t34597, 1.0);
{
if ((less(g1_21406, Value(from4_21404), 2) || less(g0_21405, add(add(X_21399, on__21391), Value(soft9_21394)), 1))) {
continue;
}
if (less(g0_21405, Value((from4_21404 + 0.1)), 1)) {
{
(void)({ const Value t34599 = c2_21306; ({ const Value t34600[] = {({ const Value t34601[] = {Value(from4_21404), Z7_21403}; call(PX_21307, undefined, t34601, uint32_t(2)); }), ({ const Value t34602[] = {({ const Value t34603[] = {Value(from4_21404)}; call(H7_21324, undefined, t34603, uint32_t(1)); }), Z7_21403}; call(PY_21308, undefined, t34602, uint32_t(2)); })}; invoke(t34599, NM(326), SITE(22283), t34600, uint32_t(2)); }); });
(void)({ const Value t34604 = c2_21306; ({ const Value t34605[] = {({ const Value t34606[] = {g0_21405, Z7_21403}; call(PX_21307, undefined, t34606, uint32_t(2)); }), ({ const Value t34607[] = {({ const Value t34608[] = {g0_21405}; call(H7_21324, undefined, t34608, uint32_t(1)); }), Z7_21403}; call(PY_21308, undefined, t34607, uint32_t(2)); })}; invoke(t34604, NM(276), SITE(22284), t34605, uint32_t(2)); }); });
(void)(any2_21397 = true);
}
}
(void)(from4_21404 = Jmax(from4_21404, num(g1_21406)));
}
}
}
} }
if (!any2_21397) {
continue;
}
(void)({ const Value t34610 = ({ const Value t34609[] = {f2168(k_21384, mixc18_21311, WHITE36_21313, L5_21312, BLACK23_21314, white2_21329), Value(((a2_21385 * thin4_21395) * f2170(get(get(u_21390, NM(152), SITE(22285)), NM(193), SITE(22286)))))}; call(css12_21310, undefined, t34609, uint32_t(2)); }); set(c2_21306, NM(289), t34610, SITE(22287)); t34610; });
(void)({ const double t34611 = 1.5; set(c2_21306, NM(290), Value(t34611), SITE(22288)); t34611; });
(void)({ const Value t34612 = c2_21306; invoke(t34612, NM(291), SITE(22289), nullptr, uint32_t(0)); });
}
}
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
// function 85895
Value w2518(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24257 = c[0]; Value i_24258 = c[1]; 
return ({ const Value t41968 = c2_22179->v; const Value t41969 = element(t41968, (truthy(i_24258) ? TX(257) : TX(258))); ({ Arr* t41970 = array(1); spread(t41970, p_24257); const Value t41970r = call(t41969, t41968, t41970->a, uint32_t(t41970->n)); keep(t41970); t41970r; }); });
}
// function 86428
Value w2700(const Call& c) { (void)c;   const Value laneZ2_22447 = c.fn->held_()[0]; Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22181 = c.fn->held_()[2]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22180 = c.fn->held_()[6]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_22186 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_22245 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_22244 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT11_22240 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_22243 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_22182 = c.fn->held_()[27]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_22208 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_22183 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22322 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22224 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22184 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value o_25255 = c[0]; 
return listed({f2699(o_25255, world_22181), Value(function(w2701, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_22450), 0), o_25255, laneZ2_22447, world_22181, Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(need3_22245), 0), Value(reinterpret_cast<uint64_t>(bore2_22244), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22240), 0), Value(reinterpret_cast<uint64_t>(onGround_22243), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), Value(reinterpret_cast<uint64_t>(eye5_22208), 0), Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(rests_22183), 0), Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(facing_22224), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0)}, 2))});
}
// function 86882
Value w2713(const Call& c) { (void)c;   const Value T7_25311 = c.fn->held_()[0]; const Value x_25302 = c.fn->held_()[1]; const Value dir_25295 = c.fn->held_()[2]; const double lean6_25314 = num(c.fn->held_()[3]);  Value a2_25333 = c[0]; 
return ({ const Value t43867 = listed({get(T7_25311, NM(368), SITE(27741)), get(T7_25311, NM(369), SITE(27742))}); ({ const Value t43868[] = {Value(function(w2714, "", 1, {x_25302, dir_25295, a2_25333, Value(lean6_25314)}, 2))}; invoke(t43867, NM(16), SITE(27743), t43868, uint32_t(1)); }); });
}
// flush2 90544
Value f2819(Value top3_25946, Value c2_25936, Value low9_25947, Value css12_25937, Value K2_25929, double z_25943, Value L5_25939, Value mixc18_25938, Value wet7_25945, Value sd_25942, double m3_25944) { Globals& G = *now_; 
if (less(lengthOf(top3_25946, SITE(28659)), Value(3.0), 1)) {
{

(void)f2820(MISSING, c2_25936, top3_25946, low9_25947);
(void)({ const Value t45146 = ({ const Value t45140[] = {({ const Value t45141 = K2_25929; ({ const Value t45142[] = {Value(z_25943), ({ const Value t45143 = L5_25939; ({ const Value t45144[] = {({ const Value t45145[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_25945}; call(mixc18_25938, undefined, t45145, uint32_t(3)); })}; invoke(t45143, NM(193), SITE(28660), t45144, uint32_t(1)); }); })}; invoke(t45141, NM(372), SITE(28661), t45142, uint32_t(2)); }); })}; call(css12_25937, undefined, t45140, uint32_t(1)); }); set(c2_25936, NM(27), t45146, SITE(28662)); t45146; });
(void)({ const Value t45147 = c2_25936; invoke(t45147, NM(204), SITE(28663), nullptr, uint32_t(0)); });
(void)({ const Value t45148 = c2_25936; invoke(t45148, NM(119), SITE(28664), nullptr, uint32_t(0)); });
(void)({ const Value t45149 = top3_25946; ({ const Value t45150[] = {Value(function(w2822, "", 2, {c2_25936}, 2))}; invoke(t45149, NM(21), SITE(28665), t45150, uint32_t(1)); }); });
{ double i_25960 = (num(lengthOf(top3_25946, SITE(28666))) - 1.0);
for (; (i_25960 >= 0.0); (i_25960 = (i_25960 - 1.0))) {
(void)({ const Value t45152 = c2_25936; ({ const Value t45153[] = {element(element(top3_25946, i_25960), 0.0), ({ Value t45156 = element(element(top3_25946, i_25960), 1.0); add(t45156, Value(({ double t45155 = ((0.1 + (0.22 * num(({ const Value t45154[] = {sd_25942, Value(1812.0), Value(Jround((num(element(element(top3_25946, i_25960), 2.0)) / 3.0)))}; call(G.hash_268, undefined, t45154, uint32_t(3)); })))) * m3_25944); (t45155 * num(element(element(top3_25946, i_25960), 3.0))); }))); })}; invoke(t45152, NM(276), SITE(28667), t45153, uint32_t(2)); }); });
} }
(void)({ const Value t45157 = c2_25936; invoke(t45157, NM(277), SITE(28668), nullptr, uint32_t(0)); });
(void)({ const Value t45162 = ({ const Value t45158[] = {({ const Value t45159[] = {({ const Value t45160 = L5_25939; ({ const Value t45161[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t45160, NM(193), SITE(28669), t45161, uint32_t(1)); }); }), get(L5_25939, NM(104), SITE(28670)), Value(0.25)}; call(mixc18_25938, undefined, t45159, uint32_t(3)); })}; call(css12_25937, undefined, t45158, uint32_t(1)); }); set(c2_25936, NM(27), t45162, SITE(28671)); t45162; });
(void)({ const Value t45163 = c2_25936; invoke(t45163, NM(204), SITE(28672), nullptr, uint32_t(0)); });
(void)({ const Value t45164 = c2_25936; invoke(t45164, NM(119), SITE(28673), nullptr, uint32_t(0)); });
(void)({ const Value t45165 = top3_25946; ({ const Value t45166[] = {Value(function(w2823, "", 2, {c2_25936}, 2))}; invoke(t45165, NM(21), SITE(28674), t45166, uint32_t(1)); }); });
(void)({ const Value t45168 = ({ const Value t45167[] = {get(K2_25929, NM(49), SITE(28675)), Value(0.5)}; call(css12_25937, undefined, t45167, uint32_t(2)); }); set(c2_25936, NM(289), t45168, SITE(28676)); t45168; });
(void)({ const double t45169 = 0.9; set(c2_25936, NM(290), Value(t45169), SITE(28677)); t45169; });
(void)({ const Value t45170 = c2_25936; invoke(t45170, NM(291), SITE(28678), nullptr, uint32_t(0)); });
if (less(wet7_25945, Value(0.1), 1)) {
{
(void)({ const Value t45173 = ({ const Value t45171[] = {({ const Value t45172[] = {get(L5_25939, NM(506), SITE(28679)), G.WHITE11_2842, Value(0.2)}; call(mixc18_25938, undefined, t45172, uint32_t(3)); }), Value((0.4 * num(wet7_25945)))}; call(css12_25937, undefined, t45171, uint32_t(2)); }); set(c2_25936, NM(27), t45173, SITE(28680)); t45173; });
{ double i_25963 = 1.0;
for (; ({ double t45175 = i_25963; (t45175 < (num(lengthOf(top3_25946, SITE(28681))) - 1.0)); }); (void)(i_25963 = (i_25963 + 2.0))) {
(void)({ const Value t45176 = c2_25936; ({ const Value t45177[] = {({ Value t45178 = element(element(top3_25946, i_25963), 0.0); add(t45178, Value(Jmod((num(get(K2_25929, NM(507), SITE(28682))) * 14.0), 20.0))); }), ({ const Value t45179[] = {element(element(top3_25946, i_25963), 1.0), element(element(low9_25947, i_25963), 1.0), Value((0.3 + (0.5 * num(({ const Value t45180[] = {Value(i_25963), Value(9.0)}; call(G.hash_268, undefined, t45180, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t45179, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t45176, NM(46), SITE(28683), t45177, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t45182 = ({ const double t45181 = 0.0; set(low9_25947, NM(82), Value(t45181), SITE(28684)); t45181; }); set(top3_25946, NM(82), Value(t45182), SITE(28685)); t45182; });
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
// function 100813
Value w3088(const Call& c) { (void)c;   const Value K2_27805 = c.fn->held_()[0]; const Value X_27811 = c.fn->held_()[1]; const Value i_27809 = c.fn->held_()[2];   
{ double j_27857 = 0.0;
for (; (j_27857 < 4.0); (j_27857 = (j_27857 + 1.0))) {
(void)({ const Value t49256 = K2_27805; ({ const Value t49257[] = {({ Value t49258 = add(X_27811, Value(2.0)); add(t49258, Value((j_27857 * 1.5))); }), Value(59.4), ({ Obj* t49259 = object(4); copyInto(t49259, ({ const Value t49260 = K2_27805; ({ const Value t49261[] = {Value(double(i32(num(add(i_27809, Value(j_27857)))) & i32(1023.0)))}; invoke(t49260, NM(578), SITE(31086), t49261, uint32_t(1)); }); })); t49259->put(NM(361), (truthy(double(i32(j_27857) & i32(1.0))) ? TX(1324) : TX(509))); t49259->put(NM(818), TX(1388)); t49259->put(NM(370), Value((truthy(double(i32(j_27857) & i32(1.0))) ? (-1.0) : 1.0))); Value{t49259}; })}; invoke(t49256, NM(579), SITE(31087), t49257, uint32_t(3)); }); });
} }
return undefined;
}
// function 101886
Value w3156(const Call& c) { (void)c;     Value q2_28405 = c[0]; 
return ({ const Value t50388 = get(q2_28405, NM(1691), SITE(31783)); truthy(t50388) ? t50388 : Value(0.0); });
}
// pick7 105757
double f3255(Value u_29386, Value i_29372) { 
return ({ double t52510 = (double(i32((num(u_29386) * 2.0)) | i32(0.0)) * 2.0); (t52510 + double(i32(num(i_29372)) & i32(1.0))); });
}
// r4 109939
Value f3298(double e_29784, Value world_29770, Value n3_29757, Box* i_29777) { Globals& G = *now_; 
return ({ const Value t53369[] = {get(world_29770, NM(516), SITE(33409)), Value(((1700.0 + e_29784) + (num(n3_29757) * 11.0))), i_29777->v}; call(G.hash_268, undefined, t53369, uint32_t(3)); });
}
// scene 116988
Value f3420(Value K2_30885, Value Q6_30886, Value U2_30887, Value what_30888, double X_30889, double z_30890, Value r4_30891, Value i_30892, Value kiosk2_30893) { Globals& G = *now_; 
double m3_30894 = ({ Value t55906 = get(K2_30885, NM(116), SITE(34862)); (num(t55906) / num(add(Value(z_30890), get(K2_30885, NM(517), SITE(34863))))); }); Value P15_30895 = ({ const Value t55907[] = {K2_30885, ({ const Value t55908 = K2_30885; ({ const Value t55909[] = {Value(X_30889), Value(z_30890)}; invoke(t55908, NM(523), SITE(34864), t55909, uint32_t(2)); }); }), ({ const Value t55910 = K2_30885; ({ const Value t55911[] = {add(({ const Value t55912 = Q6_30886; ({ const Value t55913[] = {Value(X_30889)}; invoke(t55912, NM(611), SITE(34865), t55913, uint32_t(1)); }); }), Value(0.3)), Value(z_30890)}; invoke(t55910, NM(524), SITE(34866), t55911, uint32_t(2)); }); }), Value(m3_30894), ({ const Value t55914 = K2_30885; ({ const Value t55915[] = {({ const Value t55916 = K2_30885; ({ const Value t55917[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K2_30885, NM(207), SITE(34867)), NM(65), SITE(34868))}; invoke(t55916, NM(480), SITE(34869), t55917, uint32_t(3)); }); }), Value(0.6)}; invoke(t55914, NM(479), SITE(34870), t55915, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t55907, uint32_t(5)); });
(void)({ const double t55918 = 0.8; set(get(K2_30885, NM(186), SITE(34871)), NM(290), Value(t55918), SITE(34872)); t55918; });
Value col_30897 = Value(function(w3422, "col", 1, {K2_30885}, 2));
Value E2_30898 = made(SHAPE(549), {K2_30885, Q6_30886, U2_30887, Value(X_30889), Value(z_30890), r4_30891, i_30892, get(K2_30885, NM(507), SITE(34873)), get(U2_30887, NM(1141), SITE(34874)), Value((less(get(K2_30885, NM(633), SITE(34875)), Value(6.8), 1) && less(get(K2_30885, NM(633), SITE(34876)), Value(21.2), 0))), Value(m3_30894), P15_30895, col_30897, Value(function(w3424, "who", 2, {K2_30885, Value(X_30889), Value(z_30890), Q6_30886, i_30892}, 2)), Value(function(w3425, "fig", 3, {K2_30885, Value(z_30890), Q6_30886, i_30892}, 2)), Value(function(w3426, "put", 5, {U2_30887, Value(X_30889), Value(z_30890)}, 2)), Value(function(w3428, "tree", 5, {U2_30887, Value(X_30889), Value(z_30890)}, 2)), Value(function(w3429, "kiosk", 1, {U2_30887, Value(X_30889), Value(z_30890), kiosk2_30893}, 2))});
(void)({ const Value t55919 = G.ITEMS_3695; const Value t55920 = element(t55919, what_30888); ({ const Value t55921[] = {E2_30898}; call(t55920, t55919, t55921, uint32_t(1)); }); });
return undefined;
}
// look3 117396
Value f3460(Value id_31208) { Globals& G = *now_; 
bool she_31211 = less(f3461(1.0, id_31208), Value(0.5), 0); bool kid3_31212 = less(f3461(2.0, id_31208), Value(0.12), 0); Value o_31213 = made(SHAPE(557), {f3462(G.CLOTH5_3721, 3.0, id_31208), f3462(G.LEGS5_3722, 4.0, id_31208), f3462(G.HAIR3_3723, 5.0, id_31208), f3462(G.SKIN5_3724, 6.0, id_31208), (less(f3461(7.0, id_31208), Value(0.4), 0) ? TX(642) : TX(2306)), Value((kid3_31212 ? (0.58 + (0.2 * num(f3461(8.0, id_31208)))) : ((she_31211 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3461(8.0, id_31208)))))))});
if (she_31211) {
{
(void)({ const double t56592 = 1.0; put(o_31213, (less(f3461(9.0, id_31208), Value(0.4), 0) ? TX(643) : (less(f3461(9.0, id_31208), Value(0.7), 0) ? TX(279) : TX(645))), Value(t56592)); t56592; });
if (less(f3461(10.0, id_31208), Value(0.3), 0)) {
{
(void)({ const double t56593 = (0.6 + (0.4 * num(f3461(11.0, id_31208)))); set(o_31213, NM(151), Value(t56593), SITE(35326)); t56593; });
(void)({ const Value t56594 = f3462(G.CLOTH5_3721, 12.0, id_31208); set(o_31213, NM(258), t56594, SITE(35327)); t56594; });
}
}
}
} else {
if ((less(f3461(9.0, id_31208), Value(0.2), 0) && !kid3_31212)) {
(void)({ const double t56595 = 1.0; set(o_31213, NM(786), Value(t56595), SITE(35328)); t56595; });
}
}
if (less(f3461(13.0, id_31208), Value(0.16), 0)) {
{
(void)({ const double t56596 = (less(f3461(14.0, id_31208), Value(0.5), 0) ? 1.0 : 2.0); set(o_31213, NM(297), Value(t56596), SITE(35329)); t56596; });
(void)({ const Value t56597 = f3462(G.CLOTH5_3721, 15.0, id_31208); set(o_31213, NM(597), t56597, SITE(35330)); t56597; });
}
}
if (less(f3461(16.0, id_31208), Value(0.24), 0)) {
(void)({ const double t56598 = 1.0; set(o_31213, NM(788), Value(t56598), SITE(35331)); t56598; });
}
if (less(f3461(17.0, id_31208), Value(0.16), 0)) {
(void)({ const Value t56599 = f3462(G.CLOTH5_3721, 18.0, id_31208); set(o_31213, NM(790), t56599, SITE(35332)); t56599; });
}
return o_31213;
}
// function 118635
Value w3600(const Call& c) { (void)c;   const Value q2_32047 = c.fn->held_()[0];  Value v_32058 = c[0]; Value i2_32059 = c[1]; 
return Value((num(add(v_32058, element(q2_32047, i2_32059))) / 2.0));
}
// r4 118715
Value f3607(double n3_32113, Value Q6_32102, Box* i_32107) { Globals& G = *now_; 
return ({ const Value t58868[] = {get(Q6_32102, NM(516), SITE(36710)), Value((7800.0 + n3_32113)), i_32107->v}; call(G.hash_268, undefined, t58868, uint32_t(3)); });
}
// r4 119226
Value f3657(double q3_32465, Value w_32438, Value e_32445, Box* i_32457) { Globals& G = *now_; 
return ({ const Value t59441[] = {get(w_32438, NM(516), SITE(37104)), Value((7995.0 + q3_32465)), ({ double t59442 = (num(get(e_32445, NM(126), SITE(37105))) * 64.0); add(Value(t59442), i_32457->v); })}; call(G.hash_268, undefined, t59441, uint32_t(3)); });
}
// function 119923
Value w3696(const Call& c) { (void)c;     Value v_32782 = c[0]; 
return Value((num(v_32782) * 0.8));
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
// planned 123156
Value f3814(Value K2_33682, Value key7_33683) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3987, NM(1204), SITE(38654)), K2_33682)) {
{
(void)(G.PLAN_3987 = Value(object()));
Value near14_33684 = f3815(K2_33682, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1994), null, undefined);
(void)(G.PLAN_3987 = made(SHAPE(609), {K2_33682, get(near14_33684, NM(143), SITE(38655)), get(({ Value t62061 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t62062 = get(near14_33684, NM(1577), SITE(38656)); f3815(K2_33682, t62061, TX(2393), t62062, element(get(near14_33684, NM(143), SITE(38657)), 900.0)); }), NM(143), SITE(38658))}));
}
}
return element(G.PLAN_3987, key7_33683);
}
// function 123186
Value w3821(const Call& c) { (void)c;   Box* i_33714 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double W9_33728 = num(c.fn->held_()[1]);  Value q2_33746 = c[0]; 
return Value((({ Value t62161 = get(q2_33746, NM(532), SITE(38726)); equal(t62161, i_33714->v); }) && less(get(q2_33746, NM(1013), SITE(38727)), Value((W9_33728 - 0.01)), 3)));
}
// function 124025
Value w3908(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34359 = c.fn->held_()[0]; const Value P15_34360 = c.fn->held_()[1]; const Value G23_34363 = c.fn->held_()[2]; const double n3_34366 = num(c.fn->held_()[3]); const Value X_34364 = c.fn->held_()[4]; const Value r4_34361 = c.fn->held_()[5];   
return ({ const Value t63868[] = {K2_34359, P15_34360, Value(0.0), Value((num(G23_34363) * 0.44)), Value(n3_34366), X_34364, Value((4.0 + double(i32((num(({ const Value t63869[] = {Value(3.0)}; call(r4_34361, undefined, t63869, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_4008, undefined, t63868, uint32_t(7)); });
}
// skip 124178
Value w3929(const Call& c) { (void)c;     Value X_34508 = c[0]; Value q2_34509 = c[1]; 
return Value((std::fabs((num(X_34508) - num(get(q2_34509, NM(58), SITE(39682))))) < 40.0));
}
// warehouses 125143
Value f3998(Value K2_35089, Value i_35090, Value T6_35091) { Globals& G = *now_; 
Value P15_35092 = ({ const Value t65941[] = {K2_35089, T6_35091}; call(G.at10_4036, undefined, t65941, uint32_t(2)); }); Value f3_35093 = ({ const Value t65942[] = {K2_35089}; call(G.near6_3195, undefined, t65942, uint32_t(1)); }); Value s2_35094 = get(i_35090, NM(516), SITE(40511));
{ double e_35095 = 0.0;
for (; (e_35095 < 3.0); (e_35095 = (e_35095 + 1.0))) {
{
double a2_35096 = ((-25.0) + (e_35095 * 17.0));
(void)({ const Value t65944 = P15_35092; ({ const Value t65945[] = {Value(a2_35096), Value(0.0), Value(16.0), Value(7.0), ({ const Value t65946[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_35093, undefined, t65946, uint32_t(1)); })}; invoke(t65944, NM(488), SITE(40512), t65945, uint32_t(5)); }); });
(void)({ const Value t65947 = P15_35092; ({ const Value t65948[] = {listed({listed({Value((a2_35096 - 0.4)), Value(7.0)}), listed({Value((a2_35096 + 8.0)), Value(10.4)}), listed({Value((a2_35096 + 16.4)), Value(7.0)})}), ({ const Value t65949[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_35093, undefined, t65949, uint32_t(1)); })}; invoke(t65947, NM(487), SITE(40513), t65948, uint32_t(2)); }); });
(void)({ const Value t65950 = P15_35092; ({ const Value t65951[] = {Value((a2_35096 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t65952[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_35093, undefined, t65952, uint32_t(1)); })}; invoke(t65950, NM(488), SITE(40514), t65951, uint32_t(5)); }); });
for (Walk t65953(listed({Value(1.6), Value(12.4)})); t65953.next();) { Value x_35097 = t65953.now();
(void)({ const Value t65954 = P15_35092; ({ const Value t65955[] = {add(Value(a2_35096), x_35097), Value(3.4), Value(2.0), Value(1.8), ({ const Value t65956 = K2_35089; ({ const Value t65957[] = {({ const Value t65958 = K2_35089; ({ const Value t65959[] = {({ const Value t65960 = get(K2_35089, NM(207), SITE(40515)); ({ const Value t65961[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t65960, NM(193), SITE(40516), t65961, uint32_t(1)); }); }), G.WARM25_3909, Value((0.8 * num(({ const Value t65962[] = {K2_35089, ({ const Value t65963[] = {s2_35094, Value(e_35095), x_35097}; call(G.hash_268, undefined, t65963, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3929, undefined, t65962, uint32_t(3)); }))))}; invoke(t65958, NM(480), SITE(40517), t65959, uint32_t(3)); }); })}; invoke(t65956, NM(479), SITE(40518), t65957, uint32_t(1)); }); })}; invoke(t65954, NM(488), SITE(40519), t65955, uint32_t(5)); }); });
}
(void)({ const Value t65964 = P15_35092; ({ const Value t65965[] = {Value(a2_35096), Value(5.6), Value(16.0), Value(0.3), ({ const Value t65966[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_35093, undefined, t65966, uint32_t(1)); }), Value(false)}; invoke(t65964, NM(488), SITE(40520), t65965, uint32_t(6)); }); });
(void)({ const Value t65967 = P15_35092; ({ const Value t65968[] = {add(({ Value t65969 = listed({TX(2535), TX(2536), TX(2537)}); element(t65969, e_35095); }), TX(2538)), Value((a2_35096 + 8.0)), Value(7.4), Value(1.0), ({ const Value t65970[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_35093, undefined, t65970, uint32_t(1)); })}; invoke(t65967, NM(39), SITE(40521), t65968, uint32_t(5)); }); });
}
} }
{ double e_35098 = 0.0;
for (; (e_35098 < 4.0); (e_35098 = (e_35098 + 1.0))) {
(void)({ const Value t65972 = P15_35092; ({ const Value t65973[] = {Value(((-26.0) + (e_35098 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t65974[] = {({ Value t65976 = G.BAND_3915; element(t65976, ({ const Value t65975[] = {add(s2_35094, Value((e_35098 * 3.0))), Value(8.0)}; call(G.mod2_3982, undefined, t65975, uint32_t(2)); })); })}; call(f3_35093, undefined, t65974, uint32_t(1)); })}; invoke(t65972, NM(488), SITE(40522), t65973, uint32_t(5)); }); });
} }
(void)({ const Value t65977[] = {K2_35089, add(get(i_35090, NM(103), SITE(40523)), Value(17.0)), Value((num(get(i_35090, NM(522), SITE(40524))) - 2.4)), TX(2196), Value(1.0), s2_35094}; call(G.park3_4039, undefined, t65977, uint32_t(6)); });
return undefined;
}
Value w3998(const Call& c) { (void)c;  return Value(f3998(c[0], c[1], c[2])); }
// W9 125228
double f4012(double u_35162, Value K2_35144, Value e_35155, Value s2_35148, double d_35157, Value L__35154) { 
return ({ double t66167 = ((0.22 * std::sin(num(add(Value((({ Value t66166 = get(K2_35144, NM(507), SITE(40622)); (num(t66166) * (2.4 + (num(e_35155) * 0.3))); }) - (u_35162 * 5.0))), s2_35148)))) * u_35162); (t66167 - (((d_35157 * num(L__35154)) * 0.7) * u_35162)); });
}
// P15 129857
Value f4118(Value t_36050, double h4_36051, Value out10_35999) { 
return listed({get(t_36050, NM(7), SITE(41451)), Value((h4_36051 - num(get(out10_35999, NM(8), SITE(41452))))), get(t_36050, NM(522), SITE(41453))});
}
// lines2 130354
Value f4219(Value land3_36553, Value b_36554) { Globals& G = *now_; 
Value M7_36555 = ({ const Value t68532 = land3_36553; Value t68531 = get(t68532, NM(1806), SITE(42298)); if (!truthy(t68531)) { t68531 = construct(global(NM(653), SITE(42300)), nullptr, uint32_t(0)); set(t68532, NM(1806), t68531, SITE(42299)); } t68531; }); double key7_36556 = Jround(num(get(b_36554, NM(103), SITE(42301))));
Value l_36557 = ({ const Value t68533 = M7_36555; ({ const Value t68534[] = {Value(key7_36556)}; invoke(t68533, NM(75), SITE(42302), t68534, uint32_t(1)); }); });
if (truthy(l_36557)) {
return l_36557;
}
if (less(get(M7_36555, NM(111), SITE(42303)), Value(60.0), 1)) {
(void)({ const Value t68535 = M7_36555; invoke(t68535, NM(478), SITE(42304), nullptr, uint32_t(0)); });
}
(void)(l_36557 = Value(array()));
double a2_36558 = ({ Value t68536 = get(b_36554, NM(103), SITE(42305)); (num(t68536) - G.REACH5_4246); }); double n3_36559 = std::ceil((({ double t68538 = ({ Value t68537 = get(b_36554, NM(101), SITE(42306)); (num(t68537) - num(get(b_36554, NM(103), SITE(42307)))); }); (t68538 + (2.0 * G.REACH5_4246)); }) / 2.0)); Value sum5_36560 = ({ const Value t68539[] = {Value((n3_36559 + 1.0))}; construct(global(NM(205), SITE(42308)), t68539, uint32_t(1)); }); Value top3_36561 = ({ const Value t68540[] = {Value((n3_36559 + 1.0))}; construct(global(NM(205), SITE(42309)), t68540, uint32_t(1)); });
for (Walk t68541(listed({Value((-1.0)), Value(1.0)})); t68541.next();) { Value side8_36563 = t68541.now();
for (Walk t68542(listed({Value(4.0), Value(14.0), Value(28.0), Value(52.0), Value(92.0), Value(140.0)})); t68542.next();) { Value e_36564 = t68542.now();
{
Value z_36565 = add(Value((less(side8_36563, Value(0.0), 0) ? 36.0 : 49.0)), e_36564);
Value was_36566 = ({ const Value t68543 = land3_36553; ({ const Value t68544[] = {Value(a2_36558), z_36565, side8_36563}; invoke(t68543, NM(531), SITE(42310), t68544, uint32_t(3)); }); });
{ double i_36567 = 1.0;
for (; (i_36567 <= n3_36559); (i_36567 = (i_36567 + 1.0))) {
{
Value v_36568 = ({ const Value t68546 = land3_36553; ({ const Value t68547[] = {Value((a2_36558 + (i_36567 * 2.0))), z_36565, side8_36563}; invoke(t68546, NM(531), SITE(42311), t68547, uint32_t(3)); }); }); double q2_36569 = ({ double t68548 = (std::fabs((num(v_36568) - num(was_36566))) / 2.0); (t68548 * (less(e_36564, Value(60.0), 1) ? 0.6 : 1.0)); });
(void)({ const Value t68549 = sum5_36560; const Value t68550 = Value(i_36567); const Value t68551 = element(t68549, t68550); const Value t68552 = add(t68551, Value((q2_36569 / 12.0))); put(t68549, t68550, t68552); t68552; });
(void)({ double t68554 = i_36567; ({ const double t68553 = Jmax(num(element(top3_36561, i_36567)), q2_36569); put(top3_36561, Value(t68554), Value(t68553)); t68553; }); });
(void)(was_36566 = v_36568);
}
} }
}
}
}
double way4_36562 = 0.0;
{ double i_36570 = 1.0;
for (; (i_36570 <= n3_36559); (i_36570 = (i_36570 + 1.0))) {
{
double q2_36571 = ({ Value t68556 = element(sum5_36560, i_36570); Jmax(num(t68556), (0.55 * num(element(top3_36561, i_36570)))); });
if ((q2_36571 < 0.05)) {
{
(void)(way4_36562 = 0.0);
continue;
}
}
(void)(way4_36562 = (way4_36562 + (2.0 * Jhypot(1.0, Jmin(q2_36571, 2.2)))));
if (({ double t68557 = way4_36562; (t68557 >= ((q2_36571 < 0.3) ? 6.5 : G.LONG5_4247)); })) {
{
(void)({ const Value t68558 = l_36557; ({ const Value t68559[] = {Value(((a2_36558 + (i_36570 * 2.0)) - 1.0))}; invoke(t68558, NM(2), SITE(42312), t68559, uint32_t(1)); }); });
(void)(way4_36562 = 0.0);
}
}
}
} }
(void)({ const Value t68560 = M7_36555; ({ const Value t68561[] = {Value(key7_36556), l_36557}; invoke(t68560, NM(76), SITE(42313), t68561, uint32_t(2)); }); });
return l_36557;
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
// Q6 132186
Value f4378(Value a2_37888, Value b_37889, Value c2_37890, Value d_37891, Value col_37892, Value L5_37842) { 
return ({ const Value t70790 = L5_37842; ({ const Value t70791[] = {a2_37888, b_37889, c2_37890, d_37891, col_37892, Value(3.0)}; invoke(t70790, NM(767), SITE(43726), t70791, uint32_t(6)); }); });
}
// each4 134849
Value f4454(double d_38562, double e_38563, Value fn_38564, Value a2_38545, Value b_38546) { 
{ Box* i_38565 = box(Value((std::floor((num(a2_38545) / d_38562)) - 1.0)));
for (bool t71855 = false;; t71855 = true) { if (t71855) { i_38565 = box(i_38565->v); (i_38565->v = Value((num(i_38565->v) + 1.0)));
 } if (!less(Value((num(i_38565->v) * d_38562)), b_38546, 0)) break;
(void)({ const Value t71856[] = {i_38565->v, Value((num(i_38565->v) * d_38562)), Value(function(w4455, "", 0, {Value(reinterpret_cast<uint64_t>(i_38565), 0), Value(e_38563)}, 2))}; call(fn_38564, undefined, t71856, uint32_t(3)); });
} }
return undefined;
}
// area6 135155
Value f4507(Value p_38869, Value f3_38870, Value lies3_38832, Value w_38827, Value A3_38833, double S03_38830, Value S110_38831, double step5_38835, Value P15_38828, Value at19_38829, Value V5_38834) { Globals& G = *now_; 
if ((less(({ Arr* t72259 = array(1); spread(t72259, f3_38870); const Value t72259r = call(G.max10_4419, undefined, t72259->a, uint32_t(t72259->n)); keep(t72259); t72259r; }), Value(1.02), 1) || (({ Value t72262 = ({ Arr* t72260 = array(1); spread(t72260, f3_38870); const Value t72260r = call(G.max10_4419, undefined, t72260->a, uint32_t(t72260->n)); keep(t72260); t72260r; }); (num(t72262) - num(({ Arr* t72261 = array(1); spread(t72261, f3_38870); const Value t72261r = call(G.min10_4418, undefined, t72261->a, uint32_t(t72261->n)); keep(t72261); t72261r; }))); }) > 0.06))) {
{
double s2_38871 = (num(({ Value t72263 = element(element(p_38869, 0.0), 0.0); add(t72263, element(element(p_38869, double(i32(num(lengthOf(p_38869, SITE(44356)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t72264 = listOf(f4504(s2_38871, w_38827)); Value n3_38872 = element(t72264, 0.0); Value g_38873 = element(t72264, 1.0); Value dark5_38875 = (truthy(({ const Value t72272 = ({ const Value t72268 = lies3_38832; !truthy(t72268) ? t72268 : Value(less(({ Arr* t72267 = array(1); spread(t72267, f3_38870); const Value t72267r = call(G.max10_4419, undefined, t72267->a, uint32_t(t72267->n)); keep(t72267); t72267r; }), Value(1.12), 0)); }); !truthy(t72272) ? t72272 : Value((({ Value t72271 = ({ Arr* t72269 = array(1); spread(t72269, f3_38870); const Value t72269r = call(G.max10_4419, undefined, t72269->a, uint32_t(t72269->n)); keep(t72269); t72269r; }); (num(t72271) - num(({ Arr* t72270 = array(1); spread(t72270, f3_38870); const Value t72270r = call(G.min10_4418, undefined, t72270->a, uint32_t(t72270->n)); keep(t72270); t72270r; }))); }) < 0.02)); })) ? listed({Value(1.0), Value(1.0), Value(1.0)}) : ({ const Value t72265 = f4505(f3_38870, s2_38871, A3_38833, w_38827); ({ const Value t72266[] = {Value(function(w4511, "", 2, {f3_38870}, 2))}; invoke(t72265, NM(16), SITE(44357), t72266, uint32_t(1)); }); }));
for (Walk t72273(listed({listed({Value((-1000.0)), Value((num(n3_38872) - 0.069)), f3_38870}), listed({Value((num(n3_38872) - 0.069)), add(n3_38872, Value(0.069)), dark5_38875}), listed({add(n3_38872, Value(0.069)), Value((num(g_38873) - 0.069)), f3_38870}), listed({Value((num(g_38873) - 0.069)), add(g_38873, Value(0.069)), dark5_38875}), listed({add(g_38873, Value(0.069)), Value(1000.0), f3_38870})})); t72273.next();) { const Value t72274 = listOf(t72273.now()); Value lo_38890 = element(t72274, 0.0); Value hi_38891 = element(t72274, 1.0); Value c2_38892 = element(t72274, 2.0);
{
Value q2_38893 = f4508(lo_38890, hi_38891, p_38869);
if (less(lengthOf(q2_38893, SITE(44358)), Value(2.0), 1)) {
(void)f4512(q2_38893, c2_38892, S03_38830, S110_38831, step5_38835, P15_38828, at19_38829, V5_38834);
}
}
}
}
} else {
(void)f4512(p_38869, f3_38870, S03_38830, S110_38831, step5_38835, P15_38828, at19_38829, V5_38834);
}
return undefined;
}
// function 137690
Value w4597(const Call& c) { (void)c;   const Value l_39648 = c.fn->held_()[0];  Value a2_39664 = c[0]; Value b_39665 = c[1]; 
return Value(({ double t73704 = ({ Value t73702 = get(element(l_39648, b_39665), NM(4), SITE(45429)); (num(t73702) * num(get(element(l_39648, b_39665), NM(140), SITE(45430)))); }); (t73704 - ({ Value t73703 = get(element(l_39648, a2_39664), NM(4), SITE(45431)); (num(t73703) * num(get(element(l_39648, a2_39664), NM(140), SITE(45432)))); })); }));
}
// yy 138185
Value f4686(Value v_40116, Value xx_40106, Value t_40093, Value ax0_40100) { Globals& G = *now_; 
return ({ const Value t74397[] = {Value(f4685(xx_40106, true, t_40093)), get(t_40093, NM(369), SITE(46025)), Value(({ double t74399 = (num(v_40116) - num(xx_40106)); (t74399 / ({ const double t74398 = (num(ax0_40100) - num(xx_40106)); truthy(t74398) ? t74398 : 1.0; })); }))}; call(G.mix3_265, undefined, t74397, uint32_t(3)); });
}
// e 138344
double f4715(Value z_40252, Value card5_40215, double k_40221, double q2_40227) { 
return Jround((((num(z_40252) - num(get(card5_40215, NM(321), SITE(46322)))) * k_40221) / q2_40227));
}
// function 138443
Value w4725(const Call& c) { Globals& G = *now_; (void)c;   const Value y_40324 = c.fn->held_()[0]; const Value a2_40322 = c.fn->held_()[1]; const Value b_40323 = c.fn->held_()[2];  Value l_40330 = c[0]; 
return Value(((({ Value t74764 = element(l_40330, 1.0); less(t74764, Value((num(y_40324) - 0.12)), 0); }) && ({ Value t74765 = element(l_40330, 3.0); less(t74765, add(y_40324, Value(0.12)), 1); })) && ({ Value t74767 = ({ const Value t74766[] = {element(l_40330, 0.0), element(l_40330, 2.0), a2_40322, b_40323}; call(G.cross4_4518, undefined, t74766, uint32_t(4)); }); less(t74767, Value((0.8 * (num(b_40323) - num(a2_40322)))), 1); })));
}
// w 138767
Value f4777(Value x_40655, Value P15_40620, Value mid6_40643, Value b_40642, Box* x02_40638, Box* x12_40640, Value g_40646) { 
if (truthy(({ const Value t75188 = get(P15_40620, NM(1059), SITE(46763)); !truthy(t75188) ? t75188 : Value(equal(mid6_40643, null)); }))) {
return ({ const Value t75189 = P15_40620; ({ const Value t75190[] = {x_40655, b_40642}; invoke(t75189, NM(1059), SITE(46764), t75190, uint32_t(2)); }); });
}
Value m3_40656 = ({ const Value t75192 = mid6_40643; !t75192.none() ? t75192 : Value((num(({ Value t75191 = x02_40638->v; add(t75191, x12_40640->v); })) / 2.0)); });
return listed({({ Value t75194 = element(g_40646, 0.0); add(t75194, Value(({ Value t75193 = element(get(P15_40620, NM(1880), SITE(46765)), 0.0); (num(t75193) * (num(x_40655) - num(m3_40656))); }))); }), ({ Value t75196 = element(g_40646, 2.0); add(t75196, Value(({ Value t75195 = element(get(P15_40620, NM(1880), SITE(46766)), 1.0); (num(t75195) * (num(x_40655) - num(m3_40656))); }))); })});
}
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
// out10 140908
double f4970(double b_41943, double H7_41932, Value n3_41933, Value sd_41903, Value C7_41906, Value X_41920, double z_41912) { Globals& G = *now_; 
return ({ double t77561 = (Jmin(9.0, (H7_41932 * 0.07)) * ((num(n3_41933) - 1.0) - b_41943)); (t77561 + (Jmin(5.0, (H7_41932 * 0.06)) * num(({ const Value t77560[] = {add(sd_41903, get(C7_41906, NM(221), SITE(48253))), Value((1631.0 + b_41943)), Value(((num(X_41920) / 26.0) + z_41912))}; call(G.noise_269, undefined, t77560, uint32_t(3)); })))); });
}
// split3 144156
Value f5015(Value poly2_42187, Value f3_42188) { 
Value v_42189 = ({ const Value t77797 = poly2_42187; ({ const Value t77798[] = {Value(function(w5016, "", 1, {f3_42188}, 2))}; invoke(t77797, NM(16), SITE(48358), t77798, uint32_t(1)); }); });
if (truthy(({ const Value t77799 = v_42189; ({ const Value t77800[] = {Value(function(w5017, "", 1, {}, 2))}; invoke(t77799, NM(529), SITE(48359), t77800, uint32_t(1)); }); }))) {
return listed({null, poly2_42187});
}
if (truthy(({ const Value t77801 = v_42189; ({ const Value t77802[] = {Value(function(w5018, "", 1, {}, 2))}; invoke(t77801, NM(529), SITE(48360), t77802, uint32_t(1)); }); }))) {
return listed({poly2_42187, null});
}
Value a2_42190 = Value(array()); Value b_42191 = Value(array());
(void)({ const Value t77803 = poly2_42187; ({ const Value t77804[] = {Value(function(w5019, "", 2, {poly2_42187, v_42189, a2_42190, b_42191}, 2))}; invoke(t77803, NM(21), SITE(48361), t77804, uint32_t(1)); }); });
return listed({(less(lengthOf(a2_42190, SITE(48362)), Value(2.0), 1) ? a2_42190 : null), (less(lengthOf(b_42191, SITE(48363)), Value(2.0), 1) ? b_42191 : null)});
}
// function 144207
Value w5033(const Call& c) { (void)c;     Value i_42283 = c[0]; 
return Value(less(i_42283, Value(0.0), 3));
}
// function 145204
Value w5223(const Call& c) { (void)c;   const Value rod4_42838 = c.fn->held_()[0];   
return rod4_42838;
}
// function 145273
Value w5240(const Call& c) { (void)c;   const Value wear5_43494 = c.fn->held_()[0]; const Value at__43480 = c.fn->held_()[1]; const Value V32_43481 = c.fn->held_()[2]; const Value x03_43495 = c.fn->held_()[3]; const Value N36_43482 = c.fn->held_()[4]; const Value put7_42604 = c.fn->held_()[5]; const Value names6_43476 = c.fn->held_()[6]; const Value c2_42569 = c.fn->held_()[7]; const double S44_42556 = num(c.fn->held_()[8]); const double TT_42558 = num(c.fn->held_()[9]); const Value V5_42603 = c.fn->held_()[10]; const Value len3_42562 = c.fn->held_()[11];  Value a2_43496 = c[0]; Value b_43497 = c[1]; Value e_43498 = c[2]; Value na_43499 = c[3]; Value nb_43500 = c[4]; Value ne_43501 = c[5]; Value k_43502 = c[6]; 
bool paint4_43503 = equal(k_43502, TX(120)); Value uv_43504 = (paint4_43503 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t79866 = at__43480; const Value t79867 = ({ const Value t79868 = element(wear5_43494, k_43502); truthy(t79868) ? t79868 : k_43502; }); Value t79865 = element(t79866, t79867); if (!truthy(t79865)) { t79865 = f5235(k_43502, ({ const Value t79869 = element(wear5_43494, k_43502); truthy(t79869) ? t79869 : k_43502; }), names6_43476, c2_42569, S44_42556, TT_42558); put(t79866, t79867, t79865); } t79865; })); Value A3_43505 = ({ const Value t79872 = ({ const Value t79870 = listed({a2_43496, b_43497, e_43498}); ({ const Value t79871[] = {V32_43481}; invoke(t79870, NM(16), SITE(49528), t79871, uint32_t(1)); }); }); ({ const Value t79873[] = {Value(function(w5241, "", 1, {x03_43495}, 2))}; invoke(t79872, NM(16), SITE(49529), t79873, uint32_t(1)); }); }); Value M32_43506 = ({ const Value t79874 = listed({na_43499, nb_43500, ne_43501}); ({ const Value t79875[] = {N36_43482}; invoke(t79874, NM(16), SITE(49530), t79875, uint32_t(1)); }); }); Value m3_43507 = ({ const Value t79876 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t79877[] = {Value(function(w5242, "", 1, {M32_43506}, 2))}; invoke(t79876, NM(16), SITE(49531), t79877, uint32_t(1)); }); });
Value u_43508 = ({ const Value t79878 = element(A3_43505, 1.0); ({ const Value t79879[] = {Value(function(w5243, "", 2, {A3_43505}, 2))}; invoke(t79878, NM(16), SITE(49532), t79879, uint32_t(1)); }); }); Value w2_43509 = ({ const Value t79880 = element(A3_43505, 2.0); ({ const Value t79881[] = {Value(function(w5244, "", 2, {A3_43505}, 2))}; invoke(t79880, NM(16), SITE(49533), t79881, uint32_t(1)); }); });
for (Walk t79882(((({ double t79896 = ({ double t79891 = ({ double t79886 = ({ double t79885 = ({ Value t79883 = element(u_43508, 1.0); (num(t79883) * num(element(w2_43509, 2.0))); }); (t79885 - ({ Value t79884 = element(u_43508, 2.0); (num(t79884) * num(element(w2_43509, 1.0))); })); }); (t79886 * num(element(m3_43507, 0.0))); }); (t79891 + ({ double t79890 = ({ double t79889 = ({ Value t79887 = element(u_43508, 2.0); (num(t79887) * num(element(w2_43509, 0.0))); }); (t79889 - ({ Value t79888 = element(u_43508, 0.0); (num(t79888) * num(element(w2_43509, 2.0))); })); }); (t79890 * num(element(m3_43507, 1.0))); })); }); (t79896 + ({ double t79895 = ({ double t79894 = ({ Value t79892 = element(u_43508, 0.0); (num(t79892) * num(element(w2_43509, 1.0))); }); (t79894 - ({ Value t79893 = element(u_43508, 1.0); (num(t79893) * num(element(w2_43509, 0.0))); })); }); (t79895 * num(element(m3_43507, 2.0))); })); }) >= 0.0) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79882.next();) { Value i_43516 = t79882.now();
(void)({ Value t79897 = element(A3_43505, i_43516); f5117(t79897, uv_43504, Value((paint4_43503 ? 1.0 : 0.0)), Value(0.0), element(M32_43506, i_43516), V5_42603, len3_42562); });
}
return undefined;
}
// pic4 145285
Value f5249(Value l_43528, Value which_43529, Value n3_43530, Value N36_43482, Value V32_43481, Value put7_42604, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558, Value V5_42603, Value len3_42562) { Globals& G = *now_; 
double r4_43531 = (equal(which_43529, TX(132)) ? 1.0 : 0.0); Value N8_43532 = f5238(({ const Value t79905[] = {n3_43530}; call(G.norm2_4766, undefined, t79905, uint32_t(1)); }));
for (Walk t79906(f5247(l_43528)); t79906.next();) { Value t_43533 = t79906.now();
for (Walk t79907(({ const Value t79908 = t_43533; ({ const Value t79909[] = {V32_43481}; invoke(t79908, NM(16), SITE(49536), t79909, uint32_t(1)); }); })); t79907.next();) { Value p_43534 = t79907.now();
(void)f5117(p_43534, ({ Value t79910 = (truthy(r4_43531) ? Value((-num(element(p_43534, 0.0)))) : element(p_43534, 0.0)); f5116(t79910, element(p_43534, 1.0), Value(r4_43531), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); }), Value(0.25), Value((r4_43531 + 1.0)), N8_43532, V5_42603, len3_42562);
}
}
return undefined;
}
Value w5249(const Call& c) { (void)c; const Value N36_43482 = c.fn->held_()[0]; const Value V32_43481 = c.fn->held_()[1]; const Value put7_42604 = c.fn->held_()[2]; const double tw_42566 = num(c.fn->held_()[3]); const double kE_42568 = num(c.fn->held_()[4]); const double S44_42556 = num(c.fn->held_()[5]); const double sideY_42565 = num(c.fn->held_()[6]); const double th2_42567 = num(c.fn->held_()[7]); const double TT_42558 = num(c.fn->held_()[8]); const Value V5_42603 = c.fn->held_()[9]; const Value len3_42562 = c.fn->held_()[10]; return Value(f5249(c[0], c[1], c[2], N36_43482, V32_43481, put7_42604, tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558, V5_42603, len3_42562)); }
// function 148854
Value w5343(const Call& c) { (void)c;     Value n3_44146 = c[0]; 
return Value((num(n3_44146) * 0.92));
}
// function 156101
Value w5396(const Call& c) { Globals& G = *now_; (void)c;     Value f3_44640 = c[0]; 
return glue({TX(2862), ({ const Value t82117[] = {f3_44640}; call(G.esc_5145, undefined, t82117, uint32_t(1)); }), TX(2804)});
}
// function 156702
Value w5418(const Call& c) { (void)c;   const double top3_44721 = num(c.fn->held_()[0]);  Value own9_44734 = c[0]; 
return Value(function(w5419, "", 2, {own9_44734, Value(top3_44721)}, 2));
}
// function 156889
Value w5438(const Call& c) { Globals& G = *now_; (void)c;   const Value restage2_44833 = c.fn->held_()[0];   
(void)(G.coming_5200 = true);
{ Finally fin_82482([&] {
(void)(G.coming_5200 = false);
});
{
(void)call(restage2_44833, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// dream2 171724
Value f5610(Value s2_45922, Box* die2_45678) { Globals& G = *now_; 
Value l_45923 = ({ const Value t84614 = global(NM(50), SITE(53245)); ({ const Value t84615[] = {G.DOOMED_131}; invoke(t84614, NM(112), SITE(53246), t84615, uint32_t(1)); }); }); Value gone2_45924 = ({ const Value t84616 = get(get(s2_45922, NM(2158), SITE(53247)), NM(2163), SITE(53248)); truthy(t84616) ? t84616 : Value(array()); }); double n3_45925 = std::floor(({ Value t84619 = ({ const Value t84617[] = {({ const Value t84618 = get(s2_45922, NM(516), SITE(53249)); truthy(t84618) ? t84618 : Value(1.0); }), Value(31.0), Value(7.0)}; call(die2_45678->v, undefined, t84617, uint32_t(3)); }); (num(t84619) * num(lengthOf(l_45923, SITE(53250)))); })); Value d_45926 = get(get(s2_45922, NM(2158), SITE(53251)), NM(2161), SITE(53252));
if (truthy(d_45926)) {
return listed({get(d_45926, NM(152), SITE(53253))});
}
return ({ const Value t84624 = ({ const Value t84622 = ({ const Value t84620 = l_45923; ({ const Value t84621[] = {Value(function(w5611, "", 2, {l_45923, Value(n3_45925)}, 2))}; invoke(t84620, NM(16), SITE(53254), t84621, uint32_t(1)); }); }); ({ const Value t84623[] = {Value(function(w5612, "", 1, {gone2_45924}, 2))}; invoke(t84622, NM(70), SITE(53255), t84623, uint32_t(1)); }); }); ({ const Value t84625[] = {Value(0.0), Value(2.0)}; invoke(t84624, NM(74), SITE(53256), t84625, uint32_t(2)); }); });
}
// function 173252
Value w5684(const Call& c) { (void)c;   const Value st6_46137 = c.fn->held_()[0]; const Value x_46138 = c.fn->held_()[1];  Value t2_46143 = c[0]; 
return ({ const bool t85182 = (!truthy(({ const Value t85174 = get(st6_46137, NM(2131), SITE(53759)); ({ const Value t85175[] = {element(t2_46143, 0.0)}; invoke(t85174, NM(443), SITE(53760), t85175, uint32_t(1)); }); })) && (less(get(x_46138, NM(126), SITE(53763)), Value(1.0), 0) ? (equal(element(t2_46143, 1.0), Value(1.0)) && equal(element(t2_46143, 2.0), Value(99.0))) : (({ Value t85176 = get(x_46138, NM(126), SITE(53761)); less(t85176, element(t2_46143, 1.0), 3); }) && ({ Value t85177 = get(x_46138, NM(126), SITE(53762)); less(t85177, element(t2_46143, 2.0), 2); })))); !t85182 ? Value(t85182) : ({ const bool t85181 = !truthy(element(t2_46143, 5.0)); t85181 ? Value(t85181) : ({ const Value t85178 = t2_46143; const Value t85179 = element(t85178, Value(5.0)); ({ const Value t85180[] = {x_46138}; call(t85179, t85178, t85180, uint32_t(1)); }); }); }); });
}
// function 174277
Value w5822(const Call& c) { (void)c;   const Value j_46584 = c.fn->held_()[0];  Value x_46628 = c[0]; 
return Value(!equal(x_46628, j_46584));
}
// within4 174335
Value f5826(Value l_46647, double most2_46648) { 
Value c2_46649 = get(l_46647, NM(1146), SITE(55034));
while ((((f5778(c2_46649) * 1.06) > most2_46648) && less(get(c2_46649, NM(6), SITE(55035)), Value(40.0), 1))) {
(void)({ const Value t86589 = c2_46649; const Value t86591 = get(t86589, NM(6), SITE(55036)); const double t86592 = (num(t86591) - 4.0); set(t86589, NM(6), Value(t86592), SITE(55037)); t86592; });
}
while ((((f5778(c2_46649) * 1.06) > most2_46648) && less(get(c2_46649, NM(2008), SITE(55038)), Value(30.0), 1))) {
(void)({ const Value t86593 = c2_46649; const Value t86595 = get(t86593, NM(2008), SITE(55039)); const double t86596 = (num(t86595) - 4.0); set(t86593, NM(2008), Value(t86596), SITE(55040)); t86596; });
}
while ((((f5778(c2_46649) * 1.06) > most2_46648) && less(get(c2_46649, NM(2001), SITE(55041)), Value(30.0), 1))) {
(void)({ const Value t86597 = c2_46649; const Value t86599 = get(t86597, NM(2001), SITE(55042)); const double t86600 = (num(t86599) - 4.0); set(t86597, NM(2001), Value(t86600), SITE(55043)); t86600; });
}
(void)({ const double t86601 = Jmin(num(get(l_46647, NM(751), SITE(55044))), most2_46648); set(l_46647, NM(751), Value(t86601), SITE(55045)); t86601; });
return l_46647;
}
// function 174473
Value w5850(const Call& c) { (void)c;   const Value s2_46713 = c.fn->held_()[0];  Value n3_46719 = c[0]; 
return Value((!truthy(({ Value t86803 = get(s2_46713, NM(2158), SITE(55222)); element(t86803, add(TX(3059), n3_46719)); })) && !truthy(({ const Value t86804 = get(s2_46713, NM(2160), SITE(55223)); ({ const Value t86805[] = {Value(function(w5851, "", 1, {n3_46719}, 2))}; invoke(t86804, NM(73), SITE(55224), t86805, uint32_t(1)); }); }))));
}
// function 174473
Value w5851(const Call& c) { (void)c;   const Value n3_46719 = c.fn->held_()[0];  Value x_46720 = c[0]; 
return Value(equal(get(x_46720, NM(1633), SITE(55225)), n3_46719));
}
// myPart 176024
Value f5921(Value s2_46989, Value car3_46990, Value cost_46991) { Globals& G = *now_; 
Value v_46992 = ({ const Value t87917[] = {({ const Value t87918[] = {cost_46991, Value(0.0), Value(Jmax(0.0, ({ Value t87920 = get(car3_46990, NM(2286), SITE(56399)); (num(t87920) - num(({ const Value t87919 = get(car3_46990, NM(2383), SITE(56400)); truthy(t87919) ? t87919 : Value(0.0); }))); })))}; call(G.clamp43_5752, undefined, t87918, uint32_t(3)); })}; call(G.round52_5757, undefined, t87917, uint32_t(1)); });
(void)({ const Value t87922 = add(({ const Value t87921 = get(car3_46990, NM(2383), SITE(56401)); truthy(t87921) ? t87921 : Value(0.0); }), v_46992); set(car3_46990, NM(2383), t87922, SITE(56402)); t87922; });
if (truthy(v_46992)) {
(void)f5774(s2_46989, Value((-num(v_46992))), TX(3304));
}
return v_46992;
}
// function 177722
Value w6072(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47487 = c[0]; 
return ({ const Value t89626[] = {p3_47487}; call(G.can_2466, undefined, t89626, uint32_t(1)); });
}
// function 177757
Value w6083(const Call& c) { (void)c;     Value p2_47521 = c[0]; 
(void)({ const Value t89705 = p2_47521; ({ const Value t89706[] = {TX(4181), TX(4182)}; invoke(t89705, NM(473), SITE(57903), t89706, uint32_t(2)); }); });
return undefined;
}
// function 178575
Value w6120(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47684 = c.fn->held_()[0]; const Value y_47693 = c.fn->held_()[1]; const double v_47692 = num(c.fn->held_()[2]); const double d_47685 = num(c.fn->held_()[3]); const Value G23_47682 = c.fn->held_()[4]; const Value show4_47694 = c.fn->held_()[5]; const Value x_47688 = c.fn->held_()[6]; const bool clu_47689 = truthy(c.fn->held_()[7]); const Value t_47691 = c.fn->held_()[8];  Value p_47698 = c[0]; 
(void)({ const Value t90054 = p_47698; ({ const Value t90055[] = {X_47684, Value(0.0), Value(function(w6121, "", 1, {y_47693, Value(v_47692)}, 2)), Value(0.0), Value((-d_47685)), Value(1.0)}; invoke(t90054, NM(638), SITE(58169), t90055, uint32_t(6)); }); });
(void)({ const Value t90056 = p_47698; ({ const Value t90057[] = {X_47684, y_47693, Value(function(w6122, "", 1, {G23_47682, Value(v_47692)}, 2)), Value(0.0), get(G23_47682, NM(2418), SITE(58170)), Value(1.0)}; invoke(t90056, NM(638), SITE(58171), t90057, uint32_t(6)); }); });
if (truthy(show4_47694)) {
(void)({ const Value t90058 = p_47698; ({ const Value t90059[] = {Value((num(x_47688) - (d_47685 * 0.5))), Value((G.LIE_6091 + 0.36)), Value(function(w6123, "", 1, {Value(clu_47689), t_47691}, 2)), Value((clu_47689 ? 0.0 : (0.1 * std::sin((num(t_47691) * 2.0))))), Value((clu_47689 ? 1.1 : 0.9))}; invoke(t90058, NM(638), SITE(58172), t90059, uint32_t(5)); }); });
}
return undefined;
}
// function 180752
Value w6310(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_48335 = c.fn->held_()[0]; const double L5_48334 = num(c.fn->held_()[1]);   
return ({ const Value t91923[] = {p3_48335, Value(L5_48334), TX(4485)}; call(G.spanner_2463, undefined, t91923, uint32_t(3)); });
}
// x 181912
double f6394(double t_48548, double run9_48540, double t1_48539) { Globals& G = *now_; 
return ((-run9_48540) * ({ double t92565 = (1.0 - (num(({ const Value t92563[] = {Value(t_48548), Value(0.0), Value(t1_48539)}; call(G.S37_6242, undefined, t92563, uint32_t(3)); })) * 0.25)); (t92565 - (0.75 * num(({ const Value t92564[] = {Value((t_48548 / t1_48539))}; call(G.clamp52_6238, undefined, t92564, uint32_t(1)); })))); }));
}
// function 182049
Value w6417(const Call& c) { (void)c;   const double j_48628 = num(c.fn->held_()[0]);  Value p2_48632 = c[0]; 
{ double n3_48633 = 0.0;
for (; (n3_48633 < 3.0); (n3_48633 = (n3_48633 + 1.0))) {
(void)({ const Value t92698 = p2_48632; ({ const Value t92699[] = {Value(0.0), Value(((0.1 + (n3_48633 * 0.08)) + j_48628)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4712), Value((0.3 - (n3_48633 * 0.08))), TX(22)}), Value(0.012)}; invoke(t92698, NM(275), SITE(59560), t92699, uint32_t(7)); }); });
} }
return undefined;
}
// ditched 182263
Value f6498(Value c2_48867) { 
const Value t93066 = c2_48867; needObject(t93066); Value P15_48868 = get(t93066, NM(892), SITE(59843)); Value G23_48869 = get(t93066, NM(678), SITE(59844)); Value X_48870 = get(P15_48868, NM(7), SITE(59845)); double len3_48871 = 13.0;

return made(SHAPE(1043), {Value(len3_48871), listed({Value(6.8)}), Value(function(w6500, "view", 1, {P15_48868}, 2)), listed({listed({Value(2.6), TX(3052), TX(4732)}), listed({Value(8.6), TX(3637), TX(4733)})}), listed({listed({Value(0.1), TX(4727), Value(0.0), Value(0.5), Value(len3_48871)}), listed({Value(1.0), TX(4734), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4728), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(2062), Value(0.0), Value(0.2), Value(len3_48871)})}), Value(function(w6501, "at", 1, {P15_48868, X_48870}, 0))});
}
Value w6498(const Call& c) { (void)c;  return Value(f6498(c[0])); }
// view 182337
Value w6516(const Call& c) { Globals& G = *now_; (void)c;   const double c1_48925 = num(c.fn->held_()[0]); const double c22_48926 = num(c.fn->held_()[1]); const Value v_48921 = c.fn->held_()[2]; const Value m3_48923 = c.fn->held_()[3]; const Value G23_48920 = c.fn->held_()[4]; const Value P15_48919 = c.fn->held_()[5];  Value t_48930 = c[0]; 
return (truthy(({ const Value t93179[] = {t_48930, Value(c1_48925), Value(c22_48926)}; call(G.on7_6243, undefined, t93179, uint32_t(3)); })) ? (truthy(v_48921) ? listed({add(element(m3_48923, 0.0), Value(0.05)), element(m3_48923, 1.0), Value(5.2)}) : listed({add(get(G23_48920, NM(186), SITE(59910)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_48919, NM(186), SITE(59911)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 185516
Value w6712(const Call& c) { (void)c;   const Value s2_49770 = c.fn->held_()[0];  Value q3_49780 = c[0]; 
return ({ const Value t94758 = get(q3_49780, NM(2332), SITE(60950)); !truthy(t94758) ? t94758 : Value(!truthy(({ Value t94754; t94754 = ({ const Value t94757 = ({ const Value t94755 = get(s2_49770, NM(1318), SITE(60951)); ({ const Value t94756[] = {Value(function(w6713, "", 1, {q3_49780}, 2))}; invoke(t94755, NM(208), SITE(60952), t94756, uint32_t(1)); }); }); if (t94757.none()) goto L94753; get(t94757, NM(2332), SITE(60953)); }); L94753: t94754; }))); });
}
// function 185668
Value w6754(const Call& c) { Globals& G = *now_; (void)c;   const Value table11_49908 = c.fn->held_()[0]; const Value t_49911 = c.fn->held_()[1]; const double B14_49907 = num(c.fn->held_()[2]); const Value d_49900 = c.fn->held_()[3]; const Value pour_49912 = c.fn->held_()[4]; const bool late3_49913 = truthy(c.fn->held_()[5]);  Value p_49928 = c[0]; 
(void)({ const Value t94908 = p_49928; ({ const Value t94909[] = {table11_49908, Value(0.0), Value(function(w6755, "", 1, {t_49911, Value(B14_49907), d_49900}, 2))}; invoke(t94908, NM(638), SITE(61062), t94909, uint32_t(3)); }); });
Value q2_49929 = (truthy(pour_49912) ? listed({add(table11_49908, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_49913 ? null : listed({add(table11_49908, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_49929)) {
(void)({ const Value t94910 = p_49928; ({ const Value t94911[] = {element(q2_49929, 0.0), element(q2_49929, 1.0), Value(function(w6758, "", 1, {}, 2)), element(q2_49929, 2.0)}; invoke(t94910, NM(638), SITE(61063), t94911, uint32_t(4)); }); });
}
if (truthy(({ const Value t94912[] = {t_49911, Value((B14_49907 + 0.9)), Value((B14_49907 + 3.0))}; call(G.on12_6413, undefined, t94912, uint32_t(3)); }))) {
(void)({ const Value t94913 = p_49928; ({ const Value t94914[] = {listed({listed({add(table11_49908, Value(0.06)), Value(1.33)}), listed({add(table11_49908, Value(0.03)), Value(1.12)}), listed({add(table11_49908, Value(0.02)), Value(0.95)})}), TX(4916), Value(0.012)}; invoke(t94913, NM(117), SITE(61064), t94914, uint32_t(3)); }); });
}
return undefined;
}
// function 185675
Value w6757(const Call& c) { (void)c;   const Value t_49911 = c.fn->held_()[0];  Value p3_49933 = c[0]; 
{ double n3_49934 = 0.0;
for (; (n3_49934 < 3.0); (n3_49934 = (n3_49934 + 1.0))) {
{
Value f3_49935 = f379(t_49911, 0.5, n3_49934, Value(3.0), undefined);
(void)({ const Value t94930 = p3_49933; ({ const Value t94931[] = {Value((0.03 * std::sin(({ double t94932 = (num(f3_49935) * 7.0); (t94932 + n3_49934); })))), Value((0.95 + (num(f3_49935) * 0.3))), Value((0.02 + (0.03 * num(f3_49935)))), glue({TX(4921), Value((0.3 * (1.0 - num(f3_49935)))), TX(22)}), Value(0.0)}; invoke(t94930, NM(171), SITE(61072), t94931, uint32_t(5)); }); });
}
} }
return undefined;
}
// r4 192692
Value f6807(Value e_50153, Box* m3_50163) { Globals& G = *now_; 
return ({ const Value t95534[] = {get(e_50153, NM(516), SITE(61539)), Value(977.0), (m3_50163->v = Value((num(m3_50163->v) + 1.0)))}; call(G.hash_268, undefined, t95534, uint32_t(3)); });
}
Value w6807(const Call& c) { (void)c; const Value e_50153 = c.fn->held_()[0]; Box* m3_50163 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f6807(e_50153, m3_50163)); }
// function 192701
Value w6811(const Call& c) { (void)c;   const Value out10_50162 = c.fn->held_()[0];  Value o_50175 = c[0]; 
return Value((!f6808(o_50175) && !truthy(({ const Value t95537 = out10_50162; ({ const Value t95538[] = {Value(function(w6812, "", 1, {o_50175}, 2))}; invoke(t95537, NM(73), SITE(61543), t95538, uint32_t(1)); }); }))));
}
// set8 195271
Value f6853(Value v_50323, Value key7_50319, Value el2_50318) { Globals& G = *now_; 
(void)({ const Value t96109 = v_50323; put(G.S43_6810, key7_50319, t96109); t96109; });
(void)({ const Value t96110 = get(el2_50318, NM(18), SITE(62201)); ({ const Value t96111[] = {TX(3233), Value(less(v_50323, Value(0.0), 1))}; invoke(t96110, NM(19), SITE(62202), t96111, uint32_t(2)); }); });
(void)({ Value t96113 = get(get(el2_50318, NM(2573), SITE(62203)), NM(22), SITE(62204)); ({ const Value t96112 = add(Value((num(v_50323) * 100.0)), TX(5114)); set(t96113, NM(42), t96112, SITE(62205)); t96112; }); });
(void)({ const Value t96114 = el2_50318; ({ const Value t96115[] = {TX(5115), Value(Jround((num(v_50323) * 100.0)))}; invoke(t96114, NM(106), SITE(62206), t96115, uint32_t(2)); }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w6853(const Call& c) { (void)c; const Value key7_50319 = c.fn->held_()[0]; const Value el2_50318 = c.fn->held_()[1]; return Value(f6853(c[0], key7_50319, el2_50318)); }
// function 198060
Value w6906(const Call& c) { (void)c;   const Value used_50463 = c.fn->held_()[0];  Value n3_50472 = c[0]; 
return Value(!truthy(({ const Value t96998 = used_50463; ({ const Value t96999[] = {n3_50472}; invoke(t96998, NM(443), SITE(63149), t96999, uint32_t(1)); }); })));
}
// querySelector 11
Value w6937(const Call& c) { (void)c;      
return null;
}
// fit 347
Value w6983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_50666 = ({ const Value t98283 = get(self, NM(547), SITE(64553)); invoke(t98283, NM(11), SITE(64554), nullptr, uint32_t(0)); }); double d_50667 = ({ Value t98285 = (truthy(get(self, NM(721), SITE(64557))) ? get(get(self, NM(721), SITE(64555)), NM(3), SITE(64556)) : Value(3.0)); Jmin(num(t98285), num(({ const Value t98284 = global(NM(422), SITE(64558)); truthy(t98284) ? t98284 : Value(1.0); }))); }); double w_50668 = Jround(num(get(r4_50666, NM(29), SITE(64559)))); Value tail4_50669 = (truthy(get(self, NM(64), SITE(64561))) ? get(G.HUD_71, NM(394), SITE(64560)) : Value(0.0)); double h4_50670 = (Jround(num(get(r4_50666, NM(42), SITE(64562)))) - num(tail4_50669));
if ((!truthy(w_50668) || !(h4_50670 > 0.0))) {
{
(void)({ const double t98287 = ({ const double t98286 = 0.0; set(self, NM(140), Value(t98286), SITE(64563)); t98286; }); set(self, NM(4), Value(t98287), SITE(64564)); t98287; });
return undefined;
}
}
if ((((equal(Value(w_50668), get(self, NM(4), SITE(64565))) && equal(Value(h4_50670), get(self, NM(140), SITE(64566)))) && equal(Value(d_50667), get(self, NM(473), SITE(64567)))) && equal(tail4_50669, get(self, NM(394), SITE(64568))))) {
return undefined;
}
(void)({ const double t98288 = w_50668; set(self, NM(4), Value(t98288), SITE(64569)); t98288; });
(void)({ const double t98289 = h4_50670; set(self, NM(140), Value(t98289), SITE(64570)); t98289; });
(void)({ const Value t98290 = tail4_50669; set(self, NM(394), t98290, SITE(64571)); t98290; });
(void)({ const double t98291 = d_50667; set(self, NM(473), Value(t98291), SITE(64572)); t98291; });
(void)({ const bool t98292 = true; set(self, NM(2580), Value(t98292), SITE(64573)); t98292; });
(void)({ Value t98294; t98294 = ({ const Value t98295 = self; const Value t98296 = get(t98295, NM(2699), SITE(64574)); if (t98296.none()) goto L98293; call(t98296, t98295, nullptr, uint32_t(0)); }); L98293: t98294; });
return undefined;
}
// setCar 555
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_50750 = c[0]; 
(void)({ const Value t98507 = ({ const Value t98506[] = {car3_50750}; call(G.channels_63, undefined, t98506, uint32_t(1)); }); set(self, NM(127), t98507, SITE(64795)); t98507; });
(void)({ const Value t98508 = Value(object()); set(self, NM(2708), t98508, SITE(64796)); t98508; });
(void)({ const Value t98509 = get(self, NM(1005), SITE(64797)); invoke(t98509, NM(478), SITE(64798), nullptr, uint32_t(0)); });
(void)({ const bool t98510 = true; set(get(self, NM(103), SITE(64799)), NM(2580), Value(t98510), SITE(64800)); t98510; });
return undefined;
}
// function 832
Value w7054(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50885 = c.fn->held_()[0]; Box* X_50898 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_50889 = c.fn->held_()[2]; const Value fz_50896 = c.fn->held_()[3]; const Value grey2_50897 = c.fn->held_()[4]; const Value W9_50900 = c.fn->held_()[5]; const double gap3_50902 = num(c.fn->held_()[6]);  Value q2_50913 = c[0]; Value i_50914 = c[1]; 
(void)({ const Value t98849[] = {x_50885, ({ const Value t98850 = get(q2_50913, NM(638), SITE(65100)); truthy(t98850) ? t98850 : q2_50913; }), X_50898->v, y_50889, fz_50896, grey2_50897}; call(G.figure_105, undefined, t98849, uint32_t(6)); });
(void)(X_50898->v = ({ Value t98851 = X_50898->v; add(t98851, add(element(W9_50900, i_50914), Value(gap3_50902))); }));
return undefined;
}
// flank 907
Value w7066(const Call& c) { Globals& G = *now_; (void)c;     Value w_50982 = c[0]; 
return (truthy(get(G.HUD_71, NM(474), SITE(65170))) ? Value(0.0) : (truthy(call(G.roomy_75, undefined, nullptr, uint32_t(0))) ? call(G.slim_77, undefined, nullptr, uint32_t(0)) : (truthy(get(G.upright_67, NM(2579), SITE(65169))) ? ({ const Value t98965[] = {Value((num(w_50982) * 0.185)), Value(60.0), Value(84.0)}; call(G.clamp_34, undefined, t98965, uint32_t(3)); }) : (truthy(({ const Value t98967 = get(G.low_68, NM(2579), SITE(65168)); !truthy(t98967) ? t98967 : call(G.there_69, undefined, nullptr, uint32_t(0)); })) ? ({ const Value t98966[] = {Value((num(w_50982) * 0.2)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t98966, uint32_t(3)); }) : Value(0.0)))));
}
// part3 1944
Value f7203(double m3_51683, Value n3_51684, double hot3_51685, Value clk2_51402, Value p_51675, Value W9_51678, Value dim15_51679) { 
{ double k_51687 = 0.0;
for (; (k_51687 <= 4.0); (k_51687 = (k_51687 + 1.0))) {
{
Value w2_51688 = ({ const Value t100567[] = {Value(((m3_51683 - 34.0) + (k_51687 * 17.0)))}; call(clk2_51402, undefined, t100567, uint32_t(1)); }); double c2_51689 = std::cos(num(w2_51688)); double s2_51690 = std::sin(num(w2_51688));
(void)({ const Value t100568 = p_51675; ({ const Value t100569[] = {((k_51687 == hot3_51685) ? TX(5704) : W9_51678), Value((truthy(Jmod(k_51687, 2.0)) ? 1.0 : 1.9)), Value(((-108.0) + (c2_51689 * 37.0))), Value(((-38.0) + (s2_51690 * 37.0))), Value(((-108.0) + (c2_51689 * 31.5))), Value(((-38.0) + (s2_51690 * 31.5)))}; invoke(t100568, NM(49), SITE(66437), t100569, uint32_t(6)); }); });
}
} }
Value w_51686 = ({ const Value t100570[] = {Value(m3_51683)}; call(clk2_51402, undefined, t100570, uint32_t(1)); });
(void)({ const Value t100571 = p_51675; ({ const Value t100572[] = {n3_51684, Value(((-108.0) + (std::cos(num(w_51686)) * 17.0))), Value(((-38.0) + (std::sin(num(w_51686)) * 17.0))), Value(6.6), dim15_51679, made(SHAPE(1311), {Value(5.2), Value(20.0)})}; invoke(t100571, NM(440), SITE(66438), t100572, uint32_t(6)); }); });
return undefined;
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
// live 2985
Value w7282(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1];  Value p_52283 = c[0]; Value S44_52284 = c[1]; Value D11_52285 = c[2]; Value v_52286 = c[3]; 
Value t_52287 = get(v_52286, NM(174), SITE(67333)); Value I2_52288 = TX(6002); Value off3_52289 = TX(6003); Value on14_52290 = listed({({ const Value t102099 = get(v_52286, NM(220), SITE(67334)); !truthy(t102099) ? t102099 : Value((less(({ const Value t102097 = get(t_52287, NM(2710), SITE(67335)); !t102097.none() ? t102097 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t102098 = get(t_52287, NM(2711), SITE(67336)); truthy(t102098) ? t102098 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_52287, NM(2712), SITE(67337))))});
(void)({ const Value t102100 = listed({listed({Value(43.0), Value((-86.0)), TX(6004)}), listed({Value(149.0), Value((-86.0)), TX(5500)})}); ({ const Value t102101[] = {Value(function(w7283, "", 2, {p_52283, v_52286, on14_52290}, 2))}; invoke(t102100, NM(21), SITE(67338), t102101, uint32_t(1)); }); });
(void)({ const Value t102102 = p_52283; ({ const Value t102103[] = {get(v_52286, NM(1119), SITE(67339)), Value(74.0), Value(56.0), Value(22.0), I2_52288, off3_52289, made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t102102, NM(2754), SITE(67340), t102103, uint32_t(7)); }); });
(void)({ const Value t102104 = p_52283; ({ const Value t102105[] = {get(v_52286, NM(38), SITE(67341)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t102106 = v_52286; ({ const Value t102107[] = {I2_52288, TX(6005)}; invoke(t102106, NM(190), SITE(67342), t102107, uint32_t(2)); }); }), off3_52289, made(SHAPE(1334), {Value(20.0), Value(0.08)})}; invoke(t102104, NM(2754), SITE(67343), t102105, uint32_t(7)); }); });
(void)({ const Value t102108 = p_52283; ({ const Value t102109[] = {Value(98.0), Value((-22.0)), ({ const Value t102110[] = {Value(((-120.0) + (240.0 * num(({ const Value t102111[] = {Value((num((truthy(get(v_52286, NM(220), SITE(67345))) ? ({ const Value t102112 = get(t_52287, NM(2070), SITE(67344)); truthy(t102112) ? t102112 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp67_51404, undefined, t102111, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102110, uint32_t(1)); }), TX(5537), Value(43.0), Value(4.0), TX(6006), Value(10.0)}; invoke(t102108, NM(1520), SITE(67346), t102109, uint32_t(8)); }); });
(void)({ const Value t102113 = p_52283; ({ const Value t102114[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t102115 = p_52283; ({ const Value t102116[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(6007), TX(4832)}; invoke(t102115, NM(335), SITE(67347), t102116, uint32_t(6)); }); })}; invoke(t102113, NM(349), SITE(67348), t102114, uint32_t(4)); }); });
(void)({ const Value t102117 = p_52283; ({ const Value t102118[] = {Value((-66.0)), Value((-2.0)), ({ const Value t102119 = p_52283; ({ const Value t102120[] = {S44_52284, get(v_52286, NM(0), SITE(67349))}; invoke(t102119, NM(1510), SITE(67350), t102120, uint32_t(2)); }); }), TX(5537), Value(76.0), Value(5.4), TX(6006), Value(17.0)}; invoke(t102117, NM(1520), SITE(67351), t102118, uint32_t(8)); }); });
(void)({ const Value t102121 = p_52283; ({ const Value t102122[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t102123 = p_52283; ({ const Value t102124[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(6008), TX(4832)}; invoke(t102123, NM(335), SITE(67352), t102124, uint32_t(6)); }); })}; invoke(t102121, NM(349), SITE(67353), t102122, uint32_t(4)); }); });
(void)({ const Value t102125 = p_52283; ({ const Value t102126[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5934)}; invoke(t102125, NM(48), SITE(67354), t102126, uint32_t(5)); }); });
return undefined;
}
// function 3109
Value w7294(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52361 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52366 = c.fn->held_()[3]; const Value hub2_52367 = c.fn->held_()[4];  Value f3_52368 = c[0]; Value i_52369 = c[1]; 
const Value t102314 = listOf(element(get(self, NM(1262), SITE(67466)), i_52369)); Value X_52370 = element(t102314, 0.0); Value y_52371 = element(t102314, 1.0); Value r4_52372 = element(t102314, 5.0); double q2_52373 = (num(r4_52372) / 26.0);
(void)({ const Value t102315 = p_52361; ({ const Value t102316[] = {X_52370, y_52371, ({ const Value t102317[] = {Value(((-120.0) + (240.0 * num(({ const Value t102318[] = {f3_52368, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102318, uint32_t(3)); })))))}; call(clk2_51402, undefined, t102317, uint32_t(1)); }), TX(5566), Value((21.0 * q2_52373)), Value(2.2), N8_52366, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102315, NM(1520), SITE(67467), t102316, uint32_t(9)); }); });
(void)({ const Value t102319 = p_52361; ({ const Value t102320[] = {X_52370, y_52371, Value((5.0 * q2_52373)), hub2_52367}; invoke(t102319, NM(349), SITE(67468), t102320, uint32_t(4)); }); });
(void)({ const Value t102321 = p_52361; ({ const Value t102322[] = {X_52370, y_52371, Value((5.0 * q2_52373)), Value(0.7), TX(6018)}; invoke(t102321, NM(48), SITE(67469), t102322, uint32_t(5)); }); });
return undefined;
}
// q2 6288
Value w7552(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_53843 = c.fn->held_()[0];  Value i_53849 = c[0]; Value f3_53850 = c[1]; 
return ({ const Value t106075 = p_53843; ({ Arr* t106076 = array(5); spread(t106076, element(get(self, NM(552), SITE(69834)), i_53849)); t106076->push(Value((-120.0))); t106076->push(Value(120.0)); t106076->push(f3_53850); t106076->push(TX(5984)); const Value t106076r = invoke(t106075, NM(2753), SITE(69835), t106076->a, uint32_t(t106076->n)); keep(t106076); t106076r; }); });
}
// live 6729
Value w7606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54052 = c[0]; Value S44_54053 = c[1]; Value D11_54054 = c[2]; Value v_54055 = c[3]; 
(void)({ const Value t106704[] = {Value(38.0), Value(function(w7607, "", 2, {v_54055, S44_54053, p_54052, self}, 2))}; call(G.rowOf_175, undefined, t106704, uint32_t(2)); });
(void)({ const Value t106705 = p_54052; ({ const Value t106706[] = {get(v_54055, NM(1119), SITE(70245)), Value((-2.0)), Value(5.0), Value(38.0), TX(6647), TX(6648), made(SHAPE(1302), {Value(3.0), Value(78.0)})}; invoke(t106705, NM(343), SITE(70246), t106706, uint32_t(7)); }); });
(void)({ const Value t106707 = p_54052; ({ const Value t106708[] = {get(v_54055, NM(2755), SITE(70247)), Value(54.0), Value(18.0), Value(9.0), TX(6649), made(SHAPE(1301), {Value(24.0)})}; invoke(t106707, NM(39), SITE(70248), t106708, uint32_t(6)); }); });
(void)({ const Value t106709 = p_54052; ({ const Value t106710[] = {get(v_54055, NM(38), SITE(70249)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t106711 = v_54055; ({ const Value t106712[] = {TX(6647), TX(6650)}; invoke(t106711, NM(190), SITE(70250), t106712, uint32_t(2)); }); }), TX(6648)}; invoke(t106709, NM(343), SITE(70251), t106710, uint32_t(6)); }); });
Value f3_54056 = (truthy(get(v_54055, NM(72), SITE(70254))) ? Value(1.0) : (truthy(get(v_54055, NM(220), SITE(70253))) ? ({ const Value t106713[] = {get(v_54055, NM(174), SITE(70252)), D11_54054}; call(G.fuel_157, undefined, t106713, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t106714 = p_54052; ({ const Value t106715[] = {TX(5491), Value(108.0), Value((-8.0)), Value(8.4), TX(6649)}; invoke(t106714, NM(39), SITE(70255), t106715, uint32_t(5)); }); });
(void)({ const Value t106716[] = {Value(8.0), Value(function(w7608, "", 2, {p_54052, f3_54056}, 2))}; call(G.rowOf_175, undefined, t106716, uint32_t(2)); });
return undefined;
}
// lamp8 7406
Value f7665(Value px3_54432, double r4_54433, Value c2_54434, Value lit9_54435, Value x_54411, Value y_54425) { Globals& G = *now_; 
if (truthy(lit9_54435)) {
{
(void)({ const double t107697 = 0.22; set(x_54411, NM(30), Value(t107697), SITE(71274)); t107697; });
(void)({ const Value t107698 = c2_54434; set(x_54411, NM(27), t107698, SITE(71275)); t107698; });
(void)({ const Value t107699 = x_54411; invoke(t107699, NM(119), SITE(71276), nullptr, uint32_t(0)); });
(void)({ const Value t107700 = x_54411; ({ const Value t107701[] = {px3_54432, y_54425, Value((r4_54433 * 1.5)), Value(0.0), Value(G.TAU2_135)}; invoke(t107700, NM(275), SITE(71277), t107701, uint32_t(5)); }); });
(void)({ const Value t107702 = x_54411; invoke(t107702, NM(204), SITE(71278), nullptr, uint32_t(0)); });
(void)({ const double t107703 = 1.0; set(x_54411, NM(30), Value(t107703), SITE(71279)); t107703; });
}
}
(void)({ const Value t107704 = (truthy(lit9_54435) ? c2_54434 : TX(683)); set(x_54411, NM(27), t107704, SITE(71280)); t107704; });
(void)({ const Value t107705 = x_54411; invoke(t107705, NM(119), SITE(71281), nullptr, uint32_t(0)); });
(void)({ const Value t107706 = x_54411; ({ const Value t107707[] = {px3_54432, y_54425, Value(r4_54433), Value(0.0), Value(G.TAU2_135)}; invoke(t107706, NM(275), SITE(71282), t107707, uint32_t(5)); }); });
(void)({ const Value t107708 = x_54411; invoke(t107708, NM(204), SITE(71283), nullptr, uint32_t(0)); });
(void)({ const Value t107709 = (truthy(lit9_54435) ? c2_54434 : TX(5637)); set(x_54411, NM(289), t107709, SITE(71284)); t107709; });
(void)({ const double t107710 = 1.0; set(x_54411, NM(290), Value(t107710), SITE(71285)); t107710; });
(void)({ const Value t107711 = x_54411; invoke(t107711, NM(291), SITE(71286), nullptr, uint32_t(0)); });
return undefined;
}
// scale 8371
Value w7788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54944 = c[0]; Value c2_54945 = c[1]; Value ink2_54946 = c[2]; 
const Value t108713 = c2_54945; needObject(t108713); Value r4_54947 = get(t108713, NM(61), SITE(72179)); Value n3_54948 = get(t108713, NM(815), SITE(72180)); const Value t108714 = listOf(get(c2_54945, NM(103), SITE(72181))); Value lo_54949 = element(t108714, 0.0); Value hi_54950 = element(t108714, 1.0); Value kc_54951 = get(p_54944, NM(2789), SITE(72182)); Value X_54952 = ({ Value t108715 = get(c2_54945, NM(7), SITE(72183)); add(t108715, element(get(c2_54945, NM(442), SITE(72184)), 0.0)); }); Value Y_54953 = ({ Value t108716 = get(c2_54945, NM(485), SITE(72185)); add(t108716, element(get(c2_54945, NM(442), SITE(72186)), 1.0)); }); double ro_54954 = (num(r4_54947) * ((less(get(c2_54945, NM(2804), SITE(72190)), Value(0.9), 1) && !truthy(get(c2_54945, NM(488), SITE(72191)))) ? 0.92 : (truthy(({ const Value t108717 = element(get(c2_54945, NM(442), SITE(72188)), 0.0); truthy(t108717) ? t108717 : element(get(c2_54945, NM(442), SITE(72189)), 1.0); })) ? (truthy(get(c2_54945, NM(488), SITE(72187))) ? 1.0 : 0.8) : 0.9))); Value I2_54955 = get(c2_54945, NM(1302), SITE(72192));
(void)({ const Value t108718 = lo_54949; set(c2_54945, NM(319), t108718, SITE(72193)); t108718; });
(void)({ const Value t108719 = hi_54950; set(c2_54945, NM(320), t108719, SITE(72194)); t108719; });
if (truthy(get(c2_54945, NM(775), SITE(72195)))) {
{
}
}
if (truthy(get(c2_54945, NM(585), SITE(72196)))) {
{
Value a2_54959 = ({ const Value t108720 = self; ({ const Value t108721[] = {c2_54945, element(get(c2_54945, NM(585), SITE(72197)), 0.0)}; invoke(t108720, NM(2664), SITE(72198), t108721, uint32_t(2)); }); }); Value b_54960 = ({ const Value t108722 = self; ({ const Value t108723[] = {c2_54945, element(get(c2_54945, NM(585), SITE(72199)), 1.0)}; invoke(t108722, NM(2664), SITE(72200), t108723, uint32_t(2)); }); });
(void)({ const Value t108724 = p_54944; ({ const Value t108725[] = {X_54952, Y_54953, Value((ro_54954 - (num(r4_54947) * 0.06))), Value(({ double t108726 = (num(r4_54947) * 0.1); Jmax(t108726, (1.0 / num(kc_54951))); })), ({ const Value t108727[] = {TX(6789), TX(6790)}; call(ink2_54946, undefined, t108727, uint32_t(2)); }), Value(Jmin(num(a2_54959), num(b_54960))), Value(Jmax(num(a2_54959), num(b_54960)))}; invoke(t108724, NM(48), SITE(72201), t108725, uint32_t(7)); }); });
}
}
double many4_54957 = ((({ double t108729 = ((((std::fabs(({ Value t108728 = element(get(c2_54945, NM(60), SITE(72202)), 1.0); (num(t108728) - num(element(get(c2_54945, NM(60), SITE(72203)), 0.0))); })) * M_PI) / 180.0) * ro_54954) * num(kc_54951)); (t108729 / (num(n3_54948) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_54961 = 0.0;
for (; ({ double t108731 = i_54961; (t108731 <= (num(n3_54948) * many4_54957)); }); (i_54961 = (i_54961 + 1.0))) {
{
Value a2_54962 = ({ const Value t108732 = self; ({ const Value t108733[] = {c2_54945, ({ const Value t108734[] = {lo_54949, hi_54950, Value(((i_54961 / num(n3_54948)) / many4_54957))}; call(G.mix2_189, undefined, t108734, uint32_t(3)); })}; invoke(t108732, NM(2664), SITE(72204), t108733, uint32_t(2)); }); }); double C7_54963 = std::cos(num(a2_54962)); double s2_54964 = std::sin(num(a2_54962)); double l_54965 = (num(r4_54947) * (truthy(Jmod(i_54961, many4_54957)) ? 0.09 : 0.16));
(void)({ const Value t108735 = p_54944; ({ const Value t108736[] = {I2_54955, Value(f7789((truthy(Jmod(i_54961, many4_54957)) ? 0.025 : 0.045), r4_54947, kc_54951)), add(X_54952, Value((C7_54963 * ro_54954))), add(Y_54953, Value((s2_54964 * ro_54954))), add(X_54952, Value((C7_54963 * (ro_54954 - l_54965)))), add(Y_54953, Value((s2_54964 * (ro_54954 - l_54965))))}; invoke(t108735, NM(49), SITE(72205), t108736, uint32_t(6)); }); });
}
} }
(void)({ const double t108737 = ro_54954; set(c2_54945, NM(2805), Value(t108737), SITE(72206)); t108737; });
return undefined;
}
// warm 10170
Value w7944(const Call& c) { (void)c;     Value t_55769 = c[0]; 
return Value((Jmod(num(get(t_55769, NM(85), SITE(73802))), 2.0) < 1.0));
}
// cloudy 10402
Value w7962(const Call& c) { (void)c;     Value x_55816 = c[0]; Value w_55817 = c[1]; Value h4_55818 = c[2]; Value r4_55819 = c[3]; Value cols3_55820 = c[4]; Value n3_55821 = c[5]; Value s2_55822 = c[6]; 
{ double i_55823 = 0.0;
for (; less(Value(i_55823), n3_55821, 0); (i_55823 = (i_55823 + 1.0))) {
{
double X_55824 = (num(call(r4_55819, undefined, nullptr, uint32_t(0))) * num(w_55817)); double Y_55825 = (num(call(r4_55819, undefined, nullptr, uint32_t(0))) * num(h4_55818)); double R6_55826 = (num(add(s2_55822, Value((num(call(r4_55819, undefined, nullptr, uint32_t(0))) * num(s2_55822))))) * num(h4_55818)); Value g_55827 = ({ const Value t110741 = x_55816; ({ const Value t110742[] = {Value(X_55824), Value(Y_55825), Value(0.0), Value(X_55824), Value(Y_55825), Value(R6_55826)}; invoke(t110741, NM(44), SITE(73905), t110742, uint32_t(6)); }); }); Value c2_55828 = element(cols3_55820, ({ double t110743 = i_55823; Jmod(t110743, num(lengthOf(cols3_55820, SITE(73906)))); }));
(void)({ const Value t110744 = g_55827; ({ const Value t110745[] = {Value(0.0), add(c2_55828, TX(6839))}; invoke(t110744, NM(45), SITE(73907), t110745, uint32_t(2)); }); });
(void)({ const Value t110746 = g_55827; ({ const Value t110747[] = {Value(1.0), add(c2_55828, TX(2632))}; invoke(t110746, NM(45), SITE(73908), t110747, uint32_t(2)); }); });
(void)({ const Value t110748 = g_55827; set(x_55816, NM(27), t110748, SITE(73909)); t110748; });
(void)({ const Value t110749 = x_55816; ({ const Value t110750[] = {Value((X_55824 - R6_55826)), Value((Y_55825 - R6_55826)), Value((2.0 * R6_55826)), Value((2.0 * R6_55826))}; invoke(t110749, NM(46), SITE(73910), t110750, uint32_t(4)); }); });
}
} }
return undefined;
}
// darkRed 10630
Value w7989(const Call& c) { (void)c;     Value b_55964 = c[0]; 
return Value((((less(element(b_55964, 0.0), Value(124.0), 0) && less(element(b_55964, 0.0), Value(34.0), 1)) && ({ Value t110998 = element(b_55964, 0.0); less(t110998, Value((num(element(b_55964, 1.0)) * 1.8)), 1); })) && ({ Value t110999 = element(b_55964, 0.0); less(t110999, Value((num(element(b_55964, 2.0)) * 1.4)), 1); })));
}
// bx3 11325
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value x02_56305 = c[0]; Value y02_56306 = c[1]; Value x12_56307 = c[2]; Value y12_56308 = c[3]; Value t111586 = c[4]; if (t111586.undef()) t111586 = Value(0.0); Value r4_56309 = t111586; 
return ({ const Value t111587[] = {listed({x02_56305, y02_56306, r4_56309}), listed({x12_56307, y02_56306, r4_56309}), listed({x12_56307, y12_56308, r4_56309}), listed({x02_56305, y12_56308, r4_56309})}; call(G.pp_444, undefined, t111587, uint32_t(4)); });
}
// face 13158
Value w8220(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56676 = c[0]; 
(void)({ const Value t113505 = P15_56676; ({ const Value t113506[] = {({ const Value t113507[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113507, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113505, NM(116), SITE(74760), t113506, uint32_t(3)); }); });
return undefined;
}
// face 13867
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56784 = c[0]; 
(void)({ const Value t114068 = P15_56784; ({ const Value t114069[] = {({ const Value t114070[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_445, undefined, t114070, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t114068, NM(116), SITE(74913), t114069, uint32_t(3)); }); });
return undefined;
}
// leg 14934
Value w8356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56999 = c[0]; Value h4_57000 = c[1]; Value k_57001 = c[2]; Value f3_57002 = c[3]; Value col_57003 = c[4]; Value t115261 = c[5]; if (t115261.undef()) t115261 = Value(15.0); Value w_57004 = t115261; Value t115262 = c[6]; if (t115262.undef()) t115262 = listed({Value(26.0), Value(24.0), Value(23.0)}); Value shoe_57005 = t115262; 
if (truthy(({ const Value t115263 = P15_56999; invoke(t115263, NM(200), SITE(75295), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115264 = P15_56999; ({ const Value t115265[] = {glue({TX(89), element(f3_57002, 0.0), TX(1), add(element(f3_57002, 1.0), Value(5.0)), TX(69), element(k_57001, 0.0), TX(1), element(k_57001, 1.0)}), Value((num(w_57004) * 0.82)), col_57003, Value(1.0)}; invoke(t115264, NM(128), SITE(75296), t115265, uint32_t(4)); }); });
(void)({ const Value t115266 = P15_56999; ({ const Value t115267[] = {glue({TX(89), element(h4_57000, 0.0), TX(1), element(h4_57000, 1.0), TX(69), element(k_57001, 0.0), TX(1), element(k_57001, 1.0)}), w_57004, col_57003, Value(1.0)}; invoke(t115266, NM(128), SITE(75297), t115267, uint32_t(4)); }); });
(void)({ const Value t115268 = P15_56999; ({ const Value t115269[] = {glue({TX(89), ({ Value t115270 = element(f3_57002, 0.0); add(t115270, Value((num(w_57004) * 0.2))); }), TX(1), add(element(f3_57002, 1.0), Value(6.0)), TX(69), ({ Value t115271 = element(k_57001, 0.0); add(t115271, Value((num(w_57004) * 0.22))); }), TX(1), element(k_57001, 1.0), TX(69), ({ Value t115272 = element(h4_57000, 0.0); add(t115272, Value((num(w_57004) * 0.2))); }), TX(1), add(element(h4_57000, 1.0), Value(2.0))}), Value((num(w_57004) * 0.3)), TX(70), Value(0.22)}; invoke(t115268, NM(128), SITE(75298), t115269, uint32_t(4)); }); });
(void)({ const Value t115273 = P15_56999; ({ const Value t115274[] = {({ const Value t115275[] = {Value((num(element(f3_57002, 0.0)) - 5.0)), Value((num(element(f3_57002, 1.0)) - 4.0)), add(element(f3_57002, 0.0), Value(6.0)), add(element(f3_57002, 1.0), Value(7.0)), Value(3.4)}; call(G.bx3_445, undefined, t115275, uint32_t(5)); }), shoe_57005}; invoke(t115273, NM(129), SITE(75299), t115274, uint32_t(2)); }); });
return undefined;
}
// arm 14941
Value w8357(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57006 = c[0]; Value s2_57007 = c[1]; Value e_57008 = c[2]; Value h4_57009 = c[3]; Value col_57010 = c[4]; Value t115276 = c[5]; if (t115276.undef()) t115276 = Value(10.0); Value w_57011 = t115276; Value t115277 = c[6]; if (t115277.undef()) t115277 = TX(119); Value glove_57012 = t115277; 
if (truthy(({ const Value t115278 = P15_57006; invoke(t115278, NM(200), SITE(75300), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t115279 = P15_57006; ({ const Value t115280[] = {glue({TX(89), element(s2_57007, 0.0), TX(1), element(s2_57007, 1.0), TX(69), element(e_57008, 0.0), TX(1), element(e_57008, 1.0), TX(69), element(h4_57009, 0.0), TX(1), element(h4_57009, 1.0)}), w_57011, col_57010, Value(1.0)}; invoke(t115279, NM(128), SITE(75301), t115280, uint32_t(4)); }); });
(void)({ const Value t115281 = P15_57006; ({ const Value t115282[] = {glue({TX(89), ({ Value t115283 = element(s2_57007, 0.0); add(t115283, Value((num(w_57011) * 0.2))); }), TX(1), Value((num(element(s2_57007, 1.0)) - 1.0)), TX(69), ({ Value t115284 = element(e_57008, 0.0); add(t115284, Value((num(w_57011) * 0.2))); }), TX(1), Value((num(element(e_57008, 1.0)) - 1.0)), TX(69), element(h4_57009, 0.0), TX(1), Value(({ Value t115285 = element(h4_57009, 1.0); (num(t115285) - (num(w_57011) * 0.3)); }))}), Value((num(w_57011) * 0.3)), TX(70), Value(0.22)}; invoke(t115281, NM(128), SITE(75302), t115282, uint32_t(4)); }); });
(void)({ const Value t115286 = P15_57006; ({ const Value t115287[] = {({ const Value t115288[] = {element(h4_57009, 0.0), element(h4_57009, 1.0), Value((num(w_57011) * 0.5)), Value((num(w_57011) * 0.46))}; call(G.ov3_446, undefined, t115288, uint32_t(4)); }), glove_57012}; invoke(t115286, NM(129), SITE(75303), t115287, uint32_t(2)); }); });
return undefined;
}
// n2 16233
Value w8457(const Call& c) { (void)c;     Value v_57262 = c[0]; 
return Value((Jround((num(v_57262) * 100.0)) / 100.0));
}
// k 17141
Value f8496(Value q2_57491, Value x_57489) { Globals& G = *now_; 
return ({ const Value t118694[] = {Value((num(x_57489) * (0.94 + ((num(q2_57491) - 21.0) * 0.0019))))}; call(G.n2_574, undefined, t118694, uint32_t(1)); });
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
// soft 18544
Value w8545(const Call& c) { (void)c;     Value v_57858 = c[0]; 
(void)(v_57858 = (less(v_57858, Value(0.0), 0) ? Value(0.0) : (less(v_57858, Value(1.0), 1) ? Value(1.0) : v_57858)));
return Value(({ double t121285 = ({ Value t121284 = v_57858; (num(t121284) * num(v_57858)); }); (t121285 * (3.0 - (2.0 * num(v_57858)))); }));
}
// formsOf 19234
Value w8546(const Call& c) { Globals& G = *now_; (void)c;     Value i_57859 = c[0]; 
return ({ const Value t121287 = G.kept2_606; const Value t121288 = i_57859; Value t121286 = element(t121287, t121288); if (t121286.none()) { t121286 = ({ const Value t121290 = ({ const Value t121289 = element(G.FORMS_605, i_57859); truthy(t121289) ? t121289 : Value(array()); }); ({ const Value t121291[] = {Value(function(w8547, "", 1, {i_57859}, 2))}; invoke(t121290, NM(16), SITE(77416), t121291, uint32_t(1)); }); }); put(t121287, t121288, t121286); } t121286; });
}
// front 27783
Value w8835(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58909 = c[0]; 
(void)({ const Value t126531[] = {P15_58909, glue({TX(8918)})}; call(G.draw_786, undefined, t126531, uint32_t(2)); });
{ double y_58910 = 72.0;
for (; (y_58910 < 90.0); (void)(y_58910 = (y_58910 + 2.0))) {
(void)({ const Value t126533 = P15_58909; ({ const Value t126534[] = {glue({TX(8919), Value(y_58910), TX(7341), ({ const Value t126535[] = {Value((12.6 + ((y_58910 - 72.0) * 0.15)))}; call(G.R2_778, undefined, t126535, uint32_t(1)); })}), Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t126533, NM(128), SITE(79422), t126534, uint32_t(4)); }); });
} }
(void)({ const Value t126536[] = {P15_58909, glue({TX(8920)})}; call(G.draw_786, undefined, t126536, uint32_t(2)); });
(void)({ const Value t126537[] = {P15_58909, Value(35.5), Value(8.4), Value(3.0)}; call(G.tyre2_788, undefined, t126537, uint32_t(4)); });
(void)({ const Value t126538[] = {P15_58909, Value(5.8), Value(35.5), Value(11.5)}; call(G.disc_791, undefined, t126538, uint32_t(4)); });
(void)({ const Value t126539[] = {P15_58909, glue({TX(8921)})}; call(G.draw_786, undefined, t126539, uint32_t(2)); });
{ double y_58911 = 59.0;
for (; (y_58911 < 90.0); (void)(y_58911 = (y_58911 + 2.3))) {
(void)({ const Value t126541 = P15_58909; ({ const Value t126542[] = {glue({TX(8922), ({ const Value t126543[] = {Value(y_58911)}; call(G.R2_778, undefined, t126543, uint32_t(1)); }), TX(8923)}), Value(0.6), TX(70), Value(0.5)}; invoke(t126541, NM(128), SITE(79423), t126542, uint32_t(4)); }); });
} }
(void)({ const Value t126544[] = {P15_58909, glue({TX(8924)})}; call(G.draw_786, undefined, t126544, uint32_t(2)); });
for (Walk t126545(listed({Value((-4.8)), Value((-2.4)), Value(0.0), Value(2.4), Value(4.8)})); t126545.next();) { Value x_58912 = t126545.now();
(void)({ const Value t126546 = P15_58909; ({ const Value t126547[] = {glue({TX(89), x_58912, TX(8925)}), Value(0.25), TX(119), Value(0.4)}; invoke(t126546, NM(117), SITE(79424), t126547, uint32_t(4)); }); });
}
(void)({ const Value t126548 = P15_58909; ({ const Value t126549[] = {({ const Value t126550[] = {TX(8926)}; call(G.half_737, undefined, t126550, uint32_t(1)); }), Value(105.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126548, NM(127), SITE(79425), t126549, uint32_t(4)); }); });
return undefined;
}
// hex62 28171
Value f8847(double x_58945, double y2_58946, double r4_58947, double q2_58948) { if (missing(q2_58948)) q2_58948 = 0.88; 
return add(add(TX(89), ({ const Value t126894 = ({ const Value t126892 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t126893[] = {Value(function(w8848, "", 1, {Value(x_58945), Value(r4_58947), Value(y2_58946), Value(q2_58948)}, 2))}; invoke(t126892, NM(16), SITE(79530), t126893, uint32_t(1)); }); }); ({ const Value t126895[] = {TX(69)}; invoke(t126894, NM(17), SITE(79531), t126895, uint32_t(1)); }); })), TX(91));
}
// bonnet 29065
Value w8890(const Call& c) { (void)c;     Value P15_59181 = c[0]; 
Value N8_59182 = TX(9284);
(void)({ const Value t128284 = P15_59181; ({ const Value t128285[] = {N8_59182, Value((-20.0)), Value((-7.6)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t128284, NM(127), SITE(80084), t128285, uint32_t(4)); }); });
(void)({ const Value t128286 = P15_59181; ({ const Value t128287[] = {TX(9285), Value(0.4), TX(123), Value(0.6)}; invoke(t128286, NM(117), SITE(80085), t128287, uint32_t(4)); }); });
(void)({ const Value t128288 = P15_59181; ({ const Value t128289[] = {TX(9286), Value(0.6), TX(281), Value(0.45)}; invoke(t128288, NM(117), SITE(80086), t128289, uint32_t(4)); }); });
(void)({ const Value t128290 = P15_59181; ({ const Value t128291[] = {TX(9287), Value(0.4), TX(123), Value(0.55)}; invoke(t128290, NM(117), SITE(80087), t128291, uint32_t(4)); }); });
return undefined;
}
// sec3 29770
Value w8924(const Call& c) { (void)c;     Value p_59380 = c[0]; 
return ({ const Value t129475 = p_59380; ({ const Value t129476[] = {Value(function(w8925, "", 1, {}, 2))}; invoke(t129475, NM(16), SITE(80564), t129476, uint32_t(1)); }); });
}
// draw 31487
Value w8998(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59802 = c[0]; 
Value s2_59803 = TX(10116);
(void)({ const Value t132475 = P15_59802; ({ const Value t132476[] = {s2_59803, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t132475, NM(129), SITE(81725), t132476, uint32_t(2)); }); });
(void)({ const Value t132477 = P15_59802; ({ const Value t132478[] = {s2_59803, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t132477, NM(135), SITE(81726), t132478, uint32_t(4)); }); });
(void)({ const Value t132479 = P15_59802; ({ const Value t132480[] = {s2_59803, Value(0.35), TX(70), Value(0.8)}; invoke(t132479, NM(128), SITE(81727), t132480, uint32_t(4)); }); });
for (Walk t132481(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t132481.next();) { Value y_59806 = t132481.now();
(void)({ const Value t132482 = P15_59802; ({ const Value t132483[] = {({ const Value t132484[] = {Value(11.0), y_59806, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_837, undefined, t132484, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132482, NM(116), SITE(81728), t132483, uint32_t(2)); }); });
}
Value l_59804 = TX(10117);
(void)({ const Value t132485 = P15_59802; ({ const Value t132486[] = {l_59804, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132485, NM(116), SITE(81729), t132486, uint32_t(2)); }); });
(void)({ const Value t132487 = P15_59802; ({ const Value t132488[] = {l_59804, Value(0.4), TX(70), Value(0.8)}; invoke(t132487, NM(117), SITE(81730), t132488, uint32_t(4)); }); });
(void)({ const Value t132489[] = {P15_59802, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim2_848, undefined, t132489, uint32_t(5)); });
Value b_59805 = TX(10118);
(void)({ const Value t132490 = P15_59802; ({ const Value t132491[] = {b_59805, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t132490, NM(116), SITE(81731), t132491, uint32_t(2)); }); });
(void)({ const Value t132492 = P15_59802; ({ const Value t132493[] = {b_59805, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t132492, NM(127), SITE(81732), t132493, uint32_t(4)); }); });
(void)({ const Value t132494 = P15_59802; ({ const Value t132495[] = {b_59805, Value(0.45), TX(70), Value(0.85)}; invoke(t132494, NM(117), SITE(81733), t132495, uint32_t(4)); }); });
(void)({ const Value t132496 = P15_59802; ({ const Value t132497[] = {({ const Value t132498[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_838, undefined, t132498, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t132496, NM(117), SITE(81734), t132497, uint32_t(4)); }); });
return undefined;
}
// c2 31575
Value f9010(Value u_59856, Value v_59857, Value x02_59847, Box* x_59854, Value y12_59850, Value y02_59849, Value x12_59848, Value P15_59846, Value col_59852, Value a2_59853) { 
double k0_59858 = Jmax(0.0, ({ double t132539 = (num(x02_59847) - num(x_59854->v)); (t132539 / (num(y12_59850) - num(y02_59849))); })); double k1_59859 = Jmin(1.0, ({ double t132540 = (num(x12_59848) - num(x_59854->v)); (t132540 / (num(y12_59850) - num(y02_59849))); }));
if ((k1_59859 > k0_59858)) {
(void)({ const Value t132541 = P15_59846; ({ const Value t132542[] = {glue({TX(89), ({ Value t132543 = x_59854->v; add(t132543, Value(((num(y12_59850) - num(y02_59849)) * k0_59858))); }), TX(1), add(u_59856, Value(((num(v_59857) - num(u_59856)) * k0_59858))), TX(69), ({ Value t132544 = x_59854->v; add(t132544, Value(((num(y12_59850) - num(y02_59849)) * k1_59859))); }), TX(1), add(u_59856, Value(((num(v_59857) - num(u_59856)) * k1_59859)))}), Value(0.4), col_59852, a2_59853}; invoke(t132541, NM(128), SITE(81752), t132542, uint32_t(4)); }); });
}
return undefined;
}
// function 34429
Value w9110(const Call& c) { (void)c;     Value v_60569 = c[0]; 
return Value(Jmin(255.0, num(add(v_60569, Value(60.0)))));
}
// draw 35428
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61051 = c[0]; Value L5_61052 = c[1]; Value X_61053 = c[2]; 
const Value t139574 = listOf(({ const Value t139573[] = {P15_61051, L5_61052, X_61053, made(SHAPE(1479), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap_926, undefined, t139573, uint32_t(4)); })); Value x_61054 = element(t139574, 0.0); Value y_61055 = element(t139574, 1.0);
(void)({ const Value t139575[] = {P15_61051, ({ const Value t139576[] = {Value((num(x_61054) * 0.92)), Value(0.0), Value((num(x_61054) * 0.52)), Value((num(y_61055) - 2.0)), Value(4.0)}; call(G.between_937, undefined, t139576, uint32_t(5)); }), Value(0.0), y_61055, Value(0.08)}; call(G.raise_929, undefined, t139575, uint32_t(5)); });
(void)({ const Value t139577[] = {P15_61051, ({ const Value t139578[] = {Value((num(x_61054) * 0.92)), Value(0.0), Value((num(x_61054) * 0.52)), Value((num(y_61055) - 2.0)), Value(4.0)}; call(G.two3_935, undefined, t139578, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_928, undefined, t139577, uint32_t(4)); });
(void)({ const Value t139579[] = {P15_61051, Value((num(x_61054) * 1.18)), Value((num(x_61054) * 1.3)), Value(0.0), add(L5_61052, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139579, uint32_t(8)); });
for (Walk t139580(listed({Value((-1.0)), Value(1.0)})); t139580.next();) { Value s2_61056 = t139580.now();
{
Value w_61057 = ({ const Value t139581[] = {Value((num(L5_61052) * 0.3))}; call(X_61053, undefined, t139581, uint32_t(1)); });
(void)({ const Value t139582[] = {P15_61051, listed({listed({Value(((num(s2_61056) * num(w_61057)) * 0.33)), Value((num(L5_61052) * 0.25))}), listed({Value(((num(s2_61056) * num(w_61057)) * 0.45)), Value((num(L5_61052) * 0.24))}), listed({Value(((num(s2_61056) * num(w_61057)) * 0.44)), Value((num(L5_61052) * 0.35))}), listed({Value(((num(s2_61056) * num(w_61057)) * 0.37)), Value((num(L5_61052) * 0.43))}), listed({Value(((num(s2_61056) * num(w_61057)) * 0.29)), Value((num(L5_61052) * 0.44))})}), made(SHAPE(1484), {Value(1.0), Value(2.0)})}; call(G.hole3_930, undefined, t139582, uint32_t(3)); });
}
}
return undefined;
}
// door 36199
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61515 = c[0]; 
Value L5_61516 = TX(11396);
(void)({ const Value t140777 = D11_61515; ({ const Value t140778[] = {L5_61516, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t140777, NM(116), SITE(84735), t140778, uint32_t(2)); }); });
(void)({ const Value t140779 = D11_61515; ({ const Value t140780[] = {L5_61516, listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t140779, NM(127), SITE(84736), t140780, uint32_t(2)); }); });
(void)({ const Value t140781 = D11_61515; ({ const Value t140782[] = {TX(11397), Value(0.5), TX(70), Value(0.8)}; invoke(t140781, NM(117), SITE(84737), t140782, uint32_t(4)); }); });
(void)({ const Value t140783 = D11_61515; ({ const Value t140784[] = {TX(11398), Value(0.45), TX(70), Value(0.7)}; invoke(t140783, NM(117), SITE(84738), t140784, uint32_t(4)); }); });
Value I2_61517 = TX(11399);
(void)({ const Value t140785 = D11_61515; ({ const Value t140786[] = {I2_61517, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t140785, NM(116), SITE(84739), t140786, uint32_t(2)); }); });
(void)({ const Value t140787 = D11_61515; ({ const Value t140788[] = {I2_61517, listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140787, NM(127), SITE(84740), t140788, uint32_t(2)); }); });
(void)({ const Value t140789 = D11_61515; ({ const Value t140790[] = {I2_61517, Value(0.4), TX(70), Value(0.7)}; invoke(t140789, NM(48), SITE(84741), t140790, uint32_t(4)); }); });
(void)({ const Value t140791[] = {D11_61515, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_957, undefined, t140791, uint32_t(4)); });
(void)({ const Value t140792 = D11_61515; ({ const Value t140793[] = {({ const Value t140794 = D11_61515; ({ const Value t140795[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140794, NM(15), SITE(84742), t140795, uint32_t(3)); }); }), TX(70)}; invoke(t140792, NM(116), SITE(84743), t140793, uint32_t(2)); }); });
(void)({ const Value t140796 = D11_61515; ({ const Value t140797[] = {({ const Value t140798 = D11_61515; ({ const Value t140799[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t140798, NM(15), SITE(84744), t140799, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8)}; invoke(t140796, NM(48), SITE(84745), t140797, uint32_t(4)); }); });
(void)({ const Value t140800 = D11_61515; ({ const Value t140801[] = {TX(11400), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t140800, NM(116), SITE(84746), t140801, uint32_t(4)); }); });
(void)({ const Value t140802 = D11_61515; ({ const Value t140803[] = {TX(11401), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t140802, NM(117), SITE(84747), t140803, uint32_t(5)); }); });
(void)({ const Value t140804[] = {D11_61515, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_956, undefined, t140804, uint32_t(5)); });
return undefined;
}
// function 36359
Value w9298(const Call& c) { (void)c;   const Value r4_61540 = c.fn->held_()[0];  Value q2_61543 = c[0]; Value i_61544 = c[1]; 
return listed({({ Value t140968 = element(r4_61540, 0.0); add(t140968, Value((3.2 * std::cos((num(i_61544) * 0.628))))); }), ({ Value t140969 = element(r4_61540, 1.0); add(t140969, Value((3.2 * std::sin((num(i_61544) * 0.628))))); })});
}
// halves 38063
Value w9404(const Call& c) { (void)c;     Value s2_61949 = c[0]; Value draw5_61950 = c[1]; 
double w_61951 = (num(add(s2_61949, Value(1.0))) / 2.0);
if ((w_61951 > 0.005)) {
(void)({ const Value t142539[] = {Value(1.0), Value(w_61951)}; call(draw5_61950, undefined, t142539, uint32_t(2)); });
}
if ((w_61951 < 0.995)) {
(void)({ const Value t142540[] = {Value((-1.0)), Value((1.0 - w_61951))}; call(draw5_61950, undefined, t142540, uint32_t(2)); });
}
return undefined;
}
// partOf 38779
Value w9440(const Call& c) { Globals& G = *now_; (void)c;     Value a2_62061 = c[0]; Value b_62062 = c[1]; Value d_62063 = c[2]; Value e_62064 = c[3]; Value f3_62065 = c[4]; 
if (!truthy(G.c_1045)) {
return call(f3_62065, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_1045, NM(537), SITE(85789)), Value(true))) {
{
Value o_62067 = G.c_1045; Value was2_62068 = listed({get(o_62067, NM(2913), SITE(85790)), get(o_62067, NM(2914), SITE(85791)), get(o_62067, NM(2915), SITE(85792)), get(o_62067, NM(2916), SITE(85793))});
(void)({ const Value t142687 = a2_62061; set(o_62067, NM(2913), t142687, SITE(85794)); t142687; });
(void)({ const Value t142688 = b_62062; set(o_62067, NM(2914), t142688, SITE(85795)); t142688; });
(void)({ const Value t142689 = d_62063; set(o_62067, NM(2915), t142689, SITE(85796)); t142689; });
(void)({ const Value t142690 = e_62064; set(o_62067, NM(2916), t142690, SITE(85797)); t142690; });
(void)call(f3_62065, undefined, nullptr, uint32_t(0));
(void)({ const Value t142691 = was2_62068; const Value t142692 = listOf(t142691); ({ const Value t142693 = element(t142692, 0.0); set(o_62067, NM(2913), t142693, SITE(85798)); t142693; }); ({ const Value t142694 = element(t142692, 1.0); set(o_62067, NM(2914), t142694, SITE(85799)); t142694; }); ({ const Value t142695 = element(t142692, 2.0); set(o_62067, NM(2915), t142695, SITE(85800)); t142695; }); ({ const Value t142696 = element(t142692, 3.0); set(o_62067, NM(2916), t142696, SITE(85801)); t142696; }); t142691; });
return undefined;
}
}
Value was_62066 = listed({G.x0_1046, G.y0_1047, G.x1_1048, G.y1_1049});
(void)(G.x0_1046 = a2_62061);
(void)(G.y0_1047 = b_62062);
(void)(G.x1_1048 = d_62063);
(void)(G.y1_1049 = e_62064);
(void)call(f3_62065, undefined, nullptr, uint32_t(0));
(void)({ const Value t142697 = was_62066; const Value t142698 = listOf(t142697); G.x0_1046 = element(t142698, 0.0); G.y0_1047 = element(t142698, 1.0); G.x1_1048 = element(t142698, 2.0); G.y1_1049 = element(t142698, 3.0); t142697; });
return undefined;
}
// function 40474
Value w9577(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_62839 = c.fn->held_()[0];  Value K2_62840 = c[0]; Value n3_62841 = c[1]; Value z_62842 = c[2]; Value i0_62843 = c[3]; Value N8_62844 = c[4]; Value x02_62845 = c[5]; Value dx_62846 = c[6]; Value SP_62847 = c[7]; Value Y_62848 = c[8]; 
(void)({ const Value t144592[] = {K2_62840, n3_62841, z_62842, i0_62843, N8_62844, x02_62845, dx_62846, SP_62847, Y_62848}; call(first4_62839, undefined, t144592, uint32_t(9)); });
Value A3_62849 = ({ Value t144593 = get(K2_62840, NM(619), SITE(87072)); element(t144593, get(K2_62840, NM(620), SITE(87073))); }); Value B14_62850 = ({ Value t144594 = get(K2_62840, NM(619), SITE(87074)); element(t144594, get(K2_62840, NM(622), SITE(87075))); });
if (!truthy(({ const Value t144597 = ({ const Value t144596 = ({ const Value t144595 = get(A3_62849, NM(2919), SITE(87076)); truthy(t144595) ? t144595 : get(B14_62850, NM(2919), SITE(87077)); }); truthy(t144596) ? t144596 : get(A3_62849, NM(2920), SITE(87078)); }); truthy(t144597) ? t144597 : get(B14_62850, NM(2920), SITE(87079)); }))) {
return undefined;
}
Value q2_62851 = Value(function(w9578, "q2", 1, {}, 2));
if (truthy(({ const Value t144598 = get(A3_62849, NM(2920), SITE(87080)); truthy(t144598) ? t144598 : get(B14_62850, NM(2920), SITE(87081)); }))) {
{
if ((equal(z_62842, Value(480.0)) || equal(z_62842, Value(260.0)))) {
(void)f454(K2_62840, made(SHAPE(1521), {Value((equal(z_62842, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w9579, "sure", 1, {K2_62840, z_62842}, 2)), add(Value(90.0), z_62842), Value(112.0), Value(true), Value(function(w9580, "has", 1, {}, 2)), G.blocks_1160}));
}
if ((!truthy(get(A3_62849, NM(2919), SITE(87082))) && !truthy(get(B14_62850, NM(2919), SITE(87083))))) {
return undefined;
}
}
}
if ((equal(z_62842, Value(900.0)) || equal(z_62842, Value(480.0)))) {
(void)f454(K2_62840, made(SHAPE(1521), {Value((equal(z_62842, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w9581, "sure", 1, {K2_62840, z_62842}, 2)), add(Value(90.0), z_62842), Value(112.0), Value(true), q2_62851, G.blocks_1160}));
}
if (equal(z_62842, Value(150.0))) {
(void)f454(K2_62840, made(SHAPE(513), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_62851, G.oldfront_1159}));
}
if (equal(z_62842, Value(53.0))) {
(void)f454(K2_62840, made(SHAPE(1522), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_62851, G.promenade_1161}));
}
return undefined;
}
// function 42172
Value w9797(const Call& c) { (void)c;   const Value P15_63736 = c.fn->held_()[0]; const Value green5_63746 = c.fn->held_()[1]; const Value foot8_63743 = c.fn->held_()[2]; const Value T6_63735 = c.fn->held_()[3]; const Value K2_63733 = c.fn->held_()[4]; const double peak3_63739 = num(c.fn->held_()[5]); const double W9_63738 = num(c.fn->held_()[6]); const Value i_63734 = c.fn->held_()[7]; const double h4_63737 = num(c.fn->held_()[8]);   
(void)({ const Value t146990 = P15_63736; ({ const Value t146991[] = {({ Arr* t146992 = array(2); spread(t146992, f9794(green5_63746, 72.0, peak3_63739, W9_63738)); spread(t146992, foot8_63743); Value{t146992}; }), get(T6_63735, NM(1413), SITE(88605)), Value(false)}; invoke(t146990, NM(487), SITE(88606), t146991, uint32_t(3)); }); });
for (Walk t146993(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t146993.next();) { const Value t146994 = listOf(t146993.now()); Value lo_63779 = element(t146994, 0.0); Value hi_63780 = element(t146994, 1.0); Value k_63781 = element(t146994, 2.0); Value q2_63782 = element(t146994, 3.0);
{
Value top4_63783 = f9795(lo_63779, hi_63780, k_63781, green5_63746, i_63734, K2_63733, P15_63736, h4_63737, peak3_63739, W9_63738); Value low9_63784 = ({ double t146995 = (num(lo_63779) - 0.3); double t146996 = (num(hi_63780) - 0.42); f9795(Value(t146995), Value(t146996), add(k_63781, Value(4.0)), green5_63746, i_63734, K2_63733, P15_63736, h4_63737, peak3_63739, W9_63738); }); Value tips_63785 = f9794(Value(function(w9798, "", 2, {top4_63783, T6_63735, k_63781, Value(peak3_63739), Value(W9_63738), Value(h4_63737), i_63734, K2_63733, P15_63736}, 2)), 110.0, peak3_63739, W9_63738);
(void)({ const Value t146997 = P15_63736; ({ const Value t146998[] = {({ Arr* t146999 = array(2); spread(t146999, tips_63785); spread(t146999, ({ const Value t147000 = f9794(low9_63784, 40.0, peak3_63739, W9_63738); invoke(t147000, NM(59), SITE(88607), nullptr, uint32_t(0)); })); Value{t146999}; })}; invoke(t146997, NM(314), SITE(88608), t146998, uint32_t(1)); }); });
(void)({ Value t147004 = get(P15_63736, NM(186), SITE(88610)); ({ const Value t147003 = ({ const Value t147001 = K2_63733; ({ const Value t147002[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_63782, Value(0.1))}; invoke(t147001, NM(479), SITE(88609), t147002, uint32_t(2)); }); }); set(t147004, NM(27), t147003, SITE(88611)); t147003; }); });
(void)({ const Value t147005 = get(P15_63736, NM(186), SITE(88612)); invoke(t147005, NM(204), SITE(88613), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147006 = P15_63736; ({ const Value t147007[] = {({ Arr* t147008 = array(3); spread(t147008, ({ const Value t147009 = f9794(green5_63746, 72.0, peak3_63739, W9_63738); ({ const Value t147010[] = {Value(function(w9799, "", 1, {Value(peak3_63739)}, 2))}; invoke(t147009, NM(70), SITE(88614), t147010, uint32_t(1)); }); })); t147008->push(listed({Value((peak3_63739 + W9_63738)), Value((f9787(Value((peak3_63739 + W9_63738)), K2_63733, i_63734, P15_63736) - 1.0))})); t147008->push(listed({Value((peak3_63739 + 60.0)), Value((f9787(Value((peak3_63739 + 60.0)), K2_63733, i_63734, P15_63736) - 1.0))})); Value{t147008}; }), Value(0.14)}; invoke(t147006, NM(215), SITE(88615), t147007, uint32_t(2)); }); });
return undefined;
}
// function 43027
Value w9853(const Call& c) { (void)c;   const Value K2_64167 = c.fn->held_()[0]; const Value q2_64168 = c.fn->held_()[1]; const Value P15_64170 = c.fn->held_()[2]; const Value T6_64169 = c.fn->held_()[3];  Value k_64171 = c[0]; Value j_64172 = c[1]; 
return ({ const Value t148177 = K2_64167; ({ const Value t148178[] = {made(SHAPE(521), {k_64171, Value((num(({ Value t148179 = get(q2_64168, NM(103), SITE(89481)); add(t148179, Value((num(j_64172) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P15_64170, Jmod(num(add(j_64172, Value(double(i32(num(get(q2_64168, NM(532), SITE(89482)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_64168, NM(522), SITE(89483)), get(T6_64169, NM(1567), SITE(89484))}; invoke(t148177, NM(1604), SITE(89485), t148178, uint32_t(3)); }); });
}
// skiers 43100
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64208 = c[0]; Value q2_64209 = c[1]; Value T6_64210 = c[2]; 
{ double j_64211 = 0.0;
for (; (j_64211 < 3.0); (j_64211 = (j_64211 + 1.0))) {
{
Value a2_64212 = ({ const Value t148328[] = {K2_64208, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t148329 = T6_64210; ({ const Value t148330[] = {Value(1.0)}; invoke(t148329, NM(61), SITE(89599), t148330, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148328, uint32_t(5)); });
(void)({ const Value t148331 = K2_64208; ({ const Value t148332[] = {Value(({ Value t148335 = ({ Value t148333 = get(q2_64209, NM(103), SITE(89600)); add(t148333, get(a2_64212, NM(7), SITE(89601))); }); (num(t148335) - (({ Value t148334 = get(a2_64212, NM(370), SITE(89602)); (num(t148334) * j_64211); }) * 1.5)); })), get(q2_64209, NM(522), SITE(89603)), ({ Obj* t148336 = object(7); copyInto(t148336, ({ const Value t148337 = K2_64208; ({ const Value t148338[] = {({ Value t148339 = get(q2_64209, NM(532), SITE(89604)); add(t148339, Value(j_64211)); })}; invoke(t148337, NM(578), SITE(89605), t148338, uint32_t(1)); }); })); t148336->put(NM(784), Value(({ double t148340 = ((num(get(a2_64212, NM(762), SITE(89606))) / 0.72) * M_PI); (t148340 + j_64211); }))); t148336->put(NM(84), TX(1082)); t148336->put(NM(297), Value(3.0)); t148336->put(NM(597), ({ Value t148341 = G.HATS_1298; element(t148341, j_64211); })); t148336->put(NM(370), get(a2_64212, NM(370), SITE(89607))); t148336->put(NM(152), Value(((j_64211 == 2.0) ? 0.7 : 1.0))); Value{t148336}; })}; invoke(t148331, NM(579), SITE(89608), t148332, uint32_t(3)); }); });
}
} }
return undefined;
}
// painter 43322
Value w9871(const Call& c) { (void)c;     Value K2_64317 = c[0]; Value q2_64318 = c[1]; Value T6_64319 = c[2]; 
const Value t148716 = K2_64317; needObject(t148716); Value c2_64320 = get(t148716, NM(186), SITE(89908)); const Value t148717 = T6_64319; needObject(t148717); Value x_64321 = get(t148717, NM(7), SITE(89909)); Value y_64322 = get(t148717, NM(8), SITE(89910)); Value m3_64323 = get(t148717, NM(302), SITE(89911));
(void)({ const Value t148718 = get(T6_64319, NM(190), SITE(89912)); set(c2_64320, NM(289), t148718, SITE(89913)); t148718; });
(void)({ const double t148719 = 1.0; set(c2_64320, NM(290), Value(t148719), SITE(89914)); t148719; });
(void)({ const Value t148720 = c2_64320; invoke(t148720, NM(119), SITE(89915), nullptr, uint32_t(0)); });
(void)({ const Value t148721 = c2_64320; ({ const Value t148722[] = {Value((num(x_64321) - (0.5 * num(m3_64323)))), y_64322}; invoke(t148721, NM(326), SITE(89916), t148722, uint32_t(2)); }); });
(void)({ const Value t148723 = c2_64320; ({ const Value t148724[] = {x_64321, Value((num(y_64322) - (1.8 * num(m3_64323))))}; invoke(t148723, NM(276), SITE(89917), t148724, uint32_t(2)); }); });
(void)({ const Value t148725 = c2_64320; ({ const Value t148726[] = {add(x_64321, Value((0.5 * num(m3_64323)))), y_64322}; invoke(t148725, NM(276), SITE(89918), t148726, uint32_t(2)); }); });
(void)({ const Value t148727 = c2_64320; invoke(t148727, NM(291), SITE(89919), nullptr, uint32_t(0)); });
(void)({ const Value t148730 = ({ const Value t148728 = T6_64319; ({ const Value t148729[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t148728, NM(204), SITE(89920), t148729, uint32_t(1)); }); }); set(c2_64320, NM(27), t148730, SITE(89921)); t148730; });
(void)({ const Value t148731 = c2_64320; invoke(t148731, NM(119), SITE(89922), nullptr, uint32_t(0)); });
(void)({ const Value t148732 = c2_64320; ({ const Value t148733[] = {Value((num(x_64321) - (0.5 * num(m3_64323)))), Value((num(y_64322) - (1.6 * num(m3_64323)))), Value((1.0 * num(m3_64323))), Value((0.75 * num(m3_64323)))}; invoke(t148732, NM(120), SITE(89923), t148733, uint32_t(4)); }); });
(void)({ const Value t148734 = c2_64320; invoke(t148734, NM(204), SITE(89924), nullptr, uint32_t(0)); });
(void)({ const Value t148735 = c2_64320; invoke(t148735, NM(291), SITE(89925), nullptr, uint32_t(0)); });
(void)({ const Value t148738 = ({ const Value t148736 = T6_64319; ({ const Value t148737[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t148736, NM(204), SITE(89926), t148737, uint32_t(1)); }); }); set(c2_64320, NM(27), t148738, SITE(89927)); t148738; });
(void)({ const Value t148739 = c2_64320; ({ const Value t148740[] = {Value((num(x_64321) - (0.44 * num(m3_64323)))), Value((num(y_64322) - (1.54 * num(m3_64323)))), Value((0.88 * num(m3_64323))), Value((0.3 * num(m3_64323)))}; invoke(t148739, NM(46), SITE(89928), t148740, uint32_t(4)); }); });
(void)({ const Value t148743 = ({ const Value t148741 = T6_64319; ({ const Value t148742[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t148741, NM(204), SITE(89929), t148742, uint32_t(1)); }); }); set(c2_64320, NM(27), t148743, SITE(89930)); t148743; });
(void)({ const Value t148744 = c2_64320; ({ const Value t148745[] = {Value((num(x_64321) - (0.44 * num(m3_64323)))), Value((num(y_64322) - (1.24 * num(m3_64323)))), Value((0.88 * num(m3_64323))), Value((0.33 * num(m3_64323)))}; invoke(t148744, NM(46), SITE(89931), t148745, uint32_t(4)); }); });
(void)({ const Value t148746 = K2_64317; ({ const Value t148747[] = {add(get(q2_64318, NM(103), SITE(89932)), Value(1.1)), get(q2_64318, NM(522), SITE(89933)), ({ Obj* t148748 = object(5); copyInto(t148748, ({ const Value t148749 = K2_64317; ({ const Value t148750[] = {get(q2_64318, NM(532), SITE(89934))}; invoke(t148749, NM(578), SITE(89935), t148750, uint32_t(1)); }); })); t148748->put(NM(361), TX(490)); t148748->put(NM(370), Value((-1.0))); t148748->put(NM(297), Value(2.0)); t148748->put(NM(597), TX(11691)); Value{t148748}; })}; invoke(t148746, NM(579), SITE(89936), t148747, uint32_t(3)); }); });
return undefined;
}
// wake2 43699
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64401 = c[0]; Value P15_64402 = c[1]; Value a2_64403 = c[2]; Value len3_64404 = c[3]; Value t148963 = c[4]; if (t148963.undef()) t148963 = Value(0.9); Value w_64405 = t148963; 
(void)({ const Value t148964 = P15_64402; ({ const Value t148965[] = {listed({listed({listed({a2_64403, Value(0.1)}), listed({Value((num(a2_64403) - num(len3_64404))), Value((-0.2))})}), listed({listed({Value((num(a2_64403) - (num(len3_64404) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64403) - (num(len3_64404) * 0.8))), Value((-0.6))})})}), ({ const Value t148966 = K2_64401; ({ const Value t148967[] = {({ const Value t148968 = K2_64401; ({ const Value t148969[] = {get(get(K2_64401, NM(207), SITE(90089)), NM(49), SITE(90090)), G.WHITE3_1030, Value((0.5 * num(get(get(K2_64401, NM(207), SITE(90091)), NM(502), SITE(90092)))))}; invoke(t148968, NM(480), SITE(90093), t148969, uint32_t(3)); }); }), Value(0.4)}; invoke(t148966, NM(479), SITE(90094), t148967, uint32_t(2)); }); }), w_64405}; invoke(t148964, NM(210), SITE(90095), t148965, uint32_t(3)); }); });
return undefined;
}
// function 45292
Value w10007(const Call& c) { (void)c;   const Value l_65405 = c.fn->held_()[0]; const Value T6_65406 = c.fn->held_()[1];  Value p_65410 = c[0]; 
return listed({listed({Value(({ double t151855 = ({ Value t151854 = get(p_65410, NM(7), SITE(91812)); (num(t151854) - num(get(element(l_65405, 0.0), NM(7), SITE(91813)))); }); (t151855 / num(get(T6_65406, NM(302), SITE(91814)))); })), Value((-0.2))}), listed({Value(({ double t151857 = ({ Value t151856 = get(p_65410, NM(7), SITE(91815)); (num(t151856) - num(get(element(l_65405, 0.0), NM(7), SITE(91816)))); }); (t151857 / num(get(T6_65406, NM(302), SITE(91817)))); })), Value(1.0)})});
}
// inPit 45786
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65557 = c[0]; Value i_65558 = c[1]; 
return Value(({ Value t152138 = ({ const Value t152135[] = {get(get(K2_65557, NM(515), SITE(91991)), NM(516), SITE(91992)), get(i_65558, NM(103), SITE(91993))}; call(G.pit_1330, undefined, t152135, uint32_t(2)); }); (num(t152138) * num(({ const Value t152136 = get(K2_65557, NM(515), SITE(91994)); ({ const Value t152137[] = {get(i_65558, NM(103), SITE(91995)), Value(function(w10043, "", 1, {}, 2))}; invoke(t152136, NM(267), SITE(91996), t152137, uint32_t(2)); }); }))); }));
}
// cranes 46631
Value w10110(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65837 = c[0]; Value q2_65838 = c[1]; Value T6_65839 = c[2]; 
Value doy_65840 = ({ const Value t152748[] = {K2_65837}; call(G.doyOf_1039, undefined, t152748, uint32_t(1)); });
double n3_65841 = (((less(doy_65840, Value(250.0), 1) && less(doy_65840, Value(320.0), 0)) || (less(doy_65840, Value(60.0), 1) && less(doy_65840, Value(95.0), 0))) ? 12.0 : 3.0); const Value t152749 = K2_65837; needObject(t152749); Value c2_65842 = get(t152749, NM(186), SITE(92394));
{ double e_65843 = 0.0;
for (; (e_65843 < n3_65841); (e_65843 = (e_65843 + 1.0))) {
{
Value X_65844 = ({ Value t152754 = ({ Value t152751 = get(q2_65838, NM(103), SITE(92395)); add(t152751, Value(((e_65843 - (n3_65841 / 2.0)) * 3.0))); }); add(t152754, Value((2.0 * num(({ const Value t152752 = T6_65839; ({ const Value t152753[] = {Value(e_65843)}; invoke(t152752, NM(61), SITE(92396), t152753, uint32_t(1)); }); }))))); }); const Value t152757 = listOf(({ const Value t152755 = T6_65839; ({ const Value t152756[] = {X_65844}; invoke(t152755, NM(81), SITE(92397), t152756, uint32_t(1)); }); })); Value x_65845 = element(t152757, 0.0); Value y_65846 = element(t152757, 1.0); Value P15_65847 = ({ Value t152761 = ({ Obj* t152758 = object(3); copyInto(t152758, T6_65839); t152758->put(NM(7), x_65845); t152758->put(NM(8), y_65846); Value{t152758}; }); f419(K2_65837, t152761, made(SHAPE(273), {Value((less(({ const Value t152759 = T6_65839; ({ const Value t152760[] = {Value((e_65843 + 20.0))}; invoke(t152759, NM(61), SITE(92398), t152760, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); bool eat_65848 = ((std::sin(({ double t152762 = (num(get(K2_65837, NM(507), SITE(92399))) * 0.3); (t152762 + (e_65843 * 2.2)); })) > 0.2) && !(e_65843 == 1.0));
(void)({ const Value t152763 = P15_65847; ({ const Value t152764[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.62)})}), listed({listed({Value(0.14), Value(0.0)}), listed({Value(0.1), Value(0.62)})})}), listed({Value(70.0), Value(70.0), Value(72.0)}), Value(1.0)}; invoke(t152763, NM(210), SITE(92400), t152764, uint32_t(3)); }); });
(void)({ const Value t152765 = P15_65847; ({ const Value t152766[] = {Value((-0.05)), Value(0.8), Value(0.36), Value(0.2), listed({Value(150.0), Value(152.0), Value(156.0)})}; invoke(t152765, NM(490), SITE(92401), t152766, uint32_t(5)); }); });
(void)({ const Value t152767 = P15_65847; ({ const Value t152768[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value((-0.62)), Value(0.5)}), listed({Value((-0.36)), Value(0.66)})}), listed({Value(96.0), Value(98.0), Value(104.0)}), Value(false)}; invoke(t152767, NM(487), SITE(92402), t152768, uint32_t(3)); }); });
(void)({ const Value t152769 = P15_65847; ({ const Value t152770[] = {listed({(eat_65848 ? listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.55), Value(0.74)}), listed({Value(0.62), Value(0.2)})}) : listed({listed({Value(0.24), Value(0.88)}), listed({Value(0.42), Value(1.1)}), listed({Value(0.4), Value(1.34)})}))}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.5)}; invoke(t152769, NM(210), SITE(92403), t152770, uint32_t(3)); }); });
(void)({ const Value t152771 = P15_65847; ({ const Value t152772[] = {Value((eat_65848 ? 0.62 : 0.43)), Value((eat_65848 ? 0.16 : 1.36)), Value(0.06), listed({Value(180.0), Value(60.0), Value(52.0)}), Value(false)}; invoke(t152771, NM(349), SITE(92404), t152772, uint32_t(5)); }); });
}
} }
(void)({ c2_65842; undefined; });
return undefined;
}
// species 47272
Value w10161(const Call& c) { (void)c;     Value r4_66150 = c[0]; 
return (less(r4_66150, Value(0.74), 0) ? listed({TX(499), Value(13.0), Value(25.0)}) : (less(r4_66150, Value(0.93), 0) ? listed({TX(225), Value(11.0), Value(19.0)}) : listed({TX(24), Value(1.5), Value(3.5)})));
}
// snowAt 48251
Value w10177(const Call& c) { (void)c;     Value land3_66173 = c[0]; Value day17_66174 = c[1]; 
return (truthy(get(land3_66173, NM(486), SITE(92935))) ? ({ const Value t153641 = land3_66173; ({ const Value t153642[] = {day17_66174}; invoke(t153641, NM(486), SITE(92934), t153642, uint32_t(1)); }); }) : Value((2100.0 + (1150.0 * std::cos(((((num(day17_66174) - 205.0) / 365.0) * 2.0) * M_PI))))));
}
// clearWall 48514
Value w10196(const Call& c) { Globals& G = *now_; (void)c;     Value w_66229 = c[0]; Value from4_66230 = c[1]; 
return Value(less(({ const Value t153730[] = {get(w_66229, NM(516), SITE(93005)), Value(4812.0), Value(std::floor((num(from4_66230) / 400.0)))}; call(G.hash_268, undefined, t153730, uint32_t(3)); }), Value(0.4), 0));
}
// clamp6 49121
Value w10271(const Call& c) { (void)c;     Value x_66550 = c[0]; Value t154388 = c[1]; if (t154388.undef()) t154388 = Value(0.0); Value a2_66551 = t154388; Value t154389 = c[2]; if (t154389.undef()) t154389 = Value(1.0); Value b_66552 = t154389; 
return (less(x_66550, a2_66551, 0) ? a2_66551 : (less(x_66550, b_66552, 1) ? b_66552 : x_66550));
}
// drawn 49199
Value w10280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_66640 = c[0]; Value X_66641 = c[1]; 
for (Walk t154528(listed({Value(std::floor(((num(X_66641) - 9.0) / 100.0))), Value(std::floor((num(add(X_66641, Value(9.0))) / 100.0)))})); t154528.next();) { Value k_66642 = t154528.now();
{
Value q2_66643 = ({ const Value t154529 = get(M7_66640, NM(450), SITE(93534)); ({ const Value t154530[] = {k_66642}; invoke(t154529, NM(75), SITE(93535), t154530, uint32_t(1)); }); });
if (truthy(({ Value t154532; t154532 = ({ const Value t154533 = q2_66643; if (t154533.none()) goto L154531; get(t154533, NM(637), SITE(93536)); }); L154531: t154532; }))) {
{
for (Walk t154534(get(q2_66643, NM(637), SITE(93537))); t154534.next();) { Value i_66644 = t154534.now();
if (((equal(({ Value t154536; t154536 = ({ const Value t154538 = ({ const Value t154537 = i_66644; if (t154537.none()) goto L154535; get(t154537, NM(81), SITE(93538)); }); if (t154538.none()) goto L154535; element(t154538, 4.0); }); L154535: t154536; }), Value(2.0)) && less(element(get(i_66644, NM(81), SITE(93539)), 2.0), Value(0.0), 1)) && (std::fabs((num(element(get(i_66644, NM(81), SITE(93540)), 0.0)) - num(X_66641))) < 9.0))) {
return Value(true);
}
}
}
}
}
}
return Value(false);
}
// function 49615
Value w10305(const Call& c) { (void)c;     Value i_66750 = c[0]; 
return Value(equal(get(i_66750, NM(83), SITE(93700)), TX(61)));
}
// glazed 50543
Value w10385(const Call& c) { (void)c;     Value q2_67166 = c[0]; 
return ({ const Value t155358 = ({ const Value t155356 = get(q2_67166, NM(129), SITE(94097)); !truthy(t155356) ? t155356 : Value(!truthy(get(q2_67166, NM(294), SITE(94098)))); }); !truthy(t155358) ? t155358 : ({ const Value t155357 = get(q2_67166, NM(127), SITE(94099)); truthy(t155357) ? t155357 : get(q2_67166, NM(255), SITE(94100)); }); });
}
// seated 50686
Value w10411(const Call& c) { Globals& G = *now_; (void)c;     Value k_67218 = c[0]; Value t155445 = c[1]; if (t155445.undef()) t155445 = Value(0.0); Value turn8_67219 = t155445; 
Value q2_67220 = ({ const Value t155446[] = {k_67218, turn8_67219}; call(G.posed_1663, undefined, t155446, uint32_t(2)); });
(void)({ const Value t155448 = q2_67220; Value t155447 = get(t155448, NM(207), SITE(94142)); if (!truthy(t155447)) { t155447 = ({ const Value t155449[] = {get(q2_67220, NM(817), SITE(94144)), made(SHAPE(1619), {get(element(G.RIDER_1660, k_67218), NM(294), SITE(94145)), Value(1.0)})}; call(G.lines_646, undefined, t155449, uint32_t(2)); }); set(t155448, NM(207), t155447, SITE(94143)); } t155447; });
return q2_67220;
}
// function 51648
Value w10472(const Call& c) { (void)c;   const Value s2_67404 = c.fn->held_()[0];  Value a2_67410 = c[0]; Value b_67411 = c[1]; 
return Value(({ double t155961 = std::fabs((num(get(a2_67410, NM(103), SITE(94581))) - num(s2_67404))); (t155961 - std::fabs((num(get(b_67411, NM(103), SITE(94582))) - num(s2_67404)))); }));
}
// function 52475
Value w10559(const Call& c) { (void)c;   const double mid6_67731 = num(c.fn->held_()[0]);  Value t_67741 = c[0]; 
return ({ Obj* t156866 = object(2); copyInto(t156866, t_67741); t156866->put(NM(488), ({ Obj* t156867 = object(3); copyInto(t156867, get(t_67741, NM(488), SITE(95457))); t156867->put(NM(7), Value(((2.0 * mid6_67731) - num(get(get(t_67741, NM(488), SITE(95458)), NM(7), SITE(95459)))))); t156867->put(NM(103), Value((-num(get(get(t_67741, NM(488), SITE(95460)), NM(103), SITE(95461)))))); Value{t156867}; })); Value{t156866}; });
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
// peak 56465
Value w10859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_69565 = c[0]; 
Value p_69566 = ({ const Value t162352 = get(self, NM(2708), SITE(101586)); ({ const Value t162353[] = {i_69565}; invoke(t162352, NM(75), SITE(101587), t162353, uint32_t(1)); }); });
if (!truthy(p_69566)) {
{
if (less(get(get(self, NM(2708), SITE(101588)), NM(111), SITE(101589)), Value(80.0), 1)) {
(void)({ const Value t162354 = get(self, NM(2708), SITE(101590)); invoke(t162354, NM(478), SITE(101591), nullptr, uint32_t(0)); });
}
(void)({ const Value t162355 = get(self, NM(2708), SITE(101592)); ({ const Value t162356[] = {i_69565, (p_69566 = ({ Value t162357 = get(self, NM(1731), SITE(101593)); Value t162358 = get(self, NM(126), SITE(101594)); Value t162359 = get(self, NM(329), SITE(101595)); f932(t162357, t162358, i_69565, t162359, get(self, NM(482), SITE(101596))); }))}; invoke(t162355, NM(76), SITE(101597), t162356, uint32_t(2)); }); });
}
}
return p_69566;
}
// function 56820
Value w10867(const Call& c) { (void)c;     Value v_69608 = c[0]; 
return Value(Jround((num(v_69608) * 4.0)));
}
// drink 57445
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value t_70192 = c[0]; 
Value u_70193 = ({ const Value t163485[] = {t_70192, Value(5.0), Value(1.4)}; call(G.tog_1943, undefined, t163485, uint32_t(3)); });
return made(SHAPE(1709), {({ const Value t163486[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.17), Value(0.1)}), u_70193}; call(G.mid2_1944, undefined, t163486, uint32_t(3)); }), G.E_1946, Value(((-0.35) * num(u_70193)))});
}
// drum 57545
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value t_70254 = c[0]; 
return made(SHAPE(1716), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t163594[] = {Value(0.0), ({ const Value t163595[] = {Value((num(t_70254) * 13.0))}; call(G.sin4_1932, undefined, t163595, uint32_t(1)); })}; call(G.max4_1935, undefined, t163594, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t163596[] = {Value(0.0), ({ const Value t163597[] = {Value(((num(t_70254) * 13.0) + 2.4))}; call(G.sin4_1932, undefined, t163597, uint32_t(1)); })}; call(G.max4_1935, undefined, t163596, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t163598[] = {Value((num(t_70254) * 6.5))}; call(G.sin4_1932, undefined, t163598, uint32_t(1)); }))))});
}
// itch 57613
Value w11090(const Call& c) { Globals& G = *now_; (void)c;     Value t_70303 = c[0]; 
return made(SHAPE(1741), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t163670[] = {Value((num(t_70303) * 12.0))}; call(G.sin4_1932, undefined, t163670, uint32_t(1)); })))))}), G.E_1946, Value(1.0)});
}
// smooth 58596
Value w11122(const Call& c) { (void)c;     Value l_70360 = c[0]; Value t163773 = c[1]; if (t163773.undef()) t163773 = Value(0.5); Value k_70361 = t163773; 
Value s2_70362 = glue({TX(89), element(element(l_70360, 0.0), 0.0), TX(67), element(element(l_70360, 0.0), 1.0)});
Value n3_70363 = lengthOf(l_70360, SITE(102108));
{ double i_70366 = 0.0;
for (; less(Value(i_70366), n3_70363, 0); (i_70366 = (i_70366 + 1.0))) {
{
Value p_70367 = element(l_70360, Jmod((num(add(Value(i_70366), n3_70363)) - 1.0), num(n3_70363))); Value a2_70368 = element(l_70360, i_70366); Value b_70369 = element(l_70360, Jmod((i_70366 + 1.0), num(n3_70363))); Value q2_70370 = element(l_70360, Jmod((i_70366 + 2.0), num(n3_70363))); double t_70371 = (num(k_70361) / 3.0);
(void)(s2_70362 = ({ Value t163783 = s2_70362; add(t163783, glue({TX(1391), Value(f11123(({ Value t163776 = element(a2_70368, 0.0); add(t163776, Value((({ Value t163775 = element(b_70369, 0.0); (num(t163775) - num(element(p_70367, 0.0))); }) * t_70371))); }))), TX(67), Value(f11123(({ Value t163778 = element(a2_70368, 1.0); add(t163778, Value((({ Value t163777 = element(b_70369, 1.0); (num(t163777) - num(element(p_70367, 1.0))); }) * t_70371))); }))), TX(67), Value(f11123(Value(({ Value t163780 = element(b_70369, 0.0); (num(t163780) - (({ Value t163779 = element(q2_70370, 0.0); (num(t163779) - num(element(a2_70368, 0.0))); }) * t_70371)); })))), TX(67), Value(f11123(Value(({ Value t163782 = element(b_70369, 1.0); (num(t163782) - (({ Value t163781 = element(q2_70370, 1.0); (num(t163781) - num(element(a2_70368, 1.0))); }) * t_70371)); })))), TX(67), Value(f11123(element(b_70369, 0.0))), TX(67), Value(f11123(element(b_70369, 1.0)))})); }));
}
} }
return add(s2_70362, TX(4008));
}
// function 62413
Value w11240(const Call& c) { (void)c;   const Value q2_70836 = c.fn->held_()[0]; const Value B14_70813 = c.fn->held_()[1]; const Value x_70835 = c.fn->held_()[2]; const double w_70829 = num(c.fn->held_()[3]); const Value P15_70815 = c.fn->held_()[4]; const double t_70830 = num(c.fn->held_()[5]); const Value n3_70837 = c.fn->held_()[6];  Value c2_70848 = c[0]; Value e_70849 = c[1]; 
double h4_70850 = (1.2 / num(lengthOf(q2_70836, SITE(102881)))); double y_70851 = (7.25 - (h4_70850 * num(add(e_70849, Value(1.0)))));
(void)f11238(0.0, 0.9, y_70851, (y_70851 + h4_70850), c2_70848, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
(void)f11238(0.9, 1.8, y_70851, (y_70851 + h4_70850), c2_70848, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
return undefined;
}
// constructor 63175
Value w11287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71109 = c[0]; 
(void)({ const Value t165809 = w_71109; set(self, NM(4), t165809, SITE(103261)); t165809; });
(void)({ const Value t165810 = Value(array()); set(self, NM(117), t165810, SITE(103262)); t165810; });
(void)({ const Value t165811 = null; set(self, NM(532), t165811, SITE(103263)); t165811; });
(void)({ const double t165812 = 0.0; set(self, NM(220), Value(t165812), SITE(103264)); t165812; });
(void)({ const double t165813 = 0.0; set(self, NM(126), Value(t165813), SITE(103265)); t165813; });
(void)({ const Value t165814 = null; set(self, NM(1028), t165814, SITE(103266)); t165814; });
(void)({ const Value t165815 = null; set(self, NM(670), t165815, SITE(103267)); t165815; });
(void)({ const double t165816 = 0.0; set(self, NM(2349), Value(t165816), SITE(103268)); t165816; });
return self;
}
// come 63249
Value w11296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool left_71127 = (equal(get(self, NM(1502), SITE(103403)), TX(1565)) || equal(get(self, NM(1502), SITE(103404)), TX(1391))); Value lane3_71128 = ((equal(get(get(self, NM(532), SITE(103405)), NM(83), SITE(103406)), TX(55)) || !(less(({ const Value t165926 = self; invoke(t165926, NM(61), SITE(103407), nullptr, uint32_t(0)); }), Value(0.62), 0) == left_71127)) ? TX(1565) : TX(11838)); Value land3_71129 = get(get(get(self, NM(4), SITE(103408)), NM(104), SITE(103409)), NM(843), SITE(103410)); Value g_71130 = ({ const Value t165927 = self; ({ const Value t165928[] = {made(SHAPE(334), {lane3_71128, element(({ const Value t165929[] = {({ const Value t165938 = ({ const Value t165937 = ({ const Value t165936 = ({ const Value t165935 = ({ Value t165931; t165931 = ({ const Value t165932 = get(get(self, NM(4), SITE(103411)), NM(104), SITE(103412)); const Value t165933 = get(t165932, NM(601), SITE(103413)); if (t165933.none()) goto L165930; ({ const Value t165934[] = {get(self, NM(4), SITE(103414)), get(get(self, NM(532), SITE(103415)), NM(103), SITE(103416))}; call(t165933, t165932, t165934, uint32_t(2)); }); }); L165930: t165931; }); !truthy(t165935) ? t165935 : get(land3_71129, NM(1863), SITE(103417)); }); truthy(t165936) ? t165936 : get(land3_71129, NM(1524), SITE(103418)); }); truthy(t165937) ? t165937 : G.KINDS6_2120; }); ({ const Value t165939[] = {Value(function(w11297, "", 1, {}, 2))}; invoke(t165938, NM(70), SITE(103419), t165939, uint32_t(1)); }); }), ({ const Value t165940 = self; invoke(t165940, NM(61), SITE(103420), nullptr, uint32_t(0)); })}; call(G.pick2_1698, undefined, t165929, uint32_t(2)); }), 0.0)})}; invoke(t165927, NM(3143), SITE(103421), t165928, uint32_t(1)); }); });
if (truthy(g_71130)) {
(void)({ const bool t165942 = ({ const bool t165941 = true; set(g_71130, NM(737), Value(t165941), SITE(103422)); t165941; }); set(g_71130, NM(1398), Value(t165942), SITE(103423)); t165942; });
}
return g_71130;
}
// lid4 63822
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value B14_71327 = c[0]; Value look7_71328 = c[1]; Value P15_71329 = c[2]; Value a2_71330 = c[3]; Value b_71331 = c[4]; Value y_71332 = c[5]; Value h4_71333 = c[6]; 
Value col_71334 = ({ const Value t166600[] = {get(look7_71328, NM(491), SITE(104137))}; call(P15_71329, undefined, t166600, uint32_t(1)); });
if (equal(get(look7_71328, NM(83), SITE(104138)), TX(577))) {
{
(void)({ const Value t166601 = B14_71327; ({ const Value t166602[] = {Value((num(a2_71330) - 0.4)), y_71332, Value(((num(b_71331) - num(a2_71330)) + 0.8)), Value(0.34), col_71334}; invoke(t166601, NM(120), SITE(104139), t166602, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_71328, NM(83), SITE(104140)), TX(1116))) {
{
(void)({ const Value t166603 = B14_71327; ({ const Value t166604[] = {listed({listed({Value((num(a2_71330) - 0.6)), Value((num(y_71332) - 0.18))}), listed({add(a2_71330, Value(0.5)), add(y_71332, Value((num(h4_71333) * 0.9)))}), listed({Value((num(add(a2_71330, b_71331)) / 2.0)), add(y_71332, Value((num(h4_71333) * 1.15)))}), listed({Value((num(b_71331) - 0.5)), add(y_71332, Value((num(h4_71333) * 0.9)))}), listed({add(b_71331, Value(0.6)), Value((num(y_71332) - 0.18))})}), col_71334}; invoke(t166603, NM(509), SITE(104141), t166604, uint32_t(2)); }); });
Value l2_71336 = Value(array());
{ double q2_71337 = 0.0;
for (; (q2_71337 < 11.0); (q2_71337 = (q2_71337 + 1.0))) {
{
double u_71338 = (q2_71337 / 10.0);
(void)({ const Value t166606 = l2_71336; ({ const Value t166607[] = {listed({listed({Value(({ double t166608 = (num(a2_71330) - 0.4); (t166608 + (((num(b_71331) - num(a2_71330)) + 0.8) * u_71338)); })), Value((num(y_71332) - 0.12))}), listed({({ const Value t166609[] = {add(a2_71330, Value(0.7)), Value((num(b_71331) - 0.7)), Value(u_71338)}; call(G.mix3_265, undefined, t166609, uint32_t(3)); }), add(y_71332, Value((num(h4_71333) * 0.85)))})})}; invoke(t166606, NM(2), SITE(104142), t166607, uint32_t(1)); }); });
}
} }
(void)({ const Value t166610 = B14_71327; ({ const Value t166611[] = {l2_71336, Value(0.7), Value(0.35)}; invoke(t166610, NM(210), SITE(104143), t166611, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_71328, NM(83), SITE(104144)), TX(588))) {
{
(void)({ const Value t166612 = B14_71327; ({ const Value t166613[] = {listed({listed({Value((num(a2_71330) - 0.8)), add(y_71332, Value(0.16))}), listed({Value((num(a2_71330) - 0.3)), y_71332}), listed({add(b_71331, Value(0.3)), y_71332}), listed({add(b_71331, Value(0.8)), add(y_71332, Value(0.16))}), listed({Value((num(b_71331) - 0.5)), add(y_71332, h4_71333)}), listed({add(a2_71330, Value(0.5)), add(y_71332, h4_71333)})}), col_71334}; invoke(t166612, NM(509), SITE(104145), t166613, uint32_t(2)); }); });
(void)({ const Value t166614 = B14_71327; ({ const Value t166615[] = {add(a2_71330, Value(0.4)), Value((num(add(y_71332, h4_71333)) - 0.06)), Value(((num(b_71331) - num(a2_71330)) - 0.8)), Value(0.14), ({ const Value t166616[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_71329, undefined, t166616, uint32_t(1)); })}; invoke(t166614, NM(120), SITE(104146), t166615, uint32_t(5)); }); });
}
} else {
(void)({ const Value t166617 = B14_71327; ({ const Value t166618[] = {listed({listed({Value((num(a2_71330) - 0.5)), y_71332}), listed({add(a2_71330, Value(0.2)), add(y_71332, h4_71333)}), listed({Value((num(b_71331) - 0.2)), add(y_71332, h4_71333)}), listed({add(b_71331, Value(0.5)), y_71332})}), col_71334}; invoke(t166617, NM(509), SITE(104147), t166618, uint32_t(2)); }); });
}
Value l_71335 = Value(array());
{ double q2_71339 = 1.0;
for (; (q2_71339 < 4.0); (q2_71339 = (q2_71339 + 1.0))) {
(void)({ const Value t166620 = l_71335; ({ const Value t166621[] = {listed({listed({Value((num(a2_71330) - 0.3)), add(y_71332, Value(((num(h4_71333) * q2_71339) / 4.0)))}), listed({add(b_71331, Value(0.3)), add(y_71332, Value(((num(h4_71333) * q2_71339) / 4.0)))})})}; invoke(t166620, NM(2), SITE(104148), t166621, uint32_t(1)); }); });
} }
(void)({ const Value t166622 = B14_71327; ({ const Value t166623[] = {l_71335, Value(0.7), Value(0.3)}; invoke(t166622, NM(210), SITE(104149), t166623, uint32_t(3)); }); });
if ((less(get(look7_71328, NM(486), SITE(104150)), Value(0.25), 1) && equal(get(look7_71328, NM(83), SITE(104151)), TX(574)))) {
{
double s2_71340 = (0.3 * num(get(look7_71328, NM(486), SITE(104152))));
(void)({ const Value t166624 = B14_71327; ({ const Value t166625[] = {listed({listed({Value((num(a2_71330) - 0.42)), add(y_71332, Value(0.16))}), listed({add(a2_71330, Value(0.16)), add(y_71332, h4_71333)}), listed({add(a2_71330, Value(0.3)), add(add(y_71332, h4_71333), Value(s2_71340))}), listed({Value((num(b_71331) - 0.3)), add(add(y_71332, h4_71333), Value(s2_71340))}), listed({Value((num(b_71331) - 0.16)), add(y_71332, h4_71333)}), listed({add(b_71331, Value(0.42)), add(y_71332, Value(0.16))}), listed({add(b_71331, Value(0.1)), add(y_71332, Value(0.3))}), listed({({ const Value t166626[] = {a2_71330, b_71331, Value(0.7)}; call(G.mix3_265, undefined, t166626, uint32_t(3)); }), add(y_71332, Value(0.2))}), listed({({ const Value t166627[] = {a2_71330, b_71331, Value(0.45)}; call(G.mix3_265, undefined, t166627, uint32_t(3)); }), add(y_71332, Value(0.36))}), listed({({ const Value t166628[] = {a2_71330, b_71331, Value(0.2)}; call(G.mix3_265, undefined, t166628, uint32_t(3)); }), add(y_71332, Value(0.22))})}), get(look7_71328, NM(1111), SITE(104153))}; invoke(t166624, NM(509), SITE(104154), t166625, uint32_t(2)); }); });
}
}
return undefined;
}
// function 63945
Value w11348(const Call& c) { (void)c;   const Value s2_71359 = c.fn->held_()[0]; const Value a2_71360 = c.fn->held_()[1]; const double gap3_71364 = num(c.fn->held_()[2]); const Value b_71361 = c.fn->held_()[3];  Value c2_71368 = c[0]; Value i_71369 = c[1]; 
(void)({ const Value t166741 = (less(s2_71359, Value(0.0), 1) ? Value(({ double t166739 = (num(a2_71360) - 1.0); (t166739 - (num(i_71369) * gap3_71364)); })) : ({ Value t166740 = add(b_71361, Value(1.0)); add(t166740, Value((num(i_71369) * gap3_71364))); })); set(c2_71368, NM(7), t166741, SITE(104245)); t166741; });
return undefined;
}
// n 70069
Value w11537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_71934 = c[0]; Value b_71935 = c[1]; 
return add(a2_71934, Value(({ double t169840 = (num(b_71935) - num(a2_71934)); (t169840 * num(({ const Value t169839 = self; invoke(t169839, NM(61), SITE(106533), nullptr, uint32_t(0)); }))); })));
}
// function 70525
Value w11602(const Call& c) { (void)c;     Value g_72125 = c[0]; 
return ({ const Value t170576 = get(g_72125, NM(1398), SITE(107222)); !truthy(t170576) ? t170576 : Value(!truthy(get(g_72125, NM(1144), SITE(107223)))); });
}
// gasflask 70981
Value w11692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72452 = c[0]; Value a2_72453 = c[1]; Value x_72454 = c[2]; Value y_72455 = c[3]; Value m3_72456 = c[4]; Value t_72457 = c[5]; Value line10_72458 = c[6]; 
Value P15_72459 = ({ const Value t171319[] = {K2_72452, a2_72453, x_72454, y_72455, m3_72456, line10_72458}; call(G.pen2_2236, undefined, t171319, uint32_t(6)); });
(void)({ const Value t171320 = P15_72459; ({ const Value t171321[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t171322[] = {({ const Value t171323 = get(a2_72453, NM(792), SITE(107850)); truthy(t171323) ? t171323 : TX(11974); })}; call(t_72457, undefined, t171322, uint32_t(1)); })}; invoke(t171320, NM(509), SITE(107851), t171321, uint32_t(2)); }); });
(void)({ const Value t171324 = P15_72459; ({ const Value t171325[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t171326[] = {TX(11975)}; call(t_72457, undefined, t171326, uint32_t(1)); })}; invoke(t171324, NM(488), SITE(107852), t171325, uint32_t(5)); }); });
(void)({ const Value t171327 = P15_72459; ({ const Value t171328[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t171329[] = {TX(11976)}; call(t_72457, undefined, t171329, uint32_t(1)); }), Value(0.07)}; invoke(t171327, NM(49), SITE(107853), t171328, uint32_t(3)); }); });
return undefined;
}
// bin 71090
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72658 = c[0]; Value a2_72659 = c[1]; Value x_72660 = c[2]; Value y_72661 = c[3]; Value m3_72662 = c[4]; Value t_72663 = c[5]; Value line10_72664 = c[6]; 
Value P15_72665 = ({ const Value t171531[] = {K2_72658, a2_72659, x_72660, y_72661, m3_72662, line10_72664}; call(G.pen2_2236, undefined, t171531, uint32_t(6)); });
if (truthy(get(a2_72659, NM(1160), SITE(107934)))) {
(void)({ const Value t171532 = P15_72665; ({ const Value t171533[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t171534[] = {TX(11997)}; call(t_72663, undefined, t171534, uint32_t(1)); })}; invoke(t171532, NM(488), SITE(107935), t171533, uint32_t(5)); }); });
} else {
{
(void)({ const Value t171535 = P15_72665; ({ const Value t171536[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t171537[] = {TX(11997)}; call(t_72663, undefined, t171537, uint32_t(1)); })}; invoke(t171535, NM(488), SITE(107936), t171536, uint32_t(5)); }); });
(void)({ const Value t171538 = P15_72665; ({ const Value t171539[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t171540[] = {TX(11998)}; call(t_72663, undefined, t171540, uint32_t(1)); })}; invoke(t171538, NM(488), SITE(107937), t171539, uint32_t(5)); }); });
}
}
return undefined;
}
// grown3 73237
Value w11897(const Call& c) { Globals& G = *now_; (void)c;     Value l_73331 = c[0]; Value p_73332 = c[1]; Value x_73333 = c[2]; Value foot8_73334 = c[3]; 
if (({ Value t173042 = ({ Value t173040; t173040 = ({ const Value t173041 = p_73332; if (t173041.none()) goto L173039; get(t173041, NM(1065), SITE(109042)); }); L173039: t173040; }); equal(t173042, ({ 0.0; undefined; })); })) {
return l_73331;
}
Value up6_73335 = ({ const Value t173043[] = {Value(0.17), Value(1.0), get(p_73332, NM(1065), SITE(109043))}; call(G.mix3_265, undefined, t173043, uint32_t(3)); }); Value out10_73336 = ({ const Value t173044[] = {Value(0.4), Value(1.0), Value(Jpow(num(get(p_73332, NM(1065), SITE(109044))), 0.8))}; call(G.mix3_265, undefined, t173044, uint32_t(3)); }); double R6_73337 = std::sqrt((num(up6_73335) * num(out10_73336)));
return ({ const Value t173045 = l_73331; ({ const Value t173046[] = {Value(function(w11898, "", 1, {x_73333, out10_73336, foot8_73334, up6_73335, Value(R6_73337)}, 2))}; invoke(t173045, NM(16), SITE(109045), t173046, uint32_t(1)); }); });
}
// calm 73243
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73353 = c[0]; Value y_73354 = c[1]; 
return ({ const Value t173136[] = {y_73354, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t173136, uint32_t(3)); });
}
// function 73575
Value w11931(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_73726 = c.fn->held_()[0]; const Value s1_73727 = c.fn->held_()[1]; const Value ph_73720 = c.fn->held_()[2]; const double ca_73723 = num(c.fn->held_()[3]); const double sa_73724 = num(c.fn->held_()[4]); const Value k_73725 = c.fn->held_()[5];  Value U2_73728 = c[0]; Value Z7_73729 = c[1]; Value lod_73730 = c[2]; 
Value m3_73731 = ({ const Value t173631[] = {add(Value((num(U2_73728) * 0.14)), s0_73726), ({ Value t173632 = add(Value((num(Z7_73729) * 0.14)), s1_73727); add(t173632, Value((num(ph_73720) * 0.004))); })}; call(G.fb_2288, undefined, t173631, uint32_t(2)); }); Value n3_73732 = ({ const Value t173633[] = {add(Value((num(U2_73728) * 0.8)), s1_73727), Value((num(Z7_73729) * 0.8))}; call(G.fb_2288, undefined, t173633, uint32_t(2)); }); double x_73733 = ({ double t173636 = ({ double t173635 = ({ double t173634 = (num(U2_73728) * ca_73723); (t173634 + (num(Z7_73729) * sa_73724)); }); (t173635 + (0.11 * num(m3_73731))); }); (t173636 + (0.02 * num(n3_73732))); }); double y_73734 = ({ double t173638 = ({ double t173637 = ((-num(U2_73728)) * sa_73724); (t173637 + (num(Z7_73729) * ca_73723)); }); (t173638 + (0.11 * num(m3_73731))); }); Value g_73735 = ({ const Value t173639[] = {add(Value(((x_73733 * num(k_73725)) * 0.15)), s0_73726), add(Value(((y_73734 * num(k_73725)) * 0.105)), s1_73727)}; call(G.wo_2289, undefined, t173639, uint32_t(2)); }); Value big4_73736 = ({ const Value t173640[] = {({ Value t173642 = ({ const Value t173641[] = {add(add(Value((num(U2_73728) * 0.15)), s1_73727), Value(0.3)), add(Value((num(Z7_73729) * 0.15)), s0_73726)}; call(G.fb_2288, undefined, t173641, uint32_t(2)); }); add(t173642, Value((0.22 * num(n3_73732)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_267, undefined, t173640, uint32_t(3)); }); double q2_73737 = ({ double t173644 = ({ double t173643 = (num(g_73735) - 0.55); (t173643 + (0.2 * num(n3_73732))); }); (t173644 + (0.16 * (num(big4_73736) - 0.6))); });
(void)(G.A_2290 = Value((num(({ const Value t173645[] = {Value(0.5), ({ const Value t173646[] = {Value(q2_73737), Value(0.0), Value(0.24)}; call(G.ease_267, undefined, t173646, uint32_t(3)); }), lod_73730}; call(G.mix3_265, undefined, t173645, uint32_t(3)); })) * num(big4_73736))));
(void)(G.H3_2291 = Value((0.06 * q2_73737)));
(void)(G.O_2292 = Value((0.04 + ((0.62 * num(({ const Value t173647[] = {Value(q2_73737), Value(0.06), Value(0.46)}; call(G.ease_267, undefined, t173647, uint32_t(3)); }))) * num(lod_73730)))));
return undefined;
}
// as 73583
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73738 = c[0]; Value ph_73739 = c[1]; Value r4_73740 = c[2]; 
Value a2_73741 = ({ const Value t173648[] = {Value((-0.5)), Value(0.5)}; call(r4_73740, undefined, t173648, uint32_t(2)); }); double ca_73742 = std::cos(num(a2_73741)); double sa_73743 = std::sin(num(a2_73741)); Value s0_73744 = ({ const Value t173649[] = {s2_73738, Value(7.0)}; call(G.hash_268, undefined, t173649, uint32_t(2)); }); Value s1_73745 = ({ const Value t173650[] = {s2_73738, Value(8.0)}; call(G.hash_268, undefined, t173650, uint32_t(2)); });
return Value(function(w11933, "", 3, {Value(ca_73742), Value(sa_73743), s0_73744, s1_73745, ph_73739}, 2));
}
// when 75929
Value w12053(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74394 = c[0]; 
return Value(({ Value t175599 = ({ const Value t175598[] = {get(q2_74394, NM(268), SITE(110817)), Value(0.45), Value(0.8)}; call(G.ease_267, undefined, t175598, uint32_t(3)); }); (num(t175599) * (1.0 - num(get(q2_74394, NM(486), SITE(110818))))); }));
}
// broken 76050
Value w12069(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74466 = c[0]; Value col_74467 = c[1]; Value y_74468 = c[2]; 
(void)({ const Value t175793 = c2_74466; invoke(t175793, NM(119), SITE(111017), nullptr, uint32_t(0)); });
(void)({ const Value t175794 = c2_74466; ({ const Value t175795[] = {Value(0.0), y_74468}; invoke(t175794, NM(326), SITE(111018), t175795, uint32_t(2)); }); });
(void)({ const Value t175796 = c2_74466; ({ const Value t175797[] = {Value(0.0), Value((num(y_74468) - 0.8))}; invoke(t175796, NM(276), SITE(111019), t175797, uint32_t(2)); }); });
(void)({ const Value t175798 = c2_74466; ({ const Value t175799[] = {Value(0.0), Value((num(y_74468) - 0.9)), Value(0.08), Value((num(y_74468) - 0.9))}; invoke(t175798, NM(327), SITE(111020), t175799, uint32_t(4)); }); });
(void)({ const Value t175800 = c2_74466; invoke(t175800, NM(291), SITE(111021), nullptr, uint32_t(0)); });
(void)({ const Value t175801 = c2_74466; invoke(t175801, NM(119), SITE(111022), nullptr, uint32_t(0)); });
(void)({ const Value t175802 = c2_74466; ({ const Value t175803[] = {Value(0.0), y_74468}; invoke(t175802, NM(326), SITE(111023), t175803, uint32_t(2)); }); });
(void)({ const Value t175804 = c2_74466; ({ const Value t175805[] = {Value((-0.3)), add(y_74468, Value(0.05)), Value((-0.52)), add(y_74468, Value(0.42))}; invoke(t175804, NM(327), SITE(111024), t175805, uint32_t(4)); }); });
(void)({ const Value t175806 = c2_74466; ({ const Value t175807[] = {Value((-0.34)), add(y_74468, Value(0.3))}; invoke(t175806, NM(276), SITE(111025), t175807, uint32_t(2)); }); });
(void)({ const Value t175808 = c2_74466; ({ const Value t175809[] = {Value((-0.2)), add(y_74468, Value(0.5))}; invoke(t175808, NM(276), SITE(111026), t175809, uint32_t(2)); }); });
(void)({ const Value t175810 = c2_74466; ({ const Value t175811[] = {Value(0.0), add(y_74468, Value(0.28))}; invoke(t175810, NM(276), SITE(111027), t175811, uint32_t(2)); }); });
(void)({ const Value t175812 = c2_74466; ({ const Value t175813[] = {Value(0.2), add(y_74468, Value(0.5))}; invoke(t175812, NM(276), SITE(111028), t175813, uint32_t(2)); }); });
(void)({ const Value t175814 = c2_74466; ({ const Value t175815[] = {Value(0.34), add(y_74468, Value(0.3))}; invoke(t175814, NM(276), SITE(111029), t175815, uint32_t(2)); }); });
(void)({ const Value t175816 = c2_74466; ({ const Value t175817[] = {Value(0.52), add(y_74468, Value(0.42))}; invoke(t175816, NM(276), SITE(111030), t175817, uint32_t(2)); }); });
(void)({ const Value t175818 = c2_74466; ({ const Value t175819[] = {Value(0.3), add(y_74468, Value(0.05)), Value(0.0), y_74468}; invoke(t175818, NM(327), SITE(111031), t175819, uint32_t(4)); }); });
(void)({ const Value t175820 = c2_74466; invoke(t175820, NM(277), SITE(111032), nullptr, uint32_t(0)); });
(void)({ const Value t175821 = col_74467; set(c2_74466, NM(27), t175821, SITE(111033)); t175821; });
(void)({ const Value t175822 = c2_74466; invoke(t175822, NM(204), SITE(111034), nullptr, uint32_t(0)); });
(void)({ const Value t175823 = c2_74466; invoke(t175823, NM(291), SITE(111035), nullptr, uint32_t(0)); });
return undefined;
}
// draw 76320
Value w12087(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74562 = c.fn->held_()[0]; const Value e_74565 = c.fn->held_()[1];   
return ({ const Value t176205 = self; ({ const Value t176206[] = {K2_74562, e_74565}; invoke(t176205, NM(1155), SITE(111299), t176206, uint32_t(2)); }); });
}
// function 76642
Value w12110(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74660 = c.fn->held_()[0]; const Value e_74666 = c.fn->held_()[1];   
return ({ const Value t176679 = self; ({ const Value t176680[] = {K2_74660, e_74666}; invoke(t176679, NM(1155), SITE(111627), t176680, uint32_t(2)); }); });
}
// heavyOf 76952
Value w12138(const Call& c) { Globals& G = *now_; (void)c;     Value o_74855 = c[0]; 
return (({ Value t177112 = get(o_74855, NM(433), SITE(111989)); equal(t177112, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t177104[] = {Value(({ double t177111 = ({ double t177110 = ({ double t177109 = ({ double t177107 = (1.05 * num(({ const Value t177105[] = {Value(({ Value t177106 = get(o_74855, NM(542), SITE(111982)); (num(t177106) * (1.0 - num(get(o_74855, NM(1111), SITE(111983))))); })), Value(0.2), Value(1.0)}; call(G.ease_267, undefined, t177105, uint32_t(3)); }))); (t177107 + (0.3 * num(get(o_74855, NM(433), SITE(111984))))); }); (t177109 + ({ double t177108 = (0.42 * num(get(o_74855, NM(1271), SITE(111985)))); (t177108 * (1.0 - num(get(o_74855, NM(1466), SITE(111986))))); })); }); (t177110 + (0.5 * num(get(o_74855, NM(1376), SITE(111987))))); }); (t177111 + (0.4 * num(get(o_74855, NM(1466), SITE(111988))))); }))}; call(G.clamp4_264, undefined, t177104, uint32_t(1)); }));
}
// function 77428
Value w12178(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_75227 = c.fn->held_()[0]; const Value q2_75262 = c.fn->held_()[1];   
return ({ const Value t177899 = get(self, NM(110), SITE(112712)); ({ const Value t177900[] = {K2_75227, q2_75262}; invoke(t177899, NM(3247), SITE(112713), t177900, uint32_t(2)); }); });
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
// plant2 78632
Value w12291(const Call& c) { (void)c;     Value p_76076 = c[0]; Value t179568 = c[1]; if (t179568.undef()) t179568 = Value(object()); Value s2_76077 = t179568; 
Value g_76078 = ({ const Value t179569 = get(s2_76077, NM(2493), SITE(113858)); !t179569.none() ? t179569 : Value(0.5); }); double n3_76079 = (4.0 + Jround((6.0 * num(g_76078))));
(void)({ const Value t179570 = p_76076; ({ const Value t179571[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t179570, NM(239), SITE(113859), t179571, uint32_t(3)); }); });
(void)({ const Value t179572 = p_76076; ({ const Value t179573[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.17), Value(0.26)}), listed({Value((-0.17)), Value(0.26)})}), TX(12222)}; invoke(t179572, NM(124), SITE(113860), t179573, uint32_t(2)); }); });
{ double i_76080 = 0.0;
for (; (i_76080 < n3_76079); (i_76080 = (i_76080 + 1.0))) {
{
double a2_76081 = (((i_76080 / (n3_76079 - 1.0)) - 0.5) * 2.1); double L5_76082 = ({ double t179575 = ((0.35 + (0.55 * num(g_76078))) * (1.0 - (0.25 * std::fabs(a2_76081)))); (t179575 + (0.05 * Jmod(i_76080, 3.0))); }); double sw_76083 = (std::sin(({ double t179577 = (num(({ const Value t179576 = get(s2_76077, NM(174), SITE(113861)); truthy(t179576) ? t179576 : Value(0.0); })) * 0.9); (t179577 + i_76080); })) * 0.01); double x_76084 = ((std::sin(a2_76081) * L5_76082) + sw_76083); double y_76085 = (0.25 + (std::cos(a2_76081) * L5_76082));
(void)({ const Value t179578 = p_76076; ({ const Value t179579[] = {glue({TX(12223), ({ const Value t179580 = Value((x_76084 * 0.35)); ({ const Value t179581[] = {Value(3.0)}; invoke(t179580, NM(437), SITE(113862), t179581, uint32_t(1)); }); }), TX(67), ({ const Value t179582 = Value((y_76085 * 0.9)); ({ const Value t179583[] = {Value(3.0)}; invoke(t179582, NM(437), SITE(113863), t179583, uint32_t(1)); }); }), TX(67), ({ const Value t179584 = Value(x_76084); ({ const Value t179585[] = {Value(3.0)}; invoke(t179584, NM(437), SITE(113864), t179585, uint32_t(1)); }); }), TX(67), ({ const Value t179586 = Value(y_76085); ({ const Value t179587[] = {Value(3.0)}; invoke(t179586, NM(437), SITE(113865), t179587, uint32_t(1)); }); }), TX(393), ({ const Value t179588 = Value((x_76084 * 0.7)); ({ const Value t179589[] = {Value(3.0)}; invoke(t179588, NM(437), SITE(113866), t179589, uint32_t(1)); }); }), TX(67), ({ const Value t179590 = Value((y_76085 * 0.62)); ({ const Value t179591[] = {Value(3.0)}; invoke(t179590, NM(437), SITE(113867), t179591, uint32_t(1)); }); }), TX(12224)}), (truthy(double(i32(i_76080) & i32(1.0))) ? TX(12225) : TX(12226)), TX(12227), Value(0.006)}; invoke(t179578, NM(473), SITE(113868), t179579, uint32_t(4)); }); });
}
} }
return undefined;
}
// gears 78674
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value p_76099 = c[0]; 
(void)({ const Value t179641 = p_76099; ({ const Value t179642[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL4_2430, Value(0.02)}; invoke(t179641, NM(496), SITE(113897), t179642, uint32_t(3)); }); });
(void)({ const Value t179643 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t179644[] = {Value(function(w12301, "", 1, {p_76099}, 2))}; invoke(t179643, NM(21), SITE(113898), t179644, uint32_t(1)); }); });
return undefined;
}
// due2 79744
double f12400(double i_76423, Value e_76420, Value rnd5_76417) { 
double n3_76424 = 0.0;
while (less(element(e_76420, i_76423), Value(0.0), 1)) {
{
(void)({ const Value t180210 = e_76420; const Value t180211 = Value(i_76423); const Value t180212 = element(t180210, t180211); const double t180213 = (num(t180212) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))))); put(t180210, t180211, Value(t180213)); t180213; });
(n3_76424 = (n3_76424 + 1.0));
}
}
return Jmin(n3_76424, 12.0);
}
// p 88268
Value f12674(double u_78147, Value K2_78134, Value i_78135, double d_78137) { 
return listed({({ const Value t184289 = K2_78134; ({ const Value t184290[] = {f12672(u_78147, i_78135, d_78137), Value(f12671(u_78147))}; invoke(t184289, NM(523), SITE(116736), t184290, uint32_t(2)); }); }), ({ const Value t184291 = K2_78134; ({ const Value t184292[] = {f12673(u_78147, K2_78134, i_78135, d_78137), Value(f12671(u_78147))}; invoke(t184291, NM(524), SITE(116737), t184292, uint32_t(2)); }); })});
}
// function 89018
Value w12761(const Call& c) { Globals& G = *now_; (void)c;     Value e_78499 = c[0]; 
return ({ const Value t184883 = ({ const Value t184882[] = {e_78499}; call(G.day2_2798, undefined, t184882, uint32_t(1)); }); !truthy(t184883) ? t184883 : Value(less(get(get(e_78499, NM(504), SITE(117123)), NM(42), SITE(117124)), Value(1700.0), 1)); });
}
// function 89028
Value w12764(const Call& c) { (void)c;     Value e_78502 = c[0]; 
return Value(less(get(e_78502, NM(559), SITE(117129)), Value(0.5), 1));
}
// saguaro 90201
Value w12895(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186090[] = {Value(8.0), G.saguaro_2859}; call(G.set4_2854, undefined, t186090, uint32_t(2)); });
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
// aspen 91881
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79967 = c[0]; 
double lean6_79968 = ((num(({ const Value t188601[] = {s2_79967, Value(1.0)}; call(G.hash_268, undefined, t188601, uint32_t(2)); })) - 0.5) * 0.06); Value T6_79969 = ({ const Value t188602[] = {Value(0.0), Value(0.0), Value(lean6_79968), Value(0.9), Value(0.021), Value(0.008)}; call(G.stem_2920, undefined, t188602, uint32_t(6)); }); Value m3_79970 = listed({T6_79969});
{ double e_79972 = 0.0;
for (; (e_79972 < 6.0); (e_79972 = (e_79972 + 1.0))) {
{
double u_79973 = (e_79972 / 5.0); double w_79974 = (0.085 + (0.075 * std::sin((M_PI * (0.18 + (0.72 * u_79973))))));
(void)({ const Value t188604 = m3_79970; ({ const Value t188605[] = {({ const Value t188606[] = {Value(({ double t188607 = (num(s2_79967) * 7.0); (t188607 + e_79972); })), Value(((lean6_79968 * u_79973) + ((num(({ const Value t188608[] = {s2_79967, Value(e_79972), Value(2.0)}; call(G.hash_268, undefined, t188608, uint32_t(3)); })) - 0.5) * 0.07))), Value((0.4 + (0.52 * u_79973))), Value(w_79974), Value(0.105), Value(11.0), Value(0.8)}; call(G.blob_2919, undefined, t188606, uint32_t(7)); })}; invoke(t188604, NM(2), SITE(119385), t188605, uint32_t(1)); }); });
}
} }
Value g_79971 = ({ const Value t188609[] = {m3_79970}; call(G.group6_2921, undefined, t188609, uint32_t(1)); });
(void)({ const Value t188612 = listed({({ const Value t188610[] = {Value(0.0), Value(0.0), Value((lean6_79968 * 0.5)), Value(0.46), Value(0.022), Value(0.015)}; call(G.stem_2920, undefined, t188610, uint32_t(6)); }), ({ const Value t188611[] = {Value((lean6_79968 * 0.5)), Value(0.45), Value(lean6_79968), Value(0.82), Value(0.01), Value(0.005)}; call(G.stem_2920, undefined, t188611, uint32_t(6)); })}); set(g_79971, NM(53), t188612, SITE(119386)); t188612; });
return g_79971;
}
// function 94848
Value w13260(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80987 = c.fn->held_()[0]; const Value T6_80989 = c.fn->held_()[1]; const Value i_80988 = c.fn->held_()[2];   
Value P15_80990 = ({ const Value t191018[] = {K2_80987, T6_80989}; call(G.kit3_3002, undefined, t191018, uint32_t(2)); }); Value q2_80991 = listed({Value(212.0), Value(202.0), Value(182.0)});
(void)({ const Value t191019 = P15_80990; ({ const Value t191020[] = {listed({listed({Value((-3.4)), Value((-2.0))}), listed({Value((-2.6)), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))})}), q2_80991}; invoke(t191019, NM(487), SITE(120822), t191020, uint32_t(2)); }); });
(void)({ const Value t191021 = P15_80990; ({ const Value t191022[] = {listed({listed({Value(0.8), Value(21.0)}), listed({Value(2.6), Value(21.0)}), listed({Value(3.4), Value((-2.0))}), listed({Value(1.0), Value((-2.0))})}), Value(0.15)}; invoke(t191021, NM(215), SITE(120823), t191022, uint32_t(2)); }); });
(void)({ const Value t191023 = P15_80990; ({ const Value t191024[] = {listed({listed({Value((-4.0)), Value(21.0)}), listed({Value((-5.8)), Value(27.0)}), listed({Value(5.8), Value(27.0)}), listed({Value(4.0), Value(21.0)})}), ({ const Value t191025 = K2_80987; ({ const Value t191026[] = {({ const Value t191027 = K2_80987; ({ const Value t191028[] = {({ const Value t191029 = get(K2_80987, NM(207), SITE(120824)); ({ const Value t191030[] = {listed({Value(88.0), Value(120.0), Value(128.0)})}; invoke(t191029, NM(193), SITE(120825), t191030, uint32_t(1)); }); }), listed({Value(190.0), Value(220.0), Value(190.0)}), Value((0.5 * num(({ const Value t191031 = get(K2_80987, NM(207), SITE(120826)); ({ const Value t191032[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t191031, NM(220), SITE(120827), t191032, uint32_t(4)); }); }))))}; invoke(t191027, NM(480), SITE(120828), t191028, uint32_t(3)); }); })}; invoke(t191025, NM(479), SITE(120829), t191026, uint32_t(1)); }); })}; invoke(t191023, NM(487), SITE(120830), t191024, uint32_t(2)); }); });
(void)({ const Value t191033 = P15_80990; ({ const Value t191034[] = {({ const Value t191035 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t191036[] = {Value(function(w13261, "", 1, {}, 2))}; invoke(t191035, NM(16), SITE(120831), t191036, uint32_t(1)); }); }), q2_80991, Value(1.2)}; invoke(t191033, NM(210), SITE(120832), t191034, uint32_t(3)); }); });
(void)({ const Value t191037 = P15_80990; ({ const Value t191038[] = {Value((-6.2)), Value(27.0), Value(12.4), Value(1.0), q2_80991}; invoke(t191037, NM(488), SITE(120833), t191038, uint32_t(5)); }); });
(void)({ const Value t191039 = P15_80990; ({ const Value t191040[] = {listed({listed({listed({Value(0.0), Value(28.0)}), listed({Value(0.0), Value(35.0)})}), listed({listed({Value(3.0), Value(28.0)}), listed({Value(3.0), Value(31.0)})})}), get(P15_80990, NM(190), SITE(120834)), Value(1.0)}; invoke(t191039, NM(210), SITE(120835), t191040, uint32_t(3)); }); });
(void)({ const Value t191041 = P15_80990; ({ const Value t191042[] = {Value(0.0), Value(35.0), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t191041, NM(133), SITE(120836), t191042, uint32_t(4)); }); });
{
double u_80994 = (Jmod(num(get(K2_80987, NM(507), SITE(120837))), 5.0) / 5.0); double v_80995 = Jpow(Jmax(0.0, std::cos((u_80994 * G.TAU7_1029))), 10.0);
(void)({ const Value t191043 = P15_80990; ({ const Value t191044[] = {Value((-3.0)), Value(29.4), Value(((8.0 * v_80995) + 1.0)), ((u_80994 < 0.5) ? listed({Value(240.0), Value(246.0), Value(240.0)}) : listed({Value(120.0), Value(240.0), Value(150.0)})), Value((0.8 * v_80995))}; invoke(t191043, NM(498), SITE(120838), t191044, uint32_t(5)); }); });
}
(void)({ const Value t191045 = P15_80990; ({ const Value t191046[] = {Value((-32.0)), Value((-1.0)), Value(26.0), Value(5.0), Value(1.0), q2_80991, listed({Value(150.0), Value(140.0), Value(124.0)}), Value(0.0)}; invoke(t191045, NM(282), SITE(120839), t191046, uint32_t(8)); }); });
(void)({ const Value t191047 = P15_80990; ({ const Value t191048[] = {Value((-30.0)), Value(1.0), Value(7.0), Value(1.0), Value(3.5), Value(0.0), Value(2.0), Value(1.8), get(i_80988, NM(516), SITE(120840))}; invoke(t191047, NM(495), SITE(120841), t191048, uint32_t(9)); }); });
(void)({ const Value t191049 = P15_80990; ({ const Value t191050[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(8.0)})})}), get(P15_80990, NM(190), SITE(120842)), Value(1.2)}; invoke(t191049, NM(210), SITE(120843), t191050, uint32_t(3)); }); });
double s2_80992 = (0.3 * std::sin((num(get(K2_80987, NM(507), SITE(120844))) * 1.4)));
(void)({ const Value t191051 = P15_80990; ({ const Value t191052[] = {listed({listed({Value(14.0), Value(8.0)}), listed({Value(14.0), Value(6.6)}), listed({Value(19.0), Value((6.7 + s2_80992))}), listed({Value(19.0), Value((7.4 + s2_80992))})}), listed({Value(220.0), Value(110.0), Value(50.0)})}; invoke(t191051, NM(487), SITE(120845), t191052, uint32_t(2)); }); });
(void)({ const Value t191053[] = {P15_80990, Value(32.0), Value((-0.4)), Value(1.1)}; call(G.fighter_3017, undefined, t191053, uint32_t(4)); });
return undefined;
}
// haybarn 95094
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81149 = c[0]; Value i_81150 = c[1]; Value T6_81151 = c[2]; 
Value P15_81152 = ({ const Value t191469[] = {K2_81149, T6_81151, made(SHAPE(273), {Value((less(({ const Value t191470 = T6_81151; ({ const Value t191471[] = {Value(1.0)}; invoke(t191470, NM(61), SITE(121066), t191471, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191469, uint32_t(3)); }); double h4_81153 = (truthy(Jmod(num(get(i_81150, NM(516), SITE(121067))), 3.0)) ? 7.0 : 5.0);

(void)f13285((-15.0), 0.0, 24.0, h4_81153, P15_81152);
(void)({ const Value t191472 = P15_81152; ({ const Value t191473[] = {({ const Value t191476 = ({ const Value t191474 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t191475[] = {Value(0.0), Value(4.0)}; invoke(t191474, NM(74), SITE(121068), t191475, uint32_t(2)); }); }); ({ const Value t191477[] = {Value(function(w13286, "", 1, {}, 2))}; invoke(t191476, NM(16), SITE(121069), t191477, uint32_t(1)); }); }), get(P15_81152, NM(190), SITE(121070)), Value(1.6)}; invoke(t191472, NM(210), SITE(121071), t191473, uint32_t(3)); }); });
(void)({ const Value t191478 = P15_81152; ({ const Value t191479[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t191480 = P15_81152; ({ const Value t191481[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t191480, NM(491), SITE(121072), t191481, uint32_t(1)); }); })}; invoke(t191478, NM(487), SITE(121073), t191479, uint32_t(2)); }); });
(void)f13285(16.0, 0.0, 14.4, 4.8, P15_81152);
(void)({ const Value t191482 = P15_81152; ({ const Value t191483[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t191482, NM(487), SITE(121074), t191483, uint32_t(2)); }); });
{ double e_81163 = 0.0;
for (; (e_81163 < 5.0); (e_81163 = (e_81163 + 1.0))) {
(void)({ const Value t191485 = P15_81152; ({ const Value t191486[] = {Value(((-26.0) + (e_81163 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t191485, NM(349), SITE(121075), t191486, uint32_t(4)); }); });
} }
(void)({ const Value t191487 = K2_81149; ({ const Value t191488[] = {made(SHAPE(521), {TX(1738), add(get(i_81150, NM(103), SITE(121076)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t191489 = G.PAINT_3012; element(t191489, Jmod(num(get(i_81150, NM(516), SITE(121077))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_81150, NM(522), SITE(121078))) - 1.0)), Value(function(w13287, "", 1, {K2_81149, i_81150}, 2))}; invoke(t191487, NM(1604), SITE(121079), t191488, uint32_t(3)); }); });
(void)({ const Value t191490[] = {K2_81149, i_81150, Value((num(get(i_81150, NM(522), SITE(121080))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1960), {TX(1080), Value(2.0), Value(1.0)})})})}; call(G.people3_3008, undefined, t191490, uint32_t(4)); });
return undefined;
}
// function 96821
Value w13487(const Call& c) { (void)c;   const double W9_82266 = num(c.fn->held_()[0]); const double u_82280 = num(c.fn->held_()[1]); const double vx_82268 = num(c.fn->held_()[2]); const double vy_82269 = num(c.fn->held_()[3]);  Value v_82281 = c[0]; 
double a2_82282 = (M_PI * (1.0 - num(v_82281)));
return f13484((std::cos(a2_82282) * W9_82266), (15.0 + (std::sin(a2_82282) * 12.0)), Value(u_82280), vx_82268, vy_82269);
}
// big4 96900
Value f13490(Value t_82329, double a2_82330, double b_82331, double h4_82332, Value q2_82333, double on14_82334, double tilt2_82335, Value K2_82322, Value P15_82325, Value d_82326) { Globals& G = *now_; if (missing(tilt2_82335)) tilt2_82335 = 0.0; 
Value c2_82336 = get(K2_82322, NM(186), SITE(122959));
(void)({ const Value t194482 = c2_82336; invoke(t194482, NM(35), SITE(122960), nullptr, uint32_t(0)); });
(void)({ const Value t194483 = c2_82336; ({ const Value t194484[] = {({ const Value t194485 = P15_82325; ({ const Value t194486[] = {Value(a2_82330)}; invoke(t194485, NM(481), SITE(122961), t194486, uint32_t(1)); }); }), ({ const Value t194487 = P15_82325; ({ const Value t194488[] = {Value(b_82331)}; invoke(t194487, NM(485), SITE(122962), t194488, uint32_t(1)); }); })}; invoke(t194483, NM(187), SITE(122963), t194484, uint32_t(2)); }); });
(void)({ const Value t194489 = c2_82336; ({ const Value t194490[] = {Value(tilt2_82335)}; invoke(t194489, NM(279), SITE(122964), t194490, uint32_t(1)); }); });
(void)({ const Value t194493 = ({ const Value t194491 = K2_82322; ({ const Value t194492[] = {Value((h4_82332 * num(get(P15_82325, NM(302), SITE(122965))))), Value(700.0)}; invoke(t194491, NM(514), SITE(122966), t194492, uint32_t(2)); }); }); set(c2_82336, NM(26), t194493, SITE(122967)); t194493; });
(void)({ const Value t194494 = TX(11); set(c2_82336, NM(31), t194494, SITE(122968)); t194494; });
(void)({ const Value t194495 = TX(225); set(c2_82336, NM(303), t194495, SITE(122969)); t194495; });
(void)({ const Value t194498 = ({ const Value t194496 = P15_82325; ({ const Value t194497[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t194496, NM(178), SITE(122970), t194497, uint32_t(1)); }); }); set(c2_82336, NM(289), t194498, SITE(122971)); t194498; });
(void)({ const double t194499 = Jmax(2.0, (0.3 * num(get(P15_82325, NM(302), SITE(122972))))); set(c2_82336, NM(290), Value(t194499), SITE(122973)); t194499; });
(void)({ const Value t194500 = c2_82336; ({ const Value t194501[] = {t_82329, Value(0.0), Value(0.0)}; invoke(t194500, NM(1896), SITE(122974), t194501, uint32_t(3)); }); });
(void)({ const Value t194510 = ({ const Value t194502 = K2_82322; ({ const Value t194503[] = {({ const Value t194504 = K2_82322; ({ const Value t194505[] = {({ const Value t194506 = get(K2_82322, NM(207), SITE(122975)); ({ const Value t194507[] = {q2_82333}; invoke(t194506, NM(193), SITE(122976), t194507, uint32_t(1)); }); }), ({ const Value t194508 = K2_82322; ({ const Value t194509[] = {q2_82333, G.WHITE3_1030, Value(0.4)}; invoke(t194508, NM(480), SITE(122977), t194509, uint32_t(3)); }); }), Value((num(d_82326) * on14_82334))}; invoke(t194504, NM(480), SITE(122978), t194505, uint32_t(3)); }); })}; invoke(t194502, NM(479), SITE(122979), t194503, uint32_t(1)); }); }); set(c2_82336, NM(27), t194510, SITE(122980)); t194510; });
(void)({ const Value t194511 = c2_82336; ({ const Value t194512[] = {t_82329, Value(0.0), Value(0.0)}; invoke(t194511, NM(33), SITE(122981), t194512, uint32_t(3)); }); });
(void)({ const Value t194513 = c2_82336; invoke(t194513, NM(40), SITE(122982), nullptr, uint32_t(0)); });
if (truthy(on14_82334)) {
(void)({ const Value t194514 = P15_82325; ({ const Value t194515[] = {Value(a2_82330), Value((b_82331 + (h4_82332 * 0.4))), Value((h4_82332 * 1.4)), q2_82333, Value(0.3)}; invoke(t194514, NM(498), SITE(122983), t194515, uint32_t(5)); }); });
}
return undefined;
}
// function 97015
Value w13502(const Call& c) { (void)c;   const double a2_82403 = num(c.fn->held_()[0]); const double w_82404 = num(c.fn->held_()[1]);  Value __82406 = c[0]; Value e_82407 = c[1]; 
return listed({listed({Value(a2_82403), Value((3.0 + (num(e_82407) * 0.5)))}), listed({Value((a2_82403 + w_82404)), Value((3.0 + (num(e_82407) * 0.5)))})});
}
// each 98383
Value w13632(const Call& c) { (void)c;   const Value K2_82963 = c.fn->held_()[0];  Value j_82971 = c[0]; 
return made(SHAPE(2024), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K2_82963, NM(507), SITE(123441))) * 0.7)), j_82971))))))});
}
// impala 98397
Value w13638(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82984 = c[0]; Value q2_82985 = c[1]; Value T6_82986 = c[2]; 
(void)({ Value t195497 = ({ const Value t195496[] = {T6_82986, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_3122, undefined, t195496, uint32_t(4)); }); f3002(K2_82984, q2_82985, T6_82986, TX(1798), t195497, 22.0, made(SHAPE(2020), {Value(function(w13639, "each", 2, {}, 2))})); });
return undefined;
}
// each 98398
Value w13639(const Call& c) { (void)c;     Value j_82987 = c[0]; Value r4_82988 = c[1]; 
return made(SHAPE(2030), {Value(!(Jmod(num(j_82987), 5.0) == 0.0))});
}
// function 98604
Value w13680(const Call& c) { (void)c;   const Value T6_83176 = c.fn->held_()[0];  Value o_83181 = c[0]; 
return ({ const Value t195938 = T6_83176; ({ const Value t195939[] = {o_83181}; invoke(t195938, NM(204), SITE(123720), t195939, uint32_t(1)); }); });
}
// charcoal 98705
Value w13695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83252 = c[0]; Value q2_83253 = c[1]; Value T6_83254 = c[2]; 
Value P15_83255 = ({ const Value t196210[] = {K2_83252, q2_83253, T6_83254}; call(G.straight3_3121, undefined, t196210, uint32_t(3)); });
{ double e_83256 = 0.0;
for (; (e_83256 < 5.0); (e_83256 = (e_83256 + 1.0))) {
{
double a2_83257 = ((-1.8) + (e_83256 * 0.8)); double h4_83258 = (1.0 + (0.2 * num(({ const Value t196212 = T6_83254; ({ const Value t196213[] = {Value((e_83256 + 5.0))}; invoke(t196212, NM(61), SITE(123892), t196213, uint32_t(1)); }); }))));
(void)({ const Value t196214 = P15_83255; ({ const Value t196215[] = {listed({listed({Value((a2_83257 - 0.3)), Value(0.0)}), listed({Value((a2_83257 - 0.34)), Value((h4_83258 * 0.7))}), listed({Value((a2_83257 - 0.2)), Value(h4_83258)}), listed({Value((a2_83257 + 0.2)), Value(h4_83258)}), listed({Value((a2_83257 + 0.34)), Value((h4_83258 * 0.7))}), listed({Value((a2_83257 + 0.3)), Value(0.0)})}), ({ const Value t196216 = T6_83254; ({ const Value t196217[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t196216, NM(204), SITE(123893), t196217, uint32_t(1)); }); })}; invoke(t196214, NM(487), SITE(123894), t196215, uint32_t(2)); }); });
(void)({ const Value t196218 = P15_83255; ({ const Value t196219[] = {listed({listed({Value((a2_83257 - 0.2)), Value(h4_83258)}), listed({Value((a2_83257 - 0.1)), Value((h4_83258 + 0.2))}), listed({Value((a2_83257 + 0.12)), Value((h4_83258 + 0.2))}), listed({Value((a2_83257 + 0.2)), Value(h4_83258)})}), ({ const Value t196220 = T6_83254; ({ const Value t196221[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; invoke(t196220, NM(204), SITE(123895), t196221, uint32_t(1)); }); })}; invoke(t196218, NM(487), SITE(123896), t196219, uint32_t(2)); }); });
}
} }
(void)({ const Value t196222[] = {K2_83252, ({ const Value t196223[] = {K2_83252, get(q2_83253, NM(532), SITE(123897)), Value((-1.3))}; call(G.day10_3104, undefined, t196223, uint32_t(3)); }), Value(function(w13696, "", 0, {K2_83252, q2_83253}, 2))}; call(G.show_3106, undefined, t196222, uint32_t(3)); });
return undefined;
}
// kopje 99011
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83456 = c[0]; Value i_83457 = c[1]; Value T6_83458 = c[2]; 
if (!truthy(({ const Value t196769[] = {K2_83456, i_83457, Value((-40.0)), Value(40.0)}; call(G.wide2_3142, undefined, t196769, uint32_t(4)); }))) {
return undefined;
}
Value P15_83459 = ({ const Value t196770[] = {K2_83456, i_83457, T6_83458}; call(G.at9_3141, undefined, t196770, uint32_t(3)); }); double k_83460 = (1.0 + (0.8 * num(({ const Value t196771 = T6_83458; ({ const Value t196772[] = {Value(1.0)}; invoke(t196771, NM(61), SITE(124258), t196772, uint32_t(1)); }); })))); Value l_83461 = Value(array());
{ double e_83463 = 0.0;
for (; (e_83463 < 13.0); (e_83463 = (e_83463 + 1.0))) {
{
double u_83464 = ((num(({ const Value t196774 = T6_83458; ({ const Value t196775[] = {Value((10.0 + e_83463))}; invoke(t196774, NM(61), SITE(124259), t196775, uint32_t(1)); }); })) * 2.0) - 1.0); double y_83465 = (((1.0 - std::fabs(u_83464)) * 13.0) * num(({ const Value t196776 = T6_83458; ({ const Value t196777[] = {Value((30.0 + e_83463))}; invoke(t196776, NM(61), SITE(124260), t196777, uint32_t(1)); }); })));
(void)({ const Value t196778 = l_83461; ({ const Value t196779[] = {listed({Value(((u_83464 * 17.0) * k_83460)), Value(y_83465), Value((((2.4 + (3.6 * num(({ const Value t196780 = T6_83458; ({ const Value t196781[] = {Value((50.0 + e_83463))}; invoke(t196780, NM(61), SITE(124261), t196781, uint32_t(1)); }); })))) * k_83460) * (1.0 - (0.3 * std::fabs(u_83464)))))})}; invoke(t196778, NM(2), SITE(124262), t196779, uint32_t(1)); }); });
}
} }
(void)({ const Value t196782 = l_83461; ({ const Value t196783[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_83460))}), listed({Value(((-6.0) * k_83460)), Value(1.6), Value((4.6 * k_83460))}), listed({Value((7.0 * k_83460)), Value(1.8), Value((5.0 * k_83460))}), listed({Value((0.9 * k_83460)), Value((7.6 * k_83460)), Value((3.4 * k_83460)), Value(0.9)})}; invoke(t196782, NM(2), SITE(124263), t196783, uint32_t(4)); }); });
double top3_83462 = num(({ const Value t196784 = global(NM(14), SITE(124264)); ({ Arr* t196785 = array(1); spread(t196785, ({ const Value t196786 = l_83461; ({ const Value t196787[] = {Value(function(w13730, "", 1, {Value(k_83460)}, 2))}; invoke(t196786, NM(16), SITE(124265), t196787, uint32_t(1)); }); })); const Value t196785r = invoke(t196784, NM(130), SITE(124266), t196785->a, uint32_t(t196785->n)); keep(t196785); t196785r; }); }));
(void)({ const Value t196788 = l_83461; ({ const Value t196789[] = {listed({Value(k_83460), Value((top3_83462 + (2.0 * k_83460))), Value((2.4 * k_83460)), Value(0.95)})}; invoke(t196788, NM(2), SITE(124267), t196789, uint32_t(1)); }); });
(void)({ const Value t196790 = l_83461; ({ const Value t196791[] = {Value(function(w13731, "", 2, {}, 2))}; invoke(t196790, NM(78), SITE(124268), t196791, uint32_t(1)); }); });
(void)({ const Value t196792[] = {K2_83456, P15_83459, get(T6_83458, NM(484), SITE(124269)), l_83461, get(i_83457, NM(516), SITE(124270))}; call(G.rocks2_3146, undefined, t196792, uint32_t(5)); });
(void)({ double t196793 = (num(get(i_83457, NM(103), SITE(124271))) - (9.0 * k_83460)); double t196794 = (num(get(i_83457, NM(522), SITE(124272))) - 2.0); Value t196795 = get(i_83457, NM(516), SITE(124273)); f3001(K2_83456, TX(1983), Value(t196793), Value(t196794), Value(8.0), t196795, get(T6_83458, NM(484), SITE(124274)), undefined, undefined); });
(void)({ Value t196796 = add(get(i_83457, NM(103), SITE(124275)), Value((13.0 * k_83460))); double t196797 = (num(get(i_83457, NM(522), SITE(124276))) - 3.0); Value t196798 = get(i_83457, NM(516), SITE(124277)); f3001(K2_83456, TX(13073), t196796, Value(t196797), Value(3.0), t196798, get(T6_83458, NM(484), SITE(124278)), undefined, undefined); });
if (less(({ const Value t196799 = T6_83458; ({ const Value t196800[] = {Value(4.0)}; invoke(t196799, NM(61), SITE(124279), t196800, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196801[] = {K2_83456, ({ const Value t196802[] = {K2_83456, get(i_83457, NM(516), SITE(124280)), Value(0.0)}; call(G.day10_3104, undefined, t196802, uint32_t(3)); }), Value(function(w13732, "", 0, {K2_83456, i_83457, P15_83459, Value(top3_83462), Value(k_83460)}, 2))}; call(G.show_3106, undefined, t196801, uint32_t(3)); });
}
return undefined;
}
// arm3 99032
Value f13734(double x_83479, double y_83480, Value a2_83481, double L5_83482, double t_83483, double d_83484, Value P15_83472, Value bark2_83475, Value T6_83471, Value ends4_83477) { 
double X_83485 = (x_83479 + (std::sin(num(a2_83481)) * L5_83482)); double Y_83486 = (y_83480 + (std::cos(num(a2_83481)) * L5_83482));
(void)({ const Value t196859 = P15_83472; ({ const Value t196860[] = {listed({listed({Value((x_83479 - t_83483)), Value((y_83480 - 0.2))}), listed({Value((x_83479 + t_83483)), Value((y_83480 - 0.2))}), listed({Value((X_83485 + (t_83483 * 0.45))), Value(Y_83486)}), listed({Value((X_83485 - (t_83483 * 0.45))), Value(Y_83486)})}), bark2_83475, Value(false)}; invoke(t196859, NM(487), SITE(124310), t196860, uint32_t(3)); }); });
(void)({ const Value t196861 = P15_83472; ({ const Value t196862[] = {listed({listed({listed({Value((x_83479 - t_83483)), Value(y_83480)}), listed({Value((X_83485 - (t_83483 * 0.45))), Value(Y_83486)})}), listed({listed({Value((x_83479 + t_83483)), Value(y_83480)}), listed({Value((X_83485 + (t_83483 * 0.45))), Value(Y_83486)})})}), get(T6_83471, NM(49), SITE(124311)), Value(0.7)}; invoke(t196861, NM(210), SITE(124312), t196862, uint32_t(3)); }); });
(void)({ const Value t196863 = ends4_83477; ({ const Value t196864[] = {listed({Value(X_83485), Value(Y_83486)})}; invoke(t196863, NM(2), SITE(124313), t196864, uint32_t(1)); }); });
if (truthy(d_83484)) {
for (Walk t196865(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t196865.next();) { Value e_83487 = t196865.now();
(void)f13734(X_83485, (Y_83486 - 0.05), Value(({ double t196868 = (num(a2_83481) * 0.7); (t196868 + (num(e_83487) * (0.55 + (0.2 * num(({ const Value t196866 = T6_83471; ({ const Value t196867[] = {lengthOf(ends4_83477, SITE(124314))}; invoke(t196866, NM(61), SITE(124315), t196867, uint32_t(1)); }); })))))); })), (L5_83482 * 0.56), (t_83483 * 0.46), (d_83484 - 1.0), P15_83472, bark2_83475, T6_83471, ends4_83477);
}
}
return undefined;
}
// function 100149
Value w13818(const Call& c) { (void)c;   const double y_83956 = num(c.fn->held_()[0]);  Value a2_83970 = c[0]; 
return listed({listed({Value((num(a2_83970) * 0.62)), Value((y_83956 + 2.7))}), listed({Value((num(a2_83970) * 1.08)), Value(y_83956)})});
}
// function 100422
Value w13860(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84103 = c.fn->held_()[0];   
{ double e_84106 = 0.0;
for (; (e_84106 < 5.0); (e_84106 = (e_84106 + 1.0))) {
(void)({ double t198845 = ((-1.5) + (e_84106 * 0.74)); double t198846 = (0.34 + (0.16 * num(({ const Value t198841 = S44_84103; ({ const Value t198842[] = {Value((20.0 + e_84106))}; invoke(t198841, NM(61), SITE(125642), t198842, uint32_t(1)); }); })))); Value t198847 = ({ Value t198844 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_3170, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t198844, Jmod(double(i32(num(({ double t198843 = e_84106; add(Value(t198843), get(S44_84103, NM(532), SITE(125643))); }))) & i32(7.0)), 5.0)); }); f3066(S44_84103, t198845, 0.08, 0.68, t198846, t198847, 4.0, (e_84106 * 7.0)); });
} }
(void)({ const Value t198848 = get(S44_84103, NM(1204), SITE(125644)); ({ const Value t198849[] = {add(get(S44_84103, NM(481), SITE(125645)), Value(0.2)), add(get(S44_84103, NM(522), SITE(125646)), Value(0.3)), ({ Obj* t198850 = object(6); copyInto(t198850, ({ const Value t198851 = get(S44_84103, NM(1204), SITE(125647)); ({ const Value t198852[] = {Value(double(i32(num(get(S44_84103, NM(532), SITE(125648)))) & i32(1023.0)))}; invoke(t198851, NM(578), SITE(125649), t198852, uint32_t(1)); }); })); t198850->put(NM(361), TX(1324)); t198850->put(NM(818), TX(1388)); t198850->put(NM(370), Value(1.0)); t198850->put(NM(297), Value(2.0)); t198850->put(NM(597), TX(1201)); Value{t198850}; })}; invoke(t198848, NM(579), SITE(125650), t198849, uint32_t(3)); }); });
return undefined;
}
// frond 101042
Value w13946(const Call& c) { Globals& G = *now_; (void)c;     Value x_84426 = c[0]; Value y_84427 = c[1]; Value a2_84428 = c[2]; Value len3_84429 = c[3]; Value drop4_84430 = c[4]; Value w_84431 = c[5]; Value t199698 = c[6]; if (t199698.undef()) t199698 = Value(4.0); Value cut3_84432 = t199698; 
Value up6_84433 = Value(array()); Value lo_84434 = Value(array()); double n3_84435 = (truthy(G.FINE2_3209) ? 7.0 : 3.0);
{ double i_84436 = 0.0;
for (; (i_84436 <= n3_84435); (i_84436 = (i_84436 + 1.0))) {
{
double u_84437 = (i_84436 / n3_84435); Value px3_84438 = add(x_84426, Value(((std::cos(num(a2_84428)) * num(len3_84429)) * u_84437))); double py2_84439 = ({ Value t199700 = add(y_84427, Value(((std::sin(num(a2_84428)) * num(len3_84429)) * u_84437))); (num(t199700) - ((num(drop4_84430) * u_84437) * u_84437)); }); double k_84440 = (num(w_84431) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_84437 * 0.95))))));
(void)({ const Value t199701 = up6_84433; ({ const Value t199702[] = {listed({px3_84438, Value((py2_84439 + (k_84440 * 0.35)))})}; invoke(t199701, NM(2), SITE(126154), t199702, uint32_t(1)); }); });
(void)({ const Value t199703 = lo_84434; ({ const Value t199704[] = {listed({px3_84438, Value((py2_84439 - (k_84440 * (truthy(({ const Value t199705 = cut3_84432; !truthy(t199705) ? t199705 : Value(Jmod(i_84436, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t199703, NM(2), SITE(126155), t199704, uint32_t(1)); }); });
}
} }
return ({ Arr* t199706 = array(2); spread(t199706, up6_84433); spread(t199706, ({ const Value t199707 = lo_84434; invoke(t199707, NM(59), SITE(126156), nullptr, uint32_t(0)); })); Value{t199706}; });
}
// towering 101458
Value w13996(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84644 = c[0]; Value X_84645 = c[1]; Value share9_84646 = c[2]; 
return Value(({ Value t200077 = ({ const Value t200076[] = {sd_84644, Value(1910.0), Value((num(X_84645) / 5200.0))}; call(G.noise_269, undefined, t200076, uint32_t(3)); }); less(t200077, Value(((1.0 - (2.0 * num(share9_84646))) * 0.42)), 1); }));
}
// groves2 103709
Value w14136(const Call& c) { Globals& G = *now_; (void)c;     Value X_85798 = c[0]; Value z_85799 = c[1]; Value base11_85800 = c[2]; Value k_85801 = c[3]; Value sd_85802 = c[4]; 
double n3_85803 = ({ double t203340 = (num(({ const Value t203338[] = {sd_85802, k_85801, Value((num(X_85798) / ((num(z_85799) * 0.42) + 200.0)))}; call(G.noise_269, undefined, t203338, uint32_t(3)); })) * 0.65); (t203340 + (num(({ const Value t203339[] = {sd_85802, add(k_85801, Value(40.0)), Value((num(X_85798) / ((num(z_85799) * 0.15) + 60.0)))}; call(G.noise_269, undefined, t203339, uint32_t(3)); })) * 0.35)); }); double off3_85804 = Jmax(0.0, (num(z_85799) - 46.0)); double r4_85805 = (1.06 - Jhypot(num(({ const Value t203341[] = {sd_85802, add(k_85801, Value(100.0)), Value((num(X_85798) / ((num(z_85799) * 0.3) + 420.0)))}; call(G.noise_269, undefined, t203341, uint32_t(3)); })), 0.18));
return Value(({ double t203342 = ((num(base11_85800) - 0.6) + ((Jmin(off3_85804, 1500.0) * 0.045) * (0.3 + n3_85803))); (t203342 + (less(z_85799, Value(2500.0), 0) ? 0.0 : ((((less(z_85799, Value(9000.0), 0) ? 130.0 : 460.0) * r4_85805) * r4_85805) + (60.0 * n3_85803)))); }));
}
// louvre 103972
Value w14139(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85824 = c[0]; Value P15_85825 = c[1]; Value a2_85826 = c[2]; Value b_85827 = c[3]; Value w_85828 = c[4]; Value h4_85829 = c[5]; Value col_85830 = c[6]; Value k_85831 = c[7]; Value big4_85832 = c[8]; 
(void)({ const Value t203381 = P15_85825; ({ const Value t203382[] = {a2_85826, b_85827, w_85828, h4_85829, (less(k_85831, Value(0.5), 0) ? ({ const Value t203383[] = {K2_85824, Value((num(k_85831) * 2.0))}; call(G.pane7_3197, undefined, t203383, uint32_t(2)); }) : col_85830)}; invoke(t203381, NM(488), SITE(128487), t203382, uint32_t(5)); }); });
if (less(k_85831, Value(0.5), 0)) {
{
(void)({ const Value t203384 = P15_85825; ({ const Value t203385[] = {Value((num(a2_85826) - (num(w_85828) * 0.42))), b_85827, Value((num(w_85828) * 0.42)), h4_85829, col_85830}; invoke(t203384, NM(488), SITE(128488), t203385, uint32_t(5)); }); });
(void)({ const Value t203386 = P15_85825; ({ const Value t203387[] = {add(a2_85826, w_85828), b_85827, Value((num(w_85828) * 0.42)), h4_85829, col_85830}; invoke(t203386, NM(488), SITE(128489), t203387, uint32_t(5)); }); });
}
}
if (truthy(big4_85832)) {
{
Value l_85833 = Value(array());
{ double e_85834 = 1.0;
for (; (e_85834 < 6.0); (e_85834 = (e_85834 + 1.0))) {
(void)({ const Value t203389 = l_85833; ({ const Value t203390[] = {listed({listed({add(a2_85826, Value((less(k_85831, Value(0.5), 0) ? ((-num(w_85828)) * 0.42) : 0.0))), add(b_85827, Value(((num(h4_85829) * e_85834) / 6.0)))}), listed({add(a2_85826, (less(k_85831, Value(0.5), 0) ? Value(0.0) : w_85828)), add(b_85827, Value(((num(h4_85829) * e_85834) / 6.0)))})})}; invoke(t203389, NM(2), SITE(128490), t203390, uint32_t(1)); }); });
} }
if (less(k_85831, Value(0.5), 0)) {
{ double e_85835 = 1.0;
for (; (e_85835 < 6.0); (e_85835 = (e_85835 + 1.0))) {
(void)({ const Value t203392 = l_85833; ({ const Value t203393[] = {listed({listed({add(a2_85826, w_85828), add(b_85827, Value(((num(h4_85829) * e_85835) / 6.0)))}), listed({add(a2_85826, Value((num(w_85828) * 1.42))), add(b_85827, Value(((num(h4_85829) * e_85835) / 6.0)))})})}; invoke(t203392, NM(2), SITE(128491), t203393, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t203394 = l_85833; ({ const Value t203395[] = {listed({listed({add(a2_85826, Value((num(w_85828) / 2.0))), b_85827}), listed({add(a2_85826, Value((num(w_85828) / 2.0))), add(b_85827, h4_85829)})})}; invoke(t203394, NM(2), SITE(128492), t203395, uint32_t(1)); }); });
}
(void)({ const Value t203396 = P15_85825; ({ const Value t203397[] = {l_85833, ({ const Value t203398[] = {K2_85824, Value(0.26)}; call(G.shade7_3279, undefined, t203398, uint32_t(2)); }), Value(0.6)}; invoke(t203396, NM(210), SITE(128493), t203397, uint32_t(3)); }); });
}
}
return undefined;
}
// function 105447
Value w14247(const Call& c) { Globals& G = *now_; (void)c;   const Value far8_86675 = c.fn->held_()[0]; const Value high4_86674 = c.fn->held_()[1];  Value X_86676 = c[0]; Value z_86677 = c[1]; Value base11_86678 = c[2]; Value k_86679 = c[3]; Value sd_86680 = c[4]; 
Value shore6_86681 = ({ const Value t205910[] = {sd_86680, X_86676}; call(G.SHORE_3202, undefined, t205910, uint32_t(2)); }); Value n3_86682 = ({ const Value t205911[] = {sd_86680, k_86679, X_86676, z_86677}; call(G.roll2_3321, undefined, t205911, uint32_t(4)); });
if (less(z_86677, shore6_86681, 0)) {
return ({ Value t205916 = ({ const Value t205912[] = {Value((num(base11_86678) - 0.6)), ({ const Value t205913[] = {Value(Jmax(2.2, (num(base11_86678) - 3.4))), Value(0.9), ({ const Value t205914[] = {z_86677, Value(58.0), shore6_86681}; call(G.ease_267, undefined, t205914, uint32_t(3)); })}; call(G.mix3_265, undefined, t205913, uint32_t(3)); }), ({ const Value t205915[] = {z_86677, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t205915, uint32_t(3)); })}; call(G.mix3_265, undefined, t205912, uint32_t(3)); }); add(t205916, Value((0.2 * num(n3_86682)))); });
}
double c2_86683 = (less(z_86677, far8_86675, 1) ? (num(({ const Value t205917[] = {sd_86680, add(k_86679, Value(200.0)), Value((num(X_86676) / ((num(z_86677) * 0.4) + 900.0)))}; call(G.noise_269, undefined, t205917, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_86683 > 0.0) ? ({ double t205920 = ((1.0 - std::exp(((-c2_86683) * 3.0))) * num(add(high4_86674, Value(((num(z_86677) * num(high4_86674)) * 0.0003))))); (t205920 * ({ double t205919 = (0.55 + (0.5 * num(({ const Value t205918[] = {sd_86680, add(k_86679, Value(60.0)), Value((num(X_86676) / ((num(z_86677) * 0.1) + 300.0)))}; call(G.ridge4_3322, undefined, t205918, uint32_t(3)); })))); (t205919 + (0.3 * num(n3_86682))); })); }) : (-8.0)));
}
// tentsouk 106238
Value w14292(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86997 = c[0]; Value i_86998 = c[1]; Value T6_86999 = c[2]; 
const Value t206785 = T6_86999; needObject(t206785); Value r4_87000 = get(t206785, NM(61), SITE(130478)); Value P15_87001 = ({ const Value t206786[] = {K2_86997, T6_86999}; call(G.P02_3314, undefined, t206786, uint32_t(2)); });
{ double y_87002 = 1.0;
for (; (y_87002 >= 0.0); (y_87002 = (y_87002 - 1.0))) {
{ double e_87003 = 0.0;
for (; (e_87003 < 8.0); (e_87003 = (e_87003 + 1.0))) {
{
double a2_87004 = ({ double t206789 = ((-30.0) + (e_87003 * 7.6)); (t206789 + (y_87002 * 3.0)); }); double b_87005 = (y_87002 * 1.4); Value q2_87006 = ({ Value t206792 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t206792, Jmod(num(({ double t206791 = ({ double t206790 = (e_87003 * 3.0); (t206790 + y_87002); }); add(Value(t206791), get(i_86998, NM(516), SITE(130479))); })), 4.0)); });
(void)({ const Value t206793 = P15_87001; ({ const Value t206794[] = {listed({listed({Value(a2_87004), Value((b_87005 + 1.6))}), listed({Value((a2_87004 + 1.4)), Value((b_87005 + 2.0)), Value((a2_87004 + 2.8)), Value((b_87005 + 3.2))}), listed({Value((a2_87004 + 4.2)), Value((b_87005 + 2.0)), Value((a2_87004 + 5.6)), Value((b_87005 + 1.6))})}), ({ const Value t206795 = T6_86999; ({ const Value t206796[] = {q2_87006}; invoke(t206795, NM(484), SITE(130480), t206796, uint32_t(1)); }); })}; invoke(t206793, NM(722), SITE(130481), t206794, uint32_t(2)); }); });
(void)({ const Value t206797 = P15_87001; ({ const Value t206798[] = {listed({listed({listed({Value(a2_87004), Value((b_87005 + 1.6))}), listed({Value((a2_87004 - 0.5)), Value(b_87005)})}), listed({listed({Value((a2_87004 + 5.6)), Value((b_87005 + 1.6))}), listed({Value((a2_87004 + 6.1)), Value(b_87005)})}), listed({listed({Value((a2_87004 + 2.8)), Value(b_87005)}), listed({Value((a2_87004 + 2.8)), Value((b_87005 + 3.0))})})}), ({ const Value t206799 = T6_86999; ({ const Value t206800[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t206799, NM(484), SITE(130482), t206800, uint32_t(1)); }); }), Value(0.9)}; invoke(t206797, NM(210), SITE(130483), t206798, uint32_t(3)); }); });
if (!truthy(y_87002)) {
{ double k_87007 = 0.0;
for (; (k_87007 < 6.0); (k_87007 = (k_87007 + 1.0))) {
(void)({ const Value t206802 = P15_87001; ({ const Value t206803[] = {Value(((a2_87004 + 0.6) + (k_87007 * 0.8))), Value(0.26), Value(0.3), ({ const Value t206804 = T6_86999; ({ const Value t206805[] = {({ Value t206807 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t206807, Jmod(({ double t206806 = e_87003; (t206806 + double(i32(k_87007) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t206804, NM(484), SITE(130484), t206805, uint32_t(1)); }); }), Value(less(get(T6_86999, NM(302), SITE(130485)), Value(3.0), 1))}; invoke(t206802, NM(349), SITE(130486), t206803, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t206808[] = {K2_86997, ({ const Value t206809[] = {K2_86997, get(i_86998, NM(516), SITE(130487))}; call(G.day10_3104, undefined, t206809, uint32_t(2)); }), Value(function(w14293, "", 0, {K2_86997, i_86998}, 2))}; call(G.show_3106, undefined, t206808, uint32_t(3)); });
(void)({ r4_87000; undefined; });
return undefined;
}
// species 107683
Value w14409(const Call& c) { (void)c;     Value r4_87605 = c[0]; 
return (less(r4_87605, Value(0.44), 0) ? listed({TX(2177), Value(7.0), Value(12.0)}) : (less(r4_87605, Value(0.7), 0) ? listed({TX(2178), Value(6.0), Value(10.0)}) : (less(r4_87605, Value(0.88), 0) ? listed({TX(13083), Value(9.0), Value(15.0)}) : listed({TX(13092), Value(6.0), Value(10.0)}))));
}
// fronts10 108506
Value w14478(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87782 = c[0]; Value look7_87783 = c[1]; 
Value sd_87784 = get(get(K2_87782, NM(515), SITE(131713)), NM(516), SITE(131714));
if (equal(look7_87783, TX(13219))) {
{
(void)({ const Value t208835[] = {K2_87782, Value(60.0), Value(4.4), Value(function(w14479, "", 3, {K2_87782, sd_87784}, 2))}; call(G.each2_3393, undefined, t208835, uint32_t(4)); });
}
} else {
(void)({ const Value t208836[] = {K2_87782, Value(60.0), Value(5.2), Value(function(w14480, "", 3, {K2_87782, sd_87784}, 2))}; call(G.each2_3393, undefined, t208836, uint32_t(4)); });
}
(void)f3172(K2_87782);
return undefined;
}
// function 109741
Value w14587(const Call& c) { (void)c;     Value x_88151 = c[0]; 
return glue({TX(89), Value((num(x_88151) - 0.18)), TX(13331), x_88151, TX(13332), add(x_88151, Value(0.18)), TX(13333), add(x_88151, Value(0.13)), TX(13334), add(x_88151, Value(0.13)), TX(13335)});
}
// Y 110169
Value w14600(const Call& c) { (void)c;   const Value y_88231 = c.fn->held_()[0];   
return y_88231;
}
// pickers 111444
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89181 = c[0]; Value q2_89182 = c[1]; Value T6_89183 = c[2]; 
Value P15_89184 = ({ const Value t212728[] = {K2_89181, T6_89183}; call(G.small6_3446, undefined, t212728, uint32_t(2)); }); Value f3_89185 = get(T6_89183, NM(204), SITE(134033));
(void)({ const Value t212729 = P15_89184; ({ const Value t212730[] = {listed({listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.25), Value(1.2)})})}), ({ const Value t212731[] = {listed({Value(104.0), Value(84.0), Value(66.0)})}; call(f3_89185, undefined, t212731, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(P15_89184, NM(302), SITE(134034))))))}; invoke(t212729, NM(210), SITE(134035), t212730, uint32_t(3)); }); });
(void)({ const Value t212732 = P15_89184; ({ const Value t212733[] = {({ const Value t212734[] = {get(q2_89182, NM(532), SITE(134036)), Value(1.4), Value(2.5), Value(1.9), Value(1.75), Value(15.0), Value(0.16)}; call(G.blob2_3211, undefined, t212734, uint32_t(7)); }), ({ const Value t212735[] = {listed({Value(81.0), Value(97.0), Value(62.0)})}; call(f3_89185, undefined, t212735, uint32_t(1)); })}; invoke(t212732, NM(487), SITE(134037), t212733, uint32_t(2)); }); });
{ double e_89186 = 0.0;
for (; (e_89186 < 11.0); (e_89186 = (e_89186 + 1.0))) {
(void)({ const Value t212737 = P15_89184; ({ const Value t212738[] = {Value((1.4 + ({ double t212739 = (1.5 * std::cos((e_89186 * 2.4))); (t212739 * std::sqrt(((e_89186 + 0.6) / 12.0))); }))), Value((2.45 + ({ double t212740 = (1.35 * std::sin((e_89186 * 2.4))); (t212740 * std::sqrt(((e_89186 + 0.6) / 12.0))); }))), Value(0.1), ({ const Value t212741[] = {listed({Value(232.0), Value(140.0), Value(52.0)})}; call(f3_89185, undefined, t212741, uint32_t(1)); }), Value(false)}; invoke(t212737, NM(349), SITE(134038), t212738, uint32_t(5)); }); });
} }
(void)({ const Value t212742 = P15_89184; ({ const Value t212743[] = {({ Arr* t212744 = array(3); t212744->push(listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(3.4)})})); t212744->push(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(3.4)})})); spread(t212744, ({ const Value t212745 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4), Value(3.0)}); ({ const Value t212746[] = {Value(function(w14721, "", 1, {}, 2))}; invoke(t212745, NM(16), SITE(134039), t212746, uint32_t(1)); }); })); Value{t212744}; }), ({ const Value t212747[] = {listed({Value(200.0), Value(186.0), Value(156.0)})}; call(f3_89185, undefined, t212747, uint32_t(1)); }), Value(1.3)}; invoke(t212742, NM(210), SITE(134040), t212743, uint32_t(3)); }); });
(void)({ const Value t212748 = K2_89181; ({ const Value t212749[] = {Value((num(get(q2_89182, NM(103), SITE(134041))) - 2.0)), get(q2_89182, NM(522), SITE(134042)), ({ Obj* t212750 = object(7); copyInto(t212750, ({ const Value t212751 = K2_89181; ({ const Value t212752[] = {get(q2_89182, NM(532), SITE(134043))}; invoke(t212751, NM(578), SITE(134044), t212752, uint32_t(1)); }); })); t212750->put(NM(297), Value(2.0)); t212750->put(NM(597), TX(13093)); t212750->put(NM(361), TX(1080)); t212750->put(NM(507), get(K2_89181, NM(507), SITE(134045))); t212750->put(NM(84), TX(510)); t212750->put(NM(790), TX(13093)); Value{t212750}; })}; invoke(t212748, NM(579), SITE(134046), t212749, uint32_t(3)); }); });
(void)({ const Value t212753 = K2_89181; ({ const Value t212754[] = {add(get(q2_89182, NM(103), SITE(134047)), Value(3.4)), get(q2_89182, NM(522), SITE(134048)), ({ Obj* t212755 = object(3); copyInto(t212755, ({ const Value t212756 = K2_89181; ({ const Value t212757[] = {add(get(q2_89182, NM(532), SITE(134049)), Value(2.0))}; invoke(t212756, NM(578), SITE(134050), t212757, uint32_t(1)); }); })); t212755->put(NM(297), Value(2.0)); t212755->put(NM(597), TX(13093)); Value{t212755}; })}; invoke(t212753, NM(579), SITE(134051), t212754, uint32_t(3)); }); });
{ double j_89188 = 0.0;
for (; (j_89188 < 3.0); (j_89188 = (j_89188 + 1.0))) {
{
(void)({ const Value t212759 = P15_89184; ({ const Value t212760[] = {Value((4.4 + (j_89188 * 1.3))), Value(0.0), Value(1.1), Value(0.8), ({ const Value t212761[] = {listed({Value(150.0), Value(126.0), Value(92.0)})}; call(f3_89185, undefined, t212761, uint32_t(1)); })}; invoke(t212759, NM(488), SITE(134052), t212760, uint32_t(5)); }); });
{ double e_89189 = 0.0;
for (; (e_89189 < 5.0); (e_89189 = (e_89189 + 1.0))) {
(void)({ const Value t212763 = P15_89184; ({ const Value t212764[] = {Value(({ double t212765 = (4.55 + (j_89188 * 1.3)); (t212765 + (e_89189 * 0.2)); })), Value(0.86), Value(0.11), ({ const Value t212766[] = {listed({Value(230.0), Value(142.0), Value(58.0)})}; call(f3_89185, undefined, t212766, uint32_t(1)); }), Value(false)}; invoke(t212763, NM(349), SITE(134053), t212764, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// function 111764
Value w14736(const Call& c) { (void)c;   const Value g_89279 = c.fn->held_()[0];   
return call(g_89279, undefined, nullptr, uint32_t(0));
}
// function 112771
Value w14796(const Call& c) { (void)c;     Value __89622 = c[0]; Value e_89623 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_89623) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_89623) * 1.46))), Value(5.7)})});
}
// species 115130
Value w15013(const Call& c) { (void)c;     Value r4_90753 = c[0]; 
return (less(r4_90753, Value(0.4), 0) ? listed({TX(2249), Value(6.0), Value(11.0)}) : (less(r4_90753, Value(0.66), 0) ? listed({TX(13514), Value(3.0), Value(5.5)}) : (less(r4_90753, Value(0.86), 0) ? listed({TX(2241), Value(7.0), Value(11.0)}) : listed({TX(2243), Value(7.0), Value(11.0)}))));
}
// dim4 116264
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91267 = c[0]; Value q2_91268 = c[1]; Value t218128 = c[2]; if (t218128.undef()) t218128 = Value(0.6); Value k_91269 = t218128; 
return (truthy(get(B14_91267, NM(126), SITE(137072))) ? ({ const Value t218129[] = {({ const Value t218130 = q2_91268; ({ const Value t218131[] = {Value(function(w15127, "", 1, {k_91269}, 2))}; invoke(t218130, NM(16), SITE(137071), t218131, uint32_t(1)); }); })}; call(G.css4_3673, undefined, t218129, uint32_t(1)); }) : q2_91268);
}
// statue 116603
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91475 = c[0]; 
(void)({ const Value t218637 = B14_91475; ({ const Value t218638[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_3655, 2.0)}; invoke(t218637, NM(488), SITE(137271), t218638, uint32_t(5)); }); });
(void)({ const Value t218639 = B14_91475; ({ const Value t218640[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_3655, 1.0)}; invoke(t218639, NM(488), SITE(137272), t218640, uint32_t(5)); }); });
(void)({ const Value t218641 = B14_91475; ({ const Value t218642[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t218641, NM(487), SITE(137273), t218642, uint32_t(2)); }); });
(void)({ const Value t218643 = B14_91475; ({ const Value t218644[] = {TX(13592), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t218643, NM(39), SITE(137274), t218644, uint32_t(5)); }); });
return undefined;
}
// choose 117139
Value w15241(const Call& c) { (void)c;     Value l_91741 = c[0]; Value r4_91742 = c[1]; 
double q2_91743 = (num(r4_91742) * num(({ const Value t219232 = l_91741; ({ const Value t219233[] = {Value(function(w15242, "", 2, {}, 2)), Value(0.0)}; invoke(t219232, NM(132), SITE(137695), t219233, uint32_t(2)); }); })));
for (Walk t219234(l_91741); t219234.next();) { Value e_91746 = t219234.now();
if (((q2_91743 = ({ double t219235 = q2_91743; (t219235 - num(element(e_91746, 1.0))); })) < 0.0)) {
return element(e_91746, 0.0);
}
}
return element(element(l_91741, 0.0), 0.0);
}
// look 117805
Value w15257(const Call& c) { (void)c;     Value id_91797 = c[0]; 
return (truthy(Jmod(num(id_91797), 9.0)) ? f3460(id_91797) : ({ Obj* t219371 = object(6); copyInto(t219371, f3460(id_91797)); t219371->put(NM(152), Value(1.0)); t219371->put(NM(906), TX(1780)); t219371->put(NM(297), Value(4.0)); t219371->put(NM(597), TX(12896)); t219371->put(NM(788), Value(0.0)); Value{t219371}; }));
}
// s2 118750
double f15280(Value X_91856, Value sum5_91851) { 
return (num(sum5_91851) - num(X_91856));
}
Value w15280(const Call& c) { (void)c; const Value sum5_91851 = c.fn->held_()[0]; return Value(f15280(c[0], sum5_91851)); }
// function 120662
Value w15401(const Call& c) { (void)c;   const Value T6_92480 = c.fn->held_()[0];  Value q2_92484 = c[0]; 
return ({ const Value t221254 = T6_92480; ({ const Value t221255[] = {q2_92484}; invoke(t221254, NM(892), SITE(138857), t221255, uint32_t(1)); }); });
}
// tone_ 120874
Value w15419(const Call& c) { (void)c;     Value K2_92556 = c[0]; 
return Value(function(w15420, "", 1, {K2_92556}, 2));
}
// function 121301
Value w15444(const Call& c) { (void)c;     Value __92658 = c[0]; Value e_92659 = c[1]; 
return Value((Jmod(num(e_92659), 2.0) == 0.0));
}
// greenhouse 121463
Value w15457(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92777 = c[0]; Value i_92778 = c[1]; Value T6_92779 = c[2]; 
Value P15_92780 = ({ const Value t221939[] = {K2_92777, i_92778, T6_92779}; call(G.begin2_3862, undefined, t221939, uint32_t(3)); }); Value mat5_92781 = ({ const Value t221940[] = {K2_92777, T6_92779}; call(G.matOf_3879, undefined, t221940, uint32_t(2)); }); Value k_92782 = get(get(K2_92777, NM(207), SITE(139269)), NM(65), SITE(139270));
for (Walk t221941(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t221941.next();) { const Value t221942 = listOf(t221941.now()); Value x_92783 = element(t221942, 0.0); Value R6_92784 = element(t221942, 1.0);
(void)f3739(K2_92777, P15_92780, x_92783, R6_92784, made(SHAPE(2198), {mat5_92781, add(get(i_92778, NM(516), SITE(139271)), x_92783), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t221943 = P15_92780; ({ const Value t221944[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t221945[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_92781, undefined, t221945, uint32_t(1)); })}; invoke(t221943, NM(488), SITE(139272), t221944, uint32_t(5)); }); });
(void)({ const Value t221946 = P15_92780; ({ const Value t221947[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t221948[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92781, undefined, t221948, uint32_t(1)); }), Value(true)}; invoke(t221946, NM(349), SITE(139273), t221947, uint32_t(5)); }); });
(void)({ const Value t221949 = P15_92780; ({ const Value t221950[] = {TX(13654), Value(30.0), Value(1.6), Value(1.3), ({ const Value t221951 = K2_92777; ({ const Value t221952[] = {({ const Value t221953 = K2_92777; ({ const Value t221954[] = {({ const Value t221955 = mat5_92781; ({ const Value t221956[] = {G.WHITE24_3852}; invoke(t221955, NM(1757), SITE(139274), t221956, uint32_t(1)); }); }), G.MINT2_3858, Value((0.7 * num(k_92782)))}; invoke(t221953, NM(480), SITE(139275), t221954, uint32_t(3)); }); }), Value(0.95)}; invoke(t221951, NM(479), SITE(139276), t221952, uint32_t(2)); }); })}; invoke(t221949, NM(39), SITE(139277), t221950, uint32_t(5)); }); });
(void)({ const Value t221957[] = {K2_92777, add(get(i_92778, NM(103), SITE(139278)), Value(24.0)), Value((num(get(i_92778, NM(522), SITE(139279))) - 2.0)), made(SHAPE(2185), {Value((-1.0)), TX(1080), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_3872, undefined, t221957, uint32_t(4)); });
return undefined;
}
// rope 122317
Value w15550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93233 = c[0]; Value P15_93234 = c[1]; Value a2_93235 = c[2]; Value b_93236 = c[3]; Value y_93237 = c[4]; Value sag_93238 = c[5]; Value t222876 = c[6]; if (t222876.undef()) t222876 = y_93237; Value y2_93239 = t222876; 
Value f3_93240 = ({ const Value t222877[] = {K2_93233}; call(G.near6_3195, undefined, t222877, uint32_t(1)); });
(void)({ const Value t222878 = P15_93234; ({ const Value t222879[] = {listed({listed({a2_93235, y_93237}), listed({Value((num(add(a2_93235, b_93236)) / 2.0)), Value(({ double t222880 = (num(add(y_93237, y2_93239)) / 2.0); (t222880 - (num(sag_93238) * 2.0)); })), b_93236, y2_93239})}), null, ({ const Value t222881[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_93240, undefined, t222881, uint32_t(1)); })}; invoke(t222878, NM(722), SITE(139822), t222879, uint32_t(3)); }); });
Value l_93241 = Value(array());
{ double i_93242 = 1.0;
for (; (i_93242 < 4.0); (i_93242 = (i_93242 + 1.0))) {
{
double u_93243 = (i_93242 / 4.0); Value x_93244 = ({ const Value t222883[] = {a2_93235, b_93236, Value(u_93243)}; call(G.mix3_265, undefined, t222883, uint32_t(3)); }); double t_93245 = ({ Value t222885 = ({ const Value t222884[] = {y_93237, y2_93239, Value(u_93243)}; call(G.mix3_265, undefined, t222884, uint32_t(3)); }); (num(t222885) - (((num(sag_93238) * 4.0) * u_93243) * (1.0 - u_93243))); }); double k_93246 = Jmin(0.5, ((num(b_93236) - num(a2_93235)) * 0.07));
(void)({ const Value t222886 = l_93241; ({ const Value t222887[] = {listed({listed({x_93244, Value(t_93245)}), listed({add(x_93244, Value((k_93246 * 0.4))), Value((t_93245 - (k_93246 * 0.5)))}), listed({Value((num(x_93244) - (k_93246 * 0.1))), Value((t_93245 - (k_93246 * 0.6)))}), listed({add(x_93244, Value((k_93246 * 0.4))), Value((t_93245 - (k_93246 * 1.2)))})})}; invoke(t222886, NM(2), SITE(139823), t222887, uint32_t(1)); }); });
}
} }
(void)({ const Value t222888 = P15_93234; ({ const Value t222889[] = {l_93241, ({ const Value t222890[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_93240, undefined, t222890, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93234, NM(302), SITE(139824))))))}; invoke(t222888, NM(210), SITE(139825), t222889, uint32_t(3)); }); });
return undefined;
}
// take 122417
Value w15565(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93340 = c[0]; 
Value m3_93341 = Value(array());
{ double i_93343 = 0.0;
for (; (i_93343 < 7.0); (i_93343 = (i_93343 + 1.0))) {
{
double u_93344 = (((i_93343 / 6.0) * 2.0) - 1.0); double L5_93345 = (0.8 + (0.2 * num(({ const Value t223041[] = {s2_93340, Value(i_93343), Value(2.0)}; call(G.hash_268, undefined, t223041, uint32_t(3)); })))); double a2_93346 = ((u_93344 * 0.1) + (0.05 * (num(({ const Value t223042[] = {s2_93340, Value(i_93343)}; call(G.hash_268, undefined, t223042, uint32_t(2)); })) - 0.5))); double x12_93347 = ((u_93344 * 0.13) + ((std::sin(a2_93346) * L5_93345) * 0.7)); double y12_93348 = (L5_93345 * 0.82); double x2_93349 = (x12_93347 + ((u_93344 >= 0.0) ? 0.1 : (-0.1))); double y2_93350 = L5_93345;
(void)({ const Value t223043 = m3_93341; ({ const Value t223044[] = {({ const Value t223045[] = {Value((u_93344 * 0.13)), Value(0.0), Value(x12_93347), Value(y12_93348), Value(0.007), Value(0.005)}; call(G.stick3_3208, undefined, t223045, uint32_t(6)); }), ({ const Value t223046[] = {Value(x12_93347), Value(y12_93348), Value(x2_93349), Value((y2_93350 - 0.02)), Value(0.005), Value(0.002)}; call(G.stick3_3208, undefined, t223046, uint32_t(6)); })}; invoke(t223043, NM(2), SITE(139880), t223044, uint32_t(2)); }); });
{ double e_93351 = 0.0;
for (; (e_93351 < 6.0); (e_93351 = (e_93351 + 1.0))) {
{
double v_93352 = (0.42 + (0.11 * e_93351));
(void)({ const Value t223048 = m3_93341; ({ const Value t223049[] = {({ const Value t223050[] = {Value(({ double t223052 = ({ double t223051 = (num(s2_93340) * 9.0); (t223051 + (i_93343 * 7.0)); }); (t223052 + e_93351); })), ({ Value t223055 = ({ const Value t223053[] = {Value((u_93344 * 0.13)), Value(x12_93347), Value(v_93352)}; call(G.mix3_265, undefined, t223053, uint32_t(3)); }); add(t223055, Value((0.09 * (num(({ const Value t223054[] = {s2_93340, Value(i_93343), Value((e_93351 + 9.0))}; call(G.hash_268, undefined, t223054, uint32_t(3)); })) - 0.5)))); }), Value(((y12_93348 * v_93352) + 0.05)), Value(0.062), Value(0.036), Value(7.0), Value(0.4)}; call(G.blob2_3211, undefined, t223050, uint32_t(7)); })}; invoke(t223048, NM(2), SITE(139881), t223049, uint32_t(1)); }); });
}
} }
(void)({ const Value t223056 = m3_93341; ({ const Value t223057[] = {({ const Value t223058[] = {Value(({ double t223059 = (num(s2_93340) * 7.0); (t223059 + i_93343); })), Value(x2_93349), Value((y2_93350 - 0.05)), Value(0.07), Value(0.042), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t223058, uint32_t(7)); })}; invoke(t223056, NM(2), SITE(139882), t223057, uint32_t(1)); }); });
}
} }
Value g_93342 = ({ const Value t223060[] = {m3_93341}; call(G.many3_3207, undefined, t223060, uint32_t(1)); });
(void)({ const double t223061 = 16.0; set(g_93342, NM(56), Value(t223061), SITE(139883)); t223061; });
(void)({ const Value t223062 = listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.2)), Value(0.5)}), listed({Value((-0.28)), Value(0.84)}), listed({Value((-0.14)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.17), Value(0.96)}), listed({Value(0.27), Value(0.82)}), listed({Value(0.2), Value(0.5)}), listed({Value(0.13), Value(0.0)})}); set(g_93342, NM(57), t223062, SITE(139884)); t223062; });
return g_93342;
}
// function 125903
Value w15735(const Call& c) { Globals& G = *now_; (void)c;     Value __94415 = c[0]; Value e_94416 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_94416) * G.TAU54_3907) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_94416) * G.TAU54_3907) / 28.0)))))});
}
// schoolkids 126620
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94820 = c[0]; Value q2_94821 = c[1]; Value T6_94822 = c[2]; 
bool small11_94823 = less(({ const Value t226585 = T6_94822; ({ const Value t226586[] = {Value(5.0)}; invoke(t226585, NM(61), SITE(141670), t226586, uint32_t(1)); }); }), Value(0.45), 0); double n3_94824 = (2.0 + double(i32((num(({ const Value t226587 = T6_94822; ({ const Value t226588[] = {Value(3.0)}; invoke(t226587, NM(61), SITE(141671), t226588, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t226589[] = {K2_94820, q2_94821, T6_94822, Value(n3_94824), Value(60.0), Value((small11_94823 ? 0.95 : 1.25)), Value(function(w15805, "", 4, {K2_94820, q2_94821, Value(small11_94823)}, 2))}; call(G.walkers3_4079, undefined, t226589, uint32_t(7)); });
return undefined;
}
// function 126931
Value w15838(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95068 = c.fn->held_()[0]; const Value q2_95069 = c.fn->held_()[1]; const Value T6_95070 = c.fn->held_()[2];  Value X_95071 = c[0]; Value d_95072 = c[1]; Value u_95073 = c[2]; 
(void)({ const Value t227302 = K2_95068; ({ const Value t227303[] = {X_95071, get(q2_95069, NM(522), SITE(142095)), ({ Obj* t227304 = object(8); copyInto(t227304, ({ const Value t227305 = K2_95068; ({ const Value t227306[] = {get(q2_95069, NM(532), SITE(142096))}; invoke(t227305, NM(578), SITE(142097), t227306, uint32_t(1)); }); })); t227304->put(NM(588), ({ Value t227307 = listed({TX(13767), TX(13768), TX(13769)}); element(t227307, double(i32(Jmod(num(get(q2_95069, NM(532), SITE(142098))), 3.0)) | i32(0.0))); })); t227304->put(NM(258), TX(2168)); t227304->put(NM(297), Value(1.0)); t227304->put(NM(597), ({ Value t227308 = listed({TX(13767), TX(13768), TX(13769)}); element(t227308, double(i32(Jmod(num(get(q2_95069, NM(532), SITE(142099))), 3.0)) | i32(0.0))); })); t227304->put(NM(361), TX(638)); t227304->put(NM(784), ({ const Value t227309[] = {u_95073}; call(G.step3_4080, undefined, t227309, uint32_t(1)); })); t227304->put(NM(370), d_95072); Value{t227304}; })}; invoke(t227302, NM(579), SITE(142100), t227303, uint32_t(3)); }); });
Value P15_95074 = ({ const Value t227310[] = {K2_95068, ({ const Value t227311 = K2_95068; ({ const Value t227312[] = {X_95071, get(q2_95069, NM(522), SITE(142101))}; invoke(t227311, NM(523), SITE(142102), t227312, uint32_t(2)); }); }), ({ const Value t227313 = K2_95068; ({ const Value t227314[] = {({ const Value t227315 = get(K2_95068, NM(515), SITE(142103)); ({ const Value t227316[] = {X_95071}; invoke(t227315, NM(42), SITE(142104), t227316, uint32_t(1)); }); }), get(q2_95069, NM(522), SITE(142105))}; invoke(t227313, NM(524), SITE(142106), t227314, uint32_t(2)); }); }), get(T6_95070, NM(302), SITE(142107)), get(T6_95070, NM(190), SITE(142108)), d_95072}; call(G.pen6_3919, undefined, t227310, uint32_t(6)); }); Value f3_95075 = ({ const Value t227317[] = {K2_95068}; call(G.near6_3195, undefined, t227317, uint32_t(1)); });
(void)({ const Value t227318 = P15_95074; ({ const Value t227319[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t227320[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_95075, undefined, t227320, uint32_t(1)); }), Value(1.4)}; invoke(t227318, NM(210), SITE(142109), t227319, uint32_t(3)); }); });
{ double e_95076 = 0.0;
for (; (e_95076 < 3.0); (e_95076 = (e_95076 + 1.0))) {
(void)({ const Value t227322 = P15_95074; ({ const Value t227323[] = {Value(0.56), Value((0.2 + (e_95076 * 0.36))), Value((0.66 - (0.1 * double(i32(e_95076) & i32(1.0))))), Value(0.34), ({ const Value t227324[] = {({ const Value t227325[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t227326[] = {get(q2_95069, NM(532), SITE(142110)), Value(e_95076)}; call(G.hash_268, undefined, t227326, uint32_t(2)); })}; call(G.rgb9_3923, undefined, t227325, uint32_t(3)); })}; call(f3_95075, undefined, t227324, uint32_t(1)); })}; invoke(t227322, NM(488), SITE(142111), t227323, uint32_t(5)); }); });
} }
(void)({ const Value t227327 = P15_95074; ({ const Value t227328[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t227329[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_95075, undefined, t227329, uint32_t(1)); }), Value(false)}; invoke(t227327, NM(349), SITE(142112), t227328, uint32_t(5)); }); });
(void)({ const Value t227330 = P15_95074; ({ const Value t227331[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t227332[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_95075, undefined, t227332, uint32_t(1)); }), Value(false)}; invoke(t227330, NM(349), SITE(142113), t227331, uint32_t(5)); }); });
return undefined;
}
// spotOf 128805
Value w15990(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95811 = c[0]; 
double u_95812 = ({ double t229208 = (num(s2_95811) - num(get(self, NM(461), SITE(143139)))); (t229208 / G.STEP10_4154); });
double n3_95813 = std::floor(u_95812);
if (less(Value((n3_95813 + 2.0)), get(self, NM(126), SITE(143140)), 1)) {
(void)({ const Value t229209 = self; ({ const Value t229210[] = {Value((n3_95813 + 400.0))}; invoke(t229209, NM(1552), SITE(143141), t229210, uint32_t(1)); }); });
}
if (less(Value(n3_95813), get(self, NM(302), SITE(143142)), 2)) {
(void)({ const Value t229211 = self; ({ const Value t229212[] = {Value((n3_95813 - 400.0))}; invoke(t229211, NM(158), SITE(143143), t229212, uint32_t(1)); }); });
}
(void)({ Value t229214 = G.R02_4170; ({ const Value t229213 = add(Value(n3_95813), get(self, NM(171), SITE(143144))); set(t229214, NM(532), t229213, SITE(143145)); t229213; }); });
(void)({ Value t229216 = G.R02_4170; ({ const double t229215 = ((u_95812 - n3_95813) * G.STEP10_4154); set(t229216, NM(125), Value(t229215), SITE(143146)); t229215; }); });
return G.R02_4170;
}
// grow 129246
Value w16051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t229678 = c[0]; if (t229678.undef()) t229678 = Value(3.0); Value most2_96106 = t229678; 
double n3_96107 = 0.0;
while (truthy(({ const Value t229679 = lengthOf(get(self, NM(3394), SITE(143533)), SITE(143534)); !truthy(t229679) ? t229679 : Value(less(Value(n3_96107), most2_96106, 0)); }))) {
{
Value q2_96108 = ({ const Value t229680 = get(self, NM(3394), SITE(143535)); invoke(t229680, NM(224), SITE(143536), nullptr, uint32_t(0)); });
(void)({ const Value t229681 = self; ({ const Value t229682[] = {q2_96108}; invoke(t229681, NM(764), SITE(143537), t229682, uint32_t(1)); }); });
(n3_96107 = (n3_96107 + 1.0));
}
}
if (truthy(n3_96107)) {
(void)({ const Value t229683 = get(self, NM(537), SITE(143538)); ({ const Value t229684[] = {get(self, NM(2866), SITE(143539))}; invoke(t229683, NM(3401), SITE(143540), t229684, uint32_t(1)); }); });
}
return Value(n3_96107);
}
// mixc7 129909
Value w16084(const Call& c) { (void)c;     Value a2_96203 = c[0]; Value b_96204 = c[1]; Value t_96205 = c[2]; 
return listed({({ Value t229829 = element(a2_96203, 0.0); add(t229829, Value((({ Value t229828 = element(b_96204, 0.0); (num(t229828) - num(element(a2_96203, 0.0))); }) * num(t_96205)))); }), ({ Value t229831 = element(a2_96203, 1.0); add(t229831, Value((({ Value t229830 = element(b_96204, 1.0); (num(t229830) - num(element(a2_96203, 1.0))); }) * num(t_96205)))); }), ({ Value t229833 = element(a2_96203, 2.0); add(t229833, Value((({ Value t229832 = element(b_96204, 2.0); (num(t229832) - num(element(a2_96203, 2.0))); }) * num(t_96205)))); })});
}
// steep2 130268
Value w16103(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96272 = c[0]; Value X_96273 = c[1]; 
Value id_96274 = get(get(get(sc_96272, NM(4), SITE(143775)), NM(104), SITE(143776)), NM(80), SITE(143777)); Value kind3_96275 = get(({ const Value t229943 = get(sc_96272, NM(4), SITE(143778)); ({ const Value t229944[] = {X_96273}; invoke(t229943, NM(455), SITE(143779), t229944, uint32_t(1)); }); }), NM(199), SITE(143780)); Value q2_96276 = ({ const Value t229950 = ({ Value t229949 = G.LOOKS4_4241; element(t229949, ({ const Value t229948 = ({ Value t229946; t229946 = ({ const Value t229947 = element(G.TYPE_4242, id_96274); if (t229947.none()) goto L229945; element(t229947, kind3_96275); }); L229945: t229946; }); truthy(t229948) ? t229948 : (equal(id_96274, TX(531)) ? TX(586) : element(G.BASE_4243, id_96274)); })); }); truthy(t229950) ? t229950 : get(G.LOOKS4_4241, NM(574), SITE(143781)); });
return q2_96276;
}
// function 132928
Value w16257(const Call& c) { (void)c;     Value e_97206 = c[0]; 
return listed({Value(num(element(e_97206, 0.0))), Value(num(element(e_97206, 1.0)))});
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
// tank 133399
Value w16314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97609 = c[0]; Value d_97610 = c[1]; Value t231909 = c[2]; if (t231909.undef()) t231909 = Value(13.0); Value h4_97611 = t231909; Value t231910 = c[3]; if (t231910.undef()) t231910 = listed({Value(176.0), Value(180.0), Value(174.0)}); Value c2_97612 = t231910; 
(void)({ const Value t231911 = self; ({ const Value t231912[] = {X_97609, d_97610}; invoke(t231911, NM(81), SITE(144826), t231912, uint32_t(2)); }); });
double r4_97613 = 2.6;
for (Walk t231913(listed({Value((-1.7)), Value(1.7)})); t231913.next();) { Value a2_97614 = t231913.now();
for (Walk t231914(listed({Value((-1.7)), Value(1.7)})); t231914.next();) { Value e_97615 = t231914.now();
(void)({ const Value t231915 = self; ({ const Value t231916[] = {Value((num(add(X_97609, a2_97614)) - 0.2)), add(add(X_97609, a2_97614), Value(0.2)), Value((num(add(d_97610, e_97615)) - 0.2)), add(add(d_97610, e_97615), Value(0.2)), Value(0.0), h4_97611, ({ const Value t231917[] = {c2_97612, Value(0.84)}; call(G.dim10_4391, undefined, t231917, uint32_t(2)); })}; invoke(t231915, NM(488), SITE(144827), t231916, uint32_t(7)); }); });
}
}
for (Walk t231918(listed({Value((num(h4_97611) * 0.33)), Value((num(h4_97611) * 0.66))})); t231918.next();) { Value y_97616 = t231918.now();
(void)({ const Value t231919 = self; ({ const Value t231920[] = {Value((num(X_97609) - 1.8)), add(X_97609, Value(1.8)), Value((num(d_97610) - 1.8)), add(d_97610, Value(1.8)), y_97616, add(y_97616, Value(0.25)), ({ const Value t231921[] = {c2_97612, Value(0.78)}; call(G.dim10_4391, undefined, t231921, uint32_t(2)); })}; invoke(t231919, NM(488), SITE(144828), t231920, uint32_t(7)); }); });
}
{ double i_97617 = 0.0;
for (; (i_97617 < 8.0); (i_97617 = (i_97617 + 1.0))) {
{
double a2_97618 = ((((i_97617 + 0.5) / 8.0) * M_PI) * 2.0); double b_97619 = (a2_97618 + (M_PI / 4.0)); double f3_97621 = (0.8 + (0.2 * Jmax(0.0, (-std::sin((a2_97618 + 0.4))))));
if ((!truthy(get(self, NM(1850), SITE(144829))) && (std::sin(((a2_97618 + b_97619) / 2.0)) > 0.3))) {
continue;
}
(void)({ const Value t231923 = self; ({ const Value t231924[] = {listed({f16315(a2_97618, r4_97613, h4_97611, X_97609, d_97610), f16315(b_97619, r4_97613, h4_97611, X_97609, d_97610), f16315(b_97619, r4_97613, add(h4_97611, Value(3.0)), X_97609, d_97610), f16315(a2_97618, r4_97613, add(h4_97611, Value(3.0)), X_97609, d_97610)}), ({ const Value t231925[] = {c2_97612, Value(f3_97621)}; call(G.dim10_4391, undefined, t231925, uint32_t(2)); })}; invoke(t231923, NM(169), SITE(144830), t231924, uint32_t(2)); }); });
(void)({ const Value t231926 = self; ({ const Value t231927[] = {listed({f16315(a2_97618, (r4_97613 + 0.02), add(h4_97611, Value(2.2)), X_97609, d_97610), f16315(b_97619, (r4_97613 + 0.02), add(h4_97611, Value(2.2)), X_97609, d_97610), f16315(b_97619, (r4_97613 + 0.02), add(h4_97611, Value(2.7)), X_97609, d_97610), f16315(a2_97618, (r4_97613 + 0.02), add(h4_97611, Value(2.7)), X_97609, d_97610)}), ({ const Value t231928[] = {listed({Value(70.0), Value(108.0), Value(134.0)}), Value(f3_97621)}; call(G.dim10_4391, undefined, t231928, uint32_t(2)); })}; invoke(t231926, NM(169), SITE(144831), t231927, uint32_t(2)); }); });
(void)({ const Value t231929 = self; ({ const Value t231930[] = {listed({f16315(a2_97618, r4_97613, add(h4_97611, Value(3.0)), X_97609, d_97610), f16315(b_97619, r4_97613, add(h4_97611, Value(3.0)), X_97609, d_97610), f16315(b_97619, 0.2, add(h4_97611, Value(4.0)), X_97609, d_97610), f16315(a2_97618, 0.2, add(h4_97611, Value(4.0)), X_97609, d_97610)}), ({ const Value t231931[] = {c2_97612, Value((f3_97621 * 1.05))}; call(G.dim10_4391, undefined, t231931, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231929, NM(169), SITE(144832), t231930, uint32_t(4)); }); });
}
} }
for (Walk t231932(listed({Value((-0.2)), Value(0.2)})); t231932.next();) { Value e_97625 = t231932.now();
(void)({ const Value t231933 = self; ({ const Value t231934[] = {add(add(X_97609, Value(1.95)), e_97625), Value((num(d_97610) - 1.95)), Value(0.0), h4_97611, Value(0.05), get(G.C2_4392, NM(1848), SITE(144833))}; invoke(t231933, NM(700), SITE(144834), t231934, uint32_t(6)); }); });
}
{ double i_97626 = 0.0;
for (; ({ double t231936 = i_97626; (t231936 < (num(h4_97611) / 0.8)); }); (i_97626 = (i_97626 + 1.0))) {
(void)({ const Value t231937 = self; ({ const Value t231938[] = {add(X_97609, Value(1.75)), add(X_97609, Value(2.15)), Value((0.4 + (i_97626 * 0.8))), Value((0.45 + (i_97626 * 0.8))), Value((num(d_97610) - 1.95)), get(G.C2_4392, NM(1848), SITE(144835))}; invoke(t231937, NM(568), SITE(144836), t231938, uint32_t(6)); }); });
} }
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
// function 134416
Value w16404(const Call& c) { (void)c;   const Value K2_98132 = c.fn->held_()[0]; const Value SHEET4_98140 = c.fn->held_()[1]; const Value CHAIR_98143 = c.fn->held_()[2];  Value a2_98188 = c[0]; 
(void)({ const Value t233597 = K2_98132; ({ const Value t233598[] = {a2_98188, Value(3.6), Value(4.0), Value(3.0), ({ const Value t233599 = K2_98132; ({ const Value t233600[] = {SHEET4_98140}; invoke(t233599, NM(1137), SITE(145625), t233600, uint32_t(1)); }); })}; invoke(t233597, NM(775), SITE(145626), t233598, uint32_t(5)); }); });
{ double i_98189 = 0.0;
for (; (i_98189 < 4.0); (i_98189 = (i_98189 + 1.0))) {
(void)({ const Value t233602 = K2_98132; ({ const Value t233603[] = {({ Value t233604 = add(a2_98188, Value(0.5)); add(t233604, Value((i_98189 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t233605 = K2_98132; invoke(t233605, NM(61), SITE(145627), nullptr, uint32_t(0)); }))))), ({ const Value t233606 = K2_98132; ({ const Value t233607[] = {CHAIR_98143}; invoke(t233606, NM(1137), SITE(145628), t233607, uint32_t(1)); }); })}; invoke(t233602, NM(818), SITE(145629), t233603, uint32_t(3)); }); });
} }
return undefined;
}
// tools 135518
Value w16444(const Call& c) { (void)c;     Value sc_98378 = c[0]; Value L5_98379 = c[1]; Value at19_98380 = c[2]; Value out10_98381 = c[3]; 
Value a2_98382 = Value(function(w16445, "a2", 3, {sc_98378, out10_98381, at19_98380}, 2)); Value up6_98383 = Value(function(w16446, "up6", 2, {sc_98378, out10_98381}, 2));
return made(SHAPE(2276), {a2_98382, up6_98383, Value(function(w16448, "flat", 5, {L5_98379, a2_98382, sc_98378, out10_98381, at19_98380}, 2)), Value(function(w16449, "box", 7, {L5_98379, a2_98382, sc_98378, out10_98381, at19_98380}, 2))});
}
// lat 136253
Value w16518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98714 = c[0]; Value f3_98715 = c[1]; Value z_98716 = c[2]; 
return Value((less(side8_98714, Value(0.0), 0) ? (30.0 - num(z_98716)) : (num(add(get(f3_98715, NM(770), SITE(146406)), z_98716)) - 35.6)));
}
// function 136598
Value w16603(const Call& c) { (void)c;   const Value L5_99121 = c.fn->held_()[0]; const Value pt_99123 = c.fn->held_()[1]; const Value f3_99159 = c.fn->held_()[2]; const Value c2_99160 = c.fn->held_()[3];  Value A3_99161 = c[0]; Value B14_99162 = c[1]; Value C7_99163 = c[2]; Value D11_99164 = c[3]; 
return ({ const Value t235397 = L5_99121; ({ const Value t235398[] = {({ Arr* t235399 = array(2); t235399->push(f3_99159); spread(t235399, A3_99161); const Value t235399r = call(pt_99123, undefined, t235399->a, uint32_t(t235399->n)); keep(t235399); t235399r; }), ({ Arr* t235400 = array(2); t235400->push(f3_99159); spread(t235400, B14_99162); const Value t235400r = call(pt_99123, undefined, t235400->a, uint32_t(t235400->n)); keep(t235400); t235400r; }), ({ Arr* t235401 = array(2); t235401->push(f3_99159); spread(t235401, C7_99163); const Value t235401r = call(pt_99123, undefined, t235401->a, uint32_t(t235401->n)); keep(t235401); t235401r; }), ({ Arr* t235402 = array(2); t235402->push(f3_99159); spread(t235402, D11_99164); const Value t235402r = call(pt_99123, undefined, t235402->a, uint32_t(t235402->n)); keep(t235402); t235402r; }), c2_99160, Value(18.0)}; invoke(t235397, NM(767), SITE(146755), t235398, uint32_t(6)); }); });
}
// function 136715
Value w16630(const Call& c) { (void)c;     Value x_99336 = c[0]; Value y_99337 = c[1]; 
return Value((num(x_99336) - num(y_99337)));
}
// function 136891
Value w16694(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0];  Value f3_99606 = c[0]; 
return Value((num(({ const Value t235943[] = {f3_99606}; call(o_99604, undefined, t235943, uint32_t(1)); })) - 0.8));
}
// function 136891
Value w16695(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0];  Value f3_99607 = c[0]; 
return add(({ const Value t235944[] = {f3_99607}; call(o_99604, undefined, t235944, uint32_t(1)); }), Value(0.8));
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
// mid22 137939
Value w16806(const Call& c) { (void)c;     Value l_100177 = c[0]; 
return ({ Value t236819 = ({ const Value t236817 = ({ const Value t236816 = l_100177; invoke(t236816, NM(74), SITE(147890), nullptr, uint32_t(0)); }); ({ const Value t236818[] = {Value(function(w16807, "", 2, {}, 2))}; invoke(t236817, NM(78), SITE(147891), t236818, uint32_t(1)); }); }); element(t236819, double(i32(num(lengthOf(l_100177, SITE(147892)))) >> (u32(1.0) & 31))); });
}
// arena 138800
Value w16830(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_8163;
}
// steam 138814
Value w16844(const Call& c) { Globals& G = *now_; (void)c;      
return G.steam2_8170;
}
// bi 139099
Value w16862(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// dry 141225
Value w16947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100578 = c[0]; 
return (truthy(get(self, NM(548), SITE(148645))) ? q2_100578 : ({ const Value t237833[] = {q2_100578, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t237834[] = {get(self, NM(4), SITE(148643)), get(self, NM(560), SITE(148644))}; call(G.dryOf_4190, undefined, t237834, uint32_t(2)); })) * 0.3))}; call(G.mixc12_4711, undefined, t237833, uint32_t(3)); }));
}
// dale 141472
Value w16981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_100790 = c[0]; 
Value M7_100791 = ({ const Value t238232 = self; Value t238231 = get(t238232, NM(3488), SITE(148925)); if (t238231.none()) { t238231 = construct(global(NM(653), SITE(148927)), nullptr, uint32_t(0)); set(t238232, NM(3488), t238231, SITE(148926)); } t238231; });
Value v_100792 = ({ const Value t238233 = M7_100791; ({ const Value t238234[] = {k_100790}; invoke(t238233, NM(75), SITE(148928), t238234, uint32_t(1)); }); });
if (({ Value t238235 = v_100792; equal(t238235, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_100791, NM(111), SITE(148929)), Value(900.0), 1)) {
(void)({ const Value t238236 = M7_100791; invoke(t238236, NM(478), SITE(148930), nullptr, uint32_t(0)); });
}
double a2_100793 = (num(k_100790) * G.PIECE_4692);
(void)({ const Value t238237 = M7_100791; ({ const Value t238238[] = {k_100790, (v_100792 = ({ const bool t238243 = !truthy(get(get(self, NM(4), SITE(148931)), NM(457), SITE(148932))); !t238243 ? Value(t238243) : ({ const Value t238241 = ({ const Value t238239 = get(self, NM(4), SITE(148933)); ({ const Value t238240[] = {Value((a2_100793 - 700.0)), Value(((a2_100793 + G.PIECE_4692) + 700.0)), TX(592)}; invoke(t238239, NM(100), SITE(148934), t238240, uint32_t(3)); }); }); ({ const Value t238242[] = {Value(function(w16982, "", 1, {Value(a2_100793)}, 2))}; invoke(t238241, NM(73), SITE(148935), t238242, uint32_t(1)); }); }); }))}; invoke(t238237, NM(76), SITE(148936), t238238, uint32_t(2)); }); });
}
}
return v_100792;
}
// once 141551
Value w16990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100840 = c[0]; Value side8_100841 = c[1]; Value j_100842 = c[2]; Value p_100843 = c[3]; Value o_100844 = c[4]; Value z_100845 = c[5]; 
if (!truthy(q2_100840)) {
return ({ const Value t238374 = self; ({ const Value t238375[] = {p_100843, side8_100841, o_100844, z_100845}; invoke(t238374, NM(1005), SITE(149051), t238375, uint32_t(4)); }); });
}
if (truthy(({ const Value t238376 = get(q2_100840, NM(319), SITE(149052)); !truthy(t238376) ? t238376 : Value(less(j_100842, get(q2_100840, NM(57), SITE(149053)), 3)); }))) {
return ({ const Value t238377 = self; ({ const Value t238378[] = {q2_100840, side8_100841, j_100842}; invoke(t238377, NM(3491), SITE(149054), t238378, uint32_t(3)); }); });
}
double n3_100846 = (less(side8_100841, Value(0.0), 0) ? 0.0 : 1.0);
if (equal(element(element(get(q2_100840, NM(472), SITE(149055)), n3_100846), j_100842), o_100844)) {
return element(element(get(q2_100840, NM(186), SITE(149056)), n3_100846), j_100842);
}
Value h4_100847 = ({ const Value t238379 = self; ({ const Value t238380[] = {p_100843, side8_100841, o_100844, z_100845}; invoke(t238379, NM(1005), SITE(149057), t238380, uint32_t(4)); }); });
(void)({ const Value t238381 = o_100844; put(element(get(q2_100840, NM(472), SITE(149058)), n3_100846), j_100842, t238381); t238381; });
return ({ const Value t238382 = h4_100847; put(element(get(q2_100840, NM(186), SITE(149059)), n3_100846), j_100842, t238382); t238382; });
}
// function 142144
Value w17093(const Call& c) { (void)c;     Value i_101401 = c[0]; 
return Value((equal(get(i_101401, NM(83), SITE(150052)), TX(54)) || (equal(get(i_101401, NM(83), SITE(150053)), TX(55)) && ({ Value t239509 = get(i_101401, NM(516), SITE(150054)); !equal(t239509, ({ 0.0; undefined; })); }))));
}
// wall6 143278
Value f17264(Value a3_102496, Value b_102497, Value ha_102498, Value hb_102499, Value V5_102475, Value lean6_102470) { 
for (Walk t241734(listed({listed({a3_102496, Value(0.0)}), listed({b_102497, Value(0.0)}), listed({b_102497, hb_102499}), listed({a3_102496, Value(0.0)}), listed({b_102497, hb_102499}), listed({a3_102496, ha_102498})})); t241734.next();) { const Value t241735 = listOf(t241734.now()); Value q2_102500 = element(t241735, 0.0); Value y_102501 = element(t241735, 1.0);
(void)({ const Value t241736 = V5_102475; ({ Arr* t241737 = array(6); spread(t241737, q2_102500); t241737->push(Value((-1.0))); t241737->push(Value((-1.0))); t241737->push(Value(0.0)); t241737->push(y_102501); spread(t241737, lean6_102470); const Value t241737r = invoke(t241736, NM(2), SITE(152293), t241737->a, uint32_t(t241737->n)); keep(t241737); t241737r; }); });
}
return undefined;
}
// turn8 145493
Value f17416(double a3_103199, Value b2_103200, Value z_103201, Value d_103192, double C7_103193, double S44_103194) { 
return listed({Value((num(d_103192) * ((26.0 + (a3_103199 * C7_103193)) + (num(b2_103200) * S44_103194)))), Value(((101.0 - (a3_103199 * S44_103194)) + (num(b2_103200) * C7_103193))), z_103201});
}
// function 146255
Value w17501(const Call& c) { (void)c;     Value q2_103483 = c[0]; 
return Value(less(element(q2_103483, 3.0), Value(0.0), 3));
}
// row 146966
Value w17588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land3_103994 = c[0]; Value n3_103995 = c[1]; Value q2_103996 = c[2]; 
Value c2_103997 = ({ const Value t245197 = self; Value t245196 = get(t245197, NM(186), SITE(155403)); if (!truthy(t245196)) { t245196 = ({ const Value t245203 = ({ const Value t245198 = global(NM(50), SITE(155405)); ({ const Value t245199[] = {({ const Value t245200 = global(NM(5), SITE(155406)); ({ const Value t245201[] = {TX(19)}; invoke(t245200, NM(41), SITE(155407), t245201, uint32_t(1)); }); }), made(SHAPE(726), {Value(({ double t245202 = G.W7_4835; (t245202 * G.COLS5_4839); })), Value(G.H6_4836)})}; invoke(t245198, NM(55), SITE(155408), t245199, uint32_t(2)); }); }); ({ const Value t245204[] = {TX(20)}; invoke(t245203, NM(43), SITE(155409), t245204, uint32_t(1)); }); }); set(t245197, NM(186), t245196, SITE(155404)); } t245196; }); Value o_103998 = f839(land3_103994, n3_103995, q2_103996);
(void)({ const Value t245205 = c2_103997; ({ const Value t245206[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t245205, NM(118), SITE(155410), t245206, uint32_t(6)); }); });
(void)({ const Value t245207 = c2_103997; ({ const Value t245208[] = {Value(0.0), Value(0.0), Value(({ double t245209 = G.W7_4835; (t245209 * G.COLS5_4839); })), Value(G.H6_4836)}; invoke(t245207, NM(1928), SITE(155411), t245208, uint32_t(4)); }); });
{ double i_103999 = 0.0;
for (; ({ double t245211 = i_103999; (t245211 < G.COLS5_4839); }); (i_103999 = (i_103999 + 1.0))) {
{
(void)({ const Value t245212 = c2_103997; invoke(t245212, NM(35), SITE(155412), nullptr, uint32_t(0)); });
(void)({ const Value t245213 = c2_103997; invoke(t245213, NM(119), SITE(155413), nullptr, uint32_t(0)); });
(void)({ const Value t245214 = c2_103997; ({ const Value t245215[] = {Value((({ double t245216 = i_103999; (t245216 * G.W7_4835); }) + 1.0)), Value(1.0), Value((G.W7_4835 - 2.0)), Value((G.H6_4836 - 2.0))}; invoke(t245214, NM(120), SITE(155414), t245215, uint32_t(4)); }); });
(void)({ const Value t245217 = c2_103997; invoke(t245217, NM(121), SITE(155415), nullptr, uint32_t(0)); });
(void)({ const Value t245218 = c2_103997; ({ const Value t245219[] = {Value(({ double t245220 = (i_103999 + 0.5); (t245220 * G.W7_4835); })), Value((G.H6_4836 - 5.0))}; invoke(t245218, NM(187), SITE(155416), t245219, uint32_t(2)); }); });
(void)({ const Value t245221 = TX(13957); set(c2_103997, NM(27), t245221, SITE(155417)); t245221; });
(void)({ const Value t245222 = c2_103997; invoke(t245222, NM(119), SITE(155418), nullptr, uint32_t(0)); });
(void)({ const Value t245223 = c2_103997; ({ const Value t245224[] = {Value(0.0), Value(0.0), Value(({ double t245225 = (0.3 * G.H6_4836); (t245225 / G.HIGH4_4837); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU61_4842)}; invoke(t245223, NM(324), SITE(155419), t245224, uint32_t(7)); }); });
(void)({ const Value t245226 = c2_103997; invoke(t245226, NM(204), SITE(155420), nullptr, uint32_t(0)); });
double m3_104000 = ({ double t245227 = G.H6_4836; (t245227 / G.HIGH4_4837); });
if (((i_103999 < 12.0) || (i_103999 == 21.0))) {
{
(void)({ const Value t245228 = c2_103997; ({ const Value t245229[] = {Value(m3_104000), Value((-m3_104000))}; invoke(t245228, NM(188), SITE(155421), t245229, uint32_t(2)); }); });
(void)({ double t245231 = ({ double t245230 = (Jmod(i_103999, 6.0) / 6.0); (t245230 * G.TAU61_4842); }); bool t245232 = ((i_103999 > 5.0) && (i_103999 < 12.0)); f842(c2_103997, o_103998, t245231, t245232, (i_103999 == 21.0)); });
}
} else {
(void)f1176(c2_103997, Value(0.0), Value(0.0), Value(m3_104000), ({ Obj* t245233 = object(6); copyInto(t245233, o_103998); t245233->put(NM(784), ((i_103999 < 20.0) ? Value(({ double t245234 = ((i_103999 - 12.0) / 8.0); (t245234 * G.TAU61_4842); })) : ({ 0.0; undefined; }))); t245233->put(NM(361), ((i_103999 < 20.0) ? TX(638) : TX(637))); t245233->put(NM(1077), n3_103995); t245233->put(NM(507), n3_103995); t245233->put(NM(49), TX(649)); Value{t245233}; }));
}
(void)({ const Value t245235 = c2_103997; invoke(t245235, NM(40), SITE(155422), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t245236 = get(self, NM(537), SITE(155423)); ({ const Value t245237[] = {get(self, NM(174), SITE(155424)), get(c2_103997, NM(1626), SITE(155425)), Value(0.0), Value((num(n3_103995) * G.H6_4836)), Value(equal(n3_103995, Value((G.KINDS3_1545 - 1.0))))}; invoke(t245236, NM(204), SITE(155426), t245237, uint32_t(5)); }); });
return undefined;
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
// wall6 148676
Value f17698(Value h4_104740, double lo_104741, Value hi_104742, double u0_104743, double u1_104744, double near14_104733, Value X_104727, Value Y_104728, Value x_104725, Value F6_104729, Value R6_104726) { Globals& G = *now_; if (missing(u0_104743)) u0_104743 = 0.0; if (missing(u1_104744)) u1_104744 = 1.0; 
double d1_104745 = f17696(element(h4_104740, 0.0), R6_104726); double d0_104746 = Jmax(near14_104733, f17696(element(h4_104740, 1.0), R6_104726));
if ((d1_104745 <= (d0_104746 + 0.2))) {
return undefined;
}
Value p_104747 = ({ const Value t247268[] = {Value(d0_104746), Value(d1_104745), Value(u0_104743)}; call(G.mix3_265, undefined, t247268, uint32_t(3)); }); Value q2_104748 = ({ const Value t247269[] = {Value(d0_104746), Value(d1_104745), Value(u1_104744)}; call(G.mix3_265, undefined, t247269, uint32_t(3)); }); Value Z7_104749 = ({ Value t247270 = f17697(element(h4_104740, 2.0), R6_104726); add(t247270, Value((num(element(h4_104740, 2.0)) * 6.4))); }); Value x02_104750 = ({ const Value t247271[] = {Z7_104749, p_104747}; call(X_104727, undefined, t247271, uint32_t(2)); }); Value x12_104751 = ({ const Value t247272[] = {Z7_104749, q2_104748}; call(X_104727, undefined, t247272, uint32_t(2)); }); Value y02_104752 = ({ const Value t247273[] = {p_104747}; call(Y_104728, undefined, t247273, uint32_t(1)); }); Value y12_104753 = ({ const Value t247274[] = {q2_104748}; call(Y_104728, undefined, t247274, uint32_t(1)); });
(void)({ const Value t247275 = x_104725; ({ const Value t247276[] = {x02_104750, add(y02_104752, Value(((lo_104741 * num(F6_104729)) / num(p_104747))))}; invoke(t247275, NM(326), SITE(157234), t247276, uint32_t(2)); }); });
(void)({ const Value t247277 = x_104725; ({ const Value t247278[] = {x12_104751, add(y12_104753, Value(((lo_104741 * num(F6_104729)) / num(q2_104748))))}; invoke(t247277, NM(276), SITE(157235), t247278, uint32_t(2)); }); });
(void)({ const Value t247279 = x_104725; ({ const Value t247280[] = {x12_104751, add(y12_104753, Value(((num(hi_104742) * num(F6_104729)) / num(q2_104748))))}; invoke(t247279, NM(276), SITE(157236), t247280, uint32_t(2)); }); });
(void)({ const Value t247281 = x_104725; ({ const Value t247282[] = {x02_104750, add(y02_104752, Value(((num(hi_104742) * num(F6_104729)) / num(p_104747))))}; invoke(t247281, NM(276), SITE(157237), t247282, uint32_t(2)); }); });
(void)({ const Value t247283 = x_104725; invoke(t247283, NM(277), SITE(157238), nullptr, uint32_t(0)); });
return undefined;
}
// part3 149503
Value f17764(Value q2_105081, Value f4_105082, Value g_104948, Value s2_104946, Value gl_104947, Value O2_105008, Value ex_104976, Value ez_104978, Value ey_104977) { 
(void)({ const Value t248520 = g_104948; ({ const Value t248521[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_105081, NM(103), SITE(158366))) - num(s2_104946)) < 160.0))}; invoke(t248520, NM(3677), SITE(158367), t248521, uint32_t(4)); }); });
(void)({ const Value t248522 = gl_104947; ({ const Value t248523[] = {TX(624), f17744(q2_105081, ex_104976, ey_104977, ez_104978)}; invoke(t248522, NM(76), SITE(158368), t248523, uint32_t(2)); }); });
Value few2_105083 = ({ const Value t248524 = get(q2_105081, NM(819), SITE(158369)); truthy(t248524) ? t248524 : Value(0.0); });
if (truthy(({ const Value t248526 = few2_105083; !truthy(t248526) ? t248526 : Value((({ double t248525 = (num(get(q2_105081, NM(7), SITE(158370))) - num(ex_104976)); Jhypot(t248525, (num(get(q2_105081, NM(522), SITE(158371))) - num(ez_104978))); }) > 880.0)); }))) {
(void)({ const Value t248527[] = {q2_105081, Value(0.0), few2_105083}; call(f4_105082, undefined, t248527, uint32_t(3)); });
} else {
(void)({ const Value t248528[] = {q2_105081, few2_105083, Value((num(get(get(q2_105081, NM(475), SITE(158372)), NM(126), SITE(158373))) - num(few2_105083)))}; call(f4_105082, undefined, t248528, uint32_t(3)); });
}
return undefined;
}
// clamp17 150188
Value w17830(const Call& c) { (void)c;     Value x_105574 = c[0]; Value t249613 = c[1]; if (t249613.undef()) t249613 = Value(0.0); Value a2_105575 = t249613; Value t249614 = c[2]; if (t249614.undef()) t249614 = Value(1.0); Value b_105576 = t249614; 
return (less(x_105574, a2_105575, 0) ? a2_105575 : (less(x_105574, b_105576, 1) ? b_105576 : x_105574));
}
// place 150254
Value w17844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_105620 = get(self, NM(473), SITE(159339)); Value w_105621 = get(get(self, NM(103), SITE(159340)), NM(4), SITE(159341)); Value S44_105622 = get(self, NM(863), SITE(159342)); bool round14_105623 = ({ const bool t249682 = ((!truthy(get(self, NM(212), SITE(159343))) && !truthy(get(D11_105620, NM(1912), SITE(159344)))) && !truthy(get(D11_105620, NM(2185), SITE(159345)))); set(self, NM(15), Value(t249682), SITE(159346)); t249682; }); double k_105624 = (round14_105623 ? ({ double t249683 = (num(w_105621) / 2.0); (t249683 / (num(get(S44_105622, NM(61), SITE(159347))) * 1.17)); }) : (num(w_105621) / (200.0 * Jmax(1.0, num(get(D11_105620, NM(2743), SITE(159348)))))));
double X_105625 = ({ double t249684 = (num(w_105621) / 2.0); (t249684 - (round14_105623 ? (num(get(S44_105622, NM(7), SITE(159349))) * k_105624) : 0.0)); }); double Y_105626 = ({ double t249685 = (num(w_105621) / 2.0); (t249685 - (round14_105623 ? (num(get(S44_105622, NM(8), SITE(159350))) * k_105624) : 0.0)); });
return made(SHAPE(1383), {Value(X_105625), Value(Y_105626), Value(k_105624), listed({made(SHAPE(1381), {Value(X_105625), Value(Y_105626), Value(k_105624)})}), Value((200.0 * k_105624)), Value((num(w_105621) / 2.0)), Value(0.0), w_105621, w_105621});
}
// lights 150273
Value w17851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105627 = c[0]; Value L5_105628 = c[1]; Value a2_105629 = restArgs(c, 2); 
(void)({ const Value t249690 = a2_105629; set(self, NM(146), t249690, SITE(159353)); t249690; });
return undefined;
}
// function 150423
Value w17867(const Call& c) { (void)c;      
return Value(0.755);
}
// dot 151075
Value w17910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t250877 = listOf(c[0]); Value low9_106117 = element(t250877, 0.0); Value sky3_106118 = element(t250877, 1.0); Value t250878 = c[1]; if (t250878.undef()) t250878 = ({ const Value t250879 = global(NM(5), SITE(160454)); ({ const Value t250880[] = {TX(19)}; invoke(t250879, NM(41), SITE(160455), t250880, uint32_t(1)); }); }); Value c2_106119 = t250878; 
(void)({ const double t250882 = ({ const double t250881 = 32.0; set(c2_106119, NM(42), Value(t250881), SITE(160456)); t250881; }); set(c2_106119, NM(29), Value(t250882), SITE(160457)); t250882; });
Value x_106120 = ({ const Value t250883 = c2_106119; ({ const Value t250884[] = {TX(20)}; invoke(t250883, NM(43), SITE(160458), t250884, uint32_t(1)); }); });
(void)({ const Value t250886 = ({ const Value t250885[] = {low9_106117, Value(0.45)}; call(G.css7_5008, undefined, t250885, uint32_t(2)); }); set(x_106120, NM(27), t250886, SITE(160459)); t250886; });
(void)({ const Value t250887 = x_106120; invoke(t250887, NM(119), SITE(160460), nullptr, uint32_t(0)); });
(void)({ const Value t250888 = x_106120; ({ const Value t250889[] = {Value(16.0), Value(16.0), Value(15.5), Value(0.0), Value(7.0)}; invoke(t250888, NM(275), SITE(160461), t250889, uint32_t(5)); }); });
(void)({ const Value t250890 = x_106120; invoke(t250890, NM(204), SITE(160462), nullptr, uint32_t(0)); });
(void)({ const Value t250892 = ({ const Value t250891[] = {sky3_106118, Value(0.5)}; call(G.css7_5008, undefined, t250891, uint32_t(2)); }); set(x_106120, NM(27), t250892, SITE(160463)); t250892; });
(void)({ const Value t250893 = x_106120; invoke(t250893, NM(119), SITE(160464), nullptr, uint32_t(0)); });
(void)({ const Value t250894 = x_106120; ({ const Value t250895[] = {Value(16.0), Value((16.0 - (15.5 * 0.3))), Value((15.5 * 0.7)), Value((15.5 * 0.5)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t250894, NM(324), SITE(160465), t250895, uint32_t(7)); }); });
(void)({ const Value t250896 = x_106120; invoke(t250896, NM(204), SITE(160466), nullptr, uint32_t(0)); });
return c2_106119;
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
// r4 152426
double f18006(Box* q2_106535) { 
(void)(q2_106535->v = Value((std::sin(((num(q2_106535->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_106535->v = Value(({ Value t251775 = q2_106535->v; (num(t251775) - std::floor(num(q2_106535->v))); }))));
}
// body3 153817
Value f18090(Value x_107204, Value l_107218, Value r4_107219) { 
(void)({ const Value t254187 = x_107204; invoke(t254187, NM(119), SITE(163161), nullptr, uint32_t(0)); });
for (Walk t254188(l_107218); t254188.next();) { Value p_107226 = t254188.now();
(void)({ const Value t254189 = x_107204; ({ const Value t254190[] = {element(p_107226, 0.0), element(p_107226, 1.0)}; invoke(t254189, NM(276), SITE(163162), t254190, uint32_t(2)); }); });
}
{ Value i_107227 = lengthOf(r4_107219, SITE(163163));
for (; truthy(({ const double t254192 = num(i_107227); i_107227 = Value((t254192 - 1.0)); t254192; })); ) {
(void)({ const Value t254193 = x_107204; ({ const Value t254194[] = {element(element(r4_107219, i_107227), 0.0), element(element(r4_107219, i_107227), 1.0)}; invoke(t254193, NM(276), SITE(163164), t254194, uint32_t(2)); }); });
} }
(void)({ const Value t254195 = x_107204; invoke(t254195, NM(277), SITE(163165), nullptr, uint32_t(0)); });
return undefined;
}
// rand 154244
Value w18121(const Call& c) { (void)c;     Value n3_107415 = c[0]; 
double s2_107416 = (std::sin(((num(n3_107415) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_107416 - std::floor(s2_107416)));
}
// hex12 154248
Value w18122(const Call& c) { (void)c;     Value s2_107417 = c[0]; 
Value q2_107418 = ({ const Value t254721 = regex(TX(13933), "i"); ({ const Value t254722[] = {({ const Value t254723 = s2_107417; truthy(t254723) ? t254723 : TX(2); })}; invoke(t254721, NM(476), SITE(163587), t254722, uint32_t(1)); }); });
return (truthy(q2_107418) ? ({ const Value t254724 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t254725[] = {Value(function(w18123, "", 1, {q2_107418}, 2))}; invoke(t254724, NM(16), SITE(163588), t254725, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// floor 155709
Value w18240(const Call& c) { (void)c;   const Value f3_108123 = c.fn->held_()[0];   
return Value((truthy(get(f3_108123, NM(260), SITE(166096))) ? 0.797 : 0.715));
}
// function 156311
Value w18312(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_108452 = c.fn->held_()[0];  Value e_108453 = c[0]; 
Value b_108454 = ({ const Value t257800 = get(e_108453, NM(3895), SITE(166598)); ({ const Value t257801[] = {TX(14147)}; invoke(t257800, NM(2615), SITE(166599), t257801, uint32_t(1)); }); });
if (truthy(({ Value t257803; t257803 = get(({ const Value t257804 = b_108454; if (t257804.none()) goto L257802; get(t257804, NM(105), SITE(166600)); }), NM(78), SITE(166601)); L257802: t257803; }))) {
{
(void)({ const Value t257805 = get(app_108452, NM(1645), SITE(166602)); ({ const Value t257806[] = {TX(14148), get(get(b_108454, NM(105), SITE(166603)), NM(78), SITE(166604))}; invoke(t257805, NM(76), SITE(166605), t257806, uint32_t(2)); }); });
(void)({ const Value t257807 = self; ({ const Value t257808[] = {get(self, NM(532), SITE(166606))}; invoke(t257807, NM(137), SITE(166607), t257808, uint32_t(1)); }); });
}
} else {
if (truthy(b_108454)) {
{
(void)({ const Value t257809 = app_108452; ({ const Value t257810[] = {Value(num(get(get(b_108454, NM(105), SITE(166608)), NM(532), SITE(166609))))}; invoke(t257809, NM(1137), SITE(166610), t257810, uint32_t(1)); }); });
(void)({ const Value t257811 = self; ({ const Value t257812[] = {Value(num(get(get(b_108454, NM(105), SITE(166611)), NM(532), SITE(166612))))}; invoke(t257811, NM(137), SITE(166613), t257812, uint32_t(1)); }); });
}
}
}
return undefined;
}
// save 156615
Value w18356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3876), SITE(167094)), NM(3896), SITE(167095)), NM(2548), SITE(167096)), NM(2359), SITE(167097)))) {
(void)({ const Value t258273 = get(get(self, NM(3876), SITE(167098)), NM(1645), SITE(167099)); ({ const Value t258274[] = {add(TX(14257), get(self, NM(532), SITE(167100))), (truthy(get(get(get(get(self, NM(3876), SITE(167109)), NM(3896), SITE(167110)), NM(2548), SITE(167111)), NM(685), SITE(167112))) ? get(self, NM(174), SITE(167101)) : ({ Obj* t258275 = object(2); copyInto(t258275, get(self, NM(174), SITE(167102))); t258275->put(NM(685), ({ const Value t258278 = get(({ const Value t258276 = get(self, NM(3876), SITE(167103)); ({ const Value t258277[] = {get(self, NM(532), SITE(167104))}; invoke(t258276, NM(3918), SITE(167105), t258277, uint32_t(1)); }); }), NM(685), SITE(167106)); !t258278.none() ? t258278 : get(get(self, NM(174), SITE(167107)), NM(685), SITE(167108)); })); Value{t258275}; }))}; invoke(t258273, NM(76), SITE(167113), t258274, uint32_t(2)); }); });
} else {
(void)({ const Value t258279 = get(get(self, NM(3876), SITE(167114)), NM(1645), SITE(167115)); ({ const Value t258280[] = {add(TX(14257), get(self, NM(532), SITE(167116))), ({ Obj* t258281 = object(2); copyInto(t258281, ({ const Value t258282 = get(self, NM(3876), SITE(167117)); ({ const Value t258283[] = {get(self, NM(532), SITE(167118))}; invoke(t258282, NM(3918), SITE(167119), t258283, uint32_t(1)); }); })); t258281->put(NM(685), get(get(self, NM(174), SITE(167120)), NM(685), SITE(167121))); Value{t258281}; })}; invoke(t258279, NM(76), SITE(167122), t258280, uint32_t(2)); }); });
}
(void)({ const Value t258284 = get(self, NM(3876), SITE(167123)); invoke(t258284, NM(3898), SITE(167124), nullptr, uint32_t(0)); });
(void)({ const Value t258285 = self; invoke(t258285, NM(3897), SITE(167125), nullptr, uint32_t(0)); });
(void)({ const Value t258286[] = {get(self, NM(3919), SITE(167127))}; call(global(NM(1335), SITE(167126)), undefined, t258286, uint32_t(1)); });
(void)({ const Value t258288 = ({ const Value t258287[] = {Value(function(w18357, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(223), SITE(167128)), undefined, t258287, uint32_t(2)); }); set(self, NM(3919), t258288, SITE(167129)); t258288; });
return undefined;
}
// constructor 157169
Value w18396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t258479 = c[0]; needObject(t258479); Value pipe6_108691 = get(t258479, NM(153), SITE(167277)); Value host5_108692 = get(t258479, NM(2428), SITE(167278)); Value id_108693 = get(t258479, NM(80), SITE(167279)); Value no_108694 = get(t258479, NM(1291), SITE(167280)); 
(void)({ const Value t258480 = pipe6_108691; set(self, NM(153), t258480, SITE(167281)); t258480; });
(void)({ const bool t258481 = !!truthy(host5_108692); set(self, NM(2428), Value(t258481), SITE(167282)); t258481; });
(void)({ const Value t258482 = id_108693; set(self, NM(80), t258482, SITE(167283)); t258482; });
(void)({ const Value t258483 = no_108694; set(self, NM(1291), t258483, SITE(167284)); t258483; });
(void)({ const bool t258484 = true; set(self, NM(450), Value(t258484), SITE(167285)); t258484; });
(void)({ const Value t258485 = null; set(self, NM(3922), t258485, SITE(167286)); t258485; });
(void)({ const double t258486 = 0.0; set(self, NM(123), Value(t258486), SITE(167287)); t258486; });
(void)({ const Value t258487 = listed({Value(false), Value(false)}); set(self, NM(1851), t258487, SITE(167288)); t258487; });
(void)({ const bool t258488 = false; set(self, NM(2251), Value(t258488), SITE(167289)); t258488; });
(void)({ const bool t258489 = false; set(self, NM(3923), Value(t258489), SITE(167290)); t258489; });
(void)({ const Value t258491 = ({ const Value t258490 = get(pipe6_108691, NM(2227), SITE(167291)); set(self, NM(456), t258490, SITE(167292)); t258490; }); set(self, NM(3077), t258491, SITE(167293)); t258491; });
(void)({ const double t258493 = ({ const double t258492 = 0.0; set(self, NM(3924), Value(t258492), SITE(167294)); t258492; }); set(self, NM(3925), Value(t258493), SITE(167295)); t258493; });
(void)({ const double t258494 = 0.0; set(self, NM(295), Value(t258494), SITE(167296)); t258494; });
(void)({ const Value t258495 = construct(global(NM(306), SITE(167297)), nullptr, uint32_t(0)); set(self, NM(3568), t258495, SITE(167298)); t258495; });
(void)({ const double t258496 = 0.0; set(self, NM(3151), Value(t258496), SITE(167299)); t258496; });
(void)({ const Value t258497 = Value(array()); set(self, NM(2499), t258497, SITE(167300)); t258497; });
(void)({ const Value t258498 = listed({null, null, null}); set(self, NM(1398), t258498, SITE(167301)); t258498; });
(void)({ const Value t258499 = Value(array()); set(self, NM(2), t258499, SITE(167302)); t258499; });
(void)({ const Value t258500 = null; set(self, NM(2269), t258500, SITE(167303)); t258500; });
(void)({ const double t258502 = ({ const double t258501 = 0.0; set(self, NM(3926), Value(t258501), SITE(167304)); t258501; }); set(self, NM(2057), Value(t258502), SITE(167305)); t258502; });
(void)({ const Value t258503 = TX(2); set(self, NM(2307), t258503, SITE(167306)); t258503; });
(void)({ const bool t258504 = false; set(self, NM(1758), Value(t258504), SITE(167307)); t258504; });
return self;
}
// carries2 157697
Value w18434(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108842 = c[0]; Value mu_108843 = c[1]; Value t258996 = c[2]; if (t258996.undef()) t258996 = Value(0.0); Value c2_108844 = t258996; Value t258997 = c[3]; if (t258997.undef()) t258997 = Value(0.82); Value share9_108845 = t258997; 
double A3_108846 = ({ double t258998 = (num(share9_108845) * num(mu_108843)); (t258998 * G.G20_5264); }); double d_108847 = (std::fabs(num(curve9_108842)) - (A3_108846 * num(c2_108844)));
return Value((((d_108847 * 1000000.0) < A3_108846) ? 1000.0 : std::sqrt((A3_108846 / d_108847))));
}
// stop 157858
Value w18445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wall6_108916 = c[0]; Value h4_108917 = c[1]; Value hard_108918 = c[2]; Value t259281 = c[3]; if (t259281.undef()) t259281 = Value(0.0); Value push_108919 = t259281; Value t259282 = c[4]; if (t259282.undef()) t259282 = Value(8.0); Value A3_108920 = t259282; 
if (!truthy(wall6_108916)) {
return undefined;
}
double s2_108921 = (({ Value t259284 = get(self, NM(8), SITE(167990)); less(t259284, element(wall6_108916, 0.0), 0); }) ? (-1.0) : (({ Value t259283 = get(self, NM(8), SITE(167989)); less(t259283, element(wall6_108916, 1.0), 1); }) ? 1.0 : 0.0));
if (!truthy(s2_108921)) {
return undefined;
}
(void)({ const Value t259285 = ((s2_108921 < 0.0) ? element(wall6_108916, 0.0) : element(wall6_108916, 1.0)); set(self, NM(8), t259285, SITE(167991)); t259285; });
double u_108922 = (num(get(self, NM(866), SITE(167992))) * s2_108921);
if (truthy(({ const Value t259286 = hard_108918; !truthy(t259286) ? t259286 : Value(!truthy(element(hard_108918, ((s2_108921 < 0.0) ? 0.0 : 1.0)))); }))) {
{
if (!truthy(get(self, NM(2077), SITE(167993)))) {
{
(void)({ const double t259287 = Jmax(u_108922, 0.0); set(self, NM(452), Value(t259287), SITE(167994)); t259287; });
(void)({ const Value t259288 = self; ({ const Value t259289[] = {Value(u_108922), A3_108920}; invoke(t259288, NM(2062), SITE(167995), t259289, uint32_t(2)); }); });
if ((u_108922 > 1.0)) {
(void)({ const Value t259290 = self; const Value t259292 = get(t259290, NM(2057), SITE(167996)); const double t259293 = (num(t259292) - Jmin(5.0, (0.6 * (u_108922 - 1.0)))); set(t259290, NM(2057), Value(t259293), SITE(167997)); t259293; });
}
}
}
(void)({ const double t259294 = s2_108921; set(self, NM(2077), Value(t259294), SITE(167998)); t259294; });
(void)({ const double t259295 = (((-s2_108921) * 0.9) * (less(get(self, NM(2058), SITE(167999)), Value(0.03), 1) ? 0.0 : 1.0)); set(self, NM(866), Value(t259295), SITE(168000)); t259295; });
return undefined;
}
}
(void)({ const Value t259296 = self; ({ const Value t259297[] = {Value(u_108922), A3_108920}; invoke(t259296, NM(2062), SITE(168001), t259297, uint32_t(2)); }); });
{
double p_108923 = Jmax(0.0, (num(push_108919) * s2_108921));
(void)({ const double t259298 = Jmax(num(get(self, NM(2065), SITE(168002))), p_108923); set(self, NM(2065), Value(t259298), SITE(168003)); t259298; });
(void)({ const Value t259299 = self; const Value t259301 = get(t259299, NM(1546), SITE(168004)); const Value t259302 = add(t259301, Value((1.1 * p_108923))); set(t259299, NM(1546), t259302, SITE(168005)); t259302; });
}
if ((u_108922 > 0.0)) {
{
if (((u_108922 > 0.25) && !less(({ Value t259304; t259304 = ({ const Value t259305 = get(self, NM(860), SITE(168006)); if (t259305.none()) goto L259303; get(t259305, NM(296), SITE(168007)); }); L259303: t259304; }), Value(u_108922), 1))) {
(void)({ const Value t259306 = made(SHAPE(804), {Value((-s2_108921)), Value(u_108922)}); set(self, NM(860), t259306, SITE(168008)); t259306; });
}
(void)({ const Value t259307 = self; const Value t259309 = get(t259307, NM(1546), SITE(168009)); const Value t259310 = add(t259309, Value(((0.5 * u_108922) / num(h4_108917)))); set(t259307, NM(1546), t259310, SITE(168010)); t259310; });
(void)({ const double t259311 = ((-s2_108921) * ((u_108922 > 0.6) ? (0.22 * u_108922) : 0.0)); set(self, NM(866), Value(t259311), SITE(168011)); t259311; });
}
}
return undefined;
}
// function 159624
Value w18599(const Call& c) { (void)c;     Value p_109552 = c[0]; 
return Value(less(get(p_109552, NM(4032), SITE(170149)), Value(1.0), 1));
}
// F6 159995
Value f18655(Value type_109742, double f3_109743, Value c2_109725) { 
Value b2_109744 = ({ const Value t262041 = c2_109725; invoke(t262041, NM(4067), SITE(170860), nullptr, uint32_t(0)); });
(void)({ const Value t262042 = type_109742; set(b2_109744, NM(199), t262042, SITE(170861)); t262042; });
(void)({ const double t262043 = f3_109743; set(get(b2_109744, NM(4068), SITE(170862)), NM(114), Value(t262043), SITE(170863)); t262043; });
return b2_109744;
}
// function 160259
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value e_109861 = c[0]; 
return Value(({ double t262664 = ({ double t262662 = ({ Value t262659 = ({ Value t262657 = ({ const Value t262653[] = {e_109861, TX(11889)}; call(G.at16_5367, undefined, t262653, uint32_t(2)); }); add(t262657, Value(({ double t262656 = (truthy(get(e_109861, NM(1449), SITE(171298))) ? 1.0 : 0.0); (t262656 * num(({ const Value t262654 = e_109861; ({ const Value t262655[] = {TX(14451), TX(608), TX(1969)}; invoke(t262654, NM(81), SITE(171299), t262655, uint32_t(3)); }); }))); }))); }); (num(t262659) * num(({ Value t262658 = get(e_109861, NM(549), SITE(171300)); add(t262658, Value((0.6 * num(get(e_109861, NM(426), SITE(171301)))))); }))); }); (t262662 * num(({ const Value t262660 = e_109861; ({ const Value t262661[] = {Value(90.0), Value(262.0)}; invoke(t262660, NM(652), SITE(171302), t262661, uint32_t(2)); }); }))); }); (t262664 * num(({ const Value t262663[] = {get(e_109861, NM(608), SITE(171303)), Value(13.0), Value(18.0)}; call(G.up3_5365, undefined, t262663, uint32_t(3)); }))); }));
}
// function 160373
Value w18825(const Call& c) { Globals& G = *now_; (void)c;     Value e_109966 = c[0]; 
return Value((({ double t263434 = ({ double t263433 = ({ double t263430 = ({ Value t263428 = ({ Value t263426 = ({ const Value t263422 = e_109966; ({ const Value t263423[] = {Value(900.0)}; invoke(t263422, NM(450), SITE(171649), t263423, uint32_t(1)); }); }); add(t263426, Value((0.5 * num(({ const Value t263424 = e_109966; ({ const Value t263425[] = {TX(486)}; invoke(t263424, NM(81), SITE(171650), t263425, uint32_t(1)); }); }))))); }); (num(t263428) * num(({ const Value t263427[] = {e_109966, Value(17.5), Value(22.4), Value(0.7)}; call(G.hours_5368, undefined, t263427, uint32_t(4)); }))); }); (t263430 * num(({ const Value t263429[] = {get(e_109966, NM(608), SITE(171651)), Value(14.0), Value(19.0)}; call(G.up3_5365, undefined, t263429, uint32_t(3)); }))); }); (t263433 * num(((equal(get(e_109966, NM(104), SITE(171653)), TX(47)) || equal(get(e_109966, NM(104), SITE(171654)), TX(48))) ? Value(1.0) : ({ const Value t263431 = e_109966; ({ const Value t263432[] = {Value(125.0), Value(262.0)}; invoke(t263431, NM(652), SITE(171652), t263432, uint32_t(2)); }); })))); }); (t263434 * ((equal(get(e_109966, NM(2136), SITE(171655)), Value(6.0)) || equal(get(e_109966, NM(2136), SITE(171656)), Value(0.0))) ? 1.0 : 0.5)); }) * 0.45));
}
// function 160417
Value w18868(const Call& c) { (void)c;     Value e_110009 = c[0]; 
return Value(((equal(get(e_110009, NM(647), SITE(171797)), TX(572)) || equal(get(e_110009, NM(647), SITE(171798)), TX(1995))) ? 1.0 : (equal(get(e_110009, NM(647), SITE(171796)), TX(273)) ? 0.5 : (equal(get(e_110009, NM(647), SITE(171795)), TX(1105)) ? 0.8 : (truthy(get(e_110009, NM(647), SITE(171794))) ? 0.3 : 0.0)))));
}
// function 160515
Value w18907(const Call& c) { (void)c;     Value e_110056 = c[0]; 
return Value((({ double t263820 = ({ Value t263817 = ({ const Value t263813 = e_110056; ({ const Value t263814[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t263813, NM(81), SITE(171837), t263814, uint32_t(4)); }); }); (num(t263817) * num(({ const Value t263815 = e_110056; ({ const Value t263816[] = {Value((-2.0)), Value(3.0)}; invoke(t263815, NM(624), SITE(171838), t263816, uint32_t(2)); }); }))); }); (t263820 * num(add(({ const Value t263818 = e_110056; ({ const Value t263819[] = {Value(20.0), Value(170.0)}; invoke(t263818, NM(652), SITE(171839), t263819, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 160632
Value w19017(const Call& c) { (void)c;     Value e_110166 = c[0]; 
return Value(({ double t264584 = ({ double t264582 = ({ Value t264579 = ({ Value t264576 = ({ Value t264574 = get(e_110166, NM(549), SITE(172253)); add(t264574, Value((0.5 * num(get(e_110166, NM(426), SITE(172254)))))); }); add(t264576, Value((truthy(({ const Value t264575 = get(e_110166, NM(1449), SITE(172256)); truthy(t264575) ? t264575 : Value(less(get(e_110166, NM(542), SITE(172257)), Value(0.1), 1)); })) ? (0.5 * num(get(e_110166, NM(502), SITE(172255)))) : 0.0))); }); (num(t264579) * num(({ const Value t264577 = e_110166; ({ const Value t264578[] = {TX(14457), TX(2240)}; invoke(t264577, NM(81), SITE(172258), t264578, uint32_t(2)); }); }))); }); (t264582 * num(({ const Value t264580 = e_110166; ({ const Value t264581[] = {Value(80.0), Value(265.0)}; invoke(t264580, NM(652), SITE(172259), t264581, uint32_t(2)); }); }))); }); (t264584 * (truthy(({ const Value t264583 = get(e_110166, NM(1449), SITE(172260)); truthy(t264583) ? t264583 : Value(less(get(e_110166, NM(542), SITE(172261)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 160639
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value e_110177 = c[0]; 
return Value(({ double t264686 = ({ double t264683 = ({ Value t264680 = ({ const Value t264677[] = {get(e_110177, NM(608), SITE(172308)), Value(25.0), Value(31.0)}; call(G.up4_5387, undefined, t264677, uint32_t(3)); }); (num(t264680) * num(({ const Value t264678 = e_110177; ({ const Value t264679[] = {Value(15.0), Value(28.0)}; invoke(t264678, NM(624), SITE(172309), t264679, uint32_t(2)); }); }))); }); (t264683 * num(({ const Value t264681 = e_110177; ({ const Value t264682[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t264681, NM(652), SITE(172310), t264682, uint32_t(3)); }); }))); }); (t264686 * num(({ const Value t264684 = e_110177; ({ const Value t264685[] = {TX(24), TX(2103), TX(2057)}; invoke(t264684, NM(81), SITE(172311), t264685, uint32_t(3)); }); }))); }));
}
// function 160641
Value w19036(const Call& c) { (void)c;     Value e_110185 = c[0]; 
return Value(({ Value t264726 = ({ const Value t264724 = e_110185; ({ const Value t264725[] = {TX(618)}; invoke(t264724, NM(81), SITE(172335), t264725, uint32_t(1)); }); }); (num(t264726) * (equal(get(e_110185, NM(623), SITE(172336)), TX(2275)) ? 0.35 : 1.0)); }));
}
// function 160751
Value w19059(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_110233 = c.fn->held_()[0]; const Value r4_110234 = c.fn->held_()[1];  Value i_110235 = c[0]; 
return Value((equal(get(i_110235, NM(603), SITE(172514)), what_110233) && less(Value(({ double t264975 = ({ Value t264974 = get(i_110235, NM(103), SITE(172515)); (num(t264974) - num(get(self, NM(1912), SITE(172516)))); }); Jhypot(t264975, num(get(i_110235, NM(522), SITE(172517)))); })), r4_110234, 0)));
}
// play 161375
Value w19133(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_110529 = c[0]; 
return ({ const Value t266055 = self; ({ const Value t266056[] = {q2_110529}; invoke(t266055, NM(467), SITE(173578), t266056, uint32_t(1)); }); });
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
// on14 162782
Value w19290(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value turn8_111142 = c.fn->held_()[0];   
return Value(equal(turn8_111142, get(self, NM(610), SITE(175640))));
}
// function 162957
Value w19343(const Call& c) { Globals& G = *now_; (void)c;     Value w_111296 = c[0]; 
return element(G.DUO_5434, w_111296);
}
// function 162968
Value w19348(const Call& c) { (void)c;     Value c2_111310 = c[0]; 
return get(c2_111310, NM(39), SITE(175930));
}
// PY 164502
double f19490(Value H8_111992, Value z_111993, Box* yh_111952, double up6_111968, double f3_111964, double dz_111965) { 
return ({ Value t270864 = yh_111952->v; (num(t270864) - ({ double t270863 = ((num(H8_111992) - up6_111968) * f3_111964); (t270863 / num(add(z_111993, Value(dz_111965)))); })); });
}
Value w19490(const Call& c) { (void)c; Box* yh_111952 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_111968 = num(c.fn->held_()[1]); const double f3_111964 = num(c.fn->held_()[2]); const double dz_111965 = num(c.fn->held_()[3]); return Value(f19490(c[0], c[1], yh_111952, up6_111968, f3_111964, dz_111965)); }
// lane3 164771
double f19525(Value d_112236) { 
return (less(d_112236, Value(2.0), 0) ? 0.0 : (less(d_112236, Value(5.0), 0) ? 1.0 : (less(d_112236, Value(10.0), 0) ? 2.0 : (less(d_112236, Value(17.0), 0) ? 3.0 : (less(d_112236, Value(30.0), 0) ? 4.0 : (less(d_112236, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 165055
Value w19564(const Call& c) { (void)c;   const Value c2_112434 = c.fn->held_()[0]; const Value finish2_112431 = c.fn->held_()[1]; const double m3_112451 = num(c.fn->held_()[2]); const double foot8_112450 = num(c.fn->held_()[3]); const Value box11_112435 = c.fn->held_()[4]; const Value K2_112433 = c.fn->held_()[5]; const Value s2_112437 = c.fn->held_()[6]; const Value k_112432 = c.fn->held_()[7];  const Value t271802 = listOf(c[0]); Value a2_112478 = element(t271802, 0.0); Value b_112479 = element(t271802, 1.0); Value i_112480 = c[1]; 
return (truthy(i_112480) ? ({ const Value t271803 = c2_112434; ({ Arr* t271804 = array(1); spread(t271804, f19562(a2_112478, b_112479, finish2_112431, m3_112451, foot8_112450, box11_112435, K2_112433, s2_112437, k_112432)); const Value t271804r = invoke(t271803, NM(276), SITE(178597), t271804->a, uint32_t(t271804->n)); keep(t271804); t271804r; }); }) : ({ const Value t271805 = c2_112434; ({ Arr* t271806 = array(1); spread(t271806, f19562(a2_112478, b_112479, finish2_112431, m3_112451, foot8_112450, box11_112435, K2_112433, s2_112437, k_112432)); const Value t271806r = invoke(t271805, NM(326), SITE(178598), t271806->a, uint32_t(t271806->n)); keep(t271806); t271806r; }); }));
}
// r4 165080
Value f19566(Value a2_112496, Value b_112497, double y02_112498, double y12_112499, Value q2_112500, Value ink2_112492, Value c2_112494, Value x_112489, Value m3_112491, Value y_112490) { 
(void)({ const Value t271839 = ({ const Value t271838[] = {q2_112500}; call(ink2_112492, undefined, t271838, uint32_t(1)); }); set(c2_112494, NM(27), t271839, SITE(178614)); t271839; });
(void)({ const Value t271840 = c2_112494; ({ const Value t271841[] = {add(x_112489, Value((num(a2_112496) * num(m3_112491)))), Value((num(y_112490) - (y12_112499 * num(m3_112491)))), Value(((num(b_112497) - num(a2_112496)) * num(m3_112491))), Value(((y12_112499 - y02_112498) * num(m3_112491)))}; invoke(t271840, NM(46), SITE(178615), t271841, uint32_t(4)); }); });
return undefined;
}
// put 166934
Value w19716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113162 = get(self, NM(807), SITE(180567)); Value y_113163 = get(get(self, NM(150), SITE(180568)), NM(8), SITE(180569)); Value q2_113164 = ({ const Value t273751 = self; invoke(t273751, NM(707), SITE(180570), nullptr, uint32_t(0)); });
(void)({ const Value t273754 = (less(y_113163, Value(0.0), 0) ? Value((num(y_113163) / 2.4)) : ({ const Value t273752 = get(T6_113162, NM(1520), SITE(180571)); ({ const Value t273753[] = {Value((num(y_113163) / G.LANE_288)), q2_113164}; invoke(t273752, NM(143), SITE(180572), t273753, uint32_t(2)); }); })); set(T6_113162, NM(143), t273754, SITE(180573)); t273754; });
(void)({ const double t273756 = (truthy(get(get(self, NM(150), SITE(180576)), NM(710), SITE(180577))) ? ({ Value t273755 = get(get(self, NM(150), SITE(180574)), NM(866), SITE(180575)); (num(t273755) / G.LANE_288); }) : 0.0); set(T6_113162, NM(1592), Value(t273756), SITE(180578)); t273756; });
(void)({ const Value t273757 = get(get(self, NM(150), SITE(180579)), NM(867), SITE(180580)); set(T6_113162, NM(3033), t273757, SITE(180581)); t273757; });
(void)({ const double t273758 = 0.0; set(T6_113162, NM(1931), Value(t273758), SITE(180582)); t273758; });
(void)({ const Value t273759 = null; set(T6_113162, NM(1642), t273759, SITE(180583)); t273759; });
return undefined;
}
// anew 168001
Value w19792(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t275310 = false; set(self, NM(1771), Value(t275310), SITE(182095)); t275310; });
(void)({ const Value t275311 = TX(2); set(self, NM(2604), t275311, SITE(182096)); t275311; });
(void)({ const Value t275312 = self; invoke(t275312, NM(2592), SITE(182097), nullptr, uint32_t(0)); });
return undefined;
}
// function 168008
Value w19795(const Call& c) { (void)c;      
return undefined;
}
// W0 168944
Value f19888(Value top__113913, Value L5_114052, double tight2_114053) { 
return ({ double t277319 = (truthy(top__113913) ? 36.0 : 0.0); add(Value(t277319), ({ const Value t277317 = L5_114052; ({ const Value t277318[] = {Value(function(w19889, "", 2, {Value(tight2_114053)}, 2)), Value(0.0)}; invoke(t277317, NM(132), SITE(184546), t277318, uint32_t(2)); }); })); });
}
// function 169602
Value w19965(const Call& c) { (void)c;     Value v_114353 = c[0]; 
return element(v_114353, 0.0);
}
// code 170207
Value w20029(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_114610 = c.fn->held_()[0]; const Value p_114608 = c.fn->held_()[1];  Value c2_114616 = c[0]; 
return ({ const Value t278693 = ({ const Value t278692[] = {c2_114616}; call(G.codes_5630, undefined, t278692, uint32_t(1)); }); ({ const Value t278694[] = {Value(function(w20030, "", 1, {side8_114610, p_114608, self}, 2))}; invoke(t278693, NM(73), SITE(185753), t278694, uint32_t(1)); }); });
}
// letGo 170308
Value w20039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t278744(listed({TX(5217), TX(5218), TX(4928), TX(3007)})); t278744.next();) { Value n3_114647 = t278744.now();
if (truthy(element(get(self, NM(296), SITE(185808)), n3_114647))) {
{
(void)({ const double t278745 = 0.0; put(get(self, NM(296), SITE(185809)), n3_114647, Value(t278745)); t278745; });
(void)({ const Value t278746 = get(self, NM(140), SITE(185810)); ({ const Value t278747[] = {n3_114647, Value(0.0)}; invoke(t278746, NM(820), SITE(185811), t278747, uint32_t(2)); }); });
}
}
}
for (Keys t278748(get(self, NM(1313), SITE(185812))); t278748.next();) { Value a2_114648 = t278748.now();
if (truthy(element(get(self, NM(1313), SITE(185813)), a2_114648))) {
(void)({ Value t278750; t278750 = ({ const Value t278751 = element(get(get(self, NM(140), SITE(185814)), NM(2205), SITE(185815)), a2_114648); if (t278751.none()) goto L278749; const Value t278752 = get(t278751, NM(145), SITE(185816)); if (t278752.none()) goto L278749; call(t278752, t278751, nullptr, uint32_t(0)); }); L278749: t278750; });
}
}
(void)({ const Value t278753 = Value(object()); set(self, NM(1313), t278753, SITE(185817)); t278753; });
return undefined;
}
// stand 171257
Value w20109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_114965 = c[0]; Value slot_114966 = c[1]; Value longest2_114967 = c[2]; 
Value X_114968 = get(self, NM(1565), SITE(186924)); Value g_114969 = (truthy(get(get(X_114968, NM(1831), SITE(186928)), NM(2246), SITE(186929))) ? ({ const Value t279836 = get(X_114968, NM(1831), SITE(186925)); ({ const Value t279837[] = {slot_114966, get(b_114965, NM(85), SITE(186926)), longest2_114967}; invoke(t279836, NM(2246), SITE(186927), t279837, uint32_t(3)); }); }) : null); Value h4_114970 = (truthy(g_114969) ? made(SHAPE(33), {Value(({ Value t279838 = get(g_114969, NM(103), SITE(186930)); (num(t279838) - num(get(X_114968, NM(461), SITE(186931)))); })), get(g_114969, NM(8), SITE(186932))}) : ({ const Value t279839[] = {X_114968, slot_114966, get(b_114965, NM(85), SITE(186933)), longest2_114967}; call(G.gridOf_5657, undefined, t279839, uint32_t(4)); }));
(void)({ const Value t279842 = ({ const Value t279841 = ({ Value t279840 = get(X_114968, NM(461), SITE(186934)); add(t279840, get(h4_114970, NM(7), SITE(186935))); }); set(b_114965, NM(2040), t279841, SITE(186936)); t279841; }); set(b_114965, NM(103), t279842, SITE(186937)); t279842; });
(void)({ const Value t279844 = ({ const Value t279843 = get(h4_114970, NM(8), SITE(186938)); set(b_114965, NM(881), t279843, SITE(186939)); t279843; }); set(b_114965, NM(8), t279844, SITE(186940)); t279844; });
(void)({ const Value t279845 = get(b_114965, NM(8), SITE(186941)); set(b_114965, NM(809), t279845, SITE(186942)); t279845; });
(void)({ const double t279846 = (less(get(b_114965, NM(8), SITE(186943)), Value(1.8), 1) ? 1.0 : 0.0); set(b_114965, NM(753), Value(t279846), SITE(186944)); t279846; });
(void)({ const Value t279847 = slot_114966; set(b_114965, NM(1755), t279847, SITE(186945)); t279847; });
return undefined;
}
// tunedNow 171676
Value w20136(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t280314 = global(NM(50), SITE(187538)); ({ const Value t280315[] = {({ const Value t280318 = ({ const Value t280316 = global(NM(50), SITE(187539)); ({ const Value t280317[] = {G.RETUNED_5701}; invoke(t280316, NM(71), SITE(187540), t280317, uint32_t(1)); }); }); ({ const Value t280319[] = {Value(function(w20137, "", 1, {}, 2))}; invoke(t280318, NM(16), SITE(187541), t280319, uint32_t(1)); }); })}; invoke(t280314, NM(1388), SITE(187542), t280315, uint32_t(1)); }); });
}
// none 172264
Value w20162(const Call& c) { (void)c;      
return TX(14999);
}
// tease 172509
Value w20236(const Call& c) { (void)c;      
return TX(15314);
}
// lines 173021
Value w20390(const Call& c) { Globals& G = *now_; (void)c;     Value x_115347 = c[0]; 
return listed({listed({TX(2), TX(15902)}), listed({TX(2651), TX(15903), TX(14980)}), listed({TX(14949), TX(15904), TX(15069)}), listed({TX(3248), TX(15905), TX(14974)}), listed({TX(2), (truthy(({ const Value t280488[] = {x_115347}; call(G.comes_5717, undefined, t280488, uint32_t(1)); })) ? TX(15906) : TX(15907))}), listed({TX(3160), TX(15908), TX(2581)}), listed({TX(2), (truthy(get(get(x_115347, NM(116), SITE(187862)), NM(765), SITE(187863))) ? TX(15909) : TX(15910))})});
}
// sprayPrice 173909
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value i_115528 = c[0]; Value v_115529 = c[1]; 
Value c2_115530 = element(G.CARS6_5767, i_115528); double base11_115531 = ({ Value t280714 = ({ const Value t280711[] = {Value((500.0 + (num(get(c2_115530, NM(2261), SITE(188046))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp43_5752, undefined, t280711, uint32_t(3)); }); (num(t280714) * num(({ const Value t280713 = ({ Value t280712 = made(SHAPE(2823), {Value(0.4), Value(0.12), Value(2.2)}); element(t280712, get(c2_115530, NM(83), SITE(188047))); }); truthy(t280713) ? t280713 : Value(1.0); }))); });
return ({ const Value t280715[] = {Value((base11_115531 * num((equal(Value(kindOf(v_115529)), TX(1963)) ? Value(1.15) : (truthy(({ const Value t280719 = v_115529; ({ const Value t280720[] = {TX(4768)}; invoke(t280719, NM(201), SITE(188050), t280720, uint32_t(1)); }); })) ? get(({ Value t280718 = G.WILD_374; element(t280718, ({ const Value t280716 = v_115529; ({ const Value t280717[] = {Value(2.0)}; invoke(t280716, NM(74), SITE(188048), t280717, uint32_t(1)); }); })); }), NM(152), SITE(188049)) : Value(1.0))))))}; call(G.round52_5757, undefined, t280715, uint32_t(1)); });
}
// wet5 174347
Value w20583(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115676 = c[0]; 
return ({ const bool t281029 = equal(get(q2_115676, NM(152), SITE(188256)), TX(776)); t281029 ? Value(t281029) : ({ const Value t281027 = G.OPEN6_5918; ({ const Value t281028[] = {get(q2_115676, NM(532), SITE(188257))}; invoke(t281027, NM(443), SITE(188258), t281028, uint32_t(1)); }); }); });
}
// function 174724
Value w20720(const Call& c) { (void)c;   const Value l_115821 = c.fn->held_()[0];  Value x_115831 = c[0]; 
return Value(!equal(x_115831, l_115821));
}
// waydrop 175434
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116065 = c[0]; 
(void)({ const Value t282384 = G.WAY6_6023; ({ const Value t282385[] = {s2_116065}; invoke(t282384, NM(1131), SITE(189306), t282385, uint32_t(1)); }); });
return undefined;
}
// go 176604
Value w20877(const Call& c) { (void)c;     Value label2_116230 = c[0]; Value to2_116231 = c[1]; Value t282702 = c[2]; if (t282702.undef()) t282702 = Value(object()); Value x_116232 = t282702; 
return ({ Obj* t282703 = object(4); t282703->put(NM(2184), label2_116230); t282703->put(NM(428), to2_116231); t282703->put(NM(717), TX(2)); copyInto(t282703, x_116232); Value{t282703}; });
}
// function 176880
Value w21044(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116546 = c[0]; 
return (G.LANDS8_6028 = ({ const Value t284128 = get(m3_116546, NM(4371), SITE(191073)); truthy(t284128) ? t284128 : Value(array()); }));
}
// result 177223
Value w21100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_116713 = c[0]; 
const Value t284649 = get(self, NM(3876), SITE(191783)); needObject(t284649); Value S44_116714 = get(t284649, NM(863), SITE(191784)); Value r4_116715 = get(S44_116714, NM(563), SITE(191785)); bool left_116716 = ((!looseEqual(get(r4_116715, NM(2105), SITE(191786)), null) || less(lengthOf(get(r4_116715, NM(2560), SITE(191787)), SITE(191788)), Value(0.0), 1)) || less(get(t_116713, NM(1912), SITE(191789)), Value(0.4), 1));
return made(SHAPE(2925), {({ const Value t284650 = get(r4_116715, NM(2105), SITE(191790)); !t284650.none() ? t284650 : null; }), ({ const Value t284651 = get(r4_116715, NM(2023), SITE(191791)); !t284651.none() ? t284651 : null; }), ((left_116716 || less(get(t_116713, NM(1911), SITE(191793)), Value(0.0), 1)) ? get(t_116713, NM(1600), SITE(191792)) : Value(0.0)), get(t_116713, NM(2001), SITE(191794)), get(t_116713, NM(2008), SITE(191795)), get(t_116713, NM(1845), SITE(191796)), Value((less(get(t_116713, NM(2154), SITE(191797)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116713, NM(2260), SITE(191798)), Value(0.0), 1)), ({ const Value t284652 = get(r4_116715, NM(2210), SITE(191799)); truthy(t284652) ? t284652 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_116713, NM(924), SITE(191800))) / 100.0)))), get(get(S44_116714, NM(654), SITE(191801)), NM(2263), SITE(191802)), get(get(S44_116714, NM(654), SITE(191803)), NM(2062), SITE(191804)), ({ const Value t284653 = get(self, NM(3876), SITE(191805)); invoke(t284653, NM(4373), SITE(191806), nullptr, uint32_t(0)); })});
}
// function 177820
Value w21136(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116764 = c.fn->held_()[0]; const Value B14_116766 = c.fn->held_()[1]; const Value on14_116765 = c.fn->held_()[2];  Value m3_116767 = c[0]; Value n3_116768 = c[1]; 
return ({ const Value t284802 = get(c2_116764, NM(124), SITE(191970)); ({ const Value t284803[] = {({ const Value t284804 = c2_116764; ({ const Value t284805[] = {m3_116767}; invoke(t284804, NM(481), SITE(191971), t284805, uint32_t(1)); }); }), Value((num(B14_116766) - ({ double t284806 = (G.HIGH7_6049 - 0.34); (t284806 * num(get(get(c2_116764, NM(806), SITE(191972)), NM(152), SITE(191973)))); }))), Value(function(w21137, "", 1, {on14_116765, n3_116768}, 2))}; invoke(t284802, NM(81), SITE(191974), t284803, uint32_t(3)); }); });
}
// function 177878
Value w21154(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116803 = c.fn->held_()[0];  Value p2_116805 = c[0]; 
return ({ const Value t284896[] = {p2_116805, made(SHAPE(2929), {get(c2_116803, NM(174), SITE(192062)), ({ const Value t284897[] = {get(c2_116803, NM(174), SITE(192063)), get(c2_116803, NM(103), SITE(192064))}; call(G.pumping_6055, undefined, t284897, uint32_t(2)); }), ({ const Value t284898 = get(get(c2_116803, NM(103), SITE(192065)), NM(146), SITE(192066)); !t284898.none() ? t284898 : Value((0.35 + (0.5 * (Jmod(num(get(c2_116803, NM(174), SITE(192067))), 53.0) / 53.0)))); })})}; call(G.compressor_2458, undefined, t284896, uint32_t(2)); });
}
// function 178058
Value w21183(const Call& c) { (void)c;   const Value B14_116899 = c.fn->held_()[0];  Value a2_116901 = c[0]; Value b_116902 = c[1]; Value i_116903 = c[2]; 
return (({ double t285206 = ({ double t285202 = ({ Value t285200 = element(b_116902, 2.0); (num(t285200) - num(element(b_116902, 0.0))); }); (t285202 * ({ Value t285201 = element(b_116902, 3.0); (num(t285201) - num(element(b_116902, 1.0))); })); }); (t285206 > ({ double t285205 = ({ Value t285203 = element(element(B14_116899, a2_116901), 2.0); (num(t285203) - num(element(element(B14_116899, a2_116901), 0.0))); }); (t285205 * ({ Value t285204 = element(element(B14_116899, a2_116901), 3.0); (num(t285204) - num(element(element(B14_116899, a2_116901), 1.0))); })); })); }) ? i_116903 : a2_116901);
}
// function 178357
Value w21210(const Call& c) { (void)c;     Value c2_116991 = c[0]; 
if (truthy(get(get(c2_116991, NM(103), SITE(192578)), NM(4394), SITE(192579)))) {
return undefined;
}
(void)({ const Value t285414 = c2_116991; ({ const Value t285415[] = {TX(1370), Value(function(w21211, "", 1, {c2_116991}, 2))}; invoke(t285414, NM(2445), SITE(192580), t285415, uint32_t(2)); }); });
return undefined;
}
// state 179409
Value w21373(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117356 = c[0]; Value s2_117357 = c[1]; Value r4_117358 = c[2]; Value touch3_117359 = c[3]; Value n3_117360 = c[4]; 
Value cold3_117361 = ({ const Value t286259 = ({ const Value t286258 = ({ const Value t286257 = get(get(shop2_117356, NM(779), SITE(193192)), NM(1193), SITE(193193)); truthy(t286257) ? t286257 : get(get(shop2_117356, NM(296), SITE(193194)), NM(1878), SITE(193195)); }); truthy(t286258) ? t286258 : get(get(shop2_117356, NM(678), SITE(193196)), NM(589), SITE(193197)); }); truthy(t286259) ? t286259 : Value(!truthy(get(get(shop2_117356, NM(678), SITE(193198)), NM(1146), SITE(193199)))); }); Value G23_117362 = get(shop2_117356, NM(678), SITE(193200)); Value run9_117363 = get(shop2_117356, NM(563), SITE(193201)); double x_117364 = (truthy(get(G23_117362, NM(148), SITE(193206))) ? ({ Value t286260 = get(G23_117362, NM(2149), SITE(193202)); Jmax(num(t286260), num(add(get(G23_117362, NM(394), SITE(193203)), Value(0.3)))); }) : ({ Value t286261 = add(get(G23_117362, NM(2149), SITE(193204)), Value(0.1)); Jmin(num(t286261), (num(get(G23_117362, NM(166), SITE(193205))) - 0.35)); })); Value lid6_117365 = ({ const bool t286263 = (!truthy(cold3_117361) && !truthy(get(get(shop2_117356, NM(779), SITE(193207)), NM(137), SITE(193208)))); !t286263 ? Value(t286263) : ({ const Value t286262[] = {shop2_117356, Value(x_117364)}; call(G.lidAt_6148, undefined, t286262, uint32_t(2)); }); });
if (truthy(({ const Value t286264 = run9_117363; !truthy(t286264) ? t286264 : Value(!truthy(get(get(shop2_117356, NM(296), SITE(193209)), NM(1878), SITE(193210)))); }))) {
(void)({ const double t286265 = 1.0; set(get(shop2_117356, NM(296), SITE(193211)), NM(1878), Value(t286265), SITE(193212)); t286265; });
}
if ((equal(({ Value t286267; t286267 = ({ const Value t286268 = run9_117363; if (t286268.none()) goto L286266; get(t286268, NM(80), SITE(193213)); }); L286266: t286267; }), TX(3020)) && ({ Value t286269 = get(run9_117363, NM(125), SITE(193214)); less(t286269, Value((num(get(run9_117363, NM(85), SITE(193215))) - 0.5)), 1); }))) {
(void)({ const double t286270 = 0.0; set(get(shop2_117356, NM(296), SITE(193216)), NM(1878), Value(t286270), SITE(193217)); t286270; });
}
return made(SHAPE(2940), {(equal(r4_117358, TX(16941)) ? TX(4260) : (truthy(({ const Value t286271 = lid6_117365; !truthy(t286271) ? t286271 : Value(!truthy(run9_117363)); })) ? TX(1566) : TX(4260))), ({ const Value t286273 = lid6_117365; !truthy(t286273) ? t286273 : ({ Arr* t286272 = array(2); t286272->push(Value(x_117364)); spread(t286272, lid6_117365); Value{t286272}; }); }), Value((less(({ const Value t286274[] = {TX(4260)}; call(touch3_117359, undefined, t286274, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t286275[] = {TX(1370)}; call(touch3_117359, undefined, t286275, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t286276[] = {TX(4258)}; call(touch3_117359, undefined, t286276, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t286277[] = {TX(4250)}; call(touch3_117359, undefined, t286277, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t286278[] = {TX(16942)}; call(n3_117360, undefined, t286278, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t286279[] = {TX(16943)}; call(n3_117360, undefined, t286279, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t286280[] = {TX(16942)}; call(touch3_117359, undefined, t286280, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t286281[] = {TX(16943)}; call(touch3_117359, undefined, t286281, uint32_t(1)); })) / 4.0)))), Value((equal(r4_117358, TX(9)) || (less(({ const Value t286282[] = {TX(4253)}; call(touch3_117359, undefined, t286282, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t286283[] = {TX(4253)}; call(n3_117360, undefined, t286283, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r4_117358, TX(1952))), (equal(r4_117358, TX(529)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r4_117358, TX(12350))), Value(equal(r4_117358, TX(16941))), Value(equal(r4_117358, TX(16944))), Value(less(({ const Value t286284[] = {TX(16945)}; call(touch3_117359, undefined, t286284, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r4_117358, TX(16944))), Value(equal(r4_117358, TX(4214))), Value(equal(r4_117358, TX(16946))), Value(equal(r4_117358, TX(3295))), Value(0.0)});
}
// raised 179486
Value w21377(const Call& c) { Globals& G = *now_; (void)c;     Value G23_117377 = c[0]; 
return ({ Obj* t286321 = object(5); copyInto(t286321, G23_117377); t286321->put(NM(2419), ({ Value t286322 = get(G23_117377, NM(2419), SITE(193256)); add(t286322, Value(G.DECK3_6112)); })); t286321->put(NM(227), ({ Value t286323 = get(G23_117377, NM(227), SITE(193257)); add(t286323, Value(G.DECK3_6112)); })); t286321->put(NM(813), ({ Value t286324 = get(G23_117377, NM(813), SITE(193258)); add(t286324, Value(G.DECK3_6112)); })); t286321->put(NM(149), get(G23_117377, NM(149), SITE(193259))); Value{t286321}; });
}
// HIGH 179758
Value w21471(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH9_6173);
}
// css 179762
Value w21475(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_6178;
}
// function 180189
Value w21506(const Call& c) { (void)c;   const double S03_117565 = num(c.fn->held_()[0]); const Value u_117567 = c.fn->held_()[1]; const Value c2_117560 = c.fn->held_()[2];  Value p_117568 = c[0]; 
{ double r4_117569 = 0.0;
for (; (r4_117569 < 6.0); (r4_117569 = (r4_117569 + 1.0))) {
{ double n3_117570 = 0.0;
for (; (n3_117570 < 15.0); (n3_117570 = (n3_117570 + 1.0))) {
{
double a2_117571 = ({ double t286841 = ((S03_117565 + 0.45) + (r4_117569 * 0.42)); (t286841 + (n3_117570 * 0.17)); }); double q2_117572 = (Jmod(({ double t286842 = (n3_117570 * 37.0); (t286842 + (r4_117569 * 61.0)); }), 100.0) / 100.0);
if (((a2_117571 > (S03_117565 + 3.0)) || less(Value(q2_117572), u_117567, 1))) {
continue;
}
double y_117573 = ((0.95 + (r4_117569 * 0.2)) + 0.2); double j_117574 = (0.05 * std::fabs(std::sin(((num(get(c2_117560, NM(174), SITE(193648))) * (6.0 + (q2_117572 * 4.0))) + (q2_117572 * 9.0)))));
(void)({ const Value t286843 = p_117568; ({ const Value t286844[] = {listed({listed({Value((a2_117571 - 0.03)), Value(((y_117573 - 0.06) + j_117574))}), listed({Value((a2_117571 - 0.05)), Value(((y_117573 + 0.05) + j_117574))})}), ({ Value t286845 = listed({TX(4450), TX(4451), TX(4144)}); element(t286845, Jmod(n3_117570, 3.0)); }), Value(0.02)}; invoke(t286843, NM(117), SITE(193649), t286844, uint32_t(3)); }); });
(void)({ const Value t286846 = p_117568; ({ const Value t286847[] = {listed({listed({Value((a2_117571 + 0.03)), Value(((y_117573 - 0.06) + j_117574))}), listed({Value((a2_117571 + 0.055)), Value(((y_117573 + 0.05) + j_117574))})}), ({ Value t286848 = listed({TX(4450), TX(4451), TX(4144)}); element(t286848, Jmod(n3_117570, 3.0)); }), Value(0.02)}; invoke(t286846, NM(117), SITE(193650), t286847, uint32_t(3)); }); });
(void)({ const Value t286849 = p_117568; ({ const Value t286850[] = {Value(a2_117571), Value(((y_117573 - 0.01) + j_117574)), Value(0.034), ({ Value t286851 = listed({TX(4450), TX(4451), TX(4144)}); element(t286851, Jmod(n3_117570, 3.0)); }), Value(0.0)}; invoke(t286849, NM(171), SITE(193651), t286850, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 180408
Value w21543(const Call& c) { (void)c;   const Value p_117661 = c.fn->held_()[0];  const Value t287127 = listOf(c[0]); Value c2_117669 = element(t287127, 0.0); Value a2_117670 = element(t287127, 1.0); Value b_117671 = element(t287127, 2.0); Value q2_117672 = element(t287127, 3.0); 
return ({ const Value t287128 = p_117661; ({ const Value t287129[] = {q2_117672, a2_117670, b_117671, Value(0.075), c2_117669}; invoke(t287128, NM(174), SITE(193875), t287129, uint32_t(5)); }); });
}
// function 181471
Value w21684(const Call& c) { (void)c;   const bool truck3_117993 = truthy(c.fn->held_()[0]); const Value shop2_117981 = c.fn->held_()[1];  Value p2_118020 = c[0]; 
(void)({ const Value t288211 = p2_118020; ({ const Value t288212[] = {Value(1.18), Value(0.0), Value(function(w21685, "", 1, {Value(truck3_117993), shop2_117981}, 2))}; invoke(t288211, NM(638), SITE(194585), t288212, uint32_t(3)); }); });
if (equal(get(get(shop2_117981, NM(779), SITE(194586)), NM(2161), SITE(194587)), TX(2748))) {
{
(void)({ const Value t288213 = p2_118020; ({ const Value t288214[] = {Value((-2.05)), Value(0.0), Value(function(w21688, "", 1, {}, 2))}; invoke(t288213, NM(638), SITE(194588), t288214, uint32_t(3)); }); });
(void)({ const Value t288215 = p2_118020; ({ const Value t288216[] = {Value((-1.62)), Value(0.0), Value(function(w21689, "", 1, {}, 2))}; invoke(t288215, NM(638), SITE(194589), t288216, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_117981, NM(779), SITE(194590)), NM(2161), SITE(194591)), TX(4700))) {
(void)({ const Value t288217 = p2_118020; ({ const Value t288218[] = {Value((-1.95)), Value(0.0), Value(function(w21690, "", 1, {}, 2))}; invoke(t288217, NM(638), SITE(194592), t288218, uint32_t(3)); }); });
} else {
if (!truck3_117993) {
(void)({ const Value t288219 = p2_118020; ({ const Value t288220[] = {Value((-1.95)), Value(0.0), Value(function(w21691, "", 1, {}, 2))}; invoke(t288219, NM(638), SITE(194593), t288220, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 181778
Value w21737(const Call& c) { (void)c;     Value a3_118192 = c[0]; Value b_118193 = c[1]; 
return (({ Value t288690 = element(b_118193, 0.0); less(t288690, element(a3_118192, 0.0), 1); }) ? b_118193 : a3_118192);
}
// onseat 181970
Value w21776(const Call& c) { (void)c;     Value p_118266 = c[0]; Value x_118267 = c[1]; Value y_118268 = c[2]; Value bottle2_118269 = c[3]; 
(void)({ const Value t288815 = p_118266; ({ const Value t288816[] = {Value((num(x_118267) - 0.9)), Value((num(y_118268) - 0.7)), Value(1.8), Value(1.4), TX(376), Value(0.0)}; invoke(t288815, NM(61), SITE(194954), t288816, uint32_t(6)); }); });
(void)({ const Value t288817 = p_118266; ({ const Value t288818[] = {x_118267, y_118268, Value(function(w21777, "", 1, {bottle2_118269}, 2))}; invoke(t288817, NM(638), SITE(194955), t288818, uint32_t(3)); }); });
return undefined;
}
// function 182096
Value w21788(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118307 = c.fn->held_()[0];  Value p2_118308 = c[0]; 
(void)({ const Value t288901 = p2_118308; ({ const Value t288902[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(12237), G.INK14_6241, Value(0.004)}; invoke(t288901, NM(472), SITE(194991), t288902, uint32_t(7)); }); });
(void)({ const Value t288903 = p2_118308; ({ const Value t288904[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(17247), Value(0.0)}; invoke(t288903, NM(472), SITE(194992), t288904, uint32_t(6)); }); });
{ double n3_118309 = 0.0;
for (; (n3_118309 < 2.0); (n3_118309 = (n3_118309 + 1.0))) {
(void)({ const Value t288906 = p2_118308; ({ const Value t288907[] = {glue({TX(89), Value(((-0.04) + (n3_118309 * 0.03))), TX(17248)}), Value(0.0), glue({TX(17249), Value((0.45 + (0.2 * std::sin(({ double t288908 = (num(t_118307) * 5.0); (t288908 + n3_118309); }))))), TX(22)}), Value(0.006)}; invoke(t288906, NM(473), SITE(194993), t288907, uint32_t(4)); }); });
} }
return undefined;
}
// rgb11 182388
Value w21795(const Call& c) { (void)c;     Value c2_118323 = c[0]; 
return ({ const Value t288922 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t288923[] = {Value(function(w21796, "", 1, {c2_118323}, 2))}; invoke(t288922, NM(16), SITE(195003), t288923, uint32_t(1)); }); });
}
// S44 184693
Value w22088(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_119093 = c[0]; Value t291175 = c[1]; if (t291175.undef()) t291175 = Value(0.0); Value dB_119094 = t291175; Value t291176 = c[2]; if (t291176.undef()) t291176 = Value(function(w22089, "due2", 0, {}, 2)); Value due2_119095 = t291176; 
return ({ Value t291178; t291178 = ({ const Value t291179 = get(self, NM(2428), SITE(197032)); const Value t291180 = get(t291179, NM(2358), SITE(197033)); if (t291180.none()) goto L291177; ({ const Value t291181[] = {k_119093, dB_119094, ({ const Value t291182 = self; ({ const Value t291183[] = {get(self, NM(4444), SITE(197034))}; invoke(t291182, NM(2237), SITE(197035), t291183, uint32_t(1)); }); }), due2_119095, null, Value(object())}; call(t291180, t291179, t291181, uint32_t(6)); }); }); L291177: t291178; });
}
// done 185133
Value w22179(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t292064 = true; set(self, NM(1398), Value(t292064), SITE(197922)); t292064; });
(void)({ const Value t292065 = self; invoke(t292065, NM(2184), SITE(197923), nullptr, uint32_t(0)); });
return undefined;
}
// raced2 185712
Value w22262(const Call& c) { (void)c;     Value d_119598 = c[0]; Value play_119599 = c[1]; 
return Value(function(w22263, "", 1, {play_119599, d_119598}, 2));
}
// next 185880
Value w22296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_119665 = ({ const Value t292745 = get(self, NM(4421), SITE(198481)); invoke(t292745, NM(224), SITE(198482), nullptr, uint32_t(0)); });
if (!truthy(q2_119665)) {
return ({ const Value t292746 = self; invoke(t292746, NM(1064), SITE(198483), nullptr, uint32_t(0)); });
}
({ const Value t292747 = self; const Value t292749 = get(t292747, NM(2193), SITE(198484)); const double t292750 = (num(t292749) + 1.0); set(t292747, NM(2193), Value(t292750), SITE(198485)); t292750; });
(void)({ Value t292752; t292752 = ({ const Value t292753 = get(self, NM(3876), SITE(198486)); const Value t292754 = get(t292753, NM(1482), SITE(198487)); if (t292754.none()) goto L292751; ({ const Value t292755[] = {get(q2_119665, NM(647), SITE(198488))}; call(t292754, t292753, t292755, uint32_t(1)); }); }); L292751: t292752; });
(void)({ Value t292757; t292757 = ({ const Value t292758 = get(self, NM(1122), SITE(198489)); if (t292758.none()) goto L292756; ({ const Value t292759[] = {get(q2_119665, NM(647), SITE(198490)), ({ Value t292760 = get(self, NM(1328), SITE(198491)); element(t292760, get(self, NM(2193), SITE(198492))); })}; invoke(t292758, NM(137), SITE(198493), t292759, uint32_t(2)); }); }); L292756: t292757; });
if (truthy(lengthOf(get(self, NM(4421), SITE(198494)), SITE(198495)))) {
(void)({ Value t292762; t292762 = ({ const Value t292763 = get(self, NM(1122), SITE(198496)); if (t292763.none()) goto L292761; ({ const Value t292764[] = {get(element(get(self, NM(4421), SITE(198497)), 0.0), NM(647), SITE(198498)), ({ Value t292765 = get(self, NM(1328), SITE(198499)); element(t292765, add(get(self, NM(2193), SITE(198500)), Value(1.0))); })}; invoke(t292763, NM(137), SITE(198501), t292764, uint32_t(2)); }); }); L292761: t292762; });
}
if (truthy(get(self, NM(1122), SITE(198502)))) {
(void)({ Value t292767 = get(self, NM(1122), SITE(198504)); ({ const Value t292766 = get(q2_119665, NM(647), SITE(198503)); set(t292767, NM(647), t292766, SITE(198505)); t292766; }); });
}
(void)({ const Value t292769 = ({ const Value t292768[] = {q2_119665}; call(G.dateOf_6433, undefined, t292768, uint32_t(1)); }); set(self, NM(219), t292769, SITE(198506)); t292769; });
(void)({ const double t292770 = 0.0; set(get(self, NM(744), SITE(198507)), NM(862), Value(t292770), SITE(198508)); t292770; });
(void)({ const Value t292771 = get(self, NM(744), SITE(198509)); ({ const Value t292772[] = {({ Obj* t292773 = object(2); t292773->put(NM(3763), ({ const Value t292774 = self; ({ const Value t292775[] = {q2_119665}; invoke(t292774, NM(1146), SITE(198510), t292775, uint32_t(1)); }); })); copyInto(t292773, q2_119665); Value{t292773}; }), made(SHAPE(3060), {Value(function(w22297, "done", 0, {self}, 2)), Value(function(w22298, "engine", 1, {q2_119665, self}, 2))})}; invoke(t292771, NM(233), SITE(198511), t292772, uint32_t(2)); }); });
return undefined;
}
// function 185958
Value w22308(const Call& c) { (void)c;   Box* s2_119684 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119684->v = Value(Jmod((num(s2_119684->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// lit 186418
Value w22372(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120013 = c[0]; 
return ({ const Value t293511[] = {get(c2_120013, NM(174), SITE(198891)), Value(G.SIGN3_6477), Value((G.SIGN3_6477 + 0.3))}; call(G.st3_6442, undefined, t293511, uint32_t(3)); });
}
// still 186765
Value w22421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t294027 = ({ Value t294024; t294024 = ({ const Value t294025 = get(self, NM(3876), SITE(199220)); const Value t294026 = get(t294025, NM(2584), SITE(199221)); if (t294026.none()) goto L294023; call(t294026, t294025, nullptr, uint32_t(0)); }); L294023: t294024; }); !t294027.none() ? t294027 : Value(2.0); })));
}
// leave 186868
Value w22432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294129 = null; set(self, NM(1435), t294129, SITE(199339)); t294129; });
(void)({ const Value t294130 = self; invoke(t294130, NM(2349), SITE(199340), nullptr, uint32_t(0)); });
(void)({ Value t294132; t294132 = ({ const Value t294133 = self; const Value t294134 = get(t294133, NM(542), SITE(199341)); if (t294134.none()) goto L294131; call(t294134, t294133, nullptr, uint32_t(0)); }); L294131: t294132; });
(void)({ const Value t294135 = null; set(self, NM(542), t294135, SITE(199342)); t294135; });
(void)({ const Value t294136 = null; set(self, NM(220), t294136, SITE(199343)); t294136; });
(void)({ const Value t294137 = Value(object()); set(self, NM(4464), t294137, SITE(199344)); t294137; });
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
// function 187641
Value w22533(const Call& c) { (void)c;   const Value keep4_120700 = c.fn->held_()[0];  Value q2_120709 = c[0]; 
return ({ const Value t295376 = keep4_120700; ({ const Value t295377[] = {q2_120709}; invoke(t295376, NM(84), SITE(200402), t295377, uint32_t(1)); }); });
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
// function 187791
Value w22544(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_120727 = c.fn->held_()[0];   
return Value((num(at19_120727) - num(get(self, NM(174), SITE(200507)))));
}
// function 188035
Value w22580(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e2_120874 = c[0]; 
return Value(({ Value t295880 = element(e2_120874, 0.0); less(t295880, get(self, NM(174), SITE(200801)), 2); }));
}
// patch5 190070
Value w22867(const Call& c) { Globals& G = *now_; (void)c;     Value p_121825 = c[0]; Value a2_121826 = c[1]; Value b_121827 = c[2]; Value r4_121828 = c[3]; Value c2_121829 = c[4]; Value old3_121830 = c[5]; 
(void)({ const Value t298319 = p_121825; ({ const Value t298320[] = {a2_121826, b_121827, r4_121828, (truthy(old3_121830) ? TX(18110) : TX(12297)), (truthy(old3_121830) ? TX(18111) : G.INK4_2425), Value(0.003)}; invoke(t298319, NM(171), SITE(202014), t298320, uint32_t(6)); }); });
(void)({ const Value t298321 = p_121825; ({ const Value t298322[] = {a2_121826, b_121827, Value((num(r4_121828) * 0.74)), c2_121829, Value(0.0)}; invoke(t298321, NM(171), SITE(202015), t298322, uint32_t(5)); }); });
(void)({ const Value t298323 = p_121825; ({ const Value t298324[] = {Value((num(a2_121826) - (num(r4_121828) * 0.3))), Value((num(b_121827) - (num(r4_121828) * 0.42))), Value((num(r4_121828) * 0.2)), Value((num(r4_121828) * 0.86)), (truthy(old3_121830) ? TX(18112) : TX(18113)), Value(0.0)}; invoke(t298323, NM(61), SITE(202016), t298324, uint32_t(6)); }); });
(void)({ const Value t298325 = p_121825; ({ const Value t298326[] = {Value((num(a2_121826) - (num(r4_121828) * 0.06))), add(b_121827, Value((num(r4_121828) * 0.16))), Value((num(r4_121828) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_121830) ? TX(18112) : TX(18113)), Value((num(r4_121828) * 0.17))}; invoke(t298325, NM(275), SITE(202017), t298326, uint32_t(7)); }); });
if (truthy(old3_121830)) {
{
(void)({ const Value t298327 = p_121825; ({ const Value t298328[] = {listed({listed({Value((num(a2_121826) - (num(r4_121828) * 0.6))), Value((num(b_121827) - (num(r4_121828) * 0.3)))}), listed({add(a2_121826, Value((num(r4_121828) * 0.1))), Value((num(b_121827) - (num(r4_121828) * 0.62)))})}), TX(18114), Value(0.004)}; invoke(t298327, NM(117), SITE(202018), t298328, uint32_t(3)); }); });
(void)({ const Value t298329 = p_121825; ({ const Value t298330[] = {listed({listed({add(a2_121826, Value((num(r4_121828) * 0.3))), add(b_121827, Value((num(r4_121828) * 0.55)))}), listed({add(a2_121826, Value((num(r4_121828) * 0.6))), add(b_121827, Value((num(r4_121828) * 0.2)))})}), TX(18115), Value(0.004)}; invoke(t298329, NM(117), SITE(202019), t298330, uint32_t(3)); }); });
}
}
return undefined;
}
// function 190139
Value w22870(const Call& c) { (void)c;   const double f3_121842 = num(c.fn->held_()[0]);  Value p2_121843 = c[0]; 
(void)({ const Value t298347 = p2_121843; ({ const Value t298348[] = {Value(((-0.012) * f3_121842)), Value(0.004), Value((0.014 * f3_121842)), Value(0.011), TX(18117), Value(0.0)}; invoke(t298347, NM(472), SITE(202022), t298348, uint32_t(6)); }); });
(void)({ const Value t298349 = p2_121843; ({ const Value t298350[] = {Value((0.012 * f3_121842)), Value(0.004), Value((0.014 * f3_121842)), Value(0.011), TX(18118), Value(0.0)}; invoke(t298349, NM(472), SITE(202023), t298350, uint32_t(6)); }); });
(void)({ const Value t298351 = p2_121843; ({ const Value t298352[] = {listed({listed({Value(0.0), Value((-0.008))}), listed({Value(0.0), Value(0.012)})}), TX(16891), Value(0.005)}; invoke(t298351, NM(117), SITE(202024), t298352, uint32_t(3)); }); });
return undefined;
}
// grass2 190160
Value w22872(const Call& c) { Globals& G = *now_; (void)c;     Value p_121845 = c[0]; Value w_121846 = c[1]; Value y_121847 = c[2]; Value t298357 = c[3]; if (t298357.undef()) t298357 = TX(17386); Value a2_121848 = t298357; Value t298358 = c[4]; if (t298358.undef()) t298358 = TX(18119); Value b_121849 = t298358; Value t298359 = c[5]; if (t298359.undef()) t298359 = Value(60.0); Value n3_121850 = t298359; Value t298360 = c[6]; if (t298360.undef()) t298360 = Value(0.8); Value low9_121851 = t298360; 
(void)({ const Value t298361 = p_121845; ({ const Value t298362[] = {Value((-0.1)), Value((-num(low9_121851))), add(w_121846, Value(0.2)), add(low9_121851, y_121847), ({ const Value t298363 = p_121845; ({ const Value t298364[] = {Value(0.0), y_121847, Value(0.0), Value(((-num(low9_121851)) * 0.7)), listed({Value(0.0), a2_121848}), listed({Value(1.0), b_121849})}; invoke(t298363, NM(127), SITE(202029), t298364, uint32_t(6)); }); }), Value(0.0)}; invoke(t298361, NM(61), SITE(202030), t298362, uint32_t(6)); }); });
{ double i_121852 = 0.0;
for (; less(Value(i_121852), n3_121850, 0); (i_121852 = (i_121852 + 1.0))) {
{
double x_121853 = (num(({ const Value t298366[] = {Value(1.0), Value(i_121852)}; call(G.hash_268, undefined, t298366, uint32_t(2)); })) * num(w_121846)); double q2_121854 = ({ double t298369 = (num(y_121847) - 0.03); (t298369 - ({ Value t298368 = ({ const Value t298367[] = {Value(2.0), Value(i_121852)}; call(G.hash_268, undefined, t298367, uint32_t(2)); }); (num(t298368) * num(add(y_121847, Value((num(low9_121851) * 0.6))))); })); }); double h4_121855 = (0.05 + (0.07 * num(({ const Value t298370[] = {Value(3.0), Value(i_121852)}; call(G.hash_268, undefined, t298370, uint32_t(2)); }))));
(void)({ const Value t298371 = p_121845; ({ const Value t298372[] = {listed({listed({Value(x_121853), Value(q2_121854)}), listed({Value((x_121853 - 0.02)), Value((q2_121854 + h4_121855))})}), (truthy(Jmod(i_121852, 3.0)) ? TX(18120) : TX(18121)), Value(0.012)}; invoke(t298371, NM(117), SITE(202031), t298372, uint32_t(3)); }); });
(void)({ const Value t298373 = p_121845; ({ const Value t298374[] = {listed({listed({Value(x_121853), Value(q2_121854)}), listed({Value((x_121853 + 0.025)), Value((q2_121854 + (h4_121855 * 0.8)))})}), (truthy(Jmod(i_121852, 2.0)) ? TX(18122) : TX(18123)), Value(0.012)}; invoke(t298373, NM(117), SITE(202032), t298374, uint32_t(3)); }); });
}
} }
return undefined;
}
// hills4 190168
Value w22873(const Call& c) { (void)c;     Value p_121856 = c[0]; Value w_121857 = c[1]; Value y_121858 = c[2]; Value t298375 = c[3]; if (t298375.undef()) t298375 = TX(18124); Value c1_121859 = t298375; Value t298376 = c[4]; if (t298376.undef()) t298376 = TX(18125); Value c2_121860 = t298376; 

(void)f22874(9.0, 0.62, c1_121859, 3.0, y_121858, w_121857, p_121856);
(void)f22874(22.0, 0.3, c2_121860, 4.0, y_121858, w_121857, p_121856);
return undefined;
}
// flagline 190212
Value w22880(const Call& c) { Globals& G = *now_; (void)c;     Value p_121903 = c[0]; Value a2_121904 = c[1]; Value y02_121905 = c[2]; Value y12_121906 = c[3]; 
{ double i_121907 = 0.0;
for (; (i_121907 < 6.0); (i_121907 = (i_121907 + 1.0))) {
(void)({ const Value t298448 = p_121903; ({ const Value t298449[] = {listed({listed({add(a2_121904, Value((truthy(double(i32(i_121907) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t298450[] = {y02_121905, y12_121906, Value((i_121907 / 6.0))}; call(G.mix38_6624, undefined, t298450, uint32_t(3)); })}), listed({({ Value t298451 = add(a2_121904, Value(0.09)); add(t298451, Value((truthy(double(i32(i_121907) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t298452[] = {y02_121905, y12_121906, Value((i_121907 / 6.0))}; call(G.mix38_6624, undefined, t298452, uint32_t(3)); })}), listed({({ Value t298453 = add(a2_121904, Value(0.09)); add(t298453, Value((truthy(double(i32(i_121907) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t298454[] = {y02_121905, y12_121906, Value(((i_121907 + 1.0) / 6.0))}; call(G.mix38_6624, undefined, t298454, uint32_t(3)); })}), listed({add(a2_121904, Value((truthy(double(i32(i_121907) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t298455[] = {y02_121905, y12_121906, Value(((i_121907 + 1.0) / 6.0))}; call(G.mix38_6624, undefined, t298455, uint32_t(3)); })})}), TX(18135), Value(0.0)}; invoke(t298448, NM(124), SITE(202058), t298449, uint32_t(3)); }); });
} }
return undefined;
}
// chalk 190841
Value w22997(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t299379[] = {Value(1.0)}; call(G.HALL4_6657, undefined, t299379, uint32_t(1)); });
}
// dotnear 191743
Value w23152(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122683 = c[0]; 
return ({ const Value t300651[] = {Value(1.7), Value(0.0), Value(function(w23153, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4709), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4898), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23154, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300651, uint32_t(4)); });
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
// live 192260
Value w23269(const Call& c) { Globals& G = *now_; (void)c;     Value p_123038 = c[0]; Value t_123039 = c[1]; Value q3_123040 = c[2]; 
double y_123041 = ((num(get(q3_123040, NM(552), SITE(203439))) / 2.0) + 0.05); Value d_123042 = (equal(get(q3_123040, NM(1137), SITE(203440)), TX(2578)) ? ({ const Value t301445[] = {({ const Value t301446[] = {q3_123040, t_123039}; call(G.now4_6672, undefined, t301446, uint32_t(2)); }), Value(0.5), Value(0.9)}; call(G.st5_6524, undefined, t301445, uint32_t(3)); }) : Value(0.0)); double s2_123043 = ({ double t301448 = (0.16 * num(({ const Value t301447[] = {Value((num(t_123039) * 1.9))}; call(G.sin12_6625, undefined, t301447, uint32_t(1)); }))); (t301448 * (truthy(get(q3_123040, NM(757), SITE(203441))) ? 0.0 : 1.0)); });
(void)f6786(p_123038, TX(5017), Value(0.14), Value((y_123041 + 0.02)), Value((-0.05)), 1.05, get(G.CUFF_6675, NM(2230), SITE(203442)));
(void)({ const Value t301449 = p_123038; ({ const Value t301450[] = {Value(0.31), Value(((y_123041 + 0.01) - (0.06 * num(d_123042)))), Value(function(w23270, "", 1, {}, 2)), Value(s2_123043)}; invoke(t301449, NM(638), SITE(203443), t301450, uint32_t(4)); }); });
(void)({ double t301452 = (0.6 - (0.08 * num(d_123042))); double t301453 = ((y_123041 - 0.19) + (0.05 * num(d_123042))); f6786(p_123038, TX(265), Value(t301452), Value(t301453), Value(0.16), 0.95, ({ Obj* t301451 = object(2); copyInto(t301451, get(G.CUFF_6675, NM(2311), SITE(203444))); t301451->put(NM(370), Value((-1.0))); Value{t301451}; })); });
return undefined;
}
// ricknear 192277
Value w23272(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123047 = c[0]; 
return ({ const Value t301473[] = {Value(1.7), Value(0.0), Value(function(w23273, "", 4, {}, 2)), made(SHAPE(3186), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(18188), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23274, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301473, uint32_t(4)); });
}
// function 192978
Value w23388(const Call& c) { Globals& G = *now_; (void)c;   const Value t_123438 = c.fn->held_()[0];  Value p2_123439 = c[0]; 
(void)({ const Value t302618 = p2_123439; ({ const Value t302619[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.35), Value(0.36)}), listed({Value((-1.35)), Value(0.36)})}), TX(18798), TX(18799), Value(0.014)}; invoke(t302618, NM(124), SITE(204511), t302619, uint32_t(4)); }); });
(void)({ const Value t302620 = p2_123439; ({ const Value t302621[] = {listed({listed({Value((-1.25)), Value(0.12)}), listed({Value(1.15), Value(0.12)}), listed({Value(1.22), Value(0.2)}), listed({Value((-1.28)), Value(0.2)})}), TX(4997), Value(0.0)}; invoke(t302620, NM(124), SITE(204512), t302621, uint32_t(3)); }); });
(void)({ const Value t302622 = p2_123439; ({ const Value t302623[] = {Value((-0.9)), Value(0.36), Value(1.5), Value(0.34), TX(18800), TX(18799), Value(0.012)}; invoke(t302622, NM(61), SITE(204513), t302623, uint32_t(7)); }); });
{ double i_123440 = 0.0;
for (; (i_123440 < 6.0); (i_123440 = (i_123440 + 1.0))) {
(void)({ const Value t302625 = p2_123439; ({ const Value t302626[] = {Value(((-0.8) + (i_123440 * 0.23))), Value(0.46), Value(0.14), Value(0.13), TX(18140), Value(0.0)}; invoke(t302625, NM(61), SITE(204514), t302626, uint32_t(6)); }); });
} }
(void)({ const Value t302627 = p2_123439; ({ const Value t302628[] = {Value(0.1), Value(0.7), Value(0.46), Value(0.28), TX(18798), TX(18799), Value(0.012)}; invoke(t302627, NM(61), SITE(204515), t302628, uint32_t(7)); }); });
(void)({ const Value t302629 = p2_123439; ({ const Value t302630[] = {Value(0.34), Value(0.78), Value(0.18), Value(0.12), TX(18140), Value(0.0)}; invoke(t302629, NM(61), SITE(204516), t302630, uint32_t(6)); }); });
(void)({ const Value t302631 = p2_123439; ({ const Value t302632[] = {Value((-0.5)), Value(0.7), Value(0.2), Value(0.34), TX(18801), TX(18799), Value(0.012)}; invoke(t302631, NM(61), SITE(204517), t302632, uint32_t(7)); }); });
(void)({ const Value t302633 = p2_123439; ({ const Value t302634[] = {listed({listed({Value((-0.1)), Value(0.7)}), listed({Value((-0.1)), Value(1.3)})}), TX(1843), Value(0.02)}; invoke(t302633, NM(117), SITE(204518), t302634, uint32_t(3)); }); });
(void)({ const Value t302635 = p2_123439; ({ const Value t302636[] = {listed({listed({Value((-0.1)), Value(1.3)}), listed({Value((-0.42)), Value((1.24 + (0.03 * num(({ const Value t302637[] = {Value((num(t_123438) * 4.0))}; call(G.sin13_6708, undefined, t302637, uint32_t(1)); })))))}), listed({Value((-0.1)), Value(1.12)})}), TX(18785), Value(0.0)}; invoke(t302635, NM(124), SITE(204519), t302636, uint32_t(3)); }); });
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
// num6 193532
Value w23498(const Call& c) { (void)c;     Value x_123759 = c[0]; 
return Value(num(({ const Value t303346 = x_123759; ({ const Value t303347[] = {regex(TX(1), "g"), TX(2)}; invoke(t303346, NM(1662), SITE(204848), t303347, uint32_t(2)); }); })));
}
// done 193632
Value w23521(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123789 = c[0]; Value k_123790 = c[1]; 
{ try {
(void)({ const Value t303472 = ({ const Value t303471[] = {get(self, NM(103), SITE(204953)), TX(11963), id_123789, k_123790}; call(G.act2_8331, undefined, t303471, uint32_t(4)); }); set(self, NM(103), t303472, SITE(204954)); t303472; });
(void)({ const Value t303473 = self; invoke(t303473, NM(35), SITE(204955), nullptr, uint32_t(0)); });
}
 catch (Thrown& t303470) { (void)t303470; Value e_123791 = t303470.v;
(void)({ const Value t303474 = get(e_123791, NM(2831), SITE(204956)); set(self, NM(1642), t303474, SITE(204957)); t303474; });
} }
return undefined;
}
// closed 193639
Value w23522(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t303475 = self; ({ const Value t303476[] = {TX(3167)}; invoke(t303475, NM(4494), SITE(204958), t303476, uint32_t(1)); }); });
return undefined;
}
// function 194149
Value w23635(const Call& c) { (void)c;   Box* main_124010 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_124021 = c[0]; 
return Value(!equal(c2_124021, main_124010->v));
}
// function 194238
Value w23674(const Call& c) { Globals& G = *now_; (void)c;     const Value t304781 = listOf(c[0]); Value n3_124119 = element(t304781, 0.0); Value y_124120 = element(t304781, 1.0); 
return glue({TX(19107), (truthy(y_124120) ? TX(2613) : TX(2)), TX(5098), ({ const Value t304782[] = {n3_124119}; call(G.h3_6769, undefined, t304782, uint32_t(1)); }), TX(66)});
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
// function 195117
Value w23795(const Call& c) { (void)c;      
return f6844(true, Value(true));
}
// foot7 195498
Value w23829(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t305960 = G.S43_6810; ({ const double t305959 = ({ double t305956 = G.byUp_6899; double t305957 = G.byDown_6900; Value t305958 = G.byPad_6901; Jmax(Jmax(Jmax(t305956, t305957), num(t305958)), G.byKey2_6902); }); set(t305960, NM(2152), Value(t305959), SITE(207525)); t305959; }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196449
Value w24001(const Call& c) { Globals& G = *now_; (void)c;     Value k_124582 = c[0]; 
return listed({k_124582, ({ const Value t306783 = ({ Value t306781; t306781 = ({ const Value t306782 = element(G.SAY3_4396, k_124582); if (t306782.none()) goto L306780; element(t306782, 0.0); }); L306780: t306781; }); truthy(t306783) ? t306783 : get(element(G.SITES_4406, k_124582), NM(91), SITE(208262)); })});
}
// onHands 196518
Value w24045(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t307082[] = {TX(19614), TX(19615), listed({listed({Value(0.0), TX(19616)}), listed({Value(1.0), TX(19617)}), listed({Value(3.0), TX(19618)}), listed({Value(2.0), TX(19619)})}), get(get(G.S43_6810, NM(2577), SITE(208558)), NM(1100), SITE(208559)), ({ Value t307083 = listed({TX(2), TX(19620), TX(19621), TX(19622)}); element(t307083, get(get(G.S43_6810, NM(2577), SITE(208560)), NM(1100), SITE(208561))); })}; call(G.ask_7059, undefined, t307082, uint32_t(5)); }), (equal(get(get(G.S43_6810, NM(2577), SITE(208564)), NM(1100), SITE(208565)), Value(2.0)) ? ({ const Value t307084[] = {TX(19623), TX(19624), listed({TX(19625), TX(19626)}), get(get(G.S43_6810, NM(2577), SITE(208562)), NM(2578), SITE(208563)), TX(19627)}; call(G.ask_7059, undefined, t307084, uint32_t(5)); }) : TX(2)), ({ const Value t307085[] = {TX(19628), TX(2841), listed({TX(19629), TX(19449), TX(19630)}), get(get(G.S43_6810, NM(2577), SITE(208566)), NM(111), SITE(208567))}; call(G.ask_7059, undefined, t307085, uint32_t(4)); }), ({ const Value t307086[] = {TX(19631), TX(19632), listed({TX(19633), TX(19449), TX(19634)}), get(get(G.S43_6810, NM(2577), SITE(208568)), NM(62), SITE(208569)), TX(19635)}; call(G.ask_7059, undefined, t307086, uint32_t(5)); }), ({ const Value t307087[] = {TX(19636), TX(19637), listed({listed({Value(1.0), TX(19638)}), listed({Value(0.0), TX(19639)})}), get(get(G.S43_6810, NM(2577), SITE(208570)), NM(1577), SITE(208571)), TX(19640)}; call(G.ask_7059, undefined, t307087, uint32_t(5)); }), ({ const Value t307088[] = {TX(19641), TX(19642), listed({TX(19643), TX(19644)}), get(get(G.S43_6810, NM(2548), SITE(208572)), NM(780), SITE(208573)), element(({ const Value t307089 = G.RULES_4805; ({ const Value t307090[] = {Value(function(w24046, "", 1, {}, 2))}; invoke(t307089, NM(208), SITE(208574), t307090, uint32_t(1)); }); }), 4.0)}; call(G.ask_7059, undefined, t307088, uint32_t(5)); })});
}
// function 196691
Value w24106(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_124707 = c.fn->held_()[0];  Value e_124709 = c[0]; 
Value q2_124710 = ({ const Value t307431 = second4_124707; ({ const Value t307432[] = {get(e_124709, NM(2575), SITE(208832))}; invoke(t307431, NM(75), SITE(208833), t307432, uint32_t(1)); }); });
(void)({ const Value t307433 = second4_124707; ({ const Value t307434[] = {get(e_124709, NM(2575), SITE(208834))}; invoke(t307433, NM(115), SITE(208835), t307434, uint32_t(1)); }); });
if ((!truthy(({ Value t307436; t307436 = ({ const Value t307437 = q2_124710; if (t307437.none()) goto L307435; element(t307437, 0.0); }); L307435: t307436; })) || (({ double t307440 = ({ Value t307438 = get(e_124709, NM(2570), SITE(208836)); (num(t307438) - num(element(q2_124710, 1.0))); }); Jhypot(t307440, ({ Value t307439 = get(e_124709, NM(2571), SITE(208837)); (num(t307439) - num(element(q2_124710, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_7119 = false);
(void)({ const Value t307441[] = {Value(function(w24107, "", 0, {q2_124710}, 2)), Value(30.0)}; call(global(NM(223), SITE(208838)), undefined, t307441, uint32_t(2)); });
return undefined;
}
// away2 197074
Value w24138(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6810, NM(545), SITE(209143)), TX(609)) || equal(get(G.S43_6810, NM(545), SITE(209144)), TX(5101))));
}
// send 197189
Value w24142(const Call& c) { Globals& G = *now_; (void)c;     Value k_124756 = c[0]; Value v_124757 = c[1]; 
return ({ const Value t307805 = G.host4_6791; ({ const Value t307806[] = {k_124756, v_124757}; invoke(t307805, NM(2539), SITE(209149), t307806, uint32_t(2)); }); });
}
// way 197292
Value w24171(const Call& c) { Globals& G = *now_; (void)c;     Value run9_124772 = c[0]; Value o_124773 = c[1]; 
return ({ const Value t307862 = G.runs4_7137; ({ const Value t307863[] = {run9_124772, o_124773}; invoke(t307862, NM(762), SITE(209211), t307863, uint32_t(2)); }); });
}
// runs 197298
Value w24180(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t307885; t307885 = ({ const Value t307886 = get(G.S43_6810, NM(654), SITE(209225)); if (t307886.none()) goto L307884; get(t307886, NM(2194), SITE(209226)); }); L307884: t307885; })) && less(get(get(G.host4_6791, NM(219), SITE(209227)), NM(2543), SITE(209228)), Value(0.0), 1)));
}
// onmessage 199074
static Sleeper g24380(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value e_125010 = c[0]; 
Value d_125011 = get(e_125010, NM(235), SITE(210084)); double id_125012 = (G.job2_7258 = (G.job2_7258 + 1.0)); Value rpm_125013 = ({ const Value t308870[] = {get(d_125011, NM(2025), SITE(210085)), get(d_125011, NM(2006), SITE(210086)), get(get(d_125011, NM(2359), SITE(210087)), NM(2007), SITE(210088))}; call(G.dynoGrid_23, undefined, t308870, uint32_t(3)); });
(void)({ const Value t308871[] = {get(d_125011, NM(532), SITE(210090)), get(get(d_125011, NM(2359), SITE(210091)), NM(2070), SITE(210092)), get(get(d_125011, NM(2359), SITE(210093)), NM(2007), SITE(210094))}; call(global(NM(4557), SITE(210089)), undefined, t308871, uint32_t(3)); });
Value out10_125014 = made(SHAPE(3311), {Value(array()), Value(array()), Value(array()), Value(array())});
{ double k_125015 = 0.0;
for (; ({ double t308873 = k_125015; less(Value(t308873), lengthOf(rpm_125013, SITE(210095)), 0); }); (k_125015 = (k_125015 + 1.0))) {
{
Value p_125016 = ({ const Value t308874[] = {element(rpm_125013, k_125015), Value((truthy(k_125015) ? 0.22 : 1.0)), Value(0.14)}; call(global(NM(4558), SITE(210096)), undefined, t308874, uint32_t(3)); });
(void)({ const Value t308875 = get(out10_125014, NM(0), SITE(210097)); ({ const Value t308876[] = {Value(Jround(num(element(rpm_125013, k_125015))))}; invoke(t308875, NM(2), SITE(210098), t308876, uint32_t(1)); }); });
(void)({ const Value t308877 = get(out10_125014, NM(1), SITE(210099)); ({ const Value t308878[] = {element(p_125016, 0.0)}; invoke(t308877, NM(2), SITE(210100), t308878, uint32_t(1)); }); });
(void)({ const Value t308879 = get(out10_125014, NM(2070), SITE(210101)); ({ const Value t308880[] = {element(p_125016, 1.0)}; invoke(t308879, NM(2), SITE(210102), t308880, uint32_t(1)); }); });
(void)({ const Value t308881 = get(out10_125014, NM(2535), SITE(210103)); ({ const Value t308882[] = {element(p_125016, 2.0)}; invoke(t308881, NM(2), SITE(210104), t308882, uint32_t(1)); }); });
(void)({ const Value t308883[] = {made(SHAPE(3312), {get(d_125011, NM(221), SITE(210106)), get(d_125011, NM(532), SITE(210107)), out10_125014, Value(({ double t308884 = k_125015; (t308884 == (num(lengthOf(rpm_125013, SITE(210108))) - 1.0)); }))})}; call(global(NM(2819), SITE(210105)), undefined, t308883, uint32_t(1)); });
(void)(co_await Wait{({ const Value t308885[] = {Value(function(w24381, "", 1, {}, 2))}; construct(global(NM(3257), SITE(210109)), t308885, uint32_t(1)); })});
if (!(id_125012 == G.job2_7258)) {
co_return undefined;
}
}
} }
co_return undefined;
}
Value w24380(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24380(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 199085
Value w24381(const Call& c) { (void)c;     Value r4_125017 = c[0]; 
return ({ const Value t308886[] = {r4_125017, Value(0.0)}; call(global(NM(223), SITE(210110)), undefined, t308886, uint32_t(2)); });
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)f11, "leafwork.js:18 sweep2"},
{(const void*)w27, "leafwork.js:46 function"},
{(const void*)f92, "traffic.js:26 at19"},
{(const void*)w112, "traffic.js:152 function"},
{(const void*)w156, "carlines.js:78 function"},
{(const void*)f221, "carvents.js:44 vent"},
{(const void*)f376, "sides.js:15 V5"},
{(const void*)f378, "built.js:22 streets"},
{(const void*)f536, "alpsview.js:13 chalet"},
{(const void*)f548, "alpsview.js:113 P15"},
{(const void*)w594, "germanyland.js:130 function"},
{(const void*)f660, "road.js:143 again4"},
{(const void*)f750, "road.js:197 blind"}, {(const void*)w750, "road.js:197 blind"},
{(const void*)w767, "road.js:219 function"},
{(const void*)w812, "gallery.js:21 function"},
{(const void*)f929, "roadcount.js:33 often"},
{(const void*)f941, "massif.js:26 belt2"},
{(const void*)w1194, "stationroom.js:70 drawRoom"},
{(const void*)f1238, "stationkinds.js:159 drumPump"},
{(const void*)w1367, "stationlocal.js:62 function"},
{(const void*)g1373, "stationlocal.js:65 function"}, {(const void*)w1373, "stationlocal.js:65 function"},
{(const void*)w1458, "stationlocal.js:124 function"},
{(const void*)w1521, "stationlocal.js:161 function"},
{(const void*)g1610, "stationwild.js:39 function"}, {(const void*)w1610, "stationwild.js:39 function"},
{(const void*)w1640, "stationwild.js:55 function"},
{(const void*)g1647, "stationwild.js:56 function"}, {(const void*)w1647, "stationwild.js:56 function"},
{(const void*)g1814, "stationmoonrest.js:42 function"}, {(const void*)w1814, "stationmoonrest.js:42 function"},
{(const void*)g1874, "stationmoon.js:26 function"}, {(const void*)w1874, "stationmoon.js:26 function"},
{(const void*)g1892, "stationmoon.js:32 function"}, {(const void*)w1892, "stationmoon.js:32 function"},
{(const void*)f1972, "roadposts.js:22 stone2"},
{(const void*)w1987, "cloudpaint.js:210 f3"},
{(const void*)f2013, "clouds.js:247 put7"},
{(const void*)w2050, "weatherview.js:22 function"},
{(const void*)f2083, "roadcut.js:12 Y0"},
{(const void*)f2165, "roadpaint.js:52 h4"},
{(const void*)f2174, "roadpaint.js:65 dashes"},
{(const void*)w2258, "light.js:134 function"},
{(const void*)w2518, "roadview.js:757 function"},
{(const void*)w2700, "roadview.js:838 function"},
{(const void*)w2713, "roadview.js:916 function"},
{(const void*)f2819, "nevadaview.js:136 flush2"},
{(const void*)f3001, "africahouses.js:36 plant3"},
{(const void*)w3088, "africamarket.js:68 function"},
{(const void*)w3156, "asiaview.js:202 function"},
{(const void*)f3255, "africaplaces.js:90 pick7"},
{(const void*)f3298, "floridaview.js:99 r4"},
{(const void*)f3420, "moontown.js:137 scene"},
{(const void*)f3460, "mooncity.js:62 look3"},
{(const void*)w3600, "mooncity.js:217 function"},
{(const void*)f3607, "mooncity.js:231 r4"},
{(const void*)f3657, "moonsky.js:87 r4"},
{(const void*)w3696, "moonlockview.js:127 function"},
{(const void*)f3739, "dreamview.js:88 glassdome"},
{(const void*)f3814, "japantokyo.js:44 planned"},
{(const void*)w3821, "japantokyo.js:53 function"},
{(const void*)w3908, "japantokyo.js:204 function"},
{(const void*)w3929, "japantokyo.js:233 skip"},
{(const void*)f3998, "japansights.js:87 warehouses"}, {(const void*)w3998, "japansights.js:87 warehouses"},
{(const void*)f4012, "japanplaces.js:11 W9"},
{(const void*)f4118, "bridges.js:48 P15"},
{(const void*)f4219, "gorge.js:5 lines2"},
{(const void*)f4357, "roofs.js:137 outline3"},
{(const void*)f4378, "portal.js:34 Q6"},
{(const void*)f4454, "sites.js:312 each4"},
{(const void*)f4507, "mend.js:19 area6"},
{(const void*)w4597, "form3.js:69 function"},
{(const void*)f4686, "form3.js:138 yy"},
{(const void*)f4715, "form3.js:199 e"},
{(const void*)w4725, "form3.js:206 function"},
{(const void*)f4777, "houses.js:58 w"},
{(const void*)f4899, "gate.js:16 crowd4"},
{(const void*)f4970, "cliffs.js:13 out10"},
{(const void*)f5015, "skin.js:15 split3"},
{(const void*)w5033, "skin.js:22 function"},
{(const void*)w5223, "solid.js:135 function"},
{(const void*)w5240, "solid.js:145 function"},
{(const void*)f5249, "solid.js:147 pic4"}, {(const void*)w5249, "solid.js:147 pic4"},
{(const void*)w5343, "rear.js:74 function"},
{(const void*)w5396, "carbook.js:20 function"},
{(const void*)w5418, "ground.js:29 function"},
{(const void*)w5438, "together.js:19 function"},
{(const void*)f5610, "builder.js:15 dream2"},
{(const void*)w5684, "story.js:567 function"},
{(const void*)w5822, "career.js:388 function"},
{(const void*)f5826, "career.js:404 within4"},
{(const void*)w5850, "career.js:468 function"},
{(const void*)w5851, "career.js:468 function"},
{(const void*)f5921, "career.js:799 myPart"},
{(const void*)w6072, "shoprudy.js:39 function"},
{(const void*)w6083, "shoprudy.js:49 function"},
{(const void*)w6120, "shopunder.js:19 function"},
{(const void*)w6310, "shophome.js:64 function"},
{(const void*)f6394, "shopshed.js:163 x"},
{(const void*)w6417, "shopshed.js:193 function"},
{(const void*)f6498, "shopshed.js:275 ditched"}, {(const void*)w6498, "shopshed.js:275 ditched"},
{(const void*)w6516, "shopshed.js:294 view"},
{(const void*)w6712, "shopdeal.js:113 function"},
{(const void*)w6754, "shopbig.js:54 function"},
{(const void*)w6757, "shopbig.js:54 function"},
{(const void*)f6807, "careerfield.js:12 r4"}, {(const void*)w6807, "careerfield.js:12 r4"},
{(const void*)w6811, "careerfield.js:15 function"},
{(const void*)f6853, "main.js:223 set8"}, {(const void*)w6853, "main.js:223 set8"},
{(const void*)w6906, "main.js:659 function"},
{(const void*)w6937, "shim.js:2 querySelector"},
{(const void*)w6983, "draw.js:52 fit"},
{(const void*)w7007, "draw.js:122 setCar"},
{(const void*)w7054, "draw.js:221 function"},
{(const void*)w7066, "draw.js:241 flank"},
{(const void*)f7203, "dials2.js:98 part3"},
{(const void*)w7226, "dials2.js:164 back"},
{(const void*)w7282, "dials2.js:316 live"},
{(const void*)w7294, "dials2.js:340 function"},
{(const void*)w7552, "dials.js:390 q2"},
{(const void*)w7606, "dials.js:446 live"},
{(const void*)f7665, "dials.js:604 lamp8"},
{(const void*)w7788, "clocks.js:301 scale"},
{(const void*)w7944, "shelter.js:8 warm"},
{(const void*)w7962, "paint.js:76 cloudy"},
{(const void*)w7989, "paint.js:111 darkRed"},
{(const void*)w8082, "traffic.js:10 bx3"},
{(const void*)w8220, "traffic.js:288 face"},
{(const void*)w8272, "traffic.js:400 face"},
{(const void*)w8356, "traffic.js:535 leg"},
{(const void*)w8357, "traffic.js:536 arm"},
{(const void*)w8457, "eight.js:3 n2"},
{(const void*)f8496, "eight.js:344 k"},
{(const void*)w8504, "eight.js:407 front"},
{(const void*)w8545, "carlines.js:74 soft"},
{(const void*)w8546, "carforms.js:378 formsOf"},
{(const void*)w8835, "bikes.js:283 front"},
{(const void*)f8847, "bikes.js:562 hex62"},
{(const void*)w8890, "street.js:304 bonnet"},
{(const void*)w8924, "icons.js:5 sec3"},
{(const void*)w8998, "icons.js:715 draw"},
{(const void*)f9010, "cars3.js:19 c2"},
{(const void*)w9110, "groupc.js:5 function"},
{(const void*)w9188, "hoods.js:84 draw"},
{(const void*)w9289, "street.js:29 door"},
{(const void*)w9298, "eight.js:8 function"},
{(const void*)w9404, "sunside.js:6 halves"},
{(const void*)w9440, "form.js:54 partOf"},
{(const void*)w9577, "germanydom.js:43 function"},
{(const void*)w9797, "alpsview.js:64 function"},
{(const void*)w9853, "alpsview.js:150 function"},
{(const void*)w9858, "alpsview.js:155 skiers"},
{(const void*)w9871, "alpsview.js:168 painter"},
{(const void*)w9885, "germanysights.js:10 wake2"},
{(const void*)w10007, "germanyland.js:59 function"},
{(const void*)w10042, "germanyland.js:170 inPit"},
{(const void*)w10110, "germanylittles.js:65 cranes"},
{(const void*)w10161, "europe.js:44 species"},
{(const void*)w10177, "road.js:230 snowAt"},
{(const void*)w10196, "roadlamps.js:17 clearWall"},
{(const void*)w10271, "openland.js:8 clamp6"},
{(const void*)w10280, "openland.js:37 drawn"},
{(const void*)w10305, "townside.js:29 function"},
{(const void*)w10385, "roadfine.js:27 glazed"},
{(const void*)w10411, "roadfine.js:75 seated"},
{(const void*)w10472, "roadhorn.js:66 function"},
{(const void*)w10559, "roadyard.js:81 function"},
{(const void*)w10776, "traffic.js:19 constructor"},
{(const void*)w10859, "massif.js:10 peak"},
{(const void*)w10867, "townlight.js:17 function"},
{(const void*)w11001, "figure.js:23 drink"},
{(const void*)w11043, "figure.js:66 drum"},
{(const void*)w11090, "figure.js:113 itch"},
{(const void*)w11122, "fauna.js:13 smooth"},
{(const void*)w11240, "stationkinds.js:60 function"},
{(const void*)w11287, "roadstop.js:110 constructor"},
{(const void*)w11296, "roadstop.js:127 come"},
{(const void*)w11343, "restplace.js:73 lid4"},
{(const void*)w11348, "stationlocal.js:9 function"},
{(const void*)w11537, "stationlife.js:73 n"},
{(const void*)w11602, "stationlife.js:151 function"},
{(const void*)w11692, "stationlife.js:255 gasflask"},
{(const void*)w11717, "stationlife.js:263 bin"},
{(const void*)w11897, "cloudpaint.js:82 grown3"},
{(const void*)w11900, "cloudpaint.js:84 calm"},
{(const void*)w11931, "cloudpaint.js:184 function"},
{(const void*)w11932, "cloudpaint.js:186 as"},
{(const void*)w12053, "wild.js:16 when"},
{(const void*)w12069, "wild.js:54 broken"},
{(const void*)w12087, "wild.js:79 draw"},
{(const void*)w12110, "wild.js:119 function"},
{(const void*)w12138, "weatherview.js:27 heavyOf"},
{(const void*)w12178, "weatherview.js:118 function"},
{(const void*)w12181, "weatherview.js:123 sign"},
{(const void*)w12291, "shopthings.js:132 plant2"},
{(const void*)w12300, "shopthings.js:138 gears"},
{(const void*)f12400, "roaddust.js:30 due2"},
{(const void*)f12674, "alpsvillage.js:67 p"},
{(const void*)w12761, "alpsregions.js:41 function"},
{(const void*)w12764, "alpsregions.js:44 function"},
{(const void*)w12895, "nevadaview.js:46 saguaro"},
{(const void*)w12949, "nevadaview.js:239 bigboards"},
{(const void*)w13049, "nevadaland.js:27 aspen"},
{(const void*)w13260, "nevadasights.js:128 function"},
{(const void*)w13284, "nevadasights.js:155 haybarn"},
{(const void*)w13487, "nevadacity.js:65 function"},
{(const void*)f13490, "nevadacity.js:78 big4"},
{(const void*)w13502, "nevadacity.js:101 function"},
{(const void*)w13632, "africalittles.js:33 each"},
{(const void*)w13638, "africalittles.js:37 impala"},
{(const void*)w13639, "africalittles.js:37 each"},
{(const void*)w13680, "africalittles.js:65 function"},
{(const void*)w13695, "africalittles.js:77 charcoal"},
{(const void*)w13729, "africaview.js:18 kopje"},
{(const void*)f13734, "africaview.js:20 arm3"},
{(const void*)w13818, "africaview.js:163 function"},
{(const void*)w13860, "africamarket.js:13 function"},
{(const void*)w13946, "asiaview.js:40 frond"},
{(const void*)w13996, "asiaview.js:124 towering"},
{(const void*)w14136, "asiaplaces.js:28 groves2"},
{(const void*)w14139, "asiaplaces.js:83 louvre"},
{(const void*)w14247, "africaplaces.js:22 function"},
{(const void*)w14292, "africaplaces.js:156 tentsouk"},
{(const void*)w14409, "africa.js:125 species"},
{(const void*)w14478, "asiabazaar.js:56 fronts10"},
{(const void*)w14587, "floridaview.js:56 function"},
{(const void*)w14600, "floridaview.js:142 Y"},
{(const void*)w14720, "floridaview.js:282 pickers"},
{(const void*)w14736, "floridaview.js:349 function"},
{(const void*)w14796, "floridaplaces.js:161 function"},
{(const void*)w15013, "florida.js:98 species"},
{(const void*)w15126, "moontown.js:13 dim4"},
{(const void*)w15165, "moontown.js:63 statue"},
{(const void*)w15241, "mooncity.js:24 choose"},
{(const void*)w15257, "mooncity.js:123 look"},
{(const void*)f15280, "mooncity.js:240 s2"}, {(const void*)w15280, "mooncity.js:240 s2"},
{(const void*)w15401, "moonstation.js:71 function"},
{(const void*)w15419, "dreamview.js:15 tone_"},
{(const void*)w15444, "dreamview.js:111 function"},
{(const void*)w15457, "dreamview.js:125 greenhouse"},
{(const void*)w15550, "japankit.js:80 rope"},
{(const void*)w15565, "japankit.js:97 take"},
{(const void*)w15735, "japanplaces.js:74 function"},
{(const void*)w15804, "japanlittles.js:61 schoolkids"},
{(const void*)w15838, "japanlittles.js:91 function"},
{(const void*)w15990, "track.js:40 spotOf"},
{(const void*)w16051, "stamps.js:53 grow"},
{(const void*)w16084, "earth.js:8 mixc7"},
{(const void*)w16103, "earth.js:111 steep2"},
{(const void*)w16257, "sites.js:15 function"},
{(const void*)w16311, "sites.js:83 hut"},
{(const void*)w16314, "sites.js:92 tank"},
{(const void*)w16379, "sites.js:178 build"},
{(const void*)w16404, "sites.js:230 function"},
{(const void*)w16444, "stop.js:14 tools"},
{(const void*)w16518, "moon.js:35 lat"},
{(const void*)w16603, "moon.js:114 function"},
{(const void*)w16630, "moon.js:133 function"},
{(const void*)w16694, "moon.js:161 function"},
{(const void*)w16695, "moon.js:161 function"},
{(const void*)w16764, "moon.js:237 mesh"},
{(const void*)w16806, "form3.js:106 mid22"},
{(const void*)w16830, "meet.js:1 arena"},
{(const void*)w16844, "meet.js:1 steam"},
{(const void*)w16862, "loose.js:5 bi"},
{(const void*)w16947, "scene.js:49 dry"},
{(const void*)w16981, "scene.js:111 dale"},
{(const void*)w16990, "scene.js:129 once"},
{(const void*)w17093, "scene.js:236 function"},
{(const void*)f17264, "scene.js:443 wall6"},
{(const void*)f17416, "out.js:45 turn8"},
{(const void*)w17501, "rules.js:51 function"},
{(const void*)w17588, "folk.js:8 row"},
{(const void*)w17606, "yard.js:33 list"},
{(const void*)f17698, "rear.js:43 wall6"},
{(const void*)f17764, "view.js:80 part3"},
{(const void*)w17830, "cab.js:6 clamp17"},
{(const void*)w17844, "cab.js:25 place"},
{(const void*)w17851, "cab.js:26 lights"},
{(const void*)w17867, "cab.js:61 function"},
{(const void*)w17910, "glass.js:88 dot"},
{(const void*)w17939, "heat.js:17 draw"},
{(const void*)w17940, "heat.js:35 chip"},
{(const void*)f18006, "scene.js:257 r4"},
{(const void*)f18090, "scene.js:603 body3"},
{(const void*)w18121, "crash.js:9 rand"},
{(const void*)w18122, "crash.js:9 hex12"},
{(const void*)w18240, "strip.js:71 floor"},
{(const void*)w18312, "garage.js:20 function"},
{(const void*)w18356, "garage.js:82 save"},
{(const void*)w18396, "link.js:14 constructor"},
{(const void*)w18434, "wheel.js:21 carries2"},
{(const void*)w18445, "wheel.js:66 stop"},
{(const void*)w18599, "crowd.js:154 function"},
{(const void*)f18655, "crowd.js:271 F6"},
{(const void*)w18720, "surroundlife.js:53 function"},
{(const void*)w18825, "surroundlife.js:164 function"},
{(const void*)w18868, "surroundlife.js:203 function"},
{(const void*)w18907, "surround.js:40 function"},
{(const void*)w19017, "surround.js:155 function"},
{(const void*)w19028, "surround.js:163 function"},
{(const void*)w19036, "surround.js:165 function"},
{(const void*)w19059, "surround.js:189 function"},
{(const void*)w19133, "station.js:37 play"},
{(const void*)w19237, "station.js:232 mix"},
{(const void*)w19290, "announcer.js:55 on14"},
{(const void*)w19343, "announcer.js:99 function"},
{(const void*)w19348, "announcer.js:103 function"},
{(const void*)f19490, "venue.js:76 PY"}, {(const void*)w19490, "venue.js:76 PY"},
{(const void*)f19525, "venue.js:123 lane3"},
{(const void*)w19564, "venue.js:168 function"},
{(const void*)f19566, "venue.js:174 r4"},
{(const void*)w19716, "reins.js:50 put"},
{(const void*)w19792, "tour.js:73 anew"},
{(const void*)w19795, "tour.js:75 function"},
{(const void*)f19888, "tour.js:293 W0"},
{(const void*)w19965, "hello.js:37 function"},
{(const void*)w20029, "pad.js:56 code"},
{(const void*)w20039, "pad.js:76 letGo"},
{(const void*)w20109, "heat.js:43 stand"},
{(const void*)w20136, "retuned.js:37 tunedNow"},
{(const void*)w20162, "story.js:57 none"},
{(const void*)w20236, "story.js:199 tease"},
{(const void*)w20390, "story.js:446 lines"},
{(const void*)w20504, "career.js:214 sprayPrice"},
{(const void*)w20583, "career.js:406 wet5"},
{(const void*)w20720, "career.js:557 function"},
{(const void*)w20793, "career.js:637 waydrop"},
{(const void*)w20877, "career.js:956 go"},
{(const void*)w21044, "careerrun.js:6 function"},
{(const void*)w21100, "careerrun.js:116 result"},
{(const void*)w21136, "shoprudy.js:63 function"},
{(const void*)w21154, "shoprudy.js:70 function"},
{(const void*)w21183, "shopcar.js:33 function"},
{(const void*)w21210, "shopmarta.js:39 function"},
{(const void*)w21373, "shopollie.js:121 state"},
{(const void*)w21377, "shopollie.js:136 raised"},
{(const void*)w21471, "shopdrive.js:1 HIGH"},
{(const void*)w21475, "shopdrive.js:1 css"},
{(const void*)w21506, "shopdrive.js:62 function"},
{(const void*)w21543, "shophome.js:28 function"},
{(const void*)w21684, "shopshed.js:52 function"},
{(const void*)w21737, "shopshed.js:101 function"},
{(const void*)w21776, "shopshed.js:177 onseat"},
{(const void*)w21788, "shopshed.js:213 function"},
{(const void*)w21795, "shoppaint.js:8 rgb11"},
{(const void*)w22088, "shop.js:64 S44"},
{(const void*)w22179, "shopview.js:40 done"},
{(const void*)w22262, "shopbig.js:60 raced2"},
{(const void*)w22296, "shopfilm.js:44 next"},
{(const void*)w22308, "firstplaces.js:7 function"},
{(const void*)w22372, "firstplaces.js:118 lit"},
{(const void*)w22421, "firstevening.js:42 still"},
{(const void*)w22432, "firstevening.js:55 leave"},
{(const void*)w22459, "firstevening.js:126 outside"},
{(const void*)w22533, "tin.js:16 function"},
{(const void*)w22543, "tin.js:47 frame"},
{(const void*)w22544, "tin.js:51 function"},
{(const void*)w22580, "tin.js:108 function"},
{(const void*)w22867, "storynear.js:85 patch5"},
{(const void*)w22870, "storynear.js:102 function"},
{(const void*)w22872, "storyart.js:20 grass2"},
{(const void*)w22873, "storyart.js:21 hills4"},
{(const void*)w22880, "storyart.js:29 flagline"},
{(const void*)w22997, "storyart.js:112 chalk"},
{(const void*)w23152, "storyart.js:191 dotnear"},
{(const void*)w23214, "storyart.js:212 function"},
{(const void*)w23269, "storyart.js:231 live"},
{(const void*)w23272, "storyart.js:232 ricknear"},
{(const void*)w23388, "roadcards.js:37 function"},
{(const void*)w23461, "roadcards.js:91 function"},
{(const void*)w23498, "careerview.js:11 num6"},
{(const void*)w23521, "careerview.js:72 done"},
{(const void*)w23522, "careerview.js:72 closed"},
{(const void*)w23635, "careerview.js:206 function"},
{(const void*)w23674, "careerview.js:254 function"},
{(const void*)w23709, "careerview.js:275 plain"},
{(const void*)w23795, "main.js:182 function"},
{(const void*)w23829, "main.js:265 foot7"},
{(const void*)w24001, "main.js:413 function"},
{(const void*)w24045, "main.js:444 onHands"},
{(const void*)w24106, "main.js:484 function"},
{(const void*)w24138, "main.js:524 away2"},
{(const void*)w24142, "main.js:539 send"},
{(const void*)w24171, "main.js:553 way"},
{(const void*)w24180, "main.js:553 runs"},
{(const void*)g24380, "dyno.worker.js:4 onmessage"}, {(const void*)w24380, "dyno.worker.js:4 onmessage"},
{(const void*)w24381, "dyno.worker.js:8 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
